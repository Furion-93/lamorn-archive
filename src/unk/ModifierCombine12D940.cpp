// Combines a modifier with another of the same kind: kind 2 scales one factor and ands a flag, kind 1
// scales two factors and keeps the larger of three values. Names are guesses.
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

// m: the three max selects come out as fcsel lt with swapped operands instead of fcsel ge.
// 0x710012D940
void Modifier::Combine(const Modifier& o) {  // hot
    if (mKind == 2) {
        mScale = o.mScale * mScale;
        u8 flag = o.mFlag;
        if (flag)
            flag = mFlag;  // cold
        mFlag = flag;
    } else if (mKind == 1) {
        mScaleA = o.mScaleA * mScaleA;
        mScaleB = o.mScaleB * mScaleB;
        mMaxA = o.mMaxA - mMaxA >= 0.0f ? o.mMaxA : mMaxA;
        mMaxB = o.mMaxB - mMaxB >= 0.0f ? o.mMaxB : mMaxB;
        mMaxC = o.mMaxC - mMaxC >= 0.0f ? o.mMaxC : mMaxC;
    }
}
