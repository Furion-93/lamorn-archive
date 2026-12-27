// SyluxS2_UpdatePickupEnergyTank: the position of the entity behind the handle of a component, or the origin when it is
// gone. Names are guesses, except that of the script function.
#include "ai/AiEntity.h"

extern const AiVec3 kOrigin __asm__("g_71013BFA7C");  // 0x71013BFA7C

AiVec3 GetPosition(EntityWorld* world, u32 handle) __asm__("_Z20HandlePositionA1B400P11ObjectTablej");

// 0x7100A1B400
AiVec3 GetPosition(EntityWorld* world, u32 handle) {  // hot
    if (handle != kNoHandle) {
        EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
        if (e && e->mHandle == handle && IsAlive(e)) {
            AiEntity* entity = EntityOf(e);
            if (entity)
                return entity->mTransform->mPos;
        }
    }
    return kOrigin;
}
