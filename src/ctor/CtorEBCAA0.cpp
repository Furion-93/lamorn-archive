// Loads a block of 6 curves (+0xC, 0x48 bytes each: a head word and up to eight key pairs) and 9 more
// values (flags, floats, counts) from a property list (u16 count, then u32 id, u16 size, value; unknown ids are
// skipped) into a new object from the holder's arena (Fn_7100EBCFA8, set up by InitEBC90C); the layout of
// InitEB7850. Names are guesses.
// Status M: equiv REAL-EQUAL (100 % / 100 %) with tools/synth/FnEBCAA0.py; 24 of 24 mutants caught.
#include "game/InputStream.h"

struct PairEBCAA0 {
    u32 a, b;
};

struct CurveEBCAA0 {
    u32 mHead;            // 0x00
    s32 mCount;           // 0x04
    PairEBCAA0 mKeys[8];  // 0x08

    CurveEBCAA0& operator=(const CurveEBCAA0& o) {
        mHead = o.mHead;
        if (this != &o) {
            mCount = o.mCount;
            PairEBCAA0* d = mKeys;
#pragma clang loop unroll(disable) vectorize(disable)
            for (const PairEBCAA0 *s = o.mKeys, *e = s + mCount; s != e; ++s, ++d) {
                d->a = s->a;
                d->b = s->b;
            }
        }
        return *this;
    }
};
static_assert(sizeof(CurveEBCAA0) == 0x48);

struct ObjEBCAA0 {
    u8 _000[0xC];
    CurveEBCAA0 mCurves[6];  // 0x00C
    f32 m1BC;  // 0x1BC
    f32 m1C0;  // 0x1C0
    f32 m1C4;  // 0x1C4
    f32 m1C8;  // 0x1C8
    f32 m1CC;  // 0x1CC
    f32 m1D0;  // 0x1D0
    f32 m1D4;  // 0x1D4
    s32 m1D8;  // 0x1D8
    bool m1DC;  // 0x1DC
};

struct ArenaBufferHolder;

void AllocEBCAA0(ArenaBufferHolder* holder, void** out) __asm__("Fn_7100EBCFA8");
void InitEBCAA0Pre(ObjEBCAA0* self) __asm__("_Z10InitEBC90CP9ObjEBC90C");
void ReadCurveEBCAA0(CurveEBCAA0* out, CInputStream* in) __asm__("Fn_71004C6670");
s32 ReadCountEBCAA0(CInputStream* in) __asm__("fn_71005523C4");
f32 ReadFloatEBCAA0(CInputStream* in) __asm__("fn_7100595648");

ObjEBCAA0* InitEBCAA0(CInputStream* in, ArenaBufferHolder* holder) __asm__("_Z10InitEBCAA0P9ObjEBCAA0m");

static inline void LoadCurveEBCAA0(CurveEBCAA0* dst, CInputStream* in) {
    CurveEBCAA0 c;
    ReadCurveEBCAA0(&c, in);
    *dst = c;
}

// 0x0x7100EBCAA0
ObjEBCAA0* InitEBCAA0(CInputStream* in, ArenaBufferHolder* holder) {
    void* p = nullptr;
    AllocEBCAA0(holder, &p);
    ObjEBCAA0* o = (ObjEBCAA0*)p;
    InitEBCAA0Pre(o);
    u16 n = in->ReadShort();
    for (u32 i = 0; i != n; i++) {
        u32 id = in->ReadLong();
        u16 size = in->ReadShort();
        switch (id) {
        case 0x16AB5554:
            LoadCurveEBCAA0(&o->mCurves[0], in);
            break;
        case 0xD25C2A94:
            LoadCurveEBCAA0(&o->mCurves[1], in);
            break;
        case 0x4C00AD68:
            LoadCurveEBCAA0(&o->mCurves[2], in);
            break;
        case 0x97C41DDF:
            LoadCurveEBCAA0(&o->mCurves[3], in);
            break;
        case 0x29EF352D:
            LoadCurveEBCAA0(&o->mCurves[4], in);
            break;
        case 0x4332C0FA:
            LoadCurveEBCAA0(&o->mCurves[5], in);
            break;
        case 0x370318A0:
            o->m1BC = ReadFloatEBCAA0(in);
            break;
        case 0x4A5A87A1:
            o->m1C0 = ReadFloatEBCAA0(in);
            break;
        case 0x1BA33CFC:
            o->m1C4 = ReadFloatEBCAA0(in);
            break;
        case 0x5BE39433:
            o->m1C8 = ReadFloatEBCAA0(in);
            break;
        case 0x7C58F302:
            o->m1CC = ReadFloatEBCAA0(in);
            break;
        case 0xE1BBB8B4:
            o->m1D0 = ReadFloatEBCAA0(in);
            break;
        case 0xE0092F8A:
            o->m1D4 = ReadFloatEBCAA0(in);
            break;
        case 0x1F086D0A:
            o->m1D8 = ReadCountEBCAA0(in);
            break;
        case 0x29980A2D:
            o->m1DC = in->ReadBool();
            break;
        default:
            in->ReadBuffered(nullptr, size);
            break;
        }
    }
    return o;
}
