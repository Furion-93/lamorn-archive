// The point of a list of 12-byte points for an index: wrapped around when the list loops (bit 0 of
// +0x08), clamped to the last point otherwise, the zero point for an empty list. Names are guesses.
#include "types.h"

extern const f32 kZero3[3];  // 0x71013BFA7C

struct Vec3Track {
    u8 unk00[8];
    u8 mLoop : 1;  // 0x08
    u8 unk09[0x37];
    u32 mCount;    // 0x40
    u8 unk44[4];
    f32 (*mPoints)[3];  // 0x48

    const f32* Point(u32 index) const __asm__("_ZNK15Vec3Track3C5E8C5PointEj");  // 0x71003C5E8C
};

// 0x71003C5E8C
const f32* Vec3Track::Point(u32 index) const {
    u32 count = mCount;  // hot
    if (count == 0)
        return kZero3;  // cold
    if (mLoop)
        index = index % count;
    else
        index = count - 1 < index ? count - 1 : index;  // warm 10
    return mPoints[index];
}
