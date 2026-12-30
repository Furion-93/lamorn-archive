#pragma once
// The live entity whose handle a parameter set holds under Key, as another type: Cast gets null when it is not alive.
// Without the parameter Cast is not called. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

template <u32 Key, EntityBase* (*Cast)(EntityBase*)>
[[gnu::always_inline]] inline EntityBase* FindParamCast(const ParamSet* params, EntityWorld* world) {
    u32 handle = params->GetCounted(Key);  // inline GetCounted
    if (handle == kNullHandle)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;  // count 600
    if (!IsAliveAs(e, handle))  // count 600
        return Cast(nullptr);  // cold
    return Cast(e);  // count 600
}

// the same where the parameter is nearly always missing
template <u32 Key, EntityBase* (*Cast)(EntityBase*)>
[[gnu::always_inline]] inline EntityBase* FindRareParamCast(const ParamSet* params, EntityWorld* world) {
    u32 handle = params->GetCounted(Key);  // inline GetCounted
    if (handle == kNullHandle)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;  // count 10
    if (!IsAliveAs(e, handle))  // count 10
        return Cast(nullptr);  // cold
    return Cast(e);  // count 10
}
