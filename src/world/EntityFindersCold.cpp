// Lookups of an entity's component by its type, like EntityFinders.cpp but built for size.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "shapes/ParamTypedEntity.h"
#include "util/Opaque.h"
#include "world/Entity.h"
#include "world/ParamEntityFind.h"

EntityBase* FindTargetPoints(const Entity& entity, EntityWorld* world)
    __asm__("_Z16FindEntity675928RK8ParamSetP11EntityWorld");  // 0x7100675928
EntityBase* FindType556AF09A(const Entity& entity, EntityWorld* world)
    __asm__("_Z16FindEntity5D6444RK8ParamSetP11EntityWorld");  // 0x71005D6444
EntityBase* FindInteractionUser(const Entity& entity, EntityWorld* world)
    __asm__("_Z16FindEntity5835A0RK8ParamSetP11EntityWorld");  // 0x71005835A0

// 0x7100675928
[[gnu::cold]] EntityBase* FindTargetPoints(const Entity& entity, EntityWorld* world) {
    return FindParamEntity(entity, world, Opaque(kTypeTargetPoints));
}

// 0x71005D6444
[[gnu::cold]] EntityBase* FindType556AF09A(const Entity& entity, EntityWorld* world) {
    return FindParamEntity(entity, world, Opaque(0x556AF09A));
}

// 0x71005835A0
[[gnu::cold]] EntityBase* FindInteractionUser(const Entity& entity, EntityWorld* world) {
    return FindParamEntity(entity, world, Opaque(kTypeInteractionUser));
}
