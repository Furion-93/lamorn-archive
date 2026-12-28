// Points a stored entity handle at another entity, notifying the previous one (vtable +0x10) when it
// is still alive. Names are guesses.
#include "game/EntityWorld.h"

void SetHandle(u32* handle, EntityWorld* world, EntityBase* e)
    __asm__("_Z15SetHandleF38580PjP11EntityWorldP10EntityBase");  // 0x7100F38580

// 0x7100F38580
[[gnu::cold]] void SetHandle(u32* handle, EntityWorld* world, EntityBase* e) {
    u32 cur = *handle;
    u32 next = e->mHandle;
    if ((cur != 0xFFFFFFFF) & (cur != next)) {
        EntityBase* old = world->mEntries[cur & 0x1FFFF].mEntity;
        if (old && old->mHandle == cur && (old->mFlags & 6) == 2)
            (void)old->GetTypeId();
    }
    *handle = e->mHandle;
}
