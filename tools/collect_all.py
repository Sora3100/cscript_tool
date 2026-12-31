"""Collect the scripts of every game that machine.json knows: python tools/collect_all.py [NAME ...]

The Wii version of Dawn of the New World is not among them, its disc has to be unpacked first:
python tools/collect.py dawn_wii FOLDER/files"""
import os, subprocess, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import ct
from ctools import paths


def first(folder, *words):
    """The first file of a folder whose name has all these words."""
    return next((os.path.join(folder, f) for f in sorted(os.listdir(folder)) if all(w.lower() in f.lower() for w in words)), None)


def disc(folder):
    """The files of the first edition (disc id) of a PS3 game that is there."""
    return next((p for d in sorted(os.listdir(folder)) if os.path.isdir(p := os.path.join(folder, d, 'PS3_GAME', 'USRDIR'))), None)


def sources():
    m = paths.machine
    ps3 = m('ps3_games_dir')
    ratatosk = os.path.join(disc(os.path.join(ps3, 'Tales of Symphonia Chronicles')), 'RATATOSK', 'ARCHIVE')
    graces = os.path.join(m('tog_ps3_dir'), 'PS3_GAME', 'USRDIR')
    wii = os.path.dirname(m('tog_wii_extract_dir'))
    return {
        'hearts': lambda: [first(m('nds_rom_dir'), 'Tales of Hearts', '.nds')],
        'ndx': lambda: [first(m('psp_iso_dir'), 'Narikiri Dungeon X', 'Japan', '.iso')],
        'dawn_ps3': lambda: [os.path.join(ratatosk, d) for d in sorted(os.listdir(ratatosk))],
        'graces_wii': lambda: [os.path.join(wii, f) for f in ('rootR.cpk', 'map0R.cpk', 'map1R.cpk')],
        'graces_ps3': lambda: [os.path.join(graces, f) for f in ('rootR.cpk', 'map0R.cpk', 'map1R.cpk')],
        'graces_ps3_demo': lambda: [os.path.join(m('tog_ps3_demo_dir'), 'USRDIR', f) for f in ('rootR.cpk', 'map0R.cpk', 'map1R.cpk')],
        'graces_pc': lambda: [m('tog_pc_extract_dir')],
    }


def vesperia():
    """Folder or image of a version, and its archives with scripts. The scenes are the same in every language but for the texts."""
    m = paths.machine
    return {
        'vesperia_360': lambda: [m('vesperia_360_iso'), 'language/scenario_us.dat', 'btl.svo', 'ai.svo', 'string.svo', 'chat.svo'],
        'vesperia_ps3': lambda: [disc(os.path.join(m('ps3_games_dir'), 'Tales of Vesperia')), 'scenario.dat', 'btl.svo', 'ai.svo', 'string.svo', 'chat.svo'],
        'vesperia_ps3_demo': lambda: [os.path.join(m('ps3_digital_dir'), 'NPJB90185', 'USRDIR'), 'scenario.dat', 'btl.svo', 'ai.svo', 'chat.svo'],
        'vesperia_pc': lambda: [os.path.join(m('vesperia_dir'), 'Data64'), 'language/scenario_ENG.dat', 'btl.svo', 'ai.svo', 'string.svo', 'chat.svo'],
    }


def collect_vesperia(name, game, *archives):
    out = str(paths.dump('roms', name))
    os.makedirs(out, exist_ok=True)
    tool = os.path.join(str(paths.COMMON), 'tales', 'tovfiles', 'Cargo.toml')
    with open(os.path.join(out, 'index.tsv'), 'w', newline='\n') as f:
        subprocess.run(['cargo', 'run', '--release', '-q', '--manifest-path', tool, '--', game, 'TSS', out, *archives], stdout=f, check=True)


if __name__ == '__main__':
    all_, tov = sources(), vesperia()
    for n in sys.argv[1:] or [*all_, *tov]:
        if n in tov:
            collect_vesperia(n, *tov[n]())
        else:
            subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'collect.py'), n, *all_[n](), '-j', '3'])
