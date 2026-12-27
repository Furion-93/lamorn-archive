// Where the body of another entity is, as a matrix: after the last step, or with t > 0 where its mover will have it
// then. The owner's stored matrix when there is no such body. Names are guesses.
#include "physics/Physics.h"

phys::Matrix MatrixOfPose(const phys::Pose* pose) __asm__("_Z16PoseMatrixE05BB0PK10PoseE05BB0");  // 0x7100E05BB0
phys::Matrix GetMatrix(const phys::Body* body) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");           // 0x71001B7C1C
// asks the mover of the body
phys::BodyMover::Result PredictPose(phys::Body* body, phys::World* physics,
                                    f32 t) __asm__("_ZN11OwnerE060787ForwardEPv");  // 0x7100E06078

// an EntityBase, as this function reads it
struct LinkedEntity {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C, bits 1..2: 2 = alive
    u8 _1D[3];
    void* mParams;  // 0x20
};

struct LinkedEntry {
    LinkedEntity* mEntity;
    u64 _08;
};

struct LinkedWorld {
    u8 _00[0x570160];
    LinkedEntry mEntries[(0x6F02B8 - 0x570160) / 16];  // 0x570160
    u8 _6F02B0[8];
    phys::World* mPhysics;  // 0x6F02B8
};

phys::Body* FindBodyOf(LinkedWorld* world, void* params, u32 index) __asm__("Fn_710058CB20");  // 0x710058CB20
void CreatePhysics(LinkedWorld* world) __asm__("Fn_710017316C");                               // 0x710017316C

struct MatrixOwner {
    u8 _00[0xC0];
    phys::Matrix mMatrix;  // 0xC0
    u8 _F0[0x13C - 0xF0];
    u32 mEntity;  // 0x13C, handle
};

phys::Matrix GetLinkedMatrix(MatrixOwner* self, LinkedWorld* world, f32 t) __asm__("fn_7100BE9930");

// 0x7100BE9930
[[gnu::cold]] phys::Matrix GetLinkedMatrix(MatrixOwner* self, LinkedWorld* world, f32 t) {  // hot
    phys::Matrix r = self->mMatrix;
    u32 handle = self->mEntity;
    if (handle == phys::kNoHandle)
        return r;
    LinkedEntity* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return r;  // warm 300
    if (!e->mParams)
        return r;
    phys::Body* body = FindBodyOf(world, e->mParams, 0xFFFFFFFF);  // warm 300
    if (!body)                                                     // warm 300
        return r;
    if (!(t > 0.0f)) {        // warm 300
        r = GetMatrix(body);  // warm 300
        return r;             // warm 300
    }
    phys::World* physics = world->mPhysics;  // warm 300
    if (!physics) {                          // warm 300
        CreatePhysics(world);                // cold
        physics = world->mPhysics;           // cold
    }
    phys::BodyMover::Result next = PredictPose(body, physics, t);  // warm 300
    r = MatrixOfPose(&next.mPose);                                 // warm 300
    return r;
}
