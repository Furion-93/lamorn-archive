// Clears an array of {key, counted reference} entries: every reference is released, then the count
// is set to 0 (the storage is kept). Names are guesses.
#include "util/RefCounted.h"
#include "util/RefPairs.h"

struct RefArray {
    s32 mCount;       // 0x00
    KeyedRef* mData;  // 0x08

    void Clear() __asm__("_ZN14RefArray919E845ClearEv");  // 0x7100919E84
};

// 0x7100919E84
void RefArray::Clear() {
    if (s32 n = mCount) {  // count 10
#pragma clang loop unroll(disable)
        for (KeyedRef *e = mData, *end = e + n; e != end; ++e) {  // count 50
            RefCounted* r = e->mRef;  // count 10
            if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 10
                e->mRef->Destroy();  // cold
        }
    }
    mCount = 0;
}
