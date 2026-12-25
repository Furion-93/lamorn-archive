// One of the eight corners of an axis-aligned box (min at +0x0, max at +0xC): bit 0 of the index picks
// x from min or max, bit 1 y, bit 2 z. Names are guesses.
#include "types.h"

struct Vec3D5B784 {
    f32 x, y, z;
};

struct BoxD5B784 {
    Vec3D5B784 mMin;  // 0x00
    Vec3D5B784 mMax;  // 0x0C

    Vec3D5B784 Corner(u32 index) const;  // 0x7100D5B784
};

// 0x7100D5B784
Vec3D5B784 BoxD5B784::Corner(u32 index) const {
    const Vec3D5B784* bounds[2] = {&mMin, &mMax};
    return {bounds[index & 1]->x, bounds[(index >> 1) & 1]->y, bounds[(index >> 2) & 1]->z};
}
