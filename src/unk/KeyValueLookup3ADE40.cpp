// build-flags: -falign-loops=16
// The handle of an entity's component of a type or of a class, see game/ComponentLookup.h. Names are guesses. Status M:
// clang tracks the found index in the loop; the original keeps the pointer and compares it with the end again.
#include "game/ComponentLookup.h"
#include "types.h"
#include "unk/ParamSet.h"

// 0x71003ADE40
u32 GetComponentOfType(const ParamSet* entity, u32 type) {
    const u32* begin = entity->mKeys;
    const u32* end = begin + entity->mCount;
    const u32* it = FindKey(begin, end, type);
    if (it == end)
        return kParamDefault;
    return entity->mValues[it - begin];
}

// M: as GetComponentOfType (the original keeps the pointer and returns the default on the loop exit)
// 0x7100703620
u32 GetComponentOfClass(const ParamSet* entity, const void* entities, u32 cls) {
    const u32* begin = entity->mClasses;
    const u32* end = begin + entity->mClassCount;
    const u32* it = FindKey(begin, end, cls);
    if (it == end)
        return kParamDefault;
    return entity->mValues[it - begin];
}
