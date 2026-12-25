// Adds an offset to a position unless every component of the offset is below FLT_EPSILON, and sets
// the "moved" flag (0x400). Names are guesses.
#include "types.h"

struct Mover890310 {
    void AddOffset(const f32* d);  // 0x7100890310

    u8 unk00[8];
    u64 mFlags;  // 0x08
    u8 unk10[0xA4 - 0x10];
    f32 mPos[3];  // 0xA4
};

// 0x7100890310
void Mover890310::AddOffset(const f32* d) {
    if (__builtin_fabsf(d[0]) < __FLT_EPSILON__ &&
        __builtin_fabsf(d[1]) < __FLT_EPSILON__ &&  // cold
        __builtin_fabsf(d[2]) < __FLT_EPSILON__)  // count 1
        return;  // cold
    mPos[0] = d[0] + mPos[0];
    mPos[1] = d[1] + mPos[1];
    mPos[2] = d[2] + mPos[2];
    mFlags |= 0x400;
}
