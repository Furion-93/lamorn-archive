// Moves a value (+0xF64) towards a target by at most 4 * rate (or takes the target), clears its velocity (+0xF68) and
// gives the value to the pose of a character. Names are guesses.
#include "math/Abs.h"
#include "ui/CharacterPose.h"

struct Value {
    f32 mValue;
    f32 mVelocity;
};

struct Obj {
    u8 _0000[0xF64];
    Value mValue;    // 0xF64
    u8 _0F6C[0x25EC - 0xF6C];
    s32 mPoseValue;  // 0x25EC, -1: none

    void Approach(AnimatedCharacter* character, f32 rate,
                  const Value* target) __asm__("_ZN9Obj59D3848ApproachEP9Ctx59D384fPK11Value59D384");  // 0x710059D384
};

// 0x710059D384
void Obj::Approach(AnimatedCharacter* character, f32 rate, const Value* target) {
    f32 t = target->mValue;
    f32 cur = mValue.mValue;
    f32 step = rate * 4.0f;
    f32 v;
    if (!(step >= Abs(t - cur))) {
        v = cur + step * (t - cur >= 0.0f ? 1.0f : -1.0f);  // cold
        mValue.mValue = v;                                  // cold
    } else {
        mValue = *target;
        v = mValue.mValue;
    }
    mValue.mVelocity = 0.0f;
    if (mPoseValue == -1)
        return;
    SetPoseNumber(character->GetPose(), mPoseValue, v);
}
