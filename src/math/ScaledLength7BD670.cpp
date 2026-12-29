// Length of a vector divided by a scale: the full 3D length when asked to, when the owner's flag at
// +0xA0 is set or for kinds 0, 2 and 5, otherwise the length in the XZ plane. Names are guesses.
#include "math/Types.h"
#include "math/VectorMath.h"
#include "util/FastMath.h"

struct Owner {
    u8 _00[0xA0];
    bool mFull;  // 0xA0

    f32 ScaledLength(s32 kind, const Vec3* v, bool full, f32 scale) const
        __asm__("_ZNK11Owner7BD67012ScaledLengthEiPK11Vec3_7BD670bf");  // 0x71007BD670
};

// M: clang tests the kinds 5, 0 and 2 with one bit mask (the original compares 5 first, 0 and 2 in a
// cold block) and the block order differs.
// 0x71007BD670
f32 Owner::ScaledLength(s32 kind, const Vec3* v, bool full, f32 scale) const {  // hot
    f32 sq;
    if (full || mFull || kind == 5 ||
        kind == 0 ||  // cold
        kind == 2)  // cold
        sq = LengthSquared(*v);
    else
        sq = v->z * v->z + v->x * v->x;  // cold
    return FastSqrt(sq) / scale;
}
