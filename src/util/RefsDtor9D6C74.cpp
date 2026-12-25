// Destroys an array of {key, counted reference} entries (every reference released), then frees the
// storage unless it is the inline one. Names are guesses.
#include "util/RefCounted.h"

void Free(void* ptr);  // 0x7100002A38

struct Entry9D6C74 {
    u64 mKey;          // 0x00
    RefCounted* mRef;  // 0x08
};

struct Array9D6C74 {
    u64 _00;
    void* mInline;        // 0x08
    s32 mCount;           // 0x10
    Entry9D6C74* mData;   // 0x18

    void Destroy();  // 0x71009D6C74
};

// 0x71009D6C74
void Array9D6C74::Destroy() {
    Entry9D6C74* e = mData;
    if (s32 n = mCount) {  // count 10
#pragma clang loop unroll(disable)
        for (Entry9D6C74* end = e + n; e != end; ++e) {  // count 100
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
