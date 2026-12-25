// Loads a block of eight curves (+0x0C, 0x48 bytes each: a head word and up to eight key pairs), four flags
// (+0x24C) and four counts (+0x250) from a property list (u16 count, then u32 id, u16 size, value; unknown
// ids are skipped) into a new object from the holder's arena (Fn_7100EB7E4C, set up by InitEB76EC). Names
// are guesses.
// Status M: equiv REAL-EQUAL (100 % / 100 %) with tools/synth/FnEB7850.py; 24 of 24 mutants caught.
#include "game/InputStream.h"

struct PairEB7850 {
    u32 a, b;
};

// a curve: a head word and up to eight key pairs
struct CurveEB7850 {
    u32 mHead;            // 0x00
    s32 mCount;           // 0x04
    PairEB7850 mKeys[8];  // 0x08

    CurveEB7850& operator=(const CurveEB7850& o) {
        mHead = o.mHead;
        if (this != &o) {
            mCount = o.mCount;
            PairEB7850* d = mKeys;
#pragma clang loop unroll(disable) vectorize(disable)
            for (const PairEB7850 *s = o.mKeys, *e = s + mCount; s != e; ++s, ++d) {
                d->a = s->a;
                d->b = s->b;
            }
        }
        return *this;
    }
};
static_assert(sizeof(CurveEB7850) == 0x48);

struct ObjEB7850 {
    u8 _000[0xC];
    CurveEB7850 mCurves[8];  // 0x00C
    bool mFlags[4];          // 0x24C
    s32 mCounts[4];          // 0x250
};
static_assert(__builtin_offsetof(ObjEB7850, mFlags) == 0x24C);

struct ArenaBufferHolder;

void AllocEB7850(ArenaBufferHolder* holder, void** out) __asm__("Fn_7100EB7E4C");
void InitEB76EC(ObjEB7850* self) __asm__("_Z10InitEB76ECP9ObjEB76EC");
void ReadCurveEB7850(CurveEB7850* out, CInputStream* in) __asm__("Fn_71004C6670");
s32 ReadCountEB7850(CInputStream* in) __asm__("fn_71005523C4");

ObjEB7850* InitEB7850(CInputStream* in, ArenaBufferHolder* holder) __asm__("_Z10InitEB7850P9ObjEB7850m");

static inline void LoadCurveEB7850(CurveEB7850* dst, CInputStream* in) {
    CurveEB7850 c;
    ReadCurveEB7850(&c, in);
    *dst = c;
}

// 0x7100EB7850
ObjEB7850* InitEB7850(CInputStream* in, ArenaBufferHolder* holder) {
    void* p = nullptr;
    AllocEB7850(holder, &p);
    ObjEB7850* o = (ObjEB7850*)p;
    InitEB76EC(o);
    u16 n = in->ReadShort();
    for (u32 i = 0; i != n; i++) {
        u32 id = in->ReadLong();
        u16 size = in->ReadShort();
        switch (id) {
        case 0x27A8F689:
            LoadCurveEB7850(&o->mCurves[0], in);
            break;
        case 0xD0DD429D:
            LoadCurveEB7850(&o->mCurves[1], in);
            break;
        case 0xFDD3ACBF:
            LoadCurveEB7850(&o->mCurves[2], in);
            break;
        case 0xF48C6489:
            LoadCurveEB7850(&o->mCurves[3], in);
            break;
        case 0x898F8C1A:
            LoadCurveEB7850(&o->mCurves[4], in);
            break;
        case 0xB975A719:
            LoadCurveEB7850(&o->mCurves[5], in);
            break;
        case 0x542C1F6A:
            LoadCurveEB7850(&o->mCurves[6], in);
            break;
        case 0x5D73D75C:
            LoadCurveEB7850(&o->mCurves[7], in);
            break;
        case 0xDB9F8AB8:
            o->mFlags[0] = in->ReadBool();
            break;
        case 0x81FF75DB:
            o->mFlags[1] = in->ReadBool();
            break;
        case 0xB7710E22:
            o->mFlags[2] = in->ReadBool();
            break;
        case 0xBE2EC614:
            o->mFlags[3] = in->ReadBool();
            break;
        case 0x28909D3D:
            o->mCounts[0] = ReadCountEB7850(in);
            break;
        case 0x08AC1B93:
            o->mCounts[1] = ReadCountEB7850(in);
            break;
        case 0xFBFF436D:
            o->mCounts[2] = ReadCountEB7850(in);
            break;
        case 0xB77D4273:
            o->mCounts[3] = ReadCountEB7850(in);
            break;
        default:
            in->ReadBuffered(nullptr, size);
            break;
        }
    }
    return o;
}
