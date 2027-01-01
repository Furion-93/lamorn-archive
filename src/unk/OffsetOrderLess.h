#pragma once
// Sort predicate ordering items by their value relative to a reference value (items at or after the
// reference first, then wrapped ones); flagged items at the reference sort last. Names are guesses.
#include "types.h"

template <u32 Offset>
struct RefHolder {
    u8 _0[Offset];
    u64 mRef;
};

struct OffsetItem {
    u8 mFlag;  // 0x00
    u64 mValue;  // 0x08
};

template <u32 Offset>
struct OffsetLess {
    RefHolder<Offset>* mHolder;  // 0x00
};

template <u32 Offset>
[[gnu::always_inline]] inline bool OffsetOrderLess(OffsetLess<Offset>* cmp, OffsetItem* a, OffsetItem* b) {
    u64 va = a->mValue;
    u64 ref = cmp->mHolder->mRef;
    u64 vb = b->mValue;
    s64 da = (s64)(va - ref);
    s64 db = (s64)(vb - ref);
    if (da < 0) {
        if (db < 0)  // cold
            return va < vb;
        if (vb != ref)  // count 100000
            return false;
        return b->mFlag != 0;
    }
    if (va == ref) {
        if (db < 0)
            return a->mFlag == 0;  // count 100
        asm volatile("" : : : "memory");
        u32 flag = a->mFlag;
        bool clear = flag == 0;
        if (vb != va)
            return clear;
        u32 other = b->mFlag;
        return flag == 0 && other != 0;
    }
    if (db >= 0) {  // cold
        if (vb == ref)
            return b->mFlag != 0;  // cold
        return va < vb;
    }
    return true;
}
