// Finding an entity through another entity's ParamSet (at +0x20 of the entity) or through a handle
// member. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

static inline const ParamSet* EntityParams(EntityBase* e) {
    return *(const ParamSet* const*)((const u8*)e + 0x20);
}

EntityBase* FindComponent6AD190(EntityWorld* world, u32 handle);         // 0x71006AD190
EntityBase* FindComponent692790(EntityWorld* world, u32 handle);         // 0x7100692790
EntityBase* FindComponent368B40(EntityWorld* world, const u32* handle);  // 0x7100368B40

// 0x71006AD190
EntityBase* FindComponent6AD190(EntityWorld* world, u32 handle) {
    if (handle != 0xFFFFFFFF) {
        if (EntityBase* e = FindAliveEntity(world, handle))
            return FindTypedEntityOnce(world, EntityParams(e)->Get(0x3FFFCCB4), 0x3FFFCCB4);
    }
    return nullptr;
}

// 0x7100692790
EntityBase* FindComponent692790(EntityWorld* world, u32 handle) {
    if (handle != 0xFFFFFFFF) {
        if (EntityBase* e = FindAliveEntity(world, handle))
            return FindTypedEntityOnce(world, EntityParams(e)->Get(0x3FFFCCB4), 0x3FFFCCB4);
    }
    return nullptr;
}

// 0x7100368B40
EntityBase* FindComponent368B40(EntityWorld* world, const u32* handle) {
    u32 h = *handle;
    if (h != 0xFFFFFFFF) {
        EntityBase* e = FindAliveEntity(world, h);
        if (e && EntityParams(e))
            return FindTypedEntity(world, EntityParams(e)->Get(0x157533DD), 0x157533DD);
    }
    return nullptr;
}

struct ComponentRef6C09A4 {
    u8 mUnk00[0xBC];
    u32 mOwner;  // 0xBC

    EntityBase* Find(EntityWorld* world);  // 0x71006C09A4
};

// 0x71006C09A4
EntityBase* ComponentRef6C09A4::Find(EntityWorld* world) {
    u32 h = mOwner;
    if (h != 0xFFFFFFFF) {
        EntityBase* e = FindAliveEntity(world, h);
        if (e && EntityParams(e))
            return FindTypedEntity(world, EntityParams(e)->Get(0xB692D28B), 0xB692D28B);
    }
    return nullptr;
}

// returned in s0-s2
struct EntityVec3 {
    f32 x, y, z;
};

struct Query6F631C : ParamUser {
    u8 mUnk28[0x578 - 0x28];
    EntityVec3 mCached;  // 0x578
    u8 mUnk584[0x5BC - 0x584];
    bool mUseCached;  // 0x5BC

    EntityVec3 GetValue(EntityWorld* world);  // 0x71006F631C
};

// 0x71006F631C
EntityVec3 Query6F631C::GetValue(EntityWorld* world) {
    if (mUseCached)
        return mCached;
    EntityBase* e = FindTypedEntity(world, mParams->Get(0x97EE0FEA), 0x97EE0FEA);
    return e ? *(const EntityVec3*)((const u8*)e + 0x598) : EntityVec3{0.0f, 0.0f, 0.0f};
}

extern const EntityVec3 kDefault13BFA7C;  // 0x71013BFA7C

EntityVec3 QueryValue(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16QueryValue447820RK8ParamSetP11EntityWorld");  // 0x7100447820

// 0x7100447820
EntityVec3 QueryValue(const ParamSet& params, EntityWorld* world) {
    EntityBase* e = FindTypedEntity(world, params.Get(0x97EE0FEA), 0x97EE0FEA);
    return *(e ? (const EntityVec3*)((const u8*)e + 0x67C) : &kDefault13BFA7C);
}

u32* FindLinkedRecord666548(const ParamUser* user, EntityWorld* world);  // 0x7100666548

// 0x7100666548 (the same body as FindLinkedRecord, 0x71001A9FD0)
u32* FindLinkedRecord666548(const ParamUser* user, EntityWorld* world) {
    u32 handle = user->mParams->Get(0x21C57D2B);
    if (handle != 0xFFFFFFFF) {
        EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
        if (e && e->mHandle == handle && (e->mFlags & 6) == 2 && e->GetTypeId() == 0x21C57D2B &&
            e->GetTypeId() == 0x21C57D2B && world->mRecords) {
            u32 link = e->mLinkHandle;
            if (link != 0xFFFFFFFF) {
                u32* rec = world->mRecords->mRecords[link & 0x7FF];
                if (rec && *rec == link)
                    return rec;
            }
        }
    }
    return nullptr;
}
