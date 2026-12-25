// Copies an angle (degrees, converted to radians and back) into a child object. Literal-pool float
// constants: a function the profile never saw ([[gnu::cold]]). Names are guesses.
#include "types.h"

struct AngleSource6F6DF0 {
    u8 unk00[0xF8];
    f32 mAngleDeg;  // 0xF8
};

struct AngleTarget6F6DF0 {
    u8 unk00[0x24];
    f32 mAngleDeg;  // 0x24
};

struct AngleOwner6F6DF0 {
    u8 unk00[0x30];
    AngleSource6F6DF0* mSource;  // 0x30
    u8 unk38[0x2E8 - 0x38];
    AngleTarget6F6DF0** mTarget;  // 0x2E8
};

void CopyAngle6F6DF0(AngleOwner6F6DF0* self);  // 0x71006F6DF0

// m: load scheduling (the original loads the target pointer first)
// 0x71006F6DF0
[[gnu::cold]] void CopyAngle6F6DF0(AngleOwner6F6DF0* self) {
    (*self->mTarget)->mAngleDeg = self->mSource->mAngleDeg * 0.017453292f * 57.295776f;
}
