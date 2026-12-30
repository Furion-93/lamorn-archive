// Gives the body of an entity the velocity that brings it to a position in one step of the physics. Names are guesses.
#include "game/EntityWorld.h"
#include "math/Near.h"
#include "math/Types.h"
#include "physics/Physics.h"

void MoveBodyTo(EntityBase* e, EntityWorld* world, const Vec3* p)
    __asm__("_Z17SetRecordLocalPosP10EntityBaseP11EntityWorldPK7RecPos3");  // 0x71003A3E88

// 0x71003A3E88
[[gnu::cold]] void MoveBodyTo(EntityBase* e, EntityWorld* world, const Vec3* p) {  // hot 100
    phys::World* physics = world->GetPhysics();
    if (!physics)
        return;
    phys::Body* body = physics->Find(e->mLinkHandle);
    if (!body)
        return;
    f32 ox = (f32)(body->mNow.mPos[0] - body->mNow.mOrigin[0]);
    asm("" : "+w"(ox));  // count 110
    f32 oy = (f32)(body->mNow.mPos[1] - body->mNow.mOrigin[1]);
    f32 oz = (f32)(body->mNow.mPos[2] - body->mNow.mOrigin[2]);
    f32 dx = p->x - ox;
    f32 dz = p->z - oz;
    f32 dy = p->y - oy;
    f32 inv = 1.0f / physics->mStepTime;
    f32 x = dx * inv;
    f32 y = dy * inv;
    f32 z = dz * inv;
    if (IsNear(body->mNow.mVelocity.x, x, kFloatEpsilon)) {
        if (IsNear(body->mNow.mVelocity.y, y, kFloatEpsilon)) {  // cold
            if (IsNear(body->mNow.mVelocity.z, z, kFloatEpsilon))  // cold
                return;  // warm 1
        }
    }
    body->mNow.mVelocity.x = x;
    body->mNow.mVelocity.y = y;
    body->mNow.mVelocity.z = z;
    body->mNow.mChanged |= phys::MotionState::kVelocity;
}

// --- the same by a push, which goes by the mass of the body
void PushBodyTo(EntityBase* e, EntityWorld* world, const Vec3* p)
    __asm__("_Z21AddRecordMotion22DA8CP10EntityBaseP11EntityWorldPK7RecPos3");  // 0x710022DA8C

// 0x710022DA8C
void PushBodyTo(EntityBase* e, EntityWorld* world, const Vec3* p) {
    phys::World* physics = world->GetPhysics();
    if (!physics)
        return;
    phys::Body* body = physics->Find(e->mLinkHandle);
    if (!body)
        return;
    const f64 *at = body->mNow.mPos, *origin = body->mNow.mOrigin;
    f64 qx = at[0] - origin[0], qy = at[1] - origin[1], qz = at[2] - origin[2];
    f32 ox = (f32)qx, oy = (f32)qy, oz = (f32)qz;
    f32 dx = p->x - ox;
    f32 dy = p->y - oy;
    f32 dz = p->z - oz;
    f32 scale = body->mNow.mMass;
    dx = dx * scale;
    dy = dy * scale;
    dz = dz * scale;
    f32 inv = 1.0f / physics->mStepTime;
    f32 x = dx * inv;
    f32 y = dy * inv;
    f32 z = dz * inv;
    if (__builtin_fabsf(x) < kFloatEpsilon && __builtin_fabsf(y) < kFloatEpsilon &&
        __builtin_fabsf(z) < kFloatEpsilon)
        return;
    body->mNow.mPush.x += x;
    body->mNow.mPush.y += y;
    body->mNow.mPush.z += z;
    body->mNow.mChanged |= phys::MotionState::kPush;
}
