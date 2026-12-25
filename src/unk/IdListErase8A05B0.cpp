// Erases [first, last) from a u32 list that lives either in an inline buffer (+0x08: count, +0x0C:
// 17 slots) or in a heap vector (+0x50: count, +0x58: data), +0x04 telling which; +0x60 is the
// current data pointer the iterators are relative to, +0x00 a running total. Returns the element
// after the erased range. Names are guesses.
#include "types.h"

struct InlineIds8A05B0 {
    s32 mCount;    // 0x00
    u32 mData[17]; // 0x04

    u32* Data() { return mData; }
};

struct HeapIds8A05B0 {
    s32 mCount;  // 0x00
    u8 _4[4];
    u32* mData;  // 0x08

    u32* Data() { return mData; }
};

template <typename V>
static inline u32* EraseIds(V* v, s64 first, s64 last) {
    u32* data = v->Data();
    u32* result = data + first;
    asm("" : "+r"(result));  // the original keeps the result in a register (no recomputation)
    if (first != last) {
        for (u32* src = data + last; src != v->Data() + v->mCount; ++src)
            data[first++] = *src;
        v->mCount = first;
    }
    return result;
}

struct IdList8A05B0 {
    s32 mTotal;               // 0x00
    bool mOnHeap;             // 0x04
    InlineIds8A05B0 mInline;  // 0x08
    HeapIds8A05B0 mHeap;      // 0x50
    u32* mBegin;              // 0x60

    u32* Erase(u32* first, u32* last);  // 0x71008A05B0
};

// M: block layout (the original shares one return block and keeps the empty-range return after the
// count store) and the heap loop, which the original indexes by a byte offset from the old data.
// 0x71008A05B0
u32* IdList8A05B0::Erase(u32* first, u32* last) {  // hot 100000
    s64 f = first - mBegin;
    s64 l = last - mBegin;
    mTotal += f - l;
    u32* r;
    if (mOnHeap) {
        r = EraseIds(&mHeap, f, l);  // cold
        mBegin = mHeap.mData;  // cold
    } else {
        r = EraseIds(&mInline, f, l);
    }
    return r;
}
