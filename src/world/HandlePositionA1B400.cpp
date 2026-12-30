// SyluxS2_UpdatePickupEnergyTank: the position of the entity behind the handle of a component, or the origin when it is
// gone. Names are guesses, except that of the script function.
#include "ai/AiEntity.h"
#include "math/Directions.h"

Vec3 GetPosition(EntityWorld* world, u32 handle) __asm__("_Z20HandlePositionA1B400P11ObjectTablej");

// 0x7100A1B400
Vec3 GetPosition(EntityWorld* world, u32 handle) {  // hot
    EntityBase* e = LiveAt(world, handle);
    if (e) {
        Entity* entity = e->mEntity;
        if (entity)
            return entity->mPlace->mPosition;
    }
    return kZero;
}
