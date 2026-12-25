// A check that passes when an optional lower limit lies above the owner's value (+0xBC) and an
// optional upper limit above that, or when one of the listed sub-checks passes. Names are guesses.
#include "types.h"

struct CheckContext770C88 {
    u8 mUnk00[0x48];
    u8 mActive;  // 0x48
};

struct SubCheck770C88 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual bool Test(void* a, void* b, CheckContext770C88* ctx);  // +0x28
};

struct SubCheckEntry770C88 {
    u64 mUnk00;
    SubCheck770C88* mCheck;  // 0x08
};

struct CheckOwner770C88 {
    u8 mUnk00[0xBC];
    f32 mValue;  // 0xBC
};

struct RangeCheck770C88 {
    u8 mUnk00[8];
    CheckOwner770C88* mOwner;        // 0x08
    u8 mUnk10[0x38];
    s32 mCount;                      // 0x48
    SubCheckEntry770C88* mChecks;    // 0x50
    f32 mLow;                        // 0x58
    u8 mHasLow;                      // 0x5C
    f32 mHigh;                       // 0x60
    u8 mHasHigh;                     // 0x64
};

bool TestRangeCheck770C88(RangeCheck770C88* c, void* a, void* unused, void* b, CheckContext770C88* ctx);  // 0x7100770C88

// 0x7100770C88
bool TestRangeCheck770C88(RangeCheck770C88* c, void* a, void* unused, void* b, CheckContext770C88* ctx) {  // hot 10000
    u8 hasLow = c->mHasLow;
    f32 lowValue = c->mLow;
    f32 low = hasLow ? lowValue : 3.40282347e+38f;
    if (low > c->mOwner->mValue) {
        u8 hasHigh = c->mHasHigh;  // cold
        f32 highValue = c->mHigh;  // cold
        f32 high = hasHigh ? highValue : 3.40282347e+38f;  // cold
        if (high > low)  // cold
            return true;  // cold
    }
    CheckContext770C88* active = ctx->mActive ? ctx : nullptr;
#pragma nounroll
    for (s64 i = 0; i < c->mCount; i++) {  // warm 500
        SubCheck770C88* check = c->mChecks[i].mCheck;  // warm 500
        if (check && check->Test(a, b, active))  // warm 500
            return true;  // warm 500
    }
    return false;
}
