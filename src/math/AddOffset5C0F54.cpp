// Adds an offset to a position unless every component of the offset is below 1e-4, and
// sets the "moved" flag (0x1000); compare AddOffset890310.cpp. Names are guesses.
#include "types.h"

extern const f32 kNearEpsilon;  // 0x71013BEE0C, 1e-4

struct Mover5C0F54 {
    void AddOffset(const f32* d);  // 0x71005C0F54

    u8 unk00[8];
    u64 mFlags;  // 0x08
    u8 unk10[0xBC - 0x10];
    f32 mPos[3];  // 0xBC
};

// 0x71005C0F54
void Mover5C0F54::AddOffset(const f32* d) {
    if (__builtin_fabsf(d[0]) < kNearEpsilon &&
        __builtin_fabsf(d[1]) < kNearEpsilon &&  // cold
        __builtin_fabsf(d[2]) < kNearEpsilon)  // count 1
        return;  // cold
    mPos[0] = d[0] + mPos[0];
    mPos[1] = d[1] + mPos[1];
    mPos[2] = d[2] + mPos[2];
    mFlags |= 0x1000;
}
