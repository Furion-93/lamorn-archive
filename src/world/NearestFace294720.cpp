// What a body runs into: the surface of the contact, among those of the last step, whose normal points against the
// body's velocity the most. The push counts too, as the velocity it gives a body of this mass. The empty surface when
// the body is gone or touches nothing. Names are guesses.
#include "game/EntityWorld.h"
#include "math/Numbers.h"
#include "physics/Physics.h"
#include "util/Product.h"

using namespace phys;

Surface GetSurfaceMovedInto(EntityWorld* world, const u32* handle) __asm__("fn_7100294720");

// 0x7100294720
Surface GetSurfaceMovedInto(EntityWorld* world, const u32* handle) {
    World* physics = world->GetPhysics();
    if (!physics) {
        CreatePhysics(world);       // cold
        physics = world->GetPhysics();  // cold
    }
    Body* body = physics->Find(*handle);
    if (body && body->mNow.mHits.mContacts.mCount != 0) {
        const MotionState& motion = body->mNow;
        f32 perMass = 1.0f / motion.mMass;
        f32 x = Product(perMass, motion.mPush.x) + motion.mVelocity.x;
        f32 y = Product(perMass, motion.mPush.y) + motion.mVelocity.y;
        f32 z = Product(perMass, motion.mPush.z) + motion.mVelocity.z;
        f32 lowest = kMaxFloat;
        ContactPair* found = nullptr;
        ContactPair* pair = body->mNow.mHits.mContacts.mData;
        for (s32 i = 0; i < motion.mHits.mContacts.mCount; i++, pair++) {
            Contact* other = pair->mSides[0].mEntity != body->mEntity ? &pair->mSides[0] : &pair->mSides[1];
            f32 along = x * other->mNormal.x + y * other->mNormal.y + z * other->mNormal.z;
            if (along < lowest) {
                lowest = along;
                found = pair;
            }
        }
        if (found) {
            Contact* other = found->mSides[0].mEntity != body->mEntity ? &found->mSides[0] : &found->mSides[1];
            return other->mSurface;
        }
    }
    u32 none = kNoSurface.mType;
    return {none, none, none, 0, 0};
}
