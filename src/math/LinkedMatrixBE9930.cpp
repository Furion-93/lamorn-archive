// Where the body of another entity is, as a matrix: after the last step, or with t > 0 where its mover will have it
// then. The owner's stored matrix when there is no such body. Names are guesses.
#include "game/EntityWorld.h"
#include "physics/Physics.h"

static constexpr u32 kNoIndex = 0xFFFFFFFF;

phys::Matrix MatrixOfPose(const phys::Pose* pose) __asm__("_Z16PoseMatrixE05BB0PK10PoseE05BB0");  // 0x7100E05BB0

phys::Body* FindBodyOf(EntityWorld* world, void* params, u32 index) __asm__("Fn_710058CB20");  // 0x710058CB20

struct MatrixOwner {
    u8 _00[0xC0];
    phys::Matrix mMatrix;  // 0xC0
    u8 _F0[0x13C - 0xF0];
    u32 mEntity;  // 0x13C, handle
};

phys::Matrix GetLinkedMatrix(MatrixOwner* self, EntityWorld* world, f32 t) __asm__("fn_7100BE9930");

// 0x7100BE9930
[[gnu::cold]] phys::Matrix GetLinkedMatrix(MatrixOwner* self, EntityWorld* world, f32 t) {  // hot
    phys::Matrix r = self->mMatrix;
    u32 handle = self->mEntity;
    if (handle == kNullHandle)
        return r;
    EntityBase* e = EntityAt(world, handle);
    if (!IsAliveAs(e, handle))
        return r;  // warm 300
    if (!e->mEntity)
        return r;
    phys::Body* body = FindBodyOf(world, e->mEntity, kNoIndex);  // warm 300
    if (!body)                                                     // warm 300
        return r;
    if (!(t > 0.0f)) {        // warm 300
        r = GetMatrix(body);  // warm 300
        return r;             // warm 300
    }
    phys::World* physics = world->GetPhysics();  // warm 300
    if (!physics) {                          // warm 300
        CreatePhysics(world);                // cold
        physics = world->GetPhysics();           // cold
    }
    phys::BodyMover::Result next = PredictPose(body, physics, t);  // warm 300
    r = MatrixOfPose(&next.mPose);                                 // warm 300
    return r;
}
