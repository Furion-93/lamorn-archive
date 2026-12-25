#pragma once
// shape: 0x710106D974 args: 0x18
// shape: 0x71012FEE68 args: 0x28
// shape: 0x7101138BC4 args: 0x120
// shape: 0x71011101DC args: 0x50
// shape: 0x710106C828 args: 0x48
// member: void (ResetVec* v, u64 n)
// refs: Reserve Ctor Dtor
// param Reserve: void (ResetVec*, u64)
// param Ctor: void (void*)
// param Dtor: void (void*)
// profile: hot
// attrs: cold
//
// resize(n) on an arena vector (ReadCountReset.h layout) of Size-byte items: new items are
// default-constructed by Ctor, removed ones destroyed by Dtor. Names are guesses.
// `attrs: cold` gives the original's shift folding in the shrink loop setup.
#include "shapes/ReadCountReset.h"

template <void (*Reserve)(ResetVec*, u64), void (*Ctor)(void*), void (*Dtor)(void*), u64 Size>
[[gnu::always_inline]] inline void ResizeCtorDtor(ResetVec* v, u64 n) {
    u64 cur = (u64)(s64)v->mCount;
    if (cur == n)
        return;
    if (cur < n) {
        Reserve(v, n);
        s64 add = (s64)n - v->mCount;
        if (add >= 1) {
            u8* it = (u8*)v->mData + v->mCount * (s64)Size;
            for (s64 i = 0; i != add; i++, it += Size)
                Ctor(it);
        }
    } else {
        struct Item { u8 b[Size]; };
        Item* data = (Item*)v->mData;
        Item* end = data + v->mCount;
        Item* it = data + n;
        do {
            Dtor(it);
            ++it;
        } while (it != end);
    }
    v->mCount = (s32)n;
}
