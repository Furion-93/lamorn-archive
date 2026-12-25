// For every handle of a list naming a live entity of type 0xB2BEEA9F: resolve that entity's linked
// entity (HandleOwner6B58DC, type 0x2095A979) and let it enter (Fn_71007C369C). Names are guesses.
#include "game/EntityWorld.h"

struct HandleOwner6B58DC {
    EntityBase* Resolve(EntityWorld* world);  // 0x71006B58DC
};

void Enter7C369C(EntityBase* e, EntityWorld* world) __asm__("Fn_71007C369C");  // 0x71007C369C

struct HandleList6B5820 {
    s32 mCount;         // 0x00
    u8 _04[0x5C];
    u32* mHandles;      // 0x60
};

void EnterLinked6B5820(EntityWorld* world, const HandleList6B5820* list);  // 0x71006B5820

// built for size in the original ([[gnu::cold]] = -Os)
// 0x71006B5820
[[gnu::cold]] void EnterLinked6B5820(EntityWorld* world, const HandleList6B5820* list) {
    if (s64 n = list->mCount) {
        EntityEntry* entries = world->mEntries;
        for (const u32 *h = list->mHandles, *end = h + n; h != end; ++h) {
            u32 handle = *h;
            if (handle == 0xFFFFFFFF)
                continue;
            EntityBase* e = entries[handle & 0x1FFFF].mEntity;
            if (!e || e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != 0xB2BEEA9F)
                continue;
            Enter7C369C(((HandleOwner6B58DC*)e)->Resolve(world), world);
        }
    }
}
