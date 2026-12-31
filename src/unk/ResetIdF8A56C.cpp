// Resets an id to the empty one and an index to -1, then switches the signal link of the component off. Names are
// guesses.
#include "util/ObjId.h"
#include "util/SignalLink.h"

static constexpr u32 kNoIndex = 0xFFFFFFFF;

struct LinkedComponent {
    u8 _00[0x40];
    SignalLink mLink;  // 0x40
    u8 _80[0x84 - 0x80];
    ObjId mId;            // 0x84
    u64 mIndex;           // 0x98

    void Reset() __asm__("_ZN11OwnerF8A56C5ResetEv");  // 0x7100F8A56C
};

// 0x7100F8A56C
void LinkedComponent::Reset() {
    mId = *GetEmptyObjId();
    mIndex = kNoIndex;
    mLink.SetActive(false);
}
