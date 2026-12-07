"""Write C++ candidates for functions and keep the ones tools/match.py says MATCH.

  python -I scripts/gen3.py scripts/batches/<batch>.py [ADDR ...] [--jobs 8]

A batch is a Python file that does `from gen3 import *` and lists functions with:

  one(module, addr, fields, ret, args, bodies, note, virt=0, extra='', bits=None, more=())
      a member function of its own class Unk_<addr>: fields [(offset, 'type name')] are
      laid out at their offsets with padding between, virt adds that many virtual slots
      (vf0, vf1, ...; their arguments from VARGS[(class, slot)], return types from
      VRET[(class, slot)]), more adds declarations.
  free(module, addr, ret, args, bodies, note, extra='')
      a function outside any class.
  header(module, cls, text, note)
      a shared class in include/<module>/<cls>.h, for functions with the same layout;
      add(module, addr, '', note, body, include='<module>/<cls>.h') then writes a member.
  S(name, fields, methods, virt, bits)
      the text of a struct, for extra= and header().
  file(path, text)
      any other shared file (include/Vec3.h ...), written before the checks.

Shared classes are defined once, in scripts/batches/classes.py, which every batch imports
(`from classes import *`): a batch's folder is on the import path.

bodies is a list of source forms tried in order: the first that gives MATCH is kept, so
list the natural form first and the variants (if/return, store order ...) after it. Every
function goes to src/<module>/unsorted/f_<module>_<addr>.cpp with the //! line match.py
and progress.py read. A function that matches with no form is put back as it was (removed,
when it is new). Given ADDRs (hex, no 0x), only those are checked.

Results go to stdout and build/gen/<batch>.json. Write bodies from what the functions do,
never from decompiler output or the game's bytes (CONTRIBUTING.md), and run
tools/honest.py afterwards.
"""
import argparse
import concurrent.futures as cf
import json
import os
import re
import runpy
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SIZES = {'u8': 1, 's8': 1, 'bool': 1, 'u16': 2, 's16': 2, 'u32': 4, 's32': 4, 'f32': 4, 'Vec3': 12}
GUESS = "// The class, its fields and their names are guesses: only the offsets are the game's.\n"
B, Fd = 'DllBattle', 'DllField'

VARGS = {}      # (class, slot): argument list of that virtual function
VRET = {}       # (class, slot): its return type (void when not given)
F = []          # (module, addr, decl, note, [bodies], include)
HEADERS = {}    # path: text
FILES = {}      # path: text


def size_of(decl):
    t, n = decl.rsplit(' ', 1)
    if '*' in t or n.startswith('*') or t.startswith('Unk_'):
        base = 4
    else:
        base = SIZES[t]
    m = re.search(r'\[(\w+)\]', n)
    return base * (int(m.group(1), 0) if m else 1)


def S(name, fields=(), methods=(), virt=0, bits=None):
    """a struct with fields at their offsets (padding between them), virtual slots, methods.
    bits: {offset: bytes} for a bitfield declaration at that offset."""
    out = [f'struct {name} {{']
    for i in range(virt):
        out.append(f'    virtual {VRET.get((name, i), "void")} vf{i}({VARGS.get((name, i), "")});')
    at = 4 if virt else 0
    for off, decl in fields:
        if off > at:
            out.append(f'    u8 unk_{at:X}[0x{off - at:X}];')
        out.append(f'    {decl};')
        at = off + (bits[off] if bits and off in bits else size_of(decl))
    for m in methods:
        out.append(f'    {m};')
    out.append('};\n')
    return '\n'.join(out)


def fn(mod, a):
    return f'f_{mod}_{a:08X}'


def inc(mod, cls):
    return f'{mod}/{cls}.h'


def add(mod, addr, decl, note, bodies, include=None):
    F.append((mod, addr, decl, note, bodies if isinstance(bodies, list) else [bodies], include))


def header(mod, cls, text, note, includes=('types.h',)):
    guard = f'{mod.upper()}_{cls.upper()}_H'
    lines = ''.join(f'#include "{i}"\n' for i in includes)
    HEADERS[f'include/{mod}/{cls}.h'] = f'#ifndef {guard}\n#define {guard}\n\n{lines}\n{note}\n{text}\n#endif\n'


def file(path, text):
    FILES[path] = text


def body(head, b):
    return f'{head} {{ {b} }}' if '\n' not in b else f'{head} {{\n    {b}\n}}'


def one(mod, a, fields, ret, args, body_variants, note, virt=0, extra='', bits=None, more=()):
    cls = f'Unk_{a:08X}'
    f = fn(mod, a)
    decl = extra + S(cls, fields, [f'{ret} {f}({args})'] + list(more), virt, bits)
    add(mod, a, decl, note, [body(f'{ret} {cls}::{f}({args})', b) for b in body_variants])


def free(mod, a, ret, args, bodies, note, extra=''):
    f = fn(mod, a)
    add(mod, a, extra, note, [body(f'{ret} {f}({args})', b) for b in bodies])


def write(path, text):
    path = ROOT / path
    path.parent.mkdir(parents=True, exist_ok=True)
    with open(path, 'w', newline='\n') as fh:
        fh.write(text)


def source(entry, b):
    mod, a, decl, note, _, include = entry
    mark = f'//! {mod}:0x{a:08X} {fn(mod, a)}'
    if include:
        return f'#include "{include}"\n\n{note}\n{mark}\n{b}\n'
    return f'#include "types.h"\n\n{GUESS}\n{decl}\n{note}\n{mark}\n{b}\n'


def run(entry):
    mod, a = entry[0], entry[1]
    rel = f'src/{mod}/unsorted/{fn(mod, a)}.cpp'
    path = ROOT / rel
    before = path.read_text() if path.exists() else None
    last, r = '', 'ERROR'
    for i, b in enumerate(entry[4]):
        write(rel, source(entry, b))
        o = subprocess.run([sys.executable, '-I', 'tools/match.py', 'check', rel, f'{mod}:0x{a:08X}', '--sym', fn(mod, a)],
                           capture_output=True, text=True, cwd=ROOT)
        t = o.stdout + o.stderr
        m = re.search(r'RESULT: (\S+)', t)
        r = m.group(1) if m else 'ERROR'
        if r == 'MATCH':
            return mod, a, r, i + 1, ''
        last = t
    if before is None:
        path.unlink()
    else:
        write(rel, before)
    return mod, a, r, len(entry[4]), last


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('batch')
    ap.add_argument('only', nargs='*', help='addresses (hex) to check; all when none')
    ap.add_argument('--jobs', type=int, default=8)
    args = ap.parse_args()

    sys.modules['gen3'] = sys.modules[__name__]
    sys.path.insert(0, str(Path(args.batch).resolve().parent))
    runpy.run_path(args.batch, run_name='batch')
    for path, text in list(FILES.items()) + list(HEADERS.items()):
        write(path, text)
    only = {s.upper().lstrip('0') for s in args.only}
    todo = [e for e in F if not only or f'{e[1]:X}' in only]
    with cf.ThreadPoolExecutor(args.jobs) as ex:
        res = list(ex.map(run, todo))
    out = ROOT / 'build' / 'gen' / (Path(args.batch).stem + '.json')
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text(json.dumps([[m, f'{a:X}', r, n] for m, a, r, n, _ in res], indent=0))
    for mod, a, r, n, last in res:
        print(f'{mod:9} {a:08X} {r:7} tries={n}')
        if r != 'MATCH':
            print('    ' + last.strip().replace('\n', '\n    ')[:900])
    print(f'{sum(r[2] == "MATCH" for r in res)} of {len(res)} MATCH', file=sys.stderr)


if __name__ == '__main__':
    main()
