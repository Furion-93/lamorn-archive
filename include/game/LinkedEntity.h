#pragma once
// The live component of type Key in the entity of another live component; null when either is missing or dead.
// Names are guesses.
#include "game/EntityWorld.h"
#include "world/Entity.h"

template <u32 Key>
[[gnu::always_inline]] inline EntityBase* LinkedLiveEntity(EntityWorld* world, u64 handle) {
    EntityEntry* entries = world->mEntries;
    if ((u32)handle == kNullHandle)
        return nullptr;
    EntityBase* e = entries[SlotOf(handle)].mEntity;
    if (!e || e->mHandle != (u32)handle || !IsAlive(e))
        return nullptr;
    const Entity* entity = e->mEntity;
    if (!entity)
        return nullptr;
    u64 linked = entity->GetCounted(Key);  // inline GetCounted
    if ((u32)linked == kNullHandle)
        return nullptr;
    EntityBase* l = entries[SlotOf(linked)].mEntity;
    if (!l || l->mHandle != (u32)linked || !IsAlive(l)) {
        asm volatile("" : "+r"(l));  // count 300
        l = nullptr;
    }
    return l;
}
