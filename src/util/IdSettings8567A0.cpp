// Two 20-byte ids reset to the shared default, a zeroed block and some float/flag defaults.
// Names are guesses.
#include "main/Module.h"
#include "util/DefaultId20.h"

struct IdSettings {
    DefaultId20 mIdA;   // 0x00
    DefaultId20 mIdB;   // 0x14
    u8 mZero28[0x84];   // 0x28
    s32 mUnkAC;         // 0xAC
    f32 mUnkB0;         // 0xB0
    u32 mUnkB4;         // 0xB4
    u32 mUnkB8;         // 0xB8
    f32 mUnkBC;         // 0xBC
    u32 mUnkC0;         // 0xC0
    bool mFlagC4;       // 0xC4
    bool mFlagC5;       // 0xC5
    u8 mZeroC6[7];      // 0xC6
};

void InitIdSettings(IdSettings* p) __asm__("_Z20InitIdSettings8567A0P16IdSettings8567A0");  // 0x71008567A0

// 0x71008567A0
void InitIdSettings(IdSettings* p) {
    p->mIdA = kDefaultId20;
    p->mIdB = kDefaultId20;
    int z = 0;
    asm("" : "+r"(z));  // the original sets up the size (w2) before the zero (w1)
    FillBytes(p->mZero28, z, sizeof(p->mZero28));
    p->mUnkAC = 0x7FFFFFFF;
    p->mUnkB0 = 1.5f;
    p->mUnkB4 = 0;
    p->mUnkB8 = 0;
    p->mUnkBC = 3.0f;
    p->mUnkC0 = 0;
    p->mFlagC4 = true;
    p->mFlagC5 = true;
    __builtin_memset(p->mZeroC6, 0, sizeof(p->mZeroC6));
}
