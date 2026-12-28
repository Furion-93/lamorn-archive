// The block (+0x18 of the info at +0x30) of the object a second history ring of the global object
// (world + 0x6F0268) names, as CurrentBlock801550.cpp (data +0x78, position +0x80, offset +0x90,
// count +0x94); it must be alive and of type 0x3BBBE401. Otherwise the shared default at
// 0x71013D20EC. Names are guesses.
#include "world/ObjectTable.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name
extern const u8 g_71013D20EC[] __asm__("g_71013D20EC");  // 0x71013D20EC
extern const u8 g_71013D20F8[] __asm__("g_71013D20F8");  // 0x71013D20F8

struct History {
    u8 unk00[0x78];
    u32* mHandles;   // 0x78
    u64 mPosition;   // 0x80
    u8 unk88[8];
    s32 mOffset;     // 0x90
    s32 mCount;      // 0x94
};

struct Info {
    u8 unk00[0x18];
    u8 mBlock[1];  // 0x18
};

struct Object {
    u8 unk00[0x30];
    Info* mInfo;  // 0x30
};

struct World {
    union {
        ObjectTable mTable;  // 0x0
        struct {
            u8 _000000[0x6F0268];
            History* mPlayer;  // 0x6F0268, a component of the player
        };
    };
};

const void* CurrentEntry7622A0(World* world) __asm__("_Z18CurrentEntry7622A0P11World7622A0");  // 0x71007622A0

// 0x71007622A0
const void* CurrentEntry7622A0(World* world) {  // hot
    History* history = world->mPlayer;
    const u32* entry;
    if (history->mCount != 0) {
        u32* handles = history->mHandles;
        u64 pos = history->mPosition;
        u64 back = (u64)(s64)history->mOffset;
        u64 index = pos - back;
        asm("" : "+r"(index));  // keeps subs + csel
        if (pos < back)
            index = pos;
        entry = &handles[index];
    } else {
        entry = &kParamDefault;  // cold
    }
    u32 handle = *entry;
    if (handle != 0xFFFFFFFF) {
        WorldObject* obj = world->mTable.mSlots[handle & 0x1FFFF].mObject;
        if (obj && obj->mId == handle && (obj->mFlags & 6) == 2 && obj->GetTypeHash() == 0x3BBBE401)
            return ((Object*)obj)->mInfo->mBlock;
    }
    return g_71013D20EC;  // cold
}

const void* CurrentEntryA86D50(World* world) __asm__("Fn_7100A86D50");  // 0x7100A86D50

// 0x7100A86D50
const void* CurrentEntryA86D50(World* world) {  // hot
    History* history = world->mPlayer;
    const u32* entry;
    if (history->mCount != 0) {
        u32* handles = history->mHandles;
        u64 pos = history->mPosition;
        u64 back = (u64)(s64)history->mOffset;
        u64 index = pos - back;
        asm("" : "+r"(index));  // keeps subs + csel
        if (pos < back)
            index = pos;
        entry = &handles[index];
    } else {
        entry = &kParamDefault;  // cold
    }
    u32 handle = *entry;
    if (handle != 0xFFFFFFFF) {
        WorldObject* obj = world->mTable.mSlots[handle & 0x1FFFF].mObject;
        if (obj && obj->mId == handle && (obj->mFlags & 6) == 2 && obj->GetTypeHash() == 0x3BBBE401)
            return ((Object*)obj)->mInfo->mBlock + 0xC;
    }
    return g_71013D20F8;  // cold
}
