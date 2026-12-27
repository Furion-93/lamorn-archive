// Picks how long a Varmis stays away: a random time between two limits, or a fixed one. Names are guesses.
#include "ai/Varmis.h"

f32 RandomRangeF(u32* seed, f32 lo, f32 hi);  // 0x71005D1974

// 0x7100B11178
[[gnu::cold]] void PickRetreatDelay(Varmis* self, EntityWorld* world, f32* out) {  // hot 100000
    f32 v = !self->mUsesFixedDelay
                ? RandomRangeF(&self->mEntity->mRoom->mSeed, self->mProps->mMinDelay, self->mProps->mMaxDelay)  // count 50000
                : self->mProps->mFixedDelay;  // count 50000
    self->mDelay = v;  // count 50000
    *out = v;  // count 50000
}
