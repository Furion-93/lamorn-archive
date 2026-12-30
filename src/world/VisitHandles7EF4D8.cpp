// Calls a world function for every live object of a handle list (handles resolve through the world's
// slot table; the object must carry the same id and be alive). Names are guesses.
#include "game/EntityWorld.h"

void Visit(EntityWorld* world, EntityBase* obj) __asm__("Fn_71007EF720");  // 0x71007EF720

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
        EntityBase* obj = EntityAt(world, handle);
        if (!IsAliveAs(obj, handle))
            continue;
        Visit(world, obj);
    }
}
