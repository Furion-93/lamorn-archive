// Takes the vertical part out of the push that the body of a tracked character gets, and counts a timer down to zero.
// Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/MinMax.h"
#include "math/Near.h"
#include "math/Types.h"
#include "physics/Physics.h"

static inline phys::Body* FindBody(EntityWorld* world, const EntityBase* e) {
    phys::World* physics = world->GetPhysics();
    if (physics == nullptr)
        return nullptr;
    return physics->Find(e->mLinkHandle);
}

static inline bool Near(const phys::Vec3& a, const phys::Vec3& b) {
    const f32 eps = kFloatEpsilon;
    return IsNear(a, b, eps);
}

struct Self {
    void Update(EntityWorld* world, f32 dt) __asm__("_ZN11Self13617C86UpdateEP11EntityWorldf");

    u8 unk00[0xE0];
    u32 mTracked;  // 0xE0
    u8 unkE4[0x20C - 0xE4];
    f32 mTimer;  // 0x20C
};

// 0x71013617C8
void Self::Update(EntityWorld* world, f32 dt) {  // hot 1
    EntityBase* e = FindTypedEntityOnce(world, mTracked, kTypeCharacterPhysics);
    phys::Body* body = FindBody(world, e);
    if (body != nullptr) {
        phys::Vec3 flat = {body->mNow.mPush.x, 0.0f, body->mNow.mPush.z};
        if (!Near(body->mNow.mPush, flat)) {
            body->mNow.mPush = flat;
            body->mNow.mChanged |= phys::MotionState::kPush;
        }
    }
    f32 t = mTimer - dt;
    mTimer = Max(0.0f, t);
}
