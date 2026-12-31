// checks a list of game functions: readtable hosts/NAME.h
fn main() {
    for f in std::env::args().skip(1) {
        let t = std::fs::read_to_string(&f).unwrap();
        match cscript_tool::table::read("", &t, false) {
            Ok(t) => {
                let made = t.hosts.values().filter(|h| h.name.starts_with("host_")).count();
                let mut names: Vec<_> = t.hosts.values().chain(t.library.values()).map(|h| h.name.clone()).collect();
                names.sort();
                let twice: Vec<_> = names.windows(2).filter(|w| w[0] == w[1]).map(|w| w[0].to_string()).collect();
                println!("{f}: {} functions of the game, {made} without a name; {} library functions; {} structures; {} enums; names used twice: {twice:?}", t.hosts.len(), t.library.len(), t.types.structs.len(), t.enums.len());
            }
            Err(e) => { println!("{f}: {e}"); std::process::exit(1) }
        }
    }
}
