// Switches two signal links of a component on or off. Names are guesses.
#include "types.h"
#include "util/SignalLink.h"

struct TwoLinks {
    u8 _00[0x40];
    SignalLink mFirst;   // 0x40
    u8 _80[0xC0 - 0x80];
    SignalLink mSecond;  // 0xC0

    void SetLinksActive(bool active) __asm__("_ZN12Owner101A81010NotifyBothEb");  // 0x710101A810
};

// 0x710101A810
void TwoLinks::SetLinksActive(bool active) {
    mFirst.SetActive(active);
    mSecond.SetActive(active);
}
