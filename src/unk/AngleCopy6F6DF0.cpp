// Copies an angle (degrees, converted to radians and back) into a child object. Literal-pool float
// constants: a function the profile never saw ([[gnu::cold]]). Names are guesses.
#include "math/Numbers.h"
#include "types.h"

struct AngleSource {
    u8 unk00[0xF8];
    f32 mAngleDeg;  // 0xF8
};

struct AngleTarget {
    u8 unk00[0x24];
    f32 mAngleDeg;  // 0x24
};

struct AngleOwner {
    u8 unk00[0x30];
    AngleSource* mSource;  // 0x30
    u8 unk38[0x2E8 - 0x38];
    AngleTarget** mTarget;  // 0x2E8
};

void CopyAngle(AngleOwner* self) __asm__("_Z15CopyAngle6F6DF0P16AngleOwner6F6DF0");  // 0x71006F6DF0

// m: load scheduling (the original loads the target pointer first)
// 0x71006F6DF0
[[gnu::cold]] void CopyAngle(AngleOwner* self) {
    (*self->mTarget)->mAngleDeg = self->mSource->mAngleDeg * kRadiansPerDegree * kDegreesPerRadian;
}
