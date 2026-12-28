// Where a component of the type 0xB207AB0E is aimed at: the target point of its entity, or the entity's place without
// one; zero when there is no such component. Names are guesses.
// Status M: equiv EQUAL (100 %); block layout and register choice differ.
#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"
#include "world/TargetPoint.h"
#include "ui/ComponentLinks.h"

static constexpr u32 kTypeTarget = 0xB207AB0E;

Vec3 GetPositionToAimAt(EntityWorld* world, u32 handle)
    __asm__("_Z20LinkedPosition642210P11EntityWorldj");  // 0x7100642210

// 0x7100642210
Vec3 GetPositionToAimAt(EntityWorld* world, u32 handle) {
    EntityBase* component = FindTypedEntityEven(world, handle, kTypeTarget);
    if (!component)
        return {0.0f, 0.0f, 0.0f};
    const EntityInfo* entity = ((CEntityComponent*)component)->mEntity;
    u32 points = FindSibling(entity, kTypeTargetPoints);
    if (EntityBase* e = FindTypedEntity(world, points, kTypeTargetPoints))
        return GetTargetPoint(world, (const TargetPointComponent*)e);
    return GetPlace(entity)->mPosition;
}
