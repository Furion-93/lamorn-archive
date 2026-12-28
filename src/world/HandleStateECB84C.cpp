// Whether the live object of a handle is enabled and active (0xD8 in the top five flag bits). Names are guesses.
#include "game/EntityWorld.h"

bool IsActiveHandle(void* self, EntityTable* table, u64 handle)
    __asm__("_Z21IsHandleInStateECB84CPvP15SlotTableECB84Cm");  // 0x7100ECB84C

// 0x7100ECB84C
bool IsActiveHandle(void* self, EntityTable* table, u64 handle) {
    if ((u32)handle == kNullHandle)
        return false;
    EntityBase* obj = table->mEntries[SlotOf(handle)].mEntity;
    if (!obj || obj->mHandle != (u32)handle || !IsAlive(obj))
        return false;
    return (obj->mFlags & 0xF8) == 0xD8;
}
