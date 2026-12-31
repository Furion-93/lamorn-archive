// The signal link of a component with two countdowns is on while one of them is running. 0x71009D1368 starts the
// second one when it has marked an entry of the map directory and sent its title to the player. Names are guesses.
#include "game/ComponentState.h"
#include "types.h"
#include "util/SignalLink.h"

struct EntryReporter {
    void UpdateLink() __asm__("_ZN14NotifierA2608412NotifyActiveEv");  // 0x7100A26084

    u8 unk00[0x1C];
    u8 mFlags;  // 0x1C
    u8 unk1D[0x40 - 0x1D];
    SignalLink mLink;  // 0x40
    u8 _80[0x88 - 0x80];
    f32 mFirstTimeLeft;   // 0x88
    f32 mSecondTimeLeft;  // 0x8C
};

// 0x7100A26084
void EntryReporter::UpdateLink() {  // hot
    bool active;
    if (IsActiveState(mFlags)) {
        if (mSecondTimeLeft > 0.0f)
            active = true;  // cold
        else
            active = mFirstTimeLeft > 0.0f;
    } else {
        asm volatile("" : "+r"(active));  // cold
        active = false;  // cold
    }
    if (mLink.mSignal)
        mLink.mSignal->SetActive(&mLink, active);
}
