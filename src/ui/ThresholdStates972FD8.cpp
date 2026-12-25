// Sends the states of a value that crossed thresholds since the last update: dropped to or below the
// maximum, rose to or above the minimum, reached zero, reached a custom value or 100, and then every
// configured threshold (up, down or either way) of the first ten. The previous value stays in the
// component. Names are guesses.
#include "ui/Component.h"

extern const u32 kStateBelowMax __asm__("g_71013BEF50");
extern const u32 kStateAboveMin __asm__("g_71013BEF54");
extern const u32 kStateZero __asm__("g_71013BE708");
extern const u32 kStateFull __asm__("g_71013BEEE8");
extern const u32 kThresholdStates[10] __asm__("g_71013D1834");

struct Threshold972FD8 {
    f32 mValue;  // 0x00
    s32 mMode;   // 0x04: 0 either way, 1 rising, 2 falling
};

struct Config972FD8 {
    u8 _00[0xC0];
    s32 mThresholdCount;            // 0xC0
    u8 _C4[4];
    Threshold972FD8* mThresholds;   // 0xC8
    u8 _D0[0xE4 - 0xD0];
    f32 mMin;     // 0xE4
    f32 mMax;     // 0xE8
    u8 _EC[2];
    u8 mNoMin;    // 0xEE
    u8 mNoMax;    // 0xEF
};

class ThresholdComponent972FD8 : public CEntityComponent {
public:
    void Update(StateContext* ctx, f32 value);  // 0x7100972FD8

    u8 _28[8];
    Config972FD8* mConfig;  // 0x30
    u8 _38[0x80 - 0x38];
    f32 mPrev;              // 0x80
    u8 _84[0x234 - 0x84];
    f32 mCustom;            // 0x234
    u8 mHasCustom;          // 0x238
};

// 0x7100972FD8
void ThresholdComponent972FD8::Update(StateContext* ctx, f32 value) {  // hot 100000
    Config972FD8* cfg = mConfig;
    if (!cfg->mNoMax && cfg->mMax >= value && mPrev > cfg->mMax) {
        SendState(kStateBelowMax, ctx);  // cold
    } else if (!cfg->mNoMin && cfg->mMin <= value && mPrev < cfg->mMin) {
        SendState(kStateAboveMin, ctx);  // cold
    }
    cfg = mConfig;
    f32 prev = mPrev;
    if (value == 0.0f && !cfg->mNoMax && prev != 0.0f) {
        SendState(kStateZero, ctx);  // cold
    } else if (!cfg->mNoMin) {
        if (mHasCustom && mCustom == value && prev != mCustom) {
            SendState(0x46AD1BD8, ctx);  // cold
            prev = mPrev;  // cold
        }
        if (value == 100.0f && prev != 100.0f)
            SendState(kStateFull, ctx);  // cold
    }
    cfg = mConfig;
#pragma nounroll
    for (s64 i = 0; i < 10 && i < cfg->mThresholdCount; i++) {
        const Threshold972FD8& t = cfg->mThresholds[i];
        f32 prevValue = mPrev;
        bool up = prevValue < t.mValue && !(t.mValue > value);
        bool down = t.mValue >= value && !(t.mValue >= prevValue);
        bool send;
        if (t.mMode == 2)
            send = down;
        else if (t.mMode == 1)
            send = up;
        else
            send = t.mMode == 0 && (up || down);
        if (send) {
            SendState(kThresholdStates[i], ctx);  // cold
            cfg = mConfig;  // cold
        }
    }
}
