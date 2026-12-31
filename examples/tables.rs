// groups scripts by the table of host functions they were compiled with
use cscript_tool::{format::*, low::*};
use rayon::prelude::*;
use std::collections::*;
#[global_allocator]
static MEMORY: cscript_tool::memory::Capped = cscript_tool::memory::Capped::new(350 << 20);
type Sig = (u8, u16, Vec<u16>);
fn main() {
    rayon::ThreadPoolBuilder::new().num_threads(4).build_global().unwrap();
    {
        // all versions of one game
        let d = std::env::args().skip(1).collect::<Vec<_>>();
        let files: Vec<_> = d.iter().flat_map(|d| std::fs::read_dir(d).unwrap()).map(|f| f.unwrap().path()).filter(|p| p.extension().is_some_and(|e| e == "so")).collect();
        let mut v: Vec<(String, BTreeMap<u16, Sig>)> = files.par_iter().map(|p| {
            let l = read(&Script::read(&std::fs::read(p).unwrap()).unwrap()).unwrap();
            let mut m: BTreeMap<u16, Sig> = BTreeMap::new();
            fn go(e: &R, m: &mut BTreeMap<u16, Sig>) { if let R::Call(Target::Host(h), a, r) = e && *h < 0xff00 { m.insert(*h, (r.kind, if r.kind & 15 == 12 { 0 } else { r.size }, a.iter().map(|a| a.1.size).collect())); } for p in e.parts() { go(p, m) } }
            for f in &l.funs { values(&f.body, &mut |e| go(e, &mut m)) }
            (p.to_string_lossy().into_owned(), m)
        }).collect();
        v.sort_by_key(|x| std::cmp::Reverse(x.1.len()));
        let mut t: Vec<(BTreeMap<u16, Sig>, Vec<String>)> = vec![];
        for (n, m) in v {
            // variable arguments make the count differ
            let same = |a: &Sig, b: &Sig| (a.0, a.1) == (b.0, b.1) && a.2.iter().zip(&b.2).all(|(x, y)| x == y) && (a.2.len() == b.2.len() || a.2.contains(&0) || b.2.contains(&0));
            let best = t.iter().enumerate().filter(|(_, x)| m.iter().all(|(k, s)| x.0.get(k).is_none_or(|y| same(s, y)))).map(|(i, x)| (m.keys().filter(|k| x.0.contains_key(k)).count(), i)).max_by_key(|x| (x.0, std::cmp::Reverse(x.1)));
            match best { Some((c, i)) if c > 0 || m.is_empty() => { t[i].0.extend(m); t[i].1.push(n) } _ => t.push((m, vec![n])) }
        }
        if std::env::var("ALL").is_ok() { let all = t.drain(..).flat_map(|x| x.1).collect(); t.push((BTreeMap::new(), all)) }
        // the declarations of a table, from all of its scripts
        let names: Vec<String> = std::env::var("NAMES").map(|n| n.split(',').map(str::to_string).collect()).unwrap_or_default();
        for (k, (_, f)) in t.iter().enumerate() {
            let Some(name) = names.get(k) else { println!("  {} scripts: {}", f.len(), f[0]); continue };
            write(name, f);
        }
    }
}

use cscript_tool::ast::*;
/// size, members: place, type, how often
type Shape = (BTreeMap<u32, usize>, BTreeMap<u32, BTreeMap<String, usize>>);

fn write(name: &str, files: &[String]) {
    // of a script only what its declarations say
    type Part = (usize, u32, Vec<(u32, String)>);
    let v: Vec<Vec<(Host, Vec<Part>)>> = files.par_iter().map(|f| {
        let p = cscript_tool::decomp::decompile(&Script::read(&std::fs::read(f).unwrap()).unwrap()).unwrap();
        p.items.iter().filter_map(|i| {
            let Item::Host(h) = i else { return None };
            let parts = std::iter::once(&h.ret).chain(h.params.iter().map(|p| &p.1)).enumerate().filter_map(|(k, t)| {
                let s = &p.types.structs[structure(t)?];
                Some((k, s.size, s.fields.iter().filter(|f| !f.name.starts_with("pad_")).map(|f| (f.off, word(&p.types, &f.ty))).collect()))
            }).collect();
            Some((h.clone(), parts))
        }).collect()
    }).collect();
    let mut hosts: BTreeMap<u16, (Host, usize)> = BTreeMap::new();
    let mut shapes: BTreeMap<(u16, usize), Shape> = BTreeMap::new();
    for (h, parts) in v.into_iter().flatten() {
        for (k, size, fields) in parts {
            let x = shapes.entry((h.id as u16, k)).or_default();
            *x.0.entry(size).or_default() += 1;
            for (o, w) in fields { *x.1.entry(o).or_default().entry(w).or_default() += 1 }
        }
        let e = hosts.entry(h.id as u16).or_insert((h.clone(), 0));
        e.1 += 1;
        if h.more { e.0 = h }
    }
    let mut out = String::new();
    let mut known: BTreeMap<String, String> = BTreeMap::new();
    let mut lines = vec![];
    for (id, (h, n)) in hosts.iter().filter(|h| *h.0 < 0xfffc) {
        let mut named = |k: usize, t: &Ty| -> Option<String> {
            structure(t)?;
            let (sizes, fields) = &shapes[&(*id, k)];
            let size = *sizes.iter().max_by_key(|x| x.1).unwrap().0;
            let mut b = String::new();
            let mut end = 0;
            for (o, t) in fields {
                if *o < end { continue }
                let t = t.iter().max_by_key(|x| x.1).unwrap().0;
                let (ty, z) = t.split_once('|').unwrap();
                let z: u32 = z.parse().unwrap();
                if *o + z > size { continue }
                if *o > end { b += &format!("\tchar pad_{end:x}[{}];\n", o - end) }
                b += &format!("\t{};\n", ty.replace('@', &format!("m_{o:x}")));
                end = *o + z;
            }
            if end < size { b += &format!("\tchar pad_{end:x}[{}];\n", size - end) }
            let n = known.len();
            Some(known.entry(b.clone()).or_insert_with(|| { let n = format!("S{n}"); out += &format!("struct {n} {{\n{b}}};\n\n"); n }).clone())
        };
        let ty = |t: &Ty, s: Option<String>, name: &str| -> String {
            let stars = match t { Ty::Ptr(t) if matches!(**t, Ty::Ptr(_)) => "**", Ty::Ptr(_) => "*", _ => "" };
            let base = s.unwrap_or_else(|| base(t));
            format!("{base} {stars}{name}{}", if matches!(t, Ty::Array(..)) { "[]" } else { "" }).trim_end().to_string()
        };
        let r = named(0, &h.ret);
        let mut a: Vec<String> = h.params.iter().enumerate().map(|(i, p)| { let s = named(i + 1, &p.1); ty(&p.1, s, "") }).collect();
        if h.more { a.push("...".into()) }
        lines.push(format!("host {}({}) = {id}; // {} scripts", ty(&h.ret, r, &format!("host_{id:03x}")), if a.is_empty() { "void".into() } else { a.join(", ") }, n));
    }
    std::fs::write(format!("hosts/{name}.h"), out + &lines.join("\n") + "\n").unwrap();
    println!("hosts/{name}.h: {} functions, {} structures", hosts.len(), known.len());
}

fn structure(t: &Ty) -> Option<usize> { match t { Ty::Struct(s) => Some(*s), Ty::Ptr(t) | Ty::Array(t, _) => structure(t), _ => None } }
fn base(t: &Ty) -> String {
    match t { Ty::Ptr(t) | Ty::Array(t, _) => base(t), Ty::Void => "void".into(), Ty::Int(1, true) => "char".into(), Ty::Int(1, _) => "u8".into(), Ty::Int(2, true) => "short".into(), Ty::Int(2, _) => "u16".into(), Ty::Int(4, true) => "int".into(), Ty::Int(4, _) => "u32".into(), Ty::Float => "float".into(), Ty::Enum => "enum_t".into(), Ty::Named(n, _) => n.to_string(), _ => "int".into() }
}
/// Type with `@` for the name, and its size; structures as bytes.
fn word(types: &Types, t: &Ty) -> String {
    let z = types.size(t);
    match t { Ty::Struct(_) => format!("char @[{z}]|{z}"), Ty::Array(e, n) if structure(e).is_none() => format!("{} @[{n}]|{z}", base(e)), Ty::Array(..) => format!("char @[{z}]|{z}"), Ty::Ptr(_) => format!("{} *@|{z}", if structure(t).is_some() { "void".into() } else { base(t) }), t => format!("{} @|{z}", base(t)) }
}
