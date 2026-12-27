// Whether something of a child effect is to be seen (effect/ParticleSystem.h). Names are guesses.
#include "effect/ParticleSystem.h"

// 0x7100DEA240
[[gnu::cold]] bool ParticleSystem::IsAnyChildVisible() {
    bool isVisible = false;
    for (s32 i = 0; i < mNumChildren; ++i) {
        isVisible = mChildren[i]->IsVisible();  // count 100000
        if (isVisible)  // count 100000
            break;  // count 100000
    }
    return isVisible;
}
