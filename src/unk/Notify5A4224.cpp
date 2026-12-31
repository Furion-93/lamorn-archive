// Switches the two signal links of a component: they are on while it is active and one of two flags is set. Names are
// guesses.
#include "game/ComponentState.h"
#include "types.h"
#include "util/SignalLink.h"

struct LinkedComponent {
    u8 _00[0x1C];
    u8 mFlags;          // 0x1C
    u8 _1D[0x40 - 0x1D];
    SignalLink mFirstLink;  // 0x40
    SignalLink mSecondLink;  // 0x80
    u8 _C0[0xFC - 0xC0];
    u8 mFlagA;         // 0xFC
    u8 mFlagB;         // 0xFD

    void UpdateLinks() __asm__("_ZN9Obj5A42246NotifyEv");  // 0x71005A4224
};

// 0x71005A4224
void LinkedComponent::UpdateLinks() {
    bool on = IsActiveState(mFlags) & ((mFlagB | mFlagA) != 0);
    mFirstLink.SetActive(on);
    mSecondLink.SetActive(on);
}
