#pragma once
// The live entity whose handle a parameter set holds under the type's own name. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

// FindTypedEntity (game/EntityWorld.h) on the looked up handle. The parameter is usually missing: the
// checks behind the first test run less often, but mostly succeed.
[[gnu::always_inline]] inline EntityBase* FindParamEntity(const ParamSet& params, EntityWorld* world, u32 type) {
    u32 handle = params.Lookup(type);
    EntityBase* e;
    if (handle == 0xFFFFFFFF)
        goto none;
    e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 400
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 400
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
