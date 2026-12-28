// Entities named in a ParamSet, looked up without a type check and then cast (EntityCasts.cpp).
// Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/Opaque.h"
#include "shapes/ParamTypedEntity.h"

[[gnu::always_inline]] inline EntityBase* FindEntityAny(EntityWorld* world, u32 handle) {
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        e = nullptr;
    return e;
}

EntityBase* CastEntity714480(EntityBase* e);  // 0x7100714480
EntityBase* FindCastEntity7142E0(const ParamSet& params, EntityWorld* world);  // 0x71007142E0

// 0x71007142E0
EntityBase* FindCastEntity7142E0(const ParamSet& params, EntityWorld* world) {
    u32 handle = params.Lookup(0x81519976);
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 1
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 1
        return CastEntity714480(nullptr);
    return CastEntity714480(e);
}

EntityBase* CastEntity700178(EntityBase* e);  // 0x7100700178
EntityBase* FindCastEntity7000BC(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity7000BCRK8ParamSetP11EntityWorld");  // 0x71007000BC

// 0x71007000BC
EntityBase* FindCastEntity7000BC(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0xDE991E1E);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 600
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 600
        return CastEntity700178(nullptr);  // cold
    return CastEntity700178(e);  // count 600
}

EntityBase* CastEntity6F5680(EntityBase* e);  // 0x71006F5680
EntityBase* FindCastEntity6F55C4(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity6F55C4RK8ParamSetP11EntityWorld");  // 0x71006F55C4

// 0x71006F55C4
EntityBase* FindCastEntity6F55C4(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x10F0704A);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 600
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 600
        return CastEntity6F5680(nullptr);  // cold
    return CastEntity6F5680(e);  // count 600
}

EntityBase* CastEntity6EFF98(EntityBase* e);  // 0x71006EFF98
EntityBase* FindCastEntity6F0028(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity6F0028RK8ParamSetP11EntityWorld");  // 0x71006F0028

// 0x71006F0028
EntityBase* FindCastEntity6F0028(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0xEB55251D);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 10
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 10
        return CastEntity6EFF98(nullptr);  // cold
    return CastEntity6EFF98(e);  // count 10
}

EntityBase* CastEntity6CDD54(EntityBase* e);  // 0x71006CDD54
EntityBase* FindCastEntity6CDC98(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity6CDC98RK8ParamSetP11EntityWorld");  // 0x71006CDC98

// 0x71006CDC98
EntityBase* FindCastEntity6CDC98(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0xAA8E6057);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 600
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 600
        return CastEntity6CDD54(nullptr);  // cold
    return CastEntity6CDD54(e);  // count 600
}

EntityBase* CastEntity6B23D4(EntityBase* e);  // 0x71006B23D4
EntityBase* FindCastEntity6B2318(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity6B2318RK8ParamSetP11EntityWorld");  // 0x71006B2318

// 0x71006B2318
EntityBase* FindCastEntity6B2318(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x7A38CC26);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 600
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 600
        return CastEntity6B23D4(nullptr);  // cold
    return CastEntity6B23D4(e);  // count 600
}

EntityBase* CastEntity6B0EF8(EntityBase* e);  // 0x71006B0EF8
EntityBase* FindCastEntity6B0E3C(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity6B0E3CRK8ParamSetP11EntityWorld");  // 0x71006B0E3C

// 0x71006B0E3C
EntityBase* FindCastEntity6B0E3C(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x64BBBBEC);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 600
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 600
        return CastEntity6B0EF8(nullptr);  // cold
    return CastEntity6B0EF8(e);  // count 600
}

EntityBase* CastEntity6A9588(EntityBase* e);  // 0x71006A9588
EntityBase* FindCastEntity6A94CC(const ParamSet& params, EntityWorld* world);  // 0x71006A94CC

// 0x71006A94CC
EntityBase* FindCastEntity6A94CC(const ParamSet& params, EntityWorld* world) {  // hot
    u32 handle = params.Lookup(0xC49D730E);
    if (handle == 0xFFFFFFFF)
        return nullptr;  // cold
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return CastEntity6A9588(nullptr);  // cold
    return CastEntity6A9588(e);
}

EntityBase* CastEntity6A0920(EntityBase* e);  // 0x71006A0920
EntityBase* FindCastEntity6A0864(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity6A0864RK8ParamSetP11EntityWorld");  // 0x71006A0864

// 0x71006A0864
EntityBase* FindCastEntity6A0864(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x5FF35B9C);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 600
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 600
        return CastEntity6A0920(nullptr);  // cold
    return CastEntity6A0920(e);  // count 600
}

EntityBase* CastEntity67E018(EntityBase* e);  // 0x710067E018
EntityBase* FindCastEntity67DF5C(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity67DF5CRK8ParamSetP11EntityWorld");  // 0x710067DF5C

// 0x710067DF5C
EntityBase* FindCastEntity67DF5C(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x874AA246);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 600
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 600
        return CastEntity67E018(nullptr);  // cold
    return CastEntity67E018(e);  // count 600
}

EntityBase* CastEntity679224(EntityBase* e);  // 0x7100679224
EntityBase* FindCastEntity678E00(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity678E00RK8ParamSetP11EntityWorld");  // 0x7100678E00

// 0x7100678E00
EntityBase* FindCastEntity678E00(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x06E89BE7);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 10
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 10
        return CastEntity679224(nullptr);  // cold
    return CastEntity679224(e);  // count 10
}

EntityBase* CastEntity678A24(EntityBase* e);  // 0x7100678A24
EntityBase* FindCastEntity678968(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity678968RK8ParamSetP11EntityWorld");  // 0x7100678968

// 0x7100678968
EntityBase* FindCastEntity678968(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x6922FB25);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 600
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 600
        return CastEntity678A24(nullptr);  // cold
    return CastEntity678A24(e);  // count 600
}

EntityBase* CastEntity65F8EC(EntityBase* e);  // 0x710065F8EC
EntityBase* FindCastEntity65F830(const ParamSet& params, EntityWorld* world);  // 0x710065F830

// 0x710065F830
EntityBase* FindCastEntity65F830(const ParamSet& params, EntityWorld* world) {  // hot
    u32 handle = params.Lookup(0x0340E196);
    if (handle == 0xFFFFFFFF)
        return nullptr;  // cold
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return CastEntity65F8EC(nullptr);  // cold
    return CastEntity65F8EC(e);
}

EntityBase* CastEntity65B848(EntityBase* e);  // 0x710065B848
EntityBase* FindCastEntity65B78C(const ParamSet& params, EntityWorld* world);  // 0x710065B78C

// 0x710065B78C
EntityBase* FindCastEntity65B78C(const ParamSet& params, EntityWorld* world) {  // hot
    u32 handle = params.Lookup(0xB35CAE59);
    if (handle == 0xFFFFFFFF)
        return nullptr;  // cold
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return CastEntity65B848(nullptr);  // cold
    return CastEntity65B848(e);
}

EntityBase* CastEntity65AC6C(EntityBase* e);  // 0x710065AC6C
EntityBase* FindCastEntity65ABB0(const ParamSet& params, EntityWorld* world);  // 0x710065ABB0

// 0x710065ABB0
EntityBase* FindCastEntity65ABB0(const ParamSet& params, EntityWorld* world) {  // hot
    u32 handle = params.Lookup(0xFC6F9A0C);
    if (handle == 0xFFFFFFFF)
        return nullptr;  // cold
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return CastEntity65AC6C(nullptr);  // cold
    return CastEntity65AC6C(e);
}

EntityBase* CastEntity6389AC(EntityBase* e);  // 0x71006389AC
EntityBase* FindCastEntity6388F0(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity6388F0RK8ParamSetP11EntityWorld");  // 0x71006388F0

// 0x71006388F0
EntityBase* FindCastEntity6388F0(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x2D0F036C);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 600
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 600
        return CastEntity6389AC(nullptr);  // cold
    return CastEntity6389AC(e);  // count 600
}

EntityBase* CastEntity6388A8(EntityBase* e);  // 0x71006388A8
EntityBase* FindCastEntity6387EC(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity6387ECRK8ParamSetP11EntityWorld");  // 0x71006387EC

// 0x71006387EC
EntityBase* FindCastEntity6387EC(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0xC8308724);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 600
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 600
        return CastEntity6388A8(nullptr);  // cold
    return CastEntity6388A8(e);  // count 600
}

EntityBase* CastEntity5EA650(EntityBase* e);  // 0x71005EA650
EntityBase* FindCastEntity5EA594(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity5EA594RK8ParamSetP11EntityWorld");  // 0x71005EA594

// 0x71005EA594
EntityBase* FindCastEntity5EA594(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x51422A18);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 10
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 10
        return CastEntity5EA650(nullptr);  // cold
    return CastEntity5EA650(e);  // count 10
}

EntityBase* CastEntity5D060C(EntityBase* e);  // 0x71005D060C
EntityBase* FindCastEntity5D0550(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity5D0550RK8ParamSetP11EntityWorld");  // 0x71005D0550

// 0x71005D0550
EntityBase* FindCastEntity5D0550(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x76A933C3);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 600
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 600
        return CastEntity5D060C(nullptr);  // cold
    return CastEntity5D060C(e);  // count 600
}

EntityBase* CastEntity5C2F14(EntityBase* e);  // 0x71005C2F14
EntityBase* FindCastEntity5C2E58(const ParamSet& params, EntityWorld* world);  // 0x71005C2E58

// 0x71005C2E58
EntityBase* FindCastEntity5C2E58(const ParamSet& params, EntityWorld* world) {  // hot
    u32 handle = params.Lookup(0x97E65DDD);
    if (handle == 0xFFFFFFFF)
        return nullptr;  // cold
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return CastEntity5C2F14(nullptr);  // cold
    return CastEntity5C2F14(e);
}

EntityBase* CastEntity57CB90(EntityBase* e);  // 0x710057CB90
EntityBase* FindCastEntity57CAD4(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity57CAD4RK8ParamSetP11EntityWorld");  // 0x710057CAD4

// 0x710057CAD4
EntityBase* FindCastEntity57CAD4(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0xDE522669);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 600
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 600
        return CastEntity57CB90(nullptr);  // cold
    return CastEntity57CB90(e);  // count 600
}

EntityBase* CastEntity40438C(EntityBase* e);  // 0x710040438C
EntityBase* FindCastEntity4042D0(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity4042D0RK8ParamSetP11EntityWorld");  // 0x71004042D0

// 0x71004042D0
EntityBase* FindCastEntity4042D0(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x7D3512D7);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 600
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 600
        return CastEntity40438C(nullptr);  // cold
    return CastEntity40438C(e);  // count 600
}

EntityBase* CastEntity3EC838(EntityBase* e);  // 0x71003EC838
EntityBase* FindCastEntity3EC77C(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity3EC77CRK8ParamSetP11EntityWorld");  // 0x71003EC77C

// 0x71003EC77C
EntityBase* FindCastEntity3EC77C(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x7C9B685C);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 600
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 600
        return CastEntity3EC838(nullptr);  // cold
    return CastEntity3EC838(e);  // count 600
}

EntityBase* CastEntity3DC38C(EntityBase* e);  // 0x71003DC38C
EntityBase* FindCastEntity3D9CE0(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity3D9CE0RK8ParamSetP11EntityWorld");  // 0x71003D9CE0

// 0x71003D9CE0
EntityBase* FindCastEntity3D9CE0(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x71A1C997);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 600
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 600
        return CastEntity3DC38C(nullptr);  // cold
    return CastEntity3DC38C(e);  // count 600
}


EntityBase* FindCastTypedEntity(const ParamSet& params, EntityWorld* world)
    __asm__("_Z25FindCastTypedEntity678FB8RK8ParamSetP11EntityWorld");  // 0x7100678FB8

// like FindCastEntity7142E0 with the type id checked after the cast
// (M: the key lookup selects the default with csel, as in the gen_params loaders; the original spills
// the cast entity to the stack instead of x19)
// 0x7100678FB8
EntityBase* FindCastTypedEntity(const ParamSet& params, EntityWorld* world) {
    u32 handle = params.GetSel(0x81519976);
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return nullptr;
    e = CastEntity714480(e);
    if (!e || e->GetTypeId() != 0x81519976)
        return nullptr;
    return e;
}

EntityBase* FindTypedEntity(const ParamSet* params, EntityWorld* world)
    __asm__("_Z21FindTypedEntity7DF2C8RK8ParamSetP11EntityWorld");  // 0x71007DF2C8

// the entity named under its own type id, if it has that type
// 0x71007DF2C8
EntityBase* FindTypedEntity(const ParamSet* params, EntityWorld* world) {  // hot
    return ParamTypedEntity<0xF29B7124>(params, world);  // inline ParamTypedEntity
}

EntityBase* CastEntity123F1B4(EntityBase* e) __asm__("Fn_710123F1B4");  // 0x710123F1B4
EntityBase* FindCastEntity8B35D4(const ParamSet* params, EntityWorld* world)
    __asm__("_Z20FindCastEntity8B35D4RK8ParamSetP11EntityWorld");  // 0x71008B35D4

// M: as FindCastEntity7142E0
// 0x71008B35D4
EntityBase* FindCastEntity8B35D4(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0xC0FAA875);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 600
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 600
        return CastEntity123F1B4(nullptr);  // cold
    return CastEntity123F1B4(e);  // count 600
}

// Hand-written forms of three lifted lookups (the form of ParamCastEntityB32BF0).

EntityBase* CastEntity71AAFC(EntityBase* e) __asm__("_Z16CastEntity71AAFCP10EntityBase");
EntityBase* ParamCastEntity2701EC(const ParamSet* params, EntityWorld* world);  // 0x71002701EC

// 0x71002701EC
EntityBase* ParamCastEntity2701EC(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x6027B2CE);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 10
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 10
        return CastEntity71AAFC(nullptr);  // cold
    return CastEntity71AAFC(e);  // count 10
}

EntityBase* CastEntity784AC8(EntityBase* e) __asm__("Fn_7100784AC8");
EntityBase* ParamCastEntity704E14(const ParamSet* params, EntityWorld* world);  // 0x7100704E14

// 0x7100704E14
EntityBase* ParamCastEntity704E14(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x1A4117AB);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 10
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 10
        return CastEntity784AC8(nullptr);  // cold
    return CastEntity784AC8(e);  // count 10
}

EntityBase* CastEntityA80354(EntityBase* e) __asm__("Fn_7100A80354");
EntityBase* ParamCastEntityA80228(const ParamSet* params, EntityWorld* world);  // 0x7100A80228

// 0x7100A80228
EntityBase* ParamCastEntityA80228(const ParamSet* params, EntityWorld* world) {  // hot
    u32 handle = params->GetCounted(0x65EF65FA);  // inline GetCounted
    if (handle == 0xFFFFFFFF)
        return nullptr;  // count 1000
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;  // count 10
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)  // count 10
        return CastEntityA80354(nullptr);  // cold
    return CastEntityA80354(e);  // count 10
}
