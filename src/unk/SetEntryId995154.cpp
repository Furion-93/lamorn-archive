// Sets the id of a component whose id is still the placeholder 0x1344B4AA; its signal link is then on while it is
// active. Names are guesses.
#include "game/ComponentState.h"
#include "util/NameHash.h"
#include "util/ObjId.h"
#include "util/SignalLink.h"

struct LinkedComponent {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x40 - 0x1D];
    SignalLink mLink;  // 0x40
    u8 _80[0x9C - 0x80];
    ObjId mId;  // 0x9C

    void SetId(const ObjId* id) __asm__("_ZN11Entry9951545SetIdEPK5ObjId");  // 0x7100995154
};

// 0x7100995154
void LinkedComponent::SetId(const ObjId* id) {
    if ((u32)mId.a != kNoNameHash)
        return;
    mId = *id;
    mLink.SetActive(IsActiveState(mFlags));
}
