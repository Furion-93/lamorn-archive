// Steps to the next entry of a table of angle ranges and picks a random time and two random angles
// (degrees, random sign) from it with the engine's LCG. Names are guesses.
#include "types.h"

struct AngleRange689414 {
    f32 mXLo, mXHi;  // 0x00
    f32 mYLo, mYHi;  // 0x08
    f32 mTLo, mTHi;  // 0x10
};

struct AngleTable689414 {
    u8 unk00[0x18];
    s32 mCount;                   // 0x18
    u8 unk1C[4];
    AngleRange689414* mEntries;   // 0x20
};

struct RandomSource689414 {
    u8 unk00[0x90];
    u32* mSeed;  // 0x90
};

struct RandomContext689414 {
    u8 unk00[0x20];
    RandomSource689414* mRandom;  // 0x20
};

struct AnglePicker689414 {
    u8 unk00[8];
    AngleTable689414* mTable;  // 0x08
    u8 unk10[8];
    f32 mAngleX;  // 0x18
    f32 mAngleY;  // 0x1C
    s32 mIndex;   // 0x20
    f32 mTime;    // 0x24
};

static inline u32 Next689414(RandomContext689414* ctx) {
    u32* seed = ctx->mRandom->mSeed;
    u32 r = *seed * 0x41C64E6D + 0x3039;
    *seed = r;
    return r;
}

static inline f32 Unit689414(u32 r) {
    f32 f = (f32)(r & 0xFFFFFFF);
    asm("" : "+w"(f));  // keeps the separate scale multiply (no fixed-point ucvtf)
    return f * 3.7252903e-09f;
}

static inline f32 Range689414(RandomContext689414* ctx, f32 lo, f32 hi) {
    return Unit689414(Next689414(ctx)) * (hi - lo) + lo;
}

void PickAngles689414(AnglePicker689414* p, RandomContext689414* ctx);  // 0x7100689414

// m: instruction scheduling of the LCG steps differs
// 0x7100689414
[[gnu::cold]] void PickAngles689414(AnglePicker689414* p, RandomContext689414* ctx) {
    AngleTable689414* table = p->mTable;
    s32 count = table->mCount;
    if (count == 0)
        return;
    s32 index = (p->mIndex + 1) % count;
    p->mIndex = index;
    AngleRange689414* e = &table->mEntries[index];
    p->mTime = Range689414(ctx, e->mTLo, e->mTHi);
    f32 x = Range689414(ctx, e->mXLo, e->mXHi);
    if (Next689414(ctx) & 0x10000)
        x = -x;
    f32 y = Range689414(ctx, e->mYLo, e->mYHi);
    if (Next689414(ctx) & 0x10000)
        y = -y;
    p->mAngleX = x * 0.017453292f;
    p->mAngleY = y * 0.017453292f;
}
