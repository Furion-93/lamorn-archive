// Whether there is floor under an entity: a sphere at its height above its position, a bit smaller than that height, is
// swept down by `distance` and touches something that one can stand on by its surface type or by its slope. Names are
// guesses.
#include "physics/Physics.h"

using namespace phys;

extern const f32 kRadiusPart __asm__("g_71013BE988");  // 0x71013BE988

struct GameWorld {
    u8 _000[0x6F02B8];
    World* mPhysics;  // 0x6F02B8
};
struct Transform {
    u8 _00[0x3C];
    Vec3 mPos;  // 0x3C
};
struct Params56D6E0 {
    u8 _00[0x38];
    Transform* mTransform;  // 0x38
};
struct Tuning56D6E0 {
    u8 _000[0xDA8];
    f32 mHeight;  // 0xDA8
};
struct Owner56D6E0 {
    u8 _000[0x20];
    Params56D6E0* mParams;  // 0x20
    u8 _028[0x30 - 0x28];
    Tuning56D6E0* mTuning;  // 0x30
    u8 _038[0xF98 - 0x38];
    u64 mBodyGroups;  // 0xF98
    u8 _FA0[0xFA8 - 0xFA0];
    u64 mCollidesWith;  // 0xFA8
};

void CreatePhysics(GameWorld* world) __asm__("Fn_710017316C");   // 0x710017316C
bool IsFlatEnough(const Vec3* normal) __asm__("Fn_710056D9D0");  // 0x710056D9D0, kMinFloorUp only

[[gnu::always_inline]] inline bool IsWalkable(const Contact* contact) {
    u32 type = contact->mSurface.mType;
    if (type == gSurfaceWalkable.mType)
        return true;
    if (type == gSurfaceNotWalkableA.mType || type == gSurfaceNotWalkableB.mType)
        return false;
    return contact->mNormal.y > kMinFloorUp;
}

bool SphereHit56D6E0(Owner56D6E0* owner, GameWorld* world, f32 distance) __asm__("fn_710056D6E0");

// 0x710056D6E0
bool SphereHit56D6E0(Owner56D6E0* owner, GameWorld* world, f32 distance) {  // hot
    TestSphere sphere;
    CastResult result;
    f32 height = owner->mTuning->mHeight;
    const Vec3& pos = owner->mParams->mTransform->mPos;
    f32 side = height * 0.0f;
    Vec3 center = {side + pos.x, height + pos.y, side + pos.z};
    f32 radius = height * kRadiusPart;
    World* physics = world->mPhysics;
    if (!physics) {
        CreatePhysics(world);       // cold
        physics = world->mPhysics;  // cold
    }
    sphere.Init(kNoHandle, center, radius);
    CastShape(physics, sphere.AsShape(), &kIdentity, owner->mCollidesWith, owner->mBodyGroups, kNoHandle, &kDown,
              &distance, &result);

    for (ContactPair* it = result.mContacts.begin(); it != result.mContacts.end(); ++it) {
        Contact* contact = &it->mSides[0];
        if (!(it->mSides[0].mEntity != kNoHandle))  // cold
            contact = &it->mSides[1];               // cold
        if (IsWalkable(contact) || IsFlatEnough(&contact->mNormal))
            return true;
    }
    return false;
}
