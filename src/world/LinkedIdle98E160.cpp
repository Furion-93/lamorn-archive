// SNAC_TriggerInterrupt: whether one of the nanite arms can be used and is in state 0 (free) or 3. Names are guesses,
// except that of the script function.
#include "ai/NaniteArms.h"

bool IsArmIdle(NaniteArms* self, EntityWorld* world,
               s32 i) __asm__("_Z16LinkedIdle98E160P11Owner98E160P11ObjectTablei");

// 0x710098E160
bool IsArmIdle(NaniteArms* self, EntityWorld* world, s32 i) {
    s32 index = self->mOrder[i];
    NaniteArm* arm = FindUsableArm(world, self->mArms[index].mEntity);
    if (!arm)
        return false;
    s32 state = arm->mState;
    return state == 0 || state == 3;
}
