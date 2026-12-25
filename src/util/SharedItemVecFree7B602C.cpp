// Releases a heap vector (count +0x00, data +0x08) of 0x18-byte items starting with a shared pointer,
// then frees the buffer (tail call). 4 identical copies (D). Names are guesses.
#include "util/SharedPtr.h"

void Free(void* ptr);  // 0x7100002A38

struct SharedItem7B602C {
    TSharedPtr<void> mRef;  // 0x00
    u64 mValue;             // 0x10
};

struct SharedItemVec7B602C {
    s32 mCount;
    s32 mCapacity;
    SharedItem7B602C* mData;  // 0x08
};

void FreeSharedItems7B602C(SharedItemVec7B602C* v) __asm__("Fn_71007B602C");
// 0x71007B602C
void FreeSharedItems7B602C(SharedItemVec7B602C* v) { // hot
    SharedItem7B602C* data = v->mData;
    if (s32 n = v->mCount) {
#pragma clang loop unroll(disable)
        for (SharedItem7B602C *p = data, *end = data + n; p != end; ++p) {
            if (__atomic_sub_fetch(&p->mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 4000
                p->mRef.mOwner->Destroy();  // warm 400
        }
        data = v->mData;
    }
    Free(data);
}
