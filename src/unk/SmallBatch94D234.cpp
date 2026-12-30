// build-flags: -fno-builtin-memcpy
// Small accessors and helpers found together in the next.py list. Names are guesses.
#include "game/GameSession.h"
#include "math/Box.h"
#include "math/Types.h"
#include "math/VectorMath.h"
#include "util/CString.h"
#include "util/DefaultId20.h"
#include "util/Opaque.h"

// an optional 0x30-byte entity reference (the bytes are only copied when it is set)
struct OptRef {
    u8 ref[0x30];
    u8 has;  // 0x30

    OptRef(const OptRef& o) {
        has = o.has;
        if (has)
            memcpy(ref, o.ref, sizeof(ref));
    }
};

struct Holder {
    u8 _00[0x38];
    OptRef mRef;  // 0x38

    OptRef GetRef() const __asm__("_ZNK12Holder94D2346GetRefEv");  // 0x710094D234
};

// 0x710094D234
OptRef Holder::GetRef() const {
    return mRef;
}

extern const s32 kLevelTable[17] __asm__("g_71013C2A88");

s32 LevelOf(s32 v) __asm__("_Z13LevelOf015BD0i");  // 0x7100015BD0

// 0x7100015BD0: table entry for -1..15, 3 otherwise
s32 LevelOf(s32 v) {
    s32 i = v + 1;
    if ((u32)i <= 16)
        return kLevelTable[Opaque(i)];  // sxtw: clang must not see that i is positive here
    return 3;
}

extern u8 gVtbl[] __asm__("g_71017DEED8");

struct IdObj786834 {
    void* mVtbl;        // 0x00
    DefaultId20 mId;    // 0x08

    IdObj786834();  // 0x7100786834
};

// 0x7100786834
IdObj786834::IdObj786834() {
    mVtbl = gVtbl;
    mId = kDefaultId20;
}

struct Key {
    f32 time;  // 0x00
    u8 _04[0x18];
};

struct Track {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    Key* mKeys;  // 0x18

    f32 Duration() const __asm__("_ZNK11Track6915E08DurationEv");  // 0x71006915E0
};

// m: the original materializes the 0 before the count check
// 0x71006915E0: time of the last key minus time of the first
f32 Track::Duration() const {
    if (mCount == 0)
        return 0.0f;
    return mKeys[mCount - 1].time - mKeys[0].time;
}

// whether the player does none of what the bits 0x78 stand for
bool HasNoAimMode(StateContext* ctx) __asm__("_ZNK11OwnerAC59A06IsFreeEv");  // 0x7100AC59A0

// m: the original keeps `return true` after the test and puts `return false` last
// 0x7100AC59A0
bool HasNoAimMode(StateContext* ctx) {
    const PlayerState* player = GetState(ctx)->mSession->mPlayer;
    if (player && (*(const u8*)&player->mModes & 0x78))
        return false;
    return true;
}

Box GrowBox(const Box* b, const Vec3* d)
    __asm__("_Z13GrowBoxD5B69CPK9BoxD5B69CPK10Vec3D5B69C");  // 0x7100D5B69C

// 0x7100D5B69C: the box grown by d on every side
Box GrowBox(const Box* b, const Vec3* d) {
    Vec3 mn = b->mMin - *d;
    Vec3 mx = *d + b->mMax;
    return {mn, mx};
}
