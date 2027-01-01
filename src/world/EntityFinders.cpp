// Lookups of an entity's component by its type (the type is both the key of the search and what the component
// must answer). One instance per type; names are guesses. The ones that ask the type
// once are generated from src/shapes/ParamTypedEntity.h, the ones that ask it twice (252 bytes) from
// src/shapes/ParamTypedEntityTwice.h (Entity::GetCounted gives the original's key search).
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "shapes/ParamTypedEntity.h"
#include "util/Opaque.h"
#include "world/Entity.h"
#include "world/ParamEntityFind.h"

EntityBase* FindMoveState(const Entity& entity, EntityWorld* world)
    __asm__("_Z16FindEntity6385F4RK8ParamSetP11EntityWorld");  // 0x71006385F4
EntityBase* FindPsydroidAeronaut(const Entity& entity, EntityWorld* world)
    __asm__("_Z16FindEntity5F03CCRK8ParamSetP11EntityWorld");  // 0x71005F03CC
EntityBase* FindHealth(const Entity& entity, EntityWorld* world)
    __asm__("_Z16FindEntity41D7DCRK8ParamSetP11EntityWorld");  // 0x710041D7DC
EntityBase* FindJump(const Entity& entity, EntityWorld* world)
    __asm__("_Z16FindEntity35F740RK8ParamSetP11EntityWorld");  // 0x710035F740
EntityBase* FindDamageShield2(const Entity* entity, EntityWorld* world)
    __asm__("_Z16FindEntity71439CRK8ParamSetP11EntityWorld");  // 0x710071439C
EntityBase* FindHealth2(const Entity* entity, EntityWorld* world)
    __asm__("_Z16FindEntity6877DCRK8ParamSetP11EntityWorld");  // 0x71006877DC
EntityBase* FindFreezing(const Entity* entity, EntityWorld* world)
    __asm__("_Z16FindEntity67E474RK8ParamSetP11EntityWorld");  // 0x710067E474
EntityBase* FindDamageParts2(const Entity* entity, EntityWorld* world)
    __asm__("_Z16FindEntity67E060RK8ParamSetP11EntityWorld");  // 0x710067E060
EntityBase* FindJump2(const Entity* entity, EntityWorld* world)
    __asm__("_Z16FindEntity638300RK8ParamSetP11EntityWorld");  // 0x7100638300
EntityBase* FindDespawn(const Entity* entity, EntityWorld* world)
    __asm__("_Z16FindEntity5F04C8RK8ParamSetP11EntityWorld");  // 0x71005F04C8
EntityBase* FindType3175DF36(const Entity* entity, EntityWorld* world)
    __asm__("_Z16FindEntity51CEC0RK8ParamSetP11EntityWorld");  // 0x710051CEC0
EntityBase* FindType986AD9EA(const Entity* entity, EntityWorld* world)
    __asm__("_Z16FindEntity360C68RK8ParamSetP11EntityWorld");  // 0x7100360C68
EntityBase* FindType556AF09A_2(const Entity& entity, EntityWorld* world)
    __asm__("_Z16FindEntity711580RK8ParamSetP11EntityWorld");  // 0x7100711580
EntityBase* FindInteractionUser2(const Entity& entity, EntityWorld* world)
    __asm__("_Z16FindEntity5FB7BCRK8ParamSetP11EntityWorld");  // 0x71005FB7BC
EntityBase* FindRestarter(const Entity& entity, EntityWorld* world)
    __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");  // 0x71004758B0

// 0x71006385F4
EntityBase* FindMoveState(const Entity& entity, EntityWorld* world) {  // hot
    return FindParamEntity(entity, world, kTypeMoveState);  // inline FindParamEntity
}

// 0x71005F03CC
EntityBase* FindPsydroidAeronaut(const Entity& entity, EntityWorld* world) {  // hot
    return FindParamEntity(entity, world, kTypePsydroidAeronaut);  // inline FindParamEntity
}

// 0x710041D7DC
EntityBase* FindHealth(const Entity& entity, EntityWorld* world) {  // hot
    return FindParamEntity(entity, world, kTypeHealth);  // inline FindParamEntity
}

// 0x710035F740
EntityBase* FindJump(const Entity& entity, EntityWorld* world) {  // hot
    return FindParamEntity(entity, world, kTypeJump);  // inline FindParamEntity
}

// 0x710071439C
EntityBase* FindDamageShield2(const Entity* entity, EntityWorld* world) {  // hot
    return FindRareParamEntity(entity, world, kTypeDamageShield);  // inline FindRareParamEntity
}

// 0x71006877DC
EntityBase* FindHealth2(const Entity* entity, EntityWorld* world) {  // hot
    return FindRareParamEntity(entity, world, kTypeHealth);  // inline FindRareParamEntity
}

// 0x710067E474
EntityBase* FindFreezing(const Entity* entity, EntityWorld* world) {  // hot
    return FindRareParamEntity(entity, world, kTypeFreezing);  // inline FindRareParamEntity
}

// 0x710067E060
EntityBase* FindDamageParts2(const Entity* entity, EntityWorld* world) {  // hot
    return FindRareParamEntity(entity, world, kTypeDamageParts);  // inline FindRareParamEntity
}

// 0x7100638300
EntityBase* FindJump2(const Entity* entity, EntityWorld* world) {  // hot
    return FindRareParamEntity(entity, world, kTypeJump);  // inline FindRareParamEntity
}

// 0x71005F04C8
EntityBase* FindDespawn(const Entity* entity, EntityWorld* world) {  // hot
    return FindRareParamEntity(entity, world, kTypeDespawn);  // inline FindRareParamEntity
}

// 0x710051CEC0
EntityBase* FindType3175DF36(const Entity* entity, EntityWorld* world) {  // hot
    return FindRareParamEntity(entity, world, 0x3175DF36);  // inline FindRareParamEntity
}

// 0x7100360C68
EntityBase* FindType986AD9EA(const Entity* entity, EntityWorld* world) {  // hot
    return FindRareParamEntity(entity, world, 0x986AD9EA);  // inline FindRareParamEntity
}

// FindTypedEntityOnce with one place that clears the result; the type stays in a register
[[gnu::always_inline]] static inline EntityBase* FindTypedOrNull(const Entity& entity, EntityWorld* world, u32 type) {
    asm("" : "+r"(type));
    u32 handle = entity.Lookup(type);
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e) || e->GetTypeId() != type)
        e = Opaque((EntityBase*)nullptr);
    return Opaque(e);
}

// 0x7100711580
[[gnu::cold]] EntityBase* FindType556AF09A_2(const Entity& entity, EntityWorld* world) {
    return FindTypedOrNull(entity, world, 0x556AF09A);
}

// 0x71005FB7BC
[[gnu::cold]] EntityBase* FindInteractionUser2(const Entity& entity, EntityWorld* world) {
    return FindTypedOrNull(entity, world, kTypeInteractionUser);
}

// 0x71004758B0
[[gnu::cold]] EntityBase* FindRestarter(const Entity& entity, EntityWorld* world) {
    return FindTypedOrNull(entity, world, kTypeRestarter);
}

// the type asked once
EntityBase* FindEntityOnce(const Entity* entity, EntityWorld* world)
    __asm__("_Z20FindEntityOnce8368A0RK8ParamSetP11EntityWorld");  // 0x71008368A0

// 0x71008368A0
EntityBase* FindEntityOnce(const Entity* entity, EntityWorld* world) {  // hot
    return ParamTypedEntity<kTypePlayerContextInteraction>(entity, world);  // inline ParamTypedEntity
}

// Hand-written forms of three lifted lookups (same code as ParamEntity936FA8 up to the type hash).

EntityBase* ParamEntityA95EF0(const ParamSet* entity, EntityWorld* world);  // 0x7100A95EF0

// 0x7100A95EF0
EntityBase* ParamEntityA95EF0(const ParamSet* entity, EntityWorld* world) {  // hot
    return FindRareParamEntity(entity, world, kTypeGunArm);  // inline FindRareParamEntity
}

EntityBase* ParamEntityA06260(const ParamSet* entity, EntityWorld* world);  // 0x7100A06260

// 0x7100A06260
EntityBase* ParamEntityA06260(const ParamSet* entity, EntityWorld* world) {  // hot
    return FindRareParamEntity(entity, world, kTypeEntityHolder);  // inline FindRareParamEntity
}

EntityBase* ParamEntityF7CAC0(const ParamSet* entity, EntityWorld* world);  // 0x7100F7CAC0

// 0x7100F7CAC0
EntityBase* ParamEntityF7CAC0(const ParamSet* entity, EntityWorld* world) {  // hot
    return FindRareParamEntity(entity, world, 0xC062FD1A);  // inline FindRareParamEntity
}
