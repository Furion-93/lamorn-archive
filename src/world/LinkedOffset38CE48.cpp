// Where the thing is that the bike boost follows (its caller is the bike's boost, AimLinked38BB24.cpp): the position of
// the entity itself, or that of the body of another entity, now or for t > 0 where its mover will have it. Then the way
// from the entity to the point that a target component (type 0xCEAFD99C) gives is added. Names are guesses.
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};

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

struct LinkedEntity {
    u8 _00[0x18];
    u32 mId;    // 0x18
    u8 mFlags;  // 0x1C, bits 1..2: 2 = alive
    u8 _1D[3];
    void* mParams;  // 0x20
};

struct LinkedEntry {
    LinkedEntity* mEntity;
    u64 mUnk08;
};

struct LinkedWorld {
    u8 _00[0x570160];
    LinkedEntry mSlots[(0x6F02B8 - 0x570160) / 16];  // 0x570160
    u8 _6F02B0[8];
    void* mPhysics;  // 0x6F02B8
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

Body* FindBodyOf(LinkedWorld* world, void* component, u32 index) __asm__("Fn_710058CB20");
void CreatePhysics(LinkedWorld* world) __asm__("Fn_710017316C");
// asks the mover of the body
NextPose PredictPose(Body* body, void* physics, f32 t) __asm__("_ZN11OwnerE060787ForwardEPv");
Vec3 GetTargetPoint(TargetComponent* target, LinkedWorld* world, u32 index) __asm__("Fn_71001A5334");

Vec3 GetFollowedPoint(FollowComponent* self, LinkedWorld* world, u32 index, f32 t) __asm__("fn_710038CE48");

[[gnu::always_inline]] static inline LinkedEntity* FindAlive(LinkedWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    LinkedEntity* e = world->mSlots[handle & 0x1FFFF].mEntity;
    if (!e || e->mId != handle || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

// 0x710038CE48
Vec3 GetFollowedPoint(FollowComponent* self, LinkedWorld* world, u32 index, f32 t) {
    Vec3 pos = self->mEntity->mTransform->mPos;
    if (LinkedEntity* e = FindAlive(world, self->mBodyEntity)) {
        if (e->mParams) {
            if (Body* body = FindBodyOf(world, e->mParams, 0xFFFFFFFF)) {  // cold
                if (!(t > 0.0f)) {                                         // cold
                    f64 dx = body->mPos[0] - body->mOrigin[0];
                    f64 dy = body->mPos[1] - body->mOrigin[1];
                    f64 dz = body->mPos[2] - body->mOrigin[2];
                    pos = {(f32)dx, (f32)dy, (f32)dz};
                } else {
                    void* physics = world->mPhysics;
                    if (!physics) {
                        CreatePhysics(world);       // cold
                        physics = world->mPhysics;  // cold
                    }
                    pos = PredictPose(body, physics, t).mPos;
                }
            }
        }
    }
    if (LinkedEntity* e = FindAlive(world, self->mTarget)) {
        auto* target = (TargetComponent*)e;
        if (target->TypeId() == 0xCEAFD99C) {
            Vec3 r = GetTargetPoint(target, world, index);
            const Vec3& base = self->mEntity->mTransform->mPos;
            Vec3 d = {r.x - base.x, r.y - base.y, r.z - base.z};
            pos = {pos.x + d.x, pos.y + d.y, pos.z + d.z};
        }
    }
    return pos;
}
