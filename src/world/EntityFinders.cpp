// Lookups of the entity that a ParamSet names under a type hash (the hash is both the parameter name
// and the expected type id). One instance per type; names are guesses. The ones that ask the type
// once are generated from src/shapes/ParamTypedEntity.h, the ones that ask it twice (252 bytes) from
// src/shapes/ParamTypedEntityTwice.h (ParamSet::GetCounted gives the original's key search).
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "shapes/ParamTypedEntity.h"
#include "world/ParamEntityFind.h"

EntityBase* FindEntity6385F4(const ParamSet& params, EntityWorld* world);  // 0x71006385F4
EntityBase* FindEntity5F03CC(const ParamSet& params, EntityWorld* world);  // 0x71005F03CC
EntityBase* FindEntity41D7DC(const ParamSet& params, EntityWorld* world);  // 0x710041D7DC
EntityBase* FindEntity35F740(const ParamSet& params, EntityWorld* world);  // 0x710035F740
EntityBase* FindEntity675928(const ParamSet& params, EntityWorld* world);  // 0x7100675928
EntityBase* FindEntity5D6444(const ParamSet& params, EntityWorld* world);  // 0x71005D6444
EntityBase* FindEntity5835A0(const ParamSet& params, EntityWorld* world);  // 0x71005835A0
EntityBase* FindEntity71439C(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity71439CRK8ParamSetP11EntityWorld");  // 0x710071439C
EntityBase* FindEntity6877DC(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity6877DCRK8ParamSetP11EntityWorld");  // 0x71006877DC
EntityBase* FindEntity67E474(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity67E474RK8ParamSetP11EntityWorld");  // 0x710067E474
EntityBase* FindEntity67E060(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity67E060RK8ParamSetP11EntityWorld");  // 0x710067E060
EntityBase* FindEntity638300(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity638300RK8ParamSetP11EntityWorld");  // 0x7100638300
EntityBase* FindEntity5F04C8(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity5F04C8RK8ParamSetP11EntityWorld");  // 0x71005F04C8
EntityBase* FindEntity51CEC0(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity51CEC0RK8ParamSetP11EntityWorld");  // 0x710051CEC0
EntityBase* FindEntity360C68(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity360C68RK8ParamSetP11EntityWorld");  // 0x7100360C68
EntityBase* FindEntity711580(const ParamSet& params, EntityWorld* world);  // 0x7100711580
EntityBase* FindEntity5FB7BC(const ParamSet& params, EntityWorld* world);  // 0x71005FB7BC
EntityBase* FindEntity4758B0(const ParamSet& params, EntityWorld* world);  // 0x71004758B0

// 0x71006385F4
EntityBase* FindEntity6385F4(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, kTypeMoveState);  // inline FindParamEntity
}

// 0x71005F03CC
EntityBase* FindEntity5F03CC(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, 0x1F4352A4);  // inline FindParamEntity
}

// 0x710041D7DC
EntityBase* FindEntity41D7DC(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, kTypeHealth);  // inline FindParamEntity
}

// 0x710035F740
EntityBase* FindEntity35F740(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, 0x0AE5B877);  // inline FindParamEntity
}

// 0x7100675928
EntityBase* FindEntity675928(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, kTypeTargetPoints);  // inline FindParamEntity
}

// 0x71005D6444
EntityBase* FindEntity5D6444(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, 0x556AF09A);  // inline FindParamEntity
}

// 0x71005835A0
EntityBase* FindEntity5835A0(const ParamSet& params, EntityWorld* world) {  // hot
    return FindParamEntity(params, world, 0x81718106);  // inline FindParamEntity
}

// 0x710071439C
EntityBase* FindEntity71439C(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(kTypeDamageShield);  // inline GetCounted
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||  // count 10
        !IsAlive(e) || e->GetTypeId() != kTypeDamageShield)                                                 // count 10
        e = nullptr;
    return e;
}

// 0x71006877DC
EntityBase* FindEntity6877DC(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(kTypeHealth);  // inline GetCounted
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||  // count 10
        !IsAlive(e) || e->GetTypeId() != kTypeHealth)                                                       // count 10
        e = nullptr;
    return e;
}

// 0x710067E474
EntityBase* FindEntity67E474(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x86692789);  // inline GetCounted
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||  // count 10
        !IsAlive(e) || e->GetTypeId() != 0x86692789)                                                        // count 10
        e = nullptr;
    return e;
}

// 0x710067E060
EntityBase* FindEntity67E060(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(kTypeDamageParts);  // inline GetCounted
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||  // count 10
        !IsAlive(e) || e->GetTypeId() != kTypeDamageParts)                                                  // count 10
        e = nullptr;
    return e;
}

// 0x7100638300
EntityBase* FindEntity638300(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x0AE5B877);  // inline GetCounted
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||  // count 10
        !IsAlive(e) || e->GetTypeId() != 0x0AE5B877)                                                        // count 10
        e = nullptr;
    return e;
}

// 0x71005F04C8
EntityBase* FindEntity5F04C8(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x52BFD9AD);  // inline GetCounted
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||  // count 10
        !IsAlive(e) || e->GetTypeId() != 0x52BFD9AD)                                                        // count 10
        e = nullptr;
    return e;
}

// 0x710051CEC0
EntityBase* FindEntity51CEC0(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x3175DF36);  // inline GetCounted
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||  // count 10
        !IsAlive(e) || e->GetTypeId() != 0x3175DF36)                                                        // count 10
        e = nullptr;
    return e;
}

// 0x7100360C68
EntityBase* FindEntity360C68(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x986AD9EA);  // inline GetCounted
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||  // count 10
        !IsAlive(e) || e->GetTypeId() != 0x986AD9EA)                                                        // count 10
        e = nullptr;
    return e;
}

// 0x7100711580
EntityBase* FindEntity711580(const ParamSet& params, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, params.Lookup(0x556AF09A), 0x556AF09A);
}

// 0x71005FB7BC
EntityBase* FindEntity5FB7BC(const ParamSet& params, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, params.Lookup(0x81718106), 0x81718106);
}

// 0x71004758B0
EntityBase* FindEntity4758B0(const ParamSet& params, EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, params.Lookup(kTypeRestarter), kTypeRestarter);
}

// the type asked once
EntityBase* FindEntityOnce(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindEntityOnce8368A0RK8ParamSetP11EntityWorld");  // 0x71008368A0

// 0x71008368A0
EntityBase* FindEntityOnce(const ParamSet* params, EntityWorld* world) {  // hot
    return ParamTypedEntity<0x4F1C9890>(params, world);  // inline ParamTypedEntity
}

// Hand-written forms of three lifted lookups (same code as ParamEntity936FA8 up to the type hash).

EntityBase* ParamEntityA95EF0(const ParamSet* params, EntityWorld* world);  // 0x7100A95EF0

// 0x7100A95EF0
EntityBase* ParamEntityA95EF0(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x0C7DA72D);  // inline GetCounted
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||  // count 10
        !IsAlive(e) || e->GetTypeId() != 0x0C7DA72D)                                                        // count 10
        e = nullptr;
    return e;
}

EntityBase* ParamEntityA06260(const ParamSet* params, EntityWorld* world);  // 0x7100A06260

// 0x7100A06260
EntityBase* ParamEntityA06260(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x01F84AC1);  // inline GetCounted
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||  // count 10
        !IsAlive(e) || e->GetTypeId() != 0x01F84AC1)                                                        // count 10
        e = nullptr;
    return e;
}

EntityBase* ParamEntityF7CAC0(const ParamSet* params, EntityWorld* world);  // 0x7100F7CAC0

// 0x7100F7CAC0
EntityBase* ParamEntityF7CAC0(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0xC062FD1A);  // inline GetCounted
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||  // count 10
        !IsAlive(e) || e->GetTypeId() != 0xC062FD1A)                                                        // count 10
        e = nullptr;
    return e;
}
