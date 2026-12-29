// Lookups of the entity that a ParamSet names under a type hash, like EntityFinders.cpp but built for size.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "shapes/ParamTypedEntity.h"
#include "unk/ParamSet.h"
#include "util/Opaque.h"
#include "world/ParamEntityFind.h"

EntityBase* FindTargetPoints(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16FindEntity675928RK8ParamSetP11EntityWorld");  // 0x7100675928
EntityBase* FindType556AF09A(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16FindEntity5D6444RK8ParamSetP11EntityWorld");  // 0x71005D6444
EntityBase* FindInteractionUser(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16FindEntity5835A0RK8ParamSetP11EntityWorld");  // 0x71005835A0

// 0x7100675928
[[gnu::cold]] EntityBase* FindTargetPoints(const ParamSet& params, EntityWorld* world) {
    return FindParamEntity(params, world, Opaque(kTypeTargetPoints));
}

// 0x71005D6444
[[gnu::cold]] EntityBase* FindType556AF09A(const ParamSet& params, EntityWorld* world) {
    return FindParamEntity(params, world, Opaque(0x556AF09A));
}

// 0x71005835A0
[[gnu::cold]] EntityBase* FindInteractionUser(const ParamSet& params, EntityWorld* world) {
    return FindParamEntity(params, world, Opaque(kTypeInteractionUser));
}
