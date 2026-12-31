// The component's signal link is on while the component is active and either forced or all of its conditions hold.
// Names are guesses.
#include "game/ComponentState.h"
#include "types.h"
#include "util/SignalLink.h"

struct Conditions;
bool AllHold(Conditions* conditions) __asm__("Fn_7100936E18");  // 0x7100936E18

struct ConditionalComponent {
    u8 _00[0x1C];
    u8 mFlags;                // 0x1C
    u8 _1D[0x40 - 0x1D];
    SignalLink mLink;         // 0x40
    u8 _80[0x88 - 0x80];
    Conditions* mConditions;  // 0x88
    u8 _90[0x1C8 - 0x90];
    bool mForced;             // 0x1C8

    void UpdateLink() __asm__("_ZN11Owner936D8814UpdateListenerEv");  // 0x7100936D88
};

// 0x7100936D88
void ConditionalComponent::UpdateLink() {
    SignalLink* link = &mLink;
    if (!link->mSignal)
        return;
    if (IsActiveState(mFlags) &&
        (mForced ||
         (mConditions && AllHold(mConditions))))
        link->SetActive(true);  // cold
    else
        link->SetActive(false);
}
