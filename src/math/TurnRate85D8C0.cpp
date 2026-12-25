// Angular velocity that turns a pose's x axis towards a direction at a limited rate. Names are
// guesses.
#include "audio/SoundShape.h"
#include "math/Transform.h"

struct Vec3f {
    f32 x, y, z;
};

struct Pose1B7C1C {
    Matrix34 GetMatrix() const;  // 0x71001B7C1C
};

f32 AngleBetween(const Vec3f& a, const Vec3f& b);  // 0x71002570E8
AudioVec3 SafeNormalized(const AudioVec3* v);      // 0x710034ACF4

struct TurnRate85D8C0 {
    f32 mRate;  // radians per second

    AudioVec3 GetVelocity(f32 dt, const Vec3f& dir, const Pose1B7C1C& pose, s32 eitherSide) const;  // 0x710085D8C0
};

// m: only the load order and scheduling of the cross product differ
// 0x710085D8C0
AudioVec3 TurnRate85D8C0::GetVelocity(f32 dt, const Vec3f& dir, const Pose1B7C1C& pose, s32 eitherSide) const {
    f32 x, y, z;
    {
        Matrix34 m = pose.GetMatrix();
        x = m.m[0][0];
        y = m.m[1][0];
        z = m.m[2][0];
    }
    if (eitherSide && !(x * dir.x + y * dir.y + z * dir.z > 0.0f)) {
        x = -x;
        y = -y;
        z = -z;
    }
    Vec3f axis = {x, y, z};
    f32 angle = AngleBetween(axis, dir);
    f32 ax = axis.x, ay = axis.y, az = axis.z;
    f32 dz = dir.z, dx = dir.x, dy = dir.y;
    AudioVec3 cross = {ay * dz - dy * az, az * dx - dz * ax, ax * dy - dx * ay};
    AudioVec3 n = SafeNormalized(&cross);
    if (n.x == 0.0f && n.y == 0.0f && n.z == 0.0f)
        return {0.0f, 0.0f, 0.0f};  // cold
    f32 step = mRate * dt;
    step = step - angle >= 0.0f ? angle : step;
    step /= dt;
    return {n.x * step, n.y * step, n.z * step};
}
