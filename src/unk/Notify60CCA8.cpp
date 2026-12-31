// Switches the second signal link of a component. It is on while the component is active and has an engaged owner, or
// a busy one while it is held itself (compare Notify67322C.cpp). Names are guesses.
#include "game/ComponentState.h"
#include "types.h"
#include "util/SignalLink.h"

struct Owner {
    u8 _00[0x0C];
    bool mBusy;  // 0x0C
    u8 _0D[0x2D8 - 0x0D];
    s32 mEngaged;  // 0x2D8
};

struct LinkedComponent {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x30 - 0x1D];
    Owner* mOwner;  // 0x30
    u8 _38[0x80 - 0x38];
    SignalLink mLink;  // 0x80
    u8 _C0[0xE4 - 0xC0];
    u8 mBits;   // 0xE4
    u8 _E5[3];
    bool mHeld;  // 0xE8

    void UpdateLink() __asm__("_ZN9Obj60CCA813NotifyEngagedEv");  // 0x710060CCA8
};

// 0x710060CCA8
void LinkedComponent::UpdateLink() {
    Owner* o = mOwner;
    bool busy = false;
    if (o->mBusy) {
        if (mBits & 0x40)  // count 10
            busy = true;
        else
            busy = mHeld;  // count 100
    }
    bool flag = false;
    if (IsActiveState(mFlags))
        flag = o->mEngaged != 0 || busy;  // count 100
    if (mLink.mSignal)  // count 100
        mLink.mSignal->SetActive(&mLink, flag);  // count 100000
}
