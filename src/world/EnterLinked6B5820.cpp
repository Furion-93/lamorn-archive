// Tells the owner (type kTypeTargeting) of each object in a list that something has entered; the objects are those of
// type kTypePsybot that are still there. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"

static constexpr u32 kPartClass = kTypePsybot;

struct OwnedPart {
    EntityBase* GetOwner(EntityWorld* world)
        __asm__("_ZN17HandleOwner6B58DC7ResolveEP11EntityWorld");  // 0x71006B58DC
};

void StartTargetingPlayer(EntityBase* owner, EntityWorld* world) __asm__("Fn_71007C369C");  // 0x71007C369C

struct PartList {
    s32 mCount;         // 0x00
    u8 _04[0x5C];
    u32* mHandles;      // 0x60
};

void EnterOwners(EntityWorld* world, const PartList* list)
    __asm__("_Z17EnterLinked6B5820P11EntityWorldPK16HandleList6B5820");  // 0x71006B5820

// built for size in the original ([[gnu::cold]] = -Os)
// 0x71006B5820
[[gnu::cold]] void EnterOwners(EntityWorld* world, const PartList* list) {
    if (s64 n = list->mCount) {
        EntityEntry* entries = world->mEntries;
        for (const u32 *h = list->mHandles, *end = h + n; h != end; ++h) {
            u32 handle = *h;
            if (handle == kNullHandle)
                continue;
            EntityBase* e = entries[SlotOf(handle)].mEntity;
            if (!e || e->mHandle != handle || !IsAlive(e) || e->GetTypeId() != kPartClass)
                continue;
            StartTargetingPlayer(((OwnedPart*)e)->GetOwner(world), world);
        }
    }
}
