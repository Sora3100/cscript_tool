//! Between code and C: statements as in C, with values that still have the numbers of the code.

use crate::format::{Ins, NONE, Res, Script, calc, op};
use std::collections::HashMap;

/// Type of a value in the code: kind and size.
#[derive(Clone, Copy, PartialEq, Eq, Hash, Debug, PartialOrd, Ord)]
pub struct Raw { pub kind: u8, pub size: u16 }

#[derive(Clone, PartialEq, Debug)]
pub enum R {
    /// Nothing, where C has a value: `;`
    Empty,
    /// kind, value
    Num(u8, i64),
    Float(u32),
    /// place in the data
    Text(u32),
    Local(i32, Raw),
    Global(u32, Raw),
    Un(u8, Box<R>),
    Bin(u8, Box<R>, Box<R>),
    Cond(Box<R>, Box<R>, Box<R>),
    Cast(Raw, Box<R>),
    /// through a pointer?, what of, type, place
    Member(bool, Box<R>, Raw, u16),
    /// arguments with the kinds of the parameters
    Call(Target, Vec<(R, Raw)>, Raw),
    /// known: the function was declared before
    Thread(Target, Vec<(R, Raw)>, bool),
    /// A value that no `;` ends: it stays, and the compiler left garbage
    Open(Box<R>, u32),
}

#[derive(Clone, Copy, PartialEq, Eq, Hash, Debug, PartialOrd, Ord)]
pub enum Target { Host(u16), Script(u32) }

/// Statements, with values of type `X` and declarations of type `D`.
#[derive(Clone, PartialEq, Debug)]
pub enum Stmt<X, D> {
    Decl(D),
    Expr(X),
    If(Vec<(X, Vec<Stmt<X, D>>)>, Option<Vec<Stmt<X, D>>>),
    While(X, Vec<Stmt<X, D>>),
    DoWhile(Vec<Stmt<X, D>>, X),
    For(Option<X>, Vec<X>, Vec<Stmt<X, D>>),
    Switch(X, Vec<Stmt<X, D>>),
    Case(X, Option<X>),
    Default,
    Break,
    Continue,
    Return(Option<X>),
    /// Ends the thread.
    Exit,
    Goto(u32),
    Label(u32),
    Block(Vec<Stmt<X, D>>),
}

#[derive(Clone, Copy, PartialEq, Eq, Debug)]
pub enum Role { Normal, Thread, Main, Interrupt }

#[derive(Clone, PartialEq, Debug)]
pub struct Fun { pub at: u32, pub role: Role, pub ret: Raw, pub room: u32, pub body: Vec<Stmt<R, ()>>, /// Values behind the function that belong to none: `;`
    pub after: Vec<R> }

#[derive(Clone, PartialEq, Debug, Default)]
pub struct Low { pub first: Vec<R>, pub funs: Vec<Fun>, /// Size of an argument.
    pub slot: u32 }

/// Where jumps go whose label the compiler did not find.
pub const NOWHERE: u32 = 0xdeadbeaf;

macro_rules! bail { ($($t:tt)*) => { return Err(format!($($t)*)) } }

/// Where `break`, `continue` and the cases of a switch go.
#[derive(Clone, Copy, Default)]
struct Loop { stop: Option<u32>, next: Option<u32>, switches: u32 }

struct Reader<'a> { c: &'a [Ins], at: &'a HashMap<u32, usize>, end: u32, epilogue: Option<u32>, labels: Vec<u32>, placed: Vec<u32>, slot: u32 }

fn is(i: Option<&Ins>, o: u8, k: u8) -> bool { i.is_some_and(|i| i.op == o && i.kind == k) }

pub fn read(s: &Script) -> Res<Low> {
    let c = &s.code[..];
    let end = c.last().map(|i| i.at + if i.arg.is_some() { 8 } else { 4 }).unwrap_or(0);
    let at: HashMap<u32, usize> = c.iter().enumerate().map(|(n, i)| (i.at, n)).collect();
    let starts = |n: usize| c[n].op == op::FREE && c.get(n + 1).is_some_and(|i| i.op == op::RET) || c[n].op == op::ROOM;
    let mut low = Low { slot: 4, ..Low::default() };
    if let Some(w) = c.windows(3).find(|w| w[0].op == op::CALL && w[0].kind > 0 && w[2].op == op::FREE) { low.slot = w[2].arg.unwrap() / w[0].kind as u32 }
    let mut n = 0;
    let r = Reader { c, at: &at, end, epilogue: None, labels: vec![], placed: vec![], slot: low.slot };
    while n < c.len() && !starts(n) { let (e, m) = r.expr(n)?; low.first.push(e); n = m }
    while n < c.len() {
        let from = n;
        let mut freed = None;
        let mut f = Fun { at: 0, role: Role::Normal, ret: Raw { kind: 1, size: 0 }, room: 0, body: vec![], after: vec![] };
        if c[n].op == op::FREE {
            if !starts(n) { bail!("{:x}: function expected", c[n].at) }
            f.ret = Raw { kind: c[n + 1].kind, size: c[n + 1].low };
            n += 2;
        }
        if c.get(n).map(|i| i.op) != Some(op::ROOM) { bail!("{:x}: room expected", c[n - 1].at) }
        f.room = c[n].arg.unwrap();
        f.at = c[n].at;
        if n == from {
            f.role = if f.at == s.entry || s.interrupt == NONE || f.at > s.interrupt { Role::Main } else { Role::Interrupt };
        } else { freed = c[from].arg }
        n += 1;
        let body = n;
        while n < c.len() && !starts(n) { n += 1 }
        // behind the last jump there can be `;` and signs without a value
        let mut stop = n;
        while stop > body && c[stop - 1].op == op::CALC { stop -= 1 }
        if stop == body || !matches!(c[stop - 1].op, op::END | op::JMP) { bail!("{:x}: the function has no end", f.at) }
        let last = c[stop - 1];
        let epilogue = (n > body && f.role != Role::Main && f.role != Role::Interrupt).then(|| c[from].at);
        if last.op == op::END { if f.role == Role::Normal { f.role = Role::Thread } }
        else if !(last.op == op::JMP && last.arg == epilogue && f.role == Role::Normal) { bail!("{:x}: the function ends in another way", last.at) }
        // the size is filled in by the first jump to the epilogue
        let used = f.role == Role::Normal || c[body..stop].iter().any(|i| i.op == op::JMP && i.arg == epilogue);
        if freed.is_some_and(|x| x != if used { f.room } else { 0 }) { bail!("{:x}: the sizes of the frame differ", f.at) }
        let mut r = Reader { c, at: &at, end, epilogue, labels: vec![], placed: vec![], slot: low.slot };
        f.body = r.stmts(body, stop - 1, Loop::default())?;
        if !r.labels.is_empty() {
            // once more, now that the labels are known
            r.labels.sort();
            r.labels.dedup();
            r.placed.clear();
            f.body = r.stmts(body, stop - 1, Loop::default())?;
            r.labels.sort();
            r.labels.dedup();
            if r.labels.len() != r.placed.len() { let l = r.labels.iter().find(|l| !r.placed.contains(l)).unwrap(); bail!("{:x}: a jump to {l:x}", f.at) }
        }
        let mut k = stop;
        while k < n { let (e, m) = r.expr(k)?; f.after.push(e); k = m }
        low.funs.push(f);
    }
    // of several the last one counts
    let last = |r: Role| low.funs.iter().rev().find(|f| f.role == r).map(|f| f.at).unwrap_or(NONE);
    if last(Role::Main) != s.entry || last(Role::Interrupt) != s.interrupt { bail!("the functions in the head do not exist") }
    Ok(low)
}

type S = Stmt<R, ()>;

impl Reader<'_> {
    fn addr(&self, n: usize) -> u32 { self.c.get(n).map(|i| i.at).unwrap_or(self.end) }
    fn index(&self, a: u32) -> Res<usize> { if a == self.end { Ok(self.c.len()) } else { self.at.get(&a).copied().ok_or_else(|| format!("{a:x}: a jump into an instruction")) } }
    fn jump(&self, n: usize, o: u8) -> Option<u32> { self.c.get(n).filter(|i| i.op == o)?.arg }

    fn stmts(&mut self, mut n: usize, end: usize, l: Loop) -> Res<Vec<S>> {
        let mut v = vec![];
        while n < end { self.label(n, &mut v); n = self.stmt(n, end, l, &mut v)? }
        self.label(n, &mut v);
        if n != end { bail!("{:x}: a statement goes on behind its block", self.addr(end)) }
        Ok(v)
    }

    fn label(&mut self, n: usize, v: &mut Vec<S>) {
        let a = self.addr(n);
        if self.labels.contains(&a) && !self.placed.contains(&a) { self.placed.push(a); v.push(Stmt::Label(a)) }
    }

    fn stmt(&mut self, n: usize, end: usize, l: Loop, out: &mut Vec<S>) -> Res<usize> {
        let i = self.c[n];
        match i.op {
            op::END => { out.push(Stmt::Exit); return Ok(n + 1) }
            op::JMP => {
                let to = i.arg.unwrap();
                if to == i.at + 24 && n + 3 < end && let (Some(after), Some(next)) = (self.jump(n + 1, op::JMP), self.jump(n + 2, op::JMP)) {
                    let (stop, z, k) = (self.addr(n + 1), self.index(after)?, self.index(next)?);
                    if z > end || k < n + 3 || k >= z { bail!("{:x}: do without an end", i.at) }
                    let b = self.stmts(n + 3, k, Loop { stop: Some(stop), next: Some(self.addr(n + 2)), ..l })?;
                    let (e, m) = self.expr(k)?;
                    if self.jump(m, op::JZ) != Some(after) || self.jump(m + 1, op::JMP) != Some(to) || m + 2 != z { bail!("{:x}: another kind of do", i.at) }
                    out.push(Stmt::DoWhile(b, e));
                    return Ok(z);
                }
                // loop with its condition behind two jumps
                if to == i.at + 16 && self.c[n + 1].op == op::JMP && n + 2 < end { return self.for_loop(n, end, l, out) }
                out.push(if Some(to) == l.stop { Stmt::Break } else if Some(to) == l.next { Stmt::Continue } else if Some(to) == self.epilogue { Stmt::Return(None) } else { if to != NOWHERE { self.labels.push(to) } Stmt::Goto(to) });
                return Ok(n + 1);
            }
            _ => {}
        }
        let (e, m) = self.expr(n)?;
        if let Some(to) = self.jump(m, op::JMP) && to == self.addr(m) + 16 && self.jump(m + 1, op::JMP).is_some() && (self.jump(m + 1, op::JMP) != Some(NOWHERE) || matches!(&e, R::Bin(calc::SET, a, _) if **a == R::Global(l.switches * 4, Raw { kind: 7, size: 4 }))) {
            let stop = self.addr(m + 1);
            let after = self.jump(m + 1, op::JMP).unwrap();
            if after == NOWHERE && let R::Bin(calc::SET, a, x) = &e && **a == R::Global(l.switches * 4, Raw { kind: 7, size: 4 }) {
                out.push(Stmt::Switch((**x).clone(), vec![Stmt::Goto(NOWHERE)]));
                return Ok(m + 2);
            }
            let z = self.index(after)?;
            if self.jump(m + 2, op::JZ) == Some(stop) {
                if self.jump(z - 1, op::JMP) != Some(i.at) || z > end { bail!("{:x}: while without an end", i.at) }
                let b = self.stmts(m + 3, z - 1, Loop { stop: Some(stop), next: Some(i.at), ..l })?;
                out.push(Stmt::While(e, b));
                return Ok(z);
            }
            if let R::Bin(calc::SET, a, x) = &e && **a == R::Global(l.switches * 4, Raw { kind: 7, size: 4 }) {
                if z > end || z < m + 2 { bail!("{:x}: switch without an end", i.at) }
                let b = self.switch(m + 2, z, Loop { stop: Some(stop), next: l.next, switches: l.switches + 1 })?;
                out.push(Stmt::Switch((**x).clone(), b));
                return Ok(z);
            }
        }
        if self.jump(m, op::JZ) == Some(NOWHERE) {
            out.push(Stmt::If(vec![(e, vec![])], Some(vec![Stmt::Goto(NOWHERE)])));
            return Ok(m + 1);
        }
        if self.jump(m, op::JZ).is_some() {
            let (mut arms, mut other) = (vec![], None);
            let (mut e, mut m) = (e, m);
            loop {
                let to = self.jump(m, op::JZ).unwrap();
                let x = self.index(to)?;
                if x <= m || x > end { bail!("{:x}: if that goes to {to:x}", self.addr(m)) }
                let Some(after) = self.jump(x - 1, op::JMP) else { bail!("{:x}: if without an end", self.addr(m)) };
                let z = self.index(after)?;
                if z < x || z > end { bail!("{:x}: else that goes to {after:x}", self.addr(m)) }
                arms.push((std::mem::replace(&mut e, R::Empty), self.stmts(m + 1, x - 1, l)?));
                if z == x { m = z; break }
                // `else if`: the arm in front goes to the jump that ends this one
                if let Ok((c, k)) = self.expr(x) && let Some(t) = self.jump(k, op::JZ) && self.index(t)? == z + 1 && z < end && self.jump(z, op::JMP).is_some() {
                    (e, m) = (c, k);
                    continue;
                }
                other = Some(self.stmts(x, z, l)?);
                m = z;
                break;
            }
            out.push(Stmt::If(arms, other));
            return Ok(m);
        }
        if self.epilogue.is_some() && self.jump(m, op::JMP) == self.epilogue && value(&e) && m < end {
            out.push(Stmt::Return(Some(e)));
            return Ok(m + 1);
        }
        out.push(Stmt::Expr(e));
        Ok(m)
    }

    fn for_loop(&mut self, n: usize, end: usize, l: Loop, out: &mut Vec<S>) -> Res<usize> {
        let start = self.addr(n);
        let stop = self.addr(n + 1);
        let after = self.jump(n + 1, op::JMP).unwrap();
        // the compiler gave up in the body
        let lost = after == NOWHERE;
        let z = if lost { end } else { self.index(after)? };
        if z > end || z < n { bail!("{start:x}: for that ends at {:x}", self.addr(z)) }
        let (mut cond, mut m) = (None, n + 2);
        if self.c[m].op != op::JMP {
            let (e, k) = self.expr(m)?;
            if self.jump(k, op::JZ) != Some(stop) { bail!("{start:x}: for without a test") }
            (cond, m) = (Some(e), k + 1);
        }
        let Some(body) = self.jump(m, op::JMP) else { bail!("{start:x}: for without a body") };
        let body = self.index(body)?;
        let next = self.addr(m + 1);
        let mut inc = vec![];
        m += 1;
        while self.c[m].op != op::JMP { let (e, k) = self.expr(m)?; inc.push(e); m = k }
        if self.jump(m, op::JMP) != Some(start) || body != m + 1 || !lost && self.jump(z - 1, op::JMP) != Some(next) { bail!("{start:x}: another kind of for") }
        if lost { out.push(Stmt::For(cond, inc, vec![Stmt::Goto(NOWHERE)])); return Ok(body) }
        let b = self.stmts(body, z - 1, Loop { stop: Some(stop), next: Some(next), ..l })?;
        out.push(Stmt::For(cond, inc, b));
        Ok(z)
    }

    /// Cases: a jump over the test from what is in front, then the test.
    fn switch(&mut self, mut n: usize, end: usize, l: Loop) -> Res<Vec<S>> {
        let temp = R::Global((l.switches - 1) * 4, Raw { kind: 7, size: 4 });
        let test = |s: &Self, n: usize, o: u8| -> Res<Option<(R, usize, u32)>> {
            if n >= end || s.c[n].op != op::GLOBAL { return Ok(None) }
            let (e, m) = s.expr(n)?;
            Ok(match (e, s.jump(m, op::JZ)) { (R::Bin(k, a, b), Some(to)) if k == o && *a == temp => Some((*b, m + 1, to)), _ => None })
        };
        // one test or two, the end of the tests and where they go if they fail
        let case = |s: &Self, n: usize| -> Res<Option<(S, usize, u32)>> {
            if let Some((v, m, to)) = test(s, n, calc::EQ)? { return Ok(Some((Stmt::Case(v, None), m, to))) }
            if let Some((v, m, to)) = test(s, n, calc::GE)? && let Some((w, m, t2)) = test(s, m, calc::LE)? && t2 == to { return Ok(Some((Stmt::Case(v, Some(w)), m, to))) }
            Ok(None)
        };
        let mut v = vec![];
        let mut first = true;
        let mut open: Option<u32> = None;
        while n < end {
            if open == Some(self.addr(n)) { v.push(Stmt::Default); open = None }
            let skip = !first && self.jump(n, op::JMP).is_some();
            if let Some((c, m, to)) = case(self, n + skip as usize)? && (first || skip && self.jump(n, op::JMP) == Some(self.addr(m))) {
                if !first && open.is_some() && open != Some(self.addr(n + 1)) { bail!("{:x}: a case out of order", self.addr(n)) }
                v.push(c);
                open = Some(to);
                n = m;
                first = false;
                continue;
            }
            self.label(n, &mut v);
            n = self.stmt(n, end, l, &mut v)?;
        }
        if n != end { bail!("{:x}: a statement goes on behind the switch", self.addr(end)) }
        // no case at all: what is there can only be the default
        if first && !v.is_empty() { v.insert(0, Stmt::Default) }
        if open == Some(self.addr(end)) || open.is_none() { } else { bail!("{:x}: the last case goes to {:x}", self.addr(end), open.unwrap()) }
        Ok(v)
    }

    /// One value up to its drop.
    fn expr(&self, mut n: usize) -> Res<(R, usize)> {
        let start = self.addr(n);
        let mut st: Vec<R> = vec![];
        let mut args: Vec<(R, Raw)> = vec![];
        macro_rules! pop { () => { st.pop().unwrap_or(R::Empty) } }
        loop {
            let Some(&i) = self.c.get(n) else { bail!("{start:x}: a value without an end") };
            n += 1;
            let ty = Raw { kind: i.kind, size: i.low };
            match i.op {
                op::PUSH if i.kind & 0x80 != 0 => { if ty != (Raw { kind: 0x82, size: 0 }) { bail!("{:x}: text of type {:x} {:x}", i.at, i.kind, i.low) } st.push(R::Text(i.arg.unwrap())) }
                op::PUSH => {
                    if i.arg.is_some() && i.low != if i.kind == 1 { 0 } else { 0 } { bail!("{:x}: number with {:x}", i.at, i.low) }
                    st.push(match i.kind {
                        2 | 3 if i.low > 255 => bail!("{:x}: byte with {:x}", i.at, i.low),
                        2 => R::Num(2, i.low as i64), 3 => R::Num(3, i.low as u8 as i8 as i64), 4 => R::Num(4, i.low as i64), 5 => R::Num(5, i.low as i16 as i64),
                        6 => R::Num(6, i.arg.unwrap() as i64), 7 => R::Num(7, i.arg.unwrap() as i32 as i64), 8 => R::Float(i.arg.unwrap()),
                        k => bail!("{:x}: number of type {k:x}", i.at),
                    })
                }
                op::NOP if st.len() < 2 && args.is_empty() => return Ok((R::Open(pop!().into(), (i.kind as u32) << 16 | i.low as u32), n)),
                op::LOCAL => st.push(R::Local(i.arg.unwrap() as i32, ty)),
                op::GLOBAL => st.push(R::Global(i.arg.unwrap(), ty)),
                op::CALC => {
                    if i.low != 0 && !matches!(i.kind, calc::CAST | calc::DOT | calc::ARROW) { bail!("{:x}: calc {:x} with {:x}", i.at, i.kind, i.low) }
                    match i.kind {
                        calc::DROP => {
                            let v = pop!();
                            if let Some(a) = self.c.get(n).filter(|a| a.op == op::ARG) { args.push((v, Raw { kind: a.kind, size: a.low })); n += 1; continue }
                            if !st.is_empty() || !args.is_empty() { bail!("{start:x}: {} values and {} arguments are left", st.len(), args.len()) }
                            return Ok((v, n));
                        }
                        calc::POST_INC..=calc::NOT | calc::DEREF | calc::ADDR => { let a = pop!(); st.push(R::Un(i.kind, a.into())) }
                        calc::SET..=calc::INDEX => {
                            let b = pop!();
                            // the compiler ends a value at some line ends: the operand that is missing stood behind the sign
                            let (a, b) = match st.pop() { Some(a) => (a, b), None => (b, R::Empty) };
                            st.push(R::Bin(i.kind, a.into(), b.into())) }
                        calc::CAST => { let a = pop!(); if i.low > 255 { bail!("{:x}: cast to {:x}", i.at, i.low) } st.push(R::Cast(Raw { kind: i.low as u8, size: 0 }, a.into())) }
                        calc::DOT | calc::ARROW => {
                            let a = pop!();
                            let w = i.arg.unwrap();
                            if i.low > 255 { bail!("{:x}: member of type {:x}", i.at, i.low) }
                            st.push(R::Member(i.kind == calc::ARROW, a.into(), Raw { kind: i.low as u8, size: (w >> 16) as u16 }, w as u16))
                        }
                        calc::COND => { let c = pop!(); let b = pop!(); let a = pop!(); st.push(R::Cond(a.into(), b.into(), c.into())) }
                        k => bail!("{:x}: calc {k:x}", i.at),
                    }
                }
                op::CALL | op::THREAD => {
                    let to = match (i.low, i.arg.unwrap()) { // 0 for functions that come later
                        (l, a) if a != NONE && (l == if a > i.at { 0 } else { 0xffff } || l == 0xffff && i.op == op::THREAD) => Target::Script(a), (h, NONE) => Target::Host(h), (h, a) => bail!("{:x}: call of {h:x} {a:x}", i.at) };
                    let k = i.kind as usize;
                    if args.len() < k { bail!("{:x}: {k} arguments expected", i.at) }
                    let a = args.split_off(args.len() - k);
                    let mut ty = Raw { kind: 0, size: 0 };
                    if i.op == op::CALL {
                        let Some(r) = self.c.get(n).filter(|r| r.op == op::RESULT) else { bail!("{:x}: call without a result", i.at) };
                        ty = Raw { kind: r.kind, size: r.low };
                        n += 1;
                    }
                    let known = i.low != 0;
                    if i.op == op::THREAD && !known {
                        if !is(self.c.get(n), op::NOP, 0) { bail!("{:x}: thread without a nop", i.at) }
                        n += 1;
                    }
                    if k > 0 {
                        if self.c.get(n).filter(|f| f.op == op::FREE).and_then(|f| f.arg) != Some(k as u32 * self.slot) { bail!("{:x}: arguments that stay", i.at) }
                        n += 1;
                    }
                    st.push(if i.op == op::CALL { R::Call(to, a, ty) } else { R::Thread(to, a, known) });
                }
                o => bail!("{:x}: instruction {o:x} in a value", i.at),
            }
        }
    }
}

fn value(e: &R) -> bool { !matches!(e, R::Empty) }

// ---- back to code

#[derive(Default)]
struct Writer { c: Vec<Ins>, at: u32, labels: Vec<u32>, epilogue: usize, role: Option<Role>, switches: u32, slot: u32, fun: usize, returns: bool, gotos: HashMap<u32, usize> }

#[derive(Clone, Copy, Default)]
struct Out { stop: usize, next: usize }

pub fn write(low: &Low) -> Res<(Vec<Ins>, Vec<u32>)> {
    let mut w = Writer { slot: low.slot, ..Writer::default() };
    for e in &low.first { w.drop(e) }
    // functions by their number in `low.funs`
    let starts: Vec<usize> = low.funs.iter().map(|_| w.label()).collect();
    for (n, (f, &start)) in low.funs.iter().zip(&starts).enumerate() {
        w.fun = n;
        w.gotos.clear();
        w.returns = f.role == Role::Normal;
        let free = w.c.len();
        w.epilogue = w.label();
        w.role = Some(f.role);
        w.switches = 0;
        w.place(w.epilogue);
        if matches!(f.role, Role::Normal | Role::Thread) {
            w.ins(op::FREE, 0, 0, Some(0));
            w.ins(op::RET, f.ret.kind, f.ret.size, None);
        }
        w.place(start);
        w.ins(op::ROOM, 0, 0, Some(f.room));
        w.stmts(&f.body, Out::default())?;
        if f.role == Role::Normal { w.jump(op::JMP, w.epilogue) } else { w.ins(op::END, 0, 0, None) }
        if w.returns { w.c[free].arg = Some(f.room) }
        for e in &f.after { w.drop(e) }
    }
    let to: Vec<u32> = starts.iter().map(|s| w.labels[*s]).collect();
    for i in &mut w.c {
        match i.op {
            op::JMP | op::JZ | op::JNZ => i.arg = Some(Some(w.labels[i.arg.unwrap() as usize]).filter(|a| *a != NONE).unwrap_or(NOWHERE)),
            op::CALL | op::THREAD if i.arg != Some(NONE) => i.arg = Some(*to.get(i.arg.unwrap() as usize).ok_or("a function that does not exist is called")?),
            _ => {}
        }
    }
    Ok((w.c, to))
}

impl Writer {
    fn ins(&mut self, op: u8, kind: u8, low: u16, arg: Option<u32>) { self.c.push(Ins { at: self.at, op, kind, low, arg }); self.at += if arg.is_some() { 8 } else { 4 } }
    fn label(&mut self) -> usize { self.labels.push(NONE); self.labels.len() - 1 }
    fn named(&mut self, l: u32) -> usize { if let Some(x) = self.gotos.get(&l) { *x } else { let x = self.label(); self.gotos.insert(l, x); x } }
    fn place(&mut self, l: usize) { self.labels[l] = self.at }
    fn jump(&mut self, o: u8, l: usize) { self.ins(o, 0, 0, Some(l as u32)) }

    fn stmts(&mut self, v: &[S], o: Out) -> Res<()> { v.iter().try_for_each(|s| self.stmt(s, o)) }

    fn stmt(&mut self, s: &S, o: Out) -> Res<()> {
        match s {
            Stmt::Decl(_) => {}
            Stmt::Block(v) => self.stmts(v, o)?,
            Stmt::Expr(e) => self.drop(e),
            Stmt::If(arms, Some(o)) if o[..] == [Stmt::Goto(NOWHERE)] && arms.len() == 1 && arms[0].1.is_empty() => { let l = self.label(); self.drop(&arms[0].0); self.jump(op::JZ, l) }
            Stmt::If(arms, other) => {
                let mut end = None;
                for (c, a) in arms {
                    let (no, next) = (self.label(), self.label());
                    self.drop(c);
                    self.jump(op::JZ, no);
                    self.stmts(a, o)?;
                    if let Some(e) = end { self.place(e) }
                    self.jump(op::JMP, next);
                    self.place(no);
                    end = Some(next);
                }
                if let Some(b) = other { self.stmts(b, o)? }
                if let Some(e) = end { self.place(e) }
            }
            Stmt::While(c, b) => {
                let next = self.label();
                self.place(next);
                self.drop(c);
                let (stop, end) = self.gate();
                self.jump(op::JZ, stop);
                self.stmts(b, Out { stop, next })?;
                self.jump(op::JMP, next);
                self.place(end);
            }
            Stmt::DoWhile(b, c) => {
                let (body, stop, next, end, test) = (self.label(), self.label(), self.label(), self.label(), self.label());
                self.jump(op::JMP, body);
                self.place(stop);
                self.jump(op::JMP, end);
                self.place(next);
                self.jump(op::JMP, test);
                self.place(body);
                self.stmts(b, Out { stop, next })?;
                self.place(test);
                self.drop(c);
                self.jump(op::JZ, end);
                self.jump(op::JMP, body);
                self.place(end);
            }
            Stmt::For(c, i, b) => {
                let (start, body, next) = (self.label(), self.label(), self.label());
                self.place(start);
                let (stop, end) = self.gate();
                if let Some(c) = c { self.drop(c); self.jump(op::JZ, stop) }
                self.jump(op::JMP, body);
                self.place(next);
                for i in i { self.drop(i) }
                self.jump(op::JMP, start);
                self.place(body);
                if b[..] == [Stmt::Goto(NOWHERE)] { return Ok(()) }
                self.stmts(b, Out { stop, next })?;
                self.jump(op::JMP, next);
                self.place(end);
            }
            Stmt::Switch(e, b) => {
                let temp = R::Global(self.switches * 4, Raw { kind: 7, size: 4 });
                self.drop(&R::Bin(calc::SET, temp.clone().into(), e.clone().into()));
                let (stop, end) = self.gate();
                if b[..] == [Stmt::Goto(NOWHERE)] { return Ok(()) }
                self.switches += 1;
                let mut fail = None;
                let mut first = true;
                for s in b {
                    match s {
                        Stmt::Case(a, z) => {
                            let body = self.label();
                            if !std::mem::take(&mut first) { self.jump(op::JMP, body) }
                            if let Some(f) = fail.take() { self.place(f) }
                            let f = self.label();
                            let one = |w: &mut Self, k: u8, v: &R| { w.drop(&R::Bin(k, temp.clone().into(), v.clone().into())); w.jump(op::JZ, f) };
                            if let Some(z) = z { one(self, calc::GE, a); one(self, calc::LE, z) } else { one(self, calc::EQ, a) }
                            self.place(body);
                            fail = Some(f);
                        }
                        Stmt::Default => if let Some(f) = fail.take() { self.place(f) },
                        s => self.stmt(s, Out { stop, next: o.next })?,
                    }
                }
                if let Some(f) = fail { self.place(f) }
                self.switches -= 1;
                self.place(end);
            }
            Stmt::Case(..) | Stmt::Default => return Err("case outside of a switch".into()),
            Stmt::Break => if o.stop == 0 { return Err("break outside of a loop".into()) } else { self.jump(op::JMP, o.stop) },
            Stmt::Continue => if o.next == 0 { return Err("continue outside of a loop".into()) } else { self.jump(op::JMP, o.next) },
            Stmt::Exit => self.ins(op::END, 0, 0, None),
            Stmt::Return(e) => {
                if matches!(self.role, Some(Role::Main | Role::Interrupt)) { return Err("return where only exit is possible".into()) }
                if let Some(e) = e { self.drop(e) }
                self.returns = true;
                self.jump(op::JMP, self.epilogue) }
            Stmt::Goto(NOWHERE) => { let l = self.label(); self.jump(op::JMP, l) }
            Stmt::Goto(l) => { let l = self.named(*l); self.jump(op::JMP, l) }
            Stmt::Label(l) => { let l = self.named(*l); self.place(l) }
        }
        Ok(())
    }

    /// The two jumps at the start of loops: the first goes on, the second one is where `break` goes.
    fn gate(&mut self) -> (usize, usize) {
        let (go, stop, end) = (self.label(), self.label(), self.label());
        self.jump(op::JMP, go);
        self.place(stop);
        self.jump(op::JMP, end);
        self.place(go);
        (stop, end)
    }

    fn drop(&mut self, e: &R) { self.expr(e); if !matches!(e, R::Open(..)) { self.ins(op::CALC, calc::DROP, 0, None) } }

    fn expr(&mut self, e: &R) {
        match e {
            R::Empty => {}
            R::Num(k, v) => match k { 2 | 3 => self.ins(op::PUSH, *k, *v as u8 as u16, None), 4 | 5 => self.ins(op::PUSH, *k, *v as u16, None), _ => self.ins(op::PUSH, *k, 0, Some(*v as u32)) },
            R::Float(b) => self.ins(op::PUSH, 8, 0, Some(*b)),
            R::Text(p) => self.ins(op::PUSH, 0x82, 0, Some(*p)),
            R::Local(p, t) => self.ins(op::LOCAL, t.kind, t.size, Some(*p as u32)),
            R::Global(p, t) => self.ins(op::GLOBAL, t.kind, t.size, Some(*p)),
            R::Un(k, a) => { self.expr(a); self.ins(op::CALC, *k, 0, None) }
            R::Open(a, k) => { self.expr(a); self.ins(op::NOP, (*k >> 16) as u8, *k as u16, None) }
            R::Bin(k, a, b) => { self.expr(a); self.expr(b); self.ins(op::CALC, *k, 0, None) }
            R::Cond(a, b, c) => { self.expr(a); self.expr(b); self.expr(c); self.ins(op::CALC, calc::COND, 0, None) }
            R::Cast(t, a) => { self.expr(a); self.ins(op::CALC, calc::CAST, t.kind as u16, None) }
            R::Member(arrow, a, t, p) => { self.expr(a); self.ins(op::CALC, if *arrow { calc::ARROW } else { calc::DOT }, t.kind as u16, Some((t.size as u32) << 16 | *p as u32)) }
            R::Call(to, a, _) | R::Thread(to, a, _) => {
                for (a, t) in a { self.drop(a); self.ins(op::ARG, t.kind, t.size, None) }
                let (l, p) = match to { Target::Host(h) => (*h, NONE), Target::Script(f) => (if match e { R::Thread(.., known) => *known, _ => *f as usize <= self.fun } { 0xffff } else { 0 }, *f) };
                self.ins(if let R::Call(..) = e { op::CALL } else { op::THREAD }, a.len() as u8, l, Some(p));
                if let R::Call(_, _, t) = e { self.ins(op::RESULT, t.kind, t.size, None) }
                if let R::Thread(.., false) = e { self.ins(op::NOP, 0, 0, None) }
                if !a.is_empty() { self.ins(op::FREE, 0, 0, Some(a.len() as u32 * self.slot)) }
            }
        }
    }
}

/// Calls all values of a statement and of those inside of it.
pub fn values<'a>(v: &'a [S], f: &mut impl FnMut(&'a R)) {
    for s in v {
        match s {
            Stmt::Expr(e) | Stmt::Return(Some(e)) => f(e),
            Stmt::If(a, b) => { for (e, a) in a { f(e); values(a, f) } if let Some(b) = b { values(b, f) } }
            Stmt::While(e, a) | Stmt::Switch(e, a) => { f(e); values(a, f) }
            Stmt::DoWhile(a, e) => { values(a, f); f(e) }
            Stmt::For(c, i, a) => { if let Some(c) = c { f(c) } i.iter().for_each(&mut *f); values(a, f) }
            Stmt::Block(a) => values(a, f),
            Stmt::Case(a, b) => { f(a); if let Some(b) = b { f(b) } }
            _ => {}
        }
    }
}

/// The same with values that can be changed.
pub fn values_mut(v: &mut [S], f: &mut impl FnMut(&mut R)) {
    for s in v {
        match s {
            Stmt::Expr(e) | Stmt::Return(Some(e)) => f(e),
            Stmt::If(a, b) => { for (e, a) in a { f(e); values_mut(a, f) } if let Some(b) = b { values_mut(b, f) } }
            Stmt::While(e, a) | Stmt::Switch(e, a) => { f(e); values_mut(a, f) }
            Stmt::DoWhile(a, e) => { values_mut(a, f); f(e) }
            Stmt::For(c, i, a) => { if let Some(c) = c { f(c) } i.iter_mut().for_each(&mut *f); values_mut(a, f) }
            Stmt::Block(a) => values_mut(a, f),
            Stmt::Case(a, b) => { f(a); if let Some(b) = b { f(b) } }
            _ => {}
        }
    }
}

impl R {
    /// The values this one is made of.
    pub fn parts_mut(&mut self) -> Vec<&mut R> {
        match self {
            R::Un(_, a) | R::Open(a, _) | R::Cast(_, a) | R::Member(_, a, ..) => vec![a],
            R::Bin(_, a, b) => vec![a, b],
            R::Cond(a, b, c) => vec![a, b, c],
            R::Call(_, a, _) | R::Thread(_, a, _) => a.iter_mut().map(|a| &mut a.0).collect(),
            _ => vec![],
        }
    }
    pub fn parts(&self) -> Vec<&R> {
        match self {
            R::Un(_, a) | R::Open(a, _) | R::Cast(_, a) | R::Member(_, a, ..) => vec![a],
            R::Bin(_, a, b) => vec![a, b],
            R::Cond(a, b, c) => vec![a, b, c],
            R::Call(_, a, _) | R::Thread(_, a, _) => a.iter().map(|a| &a.0).collect(),
            _ => vec![],
        }
    }
}

/// Calls of functions by address become calls by number.
pub fn number(low: &mut Low) -> Res<()> {
    let n: HashMap<u32, u32> = low.funs.iter().enumerate().map(|(n, f)| (f.at, n as u32)).collect();
    let mut bad = None;
    fn go(e: &mut R, n: &HashMap<u32, u32>, bad: &mut Option<u32>) {
        if let R::Call(Target::Script(a), ..) | R::Thread(Target::Script(a), ..) = e { match n.get(a) { Some(x) => *a = *x, None => *bad = Some(*a) } }
        for p in e.parts_mut() { go(p, n, bad) }
    }
    for f in &mut low.funs { values_mut(&mut f.body, &mut |e| go(e, &n, &mut bad)) }
    match bad { Some(a) => Err(format!("a call of {a:x}, where no function starts")), None => Ok(()) }
}
