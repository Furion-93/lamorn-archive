// The entity named by parameter 0x70D79F90 of a ParamSet, cast to that type (the lookup of
// shapes/ParamCastEntity.h, with the empty handle as the likely case). Names are guesses.
#include "world/ParamEntityCast.h"

EntityBase* AsType70D79F90(EntityBase* e) __asm__("Fn_7100B32CAC");

EntityBase* FindType70D79F90(const ParamSet* params, EntityWorld* world)
    __asm__("_Z21ParamCastEntityB32BF0PK8ParamSetP11EntityWorld");  // 0x7100B32BF0

// 0x7100B32BF0
EntityBase* FindType70D79F90(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamCast<0x70D79F90, AsType70D79F90>(params, world);  // inline FindRareParamCast
}
