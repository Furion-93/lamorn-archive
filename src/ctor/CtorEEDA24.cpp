// Destructor of an object with a node list: releases the shared pointer at +0x380, detaches and unlinks
// every node of the list at +0x368 (the list's own destructor clears it once more), destroys the seven
// members from +0x170 to +0x320 and deletes the object owned at +0x148. Names are guesses.
// Status M: block order differs (the original keeps a null test of the node in the clear loop).
// Hand-made states (tools/synth/CtorEEDA24.py, equiv --real --no-step-in): REAL-EQUAL, 70 % / 73 % (the
// rest: that null test and the second clear, both unreachable); wrong unlinking, count, member order or
// reset is caught.
#include "util/SharedPtr.h"
#include "NodeListEEDA24.h"

struct MemberEEDC54 {
    u8 _00[0x48];
};
void DestroyMemberEEDC54(MemberEEDC54* m) __asm__("_Z10InitEEDC54P9ObjEEDC54");  // 0x7100EEDC54

struct DeletableEEDA24 {
    virtual void V00();
    virtual void Delete();  // +0x08
};

struct ObjEEDA24 {
    u8 _000[0x148];
    DeletableEEDA24* mOwned;        // 0x148
    u8 _150[0x170 - 0x150];
    MemberEEDC54 mMembers[7];       // 0x170
    u8 _368[0];
    OwnedListEEDA24 mList;          // 0x368
    TSharedPtr<void> mShared;       // 0x380
};

void DestroyEEDA24(ObjEEDA24* self) __asm__("Fn_7100EEDA24");

// 0x7100EEDA24
void DestroyEEDA24(ObjEEDA24* self) {
    self->mShared.~TSharedPtr();
    if (self->mList.mHead)
        self->mList.Destroy();  // cold
    for (s32 i = 6; i >= 0; i--)
        DestroyMemberEEDC54(&self->mMembers[i]);
    if (DeletableEEDA24* p = self->mOwned) {
        self->mOwned = nullptr;
        p->Delete();
    }
}
