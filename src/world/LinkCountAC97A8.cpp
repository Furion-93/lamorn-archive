// Whether the nanite arms have a phase after the current one: the number at +0x614 is above the phase of the health
// + 1. Names are guesses.
#include "ai/NaniteArms.h"

bool HasNextPhase(NaniteArms* self, EntityWorld* world) __asm__("_Z16CountAboveAC97A8P11OwnerAC97A8P11EntityWorld");

// 0x7100AC97A8
[[gnu::cold]] bool HasNextPhase(NaniteArms* self, EntityWorld* world) {  // hot 100000
    if (self->mPhaseCount < 1)
        return false;  // warm 2
    u32 handle = self->mHealthHolder;
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e)) {
        __asm__ volatile("");  // count 1000
        asm volatile("" : "+r"(e));  // count 1000
        e = nullptr;           // warm 1
        __asm__ volatile("");  // warm 1
    }
    AiHealthHolder* health = (AiHealthHolder*)CastHealthHolder(e);
    s32 count = self->mPhaseCount;
    u32 minusNext = ~GetHealthPhase(health);
    // count - (phase + 1), the way the original computes it
    return 0 < (s32)(count + minusNext);
}
