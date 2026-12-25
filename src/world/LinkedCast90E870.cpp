// The object a parameter set links under 0xCFC535BC, when it is alive and of that type (checked
// cast Fn_710090E92C). Names are guesses.
#include "game/EntityWorld.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name

EntityBase* CastCFC535BC90E92C(EntityBase* e) __asm__("Fn_710090E92C");  // 0x710090E92C

struct Params90E870 {
    u8 _00[0xB0];
    u32* mValues;     // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mLinkCount;   // 0xC8
    u32* mLinkKeys;   // 0xD0
};

struct Object90E870 {
    u8 _00[0x18];
    u32 mId;        // 0x18
    u8 mFlags;      // 0x1C, bits 1-2 = state (2 = alive)
};

struct Slot90E870 {
    Object90E870* mObject;
    u64 _08;
};

struct World90E870 {
    u8 _00[0x570160];
    Slot90E870 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

EntityBase* LinkedCast90E870(const Params90E870* params, World90E870* world);  // 0x710090E870

// M: block order only: the original puts the found / empty-table block (it != end) before the null
// paths at the end and needs no extra branch after the found test; instructions match
// 0x710090E870
EntityBase* LinkedCast90E870(const Params90E870* params, World90E870* world) {  // hot
    const u32* begin = params->mLinkKeys;
    s32 n = params->mLinkCount;
    const u32* end = begin + n;  // cold
    const u32* it = begin;
    if (n != 0) {
        for (; it != end; ++it)  // count 10000
            if (*it == 0xCFC535BC) {  // count 10000
                asm("");  // cold
                break;  // cold
            }
    } else {
        asm("");  // cold
    }
    const u32* value = &kParamDefault;
    if (it != end)  // cold
        value = &params->mValues[it - begin];  // cold
    u32 handle = *value;
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Object90E870* obj = world->mSlots[handle & 0x1FFFF].mObject;
    if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)
        obj = nullptr;  // cold
    return CastCFC535BC90E92C((EntityBase*)obj);
}
