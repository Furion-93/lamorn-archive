// Counts an effect and all its child effects (effect/ParticleSystem.h). Names are guesses.
#include "effect/ParticleSystem.h"

// 0x7100DEA5D8
[[gnu::cold]] s32 ParticleSystem::CountWithChildren() const {
    s32 total = 1;
    s32 count = mNumChildren;
    for (s32 i = 0; i < count; i++)
        total += mChildren[i]->CountSystems();
    return total;
}
