//! The C program: what the decompiler writes and the parser reads.

use crate::format::Res;
use crate::low::{Raw, Role};
use std::sync::Arc;

pub type Name = Arc<str>;

#[derive(Clone, PartialEq, Eq, Hash, Debug)]
pub enum Ty {
    Void,
    /// bytes, signed
    Int(u8, bool),
    Float,
    Double,
    /// Constant of an `enum`: an int that the compiler tells from others.
    Enum,
    Ptr(Arc<Ty>),
    /// element, count (0 without one: from the initial value)
    Array(Arc<Ty>, u32),
    /// index into `Types::structs`
    Struct(usize),
    /// Name of a pointer type; its size in the code is that of the pointer.
    Named(Name, Arc<Ty>),
}

pub const INT: Ty = Ty::Int(4, true);

impl Ty {
    pub fn ptr(self) -> Ty { Ty::Ptr(self.into()) }
    /// Type of a base kind; structures have none of their own.
    pub fn of_base(k: u8) -> Option<Ty> {
        Some(match k & 15 { 1 => Ty::Void, 2 => Ty::Int(1, false), 3 => Ty::Int(1, true), 4 => Ty::Int(2, false), 5 => Ty::Int(2, true), 6 => Ty::Int(4, false), 7 => INT, 8 => Ty::Float, 9 => Ty::Int(8, false), 10 => Ty::Int(8, true), 11 => Ty::Double, 14 => Ty::Enum, _ => return None })
    }
    /// Kind in the code; there are no pointers to pointers to pointers.
    pub fn kind(&self) -> Res<u8> {
        Ok(match self {
            Ty::Void => 1, Ty::Int(n, s) => (match n { 1 => 2, 2 => 4, 4 => 6, _ => 9 }) + *s as u8, Ty::Float => 8, Ty::Double => 11, Ty::Struct(_) => 12, Ty::Enum => 14,
            Ty::Ptr(t) => match t.kind()? { k @ 0..=15 => k | 0x80, k @ 0x80..=0x8f => k & 15 | 0x40, _ => return Err("this compiler has no such pointer".into()) },
            Ty::Named(_, t) => t.kind()?,
            Ty::Array(t, _) => match t.kind()? { k if k & 0x20 == 0 => k | 0x20, _ => return Err("this compiler has no arrays of arrays".into()) },
        })
    }
}

pub type X = Box<E>;

#[derive(Clone, PartialEq, Debug)]
pub enum E {
    /// Nothing, where C has a value.
    Empty,
    /// kind of the number in the code, value
    Num(u8, i64),
    Float(u32),
    Str(Arc<[u8]>),
    Name(Name),
    /// operation as in `format::calc`
    Un(u8, X),
    Bin(u8, X, X),
    Cond(X, X, X),
    Cast(Ty, X),
    Member(bool, X, Name),
    Call(Name, Vec<E>),
    Thread(Name, Vec<E>),
    /// A value that no `;` ends, with the garbage behind it.
    Open(X, u32),
}

#[derive(Clone, PartialEq, Debug)]
pub enum Init { Expr(E), List(Vec<Init>) }

#[derive(Clone, PartialEq, Debug)]
pub struct Var { pub ty: Ty, pub name: Name, pub init: Option<Init>, pub fixed: bool }

pub type Stmt = crate::low::Stmt<E, Var>;

#[derive(Clone, PartialEq, Debug, Default)]
pub struct StructDef { pub name: Name, pub fields: Vec<Field>, pub size: u32 }
#[derive(Clone, PartialEq, Debug)]
pub struct Field { pub name: Name, pub ty: Ty, pub off: u32 }

#[derive(Clone, PartialEq, Debug)]
pub struct Func { pub name: Name, pub role: Role, pub ret: Ty, pub params: Vec<(Name, Ty)>, pub body: Vec<Stmt>, pub line: u32 }

#[derive(Clone, PartialEq, Debug)]
pub struct Host { pub name: Name, /// Number, or fingerprint of a library function.
    pub id: u32, pub ret: Ty, pub params: Vec<(Name, Ty)>, pub more: bool }

/// Named numbers.
#[derive(Clone, PartialEq, Debug)]
pub struct Enum { pub name: Name, pub values: Vec<(Name, i64)> }

/// What stands outside of functions.
#[derive(Clone, PartialEq, Debug)]
pub enum Item {
    Global(Var),
    Func(Func),
    /// A function that comes later.
    Known(Func),
    Host(Host),
    /// Only in the lists of known functions.
    Library(Host),
    Stray(E),
}

/// Types known to a script. Members follow each other without gaps.
#[derive(Clone, Default, Debug)]
pub struct Types { pub structs: Vec<StructDef>, /// Size of a pointer.
    pub pointer: u32,
    /// Nothing is aligned.
    pub packed: bool,
    /// Names of pointer types.
    pub names: Vec<(Name, Ty)> }

impl Types {
    pub fn size(&self, t: &Ty) -> u32 {
        match t {
            Ty::Void => 0, Ty::Int(n, _) => *n as u32, Ty::Double => 8, Ty::Float | Ty::Enum => 4, Ty::Ptr(_) | Ty::Named(..) => self.pointer,
            Ty::Array(e, n) => self.size(e) * n,
            Ty::Struct(s) => self.structs[*s].size,
        }
    }
    /// Variables and members start at multiples of this; one compiler does without.
    pub fn align(&self, t: &Ty) -> u32 {
        if self.packed { return 1 }
        match t { Ty::Array(e, _) => self.align(e), Ty::Struct(s) => self.structs[*s].fields.iter().map(|f| self.align(&f.ty)).max().unwrap_or(1), t => self.size(t).clamp(1, 4) }
    }
    pub fn field(&self, t: &Ty, name: &str) -> Option<&Field> {
        let Ty::Struct(s) = t else { return None };
        self.structs[*s].fields.iter().find(|f| &*f.name == name)
    }
    /// As in the code: pointers and arrays have the size of what they point at.
    pub fn raw(&self, t: &Ty) -> Res<Raw> {
        let of = match t { Ty::Ptr(t) => match &**t { Ty::Ptr(t) => t, t => t }, Ty::Array(t, _) => match &**t { Ty::Ptr(t) => t, t => t }, t => t };
        Ok(Raw { kind: t.kind()?, size: u16::try_from(self.size(of)).map_err(|_| "a type is larger than 65535 bytes")? })
    }
}
