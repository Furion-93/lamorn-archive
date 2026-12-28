// More typed entity lookups through a ParamSet (see EntityFinders.cpp). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "world/ParamEntityFind.h"

EntityBase* FindEntity771D14(const ParamSet& params, EntityWorld* world) __asm__("Fn_7100771D14");
// 0x7100771D14
EntityBase* FindEntity771D14(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, 0x86692789);  // inline FindParamEntity
}

EntityBase* FindEntityABB00C(const ParamSet& params, EntityWorld* world) __asm__("Fn_7100ABB00C");
// 0x7100ABB00C
EntityBase* FindEntityABB00C(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, kTypeCrowdPlaces);  // inline FindParamEntity
}

EntityBase* FindEntityEC7EA8(const ParamSet& params, EntityWorld* world) __asm__("Fn_7100EC7EA8");
// 0x7100EC7EA8
EntityBase* FindEntityEC7EA8(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, 0xFDA2465A);  // inline FindParamEntity
}

EntityBase* FindEntity108B83C(const ParamSet& params, EntityWorld* world) __asm__("Fn_710108B83C");
// 0x710108B83C
EntityBase* FindEntity108B83C(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, kTypeDamageShield);  // inline FindParamEntity
}

EntityBase* FindEntity11B3820(const ParamSet& params, EntityWorld* world) __asm__("Fn_71011B3820");
// 0x71011B3820
EntityBase* FindEntity11B3820(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, 0xC062FD1A);  // inline FindParamEntity
}
