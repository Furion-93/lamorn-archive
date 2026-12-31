// Switches all objects of a list on or off, those that are still there. Names are guesses.
#include "world/HandleList.h"

void SetEnabled(EntityWorld* world, EntityBase* entity, bool isEnabled) __asm__("Fn_7100755D90");  // 0x7100755D90

// 0x7100755CE8
[[gnu::cold]] void SetAllEnabled(HandleList* list, EntityWorld* world, bool isEnabled) {  // hot 1
    for (s64 i = 0; i < list->mCount; i++) {
        u32 handle = list->mHandles[i];
        if (handle == kNullHandle)
            continue;
        EntityBase* entity = EntityAt(world, handle);
        if (IsAliveAs(entity, handle))
            SetEnabled(world, entity, isEnabled);
    }
}
