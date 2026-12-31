// Switches the signal link of a component: it is on while the component is active; if that is neither forced nor
// shown, a third flag decides. Names are guesses.
#include "game/ComponentState.h"
#include "types.h"
#include "util/SignalLink.h"

struct LinkedComponent {
    u8 _000[0x1C];
    u8 mFlags;            // 0x1C
    u8 _01D[0x80 - 0x1D];
    SignalLink mLink;  // 0x80
    u8 _0C0[0x563 - 0xC0];
    u8 mForce;            // 0x563
    u8 mShown;            // 0x564
    u8 _565;
    u8 mFallback;         // 0x566
};

void UpdateLink(LinkedComponent* o) __asm__("_Z19NotifyVisible617978P12Object617978");  // 0x7100617978

// 0x7100617978
void UpdateLink(LinkedComponent* o) {
    bool alive = IsActiveState(o->mFlags);
    bool on = alive;
    if (!o->mForce && !(!alive | (o->mShown != 0)))
        on = o->mFallback != 0;
    o->mLink.SetActive(on);
}
