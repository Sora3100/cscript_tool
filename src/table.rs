//! The functions a game offers to its scripts: `hosts/*.h`, declarations as they stand in decompiled scripts.

use crate::ast::*;
use crate::low::Raw;
use crate::parse::{Parser, Tok, lex};
use std::collections::{HashMap, HashSet};
use std::sync::OnceLock;

/// What the code tells about a function of the game: kinds of the result and of the arguments.
pub type Seen = (Raw, Vec<Vec<u8>>);

pub struct Table { pub name: &'static str, pub hosts: HashMap<u16, Host>,
    /// Functions many scripts have, by the fingerprint of their code.
    pub library: HashMap<u32, Host>, pub types: Types, pub enums: Vec<Enum> }

macro_rules! tables { ($($n:literal),*) => { &[$(($n, include_str!(concat!("../hosts/", $n, ".h")))),*] } }

/// What the language itself has.
const COMMON: &str = include_str!("../hosts/common.h");

const FILES: &[(&str, &str)] = tables!("dawn_chat", "dawn_map", "graces", "hearts_chat", "hearts_map", "ndx_chat", "ndx_map", "vesperia", "vesperia_ai", "vesperia_text");

/// `wide`: with pointers of 64 bits.
pub fn all(wide: bool) -> &'static [Table] {
    static T: [OnceLock<Vec<Table>>; 2] = [const { OnceLock::new() }; 2];
    T[wide as usize].get_or_init(|| FILES.iter().map(|(name, text)| read(name, &format!("{COMMON}{text}"), wide).unwrap_or_else(|e| panic!("hosts/{name}.h: {e}"))).collect())
}

/// Of a script no list fits.
pub fn common() -> &'static Table {
    static T: OnceLock<Table> = OnceLock::new();
    T.get_or_init(|| read("", COMMON, false).expect("hosts/common.h"))
}

pub fn read(name: &'static str, text: &str, wide: bool) -> crate::format::Res<Table> {
    let mut p = Parser::new(lex(text, Default::default())?, Default::default(), if wide { 8 } else { 4 }, wide)?;
    let (mut hosts, mut library) = (HashMap::new(), HashMap::new());
    for (i, _) in p.module()? { match i { Item::Host(h) => { hosts.insert(h.id as u16, h); } Item::Library(h) => { library.insert(h.id, h); } _ => {} } }
    Ok(Table { name, hosts, library, types: p.types, enums: p.known })
}

/// Kind as the code has it for an argument.
pub fn kind(t: &Ty) -> u8 { match t { Ty::Array(t, _) => t.kind(), t => t.kind() }.unwrap_or(0) }

impl Table {
    fn fits(&self, id: u16, s: &Seen) -> bool {
        let Some(h) = self.hosts.get(&id) else { return true };
        let ret = self.types.raw(&h.ret).ok();
        // the size of a structure is less certain than its place
        ret.is_some_and(|r| r.kind == s.0.kind) && self.takes(h, s)
    }
    fn takes(&self, h: &Host, s: &Seen) -> bool {
        s.1.iter().all(|a| (a.len() == h.params.len() || h.more && a.len() > h.params.len()) && a.iter().enumerate().all(|(i, k)| h.params.get(i).map(|p| kind(&p.1)).unwrap_or(0) == *k))
    }
}

/// The table a script was compiled with: the one that has most of its functions as the script calls them.
pub fn find(seen: &[(u16, Seen)], wide: bool) -> Option<&'static Table> {
    let own = seen.iter().filter(|s| s.0 < 0xfffc);
    let count = own.clone().count() as i32;
    // versions of a game can differ in a few of them
    all(wide).iter().map(|t| (own.clone().map(|(id, s)| if !t.hosts.contains_key(id) { 0 } else if t.fits(*id, s) { 1 } else { -10 }).sum::<i32>(), t)).filter(|x| x.0 > 0 && x.0 * 10 >= count * 5).max_by_key(|x| (x.0, std::cmp::Reverse(x.1.hosts.len()))).map(|x| x.1)
}

/// Fingerprint of a function: its code without what depends on the rest of the script.
pub fn fingerprints(s: &crate::format::Script, starts: &[u32]) -> Vec<u32> {
    use crate::format::{NONE, op};
    // the way out of a function stands in front of it
    let at: HashMap<u32, usize> = s.code.iter().enumerate().map(|(n, i)| (i.at, n)).collect();
    let starts: Vec<u32> = starts.iter().map(|a| { let n = at[a]; if n > 1 && s.code[n - 1].op == op::RET { s.code[n - 2].at } else { *a } }).collect();
    let mut n = 0;
    let mut out = vec![0x811c_9dc5u32; starts.len()];
    for i in &s.code {
        while n + 1 < starts.len() && i.at >= starts[n + 1] { n += 1 }
        if i.at < starts[n] { continue }
        let host = i.arg == Some(NONE);
        let (low, arg) = match i.op {
            op::CALL if host => (i.low, 0),
            // whether a function was known already depends on its place
            op::CALL | op::THREAD => (0, 0),
            op::GLOBAL => (i.low, 0),
            op::PUSH if i.kind & 0x80 != 0 => (0, 0),
            op::JMP | op::JZ | op::JNZ => (0, i.arg.unwrap_or(0).wrapping_sub(starts[n])),
            _ => (i.low, i.arg.unwrap_or(0)),
        };
        for b in [i.op, i.kind].into_iter().chain(low.to_le_bytes()).chain(arg.to_le_bytes()) { out[n] = (out[n] ^ b as u32).wrapping_mul(0x0100_0193) }
    }
    out
}

/// Is this the name of a list?
pub fn named(name: &str) -> bool { FILES.iter().any(|f| f.0 == name) }

/// Puts what a script uses without a declaration in front of it: functions, structures and constants of the game.
pub fn supply(toks: &mut Vec<(Tok, u32)>, game: &str) -> crate::format::Res<()> {
    let list = lex(&format!("{COMMON}{}", FILES.iter().find(|f| f.0 == game).map_or("", |f| f.1)), Default::default())?;
    // pieces of the list, and which one has a name
    let mut pieces: Vec<&[(Tok, u32)]> = vec![];
    let mut has: HashMap<Name, usize> = HashMap::new();
    let (mut from, mut depth) = (0, 0);
    for (n, (t, _)) in list.iter().enumerate() {
        match t { Tok::Op("{") => depth += 1, Tok::Op("}") => depth -= 1, Tok::Op(";") if depth == 0 => {
            let p = &list[from..=n];
            from = n + 1;
            let name = |i: usize| match p.get(i) { Some((Tok::Name(n), _)) => Some(n.clone()), _ => None };
            let names: Vec<Name> = match name(0).as_deref() {
                Some("struct") => name(1).into_iter().collect(),
                Some("typedef") => name(p.len() - 2).into_iter().collect(),
                Some("enum") => p.windows(2).filter_map(|w| match w { [(Tok::Op("{" | ","), _), (Tok::Name(n), _)] => Some(n.clone()), _ => None }).collect(),
                Some("host") => p.iter().position(|t| matches!(t.0, Tok::Op("("))).and_then(|i| name(i - 1)).into_iter().collect(),
                _ => continue,
            };
            for n in names { has.entry(n).or_insert(pieces.len()); }
            pieces.push(p);
        } _ => {} }
    }
    // what the script has itself
    let mut own: HashSet<Name> = HashSet::new();
    let (mut depth, mut list_of) = (0, false);
    for (n, (t, _)) in toks.iter().enumerate() {
        match t {
            Tok::Op("{") => { depth += 1; list_of = depth == 1 && n > 0 && (matches!(&toks[n - 1].0, Tok::Name(e) if &**e == "enum") || n > 1 && matches!(&toks[n - 2].0, Tok::Name(e) if &**e == "enum")) }
            Tok::Op("}") => { depth -= 1; list_of = false }
            Tok::Name(x) if n > 0 && match &toks[n - 1].0 { Tok::Name(_) | Tok::Op("*") => depth == 0, Tok::Op("{" | ",") => list_of, _ => false } => { own.insert(x.clone()); }
            _ => {}
        }
    }
    let mut taken = HashSet::new();
    let mut out: Vec<(Tok, u32)> = vec![];
    let mut open: Vec<Name> = toks.iter().filter_map(|t| match &t.0 { Tok::Name(n) => Some(n.clone()), _ => None }).collect();
    while let Some(n) = open.pop() {
        if own.contains(&n) { continue }
        let Some(&p) = has.get(&n) else { continue };
        if !taken.insert(p) { continue }
        for t in pieces[p] { if let Tok::Name(n) = &t.0 { open.push(n.clone()) } out.push((t.0.clone(), 0)) }
    }
    out.append(toks);
    *toks = out;
    Ok(())
}
