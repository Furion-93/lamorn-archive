// Varmis_RetreatDespawn: how long the Varmis stays away after it went back into the ground. Names are guesses, except
// that of the script function. Separate from RandomDelayB11178.cpp so the callee is not inlined.
#include "ai/Varmis.h"
#include "game/ComponentTypes.h"

void StartRetreat(VarmisMotion* self,
                  EntityWorld* world) __asm__("_Z21PickLinkedDelayB110D4P15DelayLinkB110D4P11ObjectTable");

// m: the original keeps world in x19 and the object in x21
// 0x7100B110D4
void StartRetreat(VarmisMotion* self, EntityWorld* world) {
    u32 h = self->mVarmis;
    if (h == kNullHandle)
        return;
    EntityBase* e = world->mEntries[SlotOf(h)].mEntity;
    if (!e || e->mHandle != h || !IsAlive(e))
        return;
    if (e->GetTypeId() != kTypeVarmis)
        return;
    PickRetreatDelay((Varmis*)e, world, &self->mDelay);
}
