// Clears a small state block and sets its scale (0x28) to 1. Names are guesses.
#include "types.h"

struct State6FED40 {
    u16 m00;    // 0x00
    s32 m04;    // 0x04
    s32 m08;    // 0x08
    s32 m0C;    // 0x0C
    s32 m10;    // 0x10
    u16 m14;    // 0x14
    u64 m18;    // 0x18
    u64 m20;    // 0x20
    f32 mScale; // 0x28
    s32 m2C;    // 0x2C

    State6FED40();  // 0x71006FED40
};

// 0x71006FED40
State6FED40::State6FED40() {
    m00 = 0;
    m04 = 0;
    m08 = 0;
    m0C = 0;
    m10 = 0;
    m14 = 0;
    m18 = 0;
    m20 = 0;
    mScale = 1.0f;
    m2C = 0;
}
