// Steps to the next entry of a table of angle ranges and picks a random time and two random angles
// (degrees, random sign) from it with the engine's LCG. Names are guesses.
#include "math/Numbers.h"
#include "types.h"
#include "util/Random.h"

struct AngleRange {
    f32 mXLo, mXHi;  // 0x00
    f32 mYLo, mYHi;  // 0x08
    f32 mTLo, mTHi;  // 0x10
};

struct AngleTable {
    u8 unk00[0x18];
    s32 mCount;            // 0x18
    u8 unk1C[4];
    AngleRange* mEntries;  // 0x20
};

struct RandomSource {
    u8 unk00[0x90];
    u32* mSeed;  // 0x90
};

struct RandomContext {
    u8 unk00[0x20];
    RandomSource* mRandom;  // 0x20
};

struct AnglePicker {
    u8 unk00[8];
    AngleTable* mTable;  // 0x08
    u8 unk10[8];
    f32 mAngleX;  // 0x18
    f32 mAngleY;  // 0x1C
    s32 mIndex;   // 0x20
    f32 mTime;    // 0x24
};

static inline u32 Next(RandomContext* ctx) { return NextRandom(ctx->mRandom->mSeed); }

static inline f32 Range(RandomContext* ctx, f32 lo, f32 hi) {
    return RandomUnitMultiplied(Next(ctx)) * (hi - lo) + lo;
}

void PickAngles(AnglePicker* p, RandomContext* ctx)
    __asm__("_Z16PickAngles689414P17AnglePicker689414P19RandomContext689414");  // 0x7100689414

// m: instruction scheduling of the LCG steps differs
// 0x7100689414
[[gnu::cold]] void PickAngles(AnglePicker* p, RandomContext* ctx) {
    AngleTable* table = p->mTable;
    s32 count = table->mCount;
    if (count == 0)
        return;
    s32 index = (p->mIndex + 1) % count;
    p->mIndex = index;
    AngleRange* e = &table->mEntries[index];
    p->mTime = Range(ctx, e->mTLo, e->mTHi);
    f32 x = Range(ctx, e->mXLo, e->mXHi);
    if (Next(ctx) & 0x10000)
        x = -x;
    f32 y = Range(ctx, e->mYLo, e->mYHi);
    if (Next(ctx) & 0x10000)
        y = -y;
    p->mAngleX = x * kRadiansPerDegree;
    p->mAngleY = y * kRadiansPerDegree;
}
