// Picks a random delay (base + random [0, range)) from an object's tuning with the random state of
// its entity. Names are guesses.
#include "game/EntityWorld.h"

f32 RandomRangeF(u32* seed, f32 lo, f32 hi);  // 0x71005D1974

struct Tuning {
    u8 _00[0x114];
    f32 mBase;   // 0x114
    f32 mRange;  // 0x118
};

struct EntityData {
    u8 _00[0x90];
    u32* mSeed;  // 0x90
};

// the entity's data pointer at +0x20 (inside EntityBase's unknown bytes)
static inline EntityData* DataOf(EntityBase* e) {
    return (EntityData*)e->mParams;
}

struct Owner {
    u8 _00[8];
    Tuning* mTuning;  // 0x08
    u8 _10[0xDC - 0x10];
    u32 mHandle;      // 0xDC
    u8 _E0[0x20];
    f32 mDelay;       // 0x100
};

void RandomDelay(Owner* self, EntityWorld* world)
    __asm__("_Z17RandomDelay4EFDCCP11Owner4EFDCCP11EntityWorld");  // 0x71004EFDCC

// 0x71004EFDCC
void RandomDelay(Owner* self, EntityWorld* world) {
    f32 base = self->mTuning->mBase;
    EntityBase* e = world->mEntries[self->mHandle & 0x1FFFF].mEntity;
    e->GetTypeId();
    self->mDelay = base + RandomRangeF(DataOf(e)->mSeed, 0.0f, self->mTuning->mRange);
}
