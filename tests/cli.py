"""The command line, the preprocessor and what a script looks like after decompiling. Needs no file of a game.

    python tests/cli.py cscript_tool.exe
"""
import os, subprocess, sys, tempfile

TOOL = os.path.abspath(sys.argv[1])
HEAD = '#pragma cscript big sjis\n'
BODY = '''
int g_count = 3;
int g_sum = 0;

void main(void) {
	int i;
	for (i = 0; i < g_count; i++) {
		g_sum += i;
	}
}
'''
TEXT = HEAD + BODY


def run(*a, ok=True):
    r = subprocess.run([TOOL, *a], capture_output=True, text=True, encoding='utf-8')
    assert (r.returncode == 0) == ok, (a, r.returncode, r.stdout, r.stderr)
    return r.stdout + r.stderr


def put(p, b):
    os.makedirs(os.path.dirname(p) or '.', exist_ok=True)
    with open(p, 'wb') as f:
        f.write(b if isinstance(b, bytes) else b.encode())


def get(p):
    with open(p, 'rb') as f:
        return f.read()


def again(name, text, *there):
    """Compiled, decompiled and compiled again: the same script; the text between has these pieces."""
    put(name + '.so_dec', text)
    run('-f', name + '.so_dec')
    first = get(name + '.so')
    run('-f', name + '.so')
    back = get(name + '.so_dec').decode()
    for t in there:
        assert t in back, (t, back)
    run('-f', name + '.so_dec')
    assert get(name + '.so') == first, back
    return first


def preprocessor(plain):
    same = {
        'define': HEAD + '#define COUNT 3\n#define ADD(a, b) a += (b) /* x */\n' + BODY.replace('= 3', '= COUNT').replace('g_sum += i', 'ADD(g_sum, i)'),
        'if': HEAD + '#if 0\nthis isn\'t code /*\n#else\n*/ "\n#if 1\n#endif\n#elif defined(NO) || !defined NO && (0x10 >> 2) == 4\n' + BODY + '#else\n#error no\n#endif\n',
        'ifdef': HEAD + '#ifdef DEBUG\nint bad = ;\n#endif\n#ifndef DEBUG\n' + BODY + '#endif',
        'include': HEAD + '#include "inc/a.h"\n#include "inc/a.h"\n' + BODY.replace('= 3', '= COUNT'),
    }
    put('pre/inc/a.h', '#pragma once\n#include "../b.h"\n')
    put('pre/b.h', '#ifndef B\n#define B\n#define COUNT 3\n#endif\n')
    for name, text in same.items():
        put('pre/%s.so_dec' % name, text)
        run('pre/%s.so_dec' % name)
        assert get('pre/%s.so' % name) == plain, name
    put('pre/d.so_dec', HEAD + '#ifdef DEBUG\n' + BODY.replace('= 3', '= COUNT') + '#endif\n')
    run('-D', 'DEBUG', '-DCOUNT=3', 'pre/d.so_dec')
    assert get('pre/d.so') == plain
    put('pre/inc/bad.h', '\nint x = ;\n')
    for text, want in (
        ('#if 1\n', 'line 2: #if without #endif'),
        ('#error stop here\n', 'line 2: #error stop here'),
        ('#include "none.h"\n', 'none.h not found'),
        ('#include "inc/bad.h"\n', 'bad.h, line 2:'),
        ('#define A 1\n\nint x = ;\n', 'line 4: '),
    ):
        put('pre/e.so_dec', HEAD + text)
        e = run('pre/e.so_dec', ok=False)
        assert want in e, (text[:80], e)


def language():
    again('flow', HEAD + '''
struct Pair {
	int a;
	float b;
};

Pair g_pairs[2] = {
	{1, 2.0f},
	{3, 4.0f},
};
char *g_name = "NAME";

int pick(int n) {
	switch (n) {
	case 1:
	case 2:
		return 10;
	default:
		break;
	}
	do {
		n--;
	} while (n > 0);
	return n ? 1 : 2;
}

thread void work(int n) {
	while (1) {
		if (n == 3 && g_pairs[0].a != 0) {
			break;
		} else {
			n++;
		}
	}
}

void main(void) {
	Pair *p = &g_pairs[1];
	printf(g_name);
	p->b = p->b * 2.0f;
	thread work(pick(p->a));
}
''', 'switch (', 'case 1:', '} while (', 'thread void', 'thread ', '->', '2.0f', '"NAME"')
    # an operand that is missing stands where the line of the source ended
    again('ends', HEAD + '\nint f(int a, int b) {\n\treturn a * 2 + ();\n\tb * 2;\n}\n\nvoid main(void) { f(1, 2); }\n', '+ ();')
    # functions of a game are known by the name of its list, and their declaration is not written
    game = '#pragma cscript big sjis graces\n\nvoid main(void) {\n\tint a = 1;\n' + '\tstart_demo();\n\tset_flag(5);\n\treset_flag(5);\n\tfinish_demo();\n\tprintf("%d", a);\n}\n'
    again('game', game, '#pragma cscript big sjis graces\n', '\tset_flag(5);\n')
    assert 'host ' not in get('game.so_dec').decode()
    put('nogame.so_dec', game.replace(' graces', ''))
    assert 'start_demo' in run('nogame.so_dec', ok=False)


def test():
    put('one/a.txt', TEXT)
    run('one/a.txt')
    first = get('one/a.so')
    assert first[:4] == b'TSS\0'
    # the name plus _dec, and the same bytes from it
    run('one/a.so')
    os.remove('one/a.so')
    run('one/a.so_dec')
    assert get('one/a.so') == first
    assert '1 done, 0 failed' in run('--verify', 'one/a.so')
    # nothing is overwritten without -f
    put('one/a.so', b'mine')
    assert 'exists already' in run('one/a.so_dec', ok=False)
    assert get('one/a.so') == b'mine'
    run('-f', 'one/a.so_dec')
    assert get('one/a.so') == first
    # -o: a file for one input, a folder for several
    run('one/a.so_dec', '-o', 'x.bin')
    assert get('x.bin') == first
    put('one/b.so', first)
    run('one/a.so_dec', 'one/b.so', '-o', 'many')
    assert sorted(os.listdir('many')) == ['a.so', 'b.so_dec']
    # a folder: every script and text in it, folders kept, other files left alone
    put('tree/s/k.so', first)
    put('tree/s/t/l.so_dec', TEXT)
    put('tree/note.txt', 'nothing')
    put('tree/empty', b'')
    assert '2 done, 0 failed' in run('tree', '-o', 'out')
    assert sorted(os.path.relpath(os.path.join(r, f), 'out').replace(os.sep, '/') for r, _, fs in os.walk('out') for f in fs) == ['s/k.so_dec', 's/t/l.so']
    assert '1 done, 0 failed' in run('-d', 'tree', '-o', 'out_d')
    assert '1 done, 0 failed' in run('-c', 'tree', '-o', 'out_c')
    # -c and -d refuse what does not fit
    assert 'compiled script already' in run('-c', 'tree/s/k.so', ok=False)
    assert 'is a decompiled script' in run('-d', 'one/a.so_dec', ok=False)
    run('-c', '-d', 'tree', ok=False)
    assert 'neither' in run('tree/note.txt', ok=False)
    assert 'not found' in run('missing', ok=False)
    # other platforms, and back to the first one
    for t in ('little', 'little64', 'big64'):
        run('-f', '-t', t, 'one/a.so_dec', '-o', 'other.so')
        # without a pointer in it, a script does not show how large those are
        assert (get('other.so') == first) == (t == 'big64'), t
        run('-f', '-c', '-t', 'big', 'other.so', '-o', 'back.so')
        assert get('back.so') == first, t
    # enums are numbers
    put('enum.so_dec', TEXT.replace('int g_count = 3;', 'enum Size {\n\tSIZE_NONE,\n\tSIZE_ALL = 3,\n};\n\nint g_count = SIZE_ALL /* all */;').replace('g_sum = 0', 'g_sum = SIZE_NONE'))
    run('enum.so_dec')
    assert get('enum.so') == first
    language()
    preprocessor(first)
    put('bad.so_dec', TEXT.replace('i++', 'i+*'))
    assert 'bad.so_dec' in run('bad.so_dec', ok=False) and not os.path.exists('bad.so')


with tempfile.TemporaryDirectory(dir=os.environ.get('COOP_BUILD_DIR')) as d:
    home = os.getcwd()
    os.chdir(d)
    try:
        test()
    finally:
        os.chdir(home)   # Windows keeps a current folder from being deleted
print('ok')
