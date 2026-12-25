// Maps a value through a table of {from, to} pairs sorted by `from` (lower_bound). Names are guesses.
// Status M: the original keeps the `and` of the length after the count > 0 check and rotates the loop
// differently.
#include "types.h"

struct EnumMapEntry {
    u32 from;
    u32 to;
};

bool MapEnumValue(u32* out, u32 value, const EnumMapEntry* table, s32 count);  // 0x7100321770

// 0x7100321770
[[gnu::cold]] bool MapEnumValue(u32* out, u32 value, const EnumMapEntry* table, s32 count) {  // hot 1000
    const EnumMapEntry* first = table;
    const EnumMapEntry* last = table + count;
    if (count > 0) {
        u64 len = (u64)count & 0x1FFFFFFFFFFFFFFF;
        do {
            u64 half = len >> 1;
            const EnumMapEntry* mid = first + half;
            if (mid->from < value) {
                first = mid + 1;
                len -= half + 1;
            } else {
                len = half;
            }
        } while ((s64)len > 0);
    }
    if (first == last || value < first->from)
        return false;
    *out = first->to;
    return true;
}

struct OptionalU32 {
    u32 value;
    bool has;
};

// the value mapped from `value`, if the sorted table has it
[[gnu::always_inline]] static inline OptionalU32 FindEnum(const EnumMapEntry* first, s32 count, u32 value) {
    const EnumMapEntry* last = first + count;
    if (count > 0) {
        u64 len = ((uintptr_t)last - (uintptr_t)first) >> 3;
        do {
            u64 half = len >> 1;
            const EnumMapEntry* mid = first + half;
            if (mid->from < value) {
                first = mid + 1;
                len -= half + 1;
            } else {
                len = half;
            }
        } while ((s64)len > 0);
    }
    if (first == last || value < first->from)
        return {0, false};
    return {first->to, true};
}

struct EnumMapTable {
    u8 unk00[8];
    s32 mCount;               // 0x08
    u8 unk0C[4];
    const EnumMapEntry* mEntries;  // 0x10
};

OptionalU32 FindEnumValue(const EnumMapTable* t, u32 value);  // 0x71002788CC

// Status M: as MapEnumValue (the `and` of the length, loop rotation), and the original merges both
// results in one `orr` before a shared ret.
// 0x71002788CC
OptionalU32 FindEnumValue(const EnumMapTable* t, u32 value) {
    return FindEnum(t->mEntries, t->mCount, value);
}

struct EnumMapTable400 {
    u8 unk000[0x400];
    s32 mCount;                    // 0x400
    u8 unk404[4];
    const EnumMapEntry* mEntries;  // 0x408
};

OptionalU32 FindEnumValue400(const EnumMapTable400* t, u32 value);  // 0x7100427070

// Status M: as FindEnumValue.
// 0x7100427070
OptionalU32 FindEnumValue400(const EnumMapTable400* t, u32 value) {
    return FindEnum(t->mEntries, t->mCount, value);
}

struct FlaggedEntry14 {
    u32 mKey;
    u8 unk04[0x10];
};

struct FlaggedKeyTable {
    u8 unk00[0x80];
    s32 mCount;                // 0x80
    u8 unk84[4];
    FlaggedEntry14* mEntries;  // 0x88, sorted by mKey
    u8 unk90[8];
    const u8* mFlags;          // 0x98, parallel to mEntries

    bool IsFlagged(const u32& key) const;  // 0x7100082D3C
};

// Status M: the original keeps the length as (count * 20) / 20 and selects in the loop with csel;
// clang folds the length and branches.
// 0x7100082D3C
bool FlaggedKeyTable::IsFlagged(const u32& key) const {
    FlaggedEntry14* first = mEntries;
    FlaggedEntry14* last = first + mCount;
    if (mCount > 0) {
        u64 len = ((uintptr_t)last - (uintptr_t)first) / sizeof(FlaggedEntry14);
        do {
            u64 half = len >> 1;
            FlaggedEntry14* mid = first + half;
            if (mid->mKey < key) {
                first = mid + 1;
                len -= half + 1;
            } else {
                len = half;
            }
        } while ((s64)len > 0);
    }
    if (last == first || key < first->mKey)
        return false;
    if (!mFlags)
        return false;
    return mFlags[first - mEntries] != 0;
}

struct FlaggedU32Table {
    s32 mCount;         // 0x00
    u8 unk04[0x9C];
    const u32* mKeys;   // 0xA0, sorted
    u8 unkA8[0x40];
    const u8* mFlags;   // 0xE8, parallel to mKeys

    bool IsFlagged(const u32& key) const;  // 0x710021811C
};

// Status M: as FlaggedKeyTable::IsFlagged.
// 0x710021811C
bool FlaggedU32Table::IsFlagged(const u32& key) const {
    const u32* first = mKeys;
    const u32* last = first + mCount;
    u32 k = key;
    if (mCount > 0) {
        u64 len = (u64)mCount & 0x3FFFFFFFFFFFFFFF;
        do {
            u64 half = len >> 1;
            const u32* mid = first + half;
            if (*mid < k) {
                first = mid + 1;
                len -= half + 1;
            } else {
                len = half;
            }
        } while ((s64)len > 0);
    }
    if (last == first || k < *first)
        return false;
    if (!mFlags)
        return false;
    return mFlags[first - mKeys] != 0;
}

struct KeyFlagValue {
    u32 unk00;
    u8 mFlag;  // 0x04
    u8 unk05[3];
};

struct KeyFlagTable {
    s32 mCount;                   // 0x00
    u8 unk04[4];
    const u32* mKeys;             // 0x08, sorted
    u8 unk10[8];
    const KeyFlagValue* mValues;  // 0x18, parallel to mKeys

    bool IsFlagged(const u32& key) const;  // 0x71002F946C
};

// Status M: as FlaggedKeyTable::IsFlagged.
// 0x71002F946C
bool KeyFlagTable::IsFlagged(const u32& key) const {
    const u32* first = mKeys;
    const u32* last = first + mCount;
    u32 k = key;
    if (mCount > 0) {
        u64 len = (u64)mCount & 0x3FFFFFFFFFFFFFFF;
        do {
            u64 half = len >> 1;
            const u32* mid = first + half;
            if (*mid < k) {
                first = mid + 1;
                len -= half + 1;
            } else {
                len = half;
            }
        } while ((s64)len > 0);
    }
    if (last == first || k < *first)
        return false;
    if (!mValues)
        return false;
    return mValues[first - mKeys].mFlag != 0;
}
