// The part at +0xC0 of the entity an owner names (handle at +0x110) when it is alive and of type
// 0xF0240D23, null otherwise. Names are guesses.
#include "game/EntityWorld.h"

struct PartF0240D23 {
    u8 _00[0x8];
};

struct EntityF0240D23 {
    u8 _00[0xC0];
    PartF0240D23 mPart;  // 0xC0
};

struct Owner83BA50 {
    u8 _00[0x110];
    u32 mHandle;  // 0x110

    PartF0240D23* FindPart(EntityWorld* world);  // 0x710083BA50
};

// 0x710083BA50
PartF0240D23* Owner83BA50::FindPart(EntityWorld* world) {  // hot
    EntityF0240D23* e = (EntityF0240D23*)FindTypedEntityOnce(world, mHandle, 0xF0240D23);
    return e ? &e->mPart : nullptr;
}
