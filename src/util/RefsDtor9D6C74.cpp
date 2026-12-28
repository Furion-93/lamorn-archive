// Destroys an array of {key, counted reference} entries (every reference released), then frees the
// storage unless it is the inline one. Names are guesses.
#include "util/RefCounted.h"
#include "util/RefPairs.h"

void Free(void* ptr);  // 0x7100002A38

struct Array {
    u64 _00;
    void* mInline;    // 0x08
    s32 mCount;       // 0x10
    KeyedRef* mData;  // 0x18

    void Destroy() __asm__("_ZN11Array9D6C747DestroyEv");  // 0x71009D6C74
};

// 0x71009D6C74
void Array::Destroy() {
    KeyedRef* e = mData;
    if (s32 n = mCount) {  // count 10
#pragma clang loop unroll(disable)
        for (KeyedRef* end = e + n; e != end; ++e) {  // count 100
            if (__atomic_sub_fetch(&e->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 100
                e->mRef->Destroy();  // cold
        }
        e = mData;  // count 100
    }
    if (mInline != e)
        Free(e);
    else
        mInline = this;
}
