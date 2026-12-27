// Component 0xA1C91362, the boss Varmis (its scripts Varmis_IsWithinBorderBuffer and Varmis_IsFacingArena ask for
// this): the transform of its arena, i.e. of the entity that a link leads to, else of a fallback, else its own. Names
// are guesses.
#include "game/EntityWorld.h"
#include "ui/BlendTargets.h"

extern u32 gArenaLinkKind __asm__("g_7101AC0D24");  // 0x7101AC0D24

EntityBase* CastToFallback(EntityBase* e) __asm__("Fn_71009D47A0");

struct CVarmisArena : CEntityComponent {
    u8 _28[0xD8 - 0x28];
    u32 mFallback;  // 0xD8, entity handle

    const u8* GetArenaTransform(EntityWorld* world) __asm__(
        "_ZN21LinkedComponent9D46CC9LinkedRefEP11EntityWorld");  // 0x71009D46CC
};

static inline EntityBase* FindAlive(EntityWorld* world, u32 handle) {
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (e && e->mHandle == handle && (e->mFlags & 6) == 2)
        return e;
    return nullptr;
}

// 0x71009D46CC
const u8* CVarmisArena::GetArenaTransform(EntityWorld* world) {  // hot
    s32 target = FindLinkedTarget(this, (u8*)world + 0x38, {gArenaLinkKind});
    if (target != -1) {
        if (CEntityComponent* c = (CEntityComponent*)FindAlive(world, target)) {
            if (EntityInfo* info = c->mEntity)
                return info->ref;
        }
    }
    u32 h = mFallback;
    EntityBase* e;
    if (h == 0xFFFFFFFF || !(e = world->mEntries[h & 0x1FFFF].mEntity) || e->mHandle != h || (e->mFlags & 6) != 2) {
        e = nullptr;        // cold
        asm("" : "+r"(e));  // cold: the null gets a block of its own
    }
    CEntityComponent* c = (CEntityComponent*)CastToFallback(e);
    return (c ? c : this)->mEntity->ref;
}
