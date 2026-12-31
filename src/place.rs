//! Where the variables of a function are declared: as late and as deep as their order in the frame allows.

use crate::format::calc;
use crate::low::{R, Stmt as S};

type In = S<R, ()>;
/// Declarations name the place in the frame.
pub type Out = S<R, i32>;

fn uses(e: &R, v: i32) -> bool { matches!(e, R::Local(p, _) if *p == v) || e.parts().into_iter().any(|p| uses(p, v)) }

fn in_block(b: &[In], v: i32) -> bool { b.iter().any(|s| in_stmt(s, v)) }

fn in_stmt(s: &In, v: i32) -> bool { heads(s).into_iter().any(|e| uses(e, v)) || blocks(s).into_iter().any(|b| in_block(b, v)) }

/// The values of a statement outside of its blocks.
fn heads(s: &In) -> Vec<&R> {
    match s {
        S::Expr(e) | S::Return(Some(e)) | S::While(e, _) | S::DoWhile(_, e) | S::Switch(e, _) => vec![e],
        S::If(a, _) => a.iter().map(|a| &a.0).collect(),
        S::For(c, i, _) => c.iter().chain(i).collect(),
        S::Case(a, b) => std::iter::once(a).chain(b).collect(),
        _ => vec![],
    }
}

fn blocks(s: &In) -> Vec<&[In]> {
    match s {
        S::If(a, b) => a.iter().map(|a| &a.1[..]).chain(b.iter().map(|b| &b[..])).collect(),
        S::While(_, b) | S::DoWhile(b, _) | S::Switch(_, b) | S::For(_, _, b) | S::Block(b) => vec![&b[..]],
        _ => vec![],
    }
}

/// The only block of `s` that uses `v`.
fn inside(s: &In, v: i32) -> Option<usize> {
    if heads(s).into_iter().any(|e| uses(e, v)) { return None }
    let b = blocks(s);
    let mut own = (0..b.len()).filter(|n| in_block(b[*n], v));
    let n = own.next()?;
    if own.next().is_some() { return None }
    // between the cases of a switch nothing can be declared
    if let S::Switch(_, b) = s {
        let mut t = b.iter().filter(|s| in_stmt(s, v));
        let one = t.next()?;
        if t.next().is_some() { return None }
        inside(one, v)?;
    }
    Some(n)
}

/// `v = x` in front of a loop that counts `v`.
fn counts(a: &In, b: Option<&In>, v: i32) -> bool {
    let S::Expr(R::Bin(calc::SET, x, y)) = a else { return false };
    let Some(S::For(_, inc, _)) = b else { return false };
    matches!(**x, R::Local(p, _) if p == v) && !uses(y, v) && inc.iter().any(|e| match e { R::Un(1..=4, x) | R::Bin(calc::SET..=calc::SET_LAST, x, _) => matches!(**x, R::Local(p, _) if p == v), _ => false })
}

/// `vars` in the order of the frame.
pub fn place(vars: &[i32], body: &[In]) -> Vec<Out> {
    let used: Vec<Vec<usize>> = vars.iter().map(|v| (0..body.len()).filter(|n| in_stmt(&body[*n], *v)).collect()).collect();
    let mut pos: Vec<usize> = vec![];
    for u in &used { let p = u.first().copied().unwrap_or(pos.last().copied().unwrap_or(0)); pos.push(p) }
    for k in (0..pos.len().saturating_sub(1)).rev() { pos[k] = pos[k].min(pos[k + 1]) }
    let mut out = vec![];
    let mut n = 0;
    let mut next = 0;
    while n < body.len() || next < vars.len() {
        let from = next;
        while next < vars.len() && (pos[next] == n || n >= body.len()) { next += 1 }
        let Some(s) = body.get(n) else { for v in &vars[from..next] { out.push(S::Decl(*v)) } break };
        // the last ones may go into the blocks of the statement
        let mut keep = next;
        let mut last = usize::MAX;
        let mut deep: Vec<(usize, i32)> = vec![];
        while keep > from {
            let Some(b) = Some(vars[keep - 1]).filter(|_| used[keep - 1][..] == [n]).and_then(|v| inside(s, v)) else { break };
            if b > last { break }
            last = b;
            deep.push((b, vars[keep - 1]));
            keep -= 1;
        }
        deep.reverse();
        let own = keep > from && { let v = vars[keep - 1]; deep.is_empty() && counts(s, body.get(n + 1), v) && used[keep - 1][..] == [n, n + 1] && !(next < vars.len() && pos[next] == n) };
        for v in &vars[from..keep - own as usize] { out.push(S::Decl(*v)) }
        if own {
            // for (int i = 0; ...)
            let start = next;
            while next < vars.len() && pos[next] == n + 1 { next += 1 }
            let mut inner = vec![];
            let mut fit = vec![];
            for k in start..next { if used[k][..] == [n + 1] && inside(&body[n + 1], vars[k]).is_some() { fit.push((0, vars[k])) } else { break } }
            if fit.len() == next - start {
                inner.push(S::Decl(vars[keep - 1]));
                inner.push(with(s, &[]));
                inner.push(with(&body[n + 1], &fit));
                out.push(S::Block(inner));
                n += 2;
                continue;
            }
            next = start;
            out.push(S::Decl(vars[keep - 1]));
        }
        out.push(with(s, &deep));
        n += 1;
    }
    out
}

/// The statement with these variables in its blocks.
fn with(s: &In, deep: &[(usize, i32)]) -> Out {
    let own = |n: usize| deep.iter().filter(|d| d.0 == n).map(|d| d.1).collect::<Vec<_>>();
    match s {
        S::Decl(_) => unreachable!(),
        S::Expr(e) => S::Expr(e.clone()),
        S::If(a, b) => S::If(a.iter().enumerate().map(|(n, (c, v))| (c.clone(), place(&own(n), v))).collect(), b.as_ref().map(|b| place(&own(a.len()), b))),
        S::While(c, b) => S::While(c.clone(), place(&own(0), b)),
        S::DoWhile(b, c) => S::DoWhile(place(&own(0), b), c.clone()),
        S::For(c, i, b) => S::For(c.clone(), i.clone(), place(&own(0), b)),
        S::Switch(c, b) => S::Switch(c.clone(), place(&own(0), b)),
        S::Block(b) => S::Block(place(&own(0), b)),
        S::Case(a, b) => S::Case(a.clone(), b.clone()),
        S::Default => S::Default, S::Break => S::Break, S::Continue => S::Continue, S::Exit => S::Exit,
        S::Return(e) => S::Return(e.clone()),
        S::Goto(l) => S::Goto(*l),
        S::Label(l) => S::Label(*l),
    }
}
