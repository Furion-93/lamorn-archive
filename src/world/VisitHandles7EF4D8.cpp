// Calls a world function for every live object of a handle list (handles resolve through the world's
// slot table; the object must carry the same id and be alive). Names are guesses.
#include "types.h"

struct Object7EF4D8 {
    u8 _00[0x18];
    u32 mId;    // 0x18
    u8 mFlags;  // 0x1C, bits 1-2 = state (2 = alive)
};

struct Slot7EF4D8 {
    Object7EF4D8* mObject;
    u64 _08;
};

struct World7EF4D8 {
    u8 _00[0x570160];
    Slot7EF4D8 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

void Visit7EF720(World7EF4D8* world, Object7EF4D8* obj) __asm__("Fn_71007EF720");  // 0x71007EF720

struct HandleList7EF4D8 {
    s32 mCount;     // 0x00
    u32* mHandles;  // 0x08

    void VisitAll(World7EF4D8* world);  // 0x71007EF4D8
};

// built for size in the original ([[gnu::cold]] = -Os)
// 0x71007EF4D8
[[gnu::cold]] void HandleList7EF4D8::VisitAll(World7EF4D8* world) {  // hot 1
    for (s64 i = 0; i < mCount; i++) {
        u32 handle = mHandles[i];
        if (handle == 0xFFFFFFFF)
            continue;
        Object7EF4D8* obj = world->mSlots[handle & 0x1FFFF].mObject;
        if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)
            continue;
        Visit7EF720(world, obj);
    }
}
