// Whether the live object of a handle is enabled and active. Names are guesses.
#include "game/ComponentState.h"
#include "game/EntityWorld.h"

bool IsActiveHandle(void* self, EntityTable* table, u64 handle)
    __asm__("_Z21IsHandleInStateECB84CPvP15SlotTableECB84Cm");  // 0x7100ECB84C

// 0x7100ECB84C
bool IsActiveHandle(void* self, EntityTable* table, u64 handle) {
    EntityBase* obj = LiveAt(table, handle);
    if (!obj)
        return false;
    return IsActiveState(obj->mFlags);
}
