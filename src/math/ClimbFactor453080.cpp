// How much a movement direction counts as climbing for a matrix's forward axis (column 2): the dot of
// the direction with the level forward axis, dropped when it disagrees with the axis's pitch, scaled by
// a factor from the limit angle and by the pitch (full above 25 degrees). 0 when the axis is (nearly)
// vertical. Names are guesses.
#include "math/Functions.h"
#include "math/Vectors.h"

extern const f32 kVerticalLimit __asm__("g_71013BE888");  // 0x71013BE888

f32 ClimbFactor(void* unused, const Matrix34* mtx, const Vec3* dir, const f32* limit)
    __asm__("fn_7100453080");

// M: equiv EQUAL; the normalizations and the selects are scheduled differently
// 0x7100453080
f32 ClimbFactor(void* unused, const Matrix34* mtx, const Vec3* dir, const f32* limit) {
    f32 fx = mtx->m[0][2];
    f32 fy = mtx->m[1][2];
    f32 fz = mtx->m[2][2];
    if (!(__builtin_fabsf(fy) < kVerticalLimit))
        return 0.0f;
    Vec3 level = vec::SafeNormalized({fx, 0.0f, fz});
    f32 d = dir->x * level.x + dir->y * level.y + dir->z * level.z;
    Vec3 forward = vec::SafeNormalized({fx, fy, fz});
    f32 pitch = PitchOf(&forward);
    if ((d > 0.0f && pitch < 0.0f) || (d < 0.0f && pitch > 0.0f))
        d = 0.0f;
    f32 a = *limit * kRadToDeg;
    f32 p = pitch * kRadToDeg;
    a = -15.0f - a >= 0.0f ? -15.0f : a;  // the limit clamped into [-15, 0] degrees
    a = a - 0.0f >= 0.0f ? 0.0f : a;
    f32 scale = (a + 15.0f) / -15.0f + 1.0f;
    p = __builtin_fabsf(p);
    p = 0.0f - p >= 0.0f ? 0.0f : p;
    f32 t = p - 25.0f >= 0.0f ? 1.0f : p / 25.0f;
    return t * (__builtin_fabsf(d) * scale);
}
