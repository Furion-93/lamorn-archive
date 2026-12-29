// The component of an entity that has a class and also the type of that id, null when there is none (most entities have
// none). Names are guesses.
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "ui/ComponentLinks.h"

struct ComponentOwner {
    u8 _00[0x20];
    const EntityInfo* mEntity;  // 0x20
};

EntityBase* FindMoverSibling(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_710051C7F4");
// 0x710051C7F4
EntityBase* FindMoverSibling(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindRareSiblingOfClass(entity, kMoverClass);  // inline FindRareSiblingOfClass
    if (id != kNullHandle) {
        EntityBase* e = world->mEntries[SlotOf(id)].mEntity;
        if (e && e->mHandle == id && IsAlive(e) && ((EntityWithClass*)e)->GetClassType() == kMoverClass)
            return e;
    }
    return nullptr;
}

EntityBase* FindIndexedEntitySwitchSibling(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_7100F10A4C");
// 0x7100F10A4C
EntityBase* FindIndexedEntitySwitchSibling(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindRareSiblingOfClass(entity, kTypeIndexedEntitySwitch);  // inline FindRareSiblingOfClass
    if (id != kNullHandle) {
        EntityBase* e = world->mEntries[SlotOf(id)].mEntity;
        if (e && e->mHandle == id && IsAlive(e) && e->GetTypeId() == kTypeIndexedEntitySwitch)
            return e;
    }
    return nullptr;
}

EntityBase* FindProjectileSibling(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_71008EF6F0");
// 0x71008EF6F0
EntityBase* FindProjectileSibling(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindRareSiblingOfClass(entity, kProjectileClass);  // inline FindRareSiblingOfClass
    EntityBase* e;
    if (id == kNullHandle || !(e = world->mEntries[SlotOf(id)].mEntity) || e->mHandle != id || !IsAlive(e) ||  // cold
        ((EntityWithClass*)e)->GetClassType() != kProjectileClass)  // count 100
        e = nullptr;  // count 10
    return e;
}

EntityBase* FindColliderSibling2(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_71009DA484");
// 0x71009DA484
EntityBase* FindColliderSibling2(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindRareSiblingOfClass(entity, kColliderClass);  // inline FindRareSiblingOfClass
    EntityBase* e;
    if (id == kNullHandle || !(e = world->mEntries[SlotOf(id)].mEntity) || e->mHandle != id || !IsAlive(e) ||
        ((EntityWithClass*)e)->GetClassType() != kColliderClass)
        e = nullptr;
    return e;
}

EntityBase* FindHealthSibling(EntityWorld* world, const EntityInfo* entity) __asm__("Fn_7100F046E0");
// 0x7100F046E0
EntityBase* FindHealthSibling(EntityWorld* world, const EntityInfo* entity) {  // hot
    u32 id = FindRareSiblingOfClass(entity, kTypeHealth);  // inline FindRareSiblingOfClass
    if (id != kNullHandle) {
        EntityBase* e = world->mEntries[SlotOf(id)].mEntity;
        if (e && e->mHandle == id && IsAlive(e) && e->GetTypeId() == kTypeHealth &&
            IsActiveState(e->mFlags))
            return e;
    }
    return nullptr;
}

EntityBase* FindMoverSibling2(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_71009DAC18");
// 0x71009DAC18
EntityBase* FindMoverSibling2(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindRareSiblingOfClass(entity, kMoverClass);  // inline FindRareSiblingOfClass
    if (id != kNullHandle) {
        EntityBase* e = world->mEntries[SlotOf(id)].mEntity;
        if (e && e->mHandle == id && IsAlive(e) && ((EntityWithClass*)e)->GetClassType() == kMoverClass &&
            ((EntityWithClass*)e)->GetClassType() == kMoverClass)
            return e;
    }
    return nullptr;
}

EntityBase* FindColliderSibling(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_7100305FC0");
// 0x7100305FC0
EntityBase* FindColliderSibling(const EntityInfo* entity, EntityWorld* world) {  // hot
    constexpr u32 kType = kColliderClass;
    u32 id = FindRareSiblingOfClass(entity, kType);  // inline FindRareSiblingOfClass
    EntityBase* e;
    if (id == kNullHandle || !(e = world->mEntries[SlotOf(id)].mEntity) || e->mHandle != id || !IsAlive(e) ||
        ((EntityWithClass*)e)->GetClassType() != kType || ((EntityWithClass*)e)->GetClassType() != kType)
        e = nullptr;
    return e;
}

EntityBase* FindEmptyGroupSibling(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_71002E3940");
// 0x71002E3940
EntityBase* FindEmptyGroupSibling(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindMissingSiblingOfClass(entity, kTypeEmptyGroup);  // inline FindMissingSiblingOfClass
    if (id != kNullHandle) {  // cold
        EntityBase* e = world->mEntries[SlotOf(id)].mEntity;  // count 1
        if (e && e->mHandle == id && IsAlive(e) && e->GetTypeId() == kTypeEmptyGroup)  // cold
            return e;
    }
    return nullptr;  // count 600
}

EntityBase* FindAnimationPlayerSibling(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_7101017FDC");
// 0x7101017FDC
EntityBase* FindAnimationPlayerSibling(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindMissingSiblingOfClass(entity, kTypeAnimationPlayer);  // inline FindMissingSiblingOfClass
    EntityBase* e;
    if (id == kNullHandle || !(e = world->mEntries[SlotOf(id)].mEntity) || e->mHandle != id || !IsAlive(e) ||  // cold
        e->GetTypeId() != kTypeAnimationPlayer)  // count 1
        e = nullptr;  // count 1
    return e;
}

EntityBase* Cast735008(EntityBase* e) __asm__("Fn_7100735008");  // 0x7100735008
EntityBase* CastSibling734F4C(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_7100734F4C");
// 0x7100734F4C
EntityBase* CastSibling734F4C(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindMissingSiblingOfClass(entity, kTypeRoomVariable);  // inline FindMissingSiblingOfClass
    if (id == kNullHandle)  // count 10
        return nullptr;  // cold
    EntityBase* e = world->mEntries[SlotOf(id)].mEntity;  // cold
    if (!e || e->mHandle != id || !IsAlive(e))  // count 600
        return Cast735008(nullptr);  // cold
    return Cast735008(e);
}

EntityBase* CastEF9E3C(EntityBase* e) __asm__("Fn_7100EF9E3C");  // 0x7100EF9E3C
EntityBase* CastSibling017C34(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_7101017C34");
// 0x7101017C34
EntityBase* CastSibling017C34(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindMissingSiblingOfClass(entity, kTypeLinkedValueDriver);  // inline FindMissingSiblingOfClass
    if (id == kNullHandle)  // count 10
        return nullptr;  // cold
    EntityBase* e = world->mEntries[SlotOf(id)].mEntity;  // cold
    if (!e || e->mHandle != id || !IsAlive(e))  // count 600
        return CastEF9E3C(nullptr);  // cold
    return CastEF9E3C(e);
}

EntityBase* FindLiquidContactSibling(EntityWorld* world, const EntityInfo* entity)
    __asm__("_Z21FindParamEntity2EC940P11EntityWorldPK12Params2EC940");
// 0x71002EC940
EntityBase* FindLiquidContactSibling(EntityWorld* world, const EntityInfo* entity) {  // hot
    u32 id = FindRareSiblingOfClass(entity, kTypeLiquidContact);  // inline FindRareSiblingOfClass
    EntityBase* e;
    if (id == kNullHandle || !(e = world->mEntries[SlotOf(id)].mEntity) || e->mHandle != id || !IsAlive(e) ||
        e->GetTypeId() != kTypeLiquidContact)
        e = nullptr;
    return e;
}

EntityBase* FindProjectileSibling2(const EntityInfo* entity, EntityWorld* world)
    __asm__("_Z17ParamEntity9AD358PK12Params9AD358P11EntityWorld");
// 0x71009AD358
EntityBase* FindProjectileSibling2(const EntityInfo* entity, EntityWorld* world) {  // hot
    constexpr u32 kType = kProjectileClass;
    u32 id = FindRareSiblingOfClass(entity, kType);  // inline FindRareSiblingOfClass
    EntityBase* e;
    if (id == kNullHandle || !(e = world->mEntries[SlotOf(id)].mEntity) || e->mHandle != id || !IsAlive(e) ||
        ((EntityWithClass*)e)->GetClassType() != kType || ((EntityWithClass*)e)->GetClassType() != kType)  // count 50
        e = nullptr;  // count 50
    return e;
}
