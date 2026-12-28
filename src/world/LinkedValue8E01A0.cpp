// A type-4 value (see TypedValue3EDDC0.cpp): the argument's own id when it has one, else the id
// of the entity behind the handle at +0x40 (cast with CastEntity), 0 without one. Names are
// guesses.
#include "game/EntityWorld.h"

struct TypedValue {
    u32 data;
    u32 type;
    TypedValue(u32 d, u32 t) : data(d), type(t) {}
    TypedValue(const TypedValue& other);
};

struct IdComponent {
    u8 _000[0x160];
    u32 mId;  // 0x160
};
IdComponent* CastEntity(EntityBase* e) __asm__("_Z16CastEntity8E022CP10EntityBase");  // 0x71008E022C

struct Arg {
    u32 _00;
    u32 id;  // 0x04
};

struct Link {
    u8 _00[0x40];
    u32 mHandle;  // 0x40

    TypedValue Value(EntityWorld* world, const Arg& arg) const
        __asm__("_ZNK10Link8E01A05ValueEP11EntityWorldRK9Arg8E01A0");  // 0x71008E01A0
};

// 0x71008E01A0
[[gnu::cold]] TypedValue Link::Value(EntityWorld* world, const Arg& arg) const {
    u32 id = arg.id;  // hot
    if (!id) {
        u32 handle = mHandle;  // cold
        EntityBase* e;  // cold
        if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) ||  // cold
            e->mHandle != handle || !IsAlive(e))  // cold
            e = nullptr;  // cold
        IdComponent* c = CastEntity(e);  // cold
        id = c ? c->mId : 0;  // cold
    }
    return TypedValue(id, 4);
}
