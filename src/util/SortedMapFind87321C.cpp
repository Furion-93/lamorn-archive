// Lookup in a map of sorted u32 keys with a parallel array of 16-byte values. Names are guesses.
#include "types.h"

struct SortedValue87321C {
    s32 mCount;
    void** mData;  // 0x08
};

struct SortedMap87321C {
    s32 mCount;
    u32* mKeys;                  // 0x08
    u64 mUnk10;
    SortedValue87321C* mValues;  // 0x18
};

SortedValue87321C* SortedMapFind87321C(SortedMap87321C* m, u32 key);  // 0x710087321C

// M: lower_bound eor form (unreachable with LLVM 19). EQUAL on hand-made maps (tools/synth/SortedMapFind87321C.py).
// 0x710087321C
SortedValue87321C* SortedMapFind87321C(SortedMap87321C* m, u32 key) {
    u32* begin = m->mKeys;
    u32* end = begin + m->mCount;
    u32* it = begin;
    s64 len = m->mCount;
    while (len > 0) {
        s64 half = (u64)len >> 1;
        u32* mid = it + half;
        bool less = *mid < key;
        len = less ? len - half - 1 : half;
        it = less ? mid + 1 : it;
    }
    if (it != end && key < *it)
        it = end;
    return it == end ? nullptr : &m->mValues[it - begin];
}
