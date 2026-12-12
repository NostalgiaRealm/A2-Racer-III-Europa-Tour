#!/usr/bin/env python3
"""Per-disc manifests: every file of both discs with SHA-256, size, the identical files on the other disc
(alias), its install destination and its role. Writes inventory/disc{1,2}_manifest.csv and
inventory/cross_disc_summary.json. Usage: build_disc_manifests.py <root>"""
import csv, hashlib, json, os, sys, collections
R = sys.argv[1]
TOUR = {'disc1': 'Tour 1', 'disc2': 'Tour 2'}
def role(rel):
    l = rel.lower()
    if l.startswith('data/'):
        if l == 'data/spel.dat': return 'race executable (PE, renamed)'
        if l.startswith('data/menudata/'): return 'menu program and media'
        if l.endswith(('.ind', '.img')): return 'race archive'
        if l.endswith('.ini'): return 'race configuration'
        if l.endswith('.exe'): return 'tour program'
        return 'race data'
    if l.startswith('dxsetup/'): return 'third-party: DirectX 6 redistributable'
    if l.startswith('helpdesk/'): return 'third-party: driver/help pack'
    if l.startswith('service/'): return 'Davilex Service tool'
    if l in ('a2 racer iii.exe',): return 'root launcher (Wise script)'
    if l in ('setup.exe',): return 'installer (Wise)'
    if l.startswith('autorun'): return 'autorun'
    return 'disc root file'
files = {}
for d in TOUR:
    base = os.path.join(R, 'original', d)
    for dp, _, fs in os.walk(base):
        for f in fs:
            p = os.path.join(dp, f); rel = os.path.relpath(p, base).replace(os.sep, '/')
            h = hashlib.sha256(open(p, 'rb').read()).hexdigest()
            files[(d, rel)] = (h, os.path.getsize(p))
by_hash = collections.defaultdict(list)
for (d, rel), (h, s) in files.items(): by_hash[h].append((d, rel))
summary = {}
for d in TOUR:
    other = 'disc2' if d == 'disc1' else 'disc1'
    rows = []
    for (dd, rel), (h, s) in sorted(files.items()):
        if dd != d: continue
        same = [r for (x, r) in by_hash[h] if x == other]
        dup_here = [r for (x, r) in by_hash[h] if x == d and r != rel]
        dest = ''
        if rel.lower().startswith('data/'):
            dest = '%%PROGRAM_FILES%%\\Davilex\\A2 Racer III\\%s\\%s' % (TOUR[d], rel[5:].replace('/', '\\'))
        rows.append(dict(path=rel, size=s, sha256=h, role=role(rel), identical_on_other_disc=';'.join(same),
                         identical_on_this_disc=';'.join(dup_here), install_destination=dest))
    with open(os.path.join(R, 'inventory', '%s_manifest.csv' % d), 'w', newline='') as f:
        w = csv.DictWriter(f, list(rows[0])); w.writeheader(); w.writerows(rows)
    data = [r for r in rows if r['path'].lower().startswith('data/')]
    summary[d] = dict(files=len(rows), bytes=sum(r['size'] for r in rows), data_files=len(data),
                      data_identical_on_other_disc=sum(1 for r in data if r['identical_on_other_disc']),
                      data_distinct=[r['path'] for r in data if not r['identical_on_other_disc']][:400])
json.dump(summary, open(os.path.join(R, 'inventory', 'cross_disc_summary.json'), 'w'), indent=1)
for d, s in summary.items(): print(d, {k: v for k, v in s.items() if k != 'data_distinct'}, len(s['data_distinct']), 'distinct data files')
