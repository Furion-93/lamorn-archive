// Picks a random (or fixed) delay for a world object and stores it. Names are guesses.
#include "world/ObjectTable.h"

f32 RandomRangeF(u32* seed, f32 lo, f32 hi);  // 0x71005D1974

struct RandomOwnerB11178 {
    u8 unk00[0x90];
    u32* mSeed;  // 0x90
};

struct DelayParamsB11178 {
    u8 unk00[0x58];
    f32 mMin;    // 0x58
    f32 mMax;    // 0x5C
    u8 unk60[0x88];
    f32 mFixed;  // 0xE8
};

struct DelayObjectB11178 {
    u8 unk00[0x20];
    RandomOwnerB11178* mOwner;    // 0x20
    u8 unk28[8];
    DelayParamsB11178* mParams;   // 0x30
    u8 unk38[0x250];
    f32 mDelay;                   // 0x288
    u8 unk28C[0xD];
    bool mFixedDelay;             // 0x299
};

void PickDelayB11178(DelayObjectB11178* self, ObjectTable* world, f32* out);  // 0x7100B11178

// M: the original places the fixed-delay block after the call (cbnz to it); here it comes first
// 0x7100B11178
[[gnu::cold]] void PickDelayB11178(DelayObjectB11178* self, ObjectTable* world, f32* out) {
    f32 v = !self->mFixedDelay ? RandomRangeF(self->mOwner->mSeed, self->mParams->mMin, self->mParams->mMax)
                               : self->mParams->mFixed;
    self->mDelay = v;
    *out = v;
}
