// Component kTypeVarmis, the boss Varmis (its scripts Varmis_IsWithinBorderBuffer and Varmis_IsFacingArena ask for
// this): the place of its arena, i.e. of the entity that a link leads to, else of a fallback, else its own. Names
// are guesses.
#include "game/EntityWorld.h"
#include "ui/ComponentLinks.h"

extern u32 gArenaLinkKind __asm__("g_7101AC0D24");  // 0x7101AC0D24

EntityBase* CastToFallback(EntityBase* e) __asm__("Fn_71009D47A0");

struct CVarmisArena : CEntityComponent {
    u8 _28[0xD8 - 0x28];
    u32 mFallback;  // 0xD8, entity handle

    const EntityPlace* GetArenaPlace(EntityWorld* world) __asm__(
        "_ZN21LinkedComponent9D46CC9LinkedRefEP11EntityWorld");  // 0x71009D46CC
};

// 0x71009D46CC
const EntityPlace* CVarmisArena::GetArenaPlace(EntityWorld* world) {  // hot
    s32 target = FindLinkedTarget(this, EntitiesOf(world), LinkKind{gArenaLinkKind});
    if (target != -1) {
        if (CEntityComponent* c = (CEntityComponent*)FindAliveEntity(world, target)) {
            if (Entity* info = c->mEntity)
                return info->mPlace;
        }
    }
    u32 h = mFallback;
    EntityBase* e;
    if (h == kNullHandle || !(e = EntityAt(world, h)) || e->mHandle != h || !IsAlive(e)) {
        e = nullptr;        // cold
        asm("" : "+r"(e));  // cold: the null gets a block of its own
    }
    CEntityComponent* c = (CEntityComponent*)CastToFallback(e);
    return (c ? c : this)->mEntity->mPlace;
}
