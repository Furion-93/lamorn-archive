// A transform at eye: third column the direction to target, second column up made orthogonal to it
// (falling back to the y axis, then the z axis when up is too close to the direction), first column
// their cross product. Names are guesses.
#include "audio/AudioVec.h"
#include "math/Transform.h"

Matrix34 LookAt12CDEC(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up,
                      f32 minLength);  // 0x710012CDEC

// M: the default direction's constants are set per branch instead of once, float register choice
// 0x710012CDEC
Matrix34 LookAt12CDEC(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up, f32 minLength) {  // hot
    AudioVec3 d = {target->x - eye->x, target->y - eye->y, target->z - eye->z};
    AudioVec3 f;
    if (!IsFiniteF(d.x) || !IsFiniteF(d.y) || !IsFiniteF(d.z)) {
        f = {0.0f, 0.0f, 1.0f};  // cold
    } else if (d.x * d.x + d.y * d.y + d.z * d.z < kSegmentEpsilon) {
        f = {0.0f, 0.0f, 1.0f};
    } else {
        f = NormalizedInline(d);
    }
    f32 dot = up->x * f.x + up->y * f.y + up->z * f.z;
    dot = -1.0f - dot >= 0.0f ? -1.0f : dot;
    dot = dot + -1.0f >= 0.0f ? 1.0f : dot;
    AudioVec3 p = {f.x * dot, f.y * dot, f.z * dot};
    AudioVec3 r = {up->x - p.x, up->y - p.y, up->z - p.z};
    f32 len = FastSqrt(r.y * r.y + r.x * r.x + r.z * r.z);
    if (!(len > minLength)) {
        p = {f.y * f.x, f.y * f.y, f.z * f.y};  // cold
        r = {0.0f - p.x, 1.0f - p.y, 0.0f - p.z};  // cold
        len = FastSqrt(r.y * r.y + r.x * r.x + r.z * r.z);  // cold
        if (!(len > minLength)) {  // cold
            p = {f.z * f.x, f.z * f.y, f.z * f.z};  // cold
            r = {0.0f - p.x, 0.0f - p.y, 1.0f - p.z};  // cold
            len = FastSqrt(r.y * r.y + r.x * r.x + r.z * r.z);  // cold
        }
    }
    f32 inv = 1.0f / len;
    r.x *= inv;
    r.y *= inv;
    r.z *= inv;
    Matrix34 m;
    m.m[0][0] = -(f.y * r.z - r.y * f.z);
    m.m[0][1] = r.x;
    m.m[0][2] = f.x;
    m.m[0][3] = eye->x;
    m.m[1][0] = -(f.z * r.x - r.z * f.x);
    m.m[1][1] = r.y;
    m.m[1][2] = f.y;
    m.m[1][3] = eye->y;
    m.m[2][0] = -(f.x * r.y - r.x * f.y);
    m.m[2][1] = r.z;
    m.m[2][2] = f.z;
    m.m[2][3] = eye->z;
    return m;
}
