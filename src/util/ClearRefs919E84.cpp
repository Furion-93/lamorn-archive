// Clears an array of {key, counted reference} entries: every reference is released, then the count
// is set to 0 (the storage is kept). Names are guesses.
#include "util/RefCounted.h"

struct RefEntry919E84 {
    u64 mKey;          // 0x00
    RefCounted* mRef;  // 0x08
};

struct RefArray919E84 {
    s32 mCount;               // 0x00
    RefEntry919E84* mData;    // 0x08

    void Clear();  // 0x7100919E84
};

// 0x7100919E84
void RefArray919E84::Clear() {
    if (s32 n = mCount) {  // count 10
#pragma clang loop unroll(disable)
        for (RefEntry919E84 *e = mData, *end = e + n; e != end; ++e) {  // count 50
            RefCounted* r = e->mRef;  // count 10
            if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 10
                e->mRef->Destroy();  // cold
        }
    }
    mCount = 0;
}
