//! C source text.

use crate::ast::*;
use crate::charset::Charset;
use crate::format::calc;
use crate::low::Role;
use std::fmt::Write;

pub struct Printer<'a> { pub types: &'a Types, pub out: String, indent: usize, /// How text is stored.
    pub charset: Charset }

const WIDTH: usize = 130;

/// Best place to split a line that is longer than `room`: outside of as many parentheses as possible, as late as possible.
fn split(s: &str, room: usize) -> Option<usize> {
    if s.chars().count() <= room { return None }
    let b = s.as_bytes();
    let (mut depth, mut i, mut seen) = (0, 0, 0);
    let mut best: Option<(i32, usize)> = None;
    while i < b.len() && seen < room {
        match b[i] {
            b'"' => { i += 1; seen += 1; while i < b.len() && b[i] != b'"' { if b[i] == b'\\' { i += 1; seen += 1 } if b[i] & 0xc0 != 0x80 { seen += 1 } i += 1 } }
            b'(' | b'[' | b'{' => depth += 1,
            b')' | b']' | b'}' => depth -= 1,
            _ => {}
        }
        // behind a comma, in front of && and ||
        let at = if b[i] == b',' { i + 1 } else if s.is_char_boundary(i) && (s[i..].starts_with("&& ") || s[i..].starts_with("|| ")) { i } else { 0 };
        if at > 0 && at < b.len() && seen < room && (at > room / 3 || best.is_none()) && best.is_none_or(|x| depth <= x.0 || x.1 <= room / 3) { best = Some((depth, at)) }
        if b[i] & 0xc0 != 0x80 { seen += 1 }
        i += 1;
    }
    best.map(|x| x.1).filter(|n| s[*n..].trim().len() > 3)
}

/// Text and binding strength of the operations with two values.
pub const BINARY: [(u8, &str, u8); 29] = [
    (0x09, "=", 1), (0x0a, "+=", 1), (0x0b, "-=", 1), (0x0c, "*=", 1), (0x0d, "/=", 1), (0x0e, "%=", 1), (0x0f, "&=", 1), (0x10, "|=", 1), (0x11, "^=", 1), (0x12, "<<=", 1), (0x13, ">>=", 1),
    (0x1b, "||", 3), (0x1a, "&&", 4), (0x22, "|", 5), (0x23, "^", 6), (0x21, "&", 7), (0x14, "==", 8), (0x15, "!=", 8),
    (0x16, "<=", 9), (0x17, ">=", 9), (0x18, ">", 9), (0x19, "<", 9), (0x24, "<<", 10), (0x25, ">>", 10), (0x1f, "+", 11), (0x20, "-", 11), (0x1c, "*", 12), (0x1d, "/", 12), (0x1e, "%", 12),
    // no more
];

pub fn base(t: &Ty) -> &'static str {
    match t {
        Ty::Int(1, true) => "char", Ty::Int(1, false) => "u8", Ty::Int(2, true) => "short", Ty::Int(2, false) => "u16", Ty::Int(4, true) => "int", Ty::Int(4, false) => "u32",
        Ty::Int(_, true) => "s64", Ty::Int(_, false) => "u64", Ty::Float => "float", Ty::Double => "double", Ty::Enum => "enum_t", _ => "void",
    }
}

impl<'a> Printer<'a> {
    pub fn new(types: &'a Types, charset: Charset) -> Self { Printer { types, out: String::new(), indent: 0, charset } }

    /// `int *x[3]`: type around a name.
    pub fn typed(&self, t: &Ty, name: &str) -> String {
        let named = |t: &str| if name.is_empty() { t.to_string() } else { format!("{t} {name}") };
        match t {
            Ty::Struct(s) => named(&self.types.structs[*s].name),
            Ty::Ptr(t) => self.typed(t, &format!("*{name}")),
            Ty::Named(n, _) => named(n),
            Ty::Array(t, n) => self.typed(t, &if *n == u32::MAX { format!("{name}[]") } else { format!("{name}[{n}]") }),
            t => named(base(t)),
        }
    }

    pub fn line(&mut self, s: &str) {
        let mut rest = s;
        let mut more = 0;
        // long lines go on in the next one
        loop {
            for _ in 0..self.indent + more { self.out.push('\t') }
            let Some(n) = (if s.starts_with('#') { None } else { split(rest, WIDTH.saturating_sub((self.indent + more) * 4).max(40)) }) else { break };
            self.out.push_str(rest[..n].trim_end());
            self.out.push('\n');
            rest = rest[n..].trim_start();
            more = 2;
        }
        self.out.push_str(rest);
        self.out.push('\n');
    }

    pub fn quote(&self, b: &[u8]) -> String { quote(b, self.charset) }

    /// Global variable; lists of lists get a line for each part.
    pub fn global(&mut self, v: &Var) {
        if let Some(Init::List(l)) = &v.init && self.list(l).len() > 120 {
            let t = self.typed(&v.ty, &v.name);
            self.line(&format!("{t} = {{"));
            self.items(l);
            self.line("};");
        } else { let l = self.var(v); self.line(&l) }
    }

    fn items(&mut self, l: &[Init]) {
        self.indent += 1;
        let mut row = String::new();
        for i in l {
            let s = self.init(i);
            if let Init::List(v) = i {
                if !row.is_empty() { let r = std::mem::take(&mut row); self.line(r.trim_end()) }
                if s.len() > 160 { self.line("{"); self.items(v); self.line("},") } else { self.line(&(s + ",")) }
                continue;
            }
            if row.len() + s.len() > 118 { let r = std::mem::take(&mut row); self.line(r.trim_end()) }
            row += &s;
            row += ", ";
        }
        if !row.is_empty() { self.line(row.trim_end()) }
        self.indent -= 1;
    }

    pub fn enumeration(&mut self, e: &Enum) {
        self.line(&format!("enum {} {{", e.name));
        self.indent += 1;
        for (n, v) in &e.values { self.line(&format!("{n} = {v},")) }
        self.indent -= 1;
        self.line("};");
    }

    pub fn structure(&mut self, s: &StructDef) {
        if s.fields.is_empty() { self.line(&format!("struct {};", s.name)); return }
        self.line(&format!("struct {} {{", s.name));
        self.indent += 1;
        for f in &s.fields { let l = self.typed(&f.ty, &f.name) + ";"; self.line(&l) }
        self.indent -= 1;
        self.line("};");
    }

    fn params(&self, p: &[(Name, Ty)], more: bool) -> String {
        let mut v: Vec<String> = p.iter().map(|(n, t)| self.typed(t, n)).collect();
        if more { v.push("...".into()) }
        if v.is_empty() { "void".into() } else { v.join(", ") }
    }

    pub fn header(&self, f: &Func) -> String {
        let r = match f.role { Role::Thread => "thread ", Role::Interrupt => "interrupt ", _ => "" };
        r.to_string() + &self.typed(&f.ret, &format!("{}({})", f.name, self.params(&f.params, false)))
    }

    pub fn host(&self, h: &Host) -> String { format!("host {} = {};", self.typed(&h.ret, &format!("{}({})", h.name, self.params(&h.params, h.more))), h.id) }

    pub fn function(&mut self, f: &Func) {
        let h = self.header(f);
        let start = self.out.len();
        self.line(&format!("{h} {{"));
        let body = self.out.len();
        self.stmts(&f.body);
        // a function that only calls another one takes one line
        let call = match &f.body[..] { [] => true, [Stmt::Expr(e) | Stmt::Return(Some(e))] => { let mut e = e; while let E::Cast(_, x) = e { e = x } matches!(e, E::Call(..)) } _ => false };
        let text = self.out[body..].trim();
        if call && !text.contains(['\n', '#']) && h.chars().count() + text.chars().count() + 6 <= WIDTH {
            let l = if text.is_empty() { format!("{h} {{}}\n") } else { format!("{h} {{ {text} }}\n") };
            self.out.truncate(start);
            self.out.push_str(&l);
            return;
        }
        self.line("}");
    }

    fn stmts(&mut self, v: &[Stmt]) {
        self.indent += 1;
        let mut i = 0;
        let mut from = self.out.len();
        while i < v.len() {
            // space behind blocks
            let last = self.out[from..].trim_end();
            let block = last.ends_with('}') && last.contains('\n');
            if i > 0 && block && !matches!(v[i], Stmt::Case(..) | Stmt::Default | Stmt::Break | Stmt::Label(_)) { self.out.push('\n') }
            from = self.out.len();
            // the assignment in front of a loop belongs to it
            if let (Stmt::Expr(E::Bin(calc::SET, a, _)), Some(Stmt::For(cond, inc, body))) = (&v[i], v.get(i + 1)) && inc.iter().any(|e| changes(e, a)) {
                let init = match &v[i] { Stmt::Expr(e) => self.prec(e, 1), _ => unreachable!() };
                self.for_loop(&init, cond, inc, body);
                i += 2;
                continue;
            }
            self.stmt(&v[i]);
            i += 1;
        }
        self.indent -= 1;
    }

    fn for_loop(&mut self, init: &str, cond: &Option<E>, inc: &[E], body: &[Stmt]) {
        let c = cond.as_ref().map(|e| format!(" {}", self.expr(e))).unwrap_or_default();
        let i = if inc.is_empty() { String::new() } else { format!(" {}", self.args(inc)) };
        let l = format!("for ({init};{c};{i}) {{");
        self.line(&l);
        self.stmts(body);
        self.line("}");
    }

    fn init(&self, i: &Init) -> String { match i { Init::Expr(e @ E::Open(..)) => self.expr(e), Init::Expr(e) => self.prec(e, 1), Init::List(v) => self.list(v) } }
    fn list(&self, v: &[Init]) -> String { format!("{{{}}}", v.iter().map(|i| self.init(i)).collect::<Vec<_>>().join(", ")) }

    pub fn var(&self, v: &Var) -> String {
        let t = format!("{}{}", if v.fixed { "static " } else { "" }, self.typed(&v.ty, &v.name));
        match &v.init { Some(i) => format!("{t} = {};", self.init(i)), None => t + ";" }
    }

    fn stmt(&mut self, s: &Stmt) {
        let l = match s {
            Stmt::Decl(v) => self.var(v),
            Stmt::Block(v) => {
                if let [Stmt::Decl(d @ Var { init: Some(_), .. }), Stmt::For(cond, inc, body)] = &v[..] {
                    let init = self.var(d);
                    return self.for_loop(init.trim_end_matches(';'), cond, inc, body);
                }
                self.line("{");
                self.stmts(v);
                "}".into()
            }
            Stmt::Expr(e) => self.expr(e) + ";",
            Stmt::Return(None) => "return;".into(),
            Stmt::Return(Some(e)) => format!("return {};", self.prec(e, matches!(e, E::Empty) as u8)),
            Stmt::Exit => "exit;".into(),
            Stmt::If(arms, els) => {
                if let ([(c, b)], Some(o)) = (&arms[..], els) && b.is_empty() && o[..] == [Stmt::Goto(crate::low::NOWHERE)] {
                    let l = format!("if ({}); else goto nowhere;", self.expr(c));
                    self.line(&l);
                    return;
                }
                for (i, (c, b)) in arms.iter().enumerate() {
                    let l = format!("{}if ({}) {{", if i > 0 { "} else " } else { "" }, self.expr(c));
                    self.line(&l);
                    self.stmts(b);
                }
                if let Some(b) = els { self.line("} else {"); self.stmts(b) }
                "}".into()
            }
            Stmt::While(c, b) => { let l = format!("while ({}) {{", self.expr(c)); self.line(&l); self.stmts(b); "}".into() }
            Stmt::For(cond, inc, body) => return self.for_loop("", cond, inc, body),
            Stmt::DoWhile(b, c) => { self.line("do {"); self.stmts(b); format!("}} while ({});", self.expr(c)) }
            Stmt::Switch(e, b) if b[..] == [Stmt::Goto(crate::low::NOWHERE)] => format!("switch ({}) goto nowhere;", self.expr(e)),
            Stmt::Switch(e, b) => { let l = format!("switch ({}) {{", self.expr(e)); self.line(&l); self.stmts(b); "}".into() }
            Stmt::Case(lo, hi) => {
                self.indent -= 1;
                let l = match hi { Some(h) => format!("case {} ... {}:", self.prec(lo, 2), self.prec(h, 2)), None => format!("case {}:", self.prec(lo, 2)) };
                self.line(&l);
                self.indent += 1;
                return;
            }
            Stmt::Default => { self.indent -= 1; self.line("default:"); self.indent += 1; return }
            Stmt::Break => "break;".into(),
            Stmt::Continue => "continue;".into(),
            Stmt::Goto(crate::low::NOWHERE) => "goto nowhere;".into(),
            Stmt::Goto(l) => format!("goto label{l};"),
            Stmt::Label(l) => { self.indent -= 1; self.line(&format!("label{l}:")); self.indent += 1; return }
        };
        self.line(&l);
    }

    pub fn expr(&self, e: &E) -> String { self.prec(e, 0) }

    fn args(&self, v: &[E]) -> String { v.iter().map(|e| self.prec(e, 1)).collect::<Vec<_>>().join(", ") }

    fn prec(&self, e: &E, p: u8) -> String {
        let (s, q) = match e {
            E::Empty => (if p == 0 { "" } else { "()" }.into(), 15),
            E::Num(k, v) => (number(*k, *v), if *v < 0 && *k & 1 == 1 { 13 } else { 15 }),
            E::Float(b) => (float(*b), if *b >> 31 == 1 { 13 } else { 15 }),
            E::Str(s) => (self.quote(s), 15),
            E::Name(n) => (n.to_string(), 15),
            E::Un(op @ (1 | 2), a) => (format!("{}{}", self.prec(a, 14), if *op == 1 { "++" } else { "--" }), 14),
            E::Un(op, a) => {
                let o = match *op { 3 => "++", 4 => "--", calc::NEG => "-", calc::PLUS => "+", calc::NOT => "!", calc::INV => "~", calc::DEREF => "*", _ => "&" };
                let a = match **a {
                    // a negated number is not the same as a negative number
                    E::Num(..) | E::Float(_) if *op == calc::NEG => format!("({})", self.expr(a)),
                    _ => self.prec(a, 13),
                };
                // -(-x) and &&x would be read as other signs
                (if matches!(o, "-" | "+" | "&") && a.starts_with(o) { format!("{o}({a})") } else { format!("{o}{a}") }, 13)
            }
            E::Bin(calc::INDEX, a, i) => (format!("{}[{}]", self.prec(a, 14), self.prec(i, 1)), 14),
            E::Bin(op, a, b) => {
                let (_, o, q) = *BINARY.iter().find(|x| x.0 == *op).expect("operation");
                (format!("{} {o} {}", self.prec(a, if q == 1 { 13 } else { q }), self.prec(b, if q == 1 { 1 } else { q + 1 })), q)
            }
            E::Cond(c, a, b) => (format!("{} ? {} : {}", self.prec(c, 3), self.prec(a, 1), self.prec(b, 2)), 2),
            E::Cast(t, a) => (format!("({}){}", self.typed(t, ""), self.prec(a, 13)), 13),
            E::Member(arrow, a, n) => (format!("{}{}{n}", self.prec(a, 14), if *arrow { "->" } else { "." }), 14),
            E::Call(f, v) => (format!("{f}({})", self.args(v)), 14),
            E::Thread(f, v) => (format!("thread {f}({})", self.args(v)), 0),
            E::Open(a, k) => (format!("{}, __open(0x{k:x})", self.prec(a, 1)), 0),
        };
        if q < p { format!("({s})") } else { s }
    }
}

/// Does `e` give `a` another value?
fn changes(e: &E, a: &E) -> bool { match e { E::Un(1..=4, x) => **x == *a, E::Bin(calc::SET..=calc::SET_LAST, x, _) => **x == *a, _ => false } }

/// The type of a number is in the way it is written: decimal ones get the smallest signed type, hexadecimal ones the smallest unsigned one.
pub fn number(k: u8, v: i64) -> String {
    match k {
        2 => if v < 10 { format!("0x{v:x}") } else { format!("0x{v:02x}") },
        4 => format!("0x{v:0w$x}", w = if v < 0x100 { 4 } else { 3 }),
        6 => format!("0x{v:0w$x}", w = if v < 0x10000 { 8 } else { 5 }),
        k if signed(v) == k => v.to_string(),
        5 => format!("{v}S"),
        _ => format!("{v}L"),
    }
}

/// Type of a decimal number.
pub fn signed(v: i64) -> u8 { match v.abs() { 0..=126 => 3, 127..=0x7fff => 5, _ => 7 } }

pub fn float(b: u32) -> String {
    let f = f32::from_bits(b);
    if !f.is_finite() || f != 0.0 && !(1e-6..1e15).contains(&f.abs()) { return if f.is_finite() { format!("{f:e}f") } else { format!("__float(0x{b:08x})") } }
    let s = format!("{f}");
    if s.contains('.') { s + "f" } else { s + ".0f" }
}

pub fn quote(b: &[u8], charset: Charset) -> String {
    let mut o = String::from("\"");
    let mut i = 0;
    while i < b.len() {
        match charset.first(&b[i..]) {
            Some((c, n)) => {
                match c {
                    '\n' => o.push_str("\\n"), '\t' => o.push_str("\\t"), '\r' => o.push_str("\\r"),
                    '"' => o.push_str("\\\""), '\\' => o.push_str("\\\\"),
                    c if (c as u32) < 32 || c as u32 == 127 || !c.is_ascii() && (c.is_control() || c == '\u{feff}') => for b in &b[i..i + n] { let _ = write!(o, "\\{b:03o}"); },
                    c => o.push(c),
                }
                i += n;
            }
            None => { let _ = write!(o, "\\{:03o}", b[i]); i += 1 }
        }
    }
    o + "\""
}
