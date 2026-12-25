// build-flags: -falign-loops=16
// Assigns a {key, reference} pair at +0x10 unless the key is already the same. Names are guesses.
#include "util/RefCounted.h"

struct KeyedRef9D3960 {
    u64 mKey;
    TRef<RefCounted> mRef;
};

struct KeyedRefOwner9D3960 {
    u8 mUnk00[0x10];
    KeyedRef9D3960 mValue;  // 0x10
};

void AssignKeyedRef9D3960(KeyedRefOwner9D3960* self, const KeyedRef9D3960* value);  // 0x71009D3960

// 0x71009D3960
void AssignKeyedRef9D3960(KeyedRefOwner9D3960* self, const KeyedRef9D3960* value) {  // hot 10000
    if (self->mValue.mKey == value->mKey)
        return;
    if (__atomic_sub_fetch(&self->mValue.mRef.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mValue.mRef.mPtr->Destroy();  // warm 450
    self->mValue.mKey = value->mKey;
    self->mValue.mRef.mPtr = value->mRef.mPtr;
    self->mValue.mRef.mPtr->AddRef();
}
