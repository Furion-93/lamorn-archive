// An entity's component of class kTypeEnumRegistryTrigger, when it is alive and of that type (checked cast
// Fn_710090E92C). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "world/Entity.h"

EntityBase* CastCFC535BC(EntityBase* e) __asm__("Fn_710090E92C");  // 0x710090E92C

EntityBase* LinkedCast(const Entity* entity, EntityWorld* world)
    __asm__("_Z16LinkedCast90E870PK12Params90E870P11World90E870");  // 0x710090E870

// M: block order only: the original puts the found / empty-table block (it != end) before the null
// paths at the end and needs no extra branch after the found test; instructions match
// 0x710090E870
EntityBase* LinkedCast(const Entity* entity, EntityWorld* world) {  // hot
    const u32* begin = entity->mClasses;
    s32 n = entity->mClassCount;
    const u32* end = begin + n;  // cold
    const u32* it = begin;
    if (n != 0) {
        for (; it != end; ++it)  // count 10000
            if (*it == kTypeEnumRegistryTrigger) {  // count 10000
                asm("");  // cold
                break;  // cold
            }
    } else {
        asm("");  // cold
    }
    const u32* value = &kParamDefault;
    if (it != end)  // cold
        value = &entity->mComponents[it - begin];  // cold
    u32 handle = *value;
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* obj = EntityAt(world, handle);
    if (!obj || obj->mHandle != handle || !IsAlive(obj))
        obj = nullptr;  // cold
    return CastCFC535BC(obj);
}
