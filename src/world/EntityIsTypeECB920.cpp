// Whether a handle names a live entity of the given type id. Names are guesses.
#include "game/EntityWorld.h"

bool EntityIsTypeECB920(EntityWorld* world, u64 handle, u64 type);  // 0x7100ECB920

// 0x7100ECB920
bool EntityIsTypeECB920(EntityWorld* world, u64 handle, u64 type) {
    if ((u32)handle == 0xFFFFFFFF)
        return false;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != (u32)handle || (e->mFlags & 6) != 2)
        return false;
    return e->GetTypeId() == (u32)type;
}
