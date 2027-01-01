// Lookup in a map of sorted u32 keys with a parallel array of 16-byte values. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/SortedMap.h"
#include "util/SortedSearch.h"

struct SortedValue {
    s32 mCount;
    void** mData;  // 0x08
};

SortedValue* SortedMapFind(SortedMap<SortedValue>* m, u32 key)
    __asm__("_Z19SortedMapFind87321CP15SortedMap87321Cj");  // 0x710087321C

// 0x710087321C
[[gnu::cold]] SortedValue* SortedMapFind(SortedMap<SortedValue>* m, u32 key) {  // hot
    u32* begin = m->mKeys;
    s64 count = (s32)m->mCount;
    u32* end = begin + count;
    u32* it;
    SortedValue* value;
    if ((s32)count < 1)
        goto empty;
    {
        u32* at = begin;
        s64 left = count & 0x3FFFFFFFFFFFFFFF;
#pragma nounroll
        do {
            s64 half = (u64)left >> 1;
            u32* mid = at + half;
            if (*mid < key) {
                at = mid + 1;
                left += ~half;
            } else {
                left = half;
            }
        } while (left > 0);
        it = at;
    }
search:
    asm volatile("" : "+r"(end));
    if (end == it || *it > key)
        it = Opaque(end);  // count 500
    value = (SortedValue*)((u8*)m->mValues + ((u8*)it - (u8*)begin) * 4);
    return end == it ? nullptr : value;
empty:  // cold
    it = Opaque(begin);  // cold
    goto search;  // cold
}
