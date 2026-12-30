// Tells whether a box (min at +0, max at +0xC) is inverted: its smallest extent is negative.
// Names are guesses.
#include "math/Box.h"
#include "math/MinMax.h"
#include "types.h"

// 0x7100D5B748
bool Box::IsEmpty() const {
    f32 dx = mMax.x - mMin.x;
    f32 dy = mMax.y - mMin.y;
    f32 dz = mMax.z - mMin.z;
    f32 m = Min(dx, dy);
    m = Min(m, dz);
    return m < 0.0f;
}
