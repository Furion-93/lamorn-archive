// Stops the body of the character that an object refers to: phys::Body::Stop, written out. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Near.h"
#include "math/Types.h"
#include "physics/Physics.h"

static const f32 kEps = kFloatEpsilon;  // FLT_EPSILON

struct MotionOwner {
    u8 _00[0xC8];
    u32 mTarget;  // 0xC8

    void ResetTargetMotion(EntityWorld* world) __asm__(
        "_ZN17MotionOwner53440817ResetTargetMotionEP11EntityWorld");  // 0x7100534408
};

// 0x7100534408
void MotionOwner::ResetTargetMotion(EntityWorld* world) {
    EntityBase* e = FindTypedEntityOnce(world, mTarget, kTypeCharacterPhysics);
    phys::World* physics = world->GetPhysics();
    if (!physics)
        return;
    u32 link = e->mLinkHandle;
    if (link == kNullHandle)
        return;
    phys::Body* body = physics->mBodies[BodySlotOf(link)];
    if (!body || body->mHandle != link)
        return;
    body->mNow.ClearForces();
    const phys::Vec3& velocity = body->mNow.mVelocity;
    if (!(__builtin_fabsf(velocity.x) < kEps) || !(__builtin_fabsf(velocity.y) < kEps) ||  // warm 50
        !(__builtin_fabsf(velocity.z) < kEps)) {  // warm 50
        __builtin_memset(&body->mNow.mVelocity, 0, sizeof(Vec3));  // warm 955
        body->mNow.mChanged |= phys::MotionState::kVelocity;  // warm 955
    }
    if (!IsSmall(body->mNow.mSpin, kEps)) {
        __builtin_memset(&body->mNow.mSpin, 0, sizeof(Vec3));  // warm 5
        body->mNow.mChanged |= phys::MotionState::kSpin;  // warm 5
    }
}
