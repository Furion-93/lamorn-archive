// Entities named in a ParamSet, looked up without a type check and then cast (EntityCasts.cpp).
// Names are guesses. A type that the program has several copies of a function for has numbers behind the names.
#include "game/ComponentTypes.h"
#include "util/Opaque.h"
#include "shapes/ParamTypedEntity.h"
#include "world/EntityCasts.h"
#include "world/ParamEntityCast.h"

[[gnu::always_inline]] inline EntityBase* FindEntityAny(EntityWorld* world, u32 handle) {
    EntityBase* e = LiveAtNonNull(world, handle);
    if (!e)
        e = nullptr;
    return e;
}

EntityBase* FindOwnHealth(const ParamSet& params, EntityWorld* world)
    __asm__("_Z20FindCastEntity7142E0RK8ParamSetP11EntityWorld");  // 0x71007142E0

// 0x71007142E0
EntityBase* FindOwnHealth(const ParamSet& params, EntityWorld* world) {
    u32 handle = params.Lookup(kTypeOwnHealth);
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* e = EntityAt(world, handle);  // count 1
    if (!e || e->mHandle != handle || !IsAlive(e))            // count 1
        return AsOwnHealth(nullptr);
    return AsOwnHealth(e);
}

EntityBase* FindTypeDE991E1E(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity7000BCRK8ParamSetP11EntityWorld");  // 0x71007000BC

// 0x71007000BC
EntityBase* FindTypeDE991E1E(const ParamSet* params, EntityWorld* world) {  // hot
    return FindParamCast<0xDE991E1E, AsTypeDE991E1E>(params, world);  // inline FindParamCast
}

EntityBase* FindWallJump(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity6F55C4RK8ParamSetP11EntityWorld");  // 0x71006F55C4

// 0x71006F55C4
EntityBase* FindWallJump(const ParamSet* params, EntityWorld* world) {  // hot
    return FindParamCast<kTypeWallJump, AsWallJump2>(params, world);  // inline FindParamCast
}

EntityBase* FindTypeEB55251D(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity6F0028RK8ParamSetP11EntityWorld");  // 0x71006F0028

// 0x71006F0028
EntityBase* FindTypeEB55251D(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamCast<0xEB55251D, AsTypeEB55251D>(params, world);  // inline FindRareParamCast
}

EntityBase* FindSnowWolf(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity6CDC98RK8ParamSetP11EntityWorld");  // 0x71006CDC98

// 0x71006CDC98
EntityBase* FindSnowWolf(const ParamSet* params, EntityWorld* world) {  // hot
    return FindParamCast<kTypeSnowWolf, AsSnowWolf>(params, world);  // inline FindParamCast
}

EntityBase* FindType7A38CC26(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity6B2318RK8ParamSetP11EntityWorld");  // 0x71006B2318

// 0x71006B2318
EntityBase* FindType7A38CC26(const ParamSet* params, EntityWorld* world) {  // hot
    return FindParamCast<0x7A38CC26, AsType7A38CC26>(params, world);  // inline FindParamCast
}

EntityBase* FindScriptedPath(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity6B0E3CRK8ParamSetP11EntityWorld");  // 0x71006B0E3C

// 0x71006B0E3C
EntityBase* FindScriptedPath(const ParamSet* params, EntityWorld* world) {  // hot
    return FindParamCast<kTypeScriptedPath, AsScriptedPath2>(params, world);  // inline FindParamCast
}

EntityBase* FindTypeC49D730E(const ParamSet& params, EntityWorld* world)
    __asm__("_Z20FindCastEntity6A94CCRK8ParamSetP11EntityWorld");  // 0x71006A94CC

// 0x71006A94CC
EntityBase* FindTypeC49D730E(const ParamSet& params, EntityWorld* world) {  // hot
    u32 handle = params.Lookup(0xC49D730E);
    if (handle == kNullHandle)
        return nullptr;  // cold
    EntityBase* e = EntityAt(world, handle);
    if (!e || e->mHandle != handle || !IsAlive(e))
        return AsTypeC49D730E_2(nullptr);  // cold
    return AsTypeC49D730E_2(e);
}

EntityBase* FindApproach(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity6A0864RK8ParamSetP11EntityWorld");  // 0x71006A0864

// 0x71006A0864
EntityBase* FindApproach(const ParamSet* params, EntityWorld* world) {  // hot
    return FindParamCast<kTypeApproach, AsApproach2>(params, world);  // inline FindParamCast
}

EntityBase* FindFlinch(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity67DF5CRK8ParamSetP11EntityWorld");  // 0x710067DF5C

// 0x710067DF5C
EntityBase* FindFlinch(const ParamSet* params, EntityWorld* world) {  // hot
    return FindParamCast<kTypeFlinch, AsFlinch>(params, world);  // inline FindParamCast
}

EntityBase* FindType06E89BE7(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity678E00RK8ParamSetP11EntityWorld");  // 0x7100678E00

// 0x7100678E00
EntityBase* FindType06E89BE7(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamCast<0x06E89BE7, AsType06E89BE7_2>(params, world);  // inline FindRareParamCast
}

EntityBase* FindType6922FB25(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity678968RK8ParamSetP11EntityWorld");  // 0x7100678968

// 0x7100678968
EntityBase* FindType6922FB25(const ParamSet* params, EntityWorld* world) {  // hot
    return FindParamCast<0x6922FB25, AsType6922FB25_2>(params, world);  // inline FindParamCast
}

EntityBase* FindAberaxWeakPoint(const ParamSet& params, EntityWorld* world)
    __asm__("_Z20FindCastEntity65F830RK8ParamSetP11EntityWorld");  // 0x710065F830

// 0x710065F830
EntityBase* FindAberaxWeakPoint(const ParamSet& params, EntityWorld* world) {  // hot
    u32 handle = params.Lookup(kTypeAberaxWeakPoint);
    if (handle == kNullHandle)
        return nullptr;  // cold
    EntityBase* e = EntityAt(world, handle);
    if (!e || e->mHandle != handle || !IsAlive(e))
        return AsAberaxWeakPoint2(nullptr);  // cold
    return AsAberaxWeakPoint2(e);
}

EntityBase* FindTypeB35CAE59(const ParamSet& params, EntityWorld* world)
    __asm__("_Z20FindCastEntity65B78CRK8ParamSetP11EntityWorld");  // 0x710065B78C

// 0x710065B78C
EntityBase* FindTypeB35CAE59(const ParamSet& params, EntityWorld* world) {  // hot
    u32 handle = params.Lookup(0xB35CAE59);
    if (handle == kNullHandle)
        return nullptr;  // cold
    EntityBase* e = EntityAt(world, handle);
    if (!e || e->mHandle != handle || !IsAlive(e))
        return AsTypeB35CAE59(nullptr);  // cold
    return AsTypeB35CAE59(e);
}

EntityBase* FindCharacterVariant(const ParamSet& params, EntityWorld* world)
    __asm__("_Z20FindCastEntity65ABB0RK8ParamSetP11EntityWorld");  // 0x710065ABB0

// 0x710065ABB0
EntityBase* FindCharacterVariant(const ParamSet& params, EntityWorld* world) {  // hot
    u32 handle = params.Lookup(kTypeCharacterVariant);
    if (handle == kNullHandle)
        return nullptr;  // cold
    EntityBase* e = EntityAt(world, handle);
    if (!e || e->mHandle != handle || !IsAlive(e))
        return AsCharacterVariant(nullptr);  // cold
    return AsCharacterVariant(e);
}

EntityBase* FindSurfaceAttachment(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity6388F0RK8ParamSetP11EntityWorld");  // 0x71006388F0

// 0x71006388F0
EntityBase* FindSurfaceAttachment(const ParamSet* params, EntityWorld* world) {  // hot
    return FindParamCast<kTypeSurfaceAttachment, AsSurfaceAttachment>(params, world);  // inline FindParamCast
}

EntityBase* FindSurfaceAttacher(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity6387ECRK8ParamSetP11EntityWorld");  // 0x71006387EC

// 0x71006387EC
EntityBase* FindSurfaceAttacher(const ParamSet* params, EntityWorld* world) {  // hot
    return FindParamCast<kTypeSurfaceAttacher, AsSurfaceAttacher>(params, world);  // inline FindParamCast
}

EntityBase* FindType51422A18(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity5EA594RK8ParamSetP11EntityWorld");  // 0x71005EA594

// 0x71005EA594
EntityBase* FindType51422A18(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamCast<0x51422A18, AsType51422A18>(params, world);  // inline FindRareParamCast
}

EntityBase* FindLegacyPower(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity5D0550RK8ParamSetP11EntityWorld");  // 0x71005D0550

// 0x71005D0550
EntityBase* FindLegacyPower(const ParamSet* params, EntityWorld* world) {  // hot
    return FindParamCast<kTypeLegacyPower, AsLegacyPower2>(params, world);  // inline FindParamCast
}

EntityBase* FindCollider2(const ParamSet& params, EntityWorld* world)
    __asm__("_Z20FindCastEntity5C2E58RK8ParamSetP11EntityWorld");  // 0x71005C2E58

// 0x71005C2E58
EntityBase* FindCollider2(const ParamSet& params, EntityWorld* world) {  // hot
    u32 handle = params.Lookup(kTypeCollider);
    if (handle == kNullHandle)
        return nullptr;  // cold
    EntityBase* e = EntityAt(world, handle);
    if (!e || e->mHandle != handle || !IsAlive(e))
        return AsCollider2(nullptr);  // cold
    return AsCollider2(e);
}

EntityBase* FindSpawner(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity57CAD4RK8ParamSetP11EntityWorld");  // 0x710057CAD4

// 0x710057CAD4
EntityBase* FindSpawner(const ParamSet* params, EntityWorld* world) {  // hot
    return FindParamCast<kTypeSpawner, AsSpawner>(params, world);  // inline FindParamCast
}

EntityBase* FindTargetFinder(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity4042D0RK8ParamSetP11EntityWorld");  // 0x71004042D0

// 0x71004042D0
EntityBase* FindTargetFinder(const ParamSet* params, EntityWorld* world) {  // hot
    return FindParamCast<kTypeTargetFinder, AsTargetFinder2>(params, world);  // inline FindParamCast
}

EntityBase* FindIdRouter(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity3EC77CRK8ParamSetP11EntityWorld");  // 0x71003EC77C

// 0x71003EC77C
EntityBase* FindIdRouter(const ParamSet* params, EntityWorld* world) {  // hot
    return FindParamCast<kTypeIdRouter, AsIdRouter>(params, world);  // inline FindParamCast
}

EntityBase* FindType71A1C997(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity3D9CE0RK8ParamSetP11EntityWorld");  // 0x71003D9CE0

// 0x71003D9CE0
EntityBase* FindType71A1C997(const ParamSet* params, EntityWorld* world) {  // hot
    return FindParamCast<0x71A1C997, AsType71A1C997>(params, world);  // inline FindParamCast
}

EntityBase* FindOwnHealthChecked(const ParamSet& params, EntityWorld* world)
    __asm__("_Z25FindCastTypedEntity678FB8RK8ParamSetP11EntityWorld");  // 0x7100678FB8

// like FindOwnHealth with the type id checked after the cast
// (M: the key lookup selects the default with csel, as in the gen_params loaders; the original spills
// the cast entity to the stack instead of x19)
// 0x7100678FB8
EntityBase* FindOwnHealthChecked(const ParamSet& params, EntityWorld* world) {
    EntityBase* e = LiveAt(world, params.GetSel(kTypeOwnHealth));
    if (!e)
        return nullptr;
    e = AsOwnHealth(e);
    if (!e || e->GetTypeId() != kTypeOwnHealth)
        return nullptr;
    return e;
}

EntityBase* FindLockOn(const ParamSet* params, EntityWorld* world)
    __asm__("_Z21FindTypedEntity7DF2C8RK8ParamSetP11EntityWorld");  // 0x71007DF2C8

// the entity named under its own type id, if it has that type
// 0x71007DF2C8
EntityBase* FindLockOn(const ParamSet* params, EntityWorld* world) {  // hot
    return ParamTypedEntity<kTypeLockOn>(params, world);  // inline ParamTypedEntity
}

EntityBase* AsTypeC0FAA875(EntityBase* e) __asm__("Fn_710123F1B4");  // 0x710123F1B4
EntityBase* FindTypeC0FAA875(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity8B35D4RK8ParamSetP11EntityWorld");  // 0x71008B35D4

// M: as FindOwnHealth
// 0x71008B35D4
EntityBase* FindTypeC0FAA875(const ParamSet* params, EntityWorld* world) {  // hot
    return FindParamCast<0xC0FAA875, AsTypeC0FAA875>(params, world);  // inline FindParamCast
}

// Hand-written forms of three lifted lookups (the form of ParamCastEntityB32BF0.cpp).

EntityBase* AsDamageWatcher(EntityBase* e) __asm__("_Z16CastEntity71AAFCP10EntityBase");
EntityBase* FindDamageWatcher(const ParamSet* params, EntityWorld* world)
    __asm__("_Z21ParamCastEntity2701ECPK8ParamSetP11EntityWorld");  // 0x71002701EC

// 0x71002701EC
EntityBase* FindDamageWatcher(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamCast<kTypeDamageWatcher, AsDamageWatcher>(params, world);  // inline FindRareParamCast
}

EntityBase* AsPlayerCollider2(EntityBase* e) __asm__("Fn_7100784AC8");
EntityBase* FindPlayerCollider(const ParamSet* params, EntityWorld* world)
    __asm__("_Z21ParamCastEntity704E14PK8ParamSetP11EntityWorld");  // 0x7100704E14

// 0x7100704E14
EntityBase* FindPlayerCollider(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamCast<kTypePlayerCollider, AsPlayerCollider2>(params, world);  // inline FindRareParamCast
}

EntityBase* AsType65EF65FA(EntityBase* e) __asm__("Fn_7100A80354");
EntityBase* FindType65EF65FA(const ParamSet* params, EntityWorld* world)
    __asm__("_Z21ParamCastEntityA80228PK8ParamSetP11EntityWorld");  // 0x7100A80228

// 0x7100A80228
EntityBase* FindType65EF65FA(const ParamSet* params, EntityWorld* world) {  // hot
    return FindRareParamCast<0x65EF65FA, AsType65EF65FA>(params, world);  // inline FindRareParamCast
}
