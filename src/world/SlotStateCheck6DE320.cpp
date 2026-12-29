// ..._ResetStunnedTime, Hover_ShouldLand: whether the physics body of an enemy is active: its entry in the table of the
// physics is in state 1. In the first frame of the world all count that don't have their own flag. Names are guesses,
// except those of the script functions.
#include "game/EntityHandle.h"
#include "types.h"
#include "util/Opaque.h"

struct BodyRecord {
    static constexpr s32 kActive = 1;

    u32 mHandle;  // 0x000
    u8 unk004[0x148];
    s32 mState;  // 0x14C
};

struct BodyTable {
    u8 unk00[0x10];
    BodyRecord* mEntries[0x800];  // 0x10, indexed by handle & 0x7FF
};

struct BodyUser {
    u8 unk000[0x140];
    u32 mHandle;  // 0x140
    u8 unk144[0x7C];
    s32 mIsAlwaysTested;  // 0x1C0
};

// EntityWorld from 0x6F02B8 on
struct Physics {
    BodyTable* mTable;  // 0x000
    u8 unk008[0x66C - 8];
    s32 mFrame;  // 0x66C
};

struct PhysicsWorld {
    u8 unk000[0x6F02B8];
    Physics mPhysics;  // 0x6F02B8

    bool IsBodyActive(const BodyUser* user) __asm__("_ZN15SlotOwner6DE3208IsActiveEPK13SlotObj6DE320");  // 0x71006DE320
};

// 0x71006DE320
bool PhysicsWorld::IsBodyActive(const BodyUser* user) {
    Physics* physics = Opaque(&mPhysics);
    if (physics->mFrame == 0) {
        if (user->mIsAlwaysTested == 0)  // cold
            return true;                 // cold
    }
    BodyTable* table = physics->mTable;
    if (!table)
        return false;
    u32 handle = user->mHandle;
    if (handle == kNullHandle)
        return false;
    BodyRecord* record = table->mEntries[BodySlotOf(handle)];
    if (!record || record->mHandle != handle)
        return false;
    return record->mState == BodyRecord::kActive;
}
