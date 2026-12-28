// Moves state 1 or 2 to 3 for objects whose type bits (+0x1C, top five bits) are 0xD8. Names are
// guesses.
#include "types.h"

struct StateObj {
    u8 unk00[0x1C];
    u8 mType;     // 0x1C
    u8 unk1D[0x1F];
    s32 mState;   // 0x3C
};

void FixState(StateObj* o) __asm__("_Z14FixState65C18CP14StateObj65C18C");  // 0x710065C18C

// 0x710065C18C
void FixState(StateObj* o) {  // hot
    if ((o->mType & 0xF8) != 0xD8)
        return;
    if ((u32)(o->mState - 1) <= 1)
        o->mState = 3;  // cold
}
