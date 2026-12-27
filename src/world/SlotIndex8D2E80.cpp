// IceBeltBoss_SelectNextAttack, IceBeltBoss_IsAttack: which of the attack lists the boss uses: that of the phase of its
// health; without a health the number of the component at +0xC8, which counts from 1. 0 when there is no such list.
// Names are guesses, except those of the script functions.
#include "ai/IceBeltBoss.h"

static constexpr u32 kStageCounterClass = 0xE7C5BA34;  // a guess
struct StageCounter : AiComponent {
    u8 _30[0x98 - 0x30];
    s32 mStage;  // 0x98
};

static inline EntityBase* FindComponent(EntityWorld* world, u32 handle, u32 type) {
    if (handle == kNoHandle)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (e && e->mHandle == handle && IsAlive(e) && e->GetTypeId() == type)
        return e;
    return nullptr;
}

s32 GetPhaseIndex(IceBeltBoss* self, EntityWorld* world) __asm__("_Z15SlotIndex8D2E80P11Owner8D2E80P11EntityWorld");

// 0x71008D2E80
s32 GetPhaseIndex(IceBeltBoss* self, EntityWorld* world) {  // hot
    if (EntityBase* health = FindComponent(world, self->mHealthHolder, kHealthHolderClass)) {
        s32 phase = (s32)GetHealthPhase((AiHealthHolder*)health);
        if (phase >= 0 &&
            phase < self->mProps->mPhaseCount)
            return phase;
        return 0;
    }
    if (EntityBase* counter = FindComponent(world, self->mStageCounter, kStageCounterClass)) {
        s32 stage = ((StageCounter*)counter)->mStage;
        if (stage >= 1 &&
            stage <= self->mProps->mPhaseCount)
            return stage - 1;
    }
    return 0;
}
