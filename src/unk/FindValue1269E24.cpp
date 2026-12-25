// Value (+0x20) of the entry a key maps to in KeyTable878298, when it is below the limit at +0x1F8.
// Names are guesses.
#include "types.h"

struct Key1269E24 {
    u64 a;
    u64 b;
};

struct Entry1269E24 {
    const Key1269E24* mKey;
    u8 mUnk08[0x18];
    u32 mValue;  // 0x20
    u32 mUnk24;
};

struct OptU32_1269E24 {
    u32 mValue;
    u32 mHas;
};

struct Table1269E24;
// KeyTable878298::Find
OptU32_1269E24 FindIndex1269E24(const Table1269E24* self, const Key1269E24* key) __asm__("_ZNK14KeyTable8782984FindEPK9Key878298");

struct Table1269E24 {
    u8 mUnk00[0xA8];
    s32 mCount;              // 0xA8
    u8 mUnkAC[4];
    Entry1269E24* mEntries;  // 0xB0
    u8 mUnkB8[0x1F8 - 0xB8];
    u32 mLimit;              // 0x1F8

    OptU32_1269E24 FindValue(const Key1269E24* key) const;  // 0x7101269E24
};

// M: the original keeps the result in two registers (has << 32 | value, the value left unset when
// empty) and shares one return tail
// 0x7101269E24
OptU32_1269E24 Table1269E24::FindValue(const Key1269E24* key) const {
    OptU32_1269E24 found = FindIndex1269E24(this, key);
    OptU32_1269E24 r = {0, 0};
    if (found.mHas) {
        u32 i = found.mValue;  // cold
        if ((s32)i >= 0 && (s32)i < mCount && mEntries) {  // cold
            r.mValue = mEntries[i].mValue;
            if (r.mValue < mLimit)
                r.mHas = 1;
        }
    }
    return r;
}
