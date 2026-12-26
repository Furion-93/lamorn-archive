// The entity that another entity links to: the owner's handle names an entity, whose own handle names the
// result when that is alive and of the expected type (as LinkedOfType5C23D0.cpp). Names are guesses.
#include "game/EntityWorld.h"

EntityBase* LinkedOfType8C2710(const u8* self, EntityWorld* world) __asm__("Fn_71008C2710");
// 0x71008C2710
EntityBase* LinkedOfType8C2710(const u8* self, EntityWorld* world) {
    u32 id = *(const u32*)(self + 0x18);
    EntityEntry* entries = world->mEntries;
    EntityBase* e = entries[id & 0x1FFFF].mEntity;
    (void)e->GetTypeId();
    u32 handle = *(u32*)((u8*)e + 0xD8);
    if (handle == 0xFFFFFFFF)
        goto none;  // cold
    e = entries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        goto none;  // cold
    if (e->GetTypeId() != 0x02C9D30B)
        goto none;  // cold
    return e;
none:
    return nullptr;  // cold
}

EntityBase* LinkedOfType345B84(const u8* self, EntityWorld* world) __asm__("Fn_7100345B84");
// 0x7100345B84
EntityBase* LinkedOfType345B84(const u8* self, EntityWorld* world) {
    u32 id = *(const u32*)(self + 0x18);
    EntityEntry* entries = world->mEntries;
    EntityBase* e = entries[id & 0x1FFFF].mEntity;
    (void)e->GetTypeId();
    u32 handle = *(u32*)((u8*)e + 0xDC);
    if (handle == 0xFFFFFFFF)
        goto none;  // cold
    e = entries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        goto none;  // cold
    if (e->GetTypeId() != 0xD0368513)
        goto none;  // cold
    return e;
none:
    return nullptr;  // cold
}

EntityBase* LinkedOfType59A894(const u8* self, EntityWorld* world) __asm__("Fn_710059A894");
// 0x710059A894
EntityBase* LinkedOfType59A894(const u8* self, EntityWorld* world) {
    u32 id = *(const u32*)(self + 0x18);
    EntityEntry* entries = world->mEntries;
    EntityBase* e = entries[id & 0x1FFFF].mEntity;
    (void)e->GetTypeId();
    u32 handle = *(u32*)((u8*)e + 0xE8);
    if (handle == 0xFFFFFFFF)
        goto none;  // cold
    e = entries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        goto none;  // cold
    if (e->GetTypeId() != 0x49ECFCA2)
        goto none;  // cold
    return e;
none:
    return nullptr;  // cold
}

EntityBase* LinkedOfType758CCC(const u8* self, EntityWorld* world) __asm__("Fn_7100758CCC");
// 0x7100758CCC
EntityBase* LinkedOfType758CCC(const u8* self, EntityWorld* world) {
    u32 id = *(const u32*)(self + 0x18);
    EntityEntry* entries = world->mEntries;
    EntityBase* e = entries[id & 0x1FFFF].mEntity;
    (void)e->GetTypeId();
    u32 handle = *(u32*)((u8*)e + 0xC8);
    if (handle == 0xFFFFFFFF)
        goto none;  // cold
    e = entries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        goto none;  // cold
    if (e->GetTypeId() != 0xBCA078F7)
        goto none;  // cold
    return e;
none:
    return nullptr;  // cold
}

EntityBase* LinkedOfType9BADE8(const u8* self, EntityWorld* world) __asm__("Fn_71009BADE8");
// 0x71009BADE8
EntityBase* LinkedOfType9BADE8(const u8* self, EntityWorld* world) {
    u32 id = *(const u32*)(self + 0x24);
    EntityEntry* entries = world->mEntries;
    EntityBase* e = entries[id & 0x1FFFF].mEntity;
    (void)e->GetTypeId();
    u32 handle = *(u32*)((u8*)e + 0xD8);
    if (handle == 0xFFFFFFFF)
        goto none;  // cold
    e = entries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        goto none;  // cold
    if (e->GetTypeId() != 0x02C9D30B)
        goto none;  // cold
    return e;
none:
    return nullptr;  // cold
}

EntityBase* LinkedOfTypeB44BD0(const u8* self, EntityWorld* world) __asm__("Fn_7100B44BD0");
// 0x7100B44BD0
EntityBase* LinkedOfTypeB44BD0(const u8* self, EntityWorld* world) {
    u32 id = *(const u32*)(self + 0x18);
    EntityEntry* entries = world->mEntries;
    EntityBase* e = entries[id & 0x1FFFF].mEntity;
    (void)e->GetTypeId();
    u32 handle = *(u32*)((u8*)e + 0xD8);
    if (handle == 0xFFFFFFFF)
        goto none;  // cold
    e = entries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        goto none;  // cold
    if (e->GetTypeId() != 0x02C9D30B)
        goto none;  // cold
    return e;
none:
    return nullptr;  // cold
}

EntityBase* LinkedOfType10CE59C(const u8* self, EntityWorld* world) __asm__("Fn_71010CE59C");
// 0x71010CE59C
EntityBase* LinkedOfType10CE59C(const u8* self, EntityWorld* world) {
    u32 id = *(const u32*)(self + 0x18);
    EntityEntry* entries = world->mEntries;
    EntityBase* e = entries[id & 0x1FFFF].mEntity;
    (void)e->GetTypeId();
    u32 handle = *(u32*)((u8*)e + 0xD8);
    if (handle == 0xFFFFFFFF)
        goto none;  // cold
    e = entries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        goto none;  // cold
    if (e->GetTypeId() != 0x02C9D30B)
        goto none;  // cold
    return e;
none:
    return nullptr;  // cold
}

EntityBase* LinkedOfType12D8914(const u8* self, EntityWorld* world) __asm__("Fn_71012D8914");
// 0x71012D8914
EntityBase* LinkedOfType12D8914(const u8* self, EntityWorld* world) {
    u32 id = *(const u32*)(self + 0x24);
    EntityEntry* entries = world->mEntries;
    EntityBase* e = entries[id & 0x1FFFF].mEntity;
    (void)e->GetTypeId();
    u32 handle = *(u32*)((u8*)e + 0xE0);
    if (handle == 0xFFFFFFFF)
        goto none;  // cold
    e = entries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        goto none;  // cold
    if (e->GetTypeId() != 0x21C57D2B)
        goto none;  // cold
    return e;
none:
    return nullptr;  // cold
}
