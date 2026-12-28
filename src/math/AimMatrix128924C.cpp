// How the spider ball stands on a surface when it looks forward: `up` is the normal of the surface, z is the ball's
// forward direction along it. When that points into the surface its x axis decides instead, or the axis of the track,
// if there is one. The script functions LookAheadForSharpAngleTransition and CheckTransferToNewSpiderBallTrackOrSurface
// come here. Names are guesses.
#include "audio/AudioVec.h"
#include "math/Functions.h"
#include "math/Transform.h"
#include "math/VectorMath.h"

extern const f32 kMinDistanceSq __asm__("g_71013BE600");

struct BallPose {
    u8 _0[0x84];
    Vec3 mForward;  // 0x84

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

// 0x710128924C
Matrix34 SpiderBall::GetFrameOnSurface(const BallPose* pose, const AudioVec3* eye, const AudioVec3* up) const {  // hot
    Matrix34 m = pose->GetMatrix();
    Vec3 d = WithoutPartAlong(&pose->mForward, up);
    if (Dot(d, d) < kMinDistanceSq) {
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
            if (IsFinite(ax) && IsFinite(ay) && IsFinite(az) &&
                ax * ax + ay * ay + az * az >= kMinLengthSq) {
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
