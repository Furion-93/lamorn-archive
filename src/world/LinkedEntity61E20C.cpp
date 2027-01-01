// Follows the handle at +0x608 to a live entity, then the 0xBB5E2061 component of its entity to the next
// live one. Names are guesses.
#include "game/EntityWorld.h"
#include "util/Opaque.h"
#include "world/Entity.h"

struct LinkSource {
    u8 mUnk000[0x608];
    u32 mHandle;  // 0x608
};

EntityBase* FindLinkedEntity(const LinkSource* src, EntityWorld* world)
    __asm__("_Z22FindLinkedEntity61E20CPK16LinkSource61E20CP11EntityWorld");  // 0x710061E20C

// 0x710061E20C
[[gnu::cold]] EntityBase* FindLinkedEntity(const LinkSource* src, EntityWorld* world) {
    u32 handle = src->mHandle;
    EntityBase* e;
    const Entity* entity;
    EntityEntry* table = world->mEntries;
    if (handle == kNullHandle || !(e = table[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e))
        goto none;
    entity = e->mEntity;
    if (!entity)
        goto none;
    handle = entity->GetCounted(0xBB5E2061);  // inline GetCounted
    if (handle == kNullHandle || !(e = table[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e))
        goto none;
done:
    return Opaque(e);
none:
    e = nullptr;  // count 2
    goto done;    // count 2
}
