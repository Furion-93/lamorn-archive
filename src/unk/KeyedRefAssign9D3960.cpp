// build-flags: -falign-loops=16
// Assigns a {key, reference} pair at +0x10 unless the key is already the same. Names are guesses.
#include "util/RefCounted.h"

struct KeyedRef {
    u64 mKey;
    TRef<RefCounted> mRef;
};

struct KeyedRefOwner {
    u8 mUnk00[0x10];
    KeyedRef mValue;  // 0x10
};

void AssignKeyedRef(KeyedRefOwner* self, const KeyedRef* value)
    __asm__("_Z20AssignKeyedRef9D3960P19KeyedRefOwner9D3960PK14KeyedRef9D3960");  // 0x71009D3960

// 0x71009D3960
void AssignKeyedRef(KeyedRefOwner* self, const KeyedRef* value) {  // hot 10000
    if (self->mValue.mKey == value->mKey)
        return;
    if (__atomic_sub_fetch(&self->mValue.mRef.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mValue.mRef.mPtr->Destroy();  // warm 450
    self->mValue.mKey = value->mKey;
    self->mValue.mRef.mPtr = value->mRef.mPtr;
    self->mValue.mRef.mPtr->AddRef();
}
