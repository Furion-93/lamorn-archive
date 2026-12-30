// Grows an axis-aligned box (min at +0, max at +0xC) to contain a point. Names are guesses.
#include <arm_neon.h>

#include "math/Box.h"
#include "math/BoxSimd.h"
#include "math/Types.h"

// 0x71005DA860
void Box::Extend(const Vec3* p) {
    ExtendInline(this, p);
}
