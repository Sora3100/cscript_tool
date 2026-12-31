//! The C program to a script: names become places, types become the kinds of the code.

use crate::ast::*;
use crate::format::{NONE, Res, Script, calc};
use crate::low::{Fun, Low, R, Raw, Role, Stmt as S, Target};
use std::collections::HashMap;

macro_rules! bail { ($($t:tt)*) => { return Err(format!($($t)*)) } }

#[derive(Clone, Copy, PartialEq, Eq, Debug)]
pub struct Platform { pub big: bool, /// 64-bit pointers
    pub wide: bool,
    pub packed: bool }

struct Sig { ret: Ty, params: Vec<Ty>, more: bool, to: Target,
    /// Result and parameters as declared up to this point of the text; a declaration can be wrong.
    known: Option<(Ty, Vec<Ty>)>,
    /// Declared as a thread.
    thread: bool }

struct Build<'a> {
    types: &'a Types,
    big: bool,
    slot: u32,
    data: Vec<u8>,
    globals: HashMap<Name, (u32, Ty)>,
    funs: HashMap<Name, Sig>,
    scopes: Vec<HashMap<Name, (R, Ty)>>,
    room: u32,
    ret: Ty,
    fun: u32,
    pub warnings: Vec<String>,
}

pub fn build(types: &Types, items: &[(Item, u32)], p: Platform, stack: u32) -> Res<(Script, Vec<String>)> {
    let mut b = Build { types, big: p.big, slot: if p.wide { 8 } else { 4 }, data: vec![0; 32], globals: HashMap::new(), funs: HashMap::new(), scopes: vec![], room: 0, ret: Ty::Void, fun: 0, warnings: vec![] };
    let at = |l: u32, e: String| if e.starts_with("line ") { e } else { format!("line {l}: {e}") };
    let mut n = 0;
    for (i, line) in items {
        let (name, sig) = match i {
            Item::Func(f) => { n += 1; (&f.name, Sig { ret: f.ret.clone(), params: f.params.iter().map(|p| p.1.clone()).collect(), more: false, to: Target::Script(n - 1), known: None, thread: false }) }
            Item::Host(h) => (&h.name, Sig { ret: h.ret.clone(), params: h.params.iter().map(|p| p.1.clone()).collect(), more: h.more, to: Target::Host(h.id as u16), known: Some((h.ret.clone(), h.params.iter().map(|p| p.1.clone()).collect())), thread: false }),
            _ => continue,
        };
        if b.funs.insert(name.clone(), sig).is_some() && &**name != "main" { return Err(at(*line, format!("{name} is defined twice"))) }
    }
    let mut low = Low { slot: b.slot, ..Low::default() };
    let mut stray = vec![];
    for (i, line) in items {
        match i {
            Item::Host(_) | Item::Library(_) => {}
            Item::Known(f) => match b.funs.get_mut(&f.name) {
                Some(s) => { s.known = Some((f.ret.clone(), f.params.iter().map(|p| p.1.clone()).collect())); s.thread = f.role == Role::Thread }
                None => return Err(at(*line, format!("{} does not exist", f.name))),
            },
            Item::Global(v) => b.global(v).map(|_| ()).map_err(|e| at(*line, e))?,
            Item::Stray(e) => { let e = b.expr(e).map_err(|e| at(*line, e))?.0; stray.push(e) }
            Item::Func(f) => {
                if let Some(l) = low.funs.last_mut() { l.after = std::mem::take(&mut stray) } else { low.first = std::mem::take(&mut stray) }
                let s = b.funs.get_mut(&f.name).unwrap();
                s.known = Some((s.ret.clone(), s.params.clone()));
                s.thread = true;
                b.fun = low.funs.len() as u32;
                let before = b.warnings.len();
                low.funs.push(b.function(f).map_err(|e| at(*line, format!("{}: {e}", f.name)))?);
                for w in &mut b.warnings[before..] { *w = format!("line {line}: {}: {w}", f.name) }
            }
        }
    }
    if let Some(l) = low.funs.last_mut() { l.after = stray } else { low.first = stray }
    let (code, starts) = crate::low::write(&low)?;
    let last = |r: Role| low.funs.iter().rposition(|f| f.role == r).map(|n| starts[n]);
    let entry = if low.funs.is_empty() { NONE } else { last(Role::Main).ok_or("there is no main")? };
    Ok((Script { big: p.big, entry, interrupt: last(Role::Interrupt).unwrap_or(NONE), code, data: b.data, stack }, b.warnings))
}

impl Build<'_> {
    fn global(&mut self, v: &Var) -> Res<(u32, Ty)> {
        let mut ty = v.ty.clone();
        if let Ty::Array(t, n @ u32::MAX) = &mut ty {
            *n = match &v.init { Some(Init::List(l)) => l.len() as u32, Some(Init::Expr(E::Str(s))) if self.types.size(t) == 1 => s.len() as u32 + 1, _ => bail!("the size of {} is not known", v.name) }
        }
        if let Ty::Struct(s) = &ty && self.types.structs[*s].size == 0 { bail!("struct {} is not defined", self.types.structs[*s].name) }
        // the texts of its value come first
        let init = v.init.as_ref().map(|i| self.texts(i, &ty));
        let at = (self.data.len() as u32).next_multiple_of(self.types.align(&ty));
        self.data.resize(at as usize, 0);
        let size = self.types.size(&ty) as usize;
        let mut b = vec![0; size];
        if let Some(i) = &init { self.value(i, &ty, &mut b)? }
        self.data.extend(b);
        if self.scopes.is_empty() && self.globals.insert(v.name.clone(), (at, ty.clone())).is_some() { bail!("{} is defined twice", v.name) }
        Ok((at, ty))
    }

    /// Stores the texts that pointers in an initial value point at.
    fn texts(&mut self, i: &Init, t: &Ty) -> Init {
        match (i, t) {
            (Init::Expr(E::Str(s)), Ty::Ptr(_) | Ty::Named(..)) => {
                let at = self.data.len() as i64;
                self.data.extend(&s[..]);
                self.data.push(0);
                Init::Expr(E::Num(7, at))
            }
            (Init::Expr(E::Open(e, k)), _) => match self.texts(&Init::Expr((**e).clone()), t) { Init::Expr(E::Num(n, v)) => Init::Expr(E::Num(n, v | (*k as i64) << 32)), _ => i.clone() },
            (Init::List(l), Ty::Array(e, _)) => Init::List(l.iter().map(|i| self.texts(i, e)).collect()),
            (Init::List(l), Ty::Struct(s)) => { let f: Vec<Ty> = self.types.structs[*s].fields.iter().map(|f| f.ty.clone()).collect(); Init::List(l.iter().enumerate().map(|(n, i)| if let Some(t) = f.get(n) { self.texts(i, t) } else { i.clone() }).collect()) }
            _ => i.clone(),
        }
    }

    /// Writes an initial value.
    fn value(&self, i: &Init, t: &Ty, b: &mut [u8]) -> Res<()> {
        let number = |v: u64, n: usize| -> Vec<u8> { if self.big { v.to_be_bytes()[8 - n..].to_vec() } else { v.to_le_bytes()[..n].to_vec() } };
        match (i, t) {
            (Init::Expr(E::Str(s)), Ty::Array(e, _)) if self.types.size(e) == 1 => { if s.len() > b.len() { bail!("the text is too long") } b[..s.len()].copy_from_slice(s) }
            (Init::List(l), Ty::Array(e, n)) => {
                if l.len() > *n as usize { bail!("too many values") }
                let z = self.types.size(e) as usize;
                for (k, i) in l.iter().enumerate() { self.value(i, e, &mut b[k * z..(k + 1) * z])? }
            }
            (Init::List(l), Ty::Struct(s)) => {
                let d = &self.types.structs[*s];
                if l.len() > d.fields.len() { bail!("too many values for struct {}", d.name) }
                for (i, f) in l.iter().zip(&d.fields) { let z = self.types.size(&f.ty) as usize; self.value(i, &f.ty, &mut b[f.off as usize..f.off as usize + z])? }
            }
            (Init::Expr(e), t) => {
                let v = match (e, t) {
                    (E::Float(f), Ty::Float) => *f as u64,
                    (E::Num(_, v), Ty::Float) => (*v as f32).to_bits() as u64,
                    (E::Num(_, v), Ty::Int(..) | Ty::Enum | Ty::Ptr(_) | Ty::Named(..)) => *v as u64,
                    _ => bail!("the value of a global variable must be a number"),
                };
                let n = b.len();
                b.copy_from_slice(&number(v, n));
            }
            _ => bail!("{{...}} for something that is no list"),
        }
        Ok(())
    }

    fn function(&mut self, f: &Func) -> Res<Fun> {
        self.room = 0;
        self.ret = f.ret.clone();
        self.scopes = vec![HashMap::new()];
        for (n, (name, ty)) in f.params.iter().enumerate() {
            let at = -((f.params.len() - n + 1) as i32 * self.slot as i32);
            // an array is handed over as a pointer
            let ty = if let Ty::Array(t, _) = ty { Ty::Ptr(t.clone()) } else { ty.clone() };
            let raw = self.types.raw(&ty)?;
            if self.scopes[0].insert(name.clone(), (R::Local(at, raw), ty)).is_some() { bail!("two parameters are called {name}") }
        }
        let body = self.stmts(&f.body)?;
        self.scopes.clear();
        Ok(Fun { at: 0, role: f.role, ret: self.result(&f.ret)?, room: self.room, body, after: vec![] })
    }

    /// What the code says about the result of a function of the script.
    fn result(&self, t: &Ty) -> Res<Raw> { Ok(Raw { kind: t.kind()?, size: self.types.size(t) as u16 }) }

    fn stmts(&mut self, v: &[Stmt]) -> Res<Vec<S<R, ()>>> {
        let mut out = vec![];
        for s in v { self.stmt(s, &mut out)? }
        Ok(out)
    }

    /// A block has its own names; its variables get places of their own.
    fn block(&mut self, v: &[Stmt]) -> Res<Vec<S<R, ()>>> {
        self.scopes.push(HashMap::new());
        let r = self.stmts(v);
        self.scopes.pop();
        r
    }

    fn stmt(&mut self, s: &Stmt, out: &mut Vec<S<R, ()>>) -> Res<()> {
        let r = match s {
            S::Decl(v) => {
                if v.fixed {
                    let (at, ty) = self.global(v)?;
                    let raw = self.types.raw(&ty)?;
                    self.scopes.last_mut().unwrap().insert(v.name.clone(), (R::Global(at, raw), ty));
                    return Ok(());
                }
                let raw = self.types.raw(&v.ty)?;
                if v.ty == Ty::Void || matches!(v.ty, Ty::Array(_, u32::MAX)) { bail!("the size of {} is not known", v.name) }
                self.room = (self.room + self.types.size(&v.ty)).next_multiple_of(self.types.align(&v.ty));
                let place = R::Local(self.room as i32, raw);
                if self.scopes.last_mut().unwrap().insert(v.name.clone(), (place.clone(), v.ty.clone())).is_some() { bail!("{} is defined twice", v.name) }
                match &v.init {
                    None => return Ok(()),
                    Some(Init::Expr(e)) => S::Expr(R::Bin(calc::SET, place.into(), self.expr(e)?.0.into())),
                    Some(_) => bail!("{}: variables of functions can't start with a list", v.name),
                }
            }
            S::Expr(e) => S::Expr(self.expr(e)?.0),
            S::If(a, b) => {
                let mut arms = vec![];
                for (c, v) in a { let c = self.expr(c)?.0; arms.push((c, self.block(v)?)) }
                S::If(arms, b.as_ref().map(|b| self.block(b)).transpose()?)
            }
            S::While(c, b) => { let c = self.expr(c)?.0; S::While(c, self.block(b)?) }
            S::DoWhile(b, c) => { let b = self.block(b)?; S::DoWhile(b, self.expr(c)?.0) }
            S::For(c, i, b) => {
                // in the order of the code
                let c = c.as_ref().map(|c| self.expr(c)).transpose()?.map(|c| c.0);
                let i = i.iter().map(|i| self.expr(i).map(|i| i.0)).collect::<Res<Vec<_>>>()?;
                S::For(c, i, self.block(b)?)
            }
            S::Switch(e, b) => { let e = self.expr(e)?.0; S::Switch(e, self.block(b)?) }
            S::Case(a, b) => { let a = self.expr(a)?.0; S::Case(a, b.as_ref().map(|b| self.expr(b)).transpose()?.map(|b| b.0)) }
            S::Default => S::Default,
            S::Break => S::Break,
            S::Continue => S::Continue,
            S::Return(e) => S::Return(e.as_ref().map(|e| self.expr(e)).transpose()?.map(|e| e.0)),
            S::Exit => S::Exit,
            S::Goto(l) => S::Goto(*l),
            S::Label(l) => S::Label(*l),
            S::Block(v) => S::Block(self.block(v)?),
        };
        out.push(r);
        Ok(())
    }

    fn name(&self, n: &Name) -> Res<(R, Ty)> {
        if let Some(v) = self.scopes.iter().rev().find_map(|s| s.get(n)) { return Ok(v.clone()) }
        let (at, ty) = self.globals.get(n).ok_or_else(|| format!("{n} does not exist here"))?;
        Ok((R::Global(*at, self.types.raw(ty)?), ty.clone()))
    }

    fn args(&mut self, name: &Name, a: &[E]) -> Res<(Target, Vec<(R, Raw)>, Option<Ty>)> {
        let mut v = vec![];
        for a in a { v.push(self.expr(a)?) }
        let s = self.funs.get(name).ok_or_else(|| format!("the function {name} does not exist"))?;
        // nobody counts the arguments of an undeclared function
        if s.known.is_some() && (a.len() < s.params.len() || a.len() > s.params.len() && !s.more) { let w = format!("{name} takes {} arguments, not {}", s.params.len(), a.len()); self.warnings.push(w) }
        let mut args = vec![];
        for (n, (e, _)) in v.into_iter().enumerate() {
            let kind = match s.known.as_ref().and_then(|k| k.1.get(n)) {
                // an array is written as the type of its elements
                Some(Ty::Array(t, _)) => t.kind()?,
                Some(t) => t.kind()?,
                None => 0,
            };
            args.push((e, Raw { kind: 0, size: kind as u16 }));
        }
        Ok((s.to, args, s.known.as_ref().map(|k| k.0.clone())))
    }

    fn expr(&mut self, e: &E) -> Res<(R, Ty)> {
        Ok(match e {
            E::Empty => (R::Empty, Ty::Void),
            E::Num(k, v) => (R::Num(*k, *v), Ty::of_base(*k).unwrap()),
            E::Float(b) => (R::Float(*b), Ty::Float),
            E::Str(s) => {
                let at = self.data.len() as u32;
                self.data.extend(&s[..]);
                self.data.push(0);
                (R::Text(at), Ty::Int(1, true).ptr())
            }
            E::Name(n) => self.name(n)?,
            E::Un(op, a) => {
                let (r, t) = self.expr(a)?;
                let t = match *op {
                    calc::DEREF => target(&t).unwrap_or(t),
                    calc::ADDR => if let Ty::Array(e, _) = &t { (**e).clone().ptr() } else { t.ptr() },
                    calc::NOT => INT,
                    _ => t,
                };
                (R::Un(*op, r.into()), t)
            }
            E::Bin(op, a, b) => {
                let (x, t) = self.expr(a)?;
                let (y, u) = self.expr(b)?;
                let t = match *op {
                    calc::INDEX => target(&t).unwrap_or(t),
                    calc::EQ..=calc::OR => INT,
                    calc::SET..=calc::SET_LAST => t,
                    _ if target(&t).is_some() => t,
                    _ if target(&u).is_some() || u == Ty::Float => u,
                    _ => t,
                };
                (R::Bin(*op, x.into(), y.into()), t)
            }
            E::Cond(c, a, b) => {
                let c = self.expr(c)?.0;
                let (a, t) = self.expr(a)?;
                let b = self.expr(b)?.0;
                (R::Cond(c.into(), a.into(), b.into()), t)
            }
            E::Cast(t, a) => { let a = self.expr(a)?.0; (R::Cast(Raw { kind: t.kind()?, size: 0 }, a.into()), t.clone()) }
            E::Member(arrow, a, n) => {
                let (r, t) = self.expr(a)?;
                // the name of an array can stand for its first element
                let s = if *arrow || matches!(t, Ty::Array(..)) { target(&t).ok_or_else(|| format!("->{n} needs a pointer"))? } else { t };
                let f = self.types.field(&s, n).ok_or_else(|| format!("{} has no member {n}", if let Ty::Struct(s) = &s { &self.types.structs[*s].name } else { "this value" }))?;
                let off = u16::try_from(f.off).map_err(|_| "a structure is too large")?;
                (R::Member(*arrow, r.into(), self.types.raw(&f.ty)?, off), f.ty.clone())
            }
            E::Call(n, a) => {
                let (to, a, t) = self.args(n, a)?;
                let t = t.unwrap_or(Ty::Void);
                let raw = match to { Target::Host(_) => self.types.raw(&t)?, _ => self.result(&t)? };
                (R::Call(to, a, raw), t)
            }
            E::Thread(n, a) => { let (to, a, _) = self.args(n, a)?; (R::Thread(to, a, self.funs[n].thread), Ty::Void) }
            E::Open(a, k) => { let (a, t) = self.expr(a)?; (R::Open(a.into(), *k), t) }
        })
    }
}

/// What a pointer or an array is made of.
fn target(t: &Ty) -> Option<Ty> { match t { Ty::Ptr(t) | Ty::Array(t, _) => Some((**t).clone()), Ty::Named(_, t) => target(t), _ => None } }

impl Platform {
    pub fn named(n: &str) -> Option<Platform> {
        Some(match n { "big" => Platform { big: true, wide: false, packed: false }, "little" => Platform { big: false, wide: false, packed: false }, "big64" => Platform { big: true, wide: true, packed: true }, "little64" => Platform { big: false, wide: true, packed: true }, _ => return None })
    }
}
