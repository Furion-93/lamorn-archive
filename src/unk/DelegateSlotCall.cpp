// Calls a member-function delegate held by an object (at +0xD40) when it is bound. Names are guesses.
#include "types.h"

class SlotTarget;

struct DelegateSlot {
    u64 unk00;
    SlotTarget* mObj;                                  // 0x08
    void (SlotTarget::*mFn)(void*, u32, void*);        // 0x10
    void* mBound;                                      // 0x20
};

struct SlotOwnerInfo {
    u8 unk00[0x18];
    u32 mId;  // 0x18
};

struct SlotOwner {
    u8 unk00[0x20];
    SlotOwnerInfo* mInfo;  // 0x20
    u8 unk28[0xD40 - 0x28];
    DelegateSlot* mSlot;   // 0xD40
};

void CallDelegateSlot(SlotOwner* o, void* a, void* b);  // 0x7100738744

// 0x7100738744
// M: the original keeps the unsimplified member-pointer null test (ptr == 0 && (adj == 0 || (ptr | adj & 1) == 0))
void CallDelegateSlot(SlotOwner* o, void* a, void* b) {
    if (DelegateSlot* d = o->mSlot) {
        u32 id = o->mInfo->mId;
        if (d->mObj || d->mFn || d->mBound) (d->mObj->*d->mFn)(a, id, b);
    }
}

class SlotTarget3;

struct Delegate3 {
    SlotTarget3* mObj;                 // 0x00
    void (SlotTarget3::*mFn)();        // 0x08
    void* mFunc;                       // 0x18
};

bool DelegateEquals(const Delegate3* a, const Delegate3* b);  // 0x71006F799C

// 0x71006F799C
bool DelegateEquals(const Delegate3* a, const Delegate3* b) {  // hot
    if (a->mFn != b->mFn)
        return false;
    if (a->mFunc != b->mFunc)  // count 100
        return false;  // count 100
    if (a->mFunc)
        return true;
    return a->mObj == b->mObj;  // count 100
}
