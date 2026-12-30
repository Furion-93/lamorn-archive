// Updates a value watched against a low and a high threshold and reports which one it crossed (1 low,
// 2 high, 0 none). A crossing also resets the state byte to that direction unless more bits than
// 0x40 are set. Names are guesses.
#include "types.h"

struct Threshold {
    enum State : u8 { kBelow = 0, kAbove = 1 };
    enum Crossing : s32 { kNone = 0, kCrossedLow = 1, kCrossedHigh = 2 };

    f32 mValue;  // 0x00
    f32 mLow;    // 0x04
    f32 mHigh;   // 0x08
    u8 unk0C[8];
    static constexpr u8 kSeparateBit = 1 << 6;  // of mState, does not count
    u8 mState;   // 0x14
};

s32 UpdateThreshold(Threshold* t, f32 v) __asm__("_Z21UpdateThreshold444A8CP15Threshold444A8Cf");  // 0x7100444A8C

// 0x7100444A8C
s32 UpdateThreshold(Threshold* t, f32 v) {  // hot
    s32 r = Threshold::kNone;
    if (t->mValue > t->mLow && t->mLow >= v) {
        if ((t->mState & ~Threshold::kSeparateBit) == Threshold::kBelow)  // warm
            t->mState = Threshold::kBelow;  // cold
        r = Threshold::kCrossedLow;  // warm
    }
    if (t->mValue < t->mHigh && t->mHigh <= v) {
        if ((t->mState & ~Threshold::kSeparateBit) == Threshold::kAbove)  // warm
            t->mState = Threshold::kAbove;  // warm 50
        r = Threshold::kCrossedHigh;  // warm
    }
    t->mValue = v;
    return r;
}
