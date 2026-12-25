#pragma once
// shape: 0x710062FA84
// member: void (KeyedLinkItemVec* v, u64 n)
// refs: Tag New _
// param New: void* (size_t, const char*, void*)
// profile: hot
//
// ReserveLinkItems.h for items {u32 key, LinkItem} (0x28 bytes) on a vector that is usually empty:
// the copy loop is cold, the allocation has no null check. Names are guesses.
#include "shapes/ReserveLinkItems.h"

struct KeyedLinkItem {
    u32 mKey;        // 0x00
    LinkItem mItem;  // 0x08
};

struct KeyedLinkItemVec {
    s32 mCount;            // 0x00
    s32 mCapacity;         // 0x04
    KeyedLinkItem* mData;  // 0x08
};

template <u8* Tag, void* (*New)(size_t, const char*, void*)>
[[gnu::always_inline]] inline void ReserveKeyedLinkItems(KeyedLinkItemVec* v, u64 n) {
    if (n <= (u64)(s64)v->mCapacity)
        return;
    KeyedLinkItem* data = (KeyedLinkItem*)New(n * sizeof(KeyedLinkItem), (const char*)Tag, nullptr);
    KeyedLinkItem* src = v->mData;
    if (v->mCount != 0) {
        KeyedLinkItem* dst = data;  // cold
        for (KeyedLinkItem* end = src + v->mCount; src != end; ++src, ++dst) {  // cold
            u32 key = src->mKey;  // count 10000
            dst->mItem.mLink = nullptr;  // count 10000
            dst->mKey = key;  // count 10000
            dst->mItem.mC = 0;  // count 10000
            dst->mItem.mAB = {};  // count 10000
            dst->mItem.mLink = src->mItem.mLink;  // count 10000
            dst->mItem.mAB = src->mItem.mAB;  // count 10000
            dst->mItem.mC = src->mItem.mC;  // count 10000
            if (dst->mItem.mC)  // count 10000
                dst->mItem.mLink = &dst->mItem;  // cold
        }
        src = v->mData;  // count 10
    }
    Free(src);
    v->mData = data;
    v->mCapacity = n;
}
