// The first part of a new body of the physics (phys::Body in physics/Physics.h): whose it is and the state that
// everybody reads. It stands still, and its last place is the present one. Names are guesses.
#include "unk/InitE05E90.h"

// M: equiv EQUAL (100 %/100 %); the original merges only the first matrix row into one 64-bit copy
// 0x7100E05E90
void InitBodyState(BodyStart* self, const Handle& shape, void* surface, u32 unk00C, void* mover,
                   void* unk178, void* collidesWith, void* bodyGroups, void* filter, void* unk0F8, void* unk0EC,
                   const Matrix34& mtx, const u32* entity, const u32* unk008, u32 isActive, f32 mass) {  // hot
    self->mHandle = -1;
    self->mEntity = *entity;
    self->mUnk08 = *unk008;
    self->mUnk0C = unk00C;
    Vec3 pos = PositionOf(mtx);
    Quat rot;
    Rotation rotation = RotationOf(mtx);
    rot = RotationToQuat(rotation);
    Vec3 lastPos = PositionOf(mtx);
    Quat lastRot;
    Rotation lastRotation = RotationOf(mtx);
    lastRot = RotationToQuat(lastRotation);
    InitMotionState((MotionState*)self->mNow, &pos, &rot, &lastPos, &lastRot,  // inline ~TRef
                    &kZero, &kZero, &kZero, &kZero, &kZero, &kZero, &kZero, &kZero, &kZero, &kZero, &kZero,
                    unk0EC, unk0F8, &kZero, 1, 0, isActive, surface, shape, mover, unk178, collidesWith,
                    bodyGroups, filter, mass, 0.0f, 0.0f, kFriction);
}

