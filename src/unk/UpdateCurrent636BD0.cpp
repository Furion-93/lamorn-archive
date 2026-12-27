// Positioning_ForceUpdatePositionLogic: updates the position logic that an enemy uses now, if it has one. Names are
// guesses, except that of the script function.
#include "util/KeyedSharedPtr.h"

struct PositionLogic {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Update(void* world, f32 time);  // +0x30
};

struct SharedPositionLogic {
    PositionLogic* mPtr;
    RefCounted* mOwner;
};

struct Positioning {
    u8 _000[0xA8];
    SharedPositionLogic* mLogics;  // 0xA8
    u8 _0B0[0xCC - 0xB0];
    s32 mCurrent;  // 0xCC
    u8 _0D0[0x237 - 0xD0];
    bool mIsUpdating;  // 0x237
};

void ForceUpdatePositionLogic(Positioning* self, void* world,
                              f32 time) __asm__("_Z19UpdateCurrent636BD0P11Owner636BD0Pvf");  // 0x7100636BD0

// 0x7100636BD0
void ForceUpdatePositionLogic(Positioning* self, void* world, f32 time) {  // hot
    bool none;
    RefCounted* curOwner;
    if (self->mCurrent < 0) {
        none = true;
        curOwner = &gEmptyKeyedObject;
        curOwner->AddRef();
    } else {                                                      // cold
        PositionLogic* cur = self->mLogics[self->mCurrent].mPtr;  // cold
        curOwner = self->mLogics[self->mCurrent].mOwner;          // cold
        none = cur == nullptr;                                    // cold
        curOwner->AddRef();                                       // cold
    }
    if (__atomic_sub_fetch(&curOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        curOwner->Destroy();  // warm 1
    if (none)
        return;
    self->mIsUpdating = true;
    SharedPositionLogic* e = (u32)self->mCurrent + self->mLogics;
    PositionLogic* p = e->mPtr;
    RefCounted* owner = e->mOwner;
    owner->AddRef();
    p->Update(world, time);
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // warm 1
    self->mIsUpdating = false;
}
