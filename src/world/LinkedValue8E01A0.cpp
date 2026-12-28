// A type-4 value (see TypedValue3EDDC0.cpp): the argument's own id when it has one, else the id (+0x160)
// of the entity behind the handle at +0x40 (cast with CastEntity), 0 without one. Names are
// guesses.
#include "game/EntityWorld.h"

struct TypedValue {
    u32 data;
    u32 type;
    TypedValue(u32 d, u32 t) : data(d), type(t) {}
    TypedValue(const TypedValue& other);
};

EntityBase* CastEntity(EntityBase* e) __asm__("_Z16CastEntity8E022CP10EntityBase");  // 0x71008E022C

struct Arg8E01A0 {
    u32 _00;
    u32 id;  // 0x04
};

struct Link8E01A0 {
    u8 _00[0x40];
    u32 mHandle;  // 0x40

    TypedValue Value(EntityWorld* world, const Arg8E01A0& arg) const
        __asm__("_ZNK10Link8E01A05ValueEP11EntityWorldRK9Arg8E01A0");  // 0x71008E01A0
};

// 0x71008E01A0
[[gnu::cold]] TypedValue Link8E01A0::Value(EntityWorld* world, const Arg8E01A0& arg) const {
    u32 id = arg.id;  // hot
    if (!id) {
        u32 handle = mHandle;  // cold
        EntityBase* e;  // cold
        if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) ||  // cold
            e->mHandle != handle || (e->mFlags & 6) != 2)  // cold
            e = nullptr;  // cold
        EntityBase* c = CastEntity(e);  // cold
        id = c ? *(u32*)((u8*)c + 0x160) : 0;  // cold
    }
    return TypedValue(id, 4);
}
