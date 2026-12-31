// Switches the three signal links of a component on or off. Names are guesses.
#include "types.h"
#include "util/SignalLink.h"

struct ThreeLinks {
    u8 _00[0x40];
    SignalLink mFirst;   // 0x40
    SignalLink mSecond;  // 0x80
    SignalLink mThird;   // 0xC0
};

void SetLinksActive(ThreeLinks* self, bool active) __asm__("_Z19NotifyHoldersF09E74P11SlotsF09E74b");  // 0x7100F09E74

// 0x7100F09E74
void SetLinksActive(ThreeLinks* self, bool active) {
    self->mFirst.SetActive(active);
    self->mSecond.SetActive(active);
    self->mThird.SetActive(active);
}
