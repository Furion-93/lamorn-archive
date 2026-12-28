// Initializes a record of two scale blocks: a count of 4, then per block four 1.0 values and a zero
// pair, the second block led by 1.0 (layout as stored; names are guesses).
#include "types.h"

struct Scales {
    u32 mUnk00;   // 0x00
    u32 mCount;   // 0x04
    f32 mA[4];    // 0x08
    u64 mUnk18;   // 0x18
    f32 mUnk20;   // 0x20
    f32 mB0;      // 0x24
    f32 mB[4];    // 0x28
    u64 mUnk38;   // 0x38
    f32 mUnk40;   // 0x40
    f32 mC0;      // 0x44

    void Init() __asm__("_ZN12Scales49C7304InitEv");  // 0x710049C730
};

// 0x710049C730
void Scales::Init() {
    mUnk00 = 0;
    mCount = 4;
    mA[0] = 1.0f;
    mA[1] = 1.0f;
    mA[2] = 1.0f;
    mA[3] = 1.0f;
    mUnk18 = 0;
    mUnk20 = 0.0f;
    mB0 = 1.0f;
    mB[0] = 1.0f;
    mB[1] = 1.0f;
    mB[2] = 1.0f;
    mB[3] = 1.0f;
    mUnk38 = 0;
    mUnk40 = 0.0f;
    mC0 = 1.0f;
}
