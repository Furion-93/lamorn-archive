// Releases a heap vector (count +0x00, data +0x08) of 0x18-byte items starting with a shared pointer,
// then frees the buffer (tail call). 4 identical copies (D). Names are guesses.
#include "util/SharedPtr.h"

void Free(void* ptr);  // 0x7100002A38

struct SharedItem {
    TSharedPtr<void> mRef;  // 0x00
    u64 mValue;             // 0x10
};

struct SharedItemVec {
    s32 mCount;
    s32 mCapacity;
    SharedItem* mData;  // 0x08
};

void FreeSharedItems(SharedItemVec* v) __asm__("Fn_71007B602C");
// 0x71007B602C
void FreeSharedItems(SharedItemVec* v) { // hot
    SharedItem* data = v->mData;
    if (s32 n = v->mCount) {
#pragma clang loop unroll(disable)
        for (SharedItem *p = data, *end = data + n; p != end; ++p) {
            if (__atomic_sub_fetch(&p->mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 4000
                p->mRef.mOwner->Destroy();  // warm 400
        }
        data = v->mData;
    }
    Free(data);
}
