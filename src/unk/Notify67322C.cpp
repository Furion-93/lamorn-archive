// Tells the first target (+0x48, value +0x40, vtable +0x10) whether the object is busy: only active
// objects can be, when one of their counters (+0xC8, +0xC0 of them) is set or their
// owner's flag (+0x30 -> +0x50) is. Same object layout as Obj4358AC (Activate4358AC.cpp). Names are guesses.
#include "game/ComponentState.h"
#include "types.h"
#include "unk/NotifyTarget.h"

struct Owner {
    u8 _00[0x50];
    bool mBusy;  // 0x50
};

struct Object {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x30 - 0x1D];
    Owner* mOwner;  // 0x30
    u8 _38[0x40 - 0x38];
    u8 mValueA[8];           // 0x40
    Target* mTargetA;  // 0x48
    u8 _50[0xC0 - 0x50];
    s32 mCounterCount;  // 0xC0
    s32* mCounters;     // 0xC8

    void NotifyBusy() __asm__("_ZN9Obj67322C10NotifyBusyEv");  // 0x710067322C
};

static inline bool IsBusy(const Object* o) {
    if (!IsActiveState(o->mFlags))
        return false;
    for (const s32 *it = o->mCounters, *end = it + o->mCounterCount; it != end; ++it)  // cold
        if (*it != 0)
            return true;
    return o->mOwner->mBusy;
}

// 0x710067322C
void Object::NotifyBusy() {
    bool busy = IsBusy(this);  // inline IsBusy
    if (mTargetA)
        mTargetA->Set(mValueA, busy);  // count 3000
}
