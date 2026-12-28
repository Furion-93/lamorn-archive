// Whether a handle names a live entity of the given type id. Names are guesses.
#include "game/EntityWorld.h"

bool EntityIsType(EntityWorld* world, u64 handle, u64 type)
    __asm__("_Z18EntityIsTypeECB920P11EntityWorldmm");  // 0x7100ECB920

// 0x7100ECB920
bool EntityIsType(EntityWorld* world, u64 handle, u64 type) {
    if ((u32)handle == kNullHandle)
        return false;
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (!e || e->mHandle != (u32)handle || !IsAlive(e))
        return false;
    return e->GetTypeId() == (u32)type;
}
