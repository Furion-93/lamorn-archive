// Lookups of the entity that a ParamSet names under a type hash (the hash is both the parameter name
// and the expected type id). One instance per type; names are guesses. The ones that ask the type
// once are generated from src/shapes/ParamTypedEntity.h, the ones that ask it twice (252 bytes) from
// src/shapes/ParamTypedEntityTwice.h (ParamSet::GetCounted gives the original's key search).
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "shapes/ParamTypedEntity.h"
#include "world/ParamEntityFind.h"

EntityBase* FindMoveState(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16FindEntity6385F4RK8ParamSetP11EntityWorld");  // 0x71006385F4
EntityBase* FindPsydroidAeronaut(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16FindEntity5F03CCRK8ParamSetP11EntityWorld");  // 0x71005F03CC
EntityBase* FindHealth(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16FindEntity41D7DCRK8ParamSetP11EntityWorld");  // 0x710041D7DC
EntityBase* FindJump(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16FindEntity35F740RK8ParamSetP11EntityWorld");  // 0x710035F740
EntityBase* FindDamageShield2(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity71439CRK8ParamSetP11EntityWorld");  // 0x710071439C
EntityBase* FindHealth2(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity6877DCRK8ParamSetP11EntityWorld");  // 0x71006877DC
EntityBase* FindFreezing(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity67E474RK8ParamSetP11EntityWorld");  // 0x710067E474
EntityBase* FindDamageParts2(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity67E060RK8ParamSetP11EntityWorld");  // 0x710067E060
EntityBase* FindJump2(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity638300RK8ParamSetP11EntityWorld");  // 0x7100638300
EntityBase* FindDespawn(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity5F04C8RK8ParamSetP11EntityWorld");  // 0x71005F04C8
EntityBase* FindType3175DF36(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity51CEC0RK8ParamSetP11EntityWorld");  // 0x710051CEC0
EntityBase* FindType986AD9EA(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity360C68RK8ParamSetP11EntityWorld");  // 0x7100360C68
EntityBase* FindType556AF09A_2(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16FindEntity711580RK8ParamSetP11EntityWorld");  // 0x7100711580
EntityBase* FindInteractionUser2(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16FindEntity5FB7BCRK8ParamSetP11EntityWorld");  // 0x71005FB7BC
EntityBase* FindRestarter(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");  // 0x71004758B0

// 0x71006385F4
EntityBase* FindMoveState(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, kTypeMoveState);  // inline FindParamEntity
}

// 0x71005F03CC
EntityBase* FindPsydroidAeronaut(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, kTypePsydroidAeronaut);  // inline FindParamEntity
}

// 0x710041D7DC
EntityBase* FindHealth(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, kTypeHealth);  // inline FindParamEntity
}

// 0x710035F740
EntityBase* FindJump(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, kTypeJump);  // inline FindParamEntity
}

// 0x710071439C
EntityBase* FindDamageShield2(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamEntity(params, world, kTypeDamageShield);  // inline FindRareParamEntity
}

// 0x71006877DC
EntityBase* FindHealth2(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamEntity(params, world, kTypeHealth);  // inline FindRareParamEntity
}

// 0x710067E474
EntityBase* FindFreezing(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamEntity(params, world, kTypeFreezing);  // inline FindRareParamEntity
}

// 0x710067E060
EntityBase* FindDamageParts2(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamEntity(params, world, kTypeDamageParts);  // inline FindRareParamEntity
}

// 0x7100638300
EntityBase* FindJump2(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamEntity(params, world, kTypeJump);  // inline FindRareParamEntity
}

// 0x71005F04C8
EntityBase* FindDespawn(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamEntity(params, world, kTypeDespawn);  // inline FindRareParamEntity
}

// 0x710051CEC0
EntityBase* FindType3175DF36(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamEntity(params, world, 0x3175DF36);  // inline FindRareParamEntity
}

// 0x7100360C68
EntityBase* FindType986AD9EA(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamEntity(params, world, 0x986AD9EA);  // inline FindRareParamEntity
}

// 0x7100711580
EntityBase* FindType556AF09A_2(const ParamSet& params, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, params.Lookup(0x556AF09A), 0x556AF09A);
}

// 0x71005FB7BC
EntityBase* FindInteractionUser2(const ParamSet& params, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, params.Lookup(kTypeInteractionUser), kTypeInteractionUser);
}

// 0x71004758B0
EntityBase* FindRestarter(const ParamSet& params, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, params.Lookup(kTypeRestarter), kTypeRestarter);
}

// the type asked once
EntityBase* FindEntityOnce(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindEntityOnce8368A0RK8ParamSetP11EntityWorld");  // 0x71008368A0

// 0x71008368A0
EntityBase* FindEntityOnce(const ParamSet* params, EntityWorld* world) {  // hot
    return ParamTypedEntity<kTypePlayerContextInteraction>(params, world);  // inline ParamTypedEntity
}

// Hand-written forms of three lifted lookups (same code as ParamEntity936FA8 up to the type hash).

EntityBase* ParamEntityA95EF0(const ParamSet* params, EntityWorld* world);  // 0x7100A95EF0

// 0x7100A95EF0
EntityBase* ParamEntityA95EF0(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamEntity(params, world, kTypeGunArm);  // inline FindRareParamEntity
}

EntityBase* ParamEntityA06260(const ParamSet* params, EntityWorld* world);  // 0x7100A06260

// 0x7100A06260
EntityBase* ParamEntityA06260(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamEntity(params, world, kTypeEntityHolder);  // inline FindRareParamEntity
}

EntityBase* ParamEntityF7CAC0(const ParamSet* params, EntityWorld* world);  // 0x7100F7CAC0

// 0x7100F7CAC0
EntityBase* ParamEntityF7CAC0(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamEntity(params, world, 0xC062FD1A);  // inline FindRareParamEntity
}
