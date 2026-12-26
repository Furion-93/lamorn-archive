#pragma once
// A curve with its keys in inline storage or on the heap, in the layout of LocalCurve7B8990 (Rebuild7B8990.cpp), and
// the two effect settings that hold several of them. Names are guesses.
#include "util/PlacementNew.h"

struct MovedCurve {
    // takes the keys away from the other curve
    [[gnu::always_inline]] MovedCurve(MovedCurve&& other) : mInline(other.mInline), mBuffer(nullptr) {
        void* buffer = other.mBuffer;
        if (!buffer) {
            other.mBuffer = &other.mInline;
        } else if (buffer == &other.mInline) {
            mBuffer = &mInline;
        } else {
            other.mBuffer = &other.mInline;
            mBuffer = buffer;
        }
        mCount = other.mCount;
        mCapacity = other.mCapacity;
        mKeys = other.mKeys;
        other.mCount = 0;
        other.mCapacity = 0;
        other.mKeys = nullptr;
        // mMin to mMode, without the padding
        __builtin_memcpy(&mMin, &other.mMin, 11);
    }

    u64 mInline;    // 0x00
    void* mBuffer;  // 0x08, &mInline while the inline storage is in use
    s32 mCount;     // 0x10
    s32 mCapacity;  // 0x14
    void* mKeys;    // 0x18
    f32 mMin;       // 0x20
    f32 mMax;       // 0x24
    u16 mFlags;     // 0x28
    u8 mMode;       // 0x2A
};
SIZE_ASSERT(MovedCurve, 0x30);
OFFSET_ASSERT(MovedCurve, mMode, 0x2A);

template <s32 kNumCurves>
struct CurveSet {
    struct Head {
        u64 mUnk[5];
    };

    [[gnu::always_inline]] void MoveFrom(CurveSet& other) {
        __builtin_memcpy(&mHead, &other.mHead, sizeof(mHead));
        #pragma clang loop unroll(full)
        for (s32 i = 0; i < kNumCurves; i++)
            new (&mCurves[i]) MovedCurve(static_cast<MovedCurve&&>(other.mCurves[i]));
        mTail = other.mTail;
        mTailFlag = other.mTailFlag;
    }

    Head mHead;                      // 0x00
    MovedCurve mCurves[kNumCurves];  // 0x28
    u64 mTail;
    u8 mTailFlag;
};
