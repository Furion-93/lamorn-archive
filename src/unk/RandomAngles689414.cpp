// Steps to the next entry of a table of angle ranges and picks a random time and two random angles
// (degrees, random sign) from it with the random numbers of the room. Names are guesses.
#include "game/EntityComponent.h"
#include "math/Numbers.h"
#include "types.h"
#include "util/Random.h"
#include "world/Room.h"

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

struct AnglePicker {
    u8 unk00[8];
    AngleTable* mTable;  // 0x08
    u8 unk10[8];
    f32 mAngleX;  // 0x18
    f32 mAngleY;  // 0x1C
    s32 mIndex;   // 0x20
    f32 mTime;    // 0x24
};

static inline u32 Next(EntityComponent* owner) { return NextRandom(&owner->mEntity->mRoom->mSeed); }

static inline f32 Range(EntityComponent* owner, f32 lo, f32 hi) {
    return RandomUnitMultiplied(Next(owner)) * (hi - lo) + lo;
}

void PickAngles(AnglePicker* p, EntityComponent* owner)
    __asm__("_Z16PickAngles689414P17AnglePicker689414P19RandomContext689414");  // 0x7100689414

// m: instruction scheduling of the LCG steps differs
// 0x7100689414
[[gnu::cold]] void PickAngles(AnglePicker* p, EntityComponent* owner) {
    AngleTable* table = p->mTable;
    s32 count = table->mCount;
    if (count == 0)
        return;
    s32 index = (p->mIndex + 1) % count;
    p->mIndex = index;
    AngleRange* e = &table->mEntries[index];
    p->mTime = Range(owner, e->mTLo, e->mTHi);
    f32 x = Range(owner, e->mXLo, e->mXHi);
    if (Next(owner) & 0x10000)
        x = -x;
    f32 y = Range(owner, e->mYLo, e->mYHi);
    if (Next(owner) & 0x10000)
        y = -y;
    p->mAngleX = x * kRadiansPerDegree;
    p->mAngleY = y * kRadiansPerDegree;
}
