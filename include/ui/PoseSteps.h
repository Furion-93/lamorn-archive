#pragma once
// How the steps of a character read values of its pose. A step is a row of numbers without alignment. Names are
// guesses.
#include "ui/CharacterRenderer.h"

// what a step has of a PoseValue
typedef u32 ValueRef;
static constexpr ValueRef kNoValue = PoseValue::kNowhere;

// numbers of which each comes from the pose or is a constant
template <s32 N>
struct [[gnu::packed]] NumbersStep {
    u64 mName;             // 0x00
    ValueRef mNumbers[N];  // 0x08
    u8 mIsConstant;        // a bit for each number
};
// Frame: what the steps work with, it has an mCharacter
template <typename Frame>
[[gnu::always_inline]] static inline const void* FindValue(const Frame* frame, ValueRef ref) {
    PoseValue value = __builtin_bit_cast(PoseValue, ref);
    const u32* block = (const u32*)frame->mCharacter->GetPose()->GetBlocks(value.mKind)[value.mBlock];
    return &(block + value.mIndex)[1];
}

template <typename T, typename Frame>
[[gnu::always_inline]] static inline T GetNumber(const Frame* frame, ValueRef ref) {
    if (ref == kNoValue)
        return (T)1;  // cold
    return *(const T*)FindValue(frame, ref);
}

template <s32 N, typename Frame>
[[gnu::always_inline]] static inline f32 GetNumber(const NumbersStep<N>* step, s32 i, u8 isConstant, const Frame* frame,
                                                   f32 none) {
    const void* number = &step->mNumbers[i];
    if (!(isConstant >> i & 1)) {
        ValueRef ref = *(const ValueRef*)number;  // inline-cold
        if (ref == kNoValue)                      // inline-cold
            return none;                          // cold
        number = FindValue(frame, ref);           // inline-cold
    }
    return *(const f32*)number;
}
