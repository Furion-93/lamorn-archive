// Calls a per-object update (0x7100755D90) for every handle of a list whose object is still alive in the
// world table and has state 2 in its flag bits (+0x1C & 6). Names are guesses.
#include "types.h"

struct Obj755CE8 {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C
};

struct Slot755CE8 {
    Obj755CE8* mObj;  // 0x00
    u8 _08[0x08];
};

struct World755CE8 {
    u8 _00[0x570160];
    Slot755CE8 mSlots[1];  // 0x570160
};

struct HandleList755CE8 {
    s32 mCount;     // 0x00
    u32* mHandles;  // 0x08
};

void Update755D90(World755CE8* world, Obj755CE8* obj, bool flag) __asm__("Fn_7100755D90");  // 0x7100755D90

void ApplyToHandles755CE8(HandleList755CE8* list, World755CE8* world, bool flag);  // 0x7100755CE8

// 0x7100755CE8
[[gnu::cold]] void ApplyToHandles755CE8(HandleList755CE8* list, World755CE8* world, bool flag) {  // hot 1
    for (s64 i = 0; i < list->mCount; i++) {
        u32 handle = list->mHandles[i];
        if (handle == 0xFFFFFFFF)
            continue;
        Obj755CE8* obj = world->mSlots[handle & 0x1FFFF].mObj;
        if (obj && obj->mHandle == handle && (obj->mFlags & 6) == 2)
            Update755D90(world, obj, flag);
    }
}
