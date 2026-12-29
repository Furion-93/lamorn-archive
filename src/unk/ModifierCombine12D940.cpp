// Combines a modifier with another of the same kind: kind 2 scales one factor and ands a flag, kind 1
// scales two factors and keeps the larger of three values. Names are guesses.
#include "types.h"
#include "unk/ModifierSettings.h"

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
