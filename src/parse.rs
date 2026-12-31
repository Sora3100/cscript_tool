//! C source text to the program of `ast`.

use crate::ast::*;
use crate::format::{Res, calc};
use crate::low::{NOWHERE, Role};
use std::collections::HashMap;
use std::sync::Arc;

#[derive(Clone, PartialEq, Debug)]
pub enum Tok {
    Name(Name),
    /// kind in the code, value
    Num(u8, i64),
    Float(u32),
    Str(Arc<[u8]>),
    Char(u8),
    Op(&'static str),
    /// Rest of a line that starts with #.
    Hash(Arc<str>),
    End,
}

const OPS: [&str; 51] = [
    "...", ">>=", "<<=", "->", "++", "--", "&&", "||", "==", "!=", ">=", "<=", "+=", "-=",
    "*=", "/=", "%=", "&=", "|=", "^=", ">>", "<<", "+", "-", "*", "/", "%", "&", "|", "^", "~", "!", "<", ">", "=", "?", ":",
    ";", ",", ".", "(", ")", "[", "]", "{", "}", "@", "$", "`", "\\", "#",
];

/// Tokens with their line numbers.
pub fn lex(s: &str, charset: crate::charset::Charset) -> Res<Vec<(Tok, u32)>> {
    let mut out = lex_from(s, charset, 1, true)?;
    out.push((Tok::End, 1 + s.bytes().filter(|&c| c == b'\n').count() as u32));
    Ok(out)
}

/// The same for a part that starts at `line`, without the end. `fresh`: at the start of a line, where # is special.
pub fn lex_from(s: &str, charset: crate::charset::Charset, mut line: u32, mut fresh: bool) -> Res<Vec<(Tok, u32)>> {
    let b = s.as_bytes();
    let (mut i, mut out) = (0, vec![]);
    while i < b.len() {
        let c = b[i];
        if c == b'\n' { line += 1; i += 1; fresh = true; continue }
        if c.is_ascii_whitespace() || s[i..].starts_with('\u{feff}') { i += if c < 128 { 1 } else { 3 }; continue }
        if b[i..].starts_with(b"//") { while i < b.len() && b[i] != b'\n' { i += 1 } continue }
        if b[i..].starts_with(b"/*") {
            let n = s[i + 2..].find("*/").ok_or_else(|| format!("line {line}: comment without an end"))?;
            line += b[i..i + 2 + n].iter().filter(|&&c| c == b'\n').count() as u32;
            i += n + 4;
            continue;
        }
        let at = line;
        if c == b'#' && fresh {
            let e = s[i..].find('\n').map(|n| i + n).unwrap_or(b.len());
            out.push((Tok::Hash(s[i + 1..e].trim().into()), at));
            i = e;
            continue;
        }
        fresh = false;
        let t = if c.is_ascii_alphabetic() || c == b'_' {
            let e = i + b[i..].iter().take_while(|c| c.is_ascii_alphanumeric() || **c == b'_').count();
            let n = &s[i..e];
            i = e;
            Tok::Name(n.into())
        } else if c.is_ascii_digit() || c == b'.' && b.get(i + 1).is_some_and(|c| c.is_ascii_digit()) {
            number(s, &mut i).map_err(|e| format!("line {line}: {e}"))?
        } else if c == b'"' || c == b'\'' {
            let v = string(s, &mut i, c, charset).map_err(|e| format!("line {line}: {e}"))?;
            if c == b'"' { Tok::Str(v.into()) } else { let [c] = v[..] else { return Err(format!("line {line}: '...' holds one byte")) }; Tok::Char(c) }
        } else {
            let o = OPS.iter().find(|o| s[i..].starts_with(**o)).ok_or_else(|| format!("line {line}: unexpected {:?}", s[i..].chars().next().unwrap()))?;
            i += o.len();
            Tok::Op(o)
        };
        out.push((t, at));
    }
    Ok(out)
}

fn number(s: &str, i: &mut usize) -> Res<Tok> {
    let b = s.as_bytes();
    let hex = b[*i..].starts_with(b"0x") || b[*i..].starts_with(b"0X");
    let from = *i + if hex { 2 } else { 0 };
    let mut e = from;
    let mut real = false;
    while let Some(&c) = b.get(e) {
        let exp = !hex && (c == b'e' || c == b'E');
        if if hex { c.is_ascii_hexdigit() } else { c.is_ascii_digit() || c == b'.' || exp } {
            real |= c == b'.' || exp;
            e += 1;
            if exp && matches!(b.get(e), Some(b'-' | b'+')) { e += 1 }
        } else { break }
    }
    let t = &s[from..e];
    let n = b[e..].iter().take_while(|c| c.is_ascii_alphanumeric() || **c == b'_').count();
    let suffix = s[e..e + n].to_ascii_lowercase();
    *i = e + n;
    if !hex && (real || suffix == "f") {
        if !matches!(&*suffix, "" | "f") { return Err(format!("number ending in {suffix}")) }
        return Ok(Tok::Float(t.parse::<f32>().map_err(|_| format!("number {t}"))?.to_bits()));
    }
    let v = u32::from_str_radix(t, if hex { 16 } else { 10 }).map_err(|_| format!("number {t}"))?;
    let kind = match &*suffix {
        // hexadecimal numbers have the type their digits have room in
        "" if hex => match t.len() { 0..=2 => 2, 3..=4 => 4, _ => 6 },
        "" => crate::print::signed(v as i64),
        "s" if !hex && v < 0x8000 => 5,
        "l" => 7,
        "u" => 6,
        _ => return Err(format!("number ending in {suffix}")),
    };
    Ok(Tok::Num(kind, if kind == 7 { v as i32 as i64 } else { v as i64 }))
}

fn string(s: &str, i: &mut usize, end: u8, charset: crate::charset::Charset) -> Res<Vec<u8>> {
    let b = s.as_bytes();
    let mut v = vec![];
    *i += 1;
    loop {
        let Some(&c) = b.get(*i) else { return Err("text without an end".into()) };
        if c >= 128 {
            let c = s[*i..].chars().next().unwrap();
            v.extend(charset.encode(c).ok_or_else(|| format!("{c} does not exist in the text of this game"))?);
            *i += c.len_utf8();
            continue;
        }
        *i += 1;
        if c == end { return Ok(v) }
        if c == b'\n' { return Err("text without an end".into()) }
        if c != b'\\' { v.push(c); continue }
        let Some(&c) = b.get(*i) else { return Err("text without an end".into()) };
        *i += 1;
        v.push(match c {
            b'n' => b'\n', b't' => b'\t', b'r' => b'\r',
            b'0'..=b'7' => {
                let mut n = (c - b'0') as u32;
                for _ in 0..2 { if let Some(&d @ b'0'..=b'7') = b.get(*i) { n = n * 8 + (d - b'0') as u32; *i += 1 } }
                n as u8
            }
            b'x' => {
                let h = s.get(*i..*i + 2).and_then(|h| u8::from_str_radix(h, 16).ok()).ok_or("\\x needs two digits")?;
                *i += 2;
                h
            }
            c => c,
        });
    }
}

pub struct Parser {
    toks: Vec<(Tok, u32)>,
    pos: usize,
    pub types: Types,
    names: HashMap<Name, usize>,
    enums: std::collections::HashSet<Name>,
    charset: crate::charset::Charset,
    /// Members of structures that have no layout yet.
    open: HashMap<usize, Vec<(Name, Ty)>>,
    labels: HashMap<Name, u32>,
    /// The enums of the text.
    pub known: Vec<Enum>,
}

macro_rules! bail { ($($t:tt)*) => { return Err(format!($($t)*)) } }

type Params = (Vec<(Name, Ty)>, bool);

impl Parser {
    /// The names of all structures in the text are known from the start.
    pub fn new(mut toks: Vec<(Tok, u32)>, charset: crate::charset::Charset, pointer: u32, packed: bool) -> Res<Parser> {
        let (values, enums, known) = enums(&mut toks)?;
        for t in &mut toks { if let Tok::Name(n) = &t.0 && let Some(v) = values.get(n) { t.0 = Tok::Num(7, *v) } }
        let mut p = Parser { toks, pos: 0, types: Types { structs: vec![], pointer, packed, names: vec![] }, names: HashMap::new(), enums, charset, open: HashMap::new(), labels: HashMap::new(), known };
        for w in p.toks.windows(3) {
            if let [(Tok::Name(s), _), (Tok::Name(n), _), (Tok::Op("{" | ";"), _)] = w && &**s == "struct" && !p.names.contains_key(n) {
                p.names.insert(n.clone(), p.types.structs.len());
                p.types.structs.push(StructDef { name: n.clone(), ..Default::default() });
            }
        }
        Ok(p)
    }

    pub fn line(&self) -> u32 { self.toks[self.pos.min(self.toks.len() - 1)].1 }
    fn peek(&self) -> &Tok { &self.toks[self.pos].0 }
    fn ahead(&self, n: usize) -> &Tok { &self.toks[(self.pos + n).min(self.toks.len() - 1)].0 }
    fn next(&mut self) -> Tok {
        let t = self.toks[self.pos].0.clone();
        if self.pos + 1 < self.toks.len() { self.pos += 1 }
        t
    }
    fn is(&self, o: &str) -> bool { match self.peek() { Tok::Op(p) => *p == o, Tok::Name(n) => &**n == o, _ => false } }
    fn eat(&mut self, o: &str) -> bool { let r = self.is(o); if r { self.next(); } r }
    fn expect(&mut self, o: &str) -> Res<()> { if self.eat(o) { Ok(()) } else { bail!("{o} expected, found {}", self.shown()) } }
    fn shown(&self) -> String {
        match self.peek() {
            Tok::Name(n) => n.to_string(), Tok::Op(o) => o.to_string(), Tok::Num(_, v) => v.to_string(), Tok::Float(b) => crate::print::float(*b),
            Tok::Str(s) => crate::print::quote(s, self.charset), Tok::Char(_) => "a character".into(), Tok::Hash(h) => format!("#{h}"), Tok::End => "the end of the file".into(),
        }
    }
    fn name(&mut self) -> Res<Name> { if let Tok::Name(n) = self.peek() { let n = n.clone(); self.next(); Ok(n) } else { bail!("name expected, found {}", self.shown()) } }

    // ---- types

    fn base_type(&self, t: &Tok) -> Option<Ty> {
        let Tok::Name(n) = t else { return None };
        Some(match &**n {
            "void" => Ty::Void, "char" | "s8" => Ty::Int(1, true), "u8" => Ty::Int(1, false), "short" | "s16" => Ty::Int(2, true), "u16" => Ty::Int(2, false),
            "int" | "s32" => INT, "u32" => Ty::Int(4, false), "s64" => Ty::Int(8, true), "u64" => Ty::Int(8, false), "float" => Ty::Float, "double" => Ty::Double, "enum_t" => Ty::Enum,
            _ if self.enums.contains(n) => Ty::Enum,
            _ => match self.names.get(n) { Some(s) => Ty::Struct(*s), None => self.types.names.iter().find(|x| x.0 == *n)?.1.clone() },
        })
    }
    fn is_type_at(&self, n: usize) -> bool { self.base_type(self.ahead(n)).is_some() || matches!(self.ahead(n), Tok::Name(s) if matches!(&**s, "struct" | "enum")) }

    fn base(&mut self) -> Res<Ty> {
        if !self.eat("struct") { self.eat("enum"); }
        let Some(t) = self.base_type(self.peek()) else { bail!("type expected, found {}", self.shown()) };
        self.next();
        Ok(t)
    }

    /// `*x[3]` after the type's name; the name can be missing.
    fn declarator(&mut self, mut t: Ty) -> Res<(Option<Name>, Ty, Option<Params>)> {
        while self.eat("*") { t = t.ptr() }
        let name = if let Tok::Name(n) = self.peek() { let n = n.clone(); self.next(); Some(n) } else { None };
        if self.eat("[") {
            let n = if self.is("]") { u32::MAX } else { self.count()? };
            self.expect("]")?;
            return Ok((name, Ty::Array(t.into(), n), None));
        }
        if !self.eat("(") { return Ok((name, t, None)) }
        let (mut v, mut more) = (vec![], false);
        if self.is("void") && matches!(self.ahead(1), Tok::Op(")")) { self.next(); }
        while !self.eat(")") {
            if !v.is_empty() { self.expect(",")? }
            if self.eat("...") { more = true; self.expect(")")?; break }
            let b = self.base()?;
            let (n, t, f) = self.declarator(b)?;
            if f.is_some() { bail!("a function can't be a parameter") }
            v.push((n.unwrap_or_else(|| "".into()), t));
        }
        Ok((name, t, Some((v, more))))
    }

    fn number(&mut self) -> Res<i64> { match self.next() { Tok::Num(_, v) => Ok(v), _ => { self.pos -= 1; bail!("number expected, found {}", self.shown()) } } }
    fn count(&mut self) -> Res<u32> { match self.next() { Tok::Num(_, v @ 0..) => Ok(v as u32), _ => { self.pos -= 1; bail!("number expected, found {}", self.shown()) } } }

    /// Type without a name, as in a cast.
    fn abstract_type(&mut self) -> Res<Ty> {
        let b = self.base()?;
        let (n, t, f) = self.declarator(b)?;
        if n.is_some() || f.is_some() { bail!("name in a type") }
        Ok(t)
    }

    fn structure(&mut self) -> Res<()> {
        self.expect("struct")?;
        let n = self.name()?;
        self.expect("{")?;
        let mut f: Vec<(Name, Ty)> = vec![];
        while !self.eat("}") {
            let b = self.base()?;
            loop {
                let (n, t, _) = self.declarator(b.clone())?;
                let Some(n) = n else { bail!("name of a member expected") };
                if f.iter().any(|x| x.0 == n) { bail!("two members are called {n}") }
                f.push((n, t));
                if !self.eat(",") { break }
            }
            self.expect(";")?;
        }
        self.expect(";")?;
        if self.open.insert(self.names[&n], f).is_some() { bail!("struct {n} is defined twice") }
        Ok(())
    }

    /// Gives a structure its layout, those of its members first.
    fn lay_out(&mut self, i: usize) -> Res<()> {
        let Some(f) = self.open.remove(&i) else { return Ok(()) };
        for (_, t) in &f { if let Ty::Struct(s) = element(t) { self.lay_out(*s)? } }
        let mut d = StructDef { name: self.types.structs[i].name.clone(), ..Default::default() };
        for (name, ty) in f {
            let (size, off) = (self.types.size(&ty), d.size.next_multiple_of(self.types.align(&ty)));
            d.fields.push(Field { name, ty, off });
            d.size = off + size;
            self.types.structs[i] = d.clone();
        }
        d.size = d.size.next_multiple_of(self.types.align(&Ty::Struct(i)));
        self.types.structs[i] = d;
        Ok(())
    }

    /// The whole file: declarations with their lines.
    pub fn module(&mut self) -> Res<Vec<(Item, u32)>> { self.items().map_err(|e| format!("line {}: {e}", self.line())) }

    fn items(&mut self) -> Res<Vec<(Item, u32)>> {
        // names of types and structures first, they can be used before they are defined
        let mut depth = 0;
        for i in 0..self.toks.len() {
            match &self.toks[i].0 {
                Tok::Op("{") => depth += 1,
                Tok::Op("}") => depth -= 1,
                Tok::Name(n) if depth == 0 && &**n == "typedef" => {
                    self.pos = i + 1;
                    let b = self.base()?;
                    let (Some(n), t, None) = self.declarator(b)? else { bail!("name of a type expected") };
                    let t = if let Ty::Ptr(_) = t { Ty::Named(n.clone(), t.into()) } else { t };
                    self.types.names.push((n, t));
                }
                Tok::Name(n) if depth == 0 && &**n == "struct" && matches!(self.toks.get(i + 2), Some((Tok::Op("{"), _))) => { self.pos = i; self.structure()? }
                _ => {}
            }
        }
        for i in 0..self.types.structs.len() { self.lay_out(i)? }
        self.pos = 0;
        let mut out = vec![];
        while *self.peek() != Tok::End {
            let line = self.line();
            for i in self.item()? { out.push((i, line)) }
        }
        Ok(out)
    }

    fn item(&mut self) -> Res<Vec<Item>> {
        if let Tok::Hash(h) = self.peek().clone() {
            if !h.starts_with("pragma") { bail!("unknown line #{h}") }
            self.next();
            return Ok(vec![]);
        }
        if self.is("typedef") { while !self.eat(";") { self.next(); } return Ok(vec![]) }
        if self.is("struct") && matches!(self.ahead(2), Tok::Op("{" | ";")) {
            if matches!(self.ahead(2), Tok::Op(";")) { self.pos += 3; return Ok(vec![]) }
            while !self.eat("}") { self.next(); }
            self.expect(";")?;
            return Ok(vec![]);
        }
        // `;` and signs that belong to nothing
        if let Tok::Op(_) = self.peek() { let e = self.expr()?; self.expect(";")?; return Ok(vec![Item::Stray(e)]) }
        let line = self.line();
        let host = self.eat("host");
        let library = !host && self.eat("library");
        let mut role = if self.eat("thread") { Role::Thread } else if self.eat("interrupt") { Role::Interrupt } else { Role::Normal };
        self.eat("static");
        let b = self.base()?;
        let mut out = vec![];
        loop {
            let (n, t, f) = self.declarator(b.clone())?;
            let Some(name) = n else { bail!("name expected") };
            if let Some((params, more)) = f {
                if library {
                    self.expect("=")?;
                    let id = self.number()? as u32;
                    out.push(Item::Library(Host { name, id, ret: t, params, more }));
                } else if host {
                    self.expect("=")?;
                    let id = u16::try_from(self.count()?).map_err(|_| "the number of a host function must be below 65536")?;
                    out.push(Item::Host(Host { name, id: id as u32, ret: t, params, more }));
                } else {
                    if more { bail!("only host functions have ...") }
                    if &*name == "main" && role == Role::Normal { role = Role::Main }
                    let mut f = Func { name, role, ret: t, params, body: vec![], line };
                    if self.is("{") {
                        if f.params.iter().any(|p| p.0.is_empty()) { bail!("a parameter of {} has no name", f.name) }
                        self.labels.clear();
                        f.body = self.block()?;
                        out.push(Item::Func(f));
                        return Ok(out);
                    }
                    out.push(Item::Known(f));
                }
            } else {
                if host || role != Role::Normal { bail!("a function expected") }
                let init = if self.eat("=") { Some(self.init()?) } else { None };
                out.push(Item::Global(Var { ty: t, name, init, fixed: false }));
            }
            if !self.eat(",") { break }
        }
        self.expect(";")?;
        Ok(out)
    }

    // ---- statements

    fn block(&mut self) -> Res<Vec<Stmt>> {
        self.expect("{")?;
        let mut v = vec![];
        while !self.eat("}") {
            if *self.peek() == Tok::End { bail!("}} expected") }
            self.stmt(&mut v)?;
        }
        Ok(v)
    }

    /// Body of a loop or `if`: a block or one statement.
    fn inner(&mut self) -> Res<Vec<Stmt>> {
        if self.is("{") { return self.block() }
        let mut v = vec![];
        if !self.eat(";") { self.stmt(&mut v)? }
        Ok(v)
    }

    fn cond(&mut self) -> Res<E> {
        self.expect("(")?;
        let e = self.expr()?;
        self.expect(")")?;
        Ok(e)
    }

    fn is_decl(&self) -> bool { self.is("static") || self.is_type_at(0) }

    /// Variables up to the semicolon.
    fn decls(&mut self, out: &mut Vec<Stmt>) -> Res<()> {
        let fixed = self.eat("static");
        let b = self.base()?;
        loop {
            let (n, ty, f) = self.declarator(b.clone())?;
            let Some(name) = n else { bail!("name of a variable expected") };
            if f.is_some() { bail!("{name} is a function in a function") }
            let init = if self.eat("=") { Some(self.init()?) } else { None };
            out.push(Stmt::Decl(Var { ty, name, init, fixed }));
            if !self.eat(",") { return Ok(()) }
        }
    }

    fn init(&mut self) -> Res<Init> {
        if !self.eat("{") { 
            let e = self.assign()?;
            // half of the pointer to a text is garbage
            if !(self.is(",") && self.toks.get(self.pos + 1).is_some_and(|t| matches!(&t.0, Tok::Name(n) if &**n == "__open"))) { return Ok(Init::Expr(e)) }
            self.pos += 2;
            self.expect("(")?;
            let k = self.count()?;
            self.expect(")")?;
            return Ok(Init::Expr(E::Open(e.into(), k)))
        }
        let mut v = vec![];
        while !self.eat("}") {
            v.push(self.init()?);
            if !self.eat(",") { self.expect("}")?; break }
        }
        Ok(Init::List(v))
    }

    fn label(&mut self) -> Res<u32> {
        let n = self.name()?;
        if &*n == "nowhere" { return Ok(NOWHERE) }
        let k = self.labels.len() as u32;
        Ok(*self.labels.entry(n).or_insert(k))
    }

    fn stmt(&mut self, out: &mut Vec<Stmt>) -> Res<()> {
        if self.is("{") { out.push(Stmt::Block(self.block()?)); return Ok(()) }
        if self.is_decl() { self.decls(out)?; return self.expect(";") }
        if let (Tok::Name(n), Tok::Op(":")) = (self.peek().clone(), self.ahead(1)) {
            let s = if &*n == "default" { self.next(); Stmt::Default } else { Stmt::Label(self.label()?) };
            self.next();
            out.push(s);
            return Ok(());
        }
        let word = if let Tok::Name(n) = self.peek() { n.clone() } else { "".into() };
        let s = match &*word {
            "if" => {
                let mut arms = vec![];
                let mut els = None;
                loop {
                    self.next();
                    let c = self.cond()?;
                    arms.push((c, self.inner()?));
                    if !self.eat("else") { break }
                    if !self.is("if") { els = Some(self.inner()?); break }
                }
                out.push(Stmt::If(arms, els));
                return Ok(());
            }
            "while" => { self.next(); let c = self.cond()?; out.push(Stmt::While(c, self.inner()?)); return Ok(()) }
            "do" => {
                self.next();
                let b = self.inner()?;
                self.expect("while")?;
                Stmt::DoWhile(b, self.cond()?)
            }
            "for" => {
                self.next();
                self.expect("(")?;
                let mut init = vec![];
                let own = self.is_decl();
                if own { self.decls(&mut init)? } else { while !self.is(";") { init.push(Stmt::Expr(self.assign()?)); if !self.eat(",") { break } } }
                self.expect(";")?;
                let cond = if self.is(";") { None } else { Some(self.expr()?) };
                self.expect(";")?;
                let mut inc = vec![];
                while !self.is(")") { inc.push(self.assign()?); if !self.eat(",") { break } }
                self.expect(")")?;
                init.push(Stmt::For(cond, inc, self.inner()?));
                // a variable of the loop lives in a block of its own
                if own { out.push(Stmt::Block(init)) } else { out.append(&mut init) }
                return Ok(());
            }
            "switch" => { self.next(); let e = self.cond()?; let b = self.inner()?; out.push(Stmt::Switch(e, b)); return Ok(()) }
            "case" => {
                self.next();
                let lo = self.assign()?;
                let hi = if self.eat("...") { Some(self.assign()?) } else { None };
                out.push(Stmt::Case(lo, hi));
                return self.expect(":");
            }
            "break" => { self.next(); Stmt::Break }
            "continue" => { self.next(); Stmt::Continue }
            "exit" if matches!(self.ahead(1), Tok::Op(";")) => { self.next(); Stmt::Exit }
            "goto" => { self.next(); Stmt::Goto(self.label()?) }
            "return" => { self.next(); Stmt::Return(if self.is(";") { None } else { Some(self.expr()?) }) }
            _ => Stmt::Expr(self.expr()?),
        };
        out.push(s);
        self.expect(";")
    }

    // ---- expressions

    /// A value, or `value, __open(garbage)`.
    fn expr(&mut self) -> Res<E> {
        // the compiler takes nothing for a value; inside of one it is written ()
        if self.is(";") || self.is(")") { return Ok(E::Empty) }
        let e = self.assign()?;
        if !self.eat(",") { return Ok(e) }
        if !self.eat("__open") { bail!("this compiler has no operator ,") }
        self.expect("(")?;
        let k = self.count()?;
        self.expect(")")?;
        Ok(E::Open(e.into(), k))
    }

    fn assign(&mut self) -> Res<E> {
        let a = self.choice()?;
        let Tok::Op(o) = *self.peek() else { return Ok(a) };
        let Some(op) = crate::print::BINARY.iter().find(|b| b.1 == o && b.2 == 1) else { return Ok(a) };
        self.next();
        Ok(E::Bin(op.0, a.into(), self.assign()?.into()))
    }

    fn choice(&mut self) -> Res<E> {
        let c = self.binary(3)?;
        if !self.eat("?") { return Ok(c) }
        let a = self.assign()?;
        self.expect(":")?;
        Ok(E::Cond(c.into(), a.into(), self.choice()?.into()))
    }

    fn binary(&mut self, p: u8) -> Res<E> {
        let mut a = self.unary()?;
        loop {
            let Tok::Op(o) = *self.peek() else { return Ok(a) };
            let Some(b) = crate::print::BINARY.iter().find(|b| b.1 == o && b.2 > 1) else { return Ok(a) };
            if b.2 < p { return Ok(a) }
            self.next();
            a = E::Bin(b.0, a.into(), self.binary(b.2 + 1)?.into());
        }
    }

    fn unary(&mut self) -> Res<E> {
        let Tok::Op(o) = *self.peek() else {
            if self.eat("thread") { let f = self.name()?; self.expect("(")?; return Ok(E::Thread(f, self.args()?)) }
            return self.postfix();
        };
        let op = match o {
            "-" if matches!(self.ahead(1), Tok::Num(..) | Tok::Float(_)) => {
                self.next();
                return Ok(match self.next() {
                    Tok::Num(k @ (3 | 5 | 7), v) => E::Num(k, if k == 7 { (v as i32).wrapping_neg() as i64 } else { -v }),
                    Tok::Float(b) => E::Float(b ^ 1 << 31),
                    // hexadecimal numbers have no sign
                    Tok::Num(k, v) => E::Un(calc::NEG, E::Num(k, v).into()),
                    _ => unreachable!(),
                });
            }
            "(" if self.is_type_at(1) => {
                self.next();
                let t = self.abstract_type()?;
                self.expect(")")?;
                return Ok(E::Cast(t, self.unary()?.into()));
            }
            "++" => 3, "--" => 4, "-" => calc::NEG, "+" => calc::PLUS, "~" => calc::INV, "!" => calc::NOT, "*" => calc::DEREF, "&" => calc::ADDR,
            _ => return self.postfix(),
        };
        self.next();
        Ok(E::Un(op, self.unary()?.into()))
    }

    fn args(&mut self) -> Res<Vec<E>> {
        let mut v = vec![];
        while !self.eat(")") {
            if !v.is_empty() { self.expect(",")? }
            v.push(self.assign()?);
        }
        Ok(v)
    }

    fn postfix(&mut self) -> Res<E> {
        let mut e = match self.peek().clone() {
            Tok::Num(k, v) => { self.next(); E::Num(k, v) }
            Tok::Float(b) => { self.next(); E::Float(b) }
            Tok::Char(c) => { self.next(); E::Num(3, c as i8 as i64) }
            Tok::Str(s) => {
                self.next();
                let mut s = s.to_vec();
                while let Tok::Str(t) = self.peek() { s.extend(&t[..]); self.next(); }
                E::Str(s.into())
            }
            Tok::Name(n) if &*n == "__float" => {
                self.next();
                self.expect("(")?;
                let v = self.count()?;
                self.expect(")")?;
                E::Float(v)
            }
            Tok::Name(n) if &*n == "sizeof" => {
                self.next();
                self.expect("(")?;
                let t = self.abstract_type()?;
                self.expect(")")?;
                let v = self.types.size(&t) as i64;
                E::Num(crate::print::signed(v), v)
            }
            Tok::Name(n) => { self.next(); if self.eat("(") { E::Call(n, self.args()?) } else { E::Name(n) } }
            Tok::Op("(") if matches!(self.ahead(1), Tok::Op(")")) => { self.next(); self.next(); E::Empty }
            Tok::Op("(") => { self.next(); let e = self.assign()?; self.expect(")")?; e }
            _ => bail!("value expected, found {}", self.shown()),
        };
        loop {
            let Tok::Op(o) = *self.peek() else { return Ok(e) };
            if !matches!(o, "[" | "." | "->" | "++" | "--") { return Ok(e) }
            self.next();
            e = match o {
                "[" => { let i = self.assign()?; self.expect("]")?; E::Bin(calc::INDEX, e.into(), i.into()) }
                "." | "->" => E::Member(o == "->", e.into(), self.name()?),
                _ => E::Un(if o == "++" { 1 } else { 2 }, e.into()),
            };
        }
    }
}

type Enums = (HashMap<Name, i64>, std::collections::HashSet<Name>, Vec<Enum>);

/// Takes the `enum`s out of the text: name and value of their constants, and their own names.
fn enums(toks: &mut Vec<(Tok, u32)>) -> Res<Enums> {
    let mut v = Enums::default();
    let mut out = Vec::with_capacity(toks.len());
    let mut i = 0;
    while i < toks.len() {
        let named = matches!(toks.get(i + 1), Some((Tok::Name(_), _))) as usize;
        if !(matches!(&toks[i].0, Tok::Name(n) if &**n == "enum") && matches!(toks.get(i + 1 + named), Some((Tok::Op("{"), _)))) { out.push(toks[i].clone()); i += 1; continue }
        let line = toks[i].1;
        let bad = |t: Option<&(Tok, u32)>| format!("line {}: enum NAME {{ NAME = number, ... }}; expected", t.map(|t| t.1).unwrap_or(line));
        if let Tok::Name(n) = &toks[i + 1].0 { v.1.insert(n.clone()); }
        v.2.push(Enum { name: if let Tok::Name(n) = &toks[i + 1].0 { n.clone() } else { "".into() }, values: vec![] });
        i += 2 + named;
        let mut next = 0;
        while toks[i].0 != Tok::Op("}") {
            let Tok::Name(n) = toks[i].0.clone() else { return Err(bad(toks.get(i))) };
            i += 1;
            if toks[i].0 == Tok::Op("=") {
                i += 1;
                let minus = toks[i].0 == Tok::Op("-");
                if minus { i += 1 }
                let Tok::Num(_, x) = toks[i].0 else { return Err(bad(toks.get(i))) };
                next = if minus { -x } else { x };
                i += 1;
            }
            if v.0.insert(n.clone(), next as i32 as i64).is_some_and(|x| x != next) { return Err(format!("line {}: {n} is defined twice", toks[i].1)) }
            v.2.last_mut().unwrap().values.push((n, next));
            next += 1;
            if toks[i].0 == Tok::Op(",") { i += 1 } else if toks[i].0 != Tok::Op("}") { return Err(bad(toks.get(i))) }
        }
        i += 1;
        if toks.get(i).is_some_and(|t| t.0 == Tok::Op(";")) { i += 1 }
    }
    *toks = out;
    Ok(v)
}

fn element(t: &Ty) -> &Ty { if let Ty::Array(t, _) = t { element(t) } else { t } }
