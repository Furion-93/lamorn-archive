#pragma once
// What moving actors keep away from. Names are guesses.
#include "game/EntityComponent.h"
#include "game/EntityWorld.h"
#include "types.h"
#include "world/ComponentLists.h"

// a component of kNeighborList; its class is not known
struct Neighbor : EntityComponent {
    u8 _28[0x40 - 0x28];
    Neighbor* mNext;  // 0x40
};

// the entity behind a handle, asked for its type (the answer is not used)
template <typename T>
[[gnu::always_inline]] static inline T* Get(EntityWorld* world, u32 handle) {
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    e->GetTypeId();
    return (T*)e;
}
