#pragma once
// shape: 0x7100F479E0
// member: void (ResetVec* v, u64 n)
// refs: Alloc ElemDtor _
// profile: hot
// param Alloc: void (ArenaAllocCursor*, void**, size_t)
// param ElemDtor: void (void*)
//
// Reserve of an arena vector (ReadCountReset.h layout) of 8-byte items: the items are copied into the
// new buffer, the old ones destroyed, and the old buffer freed unless it is the inline one (then the link points back to the vector). Names are
// guesses. The copy loop stays rolled like in the original (#pragma nounroll).
#include "shapes/ReadCountReset.h"
#include "util/ArenaAllocAligned.h"

void Free(void* ptr);  // 0x7100002A38

template <void (*Alloc)(ArenaAllocCursor*, void**, size_t), void (*ElemDtor)(void*)>
[[gnu::always_inline]] inline void ReserveCopy8Dtor(ResetVec* v, u64 n) {
    if (n <= (u64)(s64)v->mCapacity)
        return;
    void* buf;
    Alloc((ArenaAllocCursor*)v, &buf, n * 8);
    u64* data = (u64*)v->mData;
    if (s32 count = v->mCount) {
        u64* dst = (u64*)buf;
        u64* src = data;
        u64* end = data + count;
#pragma nounroll
        do
            *dst++ = *src++;
        while (src != end);
        data = (u64*)v->mData;
        if (s32 count2 = v->mCount) {
            for (u64 *it = data, *last = data + count2; it != last; ++it)
                ElemDtor(it);  // count 10000
            data = (u64*)v->mData;
        }
    }
    if (v->mLink == data)
        v->mLink = v;
    else
        Free(data);  // cold
    v->mData = buf;
    v->mCapacity = n;
}
