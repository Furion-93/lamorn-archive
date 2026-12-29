#pragma once
// Whether an entity is alive. Names are guesses.
#include "game/EntityWorld.h"
#include "types.h"

[[gnu::always_inline]] inline EntityBase* Alive(EntityWorld* world, u32 h) {
    if (h == kNullHandle)
        return nullptr;
    EntityBase* e = world->mEntries[SlotOf(h)].mEntity;
    if (!e || e->mHandle != h || !IsAlive(e))
        return nullptr;
    return e;
}
