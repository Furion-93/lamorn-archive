// Says which marks a value has passed since the last update: its maximum on the way down, its minimum on the way up, 0,
// 100, a value of its own, and up to ten thresholds from the data. Names are guesses.
#include "ui/Component.h"

static constexpr u32 kStateCustom = 0x46AD1BD8;

extern const u32 kStateAtOrBelowMax __asm__("g_71013BEF50");
extern const u32 kStateAtOrAboveMin __asm__("g_71013BEF54");
extern const u32 kStateZero __asm__("g_71013BE708");
extern const u32 kStateFull __asm__("g_71013BEEE8");
extern const u32 kThresholdStates[10] __asm__("g_71013D1834");

enum ThresholdMode { kBothWays, kRising, kFalling };

struct Threshold {
    f32 mValue;  // 0x00
    s32 mMode;   // 0x04, ThresholdMode
};

struct ThresholdProps {
    u8 _00[0xC0];
    s32 mThresholdCount;  // 0xC0
    u8 _C4[4];
    Threshold* mThresholds;  // 0xC8
    u8 _D0[0xE4 - 0xD0];
    f32 mMin;  // 0xE4
    f32 mMax;  // 0xE8
    u8 _EC[2];
    u8 mNoMin;  // 0xEE
    u8 mNoMax;  // 0xEF
};

class ThresholdComponent : public CEntityComponent {
public:
    void Update(StateContext* ctx,
                f32 value) __asm__("_ZN24ThresholdComponent972FD86UpdateEP12StateContextf");  // 0x7100972FD8

    u8 _28[8];
    ThresholdProps* mProps;  // 0x30
    u8 _38[0x80 - 0x38];
    f32 mPrev;  // 0x80
    u8 _84[0x234 - 0x84];
    f32 mCustom;    // 0x234
    u8 mHasCustom;  // 0x238
};

// 0x7100972FD8
void ThresholdComponent::Update(StateContext* ctx, f32 value) {  // hot 100000
    ThresholdProps* props = mProps;
    if (!props->mNoMax && props->mMax >= value && mPrev > props->mMax) {
        SendState(kStateAtOrBelowMax, ctx);  // cold
    } else if (!props->mNoMin && props->mMin <= value && mPrev < props->mMin) {
        SendState(kStateAtOrAboveMin, ctx);  // cold
    }
    props = mProps;
    f32 prev = mPrev;
    if (value == 0.0f && !props->mNoMax && prev != 0.0f) {
        SendState(kStateZero, ctx);  // cold
    } else if (!props->mNoMin) {
        if (mHasCustom && mCustom == value && prev != mCustom) {
            SendState(kStateCustom, ctx);  // cold
            prev = mPrev;                // cold
        }
        if (value == 100.0f && prev != 100.0f)
            SendState(kStateFull, ctx);  // cold
    }
    props = mProps;
#pragma nounroll
    for (s64 i = 0; i < 10 && i < props->mThresholdCount; i++) {
        const Threshold& threshold = props->mThresholds[i];
        f32 prevValue = mPrev;
        bool up = prevValue < threshold.mValue && !(threshold.mValue > value);
        bool down = threshold.mValue >= value && !(threshold.mValue >= prevValue);
        bool send;
        if (threshold.mMode == kFalling)
            send = down;
        else if (threshold.mMode == kRising)
            send = up;
        else
            send = threshold.mMode == kBothWays && (up || down);
        if (send) {
            SendState(kThresholdStates[i], ctx);  // cold
            props = mProps;                       // cold
        }
    }
}
