// SNAC_GetInteractiveArmsCount: the test for one arm of that count: it has no target of its own and is in the wanted
// state (-1: in any). Names are guesses, except that of the script function.
#include "ai/NaniteArms.h"

// FindArm with the handle as a zero-extended 64-bit argument
NaniteArm* FindArmWide(EntityWorld* world, u64 entity) __asm__("_Z18FindLinked77E8FA5CP11ObjectTablej");

struct IsInteractiveArm {
    EntityWorld* mWorld;      // 0x00
    const s32* mWantedState;  // 0x08

    bool Matches(u32 entity) __asm__("_ZN12Query1278D207MatchesEj");  // 0x7101278D20
};

// m: block layout only (the original falls through to the false return; markers had no effect)
// 0x7101278D20
bool IsInteractiveArm::Matches(u32 entity) {
    NaniteArm* arm = FindArmWide(mWorld, entity);
    if (!arm || arm->mOwnTarget != kNullHandle)
        return false;
    s32 wanted = *mWantedState;
    if (wanted == -1)
        return true;
    return arm->mState == wanted;
}
