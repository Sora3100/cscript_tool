//! The file: a head of 32 bytes, the code and the data.

pub type Res<T> = Result<T, String>;

pub const HEAD: usize = 0x20;
pub const NONE: u32 = u32::MAX;

pub fn is_tss(b: &[u8]) -> bool { b.len() >= HEAD && b.starts_with(b"TSS\0") && (b[4..8] == [0x20, 0, 0, 0] || b[4..8] == [0, 0, 0, 0x20]) }

#[derive(Clone, Copy, PartialEq, Eq, Debug)]
pub struct Ins { pub at: u32, pub op: u8, pub kind: u8, pub low: u16, pub arg: Option<u32> }

/// Instructions.
pub mod op {
    pub const NOP: u8 = 0;
    pub const CALC: u8 = 1;
    pub const PUSH: u8 = 2;
    pub const LOCAL: u8 = 3;
    pub const GLOBAL: u8 = 4;
    pub const CALL: u8 = 5;
    pub const RET: u8 = 6;
    pub const END: u8 = 7;
    pub const JMP: u8 = 8;
    pub const JZ: u8 = 9;
    pub const JNZ: u8 = 10;
    pub const ARG: u8 = 14;
    pub const FREE: u8 = 16;
    pub const ROOM: u8 = 17;
    pub const THREAD: u8 = 19;
    pub const RESULT: u8 = 20;
}

/// What `calc` does.
pub mod calc {
    pub const DROP: u8 = 0;
    pub const POST_INC: u8 = 1;
    pub const PRE_DEC: u8 = 4;
    pub const NEG: u8 = 5;
    pub const PLUS: u8 = 6;
    pub const INV: u8 = 7;
    pub const NOT: u8 = 8;
    pub const SET: u8 = 9;
    pub const SET_LAST: u8 = 19;
    pub const EQ: u8 = 20;
    pub const GE: u8 = 23;
    pub const LE: u8 = 22;
    pub const AND: u8 = 26;
    pub const OR: u8 = 27;
    pub const INDEX: u8 = 38;
    pub const DEREF: u8 = 39;
    pub const ADDR: u8 = 40;
    pub const CAST: u8 = 41;
    pub const DOT: u8 = 42;
    pub const ARROW: u8 = 43;
    pub const COND: u8 = 44;
}

/// Does a second word follow?
fn wide(o: u8, kind: u8) -> bool {
    match o {
        op::CALC => matches!(kind, calc::DOT | calc::ARROW),
        op::PUSH => kind & 0xe0 != 0 || matches!(kind, 1 | 6 | 7 | 8),
        op::LOCAL | op::GLOBAL | op::CALL | op::JMP | op::JZ | op::JNZ | op::FREE | op::ROOM | op::THREAD => true,
        _ => false,
    }
}

#[derive(Clone, PartialEq, Debug)]
pub struct Script {
    pub big: bool,
    pub entry: u32,
    pub interrupt: u32,
    pub code: Vec<Ins>,
    pub data: Vec<u8>,
    /// Size of the stack.
    pub stack: u32,
}

impl Script {
    pub fn read(b: &[u8]) -> Res<Script> {
        if !is_tss(b) { return Err("not a TSS script".into()) }
        let big = b[4] == 0;
        let word = |o: usize| { let w = b[o..o + 4].try_into().unwrap(); if big { u32::from_be_bytes(w) } else { u32::from_le_bytes(w) } };
        let h: Vec<u32> = (0..8).map(|i| word(i * 4)).collect();
        let (from, text) = (h[3] as usize, h[6] as usize);
        if from < HEAD || !from.is_multiple_of(4) || h[5] as usize != from - HEAD || from + text != b.len() { return Err("the head does not fit the file".into()) }
        let mut code = vec![];
        let mut at = HEAD;
        while at < from {
            let w = word(at);
            let mut i = Ins { at: (at - HEAD) as u32, op: (w >> 24) as u8, kind: (w >> 16) as u8, low: w as u16, arg: None };
            at += 4;
            if wide(i.op, i.kind) {
                if at >= from { return Err("the code ends inside of an instruction".into()) }
                i.arg = Some(word(at));
                at += 4;
            }
            code.push(i);
        }
        Ok(Script { big, entry: h[2], interrupt: h[4], code, data: b[from..].to_vec(), stack: h[7] })
    }

    pub fn write(&self) -> Vec<u8> {
        let mut words = vec![0; 8];
        for i in &self.code {
            words.push((i.op as u32) << 24 | (i.kind as u32) << 16 | i.low as u32);
            words.extend(i.arg);
        }
        let from = words.len() as u32 * 4;
        words[1..8].copy_from_slice(&[HEAD as u32, self.entry, from, self.interrupt, from - HEAD as u32, self.data.len() as u32, self.stack]);
        let mut b: Vec<u8> = words.iter().flat_map(|w| if self.big { w.to_be_bytes() } else { w.to_le_bytes() }).collect();
        b[..4].copy_from_slice(b"TSS\0");
        b.extend(&self.data);
        b
    }
}
