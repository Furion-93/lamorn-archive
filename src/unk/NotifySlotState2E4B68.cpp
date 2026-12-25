// Tells a listener whether any of seven slots is active (an empty slot counts as inactive). Names are
// guesses.
#include "types.h"

struct SlotObj2E4B68 {
    u8 _0[0x54];
    u16 mFlags;  // 0x54, bit 1: inactive
};

struct Listener2E4B68 {
    virtual void _0();
    virtual void _1();
    virtual void Notify(void* arg, bool active);  // 0x10
};

struct Owner2E4B68 {
    u8 _0[0x40];
    u8 mArg[8];                  // 0x40
    Listener2E4B68* mListener;   // 0x48
    u8 _50[0x40];
    SlotObj2E4B68* mSlots[7];    // 0x90
};

void NotifySlotState2E4B68(Owner2E4B68* o, bool force);  // 0x71002E4B68

// 0x71002E4B68
void NotifySlotState2E4B68(Owner2E4B68* o, bool force) {
    bool active = true;  // hot
    if (!force) {
        active = false;  // warm 10
        for (s32 i = 0; i < 7; i++) {
            SlotObj2E4B68* s = o->mSlots[i];  // warm 10
            if (s && !(s->mFlags & 2)) {  // warm 10
                active = true;
                break;
            }
        }
    }
    if (o->mListener)
        o->mListener->Notify(o->mArg, active);
}
