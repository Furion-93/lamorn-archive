// Resolves a handle to a live object, then follows the object's parameter set (+0x20, flag 0x100 at
// +0x8C) to its linked object. Names are guesses.
#include "game/EntityFlags.h"
#include "game/EntityWorld.h"

struct ParamSet {
    u8 _00[0x8C];
    u16 mFlags;  // 0x8C
};

EntityBase* FindParamLinked(const ParamSet* params, EntityWorld* world)
    __asm__("_Z21FindParamLinked862684PK8ParamSetP11ObjectTable");  // 0x7100862684

EntityBase* FindLinked(u64 handle, EntityWorld* world) __asm__("_Z16FindLinkedA05A20mP11ObjectTable");  // 0x7100A05A20

// 0x7100A05A20
EntityBase* FindLinked(u64 handle, EntityWorld* world) {
    if ((u32)handle == kNullHandle)
        return nullptr;
    EntityBase* obj = world->mEntries[SlotOf(handle)].mEntity;
    if (!obj || obj->mHandle != (u32)handle || !IsAlive(obj))
        return nullptr;
    ParamSet* params = obj->mParams;
    if (!params || !(params->mFlags & kEntityUnk100))
        return nullptr;
    return FindParamLinked(params, world);
}
