//! A script to a C program.

use crate::ast::{self, *};
use crate::charset::Charset;
use crate::classes::{Classes, Key, is_struct, width};
use crate::format::{Res, Script, calc};
use crate::table::Table;
use crate::low::{Low, R, Raw, Role, Stmt as S, Target, values};
use std::collections::{BTreeMap, HashMap, HashSet};

macro_rules! bail { ($($t:tt)*) => { return Err(format!($($t)*)) } }

pub struct Program { pub types: Types, pub items: Vec<Item>, pub charset: Charset, pub wide: bool, pub enums: Vec<Enum>, /// Functions of the game that the list describes as they are.
    pub known: HashSet<u32>, pub table: Option<&'static str> }

/// A piece of the data that is no text of the code.
#[derive(Clone, Debug)]
struct Datum { at: u32, size: u32, raw: Option<Raw>, count: u32, name: Name, /// Its initial value has the texts from here on.
    texts: u32 }

/// Members a script uses of a structure of the list, places with initial data, and the size.
type Used = (BTreeMap<u16, (Raw, Option<usize>)>, std::collections::BTreeSet<u16>, Option<u16>);

struct Dec<'a> {
    /// Classes that are structures of the list.
    listed: BTreeMap<usize, usize>,
    /// Structures of the list whose members are still to come.
    open: Vec<usize>,
    more: HashMap<usize, Used>,
    s: &'a Script,
    low: &'a Low,
    c: Classes,
    types: Types,
    /// structure of a class
    structs: HashMap<usize, usize>,
    globals: HashMap<(u32, Raw), Name>,
    names: Vec<Name>,
    params: Vec<Vec<(Name, Ty)>>,
    hosts: BTreeMap<u16, Host>,
    /// Structures of the list of the game as they are here.
    taken: HashMap<usize, usize>,
    table: Option<&'static Table>,
    /// Where the texts of an initial value start.
    starts: HashMap<u32, u32>,
    /// Variables of the function: place, name, bytes.
    locals: BTreeMap<i32, (Name, Ty)>,
    /// Arrays of nothing, at the place of another variable.
    empty: BTreeMap<i32, (Name, Ty)>,
}

fn all<'a>(e: &'a R, f: &mut dyn FnMut(&'a R)) { f(e); for p in e.parts() { all(p, f) } }

fn text(b: &[u8]) -> &[u8] { &b[..b.iter().position(|c| *c == 0).unwrap_or(b.len())] }

pub fn decompile(s: &Script) -> Res<Program> {
    let mut low = crate::low::read(s)?;
    crate::low::number(&mut low)?;
    let low = &low;
    let mut c = Classes::default();
    c.slot = low.slot;
    c.read(low);
    let mut d = Dec { listed: BTreeMap::new(), open: vec![], more: HashMap::new(), s, low, c, types: Types { structs: vec![], pointer: low.slot, packed: packed(low), names: vec![] }, structs: HashMap::new(), globals: HashMap::new(), names: vec![], params: vec![], hosts: BTreeMap::new(), taken: HashMap::new(), table: None, starts: HashMap::new(), locals: BTreeMap::new(), empty: BTreeMap::new() };
    for f in &low.funs { d.names.push(match f.role { Role::Main => "main".into(), Role::Interrupt => "on_interrupt".into(), _ => format!("func_{:05x}", f.at).into() }) }
    let mut seen = HashSet::new();
    // of two `main` the last one counts
    for (n, f) in low.funs.iter().enumerate() { if !seen.insert(d.names[n].clone()) && f.role != Role::Main { d.names[n] = format!("{}_{:05x}", d.names[n], f.at).into() } }
    // texts in the order of the code, with their function
    let mut texts: Vec<(u32, usize)> = vec![];
    let mut used: BTreeMap<(u32, Raw), usize> = BTreeMap::new();
    for (n, f) in low.funs.iter().enumerate() {
        values(&f.body, &mut |e| all(e, &mut |e| match e {
            R::Text(p) => texts.push((*p, n)),
            R::Global(p, r) => { used.entry((*p, *r)).or_insert(n); }
            _ => {}
        }));
    }
    d.tables(&texts, &used);
    let library = d.known_types();
    let t = d.table;
    d.c.merge(&|c, k, s| t.is_some_and(|t| like(c, &HashMap::new(), t, k, s)));
    if let Some(t) = d.table { for (c, s) in d.c.named() { if d.like(t, c, s) { d.name_class(t, c, s) } } d.shapes(t); d.settle(t) }
    d.signatures()?;
    let charset = Charset::of(texts.iter().filter_map(|t| s.data.get(t.0 as usize..)).map(text));
    let data = d.data(&texts, &used)?;
    // every piece goes behind the function with the text in front of it, or into it
    let mut between: Vec<Vec<Datum>> = vec![vec![]; low.funs.len() + 1];
    let mut within: HashMap<usize, Vec<Datum>> = HashMap::new();
    for x in data {
        let k = texts.partition_point(|t| t.0 < x.at);
        let Some(&(_, p)) = k.checked_sub(1).and_then(|k| texts.get(k)) else { between[0].push(x); continue };
        let first = x.raw.and_then(|r| used.get(&(x.at, r)));
        if texts.get(k).is_some_and(|t| t.1 == p) || first.is_some_and(|u| *u <= p) { within.entry(p).or_default().push(x) } else { between[p + 1].push(x) }
    }
    let mut items = vec![];
    let mut funs: Vec<Func> = vec![];
    for (n, _) in low.funs.iter().enumerate() { let own = within.remove(&n).unwrap_or_default(); funs.push(d.function(n, own)?) }
    let known = d.known(&funs);
    for e in &low.first { items.push(Item::Stray(d.value(e)?.0)) }
    for (n, f) in funs.iter().enumerate() {
        for x in std::mem::take(&mut between[n]) { items.push(Item::Global(d.global(&x)?)) }
        for k in &known[n] { items.push(Item::Known(k.clone())) }
        items.push(Item::Func(f.clone()));
        for e in &low.funs[n].after { items.push(Item::Stray(d.value(e)?.0)) }
    }
    for x in between.pop().unwrap() { items.push(Item::Global(d.global(&x)?)) }
    let hosts = std::mem::take(&mut d.hosts);
    let mut items: Vec<Item> = hosts.into_values().map(Item::Host).chain(items).collect();
    let enums = crate::names::give(&mut items, &mut d.types, d.table, &library);
    // what the list says about a function needs no line of its own
    let t = d.table.unwrap_or(crate::table::common());
    let known = items.iter().filter_map(|i| match i {
        Item::Host(h) => t.hosts.get(&(h.id as u16)).filter(|k| k.name == h.name && k.more == h.more && k.params.len() == h.params.len() && same(&d.types, &h.ret, &t.types, &k.ret) && k.params.iter().zip(&h.params).all(|(a, b)| same(&d.types, &b.1, &t.types, &a.1))).map(|_| h.id),
        _ => None,
    }).collect();
    Ok(Program { known, types: d.types, items, charset, wide: low.slot == 8, enums, table: d.table.map(|t| t.name) })
}

/// Is a type of the script that of the list?
fn same(own: &Types, a: &Ty, list: &Types, b: &Ty) -> bool {
    match (a, b) {
        (Ty::Struct(a), Ty::Struct(b)) => own.structs[*a].name == list.structs[*b].name,
        (Ty::Ptr(a), Ty::Ptr(b)) => same(own, a, list, b),
        (Ty::Array(a, _), Ty::Array(b, _)) => same(own, a, list, b),
        (a, b) => a == b,
    }
}

/// Members of the list that are more than filling.
fn real(d: &StructDef) -> impl Iterator<Item = &Field> { d.fields.iter().filter(|f| !f.name.starts_with("pad_")) }

/// Is the size that of the structure of the list? Large ones grow from version to version of a game.
fn sized(class: &crate::classes::Class, d: &StructDef) -> bool { class.size.is_none_or(|z| z as u32 == d.size || z > 0x400 && d.size > 0x400) }

/// Can the class be this structure of the list? It may have members the list does not know. `more`: what others of the same structure have.
fn like(c: &Classes, more: &HashMap<usize, Used>, t: &Table, k: usize, s: usize) -> bool {
    let (class, d) = (c.class(k), &t.types.structs[s]);
    let none = BTreeMap::new();
    let (more, end) = more.get(&s).map(|m| (&m.0, m.2)).unwrap_or((&none, None));
    let size = class.size.map_or(d.size, u32::from);
    d.name.len() > 1 && !d.name[1..].chars().all(|c| c.is_ascii_digit()) && sized(class, d) && (class.size.is_none() || end.is_none() || class.size == end)
        && class.fields.iter().all(|(o, (r, sub))| {
            let (from, to) = (*o as u32, *o as u32 + width(*r, c.slot));
            let is = |f: &&Field| t.types.raw(&f.ty).is_ok_and(|x| x.kind == r.kind && (is_struct(r.kind) || x.size == r.size));
            match real(d).find(|f| f.off == from).filter(|f| is(f) || !vague(f)) {
                Some(f) => is(&f) && more.get(o).is_none_or(|m| match (m.1, sub) { (Some(a), Some(b)) => c.find(a) == c.find(*b) || inner(&f.ty).is_some_and(|s| like_shallow(c, t, a, s) && like_shallow(c, t, *b, s)), _ => true })
                    && match (sub, inner(&f.ty)) { (Some(k), Some(s)) => like_shallow(c, t, *k, s), _ => true },
                None => to <= size && !real(d).any(|f| !vague(f) && f.off < to && from < f.off + t.types.size(&f.ty))
                    && more.iter().all(|(p, (q, _))| if p == o { q == r } else { *p as u32 >= to || from >= *p as u32 + width(*q, c.slot) }),
            }
        })
}

fn like_shallow(c: &Classes, t: &Table, k: usize, s: usize) -> bool {
    let (class, d) = (c.class(k), &t.types.structs[s]);
    sized(class, d) && class.fields.iter().all(|(o, (r, _))| real(d).find(|f| f.off == *o as u32 && !vague(f)).is_none_or(|f| t.types.raw(&f.ty).is_ok_and(|x| x.kind == r.kind)))
}

/// A member the list has no name for.
fn vague(f: &Field) -> bool { f.name.starts_with("m_") }

impl Dec<'_> {
    // ---- types

    /// Finds the list of the game and what it says about structures; gives the functions of the script that are in it.
    fn known_types(&mut self) -> HashMap<Name, &'static Host> {
        let low = self.low;
        let mut seen: BTreeMap<u16, crate::table::Seen> = BTreeMap::new();
        for f in &low.funs { values(&f.body, &mut |e| all(e, &mut |e| if let R::Call(Target::Host(h), a, r) = e { let s = seen.entry(*h).or_insert((*r, vec![])); let k: Vec<u8> = a.iter().map(|a| a.1.size as u8).collect(); if !s.1.contains(&k) { s.1.push(k) } })) }
        let mut out = HashMap::new();
        let Some(table) = crate::table::find(&seen.iter().map(|(h, s)| (*h, s.clone())).collect::<Vec<_>>(), low.slot == 8) else { return out };
        self.table = Some(table);
        let mut votes: BTreeMap<usize, BTreeMap<usize, usize>> = BTreeMap::new();
        let mut vote = |c: Option<usize>, t: &Ty| { let mut t = t; while let Ty::Ptr(e) | Ty::Array(e, _) = t { t = e } if let (Some(c), Ty::Struct(s)) = (c, t) { *votes.entry(c).or_default().entry(*s).or_default() += 1 } };
        for h in seen.keys() {
            let Some(t) = table.hosts.get(h) else { continue };
            vote(self.c.get(Key::HostRet(*h)), &t.ret);
            for (i, p) in t.params.iter().enumerate() { vote(self.c.get(Key::HostArg(*h, i as u32)), &p.1) }
        }
        let starts: Vec<u32> = low.funs.iter().map(|f| f.at).collect();
        for (n, p) in crate::table::fingerprints(self.s, &starts).iter().enumerate() {
            let Some(l) = table.library.get(p) else { continue };
            out.insert(self.names[n].clone(), l);
            vote(self.c.get(Key::Ret(n as u32)), &l.ret);
            for (i, p) in l.params.iter().enumerate() { vote(self.c.get(Key::Local(n as u32, -((l.params.len() - i + 1) as i32 * low.slot as i32))), &p.1) }
        }
        for (c, v) in votes {
            let mut v: Vec<_> = v.into_iter().collect();
            v.sort_by_key(|x| (std::cmp::Reverse(x.1), x.0));
            for (s, _) in v { if self.like(table, c, s) { self.c.name(c, s, table.types.structs[s].fields.iter().all(|f| f.ty == Ty::Float)); break } }
        }
        out
    }

    fn like(&self, t: &Table, c: usize, s: usize) -> bool { like(&self.c, &self.more, t, c, s) }

    /// Structures that no known function takes, by their members: size and all members as in the list, and few of the list missing.
    fn shapes(&mut self, t: &Table) {
        for c in self.c.roots() {
            if self.listed.contains_key(&c) { continue }
            // of a small one with few members too little is known
            if self.c.class(c).fields.len() < 3 && self.c.class(c).size.is_none_or(|z| z < 0x40) { continue }
            let class = self.c.class(c);
            let is: Vec<usize> = (0..t.types.structs.len()).filter(|s| {
                let d = &t.types.structs[*s];
                let kinds: HashSet<u8> = real(d).filter_map(|f| f.ty.kind().ok()).collect();
                kinds.len() > 1 && class.size.is_some_and(|z| z as u32 == d.size) && (class.fields.len() * 4 >= real(d).count() * 3 || d.size >= 0x100 && t.types.structs.iter().filter(|o| o.size == d.size).count() == 1)
                    && class.fields.keys().all(|o| real(d).any(|f| f.off == *o as u32)) && real(d).filter(|f| !vague(f)).count() * 2 > real(d).count() && self.like(t, c, *s)
            }).collect();
            if let [s] = is[..] { self.name_class(t, c, s) }
        }
    }

    /// The class is this structure, and so are those of its members.
    fn name_class(&mut self, t: &Table, c: usize, s: usize) {
        let c = self.c.find(c);
        if self.listed.contains_key(&c) { return }
        self.listed.insert(c, s);
        let class = self.c.class(c).clone();
        let more = self.more.entry(s).or_default();
        for (o, f) in &class.fields { let m = more.0.entry(*o).or_insert(*f); if m.1.is_none() { m.1 = f.1 } }
        more.1.extend(&class.loud);
        more.2 = more.2.or(class.size);
        let subs: Vec<(usize, usize)> = class.fields.iter().filter_map(|(o, (_, sub))| Some(((*sub)?, inner(&t.types.structs[s].fields.iter().find(|f| f.off == *o as u32)?.ty)?))).collect();
        for (c, s) in subs { if self.like(t, c, s) { self.name_class(t, c, s) } }
    }

    /// Which class is which structure must be known for all before the first member gets its type.
    fn settle(&mut self, t: &Table) {
        for (c, s) in self.listed.clone() { let n = self.place(t, s); self.structs.insert(c, n); }
        while let Some(s) = self.open.pop() { self.import(t, s) }
    }

    /// The number a structure of the list has in the script; its members come later.
    fn place(&mut self, t: &Table, s: usize) -> usize {
        if let Some(n) = self.taken.get(&s) { return *n }
        let (n, d) = (self.types.structs.len(), &t.types.structs[s]);
        self.taken.insert(s, n);
        self.open.push(s);
        let size = self.more.get(&s).and_then(|m| m.2).map_or(d.size, u32::from);
        self.types.structs.push(StructDef { name: d.name.clone(), fields: vec![], size });
        n
    }

    /// The members of a structure of the list; of a large one only what the script uses.
    fn import(&mut self, t: &Table, s: usize) {
        let n = self.taken[&s];
        let d = &t.types.structs[s];
        let (more, loud, _) = self.more.get(&s).cloned().unwrap_or_default();
        let size = self.types.structs[n].size;
        let large = real(d).count() > 24;
        let mut all: BTreeMap<u32, Option<&Field>> = more.keys().map(|o| (*o as u32, None)).collect();
        // the script knows better what a member without a name is
        let stays = |f: &Field| !vague(f) || more.iter().all(|(o, (r, _))| {
            let o = *o as u32;
            if o == f.off { t.types.raw(&f.ty).is_ok_and(|x| x.kind == r.kind && (is_struct(r.kind) || x.size == r.size)) } else { o >= f.off + t.types.size(&f.ty) || f.off >= o + width(*r, self.types.pointer) }
        });
        for f in real(d) { if (!large || all.contains_key(&f.off)) && stays(f) && f.off + t.types.size(&f.ty) <= size { all.insert(f.off, Some(f)); } }
        let offs: Vec<u32> = all.keys().copied().collect();
        let (mut fields, mut end) = (vec![], 0);
        for (k, (o, f)) in all.into_iter().enumerate() {
            let (name, ty) = match f {
                // what the script does with a member decides which structure it is
                Some(f) => { let own = more.get(&(o as u16)).and_then(|m| m.1).filter(|_| inner(&f.ty).is_some()).map(|c| self.structure(c)); (f.name.clone(), self.import_type(t, &f.ty, own)) }
                None => {
                    let (r, sub) = more[&(o as u16)];
                    let next = offs.get(k + 1).copied().unwrap_or(size);
                    let w = width(r, self.types.pointer);
                    (format!("m_{o:x}").into(), self.ty(r, sub, if r.kind & 0x20 != 0 && w > 0 { ((next - o) / w).max(1) } else { 1 }))
                }
            };
            if u32::next_multiple_of(end, self.types.align(&ty)) != o || loud.range(end as u16..o as u16).next().is_some() { self.gap(&mut fields, &mut end, o) }
            end = o + self.types.size(&ty);
            fields.push(Field { name, ty, off: o });
        }
        self.types.structs[n].fields = fields.clone();
        if end.next_multiple_of(self.types.align(&Ty::Struct(n))) != size || loud.range(end as u16..).next().is_some() { self.gap(&mut fields, &mut end, size); self.types.structs[n].fields = fields }
    }
    /// `own`: the structure in it, if it is not that of the list.
    fn import_type(&mut self, t: &Table, ty: &Ty, own: Option<usize>) -> Ty { match ty { Ty::Struct(s) => Ty::Struct(own.unwrap_or_else(|| self.place(t, *s))), Ty::Ptr(e) => self.import_type(t, e, own).ptr(), Ty::Array(e, n) => Ty::Array(self.import_type(t, e, own).into(), *n), t => t.clone() } }

    /// A structure nothing is known about.
    fn opaque(&mut self) -> Ty {
        let n = self.types.structs.iter().position(|s| &*s.name == "Unknown").unwrap_or_else(|| { self.types.structs.push(StructDef { name: "Unknown".into(), ..Default::default() }); self.types.structs.len() - 1 });
        Ty::Struct(n)
    }

    fn structure(&mut self, c: usize) -> usize {
        let c = self.c.find(c);
        if let Some(s) = self.structs.get(&c) { return *s }
        let n = self.types.structs.len();
        self.structs.insert(c, n);
        let class = self.c.class(c).clone();
        let size = class.size.unwrap_or(0) as u32;
        self.types.structs.push(StructDef { name: format!("Struct{n}").into(), fields: vec![], size });
        let mut fields = vec![];
        let mut end = 0;
        let offs: Vec<u16> = class.fields.keys().copied().collect();
        for (k, (o, (r, sub))) in class.fields.iter().enumerate() {
            let next = offs.get(k + 1).map(|o| *o as u32).unwrap_or(size);
            let w = width(*r, self.types.pointer);
            let count = if r.kind & 0x20 != 0 && w > 0 { ((next - *o as u32) / w).max(1) } else { 1 };
            let ty = self.ty(*r, *sub, count);
            if u32::next_multiple_of(end, self.types.align(&ty)) != *o as u32 || class.loud.range(end as u16..*o).next().is_some() { self.gap(&mut fields, &mut end, *o as u32) }
            fields.push(Field { name: format!("m_{o:x}").into(), ty, off: *o as u32 });
            end = *o as u32 + w * count;
        }
        self.types.structs[n].fields = fields.clone();
        if end.next_multiple_of(self.types.align(&Ty::Struct(n))) != size || class.loud.range(end as u16..).next().is_some() { self.gap(&mut fields, &mut end, size); self.types.structs[n].fields = fields }
        n
    }

    /// Members nothing uses.
    fn gap(&self, f: &mut Vec<Field>, end: &mut u32, to: u32) {
        while *end < to {
            let n = to - *end;
            let (ty, z) = if *end % 4 != 0 || n < 4 { let z = n.min(4 - *end % 4); (if z == 1 { Ty::Int(1, true) } else { Ty::Array(Ty::Int(1, true).into(), z) }, z) } else if n < 8 { (INT, 4) } else { (Ty::Array(INT.into(), n / 4), n / 4 * 4) };
            f.push(Field { name: format!("pad_{end:x}").into(), ty, off: *end });
            *end += z;
        }
    }

    fn ty(&mut self, r: Raw, c: Option<usize>, count: u32) -> Ty {
        let base = if is_struct(r.kind) { match c { Some(c) => Ty::Struct(self.structure(c)), None => self.opaque() } } else { Ty::of_base(r.kind).unwrap_or(Ty::Void) };
        let small = self.types.size(&base);
        let t = if r.kind & 0x40 != 0 { base.ptr().ptr() } else if r.kind & 0x80 != 0 { base.ptr() } else { base };
        // a pointer that has the size of a pointer was declared by the name of its type
        if r.kind & 0xc0 == 0x80 && !is_struct(r.kind) && r.size as u32 == self.types.pointer && small != r.size as u32 {
            let b = match r.kind & 15 { 1 => "void", 2 => "u8", 3 => "char", 4 => "u16", 5 => "short", 9 => "u64", 10 => "s64", 11 => "double", _ => "int" };
            let n: Name = format!("{b}_ptr").into();
            let t = Ty::Named(n.clone(), t.into());
            if !self.types.names.iter().any(|x| x.0 == n) { self.types.names.push((n, t.clone())) }
            return if r.kind & 0x20 != 0 { Ty::Array(t.into(), count) } else { t };
        }
        if r.kind & 0x20 != 0 { Ty::Array(t.into(), count) } else { t }
    }

    /// Parameters and results of all functions, from the calls and from the values in them.
    fn signatures(&mut self) -> Res<()> {
        let low = self.low;
        let slot = low.slot as i32;
        let mut calls: Vec<Option<(bool, Vec<u8>)>> = vec![None; low.funs.len()];
        let mut hosts: BTreeMap<u16, (Vec<Vec<u8>>, Raw)> = BTreeMap::new();
        for (n, f) in low.funs.iter().enumerate() {
            values(&f.body, &mut |e| all(e, &mut |e| match e {
                R::Call(Target::Script(t), a, _) | R::Thread(Target::Script(t), a, _) => {
                    let known = match e { R::Thread(_, a, k) => *k || a.iter().any(|a| a.1.size != 0), R::Call(_, a, r) => *t as usize <= n || r.kind != 1 && a.iter().all(|a| a.1.size != 0), _ => false };
                    let v = a.iter().map(|a| a.1.size as u8).collect::<Vec<_>>();
                    let c = &mut calls[*t as usize];
                    if c.as_ref().is_none_or(|c| known && !c.0) { *c = Some((known, v)) }
                }
                R::Call(Target::Host(h), a, r) => { let e = hosts.entry(*h).or_insert((vec![], *r)); let v = a.iter().map(|a| a.1.size as u8).collect::<Vec<_>>(); if !e.0.contains(&v) { e.0.push(v) } }
                _ => {}
            }));
        }
        for (n, f) in low.funs.iter().enumerate() {
            let mut own: BTreeMap<i32, Raw> = BTreeMap::new();
            values(&f.body, &mut |e| all(e, &mut |e| if let R::Local(p @ ..0, r) = e { own.insert(*p, *r); }));
            let kinds = calls[n].take().map(|c| c.1).unwrap_or_default();
            let count = own.keys().next().map(|p| -p / slot - 1).unwrap_or(0).max(kinds.len() as i32);
            let mut v = vec![];
            for i in 0..count {
                let at = -(count - i + 1) * slot;
                let c = self.c.get(Key::Local(n as u32, at));
                let kind = kinds.get(i as usize).copied().filter(|k| *k != 0);
                let t = match (own.get(&at), kind) {
                    (Some(r), k) => { let t = self.ty(*r, c, 1); match (t, k) { (Ty::Ptr(t), Some(k)) if k < 16 && r.kind & 0x40 == 0 => Ty::Array(t, u32::MAX), (t, _) => t } }
                    (None, Some(k)) => match self.ty(Raw { kind: k, size: 0 }, c, 1) { t @ Ty::Struct(_) => Ty::Array(t.into(), u32::MAX), Ty::Void => INT, t => t },
                    _ => INT,
                };
                v.push((Name::from(format!("a{}", i + 1)), t));
            }
            self.params.push(v);
        }
        for (h, (v, r)) in hosts {
            let more = v.iter().any(|v| v.contains(&0)) || v.len() > 1;
            let n = v.iter().map(|v| v.iter().position(|k| *k == 0).unwrap_or(v.len())).min().unwrap();
            let mut params = vec![];
            for (i, k) in v[0][..n].iter().enumerate() {
                let c = self.c.get(Key::HostArg(h, i as u32));
                let t = self.ty(Raw { kind: *k, size: 0 }, c, 1);
                params.push((Name::from(""), if let Ty::Struct(_) = t { Ty::Array(t.into(), u32::MAX) } else { t }));
            }
            let c = self.c.get(Key::HostRet(h));
            let ret = self.ty(r, c, 1);
            let name = match h { 0xffff => "printf".into(), 0xfffe => "sprintf".into(), 0xfffd => "sleep".into(), 0xfffc => "wait_until_zero".into(), h => format!("host_{h:03x}").into() };
            let (mut name, mut more): (Name, bool) = (name, more);
            if let Some(t) = self.table.unwrap_or(crate::table::common()).hosts.get(&h) { name = t.name.clone(); more |= t.more; for (p, t) in params.iter_mut().zip(&t.params) { p.0 = t.0.clone() } }
            self.hosts.insert(h, Host { name, id: h as u32, ret, params, more });
        }
        Ok(())
    }

    /// For every function the declarations that must be in front of it.
    fn known(&mut self, funs: &[Func]) -> Vec<Vec<Func>> {
        let low = self.low;
        let mut out: Vec<Vec<Func>> = vec![vec![]; low.funs.len()];
        let kind = |t: &Ty| match t { Ty::Array(t, _) => t.kind(), t => t.kind() }.unwrap_or(0);
        let own: Vec<(u8, Vec<u8>)> = funs.iter().zip(&low.funs).map(|(f, l)| (l.ret.kind, f.params.iter().map(|p| kind(&p.1)).collect())).collect();
        // result and parameters as the compiler knows them at this point
        let mut now: Vec<Option<(u8, Vec<u8>)>> = vec![None; funs.len()];
        let mut thread = vec![false; funs.len()];
        for (n, f) in low.funs.iter().enumerate() {
            now[n] = Some(own[n].clone());
            thread[n] = true;
            let mut v: Vec<(usize, u8, Vec<u8>, bool)> = vec![];
            values(&f.body, &mut |e| all(e, &mut |e| {
                let (t, ret, a) = match e {
                    R::Thread(Target::Script(t), a, k) if *k || a.iter().any(|a| a.1.size != 0) => (*t as usize, None, a),
                    // nothing is known about the result and the arguments of an undeclared function
                    R::Call(Target::Script(t), a, r) if now[*t as usize].is_some() || r.kind != 1 || a.iter().any(|a| a.1.size != 0) => (*t as usize, Some(r.kind), a),
                    _ => return,
                };
                let like = |s: &(u8, Vec<u8>)| ret.is_none_or(|r| r == s.0) && a.iter().enumerate().all(|(i, a)| a.1.size as u8 == s.1.get(i).copied().unwrap_or(0));
                let role = if let R::Thread(_, _, k) = e { *k } else { thread[t] || now[t].is_none() && low.funs[t].role == Role::Thread };
                if now[t].as_ref().is_some_and(like) && (!matches!(e, R::Thread(..)) || role == thread[t]) { return }
                thread[t] = role;
                // the declaration can differ from the function
                let s = if like(&own[t]) { own[t].clone() } else { (ret.unwrap_or(own[t].0), a[..a.iter().rposition(|a| a.1.size != 0).map(|i| i + 1).unwrap_or(0)].iter().map(|a| a.1.size as u8).collect()) };
                now[t] = Some(s.clone());
                v.push((t, s.0, s.1, role));
            }));
            for (t, ret, kinds, thread) in v {
                let mut d = Func { body: vec![], role: if thread { Role::Thread } else if funs[t].role == Role::Thread { Role::Normal } else { funs[t].role }, ..funs[t].clone() };
                if ret != own[t].0 { d.ret = self.ty(Raw { kind: ret, size: 0 }, None, 1) }
                if kinds != own[t].1 { d.params = kinds.iter().enumerate().map(|(i, k)| if own[t].1.get(i) == Some(k) { funs[t].params[i].clone() } else { (Name::from(format!("a{}", i + 1)), self.ty(Raw { kind: *k, size: 0 }, None, 1)) }).collect() }
                out[n].push(d);
            }
        }
        out
    }

    // ---- data

    /// A pointer; the upper half of a long one can be garbage.
    fn pointer(&self, at: u32) -> u32 { if self.types.pointer == 8 && !self.s.big { self.s.data.get(at as usize..at as usize + 4).map_or(0, |b| u32::from_le_bytes(b.try_into().unwrap())) } else { self.word(at) } }

    fn word(&self, at: u32) -> u32 {
        let n = self.types.pointer as usize;
        let Some(b) = self.s.data.get(at as usize..at as usize + n) else { return 0 };
        let v = b.iter().enumerate().fold(0u64, |v, (i, x)| v | (*x as u64) << (8 * if self.s.big { n - 1 - i } else { i }));
        u32::try_from(v).unwrap_or(0)
    }

    /// Finds the globals whose initial values point at texts: those lie directly in front of them.
    fn tables(&mut self, texts: &[(u32, usize)], used: &BTreeMap<(u32, Raw), usize>) {
        let mut marks: Vec<(u32, Option<Raw>)> = used.keys().filter(|k| k.0 >= 32).map(|k| (k.0, Some(k.1))).chain(texts.iter().map(|t| (t.0, None))).collect();
        marks.push((self.s.data.len() as u32, None));
        // an array of nothing has the place of what follows it
        marks.sort_by_key(|m| (m.0, m.1.is_none(), m.1));
        let step = self.types.pointer;
        for (k, (p, r)) in marks.iter().enumerate() {
            let Some(r) = r else { continue };
            if !is_struct(r.kind) && r.kind & 0xc0 == 0 { continue }
            // bytes that are not zero belong to a member, not to the room between two
            if let Some(c) = self.c.get(Key::Global(*p, *r)).filter(|_| r.kind & 0xc0 == 0) {
                let end = if r.kind & 0x20 != 0 { marks[k + 1].0 } else { (p + r.size as u32).min(marks[k + 1].0) };
                for a in *p..end { if self.s.data[a as usize] != 0 { self.c.loud(c, ((a - p) % (r.size as u32).max(1)) as u16) } }
            }
            let before = k.checked_sub(1).map(|k| marks[k].0).unwrap_or(31);
            let one = width(*r, step);
            let end = if r.kind & 0x20 != 0 { marks[k + 1].0 } else { p + one };
            let found: BTreeMap<u32, u32> = (*p..end).step_by(if self.types.packed { 1 } else { 4 }).map(|a| (if r.kind & 0xc0 != 0 { self.pointer(a) } else { self.word(a) }, a)).filter(|(v, _)| *v > before && *v < *p).collect();
            // one text after the other up to the global
            let Some(first) = found.keys().find(|v| {
                let mut at = **v;
                while found.contains_key(&at) { at += text(&self.s.data[at as usize..]).len() as u32 + 1 }
                at <= *p && *p - at < 4 && self.s.data[at as usize..*p as usize].iter().all(|b| *b == 0)
            }).copied() else { continue };
            self.starts.insert(*p, first);
            if r.kind & 0xc0 != 0 { continue }
            let Some(c) = self.c.get(Key::Global(*p, *r)) else { continue };
            for a in found.range(first..).map(|x| x.1) { self.c.pointer(c, ((a - p) % one) as u16) }
        }
    }

    /// The pointers in an initial value.
    fn pointers(&self, at: u32, t: &Ty, out: &mut Vec<u32>) {
        match t {
            Ty::Ptr(_) | Ty::Named(..) => out.push(self.pointer(at)),
            Ty::Array(e, n) => for i in 0..*n { self.pointers(at + i * self.types.size(e), e, out) },
            Ty::Struct(s) => for f in &self.types.structs[*s].fields { self.pointers(at + f.off, &f.ty, out) },
            _ => {}
        }
    }

    fn data(&mut self, texts: &[(u32, usize)], used: &BTreeMap<(u32, Raw), usize>) -> Res<Vec<Datum>> {
        let size = self.s.data.len() as u32;
        if size < 32 || self.s.data[..32].iter().any(|b| *b != 0) { bail!("the data does not start with room for switches") }
        let mut at = 32;
        for t in texts {
            if t.0 < at { bail!("the text at {:x} is out of order", t.0) }
            let Some(b) = self.s.data.get(t.0 as usize..) else { bail!("a text at {:x}, behind the data", t.0) };
            at = t.0 + text(b).len() as u32 + 1;
        }
        // where something starts
        let mut marks: Vec<(u32, Option<Raw>)> = used.keys().filter(|k| k.0 >= 32).map(|k| (k.0, Some(k.1))).collect();
        marks.extend(texts.iter().map(|t| (t.0, None)));
        marks.push((size, None));
        marks.sort_by_key(|m| (m.0, m.1.is_none(), m.1));
        let mut out = vec![];
        let mut at = 32;
        for k in 0..marks.len() {
            let (p, r) = marks[k];
            if p < at { bail!("two things at {p:x} in the data") }
            let Some(r) = r else { if p > at { self.loose(at, p, &mut out) } if p < size { at = p + text(&self.s.data[p as usize..]).len() as u32 + 1 } continue };
            let next = marks[k + 1].0;
            let next = self.starts.get(&next).filter(|s| **s > p).copied().unwrap_or(next);
            let w = width(r, self.types.pointer);
            let mut count = if r.kind & 0x20 != 0 { if w == 0 { bail!("an array of nothing") } (next - p) / w } else { 1 };
            let c = self.c.get(Key::Global(p, r));
            let mut ty = self.ty(r, c, count);
            // what has no pointers where they should be is something else behind the array
            if self.types.pointer == 8 && let Ty::Array(e, _) = &ty {
                let pointer = |t: &Ty| matches!(t, Ty::Ptr(_) | Ty::Named(..));
                let at: Vec<u32> = match &**e { Ty::Struct(s) => self.types.structs[*s].fields.iter().filter(|f| pointer(&f.ty)).map(|f| f.off).collect(), t if pointer(t) => vec![0], _ => vec![] };
                let high = |a: u32| self.s.data[a as usize + if self.s.big { 0 } else { 4 }..][..4] != [0; 4];
                if let Some(k) = (1..count).find(|k| at.iter().any(|a| high(p + k * w + a) && self.pointer(p + k * w + a) >= p)) { count = k; ty = self.ty(r, c, count) }
            }
            // its texts, all of them and in order
            let mut texts = p;
            if let Some(&start) = self.starts.get(&p) && start >= at {
                let mut v = vec![];
                self.pointers(p, &ty, &mut v);
                let mut t = start;
                for v in v { if v == t && t < p { t += text(&self.s.data[t as usize..]).len() as u32 + 1 } else if v >= start && v < p { t = 0; break } }
                if t != 0 && t.next_multiple_of(self.types.align(&ty)) == p { if start > at { self.loose(at, start, &mut out) } at = p; texts = start }
            }
            // room in front of it that is more than alignment
            if at.next_multiple_of(self.types.align(&ty)) != p || self.s.data[at as usize..p as usize].iter().any(|b| *b != 0) { self.loose(at, p, &mut out) }
            let name: Name = format!("g_{p:x}").into();
            let name = if self.globals.values().any(|n| *n == name) { format!("{name}_{:x}", r.size).into() } else { name };
            self.globals.insert((p, r), name.clone());
            if p + w * count > size { bail!("the global at {p:x} does not fit") }
            out.push(Datum { at: p, size: w * count, raw: Some(r), count, name, texts });
            at = p + w * count;
        }
        Ok(out)
    }

    /// Data that nothing uses.
    fn loose(&self, from: u32, to: u32, out: &mut Vec<Datum>) {
        let add = |from: u32, to: u32, out: &mut Vec<Datum>| out.push(Datum { at: from, size: to - from, raw: None, count: 0, name: format!("unused_{from:x}").into(), texts: to });
        // texts one by one
        let mut from = from;
        while from < to {
            let n = text(&self.s.data[from as usize..to as usize]).len() as u32 + 1;
            // a text and the pointer to it
            let p = if self.types.packed { from + n } else { (from + n).next_multiple_of(4) };
            if p + self.types.pointer <= to && self.word(p) == from && from >= 32 {
                out.push(Datum { at: p, size: self.types.pointer, raw: Some(Raw { kind: 0x83, size: 1 }), count: 1, name: format!("unused_{p:x}").into(), texts: from });
                from = p + self.types.pointer;
                continue;
            }
            if from + n > to || !is_text(&self.s.data[from as usize..(from + n) as usize]) { break }
            add(from, from + n, out);
            from += n;
        }
        if from < to { add(from, to, out) }
    }

    fn global(&mut self, x: &Datum) -> Res<Var> {
        let b = &self.s.data[x.at as usize..(x.at + x.size) as usize];
        let ty = match x.raw {
            Some(r) => { let c = self.c.get(Key::Global(x.at, r)); self.ty(r, c, x.count) }
            None if is_text(b) => Ty::Array(Ty::Int(1, true).into(), x.size),
            None if x.size.is_multiple_of(4) && x.at.is_multiple_of(4) => if x.size == 4 { INT } else { Ty::Array(INT.into(), x.size / 4) },
            None => Ty::Array(Ty::Int(1, true).into(), x.size),
        };
        let init = if b.iter().all(|b| *b == 0) { None } else { Some(self.initial(b, &ty, &(x.texts..x.at))?) };
        Ok(Var { ty, name: x.name.clone(), init, fixed: false })
    }

    fn initial(&self, b: &[u8], t: &Ty, texts: &std::ops::Range<u32>) -> Res<Init> {
        let number = |b: &[u8]| b.iter().enumerate().fold(0u64, |v, (n, x)| v | (*x as u64) << (8 * if self.s.big { b.len() - 1 - n } else { n }));
        Ok(match t {
            Ty::Array(e, _) => {
                let z = self.types.size(e) as usize;
                if z == 1 && b.ends_with(&[0]) && !text(b).is_empty() && b[text(b).len()..].iter().all(|b| *b == 0) { return Ok(Init::Expr(E::Str(text(b).into()))) }
                let last = b.iter().rposition(|b| *b != 0).unwrap_or(0) / z + 1;
                Init::List(b.chunks(z).take(last).map(|b| self.initial(b, e, texts)).collect::<Res<_>>()?)
            }
            Ty::Struct(s) => {
                let f = &self.types.structs[*s].fields;
                let last = b.iter().rposition(|b| *b != 0).unwrap_or(0) as u32;
                Init::List(f.iter().take_while(|f| f.off <= last).map(|f| self.initial(&b[f.off as usize..(f.off + self.types.size(&f.ty)) as usize], &f.ty, texts)).collect::<Res<_>>()?)
            }
            // half of a pointer can be garbage
            Ty::Ptr(_) | Ty::Named(..) if number(b) >> 32 != 0 && texts.contains(&(number(b) as u32)) => Init::Expr(E::Open(E::Str(text(&self.s.data[number(b) as u32 as usize..]).into()).into(), (number(b) >> 32) as u32)),
            Ty::Ptr(_) | Ty::Named(..) if texts.contains(&(number(b).min(u32::MAX as u64) as u32)) => Init::Expr(E::Str(text(&self.s.data[number(b) as usize..]).into())),
            Ty::Float => Init::Expr(E::Float(number(b) as u32)),
            Ty::Int(n, true) => { let v = (number(b) << (64 - *n as u32 * 8)) as i64 >> (64 - *n as u32 * 8); Init::Expr(E::Num(crate::print::signed(v), v)) }
            Ty::Enum => { let v = number(b) as u32 as i32 as i64; Init::Expr(E::Num(7, v)) }
            _ => { let v = number(b) as i64; Init::Expr(E::Num(match v { 0..=255 => 2, 256..=0xffff => 4, _ => 6 }, v)) }
        })
    }

    // ---- functions

    fn function(&mut self, n: usize, own: Vec<Datum>) -> Res<Func> {
        let low = self.low;
        let f = &low.funs[n];
        self.c.restart(n as u32);
        self.locals.clear();
        self.empty.clear();
        let params = self.params[n].clone();
        for (i, (name, t)) in params.iter().enumerate() { self.locals.insert(-((params.len() - i + 1) as i32 * low.slot as i32), (name.clone(), t.clone())); }
        let mut raws: BTreeMap<i32, Raw> = BTreeMap::new();
        let mut empty = BTreeMap::new();
        values(&f.body, &mut |e| all(e, &mut |e| if let R::Local(p @ 0.., r) = e && let Some(o) = raws.insert(*p, *r) && o != *r {
            let (one, none) = if o.kind & 0x20 != 0 { (*r, o) } else { (o, *r) };
            raws.insert(*p, one);
            empty.insert(*p, none);
        }));
        for (p, r) in empty { let c = self.c.get(Key::Local(n as u32, p)); let t = self.ty(r, c, 0); self.empty.insert(p, (format!("none{p:x}").into(), t)); }
        // the frame: every variable ends where the one in front of it starts
        let mut end = 0;
        let mut vars = vec![];
        raws.entry(f.room as i32).or_insert(Raw { kind: 0, size: 0 });
        for (p, r) in &raws {
            let w = width(*r, self.types.pointer) as i32;
            let count = if r.kind & 0x20 != 0 && w > 0 { (p - end) / w } else { 1 };
            let from = p - w * count;
            if from < end { bail!("{:x}: two variables at {p:x}", f.at) }
            let c = self.c.get(Key::Local(n as u32, *p));
            let t = self.ty(*r, c, count as u32);
            if ((end + w * count) as u32).next_multiple_of(self.types.align(&t)) != *p as u32 {
                let start = if self.types.packed { end } else { (end + 3) & !3 };
                let z = if from > start { from - start } else { from - end }; vars.push(from); self.locals.insert(from, (format!("unused{}", vars.len()).into(), if z == 4 { INT } else if z % 4 == 0 { Ty::Array(INT.into(), z as u32 / 4) } else { Ty::Array(Ty::Int(1, true).into(), z as u32) }));
            }
            end = *p;
            if r.kind == 0 { continue }
            vars.push(*p);
            self.locals.insert(*p, (format!("v{}", vars.len()).into(), t));
        }
        let body = crate::place::place(&vars, &f.body);
        let mut own: std::collections::VecDeque<Datum> = own.into();
        let mut body = self.stmts(&body, &mut own)?;
        for x in own { let v = self.global(&x)?; body.push(ast::Stmt::Decl(Var { fixed: true, ..v })) }
        let c = self.c.get(Key::Ret(n as u32));
        let ret = self.ty(f.ret, c, 1);
        Ok(Func { name: self.names[n].clone(), role: f.role, ret, params, body, line: 0 })
    }

    /// Static variables that belong in front of this statement.
    fn fixed(&mut self, s: &crate::place::Out, own: &mut std::collections::VecDeque<Datum>, out: &mut Vec<ast::Stmt>) -> Res<()> {
        let one = std::slice::from_ref(s);
        let mut first = None;
        let mut uses = vec![false; own.len()];
        each(one, &mut |e| all(e, &mut |e| match e { R::Text(p) => { first.get_or_insert(*p); } R::Global(p, r) => if let Some(k) = own.iter().position(|x| Some(*r) == x.raw && *p == x.at) { uses[k] = true }, _ => {} }));
        // with texts in front of it, it belongs into a block of the statement
        let Some(last) = (0..own.len()).rev().find(|k| first.is_some_and(|t| t > own[*k].at) || uses[*k] && first.is_none()) else { return Ok(()) };
        for x in own.drain(..=last).collect::<Vec<_>>() {
            let v = self.global(&x)?;
            out.push(ast::Stmt::Decl(Var { fixed: true, ..v }));
        }
        Ok(())
    }

    fn stmts(&mut self, v: &[crate::place::Out], own: &mut std::collections::VecDeque<Datum>) -> Res<Vec<ast::Stmt>> {
        let mut out = vec![];
        let mut n = 0;
        while n < v.len() {
            self.fixed(&v[n], own, &mut out)?;
            // a variable and its first value
            if let S::Decl(p) = &v[n] {
                let (name, ty) = self.locals[p].clone();
                let mut init = None;
                if let Some(S::Expr(R::Bin(calc::SET, a, b))) = v.get(n + 1) && matches!(**a, R::Local(q, _) if q == *p) && !matches!(ty, Ty::Array(..))
                    && !has(b, *p) && !(matches!(v.get(n + 2), Some(S::For(_, i, _)) if i.iter().any(|e| has(e, *p))) && v.len() != 3) {
                    self.fixed(&v[n + 1], own, &mut out)?;
                    self.value(a)?;
                    init = Some(Init::Expr(self.value(b)?.0));
                    n += 1;
                }
                out.push(ast::Stmt::Decl(Var { ty, name, init, fixed: false }));
                if let Some((name, ty)) = self.empty.get(p) { out.push(ast::Stmt::Decl(Var { ty: ty.clone(), name: name.clone(), init: None, fixed: false })) }
                n += 1;
                continue;
            }
            let s = match &v[n] {
                S::Decl(_) => unreachable!(),
                S::Expr(e) => S::Expr(self.value(e)?.0),
                S::If(a, b) => {
                    let mut arms = vec![];
                    for (c, v) in a { let c = self.value(c)?.0; arms.push((c, self.stmts(v, own)?)) }
                    S::If(arms, b.as_ref().map(|b| self.stmts(b, own)).transpose()?)
                }
                S::While(c, b) => { let c = self.value(c)?.0; S::While(c, self.stmts(b, own)?) }
                S::DoWhile(b, c) => { let b = self.stmts(b, own)?; S::DoWhile(b, self.value(c)?.0) }
                S::For(c, i, b) => {
                    let c = c.as_ref().map(|c| self.value(c)).transpose()?.map(|c| c.0);
                    let i = i.iter().map(|i| self.value(i).map(|i| i.0)).collect::<Res<Vec<_>>>()?;
                    S::For(c, i, self.stmts(b, own)?)
                }
                S::Switch(e, b) => { let e = self.value(e)?.0; S::Switch(e, self.stmts(b, own)?) }
                S::Case(a, b) => { let a = self.value(a)?.0; S::Case(a, b.as_ref().map(|b| self.value(b)).transpose()?.map(|b| b.0)) }
                S::Default => S::Default, S::Break => S::Break, S::Continue => S::Continue, S::Exit => S::Exit,
                S::Return(e) => S::Return(e.as_ref().map(|e| self.value(e)).transpose()?.map(|e| e.0)),
                S::Goto(l) => S::Goto(*l),
                S::Label(l) => S::Label(*l),
                S::Block(b) => S::Block(self.stmts(b, own)?),
            };
            out.push(s);
            n += 1;
        }
        Ok(out)
    }

    /// The value in C and the class of its structure.
    fn value(&mut self, e: &R) -> Res<(E, Option<usize>)> {
        Ok(match e {
            R::Empty => (E::Empty, None),
            R::Num(k, v) => (E::Num(*k, *v), None),
            R::Float(b) => (E::Float(*b), None),
            R::Text(p) => (E::Str(text(&self.s.data[*p as usize..]).into()), None),
            R::Local(p, r) => {
                let n = self.empty.get(p).filter(|_| r.kind & 0x20 != 0).or(self.locals.get(p)).ok_or("a variable without a place")?.0.clone();
                (E::Name(n), self.c.get(Key::Local(self.c.fun(), *p)))
            }
            R::Global(p, r) => (E::Name(self.globals.get(&(*p, *r)).ok_or_else(|| format!("the switch value {p:x} is used by itself"))?.clone()), self.c.get(Key::Global(*p, *r))),
            R::Un(op, a) => { let (a, c) = self.value(a)?; (E::Un(*op, a.into()), if matches!(*op, calc::ADDR | calc::DEREF | 1..=4) { c } else { None }) }
            R::Bin(op, a, b) => {
                let ((a, x), (b, y)) = (self.value(a)?, self.value(b)?);
                (E::Bin(*op, a.into(), b.into()), match *op { calc::INDEX | calc::SET => x, 0x1f | 0x20 => if x.is_some() && y.is_some() { None } else { x.or(y) }, _ => None })
            }
            R::Cond(a, b, c) => { let (a, (b, x), (c, y)) = (self.value(a)?.0, self.value(b)?, self.value(c)?); (E::Cond(a.into(), b.into(), c.into()), x.or(y)) }
            R::Cast(r, a) => {
                let a = self.value(a)?.0;
                let c = if is_struct(r.kind) { self.c.next_cast() } else { None };
                let t = self.ty(*r, c, 1);
                (E::Cast(t, a.into()), c)
            }
            R::Member(arrow, a, _, o) => {
                let (a, c) = self.value(a)?;
                let Some(c) = c else { bail!("a member {o:x} of something unknown") };
                let s = self.structure(c);
                let f = self.types.structs[s].fields.iter().find(|f| f.off == *o as u32).ok_or("a member that does not exist")?;
                let sub = self.c.class(c).fields.get(o).and_then(|f| f.1);
                (E::Member(*arrow, a.into(), f.name.clone()), sub)
            }
            R::Call(to, args, _) | R::Thread(to, args, _) => {
                let mut v = vec![];
                for a in args { v.push(self.value(&a.0)?.0) }
                let name = match to { Target::Host(h) => self.hosts[h].name.clone(), Target::Script(f) => self.names[*f as usize].clone() };
                if let R::Thread(..) = e { return Ok((E::Thread(name, v), None)) }
                (E::Call(name, v), match to { Target::Host(h) => self.c.get(Key::HostRet(*h)), Target::Script(f) => self.c.get(Key::Ret(*f)) })
            }
            R::Open(a, k) => { let (a, c) = self.value(a)?; (E::Open(a.into(), *k), c) }
        })
    }
}

fn has(e: &R, v: i32) -> bool { let mut r = false; all(e, &mut |e| r |= matches!(e, R::Local(p, _) if *p == v)); r }

/// All values in the order of the code.
fn each<'a>(v: &'a [crate::place::Out], f: &mut dyn FnMut(&'a R)) {
    for s in v {
        match s {
            S::Expr(e) | S::Return(Some(e)) => f(e),
            S::If(a, b) => { for (e, a) in a { f(e); each(a, f) } if let Some(b) = b { each(b, f) } }
            S::While(e, a) | S::Switch(e, a) => { f(e); each(a, f) }
            S::DoWhile(a, e) => { each(a, f); f(e) }
            S::For(c, i, a) => { if let Some(c) = c { f(c) } i.iter().for_each(&mut *f); each(a, f) }
            S::Block(a) => each(a, f),
            S::Case(a, b) => { f(a); if let Some(b) = b { f(b) } }
            _ => {}
        }
    }
}

/// Printable characters and one zero.
fn is_text(b: &[u8]) -> bool { b.len() > 3 && b[b.len() - 1] == 0 && b[..b.len() - 1].iter().all(|b| *b >= 0x20 || matches!(b, b'\n' | b'\t')) }

/// Does the compiler put things where they are not aligned?
fn packed(low: &Low) -> bool {
    // the compiler of the 64-bit version does
    let mut r = low.slot == 8;
    let off = |r: Raw, at: u32| !at.is_multiple_of(if r.kind & 0xc0 != 0 { 4 } else if is_struct(r.kind) { 1 } else { (r.size as u32).clamp(1, 4) });
    for f in &low.funs {
        values(&f.body, &mut |e| all(e, &mut |e| match e {
            R::Local(p @ 0.., k) => r |= off(*k, *p as u32),
            R::Global(p, k) => r |= off(*k, *p),
            R::Member(_, _, k, o) => r |= off(*k, *o as u32),
            _ => {}
        }));
    }
    r
}

fn inner(t: &Ty) -> Option<usize> { match t { Ty::Struct(s) => Some(*s), Ty::Ptr(t) | Ty::Array(t, _) => inner(t), _ => None } }
