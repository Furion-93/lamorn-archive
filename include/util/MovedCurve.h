#pragma once
// The two effect settings that hold several curves and move them. Names are guesses.
#include "math/KeyedCurve.h"

template <s32 kNumCurves>
struct CurveSet {
    struct Head {
        u64 mUnk[5];
    };

    [[gnu::always_inline]] void MoveFrom(CurveSet& other) {
        __builtin_memcpy(&mHead, &other.mHead, sizeof(mHead));
        #pragma clang loop unroll(full)
        for (s32 i = 0; i < kNumCurves; i++)
            mCurves[i].MoveFrom(&other.mCurves[i]);
        mTail = other.mTail;
        mTailFlag = other.mTailFlag;
    }

    Head mHead;                      // 0x00
    KeyedCurve mCurves[kNumCurves];  // 0x28
    u64 mTail;
    u8 mTailFlag;
};
