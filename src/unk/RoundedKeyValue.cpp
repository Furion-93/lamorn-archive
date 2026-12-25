// Looks an id up in a sorted table and returns its value rounded to the nearest integer (0 when it is
// missing). Names are guesses.
#include "types.h"

struct KeyedEntry20 {
    u32 mKey;
    u8 unk04[0x10];
};

struct KeyedValue18 {
    u8 unk00[0xC];
    f32 mValue;  // 0x0C
    u8 unk10[8];
};

struct KeyedValueTable {
    u8 unk00[0x48];
    s32 mCount;              // 0x48
    u8 unk4C[4];
    KeyedEntry20* mEntries;  // 0x50, sorted by key
    u8 unk58[8];
    KeyedValue18* mValues;   // 0x60, parallel to mEntries
};

struct KeyedValueWorld {
    u8 unk00000[0x7F5F0];
    KeyedValueTable* mTable;  // 0x7F5F0
};

struct KeyedValueWorldRef {
    u8 unk00[8];
    KeyedValueWorld* mWorld;  // 0x08
};

struct KeyedValueContext {
    u8 unk00[0x10];
    KeyedValueWorldRef* mRef;  // 0x10
};

struct KeyedId {
    u8 unk00[8];
    u32 mId;  // 0x08
};

struct KeyedValueQuery {
    u8 unk00[8];
    KeyedId* mId;  // 0x08

    f32 GetRounded(const KeyedValueContext* ctx) const;  // 0x710027F358
};

// m: lower_bound with the eor form (known LLVM 19 difference)
// 0x710027F358
f32 KeyedValueQuery::GetRounded(const KeyedValueContext* ctx) const {
    KeyedValueTable* table = ctx->mRef->mWorld->mTable;
    KeyedEntry20* first = table->mEntries;
    KeyedEntry20* end = first + table->mCount;
    KeyedEntry20* it = first;
    if (table->mCount >= 1) {
        u32 key = mId->mId;
        s64 len = (u64)((const u8*)end - (const u8*)first) / sizeof(KeyedEntry20);
        do {
            u64 half = (u64)len >> 1;
            KeyedEntry20* mid = it + half;
            bool less = mid->mKey < key;
            len = less ? (s64)(len + ~half) : (s64)half;
            it = less ? mid + 1 : it;
        } while (len > 0);
    }
    f32 v = 0.5f;
    if (it != end && !(mId->mId < it->mKey) && table->mValues)
        v = table->mValues[it - first].mValue + 0.5f;
    return (f32)(s32)__builtin_floorf(v);
}
