// Combines a modifier with another of the same kind: kind 2 scales one factor and ands a flag, kind 1
// scales two factors and keeps the larger of three values. Names are guesses.
#include "types.h"
#include "math/MinMax.h"
#include "unk/ModifierSettings.h"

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
        mMaxA = Max(o.mMaxA, mMaxA);
        mMaxB = Max(o.mMaxB, mMaxB);
        mMaxC = Max(o.mMaxC, mMaxC);
    }
}
