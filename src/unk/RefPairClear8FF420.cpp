// Clear of an inline array of 16-byte items that each hold a reference at +0x08. Names are guesses.
#include "util/RefCounted.h"
#include "util/Opaque.h"

struct RefItem8FF420 {
    u64 mKey;
    TRef<RefCounted> mRef;  // 0x08
};

struct RefItems8FF420 {
    s32 mCount;               // 0x00
    RefItem8FF420 mItems[1];  // 0x08
};

void ClearRefItems8FF420(RefItems8FF420* self);  // 0x71008FF420

// 0x71008FF420
void ClearRefItems8FF420(RefItems8FF420* self) {  // hot 10000
    RefItem8FF420* items = Opaque(self->mItems);
#pragma nounroll
    for (s64 i = 0; i < self->mCount; i++) {
        TRef<RefCounted>& ref = items[i].mRef;
        if (__atomic_sub_fetch(&ref.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            ref.mPtr->Destroy();  // warm 500
    }
    self->mCount = 0;
}
