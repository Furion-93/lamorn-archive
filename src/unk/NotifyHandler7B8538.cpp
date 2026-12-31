// Switches the signal link of a component: it is on while the component is active, counts something and is not busy;
// a bit must allow it. Names are guesses.
#include "game/ComponentState.h"
#include "types.h"
#include "util/SignalLink.h"

struct LinkedComponent {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x40 - 0x1D];
    SignalLink mLink;  // 0x40
    u8 _80[0x9C - 0x80];
    u8 mBits;  // 0x9C
    u8 _9D[3];
    u8 mBusy;  // 0xA0
    u8 _A1[0xB8 - 0xA1];
    s32 mCount;  // 0xB8

    void UpdateLink() __asm__("_ZN11Entry7B85386NotifyEv");  // 0x71007B8538
};

// 0x71007B8538
void LinkedComponent::UpdateLink() {  // hot
    SignalBase* signal = mLink.mSignal;
    if (!signal)
        return;  // warm 1
    signal->SetActive(&mLink, IsActiveState(mFlags) && (mBits & 0x40) && !mBusy && mCount != 0);
}
