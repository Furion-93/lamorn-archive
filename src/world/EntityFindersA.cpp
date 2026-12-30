// Typed entity lookups (see EntityFinders.cpp) in range A. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "world/ParamEntityFind.h"

EntityBase* FindDamageParts(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16FindEntity26E414RK8ParamSetP11EntityWorld");  // 0x710026E414
EntityBase* FindGesture(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity278988RK8ParamSetP11EntityWorld");  // 0x7100278988

// 0x710026E414
EntityBase* FindDamageParts(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, kTypeDamageParts);  // inline FindParamEntity
}

// 0x7100278988
EntityBase* FindGesture(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamEntity(params, world, kTypeGesture);  // inline FindRareParamEntity
}

