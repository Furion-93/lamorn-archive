// One of the eight corners of an axis-aligned box (min at +0x0, max at +0xC): bit 0 of the index picks
// x from min or max, bit 1 y, bit 2 z. Names are guesses.
#include "math/Box.h"
#include "math/Types.h"

// 0x7100D5B784
Vec3 Box::Corner(u32 index) const {
    const Vec3* bounds[2] = {&mMin, &mMax};
    return {bounds[index & 1]->x, bounds[(index >> 1) & 1]->y, bounds[(index >> 2) & 1]->z};
}
