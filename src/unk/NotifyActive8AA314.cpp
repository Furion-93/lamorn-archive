// Switches the signal link of a component: it is on while the component is active and one of two flags is set. Names
// are guesses.
#include "game/ComponentState.h"
#include "types.h"
#include "util/SignalLink.h"

struct LinkedComponent {
    u8 unk00[0x1C];
    u8 mFlags;  // 0x1C
    u8 unk1D[0x40 - 0x1D];
    SignalLink mLink;  // 0x40
    u8 _80[0x2218 - 0x80];
    bool mFlagA;  // 0x2218
    bool mFlagB;  // 0x2219

    void UpdateLink() __asm__("_ZN14Notifier8AA31412NotifyActiveEv");  // 0x71008AA314
};

// M: the orr of the two flags takes its operands in the other order
// 0x71008AA314
void LinkedComponent::UpdateLink() {
    if (mLink.mSignal)
        mLink.mSignal->SetActive(&mLink, IsActiveState(mFlags) & (mFlagB | mFlagA));
}
