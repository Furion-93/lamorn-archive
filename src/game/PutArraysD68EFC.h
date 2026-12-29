#pragma once
// The writer template of PutArraysD68EFC.cpp (in a header so that its PGO markers apply). Names are guesses.
#include "game/OutputStream.h"
#include "util/SwapBytes.h"

struct Item16 {
    u8 mBytes[0x10];
};

struct Array {
    s32 mCount;     // 0x00
    Item16* mData;  // 0x08
};

template <void (*PutItem)(Item16*, COutputStream*)>
[[gnu::always_inline]] inline void PutArray(Array* a, COutputStream* out) {
    u32 n = a->mCount;
    if (out->mNativeOrder == 0)
        n = SwapBytesSpelled(n);  // cold
    u32 v = n;
    out->Write(&v, 4);
    for (Item16 *it = a->mData, *end = it + a->mCount; it != end; ++it)  // count 100000
        PutItem(it, out);  // count 100000
}
