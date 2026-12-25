// Look-at matrix from an eye position along a pose's forward vector (+0x84) with the component along
// up removed. When that is too short the direction comes from the pose's x axis crossed with up, or,
// when the owner has a fallback axis (+0x144, flag +0x16C) that is finite and not parallel to up, from
// up crossed with (axis x up). Names are guesses.
#include "audio/SoundShape.h"
#include "math/Transform.h"

extern const f32 kAimEps128924C __asm__("g_71013BE600");
extern const f32 kSegmentEpsilon;  // 0x71013BE960, 1e-28

struct Vec3f {
    f32 x, y, z;
};

Vec3f RejectFF8310(const Vec3f* v, const Vec3f* axis);  // 0x7100FF8310
Matrix34 LookAt12CDEC(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up,
                      f32 minLength);  // 0x710012CDEC

struct Pose1B7C1C {
    u8 _0[0x84];
    Vec3f mForward;  // 0x84

    Matrix34 GetMatrix() const;  // 0x71001B7C1C
};

struct Aimer128924C {
    u8 _000[0x144];
    f32 mAxisX;      // 0x144
    u8 _148[0xC];
    f32 mAxisY;      // 0x154
    u8 _158[0xC];
    f32 mAxisZ;      // 0x164
    u8 _168[4];
    u8 mHasAxis;     // 0x16C

    Matrix34 Aim(const Pose1B7C1C* pose, const AudioVec3* eye, const AudioVec3* up) const;  // 0x710128924C
};

static inline bool IsFinite128924C(f32 x) {
    return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0;
}

// 0x710128924C
Matrix34 Aimer128924C::Aim(const Pose1B7C1C* pose, const AudioVec3* eye, const AudioVec3* up) const {  // hot
    Matrix34 m = pose->GetMatrix();
    Vec3f d = RejectFF8310(&pose->mForward, (const Vec3f*)up);
    if (d.x * d.x + d.y * d.y + d.z * d.z < kAimEps128924C) {
        f32 cx = m.m[0][0], cy = m.m[1][0], cz = m.m[2][0];
        f32 ux = up->x, uy = up->y, uz = up->z;
        d.x = cy * uz - uy * cz;
        d.y = cz * ux - uz * cx;
        d.z = cx * uy - ux * cy;
        if (mHasAxis) {
            f32 wx = mAxisX, wy = mAxisY, wz = mAxisZ;
            f32 ax = wy * uz + wz * -uy;
            f32 ay = wz * ux + wx * -uz;
            f32 az = wx * uy + wy * -ux;
            if (IsFinite128924C(ax) && IsFinite128924C(ay) && IsFinite128924C(az) &&
                ax * ax + ay * ay + az * az >= kSegmentEpsilon) {
                d.x = uy * az - ay * uz;
                d.y = uz * ax - az * ux;
                d.z = ux * ay - ax * uy;
            }
        }
    }
    f32 ex = eye->x, ey = eye->y, ez = eye->z;
    AudioVec3 target = {d.x + ex, d.y + ey, d.z + ez};
    return LookAt12CDEC(eye, &target, up, 1.9073486e-06f);
}
