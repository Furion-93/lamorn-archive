// Typed entity lookups (see EntityFinders.cpp) in range A. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "world/Entity.h"
#include "world/ParamEntityFind.h"

EntityBase* FindDamageParts(const Entity& entity, EntityWorld* world)
    __asm__("_Z16FindEntity26E414RK8ParamSetP11EntityWorld");  // 0x710026E414
EntityBase* FindGesture(const Entity* entity, EntityWorld* world)
    __asm__("_Z16FindEntity278988RK8ParamSetP11EntityWorld");  // 0x7100278988

// 0x710026E414
EntityBase* FindDamageParts(const Entity& entity, EntityWorld* world) {  // hot
    return FindParamEntity(entity, world, kTypeDamageParts);  // inline FindParamEntity
}

// 0x7100278988
EntityBase* FindGesture(const Entity* entity, EntityWorld* world) {  // hot
    return FindRareParamEntity(entity, world, kTypeGesture);  // inline FindRareParamEntity
}

