// The object a parameter set links under 0xCFC535BC, when it is alive and of that type (checked
// cast Fn_710090E92C). Names are guesses.
#include "game/EntityWorld.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name

EntityBase* CastCFC535BC(EntityBase* e) __asm__("Fn_710090E92C");  // 0x710090E92C

struct Params {
    u8 _00[0xB0];
    u32* mValues;     // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mLinkCount;   // 0xC8
    u32* mLinkKeys;   // 0xD0
};

struct Object {
    u8 _00[0x18];
    u32 mId;        // 0x18
    u8 mFlags;      // 0x1C, bits 1-2 = state (2 = alive)
};

struct Slot {
    Object* mObject;
    u64 _08;
};

struct World {
    u8 _00[0x570160];
    Slot mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

EntityBase* LinkedCast(const Params* params, World* world)
    __asm__("_Z16LinkedCast90E870PK12Params90E870P11World90E870");  // 0x710090E870

// M: block order only: the original puts the found / empty-table block (it != end) before the null
// paths at the end and needs no extra branch after the found test; instructions match
// 0x710090E870
EntityBase* LinkedCast(const Params* params, World* world) {  // hot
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
    Object* obj = world->mSlots[handle & 0x1FFFF].mObject;
    if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)
        obj = nullptr;  // cold
    return CastCFC535BC((EntityBase*)obj);
}
