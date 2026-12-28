// Varmis_UndergroundIdle: lets the Varmis target the player while it is under the ground. Names are guesses, except
// that of the script function.
#include "ai/Varmis.h"

void StartTargetingPlayer(EntityBase* targeting, EntityWorld* world) __asm__("Fn_71007C369C");  // 0x71007C369C

// 0x7100B21B38
void VarmisMotion::TargetPlayer(EntityWorld* world) {
    u32 handle = mTargeting;
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) ||
        e->mHandle != handle || !IsAlive(e))
        e = nullptr;  // warm
    StartTargetingPlayer(CastTargeting(e), world);
}
