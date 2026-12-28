// Picks a horizontal direction for a side (0..10) from a forward vector (y ignored): sides 0..3
// face back, 4 forward, 5 and 6 the two perpendiculars. In modes 7 (and 6 with the flag at +0x463)
// of an object with +0x4A8 set, sides 3/4 and 5/6 take the target matrix's x or z axis, turned
// towards the source matrix, and the other sides the source's z axis. Names are guesses.
#include "math/MatrixMath.h"
#include "math/Transform.h"
#include "math/Types.h"

struct Mover {
    u8 _00[0x3C8];
    s32 mMode;      // 0x3C8
    u8 _3CC[0x463 - 0x3CC];
    u8 mAlign;      // 0x463
    u8 _464[0x4A8 - 0x464];
    u8 mAligned;    // 0x4A8
};

Vec3 SideDirection(u32 side, const Vec3* fwd, const Mover* mover,
                  const Matrix34* src, const Matrix34* dst)
    __asm__("_Z19SideDirection938830jPK9Dir938830PK11Mover938830PK8Matrix34S7_");  // 0x7100938830

// M: block layout: the original keeps the cold aligned paths branchy (no fcsel) and merges their
// returns into the table path's ret, mode 7 is tested before 6, the side > 10 default comes
// right after the table
// 0x7100938830
Vec3 SideDirection(u32 side, const Vec3* fwd, const Mover* mover,
                  const Matrix34* src, const Matrix34* dst) {
    f32 x = fwd->x;
    f32 z = fwd->z;
    if (mover->mAligned) {
        s32 mode = mover->mMode;
        if (mode == 7 || (mode == 6 && mover->mAlign)) {  // count 10
            if (side == 3 || side == 4) {  // cold
                f32 d = src->m[0][2] * dst->m[0][0] + src->m[2][2] * dst->m[2][0];  // cold
                if (d >= 0.0f)  // cold
                    return {dst->m[0][0], 0.0f, dst->m[2][0]};  // cold
                return {-dst->m[0][0], 0.0f, -dst->m[2][0]};  // cold
            }
            if (side == 5 || side == 6) {  // cold
                f32 d = src->m[0][0] * dst->m[0][0] + src->m[2][0] * dst->m[2][0];  // cold
                if (d >= 0.0f)  // cold
                    return {dst->m[0][2], 0.0f, dst->m[2][2]};  // cold
                return {-dst->m[0][2], 0.0f, -dst->m[2][2]};  // cold
            }
            return ForwardOf(*src);  // cold
        }
    }
    Vec3 dirs[7] = {
        {-x, -0.0f, -z}, {-x, -0.0f, -z}, {-x, -0.0f, -z}, {-x, -0.0f, -z},
        {x, 0.0f, z},    {z, 0.0f, -x},   {-z, 0.0f, x},
    };
    if (side > 10)
        return {-x, -0.0f, -z};
    return dirs[side];
}
