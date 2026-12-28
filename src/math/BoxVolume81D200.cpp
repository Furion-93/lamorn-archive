// The volume of an axis-aligned box (min at +0x0, max at +0xC). Names are guesses.
#include "types.h"

struct Box {
    f32 mMin[3];  // 0x00
    f32 mMax[3];  // 0x0C

    f32 Volume() const __asm__("_ZNK9Box81D2006VolumeEv");  // 0x710081D200
};

// 0x710081D200
f32 Box::Volume() const {
    f32 dx = mMax[0] - mMin[0];
    f32 dy = mMax[1] - mMin[1];
    f32 dz = mMax[2] - mMin[2];
    return dx * dy * dz;
}
