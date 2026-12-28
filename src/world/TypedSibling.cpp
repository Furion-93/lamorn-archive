// The component of an entity that has a class and also the type of that id, null when there is none (most entities have
// none). Names are guesses.
#include "game/EntityWorld.h"
#include "ui/ComponentLinks.h"

struct ComponentOwner {
    u8 _00[0x20];
    const EntityInfo* mEntity;  // 0x20
};

EntityBase* TypedSibling51C7F4(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_710051C7F4");
// 0x710051C7F4
EntityBase* TypedSibling51C7F4(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindRareSiblingOfClass(entity, 0x0FBBDACD);  // inline FindRareSiblingOfClass
    if (id != kNullHandle) {
        EntityBase* e = world->mEntries[SlotOf(id)].mEntity;
        if (e && e->mHandle == id && IsAlive(e) && ((EntityTypeSlot18*)e)->GetTypeId18() == 0x0FBBDACD)
            return e;
    }
    return nullptr;
}

EntityBase* TypedSiblingF10A4C(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_7100F10A4C");
// 0x7100F10A4C
EntityBase* TypedSiblingF10A4C(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindRareSiblingOfClass(entity, 0xFFC315E1);  // inline FindRareSiblingOfClass
    if (id != kNullHandle) {
        EntityBase* e = world->mEntries[SlotOf(id)].mEntity;
        if (e && e->mHandle == id && IsAlive(e) && e->GetTypeId() == 0xFFC315E1)
            return e;
    }
    return nullptr;
}

EntityBase* TypedSibling8EF6F0(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_71008EF6F0");
// 0x71008EF6F0
EntityBase* TypedSibling8EF6F0(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindRareSiblingOfClass(entity, 0x49AD3E69);  // inline FindRareSiblingOfClass
    EntityBase* e;
    if (id == kNullHandle || !(e = world->mEntries[SlotOf(id)].mEntity) || e->mHandle != id || !IsAlive(e) ||  // cold
        ((EntityTypeSlot18*)e)->GetTypeId18() != 0x49AD3E69)  // count 100
        e = nullptr;  // count 10
    return e;
}

EntityBase* TypedSibling9DA484(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_71009DA484");
// 0x71009DA484
EntityBase* TypedSibling9DA484(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindRareSiblingOfClass(entity, 0x3F069BE4);  // inline FindRareSiblingOfClass
    EntityBase* e;
    if (id == kNullHandle || !(e = world->mEntries[SlotOf(id)].mEntity) || e->mHandle != id || !IsAlive(e) ||
        ((EntityTypeSlot18*)e)->GetTypeId18() != 0x3F069BE4)
        e = nullptr;
    return e;
}

EntityBase* TypedSiblingF046E0(EntityWorld* world, const EntityInfo* entity) __asm__("Fn_7100F046E0");
// 0x7100F046E0
EntityBase* TypedSiblingF046E0(EntityWorld* world, const EntityInfo* entity) {  // hot
    u32 id = FindRareSiblingOfClass(entity, 0xBDE4AB05);  // inline FindRareSiblingOfClass
    if (id != kNullHandle) {
        EntityBase* e = world->mEntries[SlotOf(id)].mEntity;
        if (e && e->mHandle == id && IsAlive(e) && e->GetTypeId() == 0xBDE4AB05 &&
            (e->mFlags & 0xF8) == 0xD8)
            return e;
    }
    return nullptr;
}

EntityBase* TypedSibling9DAC18(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_71009DAC18");
// 0x71009DAC18
EntityBase* TypedSibling9DAC18(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindRareSiblingOfClass(entity, 0x0FBBDACD);  // inline FindRareSiblingOfClass
    if (id != kNullHandle) {
        EntityBase* e = world->mEntries[SlotOf(id)].mEntity;
        if (e && e->mHandle == id && IsAlive(e) && ((EntityTypeSlot18*)e)->GetTypeId18() == 0x0FBBDACD &&
            ((EntityTypeSlot18*)e)->GetTypeId18() == 0x0FBBDACD)
            return e;
    }
    return nullptr;
}

EntityBase* TypedSibling305FC0(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_7100305FC0");
// 0x7100305FC0
EntityBase* TypedSibling305FC0(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindRareSiblingOfClass(entity, 0x3F069BE4);  // inline FindRareSiblingOfClass
    EntityBase* e;
    if (id == kNullHandle || !(e = world->mEntries[SlotOf(id)].mEntity) || e->mHandle != id || !IsAlive(e) ||
        ((EntityTypeSlot18*)e)->GetTypeId18() != 0x3F069BE4 || ((EntityTypeSlot18*)e)->GetTypeId18() != 0x3F069BE4)
        e = nullptr;
    return e;
}

EntityBase* TypedSibling2E3940(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_71002E3940");
// 0x71002E3940
EntityBase* TypedSibling2E3940(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindMissingSiblingOfClass(entity, 0xD645278A);  // inline FindMissingSiblingOfClass
    if (id != kNullHandle) {  // cold
        EntityBase* e = world->mEntries[SlotOf(id)].mEntity;  // count 1
        if (e && e->mHandle == id && IsAlive(e) && e->GetTypeId() == 0xD645278A)  // cold
            return e;
    }
    return nullptr;  // count 600
}

EntityBase* TypedSibling017FDC(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_7101017FDC");
// 0x7101017FDC
EntityBase* TypedSibling017FDC(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindMissingSiblingOfClass(entity, 0xB85D6790);  // inline FindMissingSiblingOfClass
    EntityBase* e;
    if (id == kNullHandle || !(e = world->mEntries[SlotOf(id)].mEntity) || e->mHandle != id || !IsAlive(e) ||  // cold
        e->GetTypeId() != 0xB85D6790)  // count 1
        e = nullptr;  // count 1
    return e;
}

EntityBase* Cast735008(EntityBase* e) __asm__("Fn_7100735008");  // 0x7100735008
EntityBase* CastSibling734F4C(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_7100734F4C");
// 0x7100734F4C
EntityBase* CastSibling734F4C(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindMissingSiblingOfClass(entity, 0xF05BC9C3);  // inline FindMissingSiblingOfClass
    if (id == kNullHandle)  // count 10
        return nullptr;  // cold
    EntityBase* e = world->mEntries[SlotOf(id)].mEntity;  // cold
    if (!e || e->mHandle != id || !IsAlive(e))  // count 600
        return Cast735008(nullptr);  // cold
    return Cast735008(e);
}

EntityBase* CastEF9E3C(EntityBase* e) __asm__("Fn_7100EF9E3C");  // 0x7101017CF0
EntityBase* CastSibling017C34(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_7101017C34");
// 0x7101017C34
EntityBase* CastSibling017C34(const EntityInfo* entity, EntityWorld* world) {  // hot
    u32 id = FindMissingSiblingOfClass(entity, 0xEB5B364D);  // inline FindMissingSiblingOfClass
    if (id == kNullHandle)  // count 10
        return nullptr;  // cold
    EntityBase* e = world->mEntries[SlotOf(id)].mEntity;  // cold
    if (!e || e->mHandle != id || !IsAlive(e))  // count 600
        return CastEF9E3C(nullptr);  // cold
    return CastEF9E3C(e);
}

EntityBase* TypedSibling2EC940(EntityWorld* world, const EntityInfo* entity)
    __asm__("_Z21FindParamEntity2EC940P11EntityWorldPK12Params2EC940");
// 0x71002EC940
EntityBase* TypedSibling2EC940(EntityWorld* world, const EntityInfo* entity) {  // hot
    u32 id = FindRareSiblingOfClass(entity, 0x3449A5DF);  // inline FindRareSiblingOfClass
    EntityBase* e;
    if (id == kNullHandle || !(e = world->mEntries[SlotOf(id)].mEntity) || e->mHandle != id || !IsAlive(e) ||
        e->GetTypeId() != 0x3449A5DF)
        e = nullptr;
    return e;
}

EntityBase* TypedSibling9AD358(const EntityInfo* entity, EntityWorld* world)
    __asm__("_Z17ParamEntity9AD358PK12Params9AD358P11EntityWorld");
// 0x71009AD358
EntityBase* TypedSibling9AD358(const EntityInfo* entity, EntityWorld* world) {  // hot
    constexpr u32 kType = 0x49AD3E69;
    u32 id = FindRareSiblingOfClass(entity, kType);  // inline FindRareSiblingOfClass
    EntityBase* e;
    if (id == kNullHandle || !(e = world->mEntries[SlotOf(id)].mEntity) || e->mHandle != id || !IsAlive(e) ||
        ((EntityTypeSlot18*)e)->GetTypeId18() != kType || ((EntityTypeSlot18*)e)->GetTypeId18() != kType)  // count 50
        e = nullptr;  // count 50
    return e;
}
