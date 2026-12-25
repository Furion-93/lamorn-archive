// A state code of an object from its mode (+0xD60): 0 while its linked entity (handle +0xD8C, looked
// up without checks) is of kind 0xD8 with a positive value at +0xED4, or in modes 2 / 4 with a target
// (+0xD38) set; else 2 for mode 3, 1 for mode 0, 0 otherwise. Names are guesses.
#include "world/ObjectTable.h"

struct Linked96D1DC {
    u8 unk000[0xED4];
    f32 mValue;  // 0xED4
};

struct Owner96D1DC {
    u8 unk000[0xD38];
    u32 mTarget;  // 0xD38
    u8 unkD3C[0xD60 - 0xD3C];
    s32 mMode;    // 0xD60
    u8 unkD64[0xD8C - 0xD64];
    u32 mHandle;  // 0xD8C

    s32 State(ObjectTable* table);  // 0x710096D1DC
};

// 0x710096D1DC
s32 Owner96D1DC::State(ObjectTable* table) {  // hot
    WorldObject* obj = table->mSlots[mHandle & 0x1FFFF].mObject;
    obj->GetTypeHash();
    if ((obj->mFlags & 0xF8) == 0xD8)
        if (((Linked96D1DC*)obj)->mValue > 0.0f)  // count 1000
            return 0;
    s32 mode = mMode;
    if ((mode == 4 || mode == 2) && mTarget != 0xFFFFFFFF)
        return 0;
    s32 isIdle = mode == 0;  // cold
    return mode == 3 ? 2 : isIdle;  // cold
}
