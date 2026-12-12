#!/usr/bin/env python3
"""Writes inventory/modules.json: the Davilex code modules of both discs (and installer payloads once extracted).
Identical bytes are analysed once; every location is kept. Usage: build_modules.py <root>"""
import hashlib, json, os, subprocess, sys
R = sys.argv[1]
CANDIDATES = [
 ('game', 'original/disc1/Data/spel.dat', 'spel.dat__tour1'),
 ('game', 'original/disc2/Data/spel.dat', 'spel.dat__tour2'),
 ('game', 'original/disc1/Data/MenuData/menu.exe', 'menu.exe__tour1'),
 ('game', 'original/disc2/Data/MenuData/Menu.exe', 'menu.exe__tour2'),
 ('game', 'original/disc1/Data/Instellingen.exe', 'Instellingen.exe__tour1'),
 ('game', 'original/disc2/Data/Instellingen.exe', 'Instellingen.exe__tour2'),
 ('game', 'original/disc1/Data/A2 Racer III Tour 1.exe', 'tour-launcher'),
 ('game', 'original/disc2/Data/A2 Racer III Tour 2.exe', 'tour-launcher'),
 ('davilex', 'original/disc1/autorun.exe', 'autorun.exe'),
 ('davilex', 'original/disc2/autorun.exe', 'autorun.exe'),
 ('installer', 'original/disc1/A2 Racer III.exe', 'root-launcher-wise'),
 ('installer', 'original/disc2/A2 Racer III.exe', 'root-launcher-wise'),
 ('installer', 'original/disc1/setup.EXE', 'setup.EXE__disc1'),
 ('installer', 'original/disc2/setup.EXE', 'setup.EXE__disc2'),
]
extra = os.path.join(R, 'inventory/extra_modules.json')
if os.path.exists(extra):
    CANDIDATES += [tuple(x) for x in json.load(open(extra))]
by = {}
for g, p, name in CANDIDATES:
    fp = os.path.join(R, p)
    b = open(fp, 'rb').read(); h = hashlib.sha256(b).hexdigest()
    if h in by:
        by[h]['locations'].append(p); continue
    magic = subprocess.run(['file', '-b', fp], capture_output=True, text=True).stdout.strip()
    delphi = b'SOFTWARE\\Borland\\Delphi' in b
    by[h] = dict(sha256=h, size=len(b), format='PE32', magic=magic, locations=[p], group=g, analysis_scope='decompile',
                 primary_location=p, id='%s__%s' % (g, name), name=os.path.basename(p), is_delphi=delphi, toolchain='ghidra')
mods = list(by.values())
json.dump(mods, open(os.path.join(R, 'inventory/modules.json'), 'w'), indent=1)
for m in mods: print(m['id'], m['size'], m['sha256'][:12], m['locations'])
