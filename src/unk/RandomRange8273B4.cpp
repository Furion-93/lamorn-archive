// A base value plus a random share of a range (only while the world does a step). Names are
// guesses.
#include "game/EntityComponent.h"
#include "game/EntityWorld.h"
#include "util/Random.h"
#include "world/Room.h"

struct Params {
    u8 _00[0x34];
    f32 mBase;   // 0x34
    f32 mRange;  // 0x38
};

using Component = ComponentWith<Params>;

f32 RandomValue(Component* self, EntityWorld* world)
    __asm__("_Z17RandomValue8273B4P11Owner8273B4P11World8273B4");  // 0x71008273B4

// 0x71008273B4
[[gnu::cold]]
f32 RandomValue(Component* self, EntityWorld* world) {  // hot
    Params* p = self->mProps;
    f32 base = p->mBase;
    f32 r;
    if (world->mIsUpdating)
        r = p->mRange * RandomUnit(&self->mEntity->mRoom->mSeed);
    else
        r = 0.0f;  // cold
    return base + r;
}
