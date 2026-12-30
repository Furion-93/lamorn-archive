// build-flags: -falign-loops=16
// The handle of an entity's component of a type or of a class, see game/ComponentLookup.h. Names are guesses. Status M:
// clang tracks the found index in the loop; the original keeps the pointer and compares it with the end again.
#include "game/ComponentLookup.h"
#include "types.h"
#include "world/Entity.h"

// 0x71003ADE40
u32 GetComponentOfType(const Entity* entity, u32 type) {
    const u32* begin = entity->mTypes;
    const u32* end = begin + entity->mTypeCount;
    const u32* it = FindKey(begin, end, type);
    if (it == end)
        return kParamDefault;
    return entity->mComponents[it - begin];
}

// 0x7100703620
u32 GetComponentOfClass(const Entity* entity, const void* entities, u32 cls) {
    const u32* begin = entity->mClasses;  // hot 100000
    const u32* end = begin + entity->mClassCount;
    const u32* it = FindKey(begin, end, cls);
    if (it == end)
        return kParamDefault;  // count 500
    return entity->mComponents[it - begin];  // warm 100
}
