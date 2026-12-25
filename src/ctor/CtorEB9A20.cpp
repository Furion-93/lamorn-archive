// Loads a block of twelve curves (+0x0C, 0x48 bytes each: a head word and up to eight key pairs), five floats
// (+0x36C) and a count (+0x380) from a property list (u16 count, then u32 id, u16 size, value; unknown ids are
// skipped) into a new object from the holder's arena (Fn_7100EBA1BC, set up by InitEB982C); the layout of
// InitEB7850. Names are guesses.
// Status M: equiv REAL-EQUAL (100 % / 100 %) with tools/synth/FnEB9A20.py; 24 of 24 mutants caught.
#include "game/InputStream.h"

struct PairEB9A20 {
    u32 a, b;
};

struct CurveEB9A20 {
    u32 mHead;            // 0x00
    s32 mCount;           // 0x04
    PairEB9A20 mKeys[8];  // 0x08

    CurveEB9A20& operator=(const CurveEB9A20& o) {
        mHead = o.mHead;
        if (this != &o) {
            mCount = o.mCount;
            PairEB9A20* d = mKeys;
#pragma clang loop unroll(disable) vectorize(disable)
            for (const PairEB9A20 *s = o.mKeys, *e = s + mCount; s != e; ++s, ++d) {
                d->a = s->a;
                d->b = s->b;
            }
        }
        return *this;
    }
};
static_assert(sizeof(CurveEB9A20) == 0x48);

struct ObjEB9A20 {
    u8 _000[0xC];
    CurveEB9A20 mCurves[12];  // 0x00C
    f32 mFloats[5];           // 0x36C
    s32 mCount;               // 0x380
};
static_assert(__builtin_offsetof(ObjEB9A20, mFloats) == 0x36C);

struct ArenaBufferHolder;

void AllocEB9A20(ArenaBufferHolder* holder, void** out) __asm__("Fn_7100EBA1BC");
void InitEB982C(ObjEB9A20* self) __asm__("_Z10InitEB982CP9ObjEB982C");
void ReadCurveEB9A20(CurveEB9A20* out, CInputStream* in) __asm__("Fn_71004C6670");
s32 ReadCountEB9A20(CInputStream* in) __asm__("fn_71005523C4");
f32 ReadFloatEB9A20(CInputStream* in) __asm__("fn_7100595648");

ObjEB9A20* InitEB9A20(CInputStream* in, ArenaBufferHolder* holder) __asm__("_Z10InitEB9A20P9ObjEB9A20m");

static inline void LoadCurveEB9A20(CurveEB9A20* dst, CInputStream* in) {
    CurveEB9A20 c;
    ReadCurveEB9A20(&c, in);
    *dst = c;
}

// 0x7100EB9A20
ObjEB9A20* InitEB9A20(CInputStream* in, ArenaBufferHolder* holder) {
    void* p = nullptr;
    AllocEB9A20(holder, &p);
    ObjEB9A20* o = (ObjEB9A20*)p;
    InitEB982C(o);
    u16 n = in->ReadShort();
    for (u32 i = 0; i != n; i++) {
        u32 id = in->ReadLong();
        u16 size = in->ReadShort();
        switch (id) {
        case 0x70EA5C8B:
            LoadCurveEB9A20(&o->mCurves[0], in);
            break;
        case 0xE9E30D31:
            LoadCurveEB9A20(&o->mCurves[1], in);
            break;
        case 0xE5BC35CD:
            LoadCurveEB9A20(&o->mCurves[2], in);
            break;
        case 0x7CB56477:
            LoadCurveEB9A20(&o->mCurves[3], in);
            break;
        case 0x81C7FC35:
            LoadCurveEB9A20(&o->mCurves[4], in);
            break;
        case 0x18CEAD8F:
            LoadCurveEB9A20(&o->mCurves[5], in);
            break;
        case 0x86FA8563:
            LoadCurveEB9A20(&o->mCurves[6], in);
            break;
        case 0x1FF3D4D9:
            LoadCurveEB9A20(&o->mCurves[7], in);
            break;
        case 0x13ACEC25:
            LoadCurveEB9A20(&o->mCurves[8], in);
            break;
        case 0x8AA5BD9F:
            LoadCurveEB9A20(&o->mCurves[9], in);
            break;
        case 0x77D725DD:
            LoadCurveEB9A20(&o->mCurves[10], in);
            break;
        case 0xEEDE7467:
            LoadCurveEB9A20(&o->mCurves[11], in);
            break;
        case 0x370318A0:
            o->mFloats[0] = ReadFloatEB9A20(in);
            break;
        case 0xB03CEBBE:
            o->mFloats[1] = ReadFloatEB9A20(in);
            break;
        case 0xE1C550E3:
            o->mFloats[2] = ReadFloatEB9A20(in);
            break;
        case 0xC8601296:
            o->mFloats[3] = ReadFloatEB9A20(in);
            break;
        case 0xE0092F8A:
            o->mFloats[4] = ReadFloatEB9A20(in);
            break;
        case 0x1F086D0A:
            o->mCount = ReadCountEB9A20(in);
            break;
        default:
            in->ReadBuffered(nullptr, size);
            break;
        }
    }
    return o;
}
