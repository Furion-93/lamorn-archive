// The component of type kPlayerBaseClass of the entity that the first or second link of a component leads to; -1
// without such a link, and the link's own target when that has no list of components. Names are guesses.
#include "game/ComponentLookup.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "ui/ComponentLinks.h"

extern u32 gFirstLinkKind __asm__("g_71013D16CC");   // 0x71013D16CC, the kind of the first link
extern u32 gSecondLinkKind __asm__("g_71013D16C8");  // 0x71013D16C8, the kind of the second link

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
        return kNullHandle;
    if (kind == 0)
        return kNullHandle;
    void* objects = EntitiesOf(world);
    s32 target = FindLinkedTarget(self, objects, LinkKind{kind});
    if (target == -1)
        return target;
    EntityBase* e = LiveAtNonNull(world, target);
    if (!e)
        return target;
    const Entity* entity = e->mEntity;
    if (entity == nullptr)
        return target;
    return GetComponentOfClass(entity, objects, kPlayerBaseClass);  // count 100
}
