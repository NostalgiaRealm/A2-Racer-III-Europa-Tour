#!/usr/bin/env python3
"""Decode A2 Racer III menu persistence files (Scores.dat, Current.rcr / Save####.rcr).

Layouts are documented in docs/menu/data-model.md (derived from menu.exe:
THighScoreFile 0x44d3c4.., TSaveGame 0x46d3b0/0x46d4bc). Read-only: never writes.

usage: decode_menu_data.py scores <Scores.dat> [static_ini]
       decode_menu_data.py save   <Current.rcr|SaveNNNN.rcr>
"""
import struct, sys, json, datetime

class R:
    def __init__(s, b): s.b, s.p = b, 0
    def i32(s):
        v = struct.unpack_from('<i', s.b, s.p)[0]; s.p += 4; return v
    def u8(s):
        v = s.b[s.p]; s.p += 1; return v
    def raw(s, n):
        v = s.b[s.p:s.p+n]; s.p += n; return v
    def sstr(s, size=33):                 # Delphi ShortString[32]: len byte + 32 chars
        b = s.raw(size); return b[1:1+b[0]].decode('cp1252')
    def f64(s):
        v = struct.unpack_from('<d', s.b, s.p)[0]; s.p += 8; return v

def ms(t):
    return '%d:%02d.%02d' % (t // 60000, t // 1000 % 60, t // 10 % 100)

# ---------------- Scores.dat ----------------
def high_score(r):                         # THighScore save 0x44cf6c
    return dict(name=r.sstr(), league=r.i32(), car=r.i32(), time=r.i32())

def score_list(r):                         # TDataList save 0x447f8c: count + items
    return [high_score(r) for _ in range(r.i32())]

def scores(b):
    r = R(b); out = []
    for lg in range(3):                    # THighScoreFile save 0x44d4d0: 3 leagues
        tracks = []
        for t in range(r.i32()):           # TLeagueHighScore: DataList of TTrackHighScore
            tracks.append(dict(track=t, best_laps=score_list(r), best_totals=score_list(r)))
        out.append(tracks)
    assert r.p == len(b), ('trailing bytes', r.p, len(b))
    return out

# ---------------- Current.rcr / SaveNNNN.rcr ----------------
def int_list(r):   return [r.i32() for _ in range(r.i32())]
def bool_list(r):  return [r.u8() for _ in range(r.i32())]
def data_list(r, fn): return [fn(r) for _ in range(r.i32())]

def racer_results(r):                      # TRacerResults load 0x46c0b4
    d = dict(is_player=r.u8(), position=r.i32(), time=r.i32())
    lc = r.raw(2); d['league'], d['car'] = lc[0], lc[1]
    d['name'] = r.sstr(); return d

def track_standings(r):                    # TTrackStandings load 0x46c3c4
    return dict(results=data_list(r, racer_results), lap_times=int_list(r))

def racer_league_points(r):                # TRacerLeaguePoints load 0x46c458
    return dict(points=r.i32(), is_player=r.u8(), league=r.i32() & 0xff, car=r.i32() & 0xff)

def league_standings(r):                   # TLeagueStandings load 0x46c990
    d = dict(byte4=r.i32() & 0xff, current_track=r.i32(), track_flags=list(r.raw(10)))
    d['tracks'] = data_list(r, track_standings)
    d['points'] = data_list(r, racer_league_points); return d

def save(b):
    r = R(b); d = {}
    hdr = r.raw(0x38)                      # TSaveGame +0x04..+0x3b, raw (0x46d3b0)
    h = R(hdr)
    d['magic'] = '0x%08x' % h.i32()        # +0x04 = 0x52435203 ("\x03RCR")
    d['name'] = h.sstr()                   # +0x08 String[32]
    h.raw(3)                               # +0x29..+0x2b alignment padding
    d['money'] = h.i32()                   # +0x2c
    d['field_30'] = h.u8(); d['field_31'] = h.u8(); h.raw(2)   # +0x30/+0x31 (setter 0x46d2bc)
    t = h.f64()                            # +0x34 TDateTime of save
    d['saved'] = (datetime.datetime(1899, 12, 30) + datetime.timedelta(days=t)).isoformat(' ', 'seconds')
    # +0x3c TGarage (0x46b634)
    g = dict(selected=r.i32())
    g['cars'] = [dict(damage=r.i32(), tuneups=list(r.raw(5)), league=r.u8(), car=r.u8())
                 for _ in range(r.i32())]
    d['garage'] = g
    # +0x40 TSettings (0x46b74c) - stream order differs from field order
    s = {}
    for k in ('resolution', 'sfx_volume', 'music_volume', 'police_volume'): s[k] = r.i32()
    for k in ('sfx_on', 'music_on', 'police', 'traffic', 'show_start_info', 'damage', 'police_sound_on'):
        s[k] = r.u8()
    d['settings'] = s
    # +0x44 TControls (0x46bacc)
    d['controls'] = dict(zip(('up', 'down', 'left', 'right', 'extra1', 'extra2', 'extra3', 'device', 'sensitivity'),
                             [r.i32() for _ in range(9)]))
    # +0x48 TTournamentState (0x46cc68)
    ts = dict(current_league=r.i32() & 0xff, league_open=list(r.raw(3)))
    ts['leagues'] = [league_standings(r) for _ in range(3)]
    ts['field_18'] = r.i32(); d['tournament'] = ts
    # +0x4c / +0x50 TQRTTState (0x46bcac): Quick Race, Time Trial
    for k in ('quick_race', 'time_trial'):
        d[k] = dict(car=r.i32() & 0xff, league=r.i32() & 0xff, track=r.i32(), laps=r.i32())
    # +0x54 TQRTTResults (0x46bf04)
    q = dict(car_open=[list(r.raw(10)) for _ in range(3)])
    q['track_open'] = bool_list(r); q['qr_best_position'] = int_list(r)
    q['tt_qualified'] = bool_list(r); q['last_qr_results'] = data_list(r, racer_results)
    q['last_lap_times'] = int_list(r); d['qrtt'] = q
    d['_bytes_used'] = r.p; d['_file_size'] = len(b)
    return d

if __name__ == '__main__':
    kind, path = sys.argv[1], sys.argv[2]
    b = open(path, 'rb').read()
    if kind == 'scores':
        data = scores(b)
        for lg, tracks in enumerate(data):
            for t in tracks:
                for key in ('best_laps', 'best_totals'):
                    for e in t[key]:
                        print('league %d track %d %-11s %-12s %s car(l%d,c%d) %d ms' % (
                            lg, t['track'], key, e['name'], ms(e['time']), e['league'], e['car'], e['time']))
        print('bytes:', len(b), 'leagues:', [len(x) for x in data])
    else:
        print(json.dumps(save(b), indent=1))
