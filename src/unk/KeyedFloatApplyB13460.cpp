// Sets a value of the world's clock (KeyedFloatSetB13490.cpp; a file of its own so that the unused world is still
// passed). Names are guesses.
#include "game/EntityWorld.h"

void SetClockValue(WorldClock* clock, EntityWorld* world, u32 key, f32 value)
    __asm__("_Z19SetKeyedFloatB13490P16KeyedTableB13490P16KeyedOwnerB13478jf");  // 0x7100B13490
void SetClockValueOf(EntityWorld* world, u32 key, f32 value)
    __asm__("_Z19SetKeyedFloatB13478P16KeyedOwnerB13478jf");  // 0x7100B13478

struct ClockUser {
    u8 unk00[0x48];
    u32 mKey;  // 0x48
};

void ApplyClockValue(ClockUser* self, EntityWorld* world, f32 value)
    __asm__("_Z21ApplyKeyedFloatB13460P15KeyedLinkB13460P16KeyedOwnerB13478f");  // 0x7100B13460

// 0x7100B13478
[[gnu::noinline]] void SetClockValueOf(EntityWorld* world, u32 key, f32 value) {
    SetClockValue(world->mClock, world, key, value);
}

// 0x7100B13460
void ApplyClockValue(ClockUser* self, EntityWorld* world, f32 value) {
    if (self->mKey)
        SetClockValueOf(world, self->mKey, value);
}
