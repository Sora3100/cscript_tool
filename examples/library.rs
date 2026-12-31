// functions many scripts have: fingerprint, number of scripts, how many instructions, one script and address
use cscript_tool::{format::*, low, table};
use std::collections::*;
fn main() {
    let mut m: HashMap<u32, (usize, u32, String)> = HashMap::new();
    for d in std::env::args().skip(1) { for p in std::fs::read_dir(&d).unwrap().map(|f| f.unwrap().path()).filter(|p| p.extension().is_some_and(|e| e == "so")) {
        let s = Script::read(&std::fs::read(&p).unwrap()).unwrap();
        let l = low::read(&s).unwrap();
        let at: Vec<u32> = l.funs.iter().map(|f| f.at).collect();
        let Some(end) = s.code.last().map(|i| i.at) else { continue };
        let own: HashSet<(u32, u32, u32)> = table::fingerprints(&s, &at).into_iter().zip(&at).enumerate().map(|(n, (h, a))| (h, *a, at.get(n + 1).copied().unwrap_or(end) - a)).collect();
        let mut seen = HashSet::new();
        for (h, a, z) in own { if seen.insert(h) { m.entry(h).or_insert_with(|| (0, z, format!("{}\t{a:05x}", p.to_string_lossy().replace('\\', "/")))).0 += 1 } }
    } }
    let mut v: Vec<_> = m.into_iter().filter(|x| x.1.0 >= 5 && x.1.1 > 0x20).collect();
    v.sort_by_key(|x| (std::cmp::Reverse(x.1.0), x.1.2.clone()));
    for (h, (n, z, p)) in v { println!("{h:#010x}\t{n}\t{}\t{p}", z / 4) }
}
