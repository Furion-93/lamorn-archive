// Switches the signal link of a component: it is on while the component is active and its value is clearly positive.
// Names are guesses.
#include "game/ComponentState.h"
#include "math/Near.h"
#include "types.h"
#include "math/CMath.h"
#include "util/SignalLink.h"

struct LinkedComponent {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x40 - 0x1D];
    SignalLink mLink;  // 0x40
    u8 _80[0x124 - 0x80];
    f32 mValue;  // 0x124

    void UpdateLink() __asm__("_ZN11Entry5B5B686NotifyEv");  // 0x71005B5B68
};

// M: the original selects the flag with csel and puts the path for inactive ones last; clang merges the two
// compares with fccmp
// 0x71005B5B68
[[gnu::cold]] void LinkedComponent::UpdateLink() {  // hot
    bool flag = false;
    if (IsActiveState(mFlags)) {
        f32 v = mValue;
        flag = IsNear(0.0f, v, 1e-05f) ? false : !(v <= 0.0f);
    }
    if (SignalBase* signal = mLink.mSignal)
        signal->SetActive(&mLink, flag);
}
