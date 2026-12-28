// Follows the handle at +0x608 to a live entity, then that entity's parameter 0xBB5E2061 to the next
// live entity. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct LinkSource {
    u8 mUnk000[0x608];
    u32 mHandle;  // 0x608
};

EntityBase* FindLinkedEntity(const LinkSource* src, EntityWorld* world)
    __asm__("_Z22FindLinkedEntity61E20CPK16LinkSource61E20CP11EntityWorld");  // 0x710061E20C

// M: the key search keeps a pointer and a byte counter in the original and the found test differs
// 0x710061E20C
EntityBase* FindLinkedEntity(const LinkSource* src, EntityWorld* world) {
    u32 handle = src->mHandle;
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* e = FindAliveEntity(world, handle);
    if (!e)
        return nullptr;
    const ParamSet* params = ((const ParamUser*)e)->mParams;
    if (!params)
        return nullptr;
    const u32* begin = params->mKeys;
    const u32* end = begin + params->mCount;
    const u32* it = FindKey(begin, end, 0xBB5E2061);
    const u32* value;
    if (it == end)
        value = &kParamDefault;
    else
        value = &params->mValues[it - begin];
    u32 next = *value;
    if (next == kNullHandle)
        return nullptr;
    return FindAliveEntity(world, next);
}
