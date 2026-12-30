// The live kTypeCollider component of the entity of a live component, null when
// either is missing or dead. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "world/Entity.h"
EntityBase* LinkedEntity(EntityWorld* world, u64 handle)
    __asm__("_Z18LinkedEntity9B0710P11EntityWorldm");  // 0x71009B0710
// 0x71009B0710
EntityBase* LinkedEntity(EntityWorld* world, u64 handle) {  // hot
    EntityEntry* entries = world->mEntries;
    EntityBase* e = LiveAt(entries, handle);
    if (!e)
        return nullptr;
    const Entity* entity = e->mEntity;
    if (!entity)
        return nullptr;
    u64 h = entity->GetCounted(kTypeCollider);  // inline GetCounted
    if ((u32)h == kNullHandle)
        return nullptr;
    EntityBase* l = EntityAt(entries, h);
    if (!IsAliveAs(l, (u32)h)) {
        asm volatile("" : "+r"(l));  // count 300
        l = nullptr;
    }
    return l;
}
