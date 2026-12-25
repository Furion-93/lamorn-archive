// build-flags: -falign-loops=16
// Looks up a slot through the owner's virtual at 0x18 and stores a shared reference ({object, owner})
// in it, unless the slot already holds the same object: the old owner is released, the new one gets
// a reference. Names are guesses.
#include "util/RefCounted.h"

struct SharedRefD61C10 {
    void* mPtr;           // 0x00
    RefCounted* mOwner;   // 0x08
};

struct SlotD61C10 {
    u8 unk00[0x10];
    SharedRefD61C10 mRef;  // 0x10
};

class SlotOwnerD61C10 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual SlotD61C10* GetSlot(u64 key);  // 0x18
};

void SetSharedRefD61C10(SlotOwnerD61C10* self, u64 key, const SharedRefD61C10* ref);  // 0x7100D61C10

// 0x7100D61C10
void SetSharedRefD61C10(SlotOwnerD61C10* self, u64 key, const SharedRefD61C10* ref) {  // hot
    SlotD61C10* slot = self->GetSlot(key);
    if (slot->mRef.mPtr == ref->mPtr)
        return;
    if (__atomic_sub_fetch(&slot->mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        slot->mRef.mOwner->Destroy();  // cold
    slot->mRef.mPtr = ref->mPtr;
    slot->mRef.mOwner = ref->mOwner;
    slot->mRef.mOwner->AddRef();
}
