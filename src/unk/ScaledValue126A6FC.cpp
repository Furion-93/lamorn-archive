// Reads an entry's value and, when the entry has a step count, rescales the part above a base. Names are
// guesses.
#include "util/Opaque.h"
#include "types.h"

struct ItemDef {
    u8 _00[0x70];
    u32 mValue;  // 0x70
};

struct Entry {
    ItemDef* mDef;  // 0x00
    u8 _08[0x20];
};

struct Range {
    u8 _00[0x94];
    u32 mBase;     // 0x94
    s32 mDivisor;  // 0x98
};

struct Table {
    u8 _00[0x30];
    Range* mRange;    // 0x30
    u8 _38[0x70];
    s32 mCount;       // 0xA8
    Entry* mEntries;  // 0xB0
    u8 _B8[8];
    s32* mSteps;      // 0xC0

    u32 ScaledValue(s32 index) const __asm__("_ZNK12Table126A6FC11ScaledValueEi");  // 0x710126A6FC
};

// 0x710126A6FC
u32 Table::ScaledValue(s32 index) const {  // hot
    u32 value = Opaque(0);
    if (index >= 0 && index < mCount && mEntries)
        value = mEntries[index].mDef->mValue;
    s32 steps = mSteps[index];
    if (steps == 0)
        return value;
    const Range* range = mRange;
    s32 div = range->mDivisor;
    if (div < 1)
        return value;
    u32 base = range->mBase;
    if (value <= base)
        return value;
    return (value - base) * (steps - 1) / div + base;
}
