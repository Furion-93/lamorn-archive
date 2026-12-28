// Finds, among the entities whose handles an object lists, the first one of a given type whose kind
// (u16 at +0x3C) matches. Names are guesses.
#include "game/EntityWorld.h"

struct EntityTable;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70
EntityBase* CastEntity(EntityBase* e) __asm__("Fn_7100AE74CC");  // 0x7100AE74CC

struct Kinded {
    u8 _00[0x3C];
    u16 mKind;  // 0x3C
};

struct Owner {
    u8 _00[0x40];
    s32 mCount;       // 0x40
    u8 _44[0xA0 - 0x44];
    u32* mHandles;    // 0xA0
};

EntityBase* FindByKind(Owner* self, EntityWorld* world, u16 kind)
    __asm__("_Z16FindByKind77DF74P11Owner77DF74P11EntityWorldt");  // 0x710077DF74

// 0x710077DF74
[[gnu::cold]] EntityBase* FindByKind(Owner* self, EntityWorld* world, u16 kind) {  // hot
    s64 n = self->mCount;
    if (!n)
        return nullptr;
    EntityBase* e;  // cold
    for (u32 *h = self->mHandles, *end = h + n; h != end; ++h) {  // warm 100
        e = CastEntity(FindAliveEntity31DF70((EntityTable*)world->mObjectTable, *h));  // cold
        if (!e || ((Kinded*)e)->mKind != kind)  // cold
            e = nullptr;  // cold
        else
            break;  // cold
    }
    return e;  // cold
}
