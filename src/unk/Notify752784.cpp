// Switches the signal link of a component: it is on while the component is active and so is its record; a record
// without an index also needs a second flag. Names are guesses.
#include "game/ComponentState.h"
#include "types.h"
#include "util/SignalLink.h"

struct Record {
    u8 _00[0x6C];
    u8 mUnset;      // 0x6C
    u8 _6D[0xAC - 0x6D];
    s32 mIndex;     // 0xAC
    u8 _B0[0xB9 - 0xB0];
    u8 mActive;     // 0xB9
};

struct LinkedComponent {
    u8 _00[0x1C];
    u8 mFlags;         // 0x1C
    u8 _1D[0x40 - 0x1D];
    SignalLink mLink;  // 0x40
    Record* mRecord;  // 0x80

    void UpdateLink() __asm__("_ZN9Obj7527846NotifyEv");  // 0x7100752784
};

// 0x7100752784
void LinkedComponent::UpdateLink() {
    bool active = false;
    if (Record* r = mRecord) {
        if (r->mIndex != -1)
            active = r->mActive != 0;
        else
            active = (r->mUnset != 0) & (r->mActive != 0);  // warm 100
    }
    if (SignalBase* signal = mLink.mSignal)
        signal->SetActive(&mLink, IsActiveState(mFlags) && active);
}
