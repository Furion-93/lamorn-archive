#pragma once
// Arrays of callbacks grown for n more (CallbackGrow463130.cpp).
// Names are guesses.
#include "memory/Alloc.h"
#include "util/CallbackReserve.h"
#include "util/Heap.h"
#include "util/HeapArray.h"
#include "util/PlacementNew.h"

[[gnu::always_inline]] inline void GrowCallbacks(CallbackArray* a, u64 n) {
    u64 need = (s64)a->mCount + n;
    u64 cap = (s64)a->mCapacity;
    if (need <= cap)
        return;
    u64 next = n > cap * 2 ? n : cap * 2;
    u64 c;
#pragma nounroll
    do {
        c = next;
        next *= 2;
    } while (c < need);
    InlineCallback* data =
        c * sizeof(*data) ? (InlineCallback*)HeapAllocArray(c * sizeof(*data)) : nullptr;
    InlineCallback* src = a->mData;
    if (a->mCount != 0) {
        InlineCallback* end = src + a->mCount;  // cold
        for (InlineCallback* dst = data; src != end; ++src, ++dst)  // cold
            new (dst) InlineCallback(*src);  // cold
        src = a->mData;  // cold
    }
    if (src)
        HeapFree(src);  // cold
    a->mData = data;
    a->mCapacity = c;
}
