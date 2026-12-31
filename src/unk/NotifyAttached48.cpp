// Switches the signal link of a component on when the component is active, else off. 64 identical copies. Names are
// guesses.
#include "game/ComponentState.h"
#include "types.h"
#include "util/SignalLink.h"

struct LinkedComponent {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x40 - 0x1D];
    SignalLink mLink;  // 0x40
};

void UpdateLink(LinkedComponent* self) __asm__("_Z16NotifyAttached48Ph");  // 0x7100EE8F44

// 0x7100EE8F44
void UpdateLink(LinkedComponent* self) {
    if (SignalBase* signal = self->mLink.mSignal) {
        SignalLink* link = &self->mLink;
        signal->SetActive(link, IsActiveState(self->mFlags));
    }
}
