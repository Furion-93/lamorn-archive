// Where the thing is that the bike boost follows (its caller is the bike's boost, AimLinked38BB24.cpp): the position of
// the entity itself, or that of the body of another entity, now or for t > 0 where its mover will have it. Then the way
// from the entity to the point that a target component (type kTypeTargetPoints) gives is added. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "math/Types.h"
#include "math/VectorMath.h"
#include "physics/Physics.h"
#include "unk/ParamSet.h"
#include "world/EntityPlace.h"

static constexpr u32 kNoIndex = 0xFFFFFFFF;

struct FollowComponent : EntityComponent {
    u8 _28[0x13C - 0x28];
    u32 mBodyEntity;  // 0x13C
    u32 mTarget;      // 0x140
};

phys::Body* FindBodyOf(EntityWorld* world, void* component, u32 index) __asm__("Fn_710058CB20");
Vec3 GetTargetPoint(EntityBase* target, EntityWorld* world, u32 index) __asm__("Fn_71001A5334");

Vec3 GetFollowedPoint(FollowComponent* self, EntityWorld* world, u32 index, f32 t) __asm__("fn_710038CE48");

// 0x710038CE48
Vec3 GetFollowedPoint(FollowComponent* self, EntityWorld* world, u32 index, f32 t) {
    Vec3 pos = self->mEntity->mPlace->mPosition;
    if (EntityBase* e = FindLiveEntity(world, self->mBodyEntity)) {
        if (e->mParams) {
            if (phys::Body* body = FindBodyOf(world, e->mParams, kNoIndex)) {  // cold
                if (!(t > 0.0f)) {                                         // cold
                    f64 dx = body->mNow.mPos[0] - body->mNow.mOrigin[0];
                    f64 dy = body->mNow.mPos[1] - body->mNow.mOrigin[1];
                    f64 dz = body->mNow.mPos[2] - body->mNow.mOrigin[2];
                    pos = {(f32)dx, (f32)dy, (f32)dz};
                } else {
                    phys::World* physics = world->GetPhysics();
                    if (!physics) {
                        CreatePhysics(world);       // cold
                        physics = world->GetPhysics();  // cold
                    }
                    pos = (const Vec3&)PredictPose(body, physics, t).mPose.mPos;
                }
            }
        }
    }
    if (EntityBase* target = FindLiveEntity(world, self->mTarget)) {
        if (target->GetTypeId() == kTypeTargetPoints) {
            Vec3 r = GetTargetPoint(target, world, index);
            const Vec3& base = self->mEntity->mPlace->mPosition;
            Vec3 d = r - base;
            pos = pos + d;
        }
    }
    return pos;
}
