// The volume of an axis-aligned box (min at +0x0, max at +0xC). Names are guesses.
#include "math/Box.h"
#include "types.h"

// 0x710081D200
f32 Box::Volume() const {
    f32 dx = mMax.x - mMin.x;
    f32 dy = mMax.y - mMin.y;
    f32 dz = mMax.z - mMin.z;
    return dx * dy * dz;
}
