// build-flags: -Os
// std::lower_bound over sorted u32 keys followed by an equality test (a sorted-set find): returns the
// key's position or last. Names are guesses.
#include "types.h"

const u32* FindSortedU32(const u32* first, const u32* last, const u32* key);  // 0x71012A0240
const u32* FindSortedU32_600E30(const u32* first, const u32* last, const u32* key);  // 0x7100600E30
const u32* FindSortedU32_92E2A0(const u32* first, const u32* last, const u32* key);  // 0x710092E2A0
const u32* FindSortedU32_1DFA80(const u32* first, const u32* last, const u32* key);  // 0x71011DFA80

// Built for size in the original: len + ~half stays one eor with a shifted operand (-1 in a register).
[[gnu::always_inline]] inline const u32* FindSortedU32Impl(const u32* first, const u32* last, const u32* key) {
    s64 len = last - first;
    while (len > 0) {
        s64 half = len / 2;
        const u32* mid = first;
        mid += half;
        if (*mid < *key) {
            first = ++mid;
            len += ~half;
        } else {
            len = half;
        }
    }
    if (first != last && !(*key < *first))
        return first;
    return last;
}

// 0x71012A0240
const u32* FindSortedU32(const u32* first, const u32* last, const u32* key) {
    return FindSortedU32Impl(first, last, key);
}

// same code as FindSortedU32 (one copy per translation unit in the original)
// 0x7100600E30
const u32* FindSortedU32_600E30(const u32* first, const u32* last, const u32* key) {
    return FindSortedU32Impl(first, last, key);
}

// same code as FindSortedU32
// 0x710092E2A0
const u32* FindSortedU32_92E2A0(const u32* first, const u32* last, const u32* key) {
    return FindSortedU32Impl(first, last, key);
}

// same code as FindSortedU32
// 0x71011DFA80
const u32* FindSortedU32_1DFA80(const u32* first, const u32* last, const u32* key) {
    return FindSortedU32Impl(first, last, key);
}

// --- a sorted key array with a parallel value array: the flag byte of the key's value
struct FlagValue {
    u8 unk00[6];
    u8 mFlag;  // 0x06
    u8 unk07;
};

struct SortedFlagMap {
    s32 mCount;               // 0x00
    u32* mKeys;               // 0x08
    u8 unk10[8];
    FlagValue* mValues;  // 0x18

    bool GetFlag(const u32* key) const __asm__("_ZNK19SortedFlagMap4A6B107GetFlagEPKj");  // 0x71004A6B10
};

// M: register use and block order differ
// 0x71004A6B10
bool SortedFlagMap::GetFlag(const u32* key) const {
    const u32* first = mKeys;
    const u32* last = first + mCount;
    u32 k = *key;
    s64 len = last - first;
    while (len > 0) {
        s64 half = len / 2;
        const u32* mid = first;
        mid += half;
        if (*mid < k) {
            first = ++mid;
            len += ~half;
        } else {
            len = half;
        }
    }
    bool found = false;
    bool flag;
    if (first != last && *first <= k) {
        if (mValues) {
            found = true;
            flag = mValues[first - mKeys].mFlag != 0;
        }
    }
    return found & flag;
}
