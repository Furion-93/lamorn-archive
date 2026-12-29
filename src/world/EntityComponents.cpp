// Finding an entity through another entity's ParamSet or through a handle
// member. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Directions.h"
#include "math/Types.h"
#include "unk/ParamSet.h"

EntityBase* FindComponent6AD190(EntityWorld* world, u32 handle);         // 0x71006AD190
EntityBase* FindComponent692790(EntityWorld* world, u32 handle);         // 0x7100692790
EntityBase* FindComponent(EntityWorld* world, const u32* handle)
    __asm__("_Z19FindComponent368B40P11EntityWorldPKj");  // 0x7100368B40

// 0x71006AD190
EntityBase* FindComponent6AD190(EntityWorld* world, u32 handle) {
    if (handle != kNullHandle) {
        if (EntityBase* e = FindAliveEntity(world, handle))
            return FindTypedEntityOnce(world, e->mParams->Get(kTypePlayer), kTypePlayer);
    }
    return nullptr;
}

// 0x7100692790
EntityBase* FindComponent692790(EntityWorld* world, u32 handle) {
    if (handle != kNullHandle) {
        if (EntityBase* e = FindAliveEntity(world, handle))
            return FindTypedEntityOnce(world, e->mParams->Get(kTypePlayer), kTypePlayer);
    }
    return nullptr;
}

// 0x7100368B40
EntityBase* FindComponent(EntityWorld* world, const u32* handle) {
    u32 h = *handle;
    if (h != kNullHandle) {
        EntityBase* e = FindAliveEntity(world, h);
        if (e && e->mParams)
            return FindTypedEntity(world, e->mParams->Get(kTypeScannable), kTypeScannable);
    }
    return nullptr;
}

struct ComponentRef {
    u8 mUnk00[0xBC];
    u32 mOwner;  // 0xBC

    EntityBase* Find(EntityWorld* world) __asm__("_ZN18ComponentRef6C09A44FindEP11EntityWorld");  // 0x71006C09A4
};

// 0x71006C09A4
EntityBase* ComponentRef::Find(EntityWorld* world) {
    u32 h = mOwner;
    if (h != kNullHandle) {
        EntityBase* e = FindAliveEntity(world, h);
        if (e && e->mParams)
            return FindTypedEntity(world, e->mParams->Get(kTypeProjectile), kTypeProjectile);
    }
    return nullptr;
}

// returned in s0-s2

// a component of type kTypePlayerLocomotion
struct VectorComponent {
    u8 _000[0x598];
    Vec3 mVectorA;  // 0x598
    u8 _5A4[0x67C - 0x5A4];
    Vec3 mVectorB;  // 0x67C
};

struct Query : ParamUser {
    u8 mUnk28[0x578 - 0x28];
    Vec3 mCached;  // 0x578
    u8 mUnk584[0x5BC - 0x584];
    bool mUseCached;  // 0x5BC

    Vec3 GetValue(EntityWorld* world) __asm__("_ZN11Query6F631C8GetValueEP11EntityWorld");  // 0x71006F631C
};

// 0x71006F631C
Vec3 Query::GetValue(EntityWorld* world) {
    if (mUseCached)
        return mCached;
    EntityBase* e = FindTypedEntity(world, mParams->Get(kTypePlayerLocomotion), kTypePlayerLocomotion);
    return e ? ((const VectorComponent*)e)->mVectorA : Vec3{0.0f, 0.0f, 0.0f};
}

Vec3 QueryValue(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16QueryValue447820RK8ParamSetP11EntityWorld");  // 0x7100447820

// 0x7100447820
Vec3 QueryValue(const ParamSet& params, EntityWorld* world) {
    EntityBase* e = FindTypedEntity(world, params.Get(kTypePlayerLocomotion), kTypePlayerLocomotion);
    return *(e ? &((const VectorComponent*)e)->mVectorB : &kZero);
}

u32* FindLinkedRecord(const ParamUser* user, EntityWorld* world)
    __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");  // 0x7100666548

// 0x7100666548 (the same body as FindLinkedRecord, 0x71001A9FD0)
u32* FindLinkedRecord(const ParamUser* user, EntityWorld* world) {
    u32 handle = user->mParams->Get(kTypeCharacterPhysics);
    if (handle != kNullHandle) {
        EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
        if (e && e->mHandle == handle && IsAlive(e) && e->GetTypeId() == kTypeCharacterPhysics &&
            e->GetTypeId() == kTypeCharacterPhysics && world->mRecords) {
            u32 link = e->mLinkHandle;
            if (link != kNullHandle) {
                u32* rec = world->mRecords->mRecords[RecordSlotOf(link)];
                if (rec && *rec == link)
                    return rec;
            }
        }
    }
    return nullptr;
}
