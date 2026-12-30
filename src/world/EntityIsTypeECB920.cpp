// Whether a handle names a live entity of the given type id. Names are guesses.
#include "game/EntityWorld.h"

bool EntityIsType(EntityWorld* world, u64 handle, u64 type)
    __asm__("_Z18EntityIsTypeECB920P11EntityWorldmm");  // 0x7100ECB920

// 0x7100ECB920
bool EntityIsType(EntityWorld* world, u64 handle, u64 type) {
    EntityBase* e = LiveAt(world, handle);
    if (!e)
        return false;
    return e->GetTypeId() == (u32)type;
}
