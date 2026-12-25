// Constructor of the parameter object of ParamsSetDD7C60.cpp: copies the 32-byte block, clears the
// derived values and lets Set compute them. Names are guesses.
#include "types.h"

extern u8 gVtblDD7C18[] __asm__("g_7101787790");     // 0x7101787790
extern u8 gVtblSubDD7C18[] __asm__("g_71017877D0");  // 0x71017877D0

struct ParamsDD7C18 {
    u64 a, b, c, d;
};

struct SourceDD7C18 {
    u64 unk00;
    ParamsDD7C18 mParams;  // 0x08
};

struct TargetDD7C18;
void SetParamsDD7C60(TargetDD7C18* self, const SourceDD7C18* src) __asm__("_ZN12TargetDD7C603SetEPK12SourceDD7C60");

struct TargetDD7C18 {
    void* mVtbl;           // 0x00
    u16 mUnk08;            // 0x08
    void* mSubVtbl;        // 0x10
    ParamsDD7C18 mParams;  // 0x18
    u64 mUnk38[6];         // 0x38
    u64 mUnk68;            // 0x68
    u32 mUnk70;            // 0x70
    u64 mUnk78;            // 0x78

    TargetDD7C18(const SourceDD7C18* src);  // 0x7100DD7C18
};

// 0x7100DD7C18
TargetDD7C18::TargetDD7C18(const SourceDD7C18* src) {
    mVtbl = gVtblDD7C18;
    mUnk08 = 0;
    mSubVtbl = gVtblSubDD7C18;
    mParams = src->mParams;
    for (u64& v : mUnk38)
        v = 0;
    mUnk68 = 0;
    mUnk70 = 0;
    mUnk78 = 0;
    SetParamsDD7C60(this, src);
}
