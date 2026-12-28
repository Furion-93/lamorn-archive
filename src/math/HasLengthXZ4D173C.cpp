// Whether the x and z values at +0x08 and +0x28 are finite and not both near zero (squared length
// at least 1e-28). Names are guesses.
#include "math/Constants.h"
#include "math/IsFinite.h"
#include "types.h"

struct Frame {
    u8 _00[8];
    f32 mX;  // 0x08
    u8 _0C[0x28 - 0x0C];
    f32 mZ;  // 0x28

    bool HasLengthXZ() const __asm__("_ZNK11Frame4D173C11HasLengthXZEv");  // 0x71004D173C
};

// 0x71004D173C
bool Frame::HasLengthXZ() const {
    f32 x = mX;
    f32 z = mZ;
    bool ok = IsFinite(x);
    ok = ok & (IsFinite(z));
    if (!ok)
        return false;  // cold
    return x * x + z * z >= kMinLengthSq;
}
