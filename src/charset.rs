//! How the text of a script is stored.

#[derive(Clone, Copy, Default, PartialEq, Eq, Debug)]
pub enum Charset { #[default] Sjis, Utf8 }

impl Charset {
    pub fn name(self) -> &'static str { match self { Charset::Sjis => "sjis", Charset::Utf8 => "utf8" } }
    pub fn named(n: &str) -> Option<Charset> { [Charset::Sjis, Charset::Utf8].into_iter().find(|c| c.name() == n) }

    /// The one that reads most of these texts.
    pub fn of<'a>(texts: impl Iterator<Item = &'a [u8]>) -> Charset {
        let (mut utf, mut other) = (0, 0);
        for t in texts.filter(|t| !t.is_ascii()) { if std::str::from_utf8(t).is_ok() { utf += 1 } else { other += 1 } }
        if utf > other { Charset::Utf8 } else { Charset::Sjis }
    }

    /// The character at the start of `b` and its length, if it reads back as the same bytes.
    pub fn first(self, b: &[u8]) -> Option<(char, usize)> {
        if b[0] < 128 { return Some((b[0] as char, 1)) }
        (1..=b.len().min(4)).find_map(|n| {
            let c = match self {
                Charset::Sjis => one(&encoding_rs::SHIFT_JIS.decode_without_bom_handling_and_without_replacement(&b[..n])?)?,
                Charset::Utf8 => one(std::str::from_utf8(&b[..n]).ok()?)?,
            };
            (self.encode(c).as_deref() == Some(&b[..n])).then_some((c, n))
        })
    }

    pub fn encode(self, c: char) -> Option<Vec<u8>> {
        let mut b = [0; 4];
        let s = c.encode_utf8(&mut b);
        match self {
            _ if c.is_ascii() => Some(s.as_bytes().to_vec()),
            Charset::Utf8 => Some(s.as_bytes().to_vec()),
            Charset::Sjis => { let (v, _, bad) = encoding_rs::SHIFT_JIS.encode(s); (!bad).then(|| v.into_owned()) }
        }
    }
}

fn one(s: &str) -> Option<char> { let mut c = s.chars(); let r = c.next()?; c.next().is_none().then_some(r) }
