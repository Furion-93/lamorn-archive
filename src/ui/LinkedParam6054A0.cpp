// The component of type 0x7AA90231 of the entity that the first or second link of a component leads to; -1 without such
// a link, and the link's own target when that has no list of components. Names are guesses.
#include "game/EntityWorld.h"
#include "ui/BlendTargets.h"

extern u32 gFirstLinkKind __asm__("g_71013D16CC");   // 0x71013D16CC, the kind of the first link
extern u32 gSecondLinkKind __asm__("g_71013D16C8");  // 0x71013D16C8, the kind of the second link

struct EntityParams {
    u32 Lookup(void* unused, u32 key) const __asm__("_ZNK19KeyValueLists7036206LookupEPvj");  // 0x7100703620
};

struct LinkedEntity {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C
    u8 _1D[3];
    const EntityParams* mParams;  // 0x20
};

u32 GetLinkedComponent(CEntityComponent* self, EntityWorld* world,
                       s32 which) __asm__("_Z17LinkedParam6054A0P16CEntityComponentP11EntityWorldi");

// 0x71006054A0
u32 GetLinkedComponent(CEntityComponent* self, EntityWorld* world, s32 which) {  // hot 100000
    u32 kind;
    if (which == 0)
        kind = gFirstLinkKind;
    else if (which == 1)  // count 3000
        kind = gSecondLinkKind;  // count 3000
    else
        return 0xFFFFFFFF;
    if (kind == 0)
        return 0xFFFFFFFF;
    void* objects = (u8*)world + 0x38;
    s32 target = FindLinkedTarget(self, objects, {kind});
    if (target == -1)
        return target;
    LinkedEntity* e = (LinkedEntity*)world->mEntries[(u32)target & 0x1FFFF].mEntity;
    if (e == nullptr || e->mHandle != (u32)target || (e->mFlags & 6) != 2)
        return target;
    const EntityParams* params = e->mParams;
    if (params == nullptr)
        return target;
    return params->Lookup(objects, 0x7AA90231);  // count 100
}
