#pragma once
// A modifier of settings, combined from several. Names are guesses.
#include "types.h"

struct Modifier {
    u8 mKind;      // 0x00
    u8 unk01[3];
    u8 mFlag;      // 0x04
    u8 unk05[3];
    f32 mScale;    // 0x08
    f32 mMaxA;     // 0x0C
    f32 mScaleA;   // 0x10
    f32 mScaleB;   // 0x14
    f32 mMaxB;     // 0x18
    f32 mMaxC;     // 0x1C

    void Combine(const Modifier& o) __asm__("_ZN14Modifier12D9407CombineERKS_");  // 0x710012D940
};
