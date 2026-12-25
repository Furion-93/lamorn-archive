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

class SlotTarget2;

struct DelegateSlot2 {
    u64 unk00;
    SlotTarget2* mObj;                                 // 0x08
    void (SlotTarget2::*mFn)(void*, u64, void*);       // 0x10
    void* mBound;                                      // 0x20
};

void CallDelegateSlot2(DelegateSlot2* d, void* a, u32 b, void* c);  // 0x710070152C

// 0x710070152C
// M: block order differs (the original places the call after the ret)
void CallDelegateSlot2(DelegateSlot2* d, void* a, u32 b, void* c) {
    if (d->mObj != nullptr || d->mFn != nullptr || d->mBound != nullptr) (d->mObj->*d->mFn)(a, b, c);
}

class SlotTarget3;

struct Delegate3 {
    SlotTarget3* mObj;                 // 0x00
    void (SlotTarget3::*mFn)();        // 0x08
    void* mFunc;                       // 0x18
};

bool DelegateEquals(const Delegate3* a, const Delegate3* b);  // 0x71006F799C

// 0x71006F799C
// M: block order (the original shares one ret for the false results)
bool DelegateEquals(const Delegate3* a, const Delegate3* b) {
    if (a->mFn != b->mFn)
        return false;
    if (a->mFunc != b->mFunc)
        return false;
    if (a->mFunc)
        return true;
    return a->mObj == b->mObj;
}

class SlotTarget4;

struct BoolDelegateOwner {
    u8 unk00[0xE8];
    SlotTarget4* mObj;                 // 0xE8
    bool (SlotTarget4::*mFn)();        // 0xF0
    void* mBound;                      // 0x100
};

bool CallBoolDelegate(BoolDelegateOwner* o);  // 0x7100591ECC

// 0x7100591ECC
// M: block order differs (the original places the call after the ret), as CallDelegateSlot2
bool CallBoolDelegate(BoolDelegateOwner* o) {
    if (o->mObj != nullptr || o->mFn != nullptr || o->mBound != nullptr)
        return (o->mObj->*o->mFn)();
    return false;
}

class SlotTarget5;

struct PtrDelegateOwner {
    u8 unk00[0x788];
    SlotTarget5* mObj;                 // 0x788
    void* (SlotTarget5::*mFn)();       // 0x790
    void* mBound;                      // 0x7A0
};

void* CallPtrDelegate(PtrDelegateOwner* o);  // 0x71005BB804

// 0x71005BB804
// M: block order differs (the original places the call after the ret), as CallDelegateSlot2
void* CallPtrDelegate(PtrDelegateOwner* o) {
    if (o->mObj != nullptr || o->mFn != nullptr || o->mBound != nullptr)
        return (o->mObj->*o->mFn)();
    return nullptr;
}
