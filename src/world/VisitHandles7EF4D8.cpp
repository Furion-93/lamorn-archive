// Calls a world function for every live object of a handle list (handles resolve through the world's
// slot table; the object must carry the same id and be alive). Names are guesses.
#include "game/EntityWorld.h"

struct Object {
    u8 _00[0x18];
    u32 mId;    // 0x18
    u8 mFlags;  // 0x1C, bits 1-2 = state (2 = alive)
};

void Visit(EntityWorld* world, Object* obj) __asm__("Fn_71007EF720");  // 0x71007EF720

struct HandleList {
    s32 mCount;     // 0x00
    u32* mHandles;  // 0x08

    void VisitAll(EntityWorld* world) __asm__("_ZN16HandleList7EF4D88VisitAllEP11World7EF4D8");  // 0x71007EF4D8
};

// built for size in the original ([[gnu::cold]] = -Os)
// 0x71007EF4D8
[[gnu::cold]] void HandleList::VisitAll(EntityWorld* world) {  // hot 1
    for (s64 i = 0; i < mCount; i++) {
        u32 handle = mHandles[i];
        if (handle == kNullHandle)
            continue;
        Object* obj = (Object*)world->mEntries[SlotOf(handle)].mEntity;
        if (!obj || obj->mId != handle || !IsAlive(obj))
            continue;
        Visit(world, obj);
    }
}
