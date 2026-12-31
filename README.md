# cscript_tool

Decompiles the CScript scripts (`TSS` files, mostly called `.so`) of the Tales of games to C and compiles them back. A script
that is decompiled and compiled again without a change gives the same bytes.

| Game | Platforms | Scripts |
|---|---|---|
| Tales of Hearts | DS | maps and events, chats |
| Tales of Symphonia: Dawn of the New World | Wii, PS3 (Chronicles) | maps and events, chats |
| Tales of Graces, Graces f | Wii, PS3, PC (Remastered) | maps and events |
| Tales of Phantasia: Narikiri Dungeon X | PSP | maps and events, chats |
| Tales of Vesperia | Xbox 360, PS3, PC (Definitive Edition) | scenes and maps; on the Xbox 360 also battles |

The battle scripts of Vesperia on PS3 and PC and all scripts of Xillia are in another format, SCFOM: use `scfom_tool`.
The first Tales of Symphonia (GameCube, PS3, PC) and Tales of Innocence (DS) have no such scripts.

## Use

```
cscript_tool map.so                   writes map.so_dec next to it
cscript_tool map.so_dec               writes map.so
cscript_tool scripts -o text          a folder: scripts are decompiled, texts compiled, subfolders kept
cscript_tool -c scripts -o out        only compiles (-d: only decompiles)
cscript_tool -t little64 map.so_dec   compiles for another platform
cscript_tool -c -t big a.so -o b.so   converts a compiled script
cscript_tool -D DEBUG a.so_dec        defines a macro for #ifdef and #if
cscript_tool --verify scripts         checks that scripts compile back to the same bytes
```

Platforms: `big` (Wii, PS3, Xbox 360, Graces on PC), `little` (DS, PSP), `little64` (Vesperia on PC). Files that exist are only
overwritten with `-f`. What a file is, is told by its content and not by its name. Conversion changes the format only; it does
not make a script of one release fit the functions or data of another.

## The text

It is C with the types `u8 char u16 short u32 int u64 s64 float double enum_t`, UTF-8 text and the game's functions by name.

* The first line `#pragma cscript big sjis graces` says platform, character set and whose functions the script uses.
  With the name of a list (`hosts/*.h`), all functions, structures and constants in it can be used without a declaration. A function
  that is not in it, or not in this form, is declared at the start: `host int name(int a, char *b) = 12;` with its number.
* Names of variables, structures and the script's own functions are not in the files. Functions that many scripts have are known by
  their code and structures by their members or by the functions that take them; all else is named after what the script does
  with it. `wait_motion_1a2c` waits for a motion, the number is its place in the code. `argN`, `varN`, `m_N`, `func_N` and `StructN`
  are left where nothing is known. All of them can be renamed freely.
* `thread` in front of a function: it runs beside the others and is started with `thread name(...)`. `interrupt`: the game calls it
  when something happens. `main` is where the script starts.
* The type of a number matters to this compiler: `5` is an int, `5S` a short, `'a'` or `0x05` a byte, `5L` a constant
  of an `enum`. `case 2L:` is therefore an enum whose name is not known.
* `()` stands where a value is missing. The original compiler ended a value at some line ends:
  `return a * b + ();` followed by `c * d;` was one sum over two lines, and the second half does nothing in the game either.
* `goto nowhere`, `__open` and members called `pad_` are oddities of single files, needed for the same bytes. New code needs none.

New code can use the C preprocessor: `#define` (with and without parameters), `#undef`, `#if`, `#ifdef`, `#ifndef`, `#elif`, `#else`,
`#endif`, `defined`, `#include "file"`, `#pragma once` and `#error`. Compiled scripts hold nothing of this, so decompiled ones
never have it.

## Getting the scripts, and putting them back

`tools/collect_all.py` takes the scripts out of the games (paths come from `machine.json`), `tools/collect.py` out of any file or
folder: it finds them by their first bytes in DS cartridges, FPS4, CPK, TLZC, cabinets, LZ10/LZ11 and `TLFILE.TLDAT`.

To use a changed script, put the compiled file back with a tool for the game's archives.

## Build

`cargo build --release` (Rust 1.88 or newer), any platform. The tool limits itself to 350 MB of memory.
On GitHub: Actions, Build, Run workflow; it runs only when started by hand. It builds for Windows and Linux (x64 and ARM64) and macOS
(one program for Intel and Apple Silicon).

## Tests

`project.json` declares them. `tests/cli.py` needs no game data; the `exact_*` jobs run `--verify` over all scripts of a game, which
are not part of this repository.

`examples/` has programs for work on the tool itself: `check` (what goes wrong in a folder of scripts, and how often), `tables` (makes
a first list of a game's functions from its scripts), `library` (functions that many scripts have, with their checksum) and
`readtable` (checks a list after a change).

## Functions of the games

`docs/functions_*.md` lists the functions a script can call, with their arguments, constants and structures. They are made
by `tools/function_docs.py` from `hosts/*.h` and the calls in all scripts.

`hosts/*.h` are the lists the tool itself uses, in the language of the scripts. `host` lines are functions of the game by number,
`library` lines functions that the compiler put into many scripts, by a checksum of their code. A name or structure that is added
there improves every script that uses it. The names of Vesperia's and Graces' functions are those of the games themselves, a few
of Vesperia's excepted. For the other games they come from messages in scripts and programs and from what the code does; a `?`
behind a line marks a guess. Parameters, members and constants are named after what the programs do with them.
Vesperia uses the same numbers for both script formats, so `scfom_tool` and this list feed each other: `tools/vesperia_names.py`
here takes names from there, the script of that name there takes constants, arguments and structures from here.

## Licence

Copyright (c) 2026 Sora3100. GNU General Public License, version 3 only: see `LICENSE`. It covers this tool, not the games:
their scripts, and texts decompiled from them, belong to their owners.
