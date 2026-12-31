//! Which structures there are, from the way values move and from the members that are used.

use crate::format::calc;
use crate::low::{Low, R, Raw, Target, values};
use std::collections::{BTreeMap, HashMap};

/// Something that can hold a structure or a pointer to one.
#[derive(Clone, Copy, PartialEq, Eq, Hash, Debug, PartialOrd, Ord)]
pub enum Key { Local(u32, i32), Global(u32, Raw), Ret(u32), HostRet(u16), HostArg(u16, u32), Cast(u32) }

#[derive(Default, Clone, Debug)]
pub struct Class { pub size: Option<u16>, pub fields: BTreeMap<u16, (Raw, Option<usize>)>,
    /// Structure of the list of the game, and whether anything that fits can be one.
    pub known: Option<(usize, bool)>,
    /// Places with a value in initial data.
    pub loud: std::collections::BTreeSet<u16> }

#[derive(Default)]
pub struct Classes { parent: Vec<usize>, pub all: Vec<Class>, keys: HashMap<Key, usize>, casts: u32, fun: u32, pub slot: u32 }

pub fn is_struct(kind: u8) -> bool { kind & 15 == 12 }
/// Bytes a member or variable takes; of an array, one element.
pub fn width(r: Raw, pointer: u32) -> u32 { if r.kind & 0xc0 != 0 { pointer } else { r.size as u32 } }

impl Classes {
    pub fn find(&self, mut c: usize) -> usize { while self.parent[c] != c { c = self.parent[c] } c }
    fn new_class(&mut self, size: Option<u16>) -> usize { self.parent.push(self.all.len()); self.all.push(Class { size, ..Class::default() }); self.all.len() - 1 }
    pub fn get(&self, k: Key) -> Option<usize> { self.keys.get(&k).map(|c| self.find(*c)) }
    pub fn class(&self, c: usize) -> &Class { &self.all[self.find(c)] }

    fn key(&mut self, k: Key, size: Option<u16>) -> usize {
        let c = match self.keys.get(&k) { Some(c) => self.find(*c), None => { let c = self.new_class(None); self.keys.insert(k, c); c } };
        if self.all[c].size.is_none() { self.all[c].size = size }
        c
    }

    fn end(&self, c: &Class) -> u32 { c.fields.iter().next_back().map(|(o, f)| *o as u32 + width(f.0, self.slot)).unwrap_or(0) }

    /// Is `b` a part of `a`, not only pointed to?
    fn holds(&self, a: usize, b: usize) -> bool {
        self.all[a].fields.values().any(|(r, s)| r.kind & 0xc0 == 0 && s.is_some_and(|s| { let s = self.find(s); s == b || self.holds(s, b) }))
    }

    /// Can the two be the same structure?
    fn fits(&self, a: usize, b: usize, depth: usize) -> bool {
        let (a, b) = (self.find(a), self.find(b));
        if a == b || depth > 20 { return true }
        if let (Some(x), Some(y)) = (self.all[a].known, self.all[b].known) && x.0 != y.0 { return false }
        if self.holds(a, b) || self.holds(b, a) { return false }
        let (x, y) = (&self.all[a], &self.all[b]);
        if let (Some(m), Some(n)) = (x.size, y.size) && m != n { return false }
        if x.size.is_some_and(|s| self.end(y) > s as u32) || y.size.is_some_and(|s| self.end(x) > s as u32) { return false }
        for (o, f) in &x.fields {
            if let Some(g) = y.fields.get(o) { if f.0 != g.0 { return false } if let (Some(p), Some(q)) = (f.1, g.1) && !self.fits(p, q, depth + 1) { return false } }
            else if y.fields.range(o + 1..).next().is_some_and(|(p, _)| *o as u32 + width(f.0, self.slot) > *p as u32) || y.fields.range(..o).next_back().is_some_and(|(p, g)| *p as u32 + width(g.0, self.slot) > *o as u32) { return false }
        }
        true
    }

    /// Makes two classes one, if they can be.
    pub fn join(&mut self, a: usize, b: usize) -> bool {
        let (a, b) = (self.find(a), self.find(b));
        if a == b { return true }
        if !self.fits(a, b, 0) { return false }
        self.parent[b] = a;
        let old = std::mem::take(&mut self.all[b]);
        if self.all[a].size.is_none() { self.all[a].size = old.size }
        self.all[a].known = self.all[a].known.or(old.known);
        self.all[a].loud.extend(old.loud);
        for (o, (r, c)) in old.fields {
            let top = self.find(a);
            match self.all[top].fields.get(&o).cloned() {
                None => { self.all[top].fields.insert(o, (r, c)); }
                Some((_, Some(d))) => if let Some(c) = c { self.join(d, c); }
                Some((_, None)) => {}
            }
        }
        true
    }

    /// Looks at all values of the script.
    pub fn read(&mut self, low: &Low) {
        // the sizes that are certain, before anything is joined
        fn own<'a>(e: &'a R, f: &mut dyn FnMut(&'a R)) { f(e); for p in e.parts() { own(p, f) } }
        for (n, f) in low.funs.iter().enumerate() {
            values(&f.body, &mut |e| own(e, &mut |e| match e {
                R::Local(p, r) if is_struct(r.kind) => { self.key(Key::Local(n as u32, *p), Some(r.size)); }
                R::Global(p, r) if is_struct(r.kind) => { self.key(Key::Global(*p, *r), Some(r.size)); }
                R::Call(Target::Host(h), _, r) if is_struct(r.kind) => { self.key(Key::HostRet(*h), Some(r.size)); }
                _ => {}
            }));
        }
        for (n, f) in low.funs.iter().enumerate() {
            self.fun = n as u32;
            if is_struct(f.ret.kind) { self.key(Key::Ret(n as u32), None); }
            values(&f.body, &mut |e| { self.value(e, low); });
            returns(&f.body, &mut |e| { let c = self.value_again(e); if let (Some(c), Some(r)) = (c, self.get(Key::Ret(n as u32))) { self.join(r, c); } });
        }
    }

    /// Class of a value that was looked at before; not for casts.
    fn value_again(&self, e: &R) -> Option<usize> {
        match e {
            R::Local(p, r) if is_struct(r.kind) => self.get(Key::Local(self.fun, *p)),
            R::Global(p, r) if is_struct(r.kind) => self.get(Key::Global(*p, *r)),
            R::Un(calc::ADDR | calc::DEREF, a) => self.value_again(a),
            R::Bin(calc::INDEX | 0x1f | 0x20, a, _) => self.value_again(a),
            R::Member(_, a, r, o) if is_struct(r.kind) => self.class(self.value_again(a)?).fields.get(o)?.1,
            R::Call(Target::Script(f), ..) => self.get(Key::Ret(*f)),
            R::Call(Target::Host(h), ..) => self.get(Key::HostRet(*h)),
            _ => None,
        }
    }

    fn same(&mut self, a: Option<usize>, b: Option<usize>) { if let (Some(a), Some(b)) = (a, b) { self.join(a, b); } }

    pub fn value(&mut self, e: &R, low: &Low) -> Option<usize> {
        match e {
            R::Local(p, r) if is_struct(r.kind) => Some(self.key(Key::Local(self.fun, *p), Some(r.size))),
            R::Global(p, r) if is_struct(r.kind) => Some(self.key(Key::Global(*p, *r), Some(r.size))),
            R::Un(op, a) => { let c = self.value(a, low); if matches!(*op, calc::ADDR | calc::DEREF | 1..=4) { c } else { None } }
            R::Bin(op, a, b) => {
                let (x, y) = (self.value(a, low), self.value(b, low));
                match *op {
                    calc::INDEX => x,
                    calc::SET | calc::EQ..=0x19 => { self.same(x, y); if *op == calc::SET { x } else { None } }
                    0x1f | 0x20 => if y.is_some() && x.is_some() { None } else { x.or(y) },
                    _ => None,
                }
            }
            R::Cond(a, b, c) => { self.value(a, low); let (x, y) = (self.value(b, low), self.value(c, low)); self.same(x, y); x.or(y) }
            R::Cast(r, a) => { self.value(a, low); is_struct(r.kind).then(|| { self.casts += 1; let k = Key::Cast(self.casts); self.key(k, None) }) }
            R::Member(_, a, r, o) => {
                let c = self.value(a, low)?;
                let c = self.find(c);
                let sub = match self.all[c].fields.get(o) { Some((_, s)) => *s, None => { let s = is_struct(r.kind).then(|| self.new_class(Some(r.size))); self.all[c].fields.insert(*o, (*r, s)); s } };
                sub.map(|s| self.find(s))
            }
            R::Call(to, args, _) | R::Thread(to, args, _) => {
                for (n, (a, k)) in args.iter().enumerate() {
                    let c = self.value(a, low);
                    if !is_struct(k.size as u8) { continue }
                    let p = match to { Target::Host(h) => self.key(Key::HostArg(*h, n as u32), None), Target::Script(f) => { let at = -((args.len() - n + 1) as i32 * low.slot as i32); self.key(Key::Local(*f, at), None) } };
                    self.same(Some(p), c);
                }
                let R::Call(_, _, r) = e else { return None };
                is_struct(r.kind).then(|| match to { Target::Host(h) => self.key(Key::HostRet(*h), Some(r.size)), Target::Script(f) => self.key(Key::Ret(*f), None) })
            }
            R::Open(a, _) => self.value(a, low),
            _ => None,
        }
    }

    pub fn name(&mut self, c: usize, s: usize, any: bool) { let c = self.find(c); self.all[c].known.get_or_insert((s, any)); }
    pub fn roots(&self) -> Vec<usize> { (0..self.all.len()).filter(|c| self.parent[*c] == *c).collect() }
    pub fn named(&self) -> Vec<(usize, usize)> { (0..self.all.len()).filter(|c| self.parent[*c] == *c).filter_map(|c| Some((c, self.all[c].known?.0))).collect() }

    /// Structures of the same size that do not contradict each other are one. `like`: can a class be a structure of the list?
    pub fn merge(&mut self, like: &dyn Fn(&Self, usize, usize) -> bool) {
        let roots: Vec<usize> = (0..self.all.len()).filter(|c| self.parent[*c] == *c).collect();
        let mut by: BTreeMap<u16, Vec<usize>> = BTreeMap::new();
        let mut lost = vec![];
        // those with the most members first, they decide
        let mut order = roots;
        order.sort_by_key(|c| (std::cmp::Reverse(self.all[*c].fields.len()), *c));
        for c in order {
            if self.parent[c] != c { continue }
            let Some(s) = self.all[c].size else { lost.push(c); continue };
            let v = by.entry(s).or_default();
            let open = |s: &Self, c: usize| s.all[s.find(c)].known;
            if !v.clone().into_iter().any(|d| (match (open(self, d), open(self, c)) { (Some(x), Some(y)) => x.0 == y.0, (Some(x), None) => x.1 && like(self, c, x.0), (None, Some(x)) => x.1 && like(self, d, x.0), _ => true }) && self.join(d, c)) { by.get_mut(&s).unwrap().push(c) }
        }
        // casts say nothing about the size: the smallest that has the members
        for c in lost {
            if self.parent[c] != c || self.all[c].size.is_some() { continue }
            if self.all[c].fields.is_empty() { continue }
            let v: Vec<usize> = by.values().flatten().copied().collect();
            if !v.into_iter().any(|d| self.join(d, c)) { let e = self.end(&self.all[c]) as u16; self.all[c].size = Some(e) }
        }
    }

    /// A member nothing uses is a pointer to text.
    pub fn pointer(&mut self, c: usize, at: u16) {
        let c = self.find(c);
        let end = |o: u16, w: u32| o as u32 + w.max(1);
        if let Some((o, f)) = self.all[c].fields.range(..=at).next_back() && (*o == at || f.0.kind & 0x20 != 0 && (at - o) as u32 % width(f.0, self.slot).max(1) == 0 || end(*o, width(f.0, self.slot)) > at as u32) { return }
        self.all[c].fields.insert(at, (Raw { kind: 0x83, size: 1 }, None));
    }

    pub fn loud(&mut self, c: usize, at: u16) { let c = self.find(c); self.all[c].loud.insert(at); }

    pub fn fun(&self) -> u32 { self.fun }
    pub fn restart(&mut self, fun: u32) { self.fun = fun; if fun == 0 { self.casts = 0 } }
    /// Class of the next cast in the order of `value`.
    pub fn next_cast(&mut self) -> Option<usize> { self.casts += 1; self.get(Key::Cast(self.casts)) }
}

/// The values that functions return.
fn returns<'a, D>(v: &'a [crate::low::Stmt<R, D>], f: &mut impl FnMut(&'a R)) {
    use crate::low::Stmt as S;
    for s in v {
        match s {
            S::Return(Some(e)) => f(e),
            S::If(a, b) => { for (_, a) in a { returns(a, f) } if let Some(b) = b { returns(b, f) } }
            S::While(_, a) | S::Switch(_, a) | S::DoWhile(a, _) | S::For(_, _, a) | S::Block(a) => returns(a, f),
            _ => {}
        }
    }
}
