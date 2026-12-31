//! Names for what a script does not name itself: taken from the functions of the game a value goes to or comes from.

use crate::ast::*;
use crate::format::calc;
use crate::table::Table;
use std::collections::{BTreeMap, HashMap, HashSet};
use std::sync::Arc;

#[derive(Clone, Copy, PartialEq, Debug)]
enum What { Var(usize), Param(usize), Global, Func(usize), Field(usize, usize) }

struct Ent {
    what: What,
    ty: Ty,
    hints: BTreeMap<Arc<str>, f32>,
    /// Enum its values are from; `None` in it: from different ones.
    values: Option<Option<usize>>,
    counter: bool,
    /// only ever 0 or 1
    flag: Option<bool>,
    /// Its name is certain and says nothing about others.
    still: bool,
}

/// What an expression is.
#[derive(Clone, Default)]
struct Info { ty: Option<Ty>, ent: Option<usize>, hint: Option<(Arc<str>, f32)>, values: Option<usize> }

const WORDS: &[&str] = &["void", "char", "s8", "u8", "short", "s16", "u16", "int", "s32", "u32", "s64", "u64", "float", "struct", "if", "else", "while", "do", "for", "switch", "case", "default", "break", "continue", "goto",
    "return", "sizeof", "auto", "register", "host", "library", "thread", "interrupt", "exit", "main", "nowhere", "enum_t", "__float", "__open", "static", "const", "enum", "union", "typedef", "extern", "long", "double", "signed", "unsigned", "volatile", "inline"];

/// Functions that say little about the one that uses them.
const COMMON: &[&str] = &["printf", "sprintf", "sleep", "wait_until_zero", "print_debug", "rand", "rand_f", "sin", "cos", "sqrt", "atan2", "abs", "strcmp", "strcpy", "strcat", "strlen", "memcpy", "memset", "fabs"];

struct Walk<'a> {
    ents: Vec<Ent>,
    /// Functions and globals; variables of the function at hand.
    global: HashMap<Name, usize>,
    local: Vec<HashMap<Name, usize>>,
    fields: HashMap<(usize, Name), usize>,
    links: Vec<(usize, usize)>,
    hosts: HashMap<Name, Host>,
    params: Vec<Vec<usize>>,
    started: HashSet<usize>,
    starts: Vec<Vec<usize>>,
    /// Functions of the game each function calls, and those of the script.
    calls: Vec<Vec<Name>>,
    uses: Vec<Vec<usize>>,
    func: usize,
    cases: Vec<Option<usize>>,
    apply: bool,
    types: Types,
    enums: &'a [Enum],
    used: HashSet<(usize, usize)>,
}

fn element(t: Ty) -> Option<Ty> { match t { Ty::Ptr(t) | Ty::Array(t, _) => Some((*t).clone()), Ty::Named(_, t) => element((*t).clone()), _ => None } }

fn mentions(e: &E, n: &Name) -> bool {
    match e { E::Name(m) => m == n, E::Bin(_, a, b) => mentions(a, n) || mentions(b, n), E::Un(_, a) | E::Cast(_, a) => mentions(a, n), _ => false }
}

fn best(e: &Ent) -> Option<(&Arc<str>, f32)> { e.hints.iter().max_by(|a, b| a.1.total_cmp(b.1).then(b.0.cmp(a.0))).map(|(w, s)| (w, *s)) }

/// `Struct12`, `m_1c`: made by the decompiler.
fn made(n: &str, first: &str) -> bool { n.strip_prefix(first).is_some_and(|r| !r.is_empty() && r.chars().all(|c| c.is_ascii_hexdigit())) }

fn unique(want: String, taken: &mut HashSet<Name>) -> Name {
    let mut n: Name = want.as_str().into();
    let mut k = 2;
    let gap = if want.ends_with(|c: char| c.is_ascii_digit()) { "_" } else { "" };
    while !taken.insert(n.clone()) { n = format!("{want}{gap}{k}").into(); k += 1 }
    n
}

fn camel(w: &str) -> String { w.split('_').map(|p| { let mut c = p.chars(); c.next().map(|f| f.to_ascii_uppercase().to_string() + c.as_str()).unwrap_or_default() }).collect() }
pub fn snake(w: &str) -> String {
    let mut o = String::new();
    for c in w.chars() { if c.is_ascii_uppercase() && !o.is_empty() && !o.ends_with('_') && !o.ends_with(|c: char| c.is_ascii_digit()) { o.push('_') } o.push(c.to_ascii_lowercase()) }
    o
}

impl Walk<'_> {
    fn hint(&mut self, e: usize, w: &str, by: f32) { if !self.ents[e].still && !w.is_empty() { *self.ents[e].hints.entry(w.into()).or_default() += by } }

    fn values(&mut self, e: usize, v: usize) {
        let x = &mut self.ents[e].values;
        *x = match *x { None => Some(Some(v)), Some(Some(o)) if o == v => return, _ => Some(None) };
    }

    /// The enum a parameter's values are from: it is called like the enum, or ends in its name.
    fn named_enum(&self, n: &str) -> Option<usize> {
        let n = n.trim_end_matches(|c: char| c.is_ascii_digit() || c == '_');
        self.enums.iter().enumerate().filter(|(_, e)| { let s = snake(&e.name); n == s || n.ends_with(&format!("_{s}")) }).max_by_key(|x| x.1.name.len()).map(|x| x.0)
    }

    fn expect(&mut self, e: &mut E, i: &Info, v: usize) {
        if !self.apply { if let Some(x) = i.ent { self.values(x, v) } return }
        match e {
            // only constants of an enum have this kind
            E::Num(7, n) => if let Some(k) = self.enums[v].values.iter().position(|x| x.1 == *n) { self.used.insert((v, k)); *e = E::Name(self.enums[v].values[k].0.clone()) },
            E::Cond(_, a, b) => { self.expect(a, &Info::default(), v); self.expect(b, &Info::default(), v) }
            E::Bin(0x1f | 0x20, a, _) => self.expect(a, &Info::default(), v),
            _ => {}
        }
    }

    fn known_values(&self, i: &Info) -> Option<usize> { i.values.or_else(|| self.ents[i.ent?].values.flatten()) }

    /// One value goes to both places.
    fn same(&mut self, a: &mut E, ia: &Info, b: &mut E, ib: &Info) {
        if let Some(v) = self.known_values(ia) { self.expect(b, ib, v) }
        if let Some(v) = self.known_values(ib) { self.expect(a, ia, v) }
        if self.apply { return }
        for (x, y) in [(ia, ib), (ib, ia)] {
            let Some(e) = x.ent else { continue };
            if let Some((w, by)) = &y.hint { self.hint(e, &w.clone(), *by) }
            if let Some(o) = y.ent && x.ent < y.ent { self.links.push((e, o)) }
        }
    }

    fn field(&mut self, t: Option<Ty>, n: &Name) -> Info {
        let Some(Ty::Struct(s)) = t else { return Info::default() };
        let Some(&e) = self.fields.get(&(s, n.clone())) else { return Info::default() };
        Info { ty: Some(self.ents[e].ty.clone()), ent: Some(e), ..Default::default() }
    }

    fn call(&mut self, f: &Name, args: &mut [E], thread: bool) -> Info {
        let infos: Vec<Info> = args.iter_mut().map(|a| self.expr(a)).collect();
        if let Some(&k) = self.global.get(f) && let What::Func(k) = self.ents[k].what {
            if thread { self.started.insert(k); self.starts[self.func].push(k) } else { self.uses[self.func].push(k) }
            for (j, i) in infos.iter().enumerate() {
                let Some(&p) = self.params[k].get(j) else { break };
                self.same(&mut E::Empty, &Info { ent: Some(p), ..Default::default() }, &mut args[j], i);
            }
            let e = self.global[f];
            return Info { ty: Some(self.ents[e].ty.clone()), ent: Some(e), ..Default::default() };
        }
        self.calls[self.func].push(f.clone());
        let Some(h) = self.hosts.get(f).cloned() else { return Info::default() };
        for (j, (n, t)) in h.params.iter().enumerate() {
            let Some(i) = infos.get(j).cloned() else { break };
            if n.is_empty() { continue }
            if let (Some(e), false) = (i.ent, self.apply) { let by = if matches!(t, Ty::Ptr(_)) { 1.6 } else { 1.0 }; self.hint(e, n, by) }
            if let Some(v) = self.named_enum(n) { self.expect(&mut args[j], &i, v) }
        }
        // what `get_x` gives is x
        let of = ["get_", "is_", "find_", "create_", "make_", "load_"].iter().find_map(|p| f.find(p).filter(|at| *at == 0 || f[..*at].ends_with('_')).map(|at| if *p == "is_" { &f[at..] } else { &f[at + p.len()..] }));
        let word = of.filter(|w| !made(w, "")).map(|w| w.trim_end_matches(|c: char| c.is_ascii_digit() || c == '_'));
        Info { ty: Some(h.ret.clone()), hint: word.map(|w| (w.into(), 1.6)), values: word.and_then(|w| self.named_enum(w)), ..Default::default() }
    }

    fn expr(&mut self, e: &mut E) -> Info {
        match e {
            E::Empty => Info::default(),
            E::Num(..) => Info { ty: Some(INT), ..Default::default() },
            E::Float(_) => Info { ty: Some(Ty::Float), ..Default::default() },
            E::Str(_) => Info { ty: Some(Ty::Int(1, true).ptr()), ..Default::default() },
            E::Name(n) => match self.local.iter().rev().find_map(|s| s.get(n)).or_else(|| self.global.get(n)) { Some(&e) => Info { ty: Some(self.ents[e].ty.clone()), ent: Some(e), ..Default::default() }, None => Info { ty: Some(INT), ..Default::default() } },
            E::Un(op, a) => {
                let i = self.expr(a);
                match *op {
                    calc::DEREF => Info { ty: i.ty.clone().and_then(element).or(i.ty), ..i },
                    calc::ADDR => Info { ty: i.ty.map(|t| if let Ty::Array(e, _) = t { Ty::Ptr(e) } else { t.ptr() }), ..i },
                    1..=4 => {
                        if let Some(x) = i.ent && !self.apply { self.ents[x].flag = Some(false); if matches!(self.ents[x].ty, Ty::Int(..)) { self.hint(x, "count", 0.4) } }
                        Info { ty: i.ty, ent: i.ent, ..Default::default() }
                    }
                    calc::NOT => Info { ty: Some(INT), ..Default::default() },
                    _ => Info { ty: i.ty, ..Default::default() },
                }
            }
            E::Bin(calc::INDEX, a, k) => {
                let (i, ik) = (self.expr(a), self.expr(k));
                if let (Some(x), false) = (ik.ent, self.apply) { self.hint(x, "index", 0.8) }
                Info { ty: i.ty.clone().and_then(element).or(i.ty), ..Default::default() }
            }
            E::Bin(op, a, b) => {
                let (ia, ib) = (self.expr(a), self.expr(b));
                match *op {
                    calc::EQ..=0x19 => { self.same(a, &ia, b, &ib); Info { ty: Some(INT), ..Default::default() } }
                    calc::AND | calc::OR => Info { ty: Some(INT), ..Default::default() },
                    calc::SET => {
                        self.set(&ia, b);
                        self.same(a, &ia, b, &ib);
                        Info { ty: ia.ty, ent: ia.ent, ..Default::default() }
                    }
                    calc::SET..=calc::SET_LAST => { if let (Some(x), false) = (ia.ent, self.apply) { self.ents[x].flag = Some(false) } Info { ty: ia.ty, ent: ia.ent, ..Default::default() } }
                    _ => {
                        let pointer = |i: &Info| matches!(i.ty, Some(Ty::Ptr(_) | Ty::Array(..)));
                        let ty = if pointer(&ib) && !pointer(&ia) { ib.ty } else if pointer(&ia) || ib.ty != Some(Ty::Float) { ia.ty } else { ib.ty };
                        Info { ty, ..Default::default() }
                    }
                }
            }
            E::Cond(c, a, b) => {
                self.expr(c);
                let (ia, ib) = (self.expr(a), self.expr(b));
                self.same(a, &ia, b, &ib);
                Info { ty: ia.ty.or(ib.ty), hint: ia.hint.or(ib.hint), ..Default::default() }
            }
            E::Cast(t, a) => { let i = self.expr(a); Info { ty: Some(t.clone()), ..i } }
            E::Member(arrow, a, n) => { let n = n.clone(); let i = self.expr(a); let t = if *arrow || matches!(i.ty, Some(Ty::Array(..))) { i.ty.and_then(element) } else { i.ty }; self.field(t, &n) }
            E::Call(f, v) => { let f = f.clone(); self.call(&f, v, false) }
            E::Thread(f, v) => { let f = f.clone(); self.call(&f, v, true) }
            E::Open(a, _) => self.expr(a),
        }
    }

    fn set(&mut self, i: &Info, v: &E) {
        if let (Some(x), false) = (i.ent, self.apply) {
            let f = &mut self.ents[x].flag;
            *f = Some(f.unwrap_or(true) && matches!(v, E::Num(_, 0 | 1) | E::Un(calc::NOT, _) | E::Bin(calc::EQ..=calc::OR, ..)));
        }
    }

    fn init(&mut self, t: Option<Ty>, i: &mut Init) {
        match (i, &t) {
            (Init::Expr(e), _) => { self.expr(e); }
            (Init::List(v), Some(Ty::Struct(s))) => {
                let f: Vec<Name> = self.types.structs[*s].fields.iter().map(|f| f.name.clone()).collect();
                for (i, n) in v.iter_mut().zip(f) {
                    let fi = self.field(t.clone(), &n);
                    self.init(fi.ty.clone(), i);
                    if let Init::Expr(e) = i { self.same(&mut E::Empty, &fi, e, &Info::default()) }
                }
            }
            (Init::List(v), _) => { let e = t.and_then(element); for i in v { self.init(e.clone(), i) } }
        }
    }

    /// A block: its variables get entities on the first walk and are found again on the others.
    fn block(&mut self, v: &mut [Stmt], own: &mut Vec<usize>, next: &mut usize) {
        self.local.push(HashMap::new());
        for s in v { self.stmt(s, own, next) }
        self.local.pop();
    }

    fn stmt(&mut self, s: &mut Stmt, own: &mut Vec<usize>, next: &mut usize) {
        match s {
            Stmt::Decl(v) => {
                let e = if v.fixed { self.global[&v.name] } else {
                    if *next == own.len() { own.push(self.ents.len()); self.ents.push(Ent { what: What::Var(self.func), ty: v.ty.clone(), hints: BTreeMap::new(), values: None, counter: false, flag: None, still: false }) }
                    *next += 1;
                    let e = own[*next - 1];
                    self.local.last_mut().unwrap().insert(v.name.clone(), e);
                    e
                };
                match &mut v.init {
                    Some(Init::Expr(x)) => { let r = self.expr(x); let i = Info { ent: Some(e), ..Default::default() }; self.set(&i, x); self.same(&mut E::Empty, &i, x, &r) }
                    Some(i) => self.init(Some(v.ty.clone()), i),
                    None => {}
                }
            }
            Stmt::Block(v) => self.block(v, own, next),
            Stmt::Expr(e) => { self.expr(e); }
            Stmt::Return(Some(e)) => {
                let i = self.expr(e);
                let f = Info { ent: Some(self.func), ..Default::default() };
                self.same(&mut E::Empty, &f, e, &i);
            }
            Stmt::If(arms, els) => { for (c, b) in arms { self.expr(c); self.block(b, own, next) } if let Some(b) = els { self.block(b, own, next) } }
            Stmt::While(c, b) => { self.expr(c); self.block(b, own, next) }
            Stmt::DoWhile(b, c) => { self.block(b, own, next); self.expr(c); }
            Stmt::For(cond, inc, body) => {
                if let Some(e) = cond { self.expr(e); }
                for e in inc { if !self.apply { self.counter(e, cond.as_ref()) } self.expr(e); }
                self.block(body, own, next)
            }
            Stmt::Switch(e, b) => {
                let i = self.expr(e);
                let v = self.known_values(&i);
                self.cases.push(v);
                self.block(b, own, next);
                self.cases.pop();
            }
            Stmt::Case(a, b) => for e in [Some(a), b.as_mut()].into_iter().flatten() { self.expr(e); if let Some(&Some(v)) = self.cases.last() { self.expect(e, &Info::default(), v) } },
            _ => {}
        }
    }

    /// The variable a loop counts with.
    fn counter(&mut self, e: &E, cond: Option<&E>) {
        let (E::Un(1..=4, a) | E::Bin(calc::SET..=calc::SET_LAST, a, _)) = e else { return };
        let E::Name(n) = &**a else { return };
        let Some(&x) = self.local.iter().rev().find_map(|s| s.get(n)) else { return };
        if let Some(E::Bin(calc::EQ..=0x19, a, b)) = cond && matches!(&**a, E::Name(m) if m == n) && let Some(l) = self.expr(&mut b.clone()).ent { self.hint(l, "count", 0.9) }
        if matches!(self.ents[x].ty, Ty::Int(..)) && matches!(self.ents[x].what, What::Var(_)) && cond.is_some_and(|c| mentions(c, n)) { self.ents[x].counter = true }
    }
}

/// Calls `f` for every name of a variable or function and `m` for every member; `scope` when a block opens or closes.
struct Visit<'a> { decl: &'a mut dyn FnMut(&mut Var), name: &'a mut dyn FnMut(&mut Name), scope: &'a mut dyn FnMut(bool) }
impl Visit<'_> {
    fn expr(&mut self, e: &mut E) {
        match e {
            E::Name(n) => (self.name)(n),
            E::Un(_, a) | E::Cast(_, a) | E::Member(_, a, _) | E::Open(a, _) => self.expr(a),
            E::Bin(_, a, b) => { self.expr(a); self.expr(b) }
            E::Cond(a, b, c) => { self.expr(a); self.expr(b); self.expr(c) }
            E::Call(n, v) | E::Thread(n, v) => { (self.name)(n); v.iter_mut().for_each(|e| self.expr(e)) }
            _ => {}
        }
    }
    fn block(&mut self, v: &mut [Stmt]) { (self.scope)(true); for s in v { self.stmt(s) } (self.scope)(false) }
    fn stmt(&mut self, s: &mut Stmt) {
        match s {
            Stmt::Decl(v) => { if let Some(Init::Expr(e)) = &mut v.init { self.expr(e) } (self.decl)(v) }
            Stmt::Expr(e) | Stmt::Return(Some(e)) => self.expr(e),
            Stmt::If(a, b) => { for (c, v) in a { self.expr(c); self.block(v) } if let Some(b) = b { self.block(b) } }
            Stmt::While(e, v) | Stmt::Switch(e, v) => { self.expr(e); self.block(v) }
            Stmt::DoWhile(v, e) => { self.block(v); self.expr(e) }
            Stmt::For(c, i, v) => { if let Some(c) = c { self.expr(c) } for e in i { self.expr(e) } self.block(v) }
            Stmt::Case(a, b) => { self.expr(a); if let Some(b) = b { self.expr(b) } }
            Stmt::Block(v) => self.block(v),
            _ => {}
        }
    }
}

/// Members in expressions get their new names; needs the types, so the walk does it.
fn members(w: &mut Walk, names: &HashMap<(usize, Name), Name>, e: &mut E) {
    fn ty(w: &mut Walk, e: &E) -> Option<Ty> { w.expr(&mut e.clone()).ty }
    match e {
        E::Member(arrow, a, n) => {
            let t = ty(w, a);
            let t = if *arrow || matches!(t, Some(Ty::Array(..))) { t.and_then(element) } else { t };
            members(w, names, a);
            if let Some(Ty::Struct(s)) = t && let Some(x) = names.get(&(s, n.clone())) { *n = x.clone() }
        }
        E::Un(_, a) | E::Cast(_, a) | E::Open(a, _) => members(w, names, a),
        E::Bin(_, a, b) => { members(w, names, b); members(w, names, a) }
        E::Cond(a, b, c) => { members(w, names, c); members(w, names, b); members(w, names, a) }
        E::Call(_, v) | E::Thread(_, v) => for e in v { members(w, names, e) },
        _ => {}
    }
}

fn members_in(w: &mut Walk, names: &HashMap<(usize, Name), Name>, v: &mut [Stmt], own: &[usize], next: &mut usize) {
    w.local.push(HashMap::new());
    for s in v {
        match s {
            Stmt::Decl(v) => {
                if !v.fixed { w.local.last_mut().unwrap().insert(v.name.clone(), own[*next]); *next += 1 }
                if let Some(Init::Expr(e)) = &mut v.init { members(w, names, e) }
            }
            Stmt::Expr(e) | Stmt::Return(Some(e)) => members(w, names, e),
            Stmt::If(a, b) => { for (c, v) in a { members(w, names, c); members_in(w, names, v, own, next) } if let Some(b) = b { members_in(w, names, b, own, next) } }
            Stmt::While(e, v) | Stmt::Switch(e, v) => { members(w, names, e); members_in(w, names, v, own, next) }
            Stmt::DoWhile(v, e) => { members_in(w, names, v, own, next); members(w, names, e) }
            Stmt::For(c, i, v) => { if let Some(c) = c { members(w, names, c) } for e in i { members(w, names, e) } members_in(w, names, v, own, next) }
            Stmt::Case(a, b) => { members(w, names, a); if let Some(b) = b { members(w, names, b) } }
            Stmt::Block(v) => members_in(w, names, v, own, next),
            _ => {}
        }
    }
    w.local.pop();
}

/// The function a body calls, if it does nothing else.
fn only_call(v: &[Stmt]) -> Option<&Name> {
    let [Stmt::Expr(e) | Stmt::Return(Some(e))] = v else { return None };
    let mut e = e;
    while let E::Cast(_, x) = e { e = x }
    if let E::Call(n, _) = e { Some(n) } else { None }
}

/// What a function without calls of the game does with the variables of the script.
fn shape(f: &Func, params: &[Name], word: &dyn Fn(&Name) -> Option<String>, types: &Types) -> Option<String> {
    let word = |e: &E| -> Option<String> {
        let mut e = e;
        loop { match e { E::Member(_, a, _) | E::Un(_, a) | E::Cast(_, a) | E::Bin(calc::INDEX | 0x1f, a, _) => e = a, _ => break } }
        if let E::Name(n) = e { word(n) } else { None }
    };
    let param = |e: &E| matches!(e, E::Name(n) if params.contains(n));
    let structure = |t: &Ty| match t { Ty::Ptr(t) | Ty::Array(t, _) => match &**t { Ty::Struct(s) => Some(snake(&types.structs[*s].name)), _ => None }, _ => None };
    let zero = |e: &E| matches!(e, E::Num(..) | E::Float(_));
    if let [Stmt::Return(Some(e))] = &f.body[..] { return match e { E::Bin(calc::INDEX, ..) | E::Name(_) | E::Member(..) | E::Un(calc::DEREF | calc::ADDR, _) => Some(format!("get_{}", word(e)?)), _ => None } }
    let sets: Option<Vec<(&E, &E)>> = f.body.iter().map(|s| match s { Stmt::Expr(E::Bin(calc::SET, a, b)) => Some((&**a, &**b)), _ => None }).collect();
    let v = sets.filter(|v| !v.is_empty())?;
    let clears = v.iter().all(|x| zero(x.1));
    if let E::Member(true, p, _) = v[0].0 && param(p) { return Some(format!("{}_{}", if clears { "init" } else { "set" }, structure(&f.params.first()?.1)?)) }
    Some(format!("{}_{}", if clears { "reset" } else { "set" }, word(v[0].0)?))
}

/// What a function is there for: the function of the game that says most, its own or one of those it calls.
fn purpose(w: &Walk, k: usize, told: &HashMap<usize, Name>, depth: u32) -> Option<(u32, String)> {
    if depth > 0 && let Some(n) = told.get(&k) { return Some((5, n.to_string())) }
    let mut count: Vec<(&str, i32)> = vec![];
    for c in &w.calls[k] { if c.starts_with("host_") { continue } if let Some(x) = count.iter_mut().find(|x| x.0 == &**c) { x.1 += 1 } else { count.push((c, 1)) } }
    let rank = |n: &str| if COMMON.contains(&n) { 0 } else if n.starts_with("vec_") || n.starts_with("mtx_") { 1 } else if n.starts_with("get_") || n.starts_with("is_") { 2 } else { 4 };
    let own = count.iter().enumerate().max_by_key(|(i, (n, c))| (rank(n), *c, -(*i as i32))).map(|(_, (n, _))| (rank(n), n.to_string()));
    if own.as_ref().is_some_and(|o| o.0 >= 3) || depth > 4 { return own }
    let below = w.uses[k].iter().filter_map(|&u| if u == k { None } else { purpose(w, u, told, depth + 1) }).reduce(|a, b| if b.0 > a.0 { b } else { a });
    match (own, below) { (Some(a), Some(b)) => Some(if b.0 > a.0 { b } else { a }), (a, b) => a.or(b) }
}

/// A word for something only its type is known of.
fn kind_word(t: &Ty, flag: Option<bool>, other: &'static str) -> &'static str {
    match t {
        Ty::Int(..) if flag == Some(true) => "flag",
        Ty::Ptr(e) if matches!(**e, Ty::Int(1, true)) => "text",
        Ty::Named(..) => "text",
        Ty::Ptr(_) => "ptr",
        Ty::Array(e, _) if matches!(**e, Ty::Int(1, _)) => "buffer",
        Ty::Array(..) => "list",
        Ty::Float => "num",
        _ => other,
    }
}

/// Word for something of a structure that has a name.
fn shown(t: &Ty, types: &Types) -> Option<String> {
    let mut t = t;
    while let Ty::Ptr(e) | Ty::Array(e, _) = t { t = e }
    if let Ty::Struct(s) = t && !made(&types.structs[*s].name, "Struct") && &*types.structs[*s].name != "Unknown" { Some(snake(&types.structs[*s].name)) } else { None }
}

/// `library`: functions of the script that are known, by name.
pub fn give(items: &mut [Item], types: &mut Types, table: Option<&Table>, library: &HashMap<Name, &Host>) -> Vec<Enum> {
    let mut reserved: HashSet<Name> = WORDS.iter().map(|w| Name::from(*w)).collect();
    let none = vec![];
    let enums = table.map(|t| &t.enums).unwrap_or(&none);
    for e in enums { for v in &e.values { reserved.insert(v.0.clone()); } reserved.insert(e.name.clone()); }
    let mut w = Walk { ents: vec![], global: HashMap::new(), local: vec![], fields: HashMap::new(), links: vec![], hosts: HashMap::new(), params: vec![], started: HashSet::new(), starts: vec![], calls: vec![], uses: vec![], func: 0, cases: vec![], apply: false, types: types.clone(), enums, used: HashSet::new() };
    let ent = |what, ty: &Ty| Ent { what, ty: ty.clone(), hints: BTreeMap::new(), values: None, counter: false, flag: None, still: false };
    for i in items.iter() { if let Item::Host(h) = i { reserved.insert(h.name.clone()); w.hosts.insert(h.name.clone(), h.clone()); } }
    let at: Vec<usize> = items.iter().enumerate().filter(|i| matches!(i.1, Item::Func(_))).map(|i| i.0).collect();
    let fun = |i: &Item| -> Func { if let Item::Func(f) = i { f.clone() } else { unreachable!() } };
    let mut funcs: Vec<Func> = at.iter().map(|i| fun(&items[*i])).collect();
    for (k, f) in funcs.iter().enumerate() { w.global.insert(f.name.clone(), k); w.ents.push(ent(What::Func(k), &f.ret)); }
    // globals, those inside of functions too
    let mut statics: Vec<(Name, Ty)> = items.iter().filter_map(|i| if let Item::Global(v) = i { Some((v.name.clone(), v.ty.clone())) } else { None }).collect();
    for f in &mut funcs { Visit { decl: &mut |v| if v.fixed { statics.push((v.name.clone(), v.ty.clone())) }, name: &mut |_| {}, scope: &mut |_| {} }.block(&mut f.body) }
    for (n, t) in &statics { w.global.insert(n.clone(), w.ents.len()); w.ents.push(ent(What::Global, t)); }
    for (s, d) in types.structs.iter().enumerate() {
        for (k, f) in d.fields.iter().enumerate() {
            w.fields.insert((s, f.name.clone()), w.ents.len());
            w.ents.push(ent(What::Field(s, k), &f.ty));
            let e = w.ents.len() - 1;
            if !made(&f.name, "m_") && !made(&f.name, "pad_") { w.hint(e, &f.name, 3.0); w.ents[e].still = true; if let Some(v) = w.named_enum(&f.name) { w.ents[e].values = Some(Some(v)) } }
        }
    }
    for f in &funcs {
        let v: Vec<usize> = f.params.iter().enumerate().map(|(j, (_, t))| { w.ents.push(ent(What::Param(j), t)); w.ents.len() - 1 }).collect();
        if let Some(l) = library.get(&f.name) { for (e, p) in v.iter().zip(&l.params) { if !p.0.is_empty() { w.hint(*e, &p.0, 50.0); if let Some(x) = w.named_enum(&p.0) { w.ents[*e].values = Some(Some(x)) } } } }
        w.params.push(v);
    }
    let n = funcs.len();
    let mut own: Vec<Vec<usize>> = vec![vec![]; n];
    let reset = |w: &mut Walk| { w.calls = vec![vec![]; n]; w.uses = vec![vec![]; n]; w.starts = vec![vec![]; n] };
    let walk = |w: &mut Walk, funcs: &mut [Func], own: &mut [Vec<usize>]| for (k, f) in funcs.iter_mut().enumerate() {
        w.func = k;
        w.local = vec![f.params.iter().zip(&w.params[k]).map(|(p, e)| (p.0.clone(), *e)).collect()];
        w.block(&mut f.body, &mut own[k], &mut 0);
    };
    reset(&mut w);
    walk(&mut w, &mut funcs, &mut own);
    w.links.sort();
    w.links.dedup();
    let links = std::mem::take(&mut w.links);
    for _ in 0..4 { for &(a, b) in &links { for (a, b) in [(a, b), (b, a)] { match w.ents[a].values { _ if w.ents[a].still => {} Some(Some(v)) => w.values(b, v), _ => {} } } } }
    for _ in 0..3 {
        let mut more: Vec<(usize, Arc<str>, f32)> = vec![];
        for &(a, b) in &links { for (a, b) in [(a, b), (b, a)] {
            if !w.ents[b].still && let Some((n, s)) = best(&w.ents[a]) && w.ents[b].hints.get(n).is_none_or(|o| *o < s * 0.5) { more.push((b, n.clone(), s.min(8.0) * 0.5)) }
        } }
        for (e, n, s) in more { let h = w.ents[e].hints.entry(n).or_default(); *h = h.max(s) }
    }

    // structures and their members
    let mut struct_names: HashMap<usize, (String, f32)> = HashMap::new();
    for e in &w.ents {
        let t = match &e.ty { Ty::Ptr(t) | Ty::Array(t, _) => match &**t { Ty::Ptr(t) => t, _ => t }, t => t };
        let Ty::Struct(s) = t else { continue };
        let Some((n, by)) = best(e) else { continue };
        if matches!(&**n, "count" | "index" | "args" | "dst" | "src" | "buffer" | "list" | "item" | "values" | "arg" | "param" | "text" | "length" | "size" | "string" | "callback" | "value" | "id" | "out" | "result" | "a" | "b" | "ptr" | "data" | "x" | "y" | "z") { continue }
        let by = by.min(8.0);
        if struct_names.get(s).is_none_or(|o| by > o.1 || by == o.1 && camel(n) < o.0) { struct_names.insert(*s, (camel(n), by)); }
    }
    let mut taken = reserved.clone();
    taken.extend(types.structs.iter().filter(|d| !made(&d.name, "Struct")).map(|d| d.name.clone()));
    let mut renamed: HashMap<(usize, Name), Name> = HashMap::new();
    for s in 0..types.structs.len() {
        let d = types.structs[s].clone();
        if !made(&d.name, "Struct") { continue }
        let vector = d.size <= 16 && !d.fields.is_empty() && d.fields.iter().all(|f| f.ty == Ty::Float);
        let mut names = HashSet::new();
        for f in &d.fields {
            let new = if vector { ["x", "y", "z", "w"][f.off as usize / 4].to_string() }
                else if made(&f.name, "pad_") { continue }
                else {
                    let e = &w.ents[w.fields[&(s, f.name.clone())]];
                    let word = if let Ty::Int(..) = f.ty && e.flag == Some(true) { "flag" } else { kind_word(&f.ty, None, "m") };
                    match best(e).filter(|b| b.1 >= 0.8) { Some((n, _)) => if names.contains(&Name::from(&**n)) || reserved.contains(n) { format!("{n}_{:x}", f.off) } else { n.to_string() }, None => format!("{word}_{:x}", f.off) }
                };
            let new = unique(new, &mut names);
            if new != f.name { renamed.insert((s, f.name.clone()), new); }
        }
        let want = if vector { format!("Vec{}", d.size / 4) } else { match struct_names.get(&s) { Some((n, by)) if *by >= 0.8 && !n.is_empty() => n.clone(), _ => format!("Struct{s}") } };
        types.structs[s].name = unique(want, &mut taken);
    }

    // functions and globals
    let mut new: HashMap<Name, Name> = HashMap::new();
    let mut words: HashMap<Name, String> = HashMap::new();
    let told: HashMap<usize, Name> = funcs.iter().enumerate().filter_map(|(k, f)| Some((k, library.get(&f.name)?.name.clone()))).collect();
    for n in told.values() { taken.insert(n.clone()); }
    for (n, _) in &statics { let x = &w.ents[w.global[n]]; if let Some((b, _)) = best(x).filter(|b| b.1 >= 0.8) { words.insert(n.clone(), b.to_string()); } }
    taken.insert("main".into());
    let mut same: HashSet<Name> = HashSet::new();
    for (k, f) in funcs.iter().enumerate() {
        let Some(address) = f.name.strip_prefix("func_").map(str::to_string) else { taken.insert(f.name.clone()); continue };
        // copies of one function have one name in the list
        let n = if let Some(x) = told.get(&k) { if same.insert(x.clone()) { x.clone() } else { unique(format!("{x}_{address}"), &mut taken) } } else {
            let (rank, n) = purpose(&w, k, &told, 0).unwrap_or((0, "func".into()));
            let waits = w.calls[k].iter().any(|c| &**c == "sleep");
            let plain = n.strip_prefix("get_").or(n.strip_prefix("is_")).unwrap_or(&n);
            let params: Vec<Name> = f.params.iter().map(|p| p.0.clone()).collect();
            let word = |n: &Name| if statics.iter().any(|s| s.0 == *n) { Some(words.get(n).cloned().unwrap_or_else(|| "value".into())) } else { None };
            let base = if f.body.is_empty() { "empty".to_string() }
                else if let Some(c) = only_call(&f.body).and_then(|c| new.get(c)) && let Some((c, _)) = c.rsplit_once('_').filter(|x| x.1.len() == address.len()) && !matches!(c, "func" | "empty") { c.strip_prefix("thread_").unwrap_or(c).to_string() }
                else if rank == 0 && !waits && w.starts[k].is_empty() && let Some(s) = shape(f, &params, &word, types) { s }
                else if rank > 2 { n }
                else if let Some(&s) = w.starts[k].first() { format!("start_{}", purpose(&w, s, &told, 1).filter(|x| x.0 > 0).map(|x| x.1).unwrap_or_else(|| "thread".into())) }
                else if waits { if rank > 0 { format!("wait_{plain}") } else { "wait".into() } }
                else if rank == 2 && f.ret == Ty::Void { format!("check_{plain}") } else if rank == 0 { "func".into() } else { n };
            let base = if w.started.contains(&k) { format!("thread_{base}") } else { base };
            unique(format!("{base}_{address}"), &mut taken)
        };
        new.insert(f.name.clone(), n);
    }
    for (n, t) in &statics {
        if n.starts_with("unused_") { continue }
        let x = &w.ents[w.global[n]];
        let want = match words.get(n) { Some(b) => format!("g_{b}"), None if let Some(s) = shown(t, types) => format!("g_{s}"), None => { let k = if let Ty::Int(..) = t && x.flag == Some(true) { "flag" } else { kind_word(t, None, "") }; if k.is_empty() { n.to_string() } else { format!("g_{k}{}", &n[1..]) } } };
        let u = unique(want, &mut taken);
        new.insert(n.clone(), u);
    }

    // constants, then members, then variables
    w.apply = true;
    reset(&mut w);
    walk(&mut w, &mut funcs, &mut own);
    for (k, f) in funcs.iter_mut().enumerate() {
        w.func = k;
        w.local = vec![f.params.iter().zip(&w.params[k]).map(|(p, e)| (p.0.clone(), *e)).collect()];
        members_in(&mut w, &renamed, &mut f.body, &own[k], &mut 0);
    }
    for i in items.iter_mut() { if let Item::Global(v) = i && let Some(x) = &mut v.init { w.init(Some(v.ty.clone()), x) } }
    for ((s, o), n) in &renamed { if let Some(f) = types.structs[*s].fields.iter_mut().find(|f| f.name == *o) { f.name = n.clone() } }
    for (k, f) in funcs.iter_mut().enumerate() {
        let scopes = std::cell::RefCell::new(vec![HashSet::<Name>::new()]);
        let mine: std::cell::RefCell<Vec<HashMap<Name, Name>>> = std::cell::RefCell::new(vec![HashMap::new()]);
        let mut generic = 0;
        let mut pick = |n: &mut Name, e: usize, param: Option<usize>| {
            let x = &w.ents[e];
            let free = |n: &str| !taken.contains(n) && !scopes.borrow().iter().any(|s| s.contains(n));
            let want = if x.counter { ["i", "j", "k", "l", "m", "n"].iter().find(|c| free(c)).map(|c| c.to_string()) } else { None }
                .or_else(|| best(x).filter(|b| b.1 >= 0.8).map(|b| if reserved.contains(b.0) { format!("{}_", b.0) } else { b.0.to_string() }))
                .or_else(|| shown(&x.ty, types));
            let new = match want {
                _ if n.starts_with("unused") => n.to_string(),
                Some(n) => { let gap = if n.ends_with(|c: char| c.is_ascii_digit()) { "_" } else { "" }; std::iter::once(n.clone()).chain((2..).map(|k| format!("{n}{gap}{k}"))).find(|n| free(n)).unwrap() }
                None if let Some(j) = param => format!("arg{}", j + 1),
                None => loop { generic += 1; let k = if let Ty::Int(..) = x.ty && x.flag == Some(true) { "flag" } else { kind_word(&x.ty, None, "var") }; let n = format!("{k}{generic}"); if free(&n) { break n } },
            };
            let new: Name = new.into();
            scopes.borrow_mut().last_mut().unwrap().insert(new.clone());
            mine.borrow_mut().last_mut().unwrap().insert(std::mem::replace(n, new.clone()), new);
        };
        for (j, (n, _)) in f.params.iter_mut().enumerate() { pick(n, w.params[k][j], Some(j)) }
        let mut next = 0;
        Visit {
            decl: &mut |v| if v.fixed { if let Some(x) = new.get(&v.name) { v.name = x.clone() } } else { pick(&mut v.name, own[k][next], None); next += 1 },
            name: &mut |n| if let Some(x) = mine.borrow().iter().rev().find_map(|s| s.get(n)).or_else(|| new.get(n)) { *n = x.clone() },
            scope: &mut |open| if open { scopes.borrow_mut().push(HashSet::new()); mine.borrow_mut().push(HashMap::new()) } else { scopes.borrow_mut().pop(); mine.borrow_mut().pop(); },
        }.block(&mut f.body);
        if let Some(x) = new.get(&f.name) { f.name = x.clone() }
    }
    let params: HashMap<Name, Vec<(Name, Ty)>> = funcs.iter().map(|f| (f.name.clone(), f.params.clone())).collect();
    for (i, f) in at.iter().zip(funcs) { items[*i] = Item::Func(f) }
    for i in items.iter_mut() {
        match i {
            Item::Known(f) => { if let Some(x) = new.get(&f.name) { f.name = x.clone() } for ((n, _), p) in f.params.iter_mut().zip(params.get(&f.name).into_iter().flatten()) { *n = p.0.clone() } }
            Item::Global(v) => if let Some(x) = new.get(&v.name) { v.name = x.clone() },
            Item::Stray(e) => Visit { decl: &mut |_| {}, name: &mut |n| if let Some(x) = new.get(n) { *n = x.clone() }, scope: &mut |_| {} }.expr(e),
            _ => {}
        }
    }
    // only what the script uses
    enums.iter().enumerate().filter_map(|(k, e)| { let v: Vec<_> = e.values.iter().enumerate().filter(|(i, _)| w.used.contains(&(k, *i))).map(|x| x.1.clone()).collect(); if v.is_empty() { None } else { Some(Enum { name: e.name.clone(), values: v }) } }).collect()
}
