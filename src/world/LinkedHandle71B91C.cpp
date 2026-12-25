// The handle (TypedHandle71B978) of the entity behind the handle at +0x40, cast with CastEntity56B8F8.
// Names are guesses.
#include "game/EntityWorld.h"

struct TypedHolder71B978;
EntityBase* CastEntity56B8F8(EntityBase* e);     // 0x710056B8F8
u32 TypedHandle71B978(TypedHolder71B978* self);  // 0x710071B978

struct Link71B91C {
    u8 _00[0x40];
    u32 mHandle;  // 0x40
};

u32 LinkedHandle71B91C(Link71B91C* self, EntityWorld* world);  // 0x710071B91C

// 0x710071B91C
u32 LinkedHandle71B91C(Link71B91C* self, EntityWorld* world) {  // hot
    u32 handle = self->mHandle;
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2)
        e = nullptr;  // cold
    return TypedHandle71B978((TypedHolder71B978*)CastEntity56B8F8(e));
}

// --- the same with the handle at +0x600
struct Link829D50 {
    u8 _00[0x600];
    u32 mHandle;  // 0x600
};

u32 LinkedHandle829D50(Link829D50* self, EntityWorld* world);  // 0x7100829D50

// 0x7100829D50
u32 LinkedHandle829D50(Link829D50* self, EntityWorld* world) {  // hot
    u32 handle = self->mHandle;
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2)
        e = nullptr;  // cold
    return TypedHandle71B978((TypedHolder71B978*)CastEntity56B8F8(e));
}

// --- whether the value (0x7100701694) of the entity behind the handle at +0x600 is positive
f32 Value701694(EntityBase* e, EntityWorld* world) __asm__("Fn_7100701694");

bool LinkedPositive70161C(Link829D50* self, EntityWorld* world);  // 0x710070161C

// 0x710070161C
bool LinkedPositive70161C(Link829D50* self, EntityWorld* world) {  // hot
    u32 handle = self->mHandle;
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2)
        e = nullptr;  // cold
    return Value701694(CastEntity56B8F8(e), world) > 0.0f;
}
