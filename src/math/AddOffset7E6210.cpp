// Adds an offset to a position unless every component of the offset is below a small epsilon, and
// sets the "moved" flag (0x200); compare AddOffset890310.cpp. Names are guesses.
#include "types.h"

extern const f32 kAngleEpsilon;  // 0x71013BEF94

struct Mover7E6210 {
    void AddOffset(const f32* d);  // 0x71007E6210

    u8 unk00[8];
    u64 mFlags;  // 0x08
    u8 unk10[0x98 - 0x10];
    f32 mPos[3];  // 0x98
};

// 0x71007E6210
void Mover7E6210::AddOffset(const f32* d) {
    if (__builtin_fabsf(d[0]) < kAngleEpsilon &&
        __builtin_fabsf(d[1]) < kAngleEpsilon &&
        __builtin_fabsf(d[2]) < kAngleEpsilon)
        return;
    mPos[0] = d[0] + mPos[0];
    mPos[1] = d[1] + mPos[1];
    mPos[2] = d[2] + mPos[2];
    mFlags |= 0x200;
}
