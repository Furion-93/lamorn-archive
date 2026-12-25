#pragma once
// shape: 0x7100F5E47C
// member: void (LinkItemVec* v, u64 n)
// refs: Tag New _
// param New: void* (size_t, const char*, void*)
// profile: hot
//
// Reserve of a heap vector {count, capacity, data} of 32-byte items whose first word points at the
// item itself when the last one is set (an inline-buffer link); the copies fix that link up. Names are
// guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct LinkItem {
    void* mLink;  // 0x00
    struct Pair { u64 a, b; } mAB;  // 0x08
    u64 mC;       // 0x18
};

struct LinkItemVec {
    s32 mCount;       // 0x00
    s32 mCapacity;    // 0x04
    LinkItem* mData;  // 0x08
};

template <u8* Tag, void* (*New)(size_t, const char*, void*)>
[[gnu::always_inline]] inline void ReserveLinkItems(LinkItemVec* v, u64 n) {
    if (n <= (u64)(s64)v->mCapacity)
        return;
    size_t bytes = n * sizeof(LinkItem);
    LinkItem* data = bytes ? (LinkItem*)New(bytes, (const char*)Tag, nullptr) : nullptr;
    LinkItem* src = v->mData;
    if (v->mCount != 0) {
        LinkItem* dst = data;
        for (LinkItem* end = src + v->mCount; src != end; ++src, ++dst) {
            *dst = {};  // count 10000
            dst->mLink = src->mLink;  // count 10000
            dst->mAB = src->mAB;  // count 10000
            dst->mC = src->mC;  // count 10000
            if (dst->mC)  // count 10000
                dst->mLink = dst;  // count 10000
        }
        src = v->mData;
    }
    Free(src);
    v->mData = data;
    v->mCapacity = n;
}
