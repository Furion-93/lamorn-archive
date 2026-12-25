// Calls member-function delegates of an owner unless they are empty (compared
// against a default-constructed one). Names are guesses.
#include "types.h"

class Target127B5A0;

struct Delegate127B5A0 {
    Target127B5A0* mObj;                                // 0x00
    f32 (Target127B5A0::*mFn)(void*, void*, void*);     // 0x08
    void* mExtra;                                       // 0x18

    bool operator==(const Delegate127B5A0& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};

struct Owner127B5A0 {
    u8 _00[0xC8];
    Delegate127B5A0 mDelegate;  // 0xC8
};

f32 Evaluate127B5A0(Owner127B5A0* o, void* a, void* b, void* c);  // 0x710127B5A0

// M: like CallDelegate12702F0, the original merges the member-pointer and extra-field tests with ccmp
// 0x710127B5A0
f32 Evaluate127B5A0(Owner127B5A0* o, void* a, void* b, void* c) {
    if (o->mDelegate == Delegate127B5A0())
        return 3.4028235e38f;
    return (o->mDelegate.mObj->*o->mDelegate.mFn)(a, b, c);  // cold
}

class Target127BBA4;

struct Delegate127BBA4 {
    Target127BBA4* mObj;                                // 0x00
    void (Target127BBA4::*mFn)(void*, void*, bool);     // 0x08
    void* mExtra;                                       // 0x18

    bool operator==(const Delegate127BBA4& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};

struct Owner127BBA4 {
    u8 _00[0x240];
    Delegate127BBA4 mDelegate;  // 0x240
};

void Invoke127BBA4(Owner127BBA4* o, void* a, void* b, bool c);  // 0x710127BBA4

// M: as Evaluate127B5A0
// 0x710127BBA4
void Invoke127BBA4(Owner127BBA4* o, void* a, void* b, bool c) {
    if (!(o->mDelegate == Delegate127BBA4()))
        (o->mDelegate.mObj->*o->mDelegate.mFn)(a, b, c);  // cold
}

class TargetACD32C;

struct DelegateACD32C {
    TargetACD32C* mObj;                            // 0x00
    bool (TargetACD32C::*mFn)(void*, f32);         // 0x08
    void* mExtra;                                  // 0x18

    bool operator==(const DelegateACD32C& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};

struct OwnerACD32C {
    u8 _00[0x5B0];
    DelegateACD32C mDelegate;  // 0x5B0
};

bool InvokeACD32C(OwnerACD32C* o, void* a);  // 0x7100ACD32C

// M: as Evaluate127B5A0
// 0x7100ACD32C
bool InvokeACD32C(OwnerACD32C* o, void* a) {
    if (o->mDelegate == DelegateACD32C())
        return true;
    return (o->mDelegate.mObj->*o->mDelegate.mFn)(a, 0.0f);  // cold
}
