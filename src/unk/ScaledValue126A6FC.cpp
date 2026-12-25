// Reads an entry's value and, when the entry has a step count, rescales the part above a base. Names are
// guesses.
#include "types.h"

struct ItemDef126A6FC {
    u8 _00[0x70];
    u32 mValue;  // 0x70
};

struct Entry126A6FC {
    ItemDef126A6FC* mDef;  // 0x00
    u8 _08[0x20];
};

struct Range126A6FC {
    u8 _00[0x94];
    u32 mBase;     // 0x94
    s32 mDivisor;  // 0x98
};

struct Table126A6FC {
    u8 _00[0x30];
    Range126A6FC* mRange;    // 0x30
    u8 _38[0x70];
    s32 mCount;              // 0xA8
    Entry126A6FC* mEntries;  // 0xB0
    u8 _B8[8];
    s32* mSteps;             // 0xC0

    u32 ScaledValue(s32 index) const;  // 0x710126A6FC
};

// m: the null-entries path re-zeroes w0 in its own block
// 0x710126A6FC
u32 Table126A6FC::ScaledValue(s32 index) const {  // hot
    u32 value = 0;
    if (index >= 0 && index < mCount && mEntries)
        value = mEntries[index].mDef->mValue;
    s32 steps = mSteps[index];
    if (steps == 0)
        return value;
    const Range126A6FC* range = mRange;
    s32 div = range->mDivisor;
    if (div < 1)
        return value;
    u32 base = range->mBase;
    if (value <= base)
        return value;
    return (value - base) * (steps - 1) / div + base;
}
