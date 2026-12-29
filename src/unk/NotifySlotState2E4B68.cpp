// Tells a listener whether any of seven slots is active (an empty slot counts as inactive). Names are
// guesses.
#include "types.h"

struct SlotObj {
    u8 _0[0x54];
    enum Flags : u16 { kDone = 1 << 1 };
    u16 mFlags;  // 0x54
};

struct Listener {
    virtual void _0();
    virtual void _1();
    virtual void Notify(void* arg, bool active);  // 0x10
};

struct Owner {
    u8 _0[0x40];
    u8 mArg[8];           // 0x40
    Listener* mListener;  // 0x48
    u8 _50[0x40];
    SlotObj* mSlots[7];   // 0x90
};

void NotifySlotState(Owner* o, bool force) __asm__("_Z21NotifySlotState2E4B68P11Owner2E4B68b");  // 0x71002E4B68

// 0x71002E4B68
void NotifySlotState(Owner* o, bool force) {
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
    if (o->mListener)
        o->mListener->Notify(o->mArg, active);
}
