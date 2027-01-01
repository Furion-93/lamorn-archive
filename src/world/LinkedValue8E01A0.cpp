// A type-4 value (see TypedValue3EDDC0.cpp): the argument's own id when it has one, else the id
// of the entity behind the handle at +0x40 (cast with CastEntity), 0 without one. Names are
// guesses.
#include "game/EntityWorld.h"
#include "unk/TypedValue.h"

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
[[gnu::cold]] TypedValue Link::Value(EntityWorld* world, const Arg& arg) const {  // hot 1000
    u32 id = arg.id;
    EntityBase* e;
    IdComponent* c;
    u32 handle;
    if (!id)
        goto linked;
done:
    return TypedValue(id, 4);  // count 300
linked:
    handle = mHandle;  // count 92
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) ||  // count 84
        e->mHandle != handle || !IsAlive(e))  // count 70
        goto none;  // count 70
cast:
    c = CastEntity(e);  // count 60
    if (!c)             // count 60
        goto noId;      // count 60
    id = c->mId;        // count 40
    goto done;          // count 40
noId:
    id = 0;     // count 44
    goto done;  // count 44
none:
    e = nullptr;  // count 36
    goto cast;    // count 36
}
