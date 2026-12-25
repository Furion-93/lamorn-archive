// Asks whether an actor's linked entity (type 0xD0368513) has reached the limit of its counter: always
// when flag 0x559 is set, never unless 0x553 is set and the current slot's object answers one of two
// virtual questions. Mode 0 compares the entity's main count (unless a sub-record with a count takes
// over), mode 1 the sub-record's count; the actor's value at 0x394 must reach count - 1. Without that,
// the answer is whether both counts are 0. Names are guesses.
// Status M: equiv EQUAL before the profile markers (100 %), no difference after (62 %); the order of
// the cold blocks differs.
#include "game/EntityWorld.h"

struct Counter11F8E0 {
    u8 mUnk00[0x10];
    s32 mCount;  // 0x10
};

struct Info11F8E0 {
    u8 mUnk00[8];
    Counter11F8E0* mSub;  // 0x08
    u8 mUnk10[8];
    s32 mCount;           // 0x18
    u8 mUnk1C[0xD15 - 0x1C];
    bool mPreferMain;     // 0xD15
};


struct SlotObj11F8E0 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual bool IsA();  // +0x70
    virtual bool IsB();  // +0x78
};

struct Slot11F8E0 {
    SlotObj11F8E0* mObj;
    u64 mUnk08;
};

struct Actor11F8E0 {
    u8 mUnk00[0xDC];
    u32 mLink;            // 0xDC
    u8 mUnkE0[0x18];
    Slot11F8E0* mSlots;   // 0xF8
    s32 mSlot;            // 0x100
    u8 mUnk104[0x394 - 0x104];
    s32 mValue;           // 0x394
    u8 mUnk398[4];
    s32 mMode;            // 0x39C
    u8 mUnk3A0[0x553 - 0x3A0];
    bool mCheck;          // 0x553
    u8 mUnk554[5];
    bool mAlways;         // 0x559

    bool AskA() { return mCheck && mSlots[mSlot].mObj->IsA(); }
    bool AskB() { return mCheck && mSlots[mSlot].mObj->IsB(); }
};

bool AtLimit11F8E0(Actor11F8E0* actor, EntityWorld* world);  // 0x710011F8E0

// 0x710011F8E0
bool AtLimit11F8E0(Actor11F8E0* actor, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, actor->mLink, 0xD0368513);
    if (actor->mAlways)
        return true;  // cold
    if (!actor->AskA()) {
        if (!actor->AskB())  // cold
            return false;  // cold
    }
    Info11F8E0* info = *(Info11F8E0**)((u8*)e + 0xA8);
    s32 mode = actor->mMode;
    const s32* count = nullptr;
    if (mode == 0) {
        Counter11F8E0* sub = info->mSub;
        if (!sub)
            count = &info->mCount;
        else if (sub->mCount == 0 || info->mPreferMain)  // cold
            count = &info->mCount;  // cold
    } else if (mode == 1) {  // cold
        Counter11F8E0* sub = info->mSub;  // cold
        if (sub && (info->mCount == 0 || !info->mPreferMain))  // cold
            count = &sub->mCount;  // cold
    }
    if (count && actor->mValue >= *count - 1)
        return true;
    if (info->mCount == 0) {
        Counter11F8E0* sub = info->mSub;  // cold
        if (!sub || sub->mCount == 0)  // cold
            return true;  // cold
    }
    return false;
}
