// Loads a block of 12 curves (+0xC, 0x48 bytes each: a head word and up to eight key pairs) and 9 more
// values (flags, floats, counts) from a property list (u16 count, then u32 id, u16 size, value; unknown ids are
// skipped) into a new object from the holder's arena (Fn_7100EBDF60, set up by InitEBD558); the layout of
// InitEB7850. Names are guesses.
// Status M: equiv REAL-EQUAL (100 % / 100 %) with tools/synth/FnEBD760.py; 24 of 24 mutants caught.
#include "game/InputStream.h"

struct PairEBD760 {
    u32 a, b;
};

struct CurveEBD760 {
    u32 mHead;            // 0x00
    s32 mCount;           // 0x04
    PairEBD760 mKeys[8];  // 0x08

    CurveEBD760& operator=(const CurveEBD760& o) {
        mHead = o.mHead;
        if (this != &o) {
            mCount = o.mCount;
            PairEBD760* d = mKeys;
#pragma clang loop unroll(disable) vectorize(disable)
            for (const PairEBD760 *s = o.mKeys, *e = s + mCount; s != e; ++s, ++d) {
                d->a = s->a;
                d->b = s->b;
            }
        }
        return *this;
    }
};
static_assert(sizeof(CurveEBD760) == 0x48);

struct ObjEBD760 {
    u8 _000[0xC];
    CurveEBD760 mCurves[12];  // 0x00C
    f32 m36C;  // 0x36C
    f32 m370;  // 0x370
    f32 m374;  // 0x374
    f32 m378;  // 0x378
    f32 m37C;  // 0x37C
    f32 m380;  // 0x380
    f32 m384;  // 0x384
    s32 m388;  // 0x388
    bool m38C;  // 0x38C
};

struct ArenaBufferHolder;

void AllocEBD760(ArenaBufferHolder* holder, void** out) __asm__("Fn_7100EBDF60");
void InitEBD760Pre(ObjEBD760* self) __asm__("_Z10InitEBD558P9ObjEBD558");
void ReadCurveEBD760(CurveEBD760* out, CInputStream* in) __asm__("Fn_71004C6670");
s32 ReadCountEBD760(CInputStream* in) __asm__("fn_71005523C4");
f32 ReadFloatEBD760(CInputStream* in) __asm__("fn_7100595648");

ObjEBD760* InitEBD760(CInputStream* in, ArenaBufferHolder* holder) __asm__("_Z10InitEBD760P9ObjEBD760m");

static inline void LoadCurveEBD760(CurveEBD760* dst, CInputStream* in) {
    CurveEBD760 c;
    ReadCurveEBD760(&c, in);
    *dst = c;
}

// 0x7100EBD760
ObjEBD760* InitEBD760(CInputStream* in, ArenaBufferHolder* holder) {
    void* p = nullptr;
    AllocEBD760(holder, &p);
    ObjEBD760* o = (ObjEBD760*)p;
    InitEBD760Pre(o);
    u16 n = in->ReadShort();
    for (u32 i = 0; i != n; i++) {
        u32 id = in->ReadLong();
        u16 size = in->ReadShort();
        switch (id) {
        case 0xE6A787F1:
            LoadCurveEBD760(&o->mCurves[0], in);
            break;
        case 0xD11DCB04:
            LoadCurveEBD760(&o->mCurves[1], in);
            break;
        case 0xBB0331EA:
            LoadCurveEBD760(&o->mCurves[2], in);
            break;
        case 0x60C7815D:
            LoadCurveEBD760(&o->mCurves[3], in);
            break;
        case 0x4824EAB9:
            LoadCurveEBD760(&o->mCurves[4], in);
            break;
        case 0x4073216A:
            LoadCurveEBD760(&o->mCurves[5], in);
            break;
        case 0x10B75E19:
            LoadCurveEBD760(&o->mCurves[6], in);
            break;
        case 0x78E278D1:
            LoadCurveEBD760(&o->mCurves[7], in);
            break;
        case 0xF81EB706:
            LoadCurveEBD760(&o->mCurves[8], in);
            break;
        case 0x23DA07B1:
            LoadCurveEBD760(&o->mCurves[9], in);
            break;
        case 0x3C4B6CD1:
            LoadCurveEBD760(&o->mCurves[10], in);
            break;
        case 0xE98C92BF:
            LoadCurveEBD760(&o->mCurves[11], in);
            break;
        case 0x370318A0:
            o->m36C = ReadFloatEBD760(in);
            break;
        case 0x4A5A87A1:
            o->m370 = ReadFloatEBD760(in);
            break;
        case 0x1BA33CFC:
            o->m374 = ReadFloatEBD760(in);
            break;
        case 0x5BE39433:
            o->m378 = ReadFloatEBD760(in);
            break;
        case 0x7C58F302:
            o->m37C = ReadFloatEBD760(in);
            break;
        case 0xE1BBB8B4:
            o->m380 = ReadFloatEBD760(in);
            break;
        case 0xE0092F8A:
            o->m384 = ReadFloatEBD760(in);
            break;
        case 0x1F086D0A:
            o->m388 = ReadCountEBD760(in);
            break;
        case 0x29980A2D:
            o->m38C = in->ReadBool();
            break;
        default:
            in->ReadBuffered(nullptr, size);
            break;
        }
    }
    return o;
}
