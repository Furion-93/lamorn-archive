// SNA_UpdateTargetLocation, SNAC_ArmHasTarget: the active entity that a nanite arm targets: its own target if it has
// one, else that of its targeting component. Names are guesses, except those of the script functions.
#include "ai/NaniteArms.h"
#include "util/Opaque.h"

// 0x710061A394
AiEntity* NaniteArm::FindTargetEntity(EntityWorld* world) {
    u32 handle = mOwnTarget;
    if (handle == kNullHandle) {
        EntityBase* targeting = world->mEntries[SlotOf(mTargeting)].mEntity;
        targeting->GetTypeId();
        return FindTarget((Targeting*)targeting, world);
    }
    EntityBase* target = world->mEntries[SlotOf(handle)].mEntity;
    if (target == nullptr)
        return nullptr;  // cold
    if (target->mHandle != handle)
        return nullptr;  // cold
    if (!IsAlive(target))
        return nullptr;  // cold
    AiEntity* entity;
    if (!(entity = EntityOf(target)) || !IsActive(entity))
        entity = Opaque(nullptr);  // cold
    return entity;
}
