// More typed entity lookups through a ParamSet (see EntityFinders.cpp). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "world/ParamEntityFind.h"

EntityBase* FindFreezing2(const ParamSet& params, EntityWorld* world) __asm__("Fn_7100771D14");
// 0x7100771D14
EntityBase* FindFreezing2(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, kTypeFreezing);  // inline FindParamEntity
}

EntityBase* FindCrowdPlaces(const ParamSet& params, EntityWorld* world) __asm__("Fn_7100ABB00C");
// 0x7100ABB00C
EntityBase* FindCrowdPlaces(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, kTypeCrowdPlaces);  // inline FindParamEntity
}

EntityBase* FindTypeFDA2465A(const ParamSet& params, EntityWorld* world) __asm__("Fn_7100EC7EA8");
// 0x7100EC7EA8
EntityBase* FindTypeFDA2465A(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, 0xFDA2465A);  // inline FindParamEntity
}

EntityBase* FindDamageShield3(const ParamSet& params, EntityWorld* world) __asm__("Fn_710108B83C");
// 0x710108B83C
EntityBase* FindDamageShield3(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, kTypeDamageShield);  // inline FindParamEntity
}

EntityBase* FindTypeC062FD1A(const ParamSet& params, EntityWorld* world) __asm__("Fn_71011B3820");
// 0x71011B3820
EntityBase* FindTypeC062FD1A(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, 0xC062FD1A);  // inline FindParamEntity
}
