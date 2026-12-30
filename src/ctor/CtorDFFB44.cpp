// Names are guesses.
#include "types.h"
#include "util/FastMath.h"

struct Vec3f {
    f32 x, y, z;
};
Vec3f Inverse(const Vec3f& v) __asm__("Fn_7100DFFB44");

// 0x7100DFFB44
Vec3f Inverse(const Vec3f& v) {
    return {FastRecip(v.x), FastRecip(v.y), FastRecip(v.z)};
}
