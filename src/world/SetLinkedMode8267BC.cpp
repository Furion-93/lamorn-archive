// Switches the linked entity of type 0x2095A979 (+0xD9C) into or out of a mode: it is updated with
// the world's current block (Fn_71008268AC), its flag at +0x4DF7 becomes !on, and when on it is
// also notified (Fn_71007C369C); bit 27 of the owner's flags (+0xDBC) follows. Names are guesses.
#include "game/EntityWorld.h"

struct World801550;
const void* CurrentBlock801550(World801550* world);  // 0x7100801550

void UpdateMode8268AC(EntityBase* e, EntityWorld* world, const void* block, bool on)
    __asm__("Fn_71008268AC");  // 0x71008268AC
void Enter7C369C(EntityBase* e, EntityWorld* world) __asm__("Fn_71007C369C");  // 0x71007C369C

struct Owner8267BC {
    u8 _000[0xD9C];
    u32 mLinked;  // 0xD9C
    u8 _DA0[0xDBC - 0xDA0];
    u32 mFlags;   // 0xDBC

    void SetMode(EntityWorld* world, bool on);  // 0x71008267BC
};

// 0x71008267BC
void Owner8267BC::SetMode(EntityWorld* world, bool on) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, mLinked, 0x2095A979);
    UpdateMode8268AC(e, world, CurrentBlock801550((World801550*)world), on);
    ((u8*)e)[0x4DF7] = !on;
    u32 bit = 0;
    if (on) {
        Enter7C369C(e, world);  // count 10
        bit = 0x8000000;  // count 10
    }
    mFlags = (mFlags & ~0x8000000u) | bit;
}
