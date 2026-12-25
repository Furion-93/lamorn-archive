// A base value plus a random share of a range (only while the world's random flag is set). Names are
// guesses.
#include "types.h"

f32 RandomUnit(u32* seed);  // 0x7100842034

struct Params8273B4 {
    u8 _00[0x34];
    f32 mBase;   // 0x34
    f32 mRange;  // 0x38
};

struct Random8273B4 {
    u8 _00[0x90];
    u32* mSeed;  // 0x90
};

struct Owner8273B4 {
    u8 _00[0x20];
    Random8273B4* mRandom;  // 0x20
    u8 _28[8];
    Params8273B4* mParams;  // 0x30
};

struct World8273B4 {
    u8 _000[0x6F0920];
    u8 mRandomize;  // 0x6F0920
};

f32 RandomValue8273B4(Owner8273B4* self, World8273B4* world);  // 0x71008273B4

// 0x71008273B4
[[gnu::cold]]
f32 RandomValue8273B4(Owner8273B4* self, World8273B4* world) {  // hot
    Params8273B4* p = self->mParams;
    f32 base = p->mBase;
    f32 r;
    if (world->mRandomize)
        r = p->mRange * RandomUnit(self->mRandom->mSeed);
    else
        r = 0.0f;  // cold
    return base + r;
}
