// The 0x30-byte reference (EntityInfo +0x38) of the component a component is linked to for state
// g_7101AC0D24 (FindLinkedTarget0A6F8C); without one, that of the 0xBE520F96 entity behind the handle
// at +0xD8, or the component's own. Names are guesses.
#include "game/EntityWorld.h"
#include "ui/Component.h"

extern u32 g_7101AC0D24;  // 0x7101AC0D24

struct World0A6F8C;
s32 FindLinkedTarget0A6F8C(CEntityComponent* self, World0A6F8C* w, u32 state);  // 0x71000A6F8C
EntityBase* CastEntityBE520F96(EntityBase* e) __asm__("Fn_71009D47A0");

struct LinkedComponent9D46CC : CEntityComponent {
    u8 _28[0xD8 - 0x28];
    u32 mFallback;  // 0xD8, entity handle

    const u8* LinkedRef(EntityWorld* world);  // 0x71009D46CC
};

static inline EntityBase* AliveEntity9D46CC(EntityWorld* world, u32 handle) {
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (e && e->mHandle == handle && (e->mFlags & 6) == 2)
        return e;
    return nullptr;
}

// 0x71009D46CC
const u8* LinkedComponent9D46CC::LinkedRef(EntityWorld* world) {  // hot
    s32 target = FindLinkedTarget0A6F8C(this, (World0A6F8C*)((u8*)world + 0x38), g_7101AC0D24);
    if (target != -1) {
        if (CEntityComponent* c = (CEntityComponent*)AliveEntity9D46CC(world, target)) {
            if (EntityInfo* info = c->mEntity)
                return info->ref;
        }
    }
    u32 h = mFallback;
    EntityBase* e;
    if (h == 0xFFFFFFFF || !(e = world->mEntries[h & 0x1FFFF].mEntity) || e->mHandle != h || (e->mFlags & 6) != 2) {
        e = nullptr;  // cold
        asm("" : "+r"(e));  // cold: the null gets a block of its own
    }
    CEntityComponent* c = (CEntityComponent*)CastEntityBE520F96(e);
    return (c ? c : this)->mEntity->ref;
}
