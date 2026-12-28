// Something is triggered: it remembers that and tells one of two handlers, the first when it is active itself, else the
// second. Names are guesses (compare Notify5A4224.cpp).
#include "game/ComponentState.h"
#include "types.h"

struct TriggerHandler {
    virtual void Unk00();
    virtual void Unk08();
    virtual void OnFired(void* slot, bool isActive);  // +0x10
};

struct Trigger {
    u8 _00[0x1C];
    u8 mFlags;                 // 0x1C, as EntityBase::mFlags
    u8 _1D[0x40 - 0x1D];
    u8 mActiveSlot[8];         // 0x40
    TriggerHandler* mWhenActive;    // 0x48
    u8 _50[0x80 - 0x50];
    u8 mInactiveSlot[8];       // 0x80
    TriggerHandler* mWhenInactive;  // 0x88
    u8 _90[0xD8 - 0x90];
    bool mHasFired;            // 0xD8

    void Fire() __asm__("_ZN9Obj4358AC8ActivateEv");  // 0x71004358AC
};

// 0x71004358AC
[[gnu::cold]] void Trigger::Fire() {
    mHasFired = true;
    if (IsActiveState(mFlags)) {
        if (mWhenActive)
            mWhenActive->OnFired(mActiveSlot, true);
    } else {
        if (mWhenInactive)  // count 1
            mWhenInactive->OnFired(mInactiveSlot, false);
    }
}
