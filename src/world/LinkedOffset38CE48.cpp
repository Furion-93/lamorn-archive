// Where the thing is that the bike boost follows (its caller is the bike's boost, AimLinked38BB24.cpp): the position of
// the entity itself, or that of the body of another entity, now or for t > 0 where its mover will have it. Then the way
// from the entity to the point that a target component (type kTypeTargetPoints) gives is added. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Types.h"

// a phys::Body (physics/Physics.h)
struct Body {
    u8 _00[0x28];
    f64 mPos[3];  // 0x28
    u8 _40[0x120 - 0x40];
    f64 mOrigin[3];  // 0x120
};

// phys::BodyMover::Result
struct NextPose {
    Vec3 mPos;
    f32 mRot[4];
    f32 mUnk1C[6];
};

struct TargetComponent {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 TypeId();
};

struct Transform {
    u8 _00[0x3C];
    Vec3 mPos;  // 0x3C
};

struct BaseEntity {
    u8 _00[0x38];
    Transform* mTransform;  // 0x38
};

struct FollowComponent {
    u8 _00[0x20];
    BaseEntity* mEntity;  // 0x20
    u8 _28[0x13C - 0x28];
    u32 mBodyEntity;  // 0x13C
    u32 mTarget;      // 0x140
};

Body* FindBodyOf(EntityWorld* world, void* component, u32 index) __asm__("Fn_710058CB20");
// asks the mover of the body
NextPose PredictPose(Body* body, void* physics, f32 t) __asm__("_ZN11OwnerE060787ForwardEPv");
Vec3 GetTargetPoint(TargetComponent* target, EntityWorld* world, u32 index) __asm__("Fn_71001A5334");

Vec3 GetFollowedPoint(FollowComponent* self, EntityWorld* world, u32 index, f32 t) __asm__("fn_710038CE48");

[[gnu::always_inline]] static inline EntityBase* FindAlive(EntityWorld* world, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    return FindAliveEntity(world, handle);
}

// 0x710038CE48
Vec3 GetFollowedPoint(FollowComponent* self, EntityWorld* world, u32 index, f32 t) {
    Vec3 pos = self->mEntity->mTransform->mPos;
    if (EntityBase* e = FindAlive(world, self->mBodyEntity)) {
        if (e->mParams) {
            if (Body* body = FindBodyOf(world, e->mParams, 0xFFFFFFFF)) {  // cold
                if (!(t > 0.0f)) {                                         // cold
                    f64 dx = body->mPos[0] - body->mOrigin[0];
                    f64 dy = body->mPos[1] - body->mOrigin[1];
                    f64 dz = body->mPos[2] - body->mOrigin[2];
                    pos = {(f32)dx, (f32)dy, (f32)dz};
                } else {
                    void* physics = world->GetPhysics();
                    if (!physics) {
                        CreatePhysics(world);       // cold
                        physics = world->GetPhysics();  // cold
                    }
                    pos = PredictPose(body, physics, t).mPos;
                }
            }
        }
    }
    if (EntityBase* e = FindAlive(world, self->mTarget)) {
        auto* target = (TargetComponent*)e;
        if (target->TypeId() == kTypeTargetPoints) {
            Vec3 r = GetTargetPoint(target, world, index);
            const Vec3& base = self->mEntity->mTransform->mPos;
            Vec3 d = {r.x - base.x, r.y - base.y, r.z - base.z};
            pos = {pos.x + d.x, pos.y + d.y, pos.z + d.z};
        }
    }
    return pos;
}
