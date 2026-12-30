#pragma once
// An entity's live component of the type Key, as another type: Cast gets null when it is not alive.
// Without the component Cast is not called. Names are guesses.
#include "game/EntityWorld.h"
#include "world/Entity.h"

template <u32 Key, EntityBase* (*Cast)(EntityBase*)>
[[gnu::always_inline]] inline EntityBase* FindParamCast(const Entity* entity, EntityWorld* world) {
    u32 handle = entity->GetCounted(Key);  // inline GetCounted
    if (handle == kNullHandle)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;  // count 600
    if (!IsAliveAs(e, handle))  // count 600
        return Cast(nullptr);  // cold
    return Cast(e);  // count 600
}

// the same where the component is nearly always missing
template <u32 Key, EntityBase* (*Cast)(EntityBase*)>
[[gnu::always_inline]] inline EntityBase* FindRareParamCast(const Entity* entity, EntityWorld* world) {
    u32 handle = entity->GetCounted(Key);  // inline GetCounted
    if (handle == kNullHandle)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;  // count 10
    if (!IsAliveAs(e, handle))  // count 10
        return Cast(nullptr);  // cold
    return Cast(e);  // count 10
}
