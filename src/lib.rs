//! Decompiles TSS scripts (CScript) of the Tales of games to C and compiles them back.

pub mod ast;
pub mod build;
pub mod charset;
mod classes;
pub mod decomp;
pub mod format;
pub mod low;
pub mod memory;
pub mod module;
mod names;
pub mod parse;
mod place;
pub mod pre;
pub mod print;
pub mod table;

/// Turns a panic into an error: a file nobody has seen yet must not end the program.
pub fn guarded<T>(f: impl FnOnce() -> format::Res<T>) -> format::Res<T> {
    std::panic::catch_unwind(std::panic::AssertUnwindSafe(f)).unwrap_or_else(|e| {
        let why = e.downcast_ref::<String>().map(String::as_str).or_else(|| e.downcast_ref::<&str>().copied()).unwrap_or_default();
        Err(format!("internal error, please report this file: {why}"))
    })
}
