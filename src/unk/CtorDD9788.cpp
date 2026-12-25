// Constructor of the parameter record whose derived values TargetDD97EC::Set computes: a record base
// (vtable, flags, index -1, key, scale 1, 16-byte value), a second vtable and the copied 32-byte block.
// Names are guesses.
#include "types.h"

extern u8 gBaseVtblDD9788[] __asm__("g_71017867A8");
extern u8 gVtblDD9788[] __asm__("g_7101787B68");
extern u8 gSubVtblDD9788[] __asm__("g_71017877D0");

struct PairDD9788 {
    u64 a;
    u64 b;
};

struct ParamsDD9788 {
    u64 a, b, c, d;
};

struct SourceDD9788 {
    u64 unk00;
    ParamsDD9788 mParams;  // 0x08
};

struct ObjDD9788;
void SetParamsDD9788(ObjDD9788* self, const SourceDD9788* src) __asm__("_ZN12TargetDD97EC3SetEPK12SourceDD7C60");

struct BaseDD9788 {
    void* mVtbl;        // 0x00
    u16 mMask;          // 0x08
    u8 mFlag0A;         // 0x0A
    s32 mIndex;         // 0x0C
    u32 mKey;           // 0x10
    f32 mScale;         // 0x14
    PairDD9788 mValue;  // 0x18

    BaseDD9788(u32 key, const PairDD9788* value) : mVtbl(gBaseVtblDD9788), mMask(0), mFlag0A(0), mIndex(-1), mKey(key), mScale(1.0f), mValue(*value) {}
};

struct ObjDD9788 : BaseDD9788 {
    void* mSubVtbl;         // 0x28
    ParamsDD9788 mParams;   // 0x30
    u64 m50;                // 0x50
    u8 _58[0x90 - 0x58];
    void* mOwner;           // 0x90
    u64 m98;                // 0x98

    ObjDD9788(u32 key, const SourceDD9788* src, const PairDD9788* value, void* owner);  // 0x7100DD9788
};

// 0x7100DD9788
ObjDD9788::ObjDD9788(u32 key, const SourceDD9788* src, const PairDD9788* value, void* owner) : BaseDD9788(key, value) {
    mVtbl = gVtblDD9788;
    mSubVtbl = gSubVtblDD9788;
    mParams = src->mParams;
    m50 = 0;
    mOwner = owner;
    m98 = 0;
    SetParamsDD9788(this, src);
}
