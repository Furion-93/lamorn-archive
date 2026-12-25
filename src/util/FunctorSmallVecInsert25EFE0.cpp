// Insert [first, last) in front of pos into a callable array with room for one element inside the
// object: Fn_710025F384 first moves everything to the heap array when the new count needs it, then
// the range goes into whichever array is in use (the inline one only takes a position up to its
// count). Names are guesses.
#include "util/FunctorSmallVec25EFE0.h"

void SpillToHeap25F384(FunctorSmallVec25EFE0* v, s64 count) __asm__("Fn_710025F384");

// M: equiv 0 different at 89 % / 84 % with --solve 4 (240 inputs, no notes)
// 0x710025EFE0
void FunctorSmallVec25EFE0::Insert(Functor25EFE0* pos, const Functor25EFE0* first, const Functor25EFE0* last) {
    s64 off = (u8*)pos - (u8*)mBegin;
    s64 n = last - first;
    s64 at = off >> 5;
    mCount = mCount + (s32)n;
    SpillToHeap25F384(this, mCount);
    if (!mOnHeap) {
        FunctorInline25EFE0& in = mInline;
        if (off < 0 || last == first || at > in.mCount)
            return;
        if (at != in.mCount) {
            for (s64 i = in.mCount; i != at; i--)
                new (&in.mItems[i - 1 + n]) Functor25EFE0(in.mItems[i - 1]);
        }
        Functor25EFE0* dst = &in.mItems[at];
        for (; first != last; ++first, ++dst)
            new (dst) Functor25EFE0(*first);
        in.mCount += (s32)n;
    } else {
        InsertElements(&mHeap, mHeap.mData + at, n, first);
        mBegin = mHeap.mData;
    }
}
