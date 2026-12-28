// build-flags: -falign-loops=16
// Looks up a slot through the owner's virtual at 0x18 and stores a shared reference ({object, owner})
// in it, unless the slot already holds the same object: the old owner is released, the new one gets
// a reference. Names are guesses.
#include "util/RefCounted.h"

struct SharedRef {
    void* mPtr;           // 0x00
    RefCounted* mOwner;   // 0x08
};

struct Slot {
    u8 unk00[0x10];
    SharedRef mRef;  // 0x10
};

class SlotOwner {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual Slot* GetSlot(u64 key);  // 0x18
};

void SetSharedRef(SlotOwner* self, u64 key, const SharedRef* ref)
    __asm__("_Z18SetSharedRefD61C10P15SlotOwnerD61C10mPK15SharedRefD61C10");  // 0x7100D61C10

// 0x7100D61C10
void SetSharedRef(SlotOwner* self, u64 key, const SharedRef* ref) {  // hot
    Slot* slot = self->GetSlot(key);
    if (slot->mRef.mPtr == ref->mPtr)
        return;
    if (__atomic_sub_fetch(&slot->mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        slot->mRef.mOwner->Destroy();  // cold
    slot->mRef.mPtr = ref->mPtr;
    slot->mRef.mOwner = ref->mOwner;
    slot->mRef.mOwner->AddRef();
}
