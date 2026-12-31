"""Package to give to others: python tools/share.py  -> build/cscript_tool_share.zip (programs for Windows and Linux, documents, test)."""
import os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import ct
from ctools import rustshare

START = """# cscript_tool: start here

Decompiles CScript (TSS) scripts of Tales of Hearts, Symphonia: Dawn of the New World, Graces, Narikiri Dungeon X and Vesperia to C
and compiles them back.

1. Pick the program: `cscript_tool.exe` (Windows), `cscript_tool_linux_x64` or `cscript_tool_linux_arm64`. They need nothing
   installed. On Linux: `chmod +x cscript_tool_linux_*`. The Linux programs were built on Windows and not run there.
2. Check it: `python3 tests/cli.py ./cscript_tool_linux_x64` must print `ok`. It needs no game files.
3. Decompile: `cscript_tool -d scripts -o text`. Compile: `cscript_tool -c text -o out`.
   Check that scripts come back byte for byte: `cscript_tool --verify scripts`.

- `README.md`: all options and the language of the text. It also mentions files of the source code that are not here.
- `docs/functions_*.md`: the functions of the games with their arguments. Search them for `### name`, they are long.
- Keep the `#pragma cscript` line at the top of a decompiled text: it says for which platform and game to compile.
"""


if __name__ == '__main__':
    rustshare.share(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'cscript_tool', START)
