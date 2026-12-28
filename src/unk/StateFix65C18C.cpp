// Moves state 1 or 2 to 3 for active objects. Names
// are guesses.
#include "game/ComponentState.h"
#include "types.h"

struct StateObj {
    u8 unk00[0x1C];
    u8 mFlags;     // 0x1C
    u8 unk1D[0x1F];
    s32 mState;   // 0x3C
};

void FixState(StateObj* o) __asm__("_Z14FixState65C18CP14StateObj65C18C");  // 0x710065C18C

// 0x710065C18C
void FixState(StateObj* o) {  // hot
    if (!IsActiveState(o->mFlags))
        return;
    if ((u32)(o->mState - 1) <= 1)
        o->mState = 3;  // cold
}
