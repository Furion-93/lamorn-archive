// Picks a random delay (base + random [0, range)) from an object's tuning with the random numbers of
// the room its entity is in. Names are guesses.
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "util/Random.h"
#include "world/Entity.h"
#include "world/Room.h"

struct Tuning {
    u8 _00[0x114];
    f32 mBase;   // 0x114
    f32 mRange;  // 0x118
};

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
    EntityBase* e = GetEntityAt(world, self->mHandle);
    self->mDelay = base + RandomRangeF(&e->mEntity->mRoom->mSeed, 0.0f, self->mTuning->mRange);
}
