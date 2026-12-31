//! Whole files: script to text and back.

use crate::ast::{Item, Ty};
use crate::build::Platform;
use crate::charset::Charset;
use crate::format::{Res, Script};
pub use crate::pre::Source;
use crate::print::Printer;

const STACK: u32 = 0x800;

pub fn decompile(b: &[u8]) -> Res<String> {
    let s = Script::read(b)?;
    let m = crate::decomp::decompile(&s)?;
    let mut p = Printer::new(&m.types, m.charset);
    p.line(&(format!("#pragma cscript {}{}{} {}{}", if s.big { "big" } else { "little" }, if m.wide { "64" } else { "" }, if m.types.packed == m.wide { "" } else if m.wide { " aligned" } else { " packed" }, m.charset.name(), if s.stack == STACK { String::new() } else { format!(" stack {}", s.stack) }) + &m.table.map(|t| format!(" {t}")).unwrap_or_default()));
    if !m.types.names.is_empty() { p.out.push('\n') }
    for (n, t) in &m.types.names { if let Ty::Named(_, t) = t { let l = format!("typedef {};", p.typed(t, n)); p.line(&l) } }
    for e in &m.enums { p.out.push('\n'); p.enumeration(e) }
    let mut last = 0;
    for i in &m.items {
        if let Item::Host(h) = i && m.known.contains(&h.id) { continue }
        let kind = match i { Item::Host(_) | Item::Library(_) => 1, Item::Global(_) => 2, Item::Known(_) => 3, Item::Stray(_) => 4, Item::Func(_) => 5 };
        if kind == 5 || kind != last {
            if last < 2 && kind >= 2 { for d in &m.types.structs { p.out.push('\n'); p.structure(d) } }
            p.out.push('\n');
        }
        last = kind;
        match i {
            Item::Library(_) => {}
            Item::Host(h) => { let l = p.host(h); p.line(&l) }
            Item::Global(v) => p.global(v),
            Item::Known(f) => { let l = p.header(f) + ";"; p.line(&l) }
            Item::Stray(e) => { let l = p.expr(e) + ";"; p.line(&l) }
            Item::Func(f) => p.function(f),
        }
    }
    Ok(p.out)
}

pub fn compile(text: &str, source: Source, target: Option<Platform>) -> Res<(Vec<u8>, Vec<String>)> {
    let Some(l) = text.lines().find_map(|l| l.trim_start_matches('\u{feff}').trim_start().strip_prefix("#pragma cscript")) else { return Err("#pragma cscript is missing".into()) };
    let (mut game, mut own, mut charset, mut stack) = ("", None, Charset::default(), STACK);
    let mut w = l.split_whitespace();
    while let Some(x) = w.next() {
        if let Some(p) = Platform::named(x) { own = Some(p) }
        else if let ("packed" | "aligned", Some(p)) = (x, &mut own) { p.packed = x == "packed" }
        else if let Some(c) = Charset::named(x) { charset = c }
        else if crate::table::named(x) { game = x }
        else if x == "stack" { stack = w.next().and_then(|n| n.parse().ok()).ok_or("stack needs a number")? }
        else { return Err(format!("#pragma cscript {x} is not known")) }
    }
    let p = target.or(own).ok_or("#pragma cscript needs big, little, big64 or little64")?;
    let (t, files) = crate::pre::tokens(text, charset, source);
    let r = t.and_then(|mut t| {
        crate::table::supply(&mut t, game)?;
        let mut parser = crate::parse::Parser::new(t, charset, if p.wide { 8 } else { 4 }, p.packed)?;
        let items = parser.module()?;
        crate::build::build(&parser.types, &items, p, stack)
    });
    let (s, w) = r.map_err(|e| crate::pre::name_file(e, &files))?;
    Ok((s.write(), w.into_iter().map(|w| crate::pre::name_file(w, &files)).collect()))
}

/// Where two scripts differ first.
pub fn difference(a: &[u8], b: &[u8]) -> Option<String> {
    let (a, b) = (Script::read(a).ok()?, Script::read(b).ok()?);
    if let Some((x, y)) = a.code.iter().zip(&b.code).find(|(x, y)| x != y) { return Some(format!("the code differs at {:x}: {x:x?}, {y:x?}", x.at)) }
    if a.code.len() != b.code.len() { return Some("the code has another length".into()) }
    let n = a.data.iter().zip(&b.data).position(|(x, y)| x != y).or((a.data.len() != b.data.len()).then_some(a.data.len().min(b.data.len())))?;
    Some(format!("the data differs at {n:x}"))
}
