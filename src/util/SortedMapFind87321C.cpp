// Lookup in a map of sorted u32 keys with a parallel array of 16-byte values. Names are guesses.
#include "types.h"
#include "util/SortedMap.h"
#include "util/SortedSearch.h"

struct SortedValue {
    s32 mCount;
    void** mData;  // 0x08
};

SortedValue* SortedMapFind(SortedMap<SortedValue>* m, u32 key)
    __asm__("_Z19SortedMapFind87321CP15SortedMap87321Cj");  // 0x710087321C

// M: lower_bound eor form (unreachable with LLVM 19). EQUAL on hand-made maps (tools/synth/SortedMapFind87321C.py).
// 0x710087321C
SortedValue* SortedMapFind(SortedMap<SortedValue>* m, u32 key) {
    u32* begin = m->mKeys;
    u32* end = begin + m->mCount;
    u32* it = LowerBoundOf(begin, m->mCount, key);
    if (it != end && key < *it)
        it = end;
    return it == end ? nullptr : &m->mValues[it - begin];
}
