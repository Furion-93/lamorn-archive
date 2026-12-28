// SNA_DestroyArm, SNAC_SyncToSelectedTarget: gives a nanite arm a target of its own (kNullHandle: none). The targeting
// component is told about a change, and the arm targets the player when the new target is the player. Names are
// guesses, except those of the script functions.
#include "ai/NaniteArms.h"

bool IsPlayer(u64 entity, EntityWorld* world) __asm__("_Z16EntityFlag7BD9F0mP11EntityWorld");  // 0x71007BD9F0
void OnTargetChanged(EntityBase* targeting, EntityWorld* world) __asm__("Fn_7100791360");      // 0x7100791360

// 0x71007BD928
void NaniteArm::SetOwnTarget(EntityWorld* world, u64 handle) {
    bool isPlayer = false;
    if ((u32)handle != kNullHandle)
        isPlayer = IsPlayer((u32)handle, world);  // cold
    if (mOwnTarget != (u32)handle) {
        mOwnTarget = (u32)handle;
        EntityBase* targeting = world->mEntries[SlotOf(mTargeting)].mEntity;
        targeting->GetTypeId();
        OnTargetChanged(targeting, world);
    }
    u32 targetsPlayer = mStateFlagBytes[3] & (kTargetsPlayer >> 24);
    asm("" : "+r"(targetsPlayer));  // keeps the shift in the compare
    if (isPlayer != targetsPlayer >> 3)
        SetTargetsPlayer(world, isPlayer);  // cold
}
