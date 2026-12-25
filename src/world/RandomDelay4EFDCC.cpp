// Picks a random delay (base + random [0, range)) from an object's tuning with the random state of
// its entity. Names are guesses.
#include "game/EntityWorld.h"

f32 RandomRangeF(u32* seed, f32 lo, f32 hi);  // 0x71005D1974

struct Tuning4EFDCC {
    u8 _00[0x114];
    f32 mBase;   // 0x114
    f32 mRange;  // 0x118
};

struct EntityData4EFDCC {
    u8 _00[0x90];
    u32* mSeed;  // 0x90
};

// the entity's data pointer at +0x20 (inside EntityBase's unknown bytes)
static inline EntityData4EFDCC* DataOf4EFDCC(EntityBase* e) {
    return *(EntityData4EFDCC**)((u8*)e + 0x20);
}

struct Owner4EFDCC {
    u8 _00[8];
    Tuning4EFDCC* mTuning;  // 0x08
    u8 _10[0xDC - 0x10];
    u32 mHandle;            // 0xDC
    u8 _E0[0x20];
    f32 mDelay;             // 0x100
};

void RandomDelay4EFDCC(Owner4EFDCC* self, EntityWorld* world);  // 0x71004EFDCC

// 0x71004EFDCC
void RandomDelay4EFDCC(Owner4EFDCC* self, EntityWorld* world) {
    f32 base = self->mTuning->mBase;
    EntityBase* e = world->mEntries[self->mHandle & 0x1FFFF].mEntity;
    e->GetTypeId();
    self->mDelay = base + RandomRangeF(DataOf4EFDCC(e)->mSeed, 0.0f, self->mTuning->mRange);
}
