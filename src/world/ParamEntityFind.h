#pragma once
// An entity's live component of a type. Names are guesses.
#include "game/EntityWorld.h"
#include "world/Entity.h"

// FindTypedEntity (game/EntityWorld.h) on the looked up handle. The component is usually missing: the
// checks behind the first test run less often, but mostly succeed.
// (The goto stays: without it the code is not the original's.)
[[gnu::always_inline]] inline EntityBase* FindParamEntity(const Entity& entity, EntityWorld* world, u32 type) {
    u32 handle = entity.Lookup(type);
    EntityBase* e;
    if (handle == kNullHandle)
        goto none;
    e = world->mEntries[SlotOf(handle)].mEntity;    // count 400
    if (!e || e->mHandle != handle || !IsAlive(e))  // count 400
        goto none;
    if (e->GetTypeId() != type)  // count 100
        goto none;
    if (e->GetTypeId() == type)  // count 100
        goto done;  // count 100
none:
    e = nullptr;  // count 1000
done:
    return e;
}

// the type asked once, where the component is nearly always missing (ParamTypedEntity in shapes/: also often there)
[[gnu::always_inline]] inline EntityBase* FindRareParamEntity(const ParamSet* entity, EntityWorld* world, u32 type) {
    u32 handle = entity->GetCounted(type);  // inline GetCounted
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||  // count 10
        !IsAlive(e) || e->GetTypeId() != type)                                                              // count 10
        e = nullptr;
    return e;
}
