#!/usr/bin/env python3
"""Prepares public/assets from the original discs. Inputs stay read-only.

  python3 tools/prepare-assets.py [--tour 1|2] [--skip-video] [--only game,menu,forms,media,chooser]

Sources: original-game-decompiled/original/disc{1,2}/ (the retail ISO contents), the menu.exe form
resources in original-game-decompiled/decompiled/game__menu.exe__tour{1,2}/resources/RCDATA, and the
root launcher's dialog bitmaps in original-game-decompiled/extracted/root-launcher__wise/.

Output (every tour in its own tree: 315 same-named archive members differ between the tours):
  public/assets/tour<N>/game/    the disc's Data folder as the race reads it, unchanged, + files.json
  public/assets/tour<N>/menu/    MenuData: BMP as PNG, WAV and INI unchanged, car AVIs as frame sheets
                                 (PNG, every frame exact) + avi.json; forms.json and form/ with what
                                 menu.exe's forms embed (bitmaps as PNG, waves, the two TrueType fonts)
  public/assets/tour<N>/media/   intro.avi as H.264/AAC MP4 (the one lossy conversion)
  public/assets/chooser/         the root launcher's dialog bitmaps as PNG, and its installer.wav
public/assets/asset-map.json records source path, sha256 and output for every file.
"""
import argparse
import hashlib
import io
import json
import os
import shutil
import struct
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import dfm  # noqa: E402
from PIL import Image, ImageFile  # noqa: E402

ImageFile.LOAD_TRUNCATED_IMAGES = True
DEC = os.path.join(ROOT, 'original-game-decompiled')
OUT = os.path.join(ROOT, 'public', 'assets')
# The race never reads these: programs, the intro (media/), the version note.
NOT_RACE = {'spel.dat', 'instellingen.exe', 'intro.avi', 'a2 racer iii tour 1.exe', 'a2 racer iii tour 2.exe',
            'a2 racer iii tour 2.ico', 'version.txt'}


def sha256(path):
    h = hashlib.sha256()
    with open(path, 'rb') as f:
        for b in iter(lambda: f.read(1 << 20), b''):
            h.update(b)
    return h.hexdigest()


def ffmpeg(*args):
    cmd = ['ffmpeg', '-hide_banner', '-loglevel', 'error', '-y', *args]
    if shutil.which('ffmpeg') is None:
        cmd = ['distrobox-host-exec'] + cmd
    subprocess.check_call(cmd)


def same(a, b):
    return os.path.exists(b) and os.path.getsize(a) == os.path.getsize(b) and os.path.getmtime(b) >= os.path.getmtime(a)


def copy(src, dst, amap):
    os.makedirs(os.path.dirname(dst), exist_ok=True)
    if not same(src, dst):
        shutil.copyfile(src, dst)
    amap.append({'source': os.path.relpath(src, ROOT), 'sha256': sha256(src), 'output': os.path.relpath(dst, OUT)})


def dib_offset_fixed(data):
    """Some of menu.exe's embedded bitmaps (14 per tour: the checked check box and radio button, the
    slider backgrounds, the garage buttons' Disabled state, ...) carry a short palette (biClrUsed 46,
    say) but a bfOffBits written for 256 colours (1078), which points past the end of the data. Their
    pixels follow the palette directly: header + palette + rows is exactly the data's length. Read
    that way, as the menu does (it draws them correctly), and not at bfOffBits as PIL would."""
    if data[:2] != b'BM' or len(data) < 54:
        return data
    off = struct.unpack_from('<I', data, 10)[0]
    hs, w, h, _, bpp, comp, _, _, _, clr = struct.unpack_from('<IiiHHIIiiI', data, 14)
    if hs < 40:
        return data
    seq = 14 + hs + ((clr or (1 << bpp)) if bpp <= 8 else 0) * 4 + (12 if comp == 3 and hs == 40 else 0)
    pixels = ((w * bpp + 31) // 32) * 4 * abs(h)
    if comp in (0, 3) and off != seq and off + pixels > len(data) and seq + pixels <= len(data):
        return data[:10] + struct.pack('<I', seq) + data[14:]
    return data


def bmp_to_png(data_or_path, dst):
    if isinstance(data_or_path, bytes):
        data_or_path = dib_offset_fixed(data_or_path)
    im = Image.open(io.BytesIO(data_or_path) if isinstance(data_or_path, bytes) else data_or_path)
    im = im.convert('RGBA' if im.mode in ('RGBA', 'LA') else 'RGB')
    os.makedirs(os.path.dirname(dst), exist_ok=True)
    im.save(dst, optimize=True)
    return im.size


def prepare_game(tour, amap):
    src = os.path.join(DEC, 'original', 'disc%d' % tour, 'Data')
    out = os.path.join(OUT, 'tour%d' % tour, 'game')
    files = []
    for name in sorted(os.listdir(src)):
        p = os.path.join(src, name)
        if not os.path.isfile(p) or name.lower() in NOT_RACE:
            continue
        copy(p, os.path.join(out, name), amap)
        files.append({'name': name, 'size': os.path.getsize(p)})
    with open(os.path.join(out, 'files.json'), 'w') as f:
        json.dump(files, f, indent=0)
    print('tour%d game: %d files' % (tour, len(files)))


def avi_frames(path):
    """Uncompressed 24-bit AVI (the car turntables): width, height, frame duration and the frames, bottom-up BGR."""
    d = open(path, 'rb').read()
    assert d[:4] == b'RIFF' and d[8:12] == b'AVI '
    w = h = usec = None
    frames = []

    def walk(at, end):
        nonlocal w, h, usec
        while at + 8 <= end:
            cid = d[at:at + 4]
            size = struct.unpack_from('<I', d, at + 4)[0]
            body = at + 8
            if cid in (b'RIFF', b'LIST'):
                walk(body + 4, body + size)
            elif cid == b'avih':
                usec = struct.unpack_from('<I', d, body)[0]
                w, h = struct.unpack_from('<II', d, body + 32)
            elif cid[2:] in (b'db', b'dc') and size:
                frames.append(d[body:body + size])
            at = body + size + (size & 1)

    walk(12, len(d))
    return w, h, usec, frames


def prepare_menu(tour, amap, skip_video):
    src = os.path.join(DEC, 'original', 'disc%d' % tour, 'Data', 'MenuData')
    out = os.path.join(OUT, 'tour%d' % tour, 'menu')
    os.makedirs(out, exist_ok=True)
    avis = {}
    listing = []
    for name in sorted(os.listdir(src)):
        p = os.path.join(src, name)
        low = name.lower()
        if low.endswith('.exe'):
            continue
        if low.endswith('.bmp'):
            dst = os.path.join(out, os.path.splitext(name)[0] + '.png')
            if not same(p, dst):
                bmp_to_png(p, dst)
            amap.append({'source': os.path.relpath(p, ROOT), 'sha256': sha256(p), 'output': os.path.relpath(dst, OUT)})
        elif low.endswith('.avi'):
            w, h, usec, frames = avi_frames(p)
            stride = (w * 3 + 3) & ~3
            sheet = Image.new('RGB', (w, h * len(frames)))
            for k, fr in enumerate(frames):
                im = Image.frombuffer('RGB', (w, h), fr, 'raw', 'BGR', stride, -1)
                sheet.paste(im, (0, k * h))
            dst = os.path.join(out, os.path.splitext(name)[0] + '.frames.png')
            sheet.save(dst, optimize=True)
            avis[os.path.splitext(name)[0].lower()] = {'file': os.path.basename(dst), 'width': w, 'height': h,
                                                       'frames': len(frames), 'frameMs': usec / 1000}
            amap.append({'source': os.path.relpath(p, ROOT), 'sha256': sha256(p), 'output': os.path.relpath(dst, OUT)})
        else:
            copy(p, os.path.join(out, name), amap)
        listing.append(name)
    with open(os.path.join(out, 'avi.json'), 'w') as f:
        json.dump(avis, f, indent=1)
    with open(os.path.join(out, 'files.json'), 'w') as f:
        json.dump(listing, f, indent=0)
    print('tour%d menu: %d files, %d AVIs' % (tour, len(listing), len(avis)))


def prepare_forms(tour, amap):
    """menu.exe's form resources: the property tree as JSON, every embedded bitmap as PNG, every wave
    as WAV, the TrueType fonts of TDaviEmbeddedFont as TTF. Binary values become {"file": name}."""
    rc = os.path.join(DEC, 'decompiled', 'game__menu.exe__tour%d' % tour, 'resources', 'RCDATA')
    out = os.path.join(OUT, 'tour%d' % tour, 'menu', 'form')
    os.makedirs(out, exist_ok=True)
    forms = {}
    seen = {}

    def store(data, ext, hint):
        h = hashlib.sha256(data).hexdigest()[:16]
        if h in seen:
            return seen[h]
        name = '%s.%s' % (h, ext)
        dst = os.path.join(out, name)
        if ext == 'png':
            size = bmp_to_png(data, dst)
        else:
            with open(dst, 'wb') as f:
                f.write(data)
            size = None
        seen[h] = {'file': name, 'size': size}
        return seen[h]

    def convert(o):
        props = {}
        for k, v in o['props'].items():
            if isinstance(v, bytes):
                kind, payload = dfm.bitmap_payload(v)
                if o['class'] == 'TDaviWave' and k == 'WavFileData':
                    props[k] = store(v[4:4 + struct.unpack_from('<I', v)[0]], 'wav', o['name']) if len(v) > 4 and struct.unpack_from('<I', v)[0] else None
                elif o['class'] == 'TDaviEmbeddedFont' and k == 'Data':
                    n = struct.unpack_from('<I', v)[0]
                    props[k] = store(v[4:4 + n], 'ttf', o['name'])
                elif kind == 'bmp':
                    props[k] = store(payload, 'png', o['name'])
                else:
                    props[k] = {'binary': len(v), 'kind': kind}
            else:
                props[k] = v
        node = {'class': o['class'], 'name': o['name'], 'props': props, 'children': [convert(c) for c in o['children']]}
        if o.get('inherited'):
            node['inherited'] = True
        if o.get('childPos') is not None:
            node['childPos'] = o['childPos']
        return node

    for fn in sorted(os.listdir(rc)):
        if not fn.endswith('.dfm.bin'):
            continue
        p = os.path.join(rc, fn)
        root = dfm.parse(open(p, 'rb').read())
        key = fn[len('RCDATA_'):-len('_0.dfm.bin')]
        forms[key] = convert(root)
        amap.append({'source': os.path.relpath(p, ROOT), 'sha256': sha256(p), 'output': 'tour%d/menu/forms.json#%s' % (tour, key)})
    with open(os.path.join(OUT, 'tour%d' % tour, 'menu', 'forms.json'), 'w') as f:
        json.dump(forms, f, separators=(',', ':'))
    print('tour%d forms: %d forms, %d embedded files' % (tour, len(forms), len(seen)))


def prepare_media(tour, amap):
    src = os.path.join(DEC, 'original', 'disc%d' % tour, 'Data', 'intro.avi')
    dst = os.path.join(OUT, 'tour%d' % tour, 'media', 'intro.mp4')
    os.makedirs(os.path.dirname(dst), exist_ok=True)
    if not same(src, dst):
        # 528x360 Cinepak at 25 fps, PCM 22050 Hz stereo. Pixels are kept (no scaling); faststart
        # lets playback begin before the whole file is there.
        ffmpeg('-i', src, '-c:v', 'libx264', '-preset', 'slow', '-crf', '16', '-pix_fmt', 'yuv420p',
               '-c:a', 'aac', '-b:a', '160k', '-movflags', '+faststart', dst)
    amap.append({'source': os.path.relpath(src, ROOT), 'sha256': sha256(src), 'output': os.path.relpath(dst, OUT)})
    print('tour%d intro: %d bytes' % (tour, os.path.getsize(dst)))


def prepare_chooser(amap):
    src = os.path.join(DEC, 'extracted', 'root-launcher__wise', 'dialog-bitmaps')
    out = os.path.join(OUT, 'chooser')
    n = 0
    for fn in sorted(os.listdir(src)):
        if fn.lower().endswith('.bmp'):
            p = os.path.join(src, fn)
            dst = os.path.join(out, '_'.join(fn.split('_')[:2]) + '.png')
            bmp_to_png(p, dst)
            amap.append({'source': os.path.relpath(p, ROOT), 'sha256': sha256(p), 'output': os.path.relpath(dst, OUT)})
            n += 1
    # The launcher's music: the script sets INSTALL_WAV=installer.wav and plays %INST%\%INSTALL_WAV%
    # looped (Wise action 0x17, flag 1 = SND_LOOP) before its first dialog. Same bytes on both discs.
    copy(os.path.join(DEC, 'original', 'disc1', 'installer.wav'), os.path.join(out, 'installer.wav'), amap)
    print('chooser: %d bitmaps, installer.wav' % n)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--tour', type=int, choices=(1, 2))
    ap.add_argument('--skip-video', action='store_true')
    ap.add_argument('--only', default='game,menu,forms,media,chooser')
    a = ap.parse_args()
    steps = set(a.only.split(','))
    map_path = os.path.join(OUT, 'asset-map.json')
    old = json.load(open(map_path)) if os.path.exists(map_path) else []
    amap = []
    tours = [a.tour] if a.tour else [1, 2]
    for t in tours:
        if 'game' in steps:
            prepare_game(t, amap)
        if 'menu' in steps:
            prepare_menu(t, amap, a.skip_video)
        if 'forms' in steps:
            prepare_forms(t, amap)
        if 'media' in steps and not a.skip_video:
            prepare_media(t, amap)
    if 'chooser' in steps:
        prepare_chooser(amap)
    outs = {e['output'] for e in amap}
    merged = [e for e in old if e['output'] not in outs] + amap
    merged.sort(key=lambda e: e['output'])
    with open(map_path, 'w') as f:
        json.dump(merged, f, indent=0)


if __name__ == '__main__':
    main()
