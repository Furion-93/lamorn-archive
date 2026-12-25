#pragma once
// shape: 0x71006E2164 args: 0x20
// member: void (ResetVec* v, u64 n)
// refs: Alloc _ ElemDtor
// param Alloc: void (ArenaAllocCursor*, void**, size_t)
// param ElemDtor: void (void*)
// profile: hot
//
// ReserveCopy8Dtor.h for Size-byte items where the vector is usually empty: the copy and destroy loops
// are cold.
#include "shapes/ReserveCopy8Dtor.h"

template <void (*Alloc)(ArenaAllocCursor*, void**, size_t), void (*ElemDtor)(void*), u64 Size>
[[gnu::always_inline]] inline void ReserveCopyDtorCold(ResetVec* v, u64 n) {
    struct Item { u64 w[Size / 8]; };
    if (n <= (u64)(s64)v->mCapacity)
        return;
    void* buf;
    Alloc((ArenaAllocCursor*)v, &buf, n * Size);
    Item* data = (Item*)v->mData;
    if (s32 count = v->mCount) {
        Item* dst = (Item*)buf;  // cold
#pragma nounroll
        for (Item *src = data, *end = data + count; src != end; ++src, ++dst)  // cold
            *dst = *src;  // cold
        data = (Item*)v->mData;  // cold
        if (s32 count2 = v->mCount) {  // cold
            for (Item *it = data, *last = data + count2; it != last; ++it)  // cold
                ElemDtor(it);  // cold
            data = (Item*)v->mData;  // cold
        }
    }
    if (v->mLink == data)
        v->mLink = v;
    else
        Free(data);  // warm 1
    v->mData = buf;
    v->mCapacity = n;
}
