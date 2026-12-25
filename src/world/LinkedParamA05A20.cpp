// Resolves a handle to a live object, then follows the object's parameter set (+0x20, flag 0x100 at
// +0x8C) to its linked object. Names are guesses.
#include "types.h"

struct ParamSet {
    u8 _00[0x8C];
    u16 mFlags;  // 0x8C
};

struct ObjA05A20 {
    u8 _00[0x18];
    u32 mId;              // 0x18
    u8 mFlags;            // 0x1C
    u8 _1D[3];
    ParamSet* mParams;    // 0x20
};

struct SlotA05A20 {
    ObjA05A20* mObject;
    u64 unk08;
};

struct WorldObject;
struct ObjectTable {
    u8 unk000000[0x570160];
    SlotA05A20 mSlots[0x18000];  // 0x570160, indexed by handle & 0x1FFFF
};

WorldObject* FindParamLinked862684(const ParamSet* params, ObjectTable* world);  // 0x7100862684

WorldObject* FindLinkedA05A20(u64 handle, ObjectTable* world);  // 0x7100A05A20

// 0x7100A05A20
WorldObject* FindLinkedA05A20(u64 handle, ObjectTable* world) {
    if ((u32)handle == 0xFFFFFFFF)
        return nullptr;
    ObjA05A20* obj = world->mSlots[handle & 0x1FFFF].mObject;
    if (!obj || obj->mId != (u32)handle || (obj->mFlags & 6) != 2)
        return nullptr;
    ParamSet* params = obj->mParams;
    if (!params || !(params->mFlags & 0x100))
        return nullptr;
    return FindParamLinked862684(params, world);
}
