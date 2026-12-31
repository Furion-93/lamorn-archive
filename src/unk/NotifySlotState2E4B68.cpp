// Switches the signal link of a component: it is on when that is forced or while one of seven slots is not done (an
// empty one counts as done). Names are guesses.
#include "types.h"
#include "util/SignalLink.h"

struct SlotObj {
    u8 _0[0x54];
    enum Flags : u16 { kDone = 1 << 1 };
    u16 mFlags;  // 0x54
};

struct LinkedComponent {
    u8 _0[0x40];
    SignalLink mLink;  // 0x40
    u8 _80[0x90 - 0x80];
    SlotObj* mSlots[7];   // 0x90
};

void UpdateLink(LinkedComponent* o, bool force) __asm__("_Z21NotifySlotState2E4B68P11Owner2E4B68b");  // 0x71002E4B68

// 0x71002E4B68
void UpdateLink(LinkedComponent* o, bool force) {
    bool active = true;  // hot
    if (!force) {
        active = false;  // warm 10
        for (s32 i = 0; i < 7; i++) {
            SlotObj* s = o->mSlots[i];  // warm 10
            if (s && !(s->mFlags & SlotObj::kDone)) {  // warm 10
                active = true;
                break;
            }
        }
    }
    o->mLink.SetActive(active);
}
