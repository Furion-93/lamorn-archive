#pragma once
// shape: 0x7100F5D144 args: false
// shape: 0x7100F236D4 args: true
// member: void (KeyRefVec* v, u64 n)
// refs: Reserve Null
// param Reserve: void (KeyRefVec*, u64)
// param Null: got
// profile: hot
//
// resize(n) on a vector of {key, reference} pairs (count +0x10, data +0x18): new entries are {0,
// gNullResource}, removed ones drop their reference. Names are guesses. The grow loop runs often
// (`// count 10000`): that keeps its test at the bottom like in the original. RareDestroy: the
// Destroy call of the shrink loop is cold.
#include "util/RefCounted.h"

struct KeyRefItem {
    u64 mKey;
    RefCounted* mRef;
};

struct KeyRefVec {
    u8 mUnk00[0x10];
    s32 mCount;         // 0x10
    s32 mCapacity;      // 0x14
    KeyRefItem* mData;  // 0x18
};

template <void (*Reserve)(KeyRefVec*, u64), u8* Null, bool RareDestroy>
[[gnu::always_inline]] inline void ResizeKeyRefs(KeyRefVec* v, u64 n) {
    u64 cur = (u64)(s64)v->mCount;
    if (cur == n)
        return;
    if (cur < n) {
        Reserve(v, n);  // warm 200
        s64 add = (s64)n - v->mCount;
        if (add >= 1) {
            KeyRefItem* it = v->mData + v->mCount;
#pragma nounroll
            for (s64 i = 0; i != add; i++, it++) {
                it->mKey = 0;  // count 10000
                it->mRef = (RefCounted*)Null;  // count 10000
                it->mRef->AddRef();  // count 10000
            }
        }
    } else if (RareDestroy) {
#pragma nounroll
        for (KeyRefItem *it = v->mData + n, *end = v->mData + cur; it != end; ++it) {
            if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 2
                it->mRef->Destroy();  // cold
        }
    } else {
#pragma nounroll
        for (KeyRefItem *it = v->mData + n, *end = v->mData + cur; it != end; ++it) {
            if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                it->mRef->Destroy();
        }
    }
    v->mCount = (s32)n;
}
