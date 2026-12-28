// Reads a field of the entity a handle refers to. Names are guesses.
#include "game/EntityWorld.h"

struct HandleOwner {
    u8 _00[0xC8];
    u32 mHandle;  // 0xC8
};

u64 GetEntityField(const HandleOwner* owner, EntityWorld* world)
    __asm__("_Z20GetEntityFieldF80EA0PK17HandleOwnerF80EA0P11EntityWorld");  // 0x7100F80EA0

// 0x7100F80EA0
u64 GetEntityField(const HandleOwner* owner, EntityWorld* world) {
    EntityBase* e = world->mEntries[owner->mHandle & 0x1FFFF].mEntity;
    // a type cast whose null result is dereferenced: only the GetTypeId call is left of it
    (void)e->GetTypeId();
    return *(u64*)((u8*)e + 0x2E8);
}
