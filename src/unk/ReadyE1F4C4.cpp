// Whether an electric effect (effect/ElectricSystem.h) is over: its time is, no bolt is active, and all its child
// effects are over, or have no particles when that is enough. Names are guesses.
#include "effect/ElectricSystem.h"

bool IsElectricFinished(ElectricSystem* self) __asm__("Fn_7100E1F4C4");  // 0x7100E1F4C4

// M: equiv REAL-EQUAL on tools/synth/ReadyE1F4C4.py; 22 diffs: the check of the time comes before the one of the bolts
// instead of behind a branch (the original has the second one in both arms).
// 0x7100E1F4C4
bool IsElectricFinished(ElectricSystem* self) {  // hot 100000
    if ((self->mFlags & ElectricSystem::kHasEnd) && self->mFrame < self->mLife) return false;
    if (self->mNumActiveBolts) return false;
    for (s32 list = 0; list < ElectricSystem::kNumChildLists; list++) {
        if (!(self->mFlags & (ElectricSystem::kHasChildList0 << list)) || self->mNumChildEffects < 1) continue;
        s64 i = 0;
        do {
            if (self->mChildLists[list].mData[i].mSystem->IsFinished()) continue;
            if (self->mFlags & ElectricSystem::kIgnoresEmptyChildren &&
                !self->mChildLists[list].mData[i].mSystem->HasParticles()) continue;
            return false;  // cold
        } while (++i < self->mNumChildEffects);
    }
    return true;
}
