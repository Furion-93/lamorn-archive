// Grows an axis-aligned box (min at +0, max at +0xC) to contain another box: extends it by the other's
// min and max corner, each like Box::Extend (BoxExtend5DA860.cpp). Names are guesses.
#include <arm_neon.h>

#include "math/Box.h"
#include "math/BoxSimd.h"
#include "math/Types.h"

// 0x7100DABC78
void Box::Extend(const Box* box) {
    ExtendInline(this, box);
}
