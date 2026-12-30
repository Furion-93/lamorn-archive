// An entity's component of the type 0x9E73EB5D when it is alive and of that type. Names are
// guesses.
#include "world/ParamEntityFind.h"

EntityBase* ParamEntity(const Entity* entity, EntityWorld* world)
    __asm__("_Z17ParamEntity936FA8PK8ParamSetP11EntityWorld");  // 0x7100936FA8

// 0x7100936FA8
EntityBase* ParamEntity(const Entity* entity, EntityWorld* world) {  // hot
    return FindRareParamEntity(entity, world, 0x9E73EB5D);  // inline FindRareParamEntity
}
