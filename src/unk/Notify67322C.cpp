// Switches the signal link of a component: it is on while the component is active and one of its counters runs or its
// owner is busy. Names are guesses.
#include "game/ComponentState.h"
#include "types.h"
#include "util/SignalLink.h"

struct Owner {
    u8 _00[0x50];
    bool mBusy;  // 0x50
};

struct LinkedComponent {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x30 - 0x1D];
    Owner* mOwner;  // 0x30
    u8 _38[0x40 - 0x38];
    SignalLink mLink;  // 0x40
    u8 _80[0xC0 - 0x80];
    s32 mCounterCount;  // 0xC0
    s32* mCounters;     // 0xC8

    void UpdateLink() __asm__("_ZN9Obj67322C10NotifyBusyEv");  // 0x710067322C
};

static inline bool IsBusy(const LinkedComponent* o) {
    if (!IsActiveState(o->mFlags))
        return false;
    for (const s32 *it = o->mCounters, *end = it + o->mCounterCount; it != end; ++it)  // cold
        if (*it != 0)
            return true;
    return o->mOwner->mBusy;
}

// 0x710067322C
void LinkedComponent::UpdateLink() {
    bool busy = IsBusy(this);  // inline IsBusy
    if (mLink.mSignal)
        mLink.mSignal->SetActive(&mLink, busy);  // count 3000
}
