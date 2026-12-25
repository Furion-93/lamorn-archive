// Loads a block of 8 curves (+0xC, 0x48 bytes each: a head word and up to eight key pairs) and 3 more
// values (flags, floats, counts) from a property list (u16 count, then u32 id, u16 size, value; unknown ids are
// skipped) into a new object from the holder's arena (Fn_7100EBC440, set up by InitEBBDA8); the layout of
// InitEB7850. Names are guesses.
// Status M: equiv REAL-EQUAL (100 % / 100 %) with tools/synth/FnEBBF30.py; 24 of 24 mutants caught.
#include "game/InputStream.h"

struct PairEBBF30 {
    u32 a, b;
};

struct CurveEBBF30 {
    u32 mHead;            // 0x00
    s32 mCount;           // 0x04
    PairEBBF30 mKeys[8];  // 0x08

    CurveEBBF30& operator=(const CurveEBBF30& o) {
        mHead = o.mHead;
        if (this != &o) {
            mCount = o.mCount;
            PairEBBF30* d = mKeys;
#pragma clang loop unroll(disable) vectorize(disable)
            for (const PairEBBF30 *s = o.mKeys, *e = s + mCount; s != e; ++s, ++d) {
                d->a = s->a;
                d->b = s->b;
            }
        }
        return *this;
    }
};
static_assert(sizeof(CurveEBBF30) == 0x48);

struct ObjEBBF30 {
    u8 _000[0xC];
    CurveEBBF30 mCurves[8];  // 0x00C
    f32 m24C;  // 0x24C
    s32 m250;  // 0x250
    bool m254;  // 0x254
};

struct ArenaBufferHolder;

void AllocEBBF30(ArenaBufferHolder* holder, void** out) __asm__("Fn_7100EBC440");
void InitEBBF30Pre(ObjEBBF30* self) __asm__("_Z10InitEBBDA8P9ObjEBBDA8");
void ReadCurveEBBF30(CurveEBBF30* out, CInputStream* in) __asm__("Fn_71004C6670");
s32 ReadCountEBBF30(CInputStream* in) __asm__("fn_71005523C4");
f32 ReadFloatEBBF30(CInputStream* in) __asm__("fn_7100595648");

ObjEBBF30* InitEBBF30(CInputStream* in, ArenaBufferHolder* holder) __asm__("_Z10InitEBBF30P9ObjEBBF30m");

static inline void LoadCurveEBBF30(CurveEBBF30* dst, CInputStream* in) {
    CurveEBBF30 c;
    ReadCurveEBBF30(&c, in);
    *dst = c;
}

// 0x0x7100EBBF30
ObjEBBF30* InitEBBF30(CInputStream* in, ArenaBufferHolder* holder) {
    void* p = nullptr;
    AllocEBBF30(holder, &p);
    ObjEBBF30* o = (ObjEBBF30*)p;
    InitEBBF30Pre(o);
    u16 n = in->ReadShort();
    for (u32 i = 0; i != n; i++) {
        u32 id = in->ReadLong();
        u16 size = in->ReadShort();
        switch (id) {
        case 0xE6A787F1:
            LoadCurveEBBF30(&o->mCurves[0], in);
            break;
        case 0xD11DCB04:
            LoadCurveEBBF30(&o->mCurves[1], in);
            break;
        case 0x4824EAB9:
            LoadCurveEBBF30(&o->mCurves[2], in);
            break;
        case 0x4073216A:
            LoadCurveEBBF30(&o->mCurves[3], in);
            break;
        case 0x10B75E19:
            LoadCurveEBBF30(&o->mCurves[4], in);
            break;
        case 0x78E278D1:
            LoadCurveEBBF30(&o->mCurves[5], in);
            break;
        case 0x3C4B6CD1:
            LoadCurveEBBF30(&o->mCurves[6], in);
            break;
        case 0xE98C92BF:
            LoadCurveEBBF30(&o->mCurves[7], in);
            break;
        case 0x370318A0:
            o->m24C = ReadFloatEBBF30(in);
            break;
        case 0x1F086D0A:
            o->m250 = ReadCountEBBF30(in);
            break;
        case 0x29980A2D:
            o->m254 = in->ReadBool();
            break;
        default:
            in->ReadBuffered(nullptr, size);
            break;
        }
    }
    return o;
}
