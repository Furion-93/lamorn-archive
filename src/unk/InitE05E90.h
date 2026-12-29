#pragma once
// How a body of the physics is made; shared by InitE05E90.cpp and InitE05C54.cpp. Names are guesses.
#include "types.h"
#include "util/RefCounted.h"

struct Matrix34 {
    f32 m[3][4];
};

struct Rotation {
    f32 m[3][3];
};

struct Quat {
    f32 w, x, y, z;
};

Quat RotationToQuat(const Rotation& m) __asm__("_Z20RotationToQuat113A7CRK14Rotation113A7C");  // 0x7100113A7C

struct Vec3 {
    f32 x, y, z;
};

static inline Vec3 PositionOf(const Matrix34& mtx) {
    return {mtx.m[0][3], mtx.m[1][3], mtx.m[2][3]};
}

static inline Rotation RotationOf(const Matrix34& mtx) {
    Rotation rot;
    rot.m[0][0] = mtx.m[0][0];
    rot.m[0][1] = mtx.m[0][1];
    rot.m[0][2] = mtx.m[0][2];
    rot.m[1][0] = mtx.m[1][0];
    rot.m[1][1] = mtx.m[1][1];
    rot.m[1][2] = mtx.m[1][2];
    rot.m[2][0] = mtx.m[2][0];
    rot.m[2][1] = mtx.m[2][1];
    rot.m[2][2] = mtx.m[2][2];
    return rot;
}

struct Handle {
    void* mObject;              // 0x00
    TRef<RefCounted> mControl;  // 0x08
};

struct MotionState;  // see physics/Physics.h
extern const Vec3 kZero __asm__("g_71013BFA7C");  // 0x71013BFA7C
extern const f32 kFriction __asm__("g_71013BE734");  // 0x71013BE734, 0.8

// The numbers are offsets in the state; the eleven vectors from lastVelocity on lie one behind the other from +0x068.
void InitMotionState(MotionState* self, const Vec3* pos, const Quat* rot, const Vec3* lastPos, const Quat* lastRot,
                     const Vec3* lastVelocity, const Vec3* velocity, const Vec3* spin, const Vec3* unk08C,
                     const Vec3* unk098, const Vec3* push, const Vec3* turn, const Vec3* velocityA, const Vec3* unk0C8,
                     const Vec3* velocityB, const Vec3* unk0E0, void* unk0EC, void* unk0F8, const Vec3* unk12C,
                     u32 isGround, u32 isGrounded, u32 isActive, void* surface, Handle shape, void* mover, void* unk178,
                     void* collidesWith, void* bodyGroups, void* filter, f32 mass, f32 unk104, f32 unk108, f32 friction)
    __asm__("_Z10InitE051D0P9ObjE051D0PhS1_S1_S1_S1_S1_S1_S1_S1_S1_S1_S1_S1_S1_S1_S1_S1_S1_"
            "jjjS1_S1_S1_S1_S1_S1_S1_ffff");

struct BodyStart {
    s32 mHandle;  // 0x00
    u32 mEntity;  // 0x04, handle
    u32 mUnk08;   // 0x08
    u32 mUnk0C;   // 0x0C
    u8 mNow[1];   // 0x10, MotionState
};

void InitBodyState(BodyStart* self, const Handle& shape, void* surface, u32 unk00C, void* mover, void* unk178,
                   void* collidesWith, void* bodyGroups, void* filter, void* unk0F8, void* unk0EC, const Matrix34& mtx,
                   const u32* entity, const u32* unk008, u32 isActive, f32 mass) __asm__("fn_7100E05E90");
