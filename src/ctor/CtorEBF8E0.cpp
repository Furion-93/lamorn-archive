// Creates an object (Fn_7100EBFAC4 into an out pointer) with defaults and reads its properties from the
// stream: two longs, a float and a list of up to eight id pairs (read by Fn_71004C6670); unknown
// properties are skipped. Names are guesses.
// Status M: the compiler unswitches the read loop on the self-assignment test of the pair list (the
// original tests it in each copy). Hand-made states (tools/synth/CtorEBF8E0.py, equiv --real --no-step-in):
// REAL-EQUAL, 100 % of the original; wrong ids, defaults, skip sizes and pair copies are caught.
#include "types.h"

extern u8 G_71017BC2F0[] __asm__("g_71017BC2F0");  // vtable

struct CInputStream;
u32 ReadLongEBF8E0(CInputStream* in) __asm__("_ZN12CInputStream8ReadLongEv");
u16 ReadShortEBF8E0(CInputStream* in) __asm__("_ZN12CInputStream9ReadShortEv");
void ReadBufferedEBF8E0(CInputStream* in, void* dst, u64 size) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
f32 ReadFloatEBF8E0(CInputStream* in) __asm__("Fn_7100595648");

struct PairEBF8E0 {
    u32 a, b;
};

struct PairListEBF8E0 {
    u32 mKind;             // 0x00
    s32 mCount;            // 0x04
    PairEBF8E0 mData[8];   // 0x08

    PairListEBF8E0& operator=(const PairListEBF8E0& o) {
        mKind = o.mKind;
        if (this != &o) {
            mCount = o.mCount;
            PairEBF8E0* d = mData;
            for (const PairEBF8E0* p = o.mData; p != o.mData + o.mCount; p++, d++) {
                d->a = p->a;
                d->b = p->b;
            }
        }
        return *this;
    }
};

void ReadPairsEBF8E0(PairListEBF8E0* out, CInputStream* in) __asm__("Fn_71004C6670");

struct ObjEBF8E0 {
    void* mVtable;          // 0x00
    u32 mType;              // 0x08
    PairListEBF8E0 mPairs;  // 0x0C
    f32 mValue;             // 0x54
    u32 mLong58;            // 0x58
    u32 mLong5C;            // 0x5C
};

void CreateEBF8E0(u64 arg, ObjEBF8E0** out) __asm__("Fn_7100EBFAC4");

ObjEBF8E0* InitEBF8E0(CInputStream* in, u64 arg);

// 0x7100EBF8E0
ObjEBF8E0* InitEBF8E0(CInputStream* in, u64 arg) {
    ObjEBF8E0* created = nullptr;
    CreateEBF8E0(arg, &created);
    ObjEBF8E0* obj = created;
    obj->mType = 0x443AE7B8;
    obj->mLong5C = 0;
    obj->mVtable = G_71017BC2F0;
    obj->mPairs.mKind = 0xFFFFFFFF;
    obj->mPairs.mCount = 8;
    for (s32 i = 0; i < 8; i++) {
        obj->mPairs.mData[i].a = 0xFFFFFFFF;
        obj->mPairs.mData[i].b = 0xFFFFFFFF;
    }
    obj->mValue = 100.0f;
    obj->mLong58 = 0;
    u16 n = ReadShortEBF8E0(in);
    for (u32 i = 0; i != n; i++) {
        u32 id = ReadLongEBF8E0(in);
        u16 size = ReadShortEBF8E0(in);
        switch (id) {
        case 0x2E6EA256:
            obj->mLong58 = ReadLongEBF8E0(in);
            break;
        case 0x596992C0:
            obj->mLong5C = ReadLongEBF8E0(in);
            break;
        case 0xB7C67CD5:
            obj->mValue = ReadFloatEBF8E0(in);
            break;
        case 0x141E8A29: {
            PairListEBF8E0 pairs;
            ReadPairsEBF8E0(&pairs, in);
            obj->mPairs = pairs;
            break;
        }
        default:
            ReadBufferedEBF8E0(in, nullptr, size);
            break;
        }
    }
    return obj;
}
