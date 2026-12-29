#pragma once
// The live entity whose handle a parameter set holds under the type's own name. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

// FindTypedEntity (game/EntityWorld.h) on the looked up handle. The parameter is usually missing: the
// checks behind the first test run less often, but mostly succeed.
// (The goto stays: without it the code is not the original's.)
[[gnu::always_inline]] inline EntityBase* FindParamEntity(const ParamSet& params, EntityWorld* world, u32 type) {
    u32 handle = params.Lookup(type);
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
