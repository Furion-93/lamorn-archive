// Calls member-function delegates of an owner unless they are empty (compared
// against a default-constructed one). Names are guesses.
#include "types.h"

class Target;

struct Delegate {
    Target* mObj;                             // 0x00
    f32 (Target::*mFn)(void*, void*, void*);  // 0x08
    void* mExtra;                             // 0x18

    bool operator==(const Delegate& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};

struct Owner {
    u8 _00[0xC8];
    Delegate mDelegate;  // 0xC8
};

f32 Evaluate(Owner* o, void* a, void* b, void* c)
    __asm__("_Z15Evaluate127B5A0P12Owner127B5A0PvS1_S1_");  // 0x710127B5A0

// M: like CallDelegate12702F0, the original merges the member-pointer and extra-field tests with ccmp
// 0x710127B5A0
f32 Evaluate(Owner* o, void* a, void* b, void* c) {
    if (o->mDelegate == Delegate())
        return 3.4028235e38f;
    return (o->mDelegate.mObj->*o->mDelegate.mFn)(a, b, c);  // cold
}

class FlagTarget;

struct FlagDelegate {
    FlagTarget* mObj;                             // 0x00
    void (FlagTarget::*mFn)(void*, void*, bool);  // 0x08
    void* mExtra;                                 // 0x18

    bool operator==(const FlagDelegate& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};

struct FlagDelegateOwner {
    u8 _00[0x240];
    FlagDelegate mDelegate;  // 0x240
};

void Invoke127BBA4(FlagDelegateOwner* o, void* a, void* b, bool c)
    __asm__("_Z13Invoke127BBA4P12Owner127BBA4PvS1_b");  // 0x710127BBA4

// M: as Evaluate
// 0x710127BBA4
void Invoke127BBA4(FlagDelegateOwner* o, void* a, void* b, bool c) {
    if (!(o->mDelegate == FlagDelegate()))
        (o->mDelegate.mObj->*o->mDelegate.mFn)(a, b, c);  // cold
}

class TimedTarget;

struct TimedDelegate {
    TimedTarget* mObj;                     // 0x00
    bool (TimedTarget::*mFn)(void*, f32);  // 0x08
    void* mExtra;                          // 0x18

    bool operator==(const TimedDelegate& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};

struct TimedDelegateOwner {
    u8 _00[0x5B0];
    TimedDelegate mDelegate;  // 0x5B0
};

bool InvokeACD32C(TimedDelegateOwner* o, void* a) __asm__("_Z12InvokeACD32CP11OwnerACD32CPv");  // 0x7100ACD32C

// M: as Evaluate
// 0x7100ACD32C
bool InvokeACD32C(TimedDelegateOwner* o, void* a) {
    if (o->mDelegate == TimedDelegate())
        return true;
    return (o->mDelegate.mObj->*o->mDelegate.mFn)(a, 0.0f);  // cold
}
