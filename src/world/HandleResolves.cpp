// Entities named by a handle member, checked against one type. Names are guesses.
#include "game/EntityWorld.h"
#include "util/Opaque.h"

struct HandleOwner6F704C {
    u8 mUnk00[0x5A0];
    u32 mHandle;  // 0x5A0

    EntityBase* Resolve(EntityWorld* world);  // 0x71006F704C
};

// 0x71006F704C
EntityBase* HandleOwner6F704C::Resolve(EntityWorld* world) {
    return FindTypedEntityOnce(world, mHandle, 0x3DA7DA05);  // cold
}

struct HandleOwner6B58DC {
    u8 mUnk00[0x80];
    u32 mHandle;  // 0x80

    EntityBase* Resolve(EntityWorld* world);  // 0x71006B58DC
};

// 0x71006B58DC
EntityBase* HandleOwner6B58DC::Resolve(EntityWorld* world) {
    return FindTypedEntityOnce(world, mHandle, 0x2095A979);  // cold
}

struct HandleOwner6B5574 {
    u8 mUnk00[0x54];
    u32 mHandle;  // 0x54

    EntityBase* Resolve(EntityWorld* world);  // 0x71006B5574
};

// 0x71006B5574
EntityBase* HandleOwner6B5574::Resolve(EntityWorld* world) {
    return FindTypedEntityOnce(world, mHandle, 0x949E5BBE);  // cold
}

struct HandleOwner69C474 {
    u8 mUnk00[0x6C];
    u32 mHandle;  // 0x6C

    EntityBase* Resolve(EntityWorld* world);  // 0x710069C474
};

// 0x710069C474
EntityBase* HandleOwner69C474::Resolve(EntityWorld* world) {
    return FindTypedEntityOnce(world, mHandle, 0xE5A0D665);  // cold
}

struct HandleOwner5D1A10 {
    u8 mUnk00[0xD8];
    u32 mHandle;  // 0xD8

    EntityBase* Resolve(EntityWorld* world);  // 0x71005D1A10
};

// 0x71005D1A10
EntityBase* HandleOwner5D1A10::Resolve(EntityWorld* world) {
    return FindTypedEntityOnce(world, mHandle, 0x02C9D30B);  // cold
}

struct HandleOwner59B7CC {
    u8 mUnk00[0xC4];
    u32 mHandle;  // 0xC4

    EntityBase* Resolve(EntityWorld* world);  // 0x710059B7CC
};

// 0x710059B7CC
EntityBase* HandleOwner59B7CC::Resolve(EntityWorld* world) {
    return FindTypedEntityOnce(world, mHandle, 0xCBA2FC47);  // cold
}

struct HandleOwner59A938 {
    u8 mUnk00[0xE4];
    u32 mHandle;  // 0xE4

    EntityBase* Resolve(EntityWorld* world);  // 0x710059A938
};

// 0x710059A938
EntityBase* HandleOwner59A938::Resolve(EntityWorld* world) {
    return FindTypedEntityOnce(world, mHandle, 0x8BB84EB1);  // cold
}

struct HandleOwner4D45F4 {
    u8 mUnk00[0x38];
    u32 mHandle;  // 0x38

    EntityBase* Resolve(EntityWorld* world);  // 0x71004D45F4
};

// 0x71004D45F4
EntityBase* HandleOwner4D45F4::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce18(world, mHandle, 0xE5F0B0FD);
}

struct HandleOwner3F578C {
    u8 mUnk00[0x68];
    u32 mHandle;  // 0x68

    EntityBase* Resolve(EntityWorld* world);  // 0x71003F578C
};

// 0x71003F578C
EntityBase* HandleOwner3F578C::Resolve(EntityWorld* world) {
    return FindTypedEntityOnce(world, mHandle, 0xD293B02F);  // cold
}

struct HandleOwner35704C {
    u8 mUnk00[0xE0];
    u32 mHandle;  // 0xE0

    EntityBase* Resolve(EntityWorld* world);  // 0x710035704C
};

// 0x710035704C
EntityBase* HandleOwner35704C::Resolve(EntityWorld* world) {
    return FindTypedEntityOnce(world, mHandle, 0x21C57D2B);  // cold
}

struct HandleOwner354BE4 {
    u8 mUnk00[0xC8];
    u32 mHandle;  // 0xC8

    EntityBase* Resolve(EntityWorld* world);  // 0x7100354BE4
};

// 0x7100354BE4
EntityBase* HandleOwner354BE4::Resolve(EntityWorld* world) {
    return FindTypedEntityOnce(world, mHandle, 0xBCA078F7);  // cold
}

struct HandleOwner6B6590 {
    u8 mUnk00[0x184];
    u32 mHandle;  // 0x184

    EntityBase* Resolve(EntityWorld* world);  // 0x71006B6590
};

// 0x71006B6590
EntityBase* HandleOwner6B6590::Resolve(EntityWorld* world) {
    return FindTypedEntityOnce(world, mHandle, 0x3984067F);
}

struct HandleOwner172AB0 {
    u8 mUnk00[0xDC];
    u32 mHandle;  // 0xDC

    EntityBase* Resolve(EntityWorld* world);  // 0x7100172AB0
};

// 0x7100172AB0
EntityBase* HandleOwner172AB0::Resolve(EntityWorld* world) {
    return FindTypedEntityOnce(world, mHandle, 0xD0368513);  // cold
}

struct WorldRef7F4634 {
    EntityWorld* mWorld;
};

struct HandleOwner7F4634 {
    u8 mUnk00[0x8];
    u32 mHandle;  // 0x8
};

EntityBase* ResolveAlive7F4634(const WorldRef7F4634* ref, const HandleOwner7F4634* owner);  // 0x71007F4634

// 0x71007F4634
EntityBase* ResolveAlive7F4634(const WorldRef7F4634* ref, const HandleOwner7F4634* owner) {
    u32 handle = owner->mHandle;
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = ref->mWorld->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2)
        e = nullptr;  // cold
    return e;
}

struct HandleOwner29D47C {
    u8 mUnk00[0xB8];
    u32 mHandle;  // 0xB8

    EntityBase* Resolve(EntityWorld* world);  // 0x710029D47C
};

// 0x710029D47C
EntityBase* HandleOwner29D47C::Resolve(EntityWorld* world) {
    return FindTypedEntityOnce(world, mHandle, 0xD0368513);  // cold
}

struct Linked357538 {
    u8 mUnk000[0x550];
    u8 mFlag550;  // 0x550
};

struct HandleOwner357538 {
    u8 mUnk00[0xB4];
    u32 mHandle;  // 0xB4
    u8 mUnkB8[0x218 - 0xB8];
    f32 mValueOn;   // 0x218
    f32 mValueOff;  // 0x21C

    f32 GetValue(EntityWorld* world);  // 0x7100357538
};

// one of two values, by the flag at +0x550 of the linked entity (type 0x228A335D)
// M: the two value blocks are placed the other way round.
// 0x7100357538
f32 HandleOwner357538::GetValue(EntityWorld* world) {  // hot
    u32 handle = mHandle;
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 || e->GetTypeId() != 0x228A335D)
        e = nullptr;
    const f32* p;
    if (!e || !reinterpret_cast<Linked357538*>(e)->mFlag550)
        p = Opaque(&mValueOff);
    else
        p = Opaque(&mValueOn);
    return *p;
}

struct HandleOwner1C4FC8 {
    u8 mUnk00[0x54];
    u32 mHandle;  // 0x54

    EntityBase* ResolveLink(EntityWorld* world);  // 0x71001C4FC8
};

// the entity linked from the owner's entity (its handle at +0x38), checked against one type
// 0x71001C4FC8
EntityBase* HandleOwner1C4FC8::ResolveLink(EntityWorld* world) {
    u32 handle = mHandle;
    EntityEntry* entries = world->mEntries;
    EntityBase* e = entries[handle & 0x1FFFF].mEntity;
    (void)e->GetTypeId();
    u32 link = *(u32*)((u8*)e + 0x38);
    if (link == 0xFFFFFFFF)
        goto none;  // cold
    e = entries[link & 0x1FFFF].mEntity;
    if (!e || e->mHandle != link || (e->mFlags & 6) != 2)
        goto none;  // cold
    if (e->GetTypeId() != 0xBC5EB9D5)
        goto none;  // cold
    return e;
none:
    return nullptr;  // cold
}

struct HandleOwner4760C0 {
    u8 mUnk00[0xB4];
    u32 mHandle;  // 0xB4

    EntityBase* ResolveLink(EntityWorld* world);  // 0x71004760C0
};

// as HandleOwner1C4FC8::ResolveLink with another type
// 0x71004760C0
EntityBase* HandleOwner4760C0::ResolveLink(EntityWorld* world) {
    u32 handle = mHandle;
    EntityEntry* entries = world->mEntries;
    EntityBase* e = entries[handle & 0x1FFFF].mEntity;
    (void)e->GetTypeId();
    u32 link = *(u32*)((u8*)e + 0x38);
    if (link == 0xFFFFFFFF)
        goto none;  // cold
    e = entries[link & 0x1FFFF].mEntity;
    if (!e || e->mHandle != link || (e->mFlags & 6) != 2)
        goto none;  // cold
    if (e->GetTypeId() != 0xC0366DC7)
        goto none;  // cold
    return e;
none:
    return nullptr;  // cold
}
