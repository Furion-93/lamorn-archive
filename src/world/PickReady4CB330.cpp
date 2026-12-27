// Picks at random where the Aberax' next shot comes from: the guard mode allows some of the places, and only those
// whose weak point still has health count. -1 without one. Names are guesses.
#include "ai/Aberax.h"

struct ShotPlaces {
    u32 mCount;
    s32 mItems[4];

    void Push(s32 v) { mItems[mCount++] = v; }
};

static inline bool IsUsable(Aberax* self, EntityWorld* world, const AberaxProps::Reference& point) {
    return HasHealth(FindWeakPoint(self, world, &point.mId), world);
}

s32 PickShotPlace(Aberax* self, EntityWorld* world) __asm__("fn_71004CB330");

// 0x71004CB330
s32 PickShotPlace(Aberax* self, EntityWorld* world) {
    ShotPlaces places;
    places.mCount = 0;
    s32 mode = self->mGuardMode;
    if ((mode == 0 || mode == 3) && IsUsable(self, world, self->mProps->mLeftPoint1))
        places.Push(kShotLeft1);
    mode = self->mGuardMode;
    if (mode == 1 || mode == 2) {
        if (IsUsable(self, world, self->mProps->mLeftPoint0))
            places.Push(kShotLeft0);
        mode = self->mGuardMode;
    }
    if ((u32)mode <= 1 && IsUsable(self, world, self->mProps->mRightPoint1))
        places.Push(kShotRight1);
    if ((self->mGuardMode & ~1) == 2 && IsUsable(self, world, self->mProps->mRightPoint0))
        places.Push(kShotRight0);
    if (places.mCount == 0)
        return -1;
    return places.mItems[RandomRangeI(&self->mEntity->mRoom->mSeed, 0, places.mCount - 1)];
}
