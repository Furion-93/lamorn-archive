// Switches the signal link of a component: it is on while the component is active and its value is below 2 or it has
// a handle. Names are guesses.
#include "game/ComponentState.h"
#include "types.h"
#include "util/SignalLink.h"

struct LinkedComponent {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x40 - 0x1D];
    SignalLink mLink;  // 0x40
    u8 _80[0x9C - 0x80];
    s32 mHandle;  // 0x9C
    u8 _A0[0x1EC - 0xA0];
    f32 mValue;  // 0x1EC

    void UpdateLink() __asm__("_ZN11Entry7E809C6NotifyEv");  // 0x71007E809C
};

// 0x71007E809C
void LinkedComponent::UpdateLink() {  // hot
    bool flag;
    if (!IsActiveState(mFlags))
        flag = false;  // warm 2
    else if (mValue < 2.0f)
        flag = true;
    else
        flag = mHandle != -1;  // warm 3
    SignalBase* signal = mLink.mSignal;
    if (!signal)
        return;  // warm 1
    signal->SetActive(&mLink, flag);
}
