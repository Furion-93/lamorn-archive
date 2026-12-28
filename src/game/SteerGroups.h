#pragma once
// The groups that moving actors belong to. Names are guesses.
#include "game/EntityWorld.h"
#include "types.h"

struct GroupNode;

struct GroupBucket {
    u8 _00[0x10];
    GroupNode* mFirst;  // 0x10
};

struct GroupSlot {
    GroupBucket* mBucket;
    u64 mUnk08;
};

struct Groups {
    u8 _00[0x60];
    s32 mCount;         // 0x60
    GroupSlot* mSlots;  // 0x68
};

// the entity behind a handle, asked for its type (the answer is not used)
template <typename T>
[[gnu::always_inline]] static inline T* Get(EntityWorld* world, u32 handle) {
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    e->GetTypeId();
    return (T*)e;
}
