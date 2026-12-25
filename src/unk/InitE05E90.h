#pragma once
// Shared by InitE05E90.cpp and InitE05C54.cpp. Names are guesses.
#include "types.h"
#include "util/RefCounted.h"

struct Matrix34E05E90 {
    f32 m[3][4];
};

struct Rotation113A7C {
    f32 m[3][3];
};

struct Quat113A7C {
    f32 w, x, y, z;
};

Quat113A7C RotationToQuat113A7C(const Rotation113A7C& m);  // 0x7100113A7C

struct Vec3E05E90 {
    f32 x, y, z;
};

static inline Vec3E05E90 PositionOf(const Matrix34E05E90& mtx) {
    return {mtx.m[0][3], mtx.m[1][3], mtx.m[2][3]};
}

static inline Rotation113A7C RotationOf(const Matrix34E05E90& mtx) {
    Rotation113A7C rot;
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

struct HandleE05E90 {
    void* mObject;             // 0x00
    TRef<RefCounted> mControl;  // 0x08
};

struct ObjE051D0;
extern const Vec3E05E90 kZeroE05E90 __asm__("g_71013BFA7C");  // 0x71013BFA7C
extern const f32 kBlendE05E90 __asm__("g_71013BE734");         // 0x71013BE734, 0.8

void InitE051D0(ObjE051D0* self, const Vec3E05E90* startPos, const Quat113A7C* startRot,
                const Vec3E05E90* endPos, const Quat113A7C* endRot, const Vec3E05E90* a5,
                const Vec3E05E90* a6, const Vec3E05E90* a7, const Vec3E05E90* a8, const Vec3E05E90* a9,
                const Vec3E05E90* a10, const Vec3E05E90* a11, const Vec3E05E90* a12,
                const Vec3E05E90* a13, const Vec3E05E90* a14, const Vec3E05E90* a15, void* a16,
                void* a17, const Vec3E05E90* a18, u32 a19, u32 a20, u32 a21, void* a22,
                HandleE05E90 handle, void* a24, void* a25, void* a26, void* a27, void* a28, f32 f0,
                f32 f1, f32 f2, f32 f3)
    __asm__("_Z10InitE051D0P9ObjE051D0PhS1_S1_S1_S1_S1_S1_S1_S1_S1_S1_S1_S1_S1_S1_S1_S1_S1_"
            "jjjS1_S1_S1_S1_S1_S1_S1_ffff");

struct ObjE05E90 {
    s32 mId;      // 0x00
    u32 mUnk04;   // 0x04
    u32 mUnk08;   // 0x08
    u32 mUnk0C;   // 0x0C
    u8 mBody[1];  // 0x10, ObjE051D0
};

void InitE05E90(ObjE05E90* self, const HandleE05E90& handle, void* a2, u32 a3, void* a4, void* a5,
                void* a6, void* a7, void* a8, void* a9, void* a10, const Matrix34E05E90& mtx,
                const u32* a12, const u32* a13, u32 a14, f32 f0) __asm__("fn_7100E05E90");
