// Forwards an update to the current entry of a list of shared pointers (index at +0xCC, -1 = none)
// while a busy flag (+0x237) is set; nothing happens when there is no current object. Names are guesses.
#include "util/KeyedSharedPtr.h"

struct Target636BD0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Update(void* arg, f32 t);  // +0x30
};

struct Entry636BD0 {
    Target636BD0* mPtr;
    RefCounted* mOwner;
};

struct Owner636BD0 {
    u8 _000[0xA8];
    Entry636BD0* mEntries;  // 0xA8
    u8 _0B0[0xCC - 0xB0];
    s32 mCurrent;           // 0xCC
    u8 _0D0[0x237 - 0xD0];
    bool mBusy;             // 0x237
};

void UpdateCurrent636BD0(Owner636BD0* self, void* arg, f32 t);  // 0x7100636BD0

// 0x7100636BD0
void UpdateCurrent636BD0(Owner636BD0* self, void* arg, f32 t) {  // hot
    bool none;
    RefCounted* curOwner;
    if (self->mCurrent < 0) {
        none = true;
        curOwner = &gEmptyKeyedObject;
        curOwner->AddRef();
    } else {  // cold
        Target636BD0* cur = self->mEntries[self->mCurrent].mPtr;  // cold
        curOwner = self->mEntries[self->mCurrent].mOwner;  // cold
        none = cur == nullptr;  // cold
        curOwner->AddRef();  // cold
    }
    if (__atomic_sub_fetch(&curOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        curOwner->Destroy();  // warm 1
    if (none)
        return;
    self->mBusy = true;
    Entry636BD0* e = (u32)self->mCurrent + self->mEntries;
    Target636BD0* p = e->mPtr;
    RefCounted* owner = e->mOwner;
    owner->AddRef();
    p->Update(arg, t);
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // warm 1
    self->mBusy = false;
}
