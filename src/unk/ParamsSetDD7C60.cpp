// Copies a 32-byte parameter block and derives cached values from it (a table lookup when the second
// word is -1, then the six floats rearranged). Names are guesses.
#include "types.h"

extern const s32 kTable[] __asm__("kTableDD7C60");  // 0x71013CE2CC

struct Params {
    s32 mIndex;   // 0x00
    s32 mMode;    // 0x04
    f32 mF[6];    // 0x08
};

struct Source {
    u64 unk00;
    Params mParams;  // 0x08
};

struct SmallTarget {
    u8 _00[0x18];
    Params mParams;  // 0x18
    u8 _38[0x10];
    s32 mIndex;            // 0x48
    volatile f32 m4C;               // 0x4c
    volatile f32 m50;               // 0x50
    s32 mTableValue;       // 0x54
    volatile f32 m58;               // 0x58
    volatile f32 m5C;               // 0x5c
    volatile f32 m60;               // 0x60
    volatile f32 m64;               // 0x64
    f32 m68;               // 0x68
    f32 m6C;               // 0x6c

    void Set(const Source* src) __asm__("_ZN12TargetDD7C603SetEPK12SourceDD7C60");  // 0x7100DD7C60
};

// M: the original keeps a separate sxtw for the table index (not folded into the load); the
// volatile floats reproduce its unpaired, in-order stores
// 0x7100DD7C60
void SmallTarget::Set(const Source* src) {
    mParams = src->mParams;
    mIndex = mParams.mIndex;
    s32 value = mParams.mMode;
    if (value == -1)
        value = kTable[mIndex];
    mTableValue = value;
    m68 = 1.0f;
    m6C = 1.0f;
    m5C = mParams.mF[1];
    m50 = mParams.mF[0];
    m64 = mParams.mF[3];
    m60 = mParams.mF[2];
    m58 = mParams.mF[5];
    m4C = mParams.mF[4];
}

extern const s32 kModeOfIndex[] __asm__("kTableDD97EC");  // 0x71013CE304

struct LargeTarget {
    u8 _00[0x30];
    Params mParams;   // 0x30
    s32 mIndex;       // 0x50
    u8 _54[0xc];
    s32 mIndex60;     // 0x60
    f32 m64;          // 0x64
    f32 m68;          // 0x68
    s32 mTableValue;  // 0x6c
    f32 m70;          // 0x70
    f32 m74;          // 0x74
    f32 m78;          // 0x78
    f32 m7C;          // 0x7c

    void Set(const Source* src) __asm__("_ZN12TargetDD97EC3SetEPK12SourceDD7C60");  // 0x7100DD97EC
};

// M: separate sxtw for the table index, as in 0x7100DD7C60
// 0x7100DD97EC
void LargeTarget::Set(const Source* src) {
    mParams = src->mParams;
    mIndex60 = mParams.mIndex;
    s32 value = mParams.mMode;
    if (value == -1)
        value = kModeOfIndex[mParams.mIndex];
    mTableValue = value;
    m68 = src->mParams.mF[0];
    m74 = src->mParams.mF[1];
    m78 = src->mParams.mF[2];
    m7C = src->mParams.mF[3];
    m64 = src->mParams.mF[4];
    m70 = src->mParams.mF[5];
}
