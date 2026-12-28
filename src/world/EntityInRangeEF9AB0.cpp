// Ambush_ShouldAmbush, Ambush_ShouldWatch, Ambush_ShouldGoDormant: whether the target of an enemy is active and not
// farther away than a distance. Names are guesses, except those of the script functions.
#include "ai/AiEntity.h"

bool IsTargetInRange(EntityWorld* world, const Targeting* targeting,
                     f32 distance) __asm__("_Z17LinkInRangeEF9AB0P11EntityWorldPK12ObjectEF9AB0f");  // 0x7100EF9AB0

// 0x7100EF9AB0
bool IsTargetInRange(EntityWorld* world, const Targeting* targeting, f32 distance) {
    u32 handle = targeting->mTarget;
    if (handle == kNullHandle)
        return false;
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (!e || e->mHandle != handle || !IsAlive(e))
        return false;
    AiEntity* target = EntityOf(e);
    if (!target || !IsActive(target))
        return false;
    const f32* a = &target->mTransform->mPos.x;
    const f32* b = &targeting->mEntity->mTransform->mPos.x;
    f32 dx = b[0] - a[0];
    f32 dy = b[1] - a[1];
    f32 dz = b[2] - a[2];
    return dx * dx + dy * dy + dz * dz <= distance * distance;
}
