// On one of two event ids a charge value grows by its owner's rate up to the maximum and raises a flag
// when it crosses the threshold; the event id is remembered. Names are guesses.
#include "types.h"

extern u32 gEventIdA_20DCF8 __asm__("g_71019E996C");  // 0x71019E996C
extern u32 gEventIdB_20DCF8 __asm__("g_71019E99C4");  // 0x71019E99C4

struct ChargeParams20DCF8 {
    u8 unk000[0x53C];
    f32 mRate;       // 0x53C
    u8 unk540[8];
    f32 mMax;        // 0x548
    f32 mThreshold;  // 0x54C
};

struct Charge20DCF8 {
    u8 unk000[0x30];
    ChargeParams20DCF8* mParams;  // 0x30
    u8 unk038[0x1D4 - 0x38];
    u32 mUnk1D4;   // 0x1D4
    f32 mCharge;   // 0x1D8
    u32 mUnk1DC;   // 0x1DC
    u8 mReached;   // 0x1E0
    u8 unk1E1[0x22D - 0x1E1];
    u8 mUnk22D;    // 0x22D
    u8 unk22E[0x290 - 0x22E];
    u32 mLastEvent;  // 0x290

    void OnEvent(const u32* id);  // 0x710020DCF8
};

// 0x710020DCF8
void Charge20DCF8::OnEvent(const u32* id) {  // hot
    mUnk1D4 = 0;
    mUnk22D = 1;
    if ((*id == gEventIdA_20DCF8) | (*id == gEventIdB_20DCF8)) {
        mUnk1DC = 0;
        ChargeParams20DCF8* p = mParams;
        f32 rate = p->mRate;
        f32 max = p->mMax;
        f32 old = mCharge;
        f32 threshold = p->mThreshold;
        f32 v = rate + old;
        v = v - max >= 0.0f ? max : v;
        mCharge = v;
        if (old < threshold) {
            if (v >= threshold)  // warm 10
                mReached = 1;  // cold
        }
    }
    mLastEvent = *id;
}
