// An entity's component of the type kTypeSplinePath when it is alive and of that type. Names are
// guesses.
#include "game/ComponentTypes.h"
#include "world/ParamEntityFind.h"

EntityBase* ParamEntity(const Entity* entity, EntityWorld* world)
    __asm__("_Z17ParamEntity9AA2A0PK8ParamSetP11EntityWorld");  // 0x71009AA2A0

// 0x71009AA2A0
EntityBase* ParamEntity(const Entity* entity, EntityWorld* world) {  // hot
    return FindRareParamEntity(entity, world, kTypeSplinePath);  // inline FindRareParamEntity
}
