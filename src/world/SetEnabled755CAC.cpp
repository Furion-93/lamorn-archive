// A switch for a list of objects: when it is changed while it is active itself, it switches all of them. Names are
// guesses.
#include "game/ComponentState.h"
#include "world/HandleList.h"

struct ListSwitch {
    void Set(EntityWorld* world, s32 isOn) __asm__("_ZN9Obj755CAC10SetEnabledEP11World755CE8i");  // 0x7100755CAC

    bool IsActive() const { return IsActiveState(mFlags); }

    u8 _00[0x1C];
    u8 mFlags;  // 0x1C, as EntityBase::mFlags
    u8 _1D[0x1B];
    bool mIsOn;  // 0x38
    u8 _39[7];
    HandleList mTargets;  // 0x40
};

// 0x7100755CAC
void ListSwitch::Set(EntityWorld* world, s32 isOn) {
    bool wasOn = mIsOn;
    mIsOn = isOn == 1;
    if (wasOn != (isOn == 1) && IsActive())
        SetAllEnabled(&mTargets, world, isOn == 1);
}
