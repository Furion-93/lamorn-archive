// How the spider ball stands on a surface when it looks forward: `up` is the normal of the surface, z is the ball's
// forward direction along it. When that points into the surface its x axis decides instead, or the axis of the track,
// if there is one. The script functions LookAheadForSharpAngleTransition and CheckTransferToNewSpiderBallTrackOrSurface
// come here. Names are guesses.
#include "audio/SoundShape.h"
#include "math/Transform.h"

extern const f32 kMinLengthSq __asm__("g_71013BE600");
extern const f32 kSegmentEpsilon;  // 0x71013BE960, 1e-28

struct Vec3f {
    f32 x, y, z;
};

Vec3f WithoutPartAlong(const Vec3f* v, const Vec3f* axis) __asm__("_Z12RejectFF8310PK5Vec3fS1_");  // 0x7100FF8310
Matrix34 LookAt(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up,
                f32 minLength)
    __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");  // 0x710012CDEC

struct BallPose {
    u8 _0[0x84];
    Vec3f mForward;  // 0x84

    Matrix34 GetMatrix() const __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");  // 0x71001B7C1C
};

struct SpiderBall {
    u8 _000[0x144];
    f32 mTrackAxisX;      // 0x144
    u8 _148[0xC];
    f32 mTrackAxisY;      // 0x154
    u8 _158[0xC];
    f32 mTrackAxisZ;      // 0x164
    u8 _168[4];
    u8 mHasTrackAxis;     // 0x16C

    Matrix34 GetFrameOnSurface(const BallPose* pose, const AudioVec3* eye, const AudioVec3* up) const
        __asm__("_ZNK12Aimer128924C3AimEPK10Pose1B7C1CPK9AudioVec3S5_");  // 0x710128924C
};

static inline bool IsFiniteBits(f32 x) {
    return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0;
}

// 0x710128924C
Matrix34 SpiderBall::GetFrameOnSurface(const BallPose* pose, const AudioVec3* eye, const AudioVec3* up) const {  // hot
    Matrix34 m = pose->GetMatrix();
    Vec3f d = WithoutPartAlong(&pose->mForward, (const Vec3f*)up);
    if (d.x * d.x + d.y * d.y + d.z * d.z < kMinLengthSq) {
        f32 cx = m.m[0][0], cy = m.m[1][0], cz = m.m[2][0];
        f32 ux = up->x, uy = up->y, uz = up->z;
        d.x = cy * uz - uy * cz;
        d.y = cz * ux - uz * cx;
        d.z = cx * uy - ux * cy;
        if (mHasTrackAxis) {
            f32 wx = mTrackAxisX, wy = mTrackAxisY, wz = mTrackAxisZ;
            f32 ax = wy * uz + wz * -uy;
            f32 ay = wz * ux + wx * -uz;
            f32 az = wx * uy + wy * -ux;
            if (IsFiniteBits(ax) && IsFiniteBits(ay) && IsFiniteBits(az) &&
                ax * ax + ay * ay + az * az >= kSegmentEpsilon) {
                d.x = uy * az - ay * uz;
                d.y = uz * ax - az * ux;
                d.z = ux * ay - ax * uy;
            }
        }
    }
    f32 ex = eye->x, ey = eye->y, ez = eye->z;
    AudioVec3 target = {d.x + ex, d.y + ey, d.z + ez};
    return LookAt(eye, &target, up, 1.9073486e-06f);
}
