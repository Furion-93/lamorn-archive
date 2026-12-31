#pragma once
// A curve that frees its keys. Names are guesses.
#include "math/KeyedCurve.h"
#include "math/Numbers.h"
#include "util/Heap.h"

// `to` gets its own copy of the keys and the range; what it had before is not freed
void CopyCurve(KeyedCurve* to, const KeyedCurve* from) __asm__("Fn_710013FF44");  // 0x710013FF44
void DestroyCurve(KeyedCurve* curve) __asm__("Fn_710029F348");                    // 0x710029F348

// the same, inline
[[gnu::always_inline]] inline void DestroyCurveInline(KeyedCurve* curve) {
    if (curve->mArenaBuffer == curve->mKeys)
        curve->mArenaBuffer = curve;
    else
        HeapFree(curve->mKeys);
}

struct OwnedCurve : KeyedCurve {
    OwnedCurve() {
        mArena = nullptr;
        mArenaBuffer = nullptr;
        mCount = 0;
        mCapacity = 0;
        mKeys = nullptr;
        mMin = -kMaxFloat;
        mMax = kMaxFloat;
        mPreMode = kConstant;
        mPostMode = kConstant;
        mOutMode = kUnlimited;
    }
    OwnedCurve(const OwnedCurve& other);  // only declared: results are built in place
    ~OwnedCurve() { FreeKeys(); }

    OwnedCurve& operator=(const OwnedCurve& other) {
        FreeKeys();
        mArenaBuffer = this;
        CopyCurve(this, &other);
        return *this;
    }
    OwnedCurve& operator=(OwnedCurve&& other) {
        if (this != &other) {
            mCount = 0;
            FreeKeys();
            TakeKeys(&other);
            CopyRange(&other);
        }
        return *this;
    }

    // keys in the arena stay there
    [[gnu::always_inline]] void FreeKeys() {
        if (mArenaBuffer != mKeys)
            HeapFree(mKeys);
    }
};
static_assert(sizeof(OwnedCurve) == sizeof(KeyedCurve));
