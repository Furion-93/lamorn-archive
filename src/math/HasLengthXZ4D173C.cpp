// Whether the x and z values at +0x08 and +0x28 are finite and not both near zero (squared length
// at least 1e-28). Names are guesses.
#include "types.h"

extern const f32 kSegmentEpsilon;  // 0x71013BE960, 1e-28

struct Frame4D173C {
    u8 _00[8];
    f32 mX;  // 0x08
    u8 _0C[0x28 - 0x0C];
    f32 mZ;  // 0x28

    bool HasLengthXZ() const;  // 0x71004D173C
};

// 0x71004D173C
bool Frame4D173C::HasLengthXZ() const {
    f32 x = mX;
    f32 z = mZ;
    bool ok = (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0;
    ok = ok & ((__builtin_bit_cast(u32, z) & 0x7F800000) != 0x7F800000);
    if (!ok)
        return false;  // cold
    return x * x + z * z >= kSegmentEpsilon;
}
