// Default values of a small tuning record. Names are guesses.
#include "types.h"

struct Tuning {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mUnk1C;   // 0x1C
    u8 mUnk1D;   // 0x1D
    u8 mUnk1E;   // 0x1E
};

void InitTuning(Tuning* t) __asm__("_Z16InitTuning621B7CP12Tuning621B7C");  // 0x7100621B7C

// 0x7100621B7C
void InitTuning(Tuning* t) {
    t->mUnk00 = 4.0f;
    t->mUnk04 = 10.0f;
    t->mUnk08 = 0.25f;
    t->mUnk0C = 30.0f;
    t->mUnk10 = 2;
    t->mUnk14 = 10.0f;
    t->mUnk18 = 2.0f;
    t->mUnk1C = 0;
    t->mUnk1D = 0;
    t->mUnk1E = 0;
}
