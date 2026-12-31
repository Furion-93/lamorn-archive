// Finds, among the entities whose handles an object lists, the first one of a given type whose kind
// (u16 at +0x3C) matches. Names are guesses.
#include "game/EntityWorld.h"
#include "util/SpillArray.h"

EntityBase* CastEntity(EntityBase* e) __asm__("Fn_7100AE74CC");  // 0x7100AE74CC

struct Kinded {
    u8 _00[0x3C];
    u16 mKind;  // 0x3C
};

struct Owner {
    u8 _00[0x40];
    SpillArray<u32, 16> mHandles;  // 0x40
};

EntityBase* FindByKind(Owner* self, EntityWorld* world, u16 kind)
    __asm__("_Z16FindByKind77DF74P11Owner77DF74P11EntityWorldt");  // 0x710077DF74

// 0x710077DF74
[[gnu::cold]] EntityBase* FindByKind(Owner* self, EntityWorld* world, u16 kind) {  // hot
    s64 n = self->mHandles.mCount;
    if (!n)
        return nullptr;
    EntityBase* e;  // cold
    for (u32 *h = self->mHandles.mData, *end = h + n; h != end; ++h) {  // warm 100
        e = CastEntity(FindAliveEntity(world->GetTable(), *h));   // cold
        if (!e || ((Kinded*)e)->mKind != kind)  // cold
            e = nullptr;  // cold
        else
            break;  // cold
    }
    return e;  // cold
}
