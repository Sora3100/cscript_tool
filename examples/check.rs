// compiles and decompiles folders of scripts and counts what goes wrong: check DIR... (EVERY=n: every nth, ONLY=text: with it in the name, SHOW=1: prints the text)
use cscript_tool::{format::Script, memory, module};
use rayon::prelude::*;
use std::collections::BTreeMap;

#[global_allocator]
static MEMORY: memory::Capped = memory::Capped::new(350 << 20);

fn check(p: &std::path::Path) -> Result<(), String> {
    let b = std::fs::read(p).map_err(|e| e.to_string())?;
    let t = module::decompile(&b)?;
    if std::env::var("SHOW").is_ok() { println!("{t}") }
    let (c, _) = module::compile(&t, Default::default(), None).map_err(|e| format!("compile: {}", e))?;
    if b != c {
        let (x, y) = (Script::read(&b)?, Script::read(&c)?);
        if let Some((a, b)) = x.code.iter().zip(&y.code).find(|(a, b)| a != b) { return Err(format!("{:x}: differs: {a:x?} {b:x?}", a.at)) }
        return Err(format!("data: differs {:x} {:x}", x.data.len(), y.data.len()));
    }
    Ok(())
}

fn main() {
    std::panic::set_hook(Box::new(|_| {}));
    rayon::ThreadPoolBuilder::new().num_threads(4).build_global().unwrap();
    for d in std::env::args().skip(1) {
        let mut files: Vec<_> = std::fs::read_dir(&d).unwrap().map(|f| f.unwrap().path()).filter(|p| p.extension().is_some_and(|e| e == "so")).collect();
        if let Ok(n) = std::env::var("EVERY") { let n: usize = n.parse().unwrap(); files = files.into_iter().step_by(n).collect() }
        if let Ok(n) = std::env::var("ONLY") { files.retain(|p| p.to_string_lossy().contains(&n)) }
        let r: Vec<_> = files.par_iter().filter_map(|p| std::panic::catch_unwind(|| check(p)).unwrap_or_else(|e| Err(format!("0: panic {}", e.downcast_ref::<String>().cloned().unwrap_or_default()))).err().map(|e| (e, p.file_name().unwrap().to_string_lossy().into_owned()))).collect();
        println!("{d}: {} of {} exact", files.len() - r.len(), files.len());
        let mut m: BTreeMap<String, (usize, String)> = BTreeMap::new();
        for (e, p) in r { let k = e.split_once(": ").map(|x| x.1.trim_start_matches("line ").trim_start_matches(|c: char| c.is_ascii_digit()).split(|c: char| c.is_ascii_digit()).next().unwrap().to_string()).unwrap_or(e.clone()); m.entry(k).or_insert((0, format!("{p}: {e}"))).0 += 1 }
        let mut m: Vec<_> = m.into_values().collect();
        m.sort_by_key(|x| std::cmp::Reverse(x.0));
        for (n, e) in m.iter().take(40) { println!("  {n} {}", &e[..e.len().min(300)]) }
    }
}
