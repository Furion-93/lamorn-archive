// Reads a field of the entity a handle refers to. Names are guesses.
#include "game/EntityWorld.h"

struct HandleOwnerF80EA0 {
    u8 _00[0xC8];
    u32 mHandle;  // 0xC8
};

u64 GetEntityFieldF80EA0(const HandleOwnerF80EA0* owner, EntityWorld* world);  // 0x7100F80EA0

// 0x7100F80EA0
u64 GetEntityFieldF80EA0(const HandleOwnerF80EA0* owner, EntityWorld* world) {
    EntityBase* e = world->mEntries[owner->mHandle & 0x1FFFF].mEntity;
    // a type cast whose null result is dereferenced: only the GetTypeId call is left of it
    (void)e->GetTypeId();
    return *(u64*)((u8*)e + 0x2E8);
}
