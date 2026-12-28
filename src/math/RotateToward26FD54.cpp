// Rotates a vector by an angle about the axis perpendicular to it and a second vector (unchanged when
// the two are parallel or the axis is not finite). Names are guesses.
#include "audio/AudioVec.h"
#include "math/Functions.h"

extern "C" f32 cosf(f32);
extern "C" f32 sinf(f32);

// 0x710026FD54
AudioVec3 RotateToward(const AudioVec3* a, const AudioVec3* b, const f32* angle) {  // hot
    AudioVec3 va = *a;
    AudioVec3 vb = *b;
    f32 ax = va.x, ay = va.y, az = va.z;
    f32 bx = vb.x, by = vb.y, bz = vb.z;
    AudioVec3 c = {ay * bz - by * az, az * bx - bz * ax, ax * by - bx * ay};
    if (!IsFinite(c.x) || !IsFinite(c.y) || !IsFinite(c.z) ||
        !(c.x * c.x + c.y * c.y + c.z * c.z >= kMinLengthSq)) {
        AudioVec3 r = {ax, ay, az};  // cold
        return r;  // cold
    }
    AudioVec3 n = NormalizedInline(c);
    AudioVec3 d = {az * n.y + (-ay) * n.z, ax * n.z + (-az) * n.x, ay * n.x + (-ax) * n.y};
    f32 cs = cosf(*angle);
    AudioVec3 r0 = {cs * a->x, cs * a->y, cs * a->z};
    f32 sn = sinf(*angle);
    AudioVec3 t = {d.x * sn, d.y * sn, d.z * sn};
    AudioVec3 r = {r0.x + t.x, r0.y + t.y, r0.z + t.z};
    return r;
}
