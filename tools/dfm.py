"""Reader for Delphi binary form resources (TPF0), as menu.exe's RCDATA TFRM* resources hold them.

parse(data) returns the root object: {'class', 'name', 'props': {name: value}, 'children': [...]}.
Binary values come back as bytes; lists as Python lists; sets as {'set': [...]}; identifiers as
{'ident': name}; collections as {'collection': [props, ...]}.
"""
import struct

VA = {
    0: 'null', 1: 'list', 2: 'int8', 3: 'int16', 4: 'int32', 5: 'extended', 6: 'string', 7: 'ident',
    8: 'false', 9: 'true', 10: 'binary', 11: 'set', 12: 'lstring', 13: 'nil', 14: 'collection',
    15: 'single', 16: 'currency', 17: 'date', 18: 'wstring', 19: 'int64',
}


class Reader:
    def __init__(self, data):
        self.d = data
        self.p = 0

    def u8(self):
        v = self.d[self.p]
        self.p += 1
        return v

    def take(self, n):
        v = self.d[self.p:self.p + n]
        self.p += n
        return v

    def sstr(self):
        n = self.u8()
        return self.take(n).decode('latin-1')

    def value(self):
        t = self.u8()
        if t == 1:
            out = []
            while self.d[self.p] != 0:
                out.append(self.value())
            self.p += 1
            return out
        if t == 2:
            return struct.unpack('<b', self.take(1))[0]
        if t == 3:
            return struct.unpack('<h', self.take(2))[0]
        if t == 4:
            return struct.unpack('<i', self.take(4))[0]
        if t == 5:
            raw = self.take(10)
            mant = int.from_bytes(raw[:8], 'little')
            se = int.from_bytes(raw[8:], 'little')
            if mant == 0:
                return 0.0
            sign = -1 if se & 0x8000 else 1
            return sign * mant / (1 << 63) * 2.0 ** ((se & 0x7FFF) - 16383)
        if t in (6, 7):
            s = self.sstr()
            return s if t == 6 else {'ident': s}
        if t == 8:
            return False
        if t == 9:
            return True
        if t == 10:
            n = struct.unpack('<I', self.take(4))[0]
            return bytes(self.take(n))
        if t == 11:
            items = []
            while True:
                s = self.sstr()
                if not s:
                    break
                items.append(s)
            return {'set': items}
        if t == 12:
            n = struct.unpack('<I', self.take(4))[0]
            return self.take(n).decode('latin-1')
        if t == 13:
            return None
        if t == 14:
            items = []
            while self.d[self.p] != 0:
                t2 = self.d[self.p]
                if t2 in (2, 3, 4):
                    self.value()   # item index
                assert self.u8() == 1
                props = {}
                while self.d[self.p] != 0:
                    name = self.sstr()
                    props[name] = self.value()
                self.p += 1
                items.append(props)
            self.p += 1
            return {'collection': items}
        if t == 15:
            return struct.unpack('<f', self.take(4))[0]
        if t == 16:
            return struct.unpack('<q', self.take(8))[0] / 10000
        if t == 17:
            return struct.unpack('<d', self.take(8))[0]
        if t == 18:
            n = struct.unpack('<I', self.take(4))[0]
            return self.take(n * 2).decode('utf-16-le')
        if t == 19:
            return struct.unpack('<q', self.take(8))[0]
        raise ValueError('unknown value type %d at %d' % (t, self.p - 1))

    def obj(self):
        flags = 0
        child_pos = None
        # Filer flags (TFiler ffInherited 1, ffChildPos 2, ffInline 4): the child position puts an
        # inherited control at that index of its parent's z-order (TReader.ReadComponent).
        if self.d[self.p] & 0xF0 == 0xF0:
            flags = self.u8() & 0x0F
            if flags & 2:
                child_pos = self.value()
        cls = self.sstr()
        name = self.sstr()
        props = {}
        while self.d[self.p] != 0:
            pname = self.sstr()
            props[pname] = self.value()
        self.p += 1
        children = []
        while self.d[self.p] != 0:
            children.append(self.obj())
        self.p += 1
        return {'class': cls, 'name': name, 'inherited': bool(flags & 1), 'childPos': child_pos, 'props': props, 'children': children}


def parse(data):
    if data[:4] != b'TPF0':
        raise ValueError('not a TPF0 stream')
    r = Reader(data)
    r.p = 4
    return r.obj()


def bitmap_payload(value):
    """The BMP inside a binary picture property. TPicture.Data starts with the graphic's class name
    (a short string); TDaviGraphicDef states and RegionBmp with the BMP's size. Returns (kind, bytes)."""
    if not value:
        return None, None
    if value[:2] == b'BM':
        return 'bmp', value
    if len(value) > 4 and value[4:6] == b'BM':
        n = struct.unpack_from('<I', value, 0)[0]
        return 'bmp', value[4:4 + n]
    n = value[0]
    if 0 < n < 32 and len(value) > n + 5:
        cls = value[1:1 + n].decode('latin-1', 'replace')
        rest = value[1 + n:]
        if cls == 'TBitmap' and rest[4:6] == b'BM':
            size = struct.unpack_from('<I', rest, 0)[0]
            return 'bmp', rest[4:4 + size]
        return cls, rest
    return None, value
