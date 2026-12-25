// Shortest-arc rotation between two unit vectors. Names are guesses.
// Stays U: the original keeps the frame inside the double-precision block (shrink wrapping) and does
// not speculate (d + 1) * 2 above the opposite check.
#include "types.h"
#include "util/FastMath.h"

struct VecB447E0 {
    f32 x, y, z;
};

struct QuatB447E0 {
    f32 w, x, y, z;
};

extern const QuatB447E0 kIdentityB447E0 __asm__("g_71013CE3CC");  // 0x71013CE3CC, {1, 0, 0, 0}

extern const f32 kSameB447E0 __asm__("g_71013BEF20");      // 0x71013BEF20, 0.9999985
extern const f32 kOppositeB447E0 __asm__("g_71013BEE2C");  // 0x71013BEE2C, -0.99999976
extern const f32 kNearOppB447E0 __asm__("g_71013BEA18");   // 0x71013BEA18, -0.99951172

f64 InvSqrtRefinedB44950(f64 x);  // 0x7100B44950

bool QuatFromToB447E0(QuatB447E0* out, const VecB447E0* from, const VecB447E0* to);  // 0x7100B447E0

// The rotation that turns `from` into `to`: identity when they are (nearly) the same, false when they
// are opposite; renormalized in double precision when they are almost opposite.
// 0x7100B447E0
bool QuatFromToB447E0(QuatB447E0* out, const VecB447E0* from, const VecB447E0* to) {  // hot 100000
    f32 d = from->x * to->x + from->y * to->y + from->z * to->z;
    if (d >= kSameB447E0) {
        *out = kIdentityB447E0;  // cold
        return true;
    }
    if (d > kOppositeB447E0) {
        f32 s = FastSqrt((d + 1.0f) * 2.0f);
        f32 inv = 1.0f / s;
        QuatB447E0 q;
        q.w = s * 0.5f;
        q.x = (from->y * to->z - to->y * from->z) * inv;
        q.y = (from->z * to->x - to->z * from->x) * inv;
        q.z = (from->x * to->y - to->x * from->y) * inv;
        if (!(d > kNearOppB447E0)) {
            [[gnu::nodebug]] f64 len2 = (f64)q.w * q.w + (f64)q.x * q.x + (f64)q.y * q.y + (f64)q.z * q.z;  // cold
            f32 r = (f32)InvSqrtRefinedB44950(len2);  // cold
            q.w *= r;  // cold
            q.x *= r;  // cold
            q.y *= r;  // cold
            q.z *= r;  // cold
        }
        *out = q;
        return true;
    }
    return false;  // cold
}
