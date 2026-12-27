// The transform of something at `eye` that looks at `target`: the third column is the direction there, the second `up`
// made perpendicular to it (the y axis, then the z axis when `up` is too close to the direction), the first is
// perpendicular to both. The name is a guess.
#include "audio/AudioVec.h"
#include "math/Transform.h"

Matrix34 LookAt(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up,
                f32 minLength) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");  // 0x710012CDEC

// M: the default direction's constants are set per branch instead of once, float register choice
// 0x710012CDEC
Matrix34 LookAt(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up, f32 minLength) {  // hot
    AudioVec3 way = {target->x - eye->x, target->y - eye->y, target->z - eye->z};
    AudioVec3 forward;
    if (!IsFiniteF(way.x) || !IsFiniteF(way.y) || !IsFiniteF(way.z)) {
        forward = {0.0f, 0.0f, 1.0f};  // cold
    } else if (way.x * way.x + way.y * way.y + way.z * way.z < kSegmentEpsilon) {
        forward = {0.0f, 0.0f, 1.0f};
    } else {
        forward = NormalizedInline(way);
    }
    f32 dot = up->x * forward.x + up->y * forward.y + up->z * forward.z;
    dot = -1.0f - dot >= 0.0f ? -1.0f : dot;
    dot = dot + -1.0f >= 0.0f ? 1.0f : dot;
    AudioVec3 along = {forward.x * dot, forward.y * dot, forward.z * dot};
    AudioVec3 upright = {up->x - along.x, up->y - along.y, up->z - along.z};
    f32 length = FastSqrt(upright.y * upright.y + upright.x * upright.x + upright.z * upright.z);
    if (!(length > minLength)) {
        along = {forward.y * forward.x, forward.y * forward.y, forward.z * forward.y};                 // cold
        upright = {0.0f - along.x, 1.0f - along.y, 0.0f - along.z};                                    // cold
        length = FastSqrt(upright.y * upright.y + upright.x * upright.x + upright.z * upright.z);      // cold
        if (!(length > minLength)) {                                                                   // cold
            along = {forward.z * forward.x, forward.z * forward.y, forward.z * forward.z};             // cold
            upright = {0.0f - along.x, 0.0f - along.y, 1.0f - along.z};                                // cold
            length = FastSqrt(upright.y * upright.y + upright.x * upright.x + upright.z * upright.z);  // cold
        }
    }
    f32 inverse = 1.0f / length;
    upright.x *= inverse;
    upright.y *= inverse;
    upright.z *= inverse;
    Matrix34 m;
    m.m[0][0] = -(forward.y * upright.z - upright.y * forward.z);
    m.m[0][1] = upright.x;
    m.m[0][2] = forward.x;
    m.m[0][3] = eye->x;
    m.m[1][0] = -(forward.z * upright.x - upright.z * forward.x);
    m.m[1][1] = upright.y;
    m.m[1][2] = forward.y;
    m.m[1][3] = eye->y;
    m.m[2][0] = -(forward.x * upright.y - upright.x * forward.y);
    m.m[2][1] = upright.z;
    m.m[2][2] = forward.z;
    m.m[2][3] = eye->z;
    return m;
}
