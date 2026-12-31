// Something is triggered: the component remembers that and switches one of its two signal links, the first one on when
// it is active itself, else the second one off. Names are guesses (compare Notify5A4224.cpp).
#include "game/ComponentState.h"
#include "types.h"
#include "util/SignalLink.h"

struct Trigger {
    u8 _00[0x1C];
    u8 mFlags;                 // 0x1C, as EntityBase::mFlags
    u8 _1D[0x40 - 0x1D];
    SignalLink mFirstLink;     // 0x40
    SignalLink mSecondLink;    // 0x80
    u8 _C0[0xD8 - 0xC0];
    bool mHasFired;            // 0xD8

    void Fire() __asm__("_ZN9Obj4358AC8ActivateEv");  // 0x71004358AC
};

// 0x71004358AC
[[gnu::cold]] void Trigger::Fire() {
    mHasFired = true;
    if (IsActiveState(mFlags)) {
        mFirstLink.SetActive(true);
    } else {
        if (mSecondLink.mSignal)  // count 1
            mSecondLink.mSignal->SetActive(&mSecondLink, false);
    }
}
