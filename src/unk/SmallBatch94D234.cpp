// build-flags: -fno-builtin-memcpy
// Small accessors and helpers found together in the next.py list. Names are guesses.
#include "math/Types.h"
#include "util/DefaultId20.h"
#include "util/Opaque.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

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

struct Flags98 {
    u8 _00[0x98];
    u8 mFlags;  // 0x98
};

struct Inner {
    u8 _00[0x1A0];
    Flags98* mObj;  // 0x1A0
};

struct Table {
    u8 _00[8];
    u8* mBase;  // 0x08
};

struct Owner {
    u8 _00[0x10];
    Table* mTable;  // 0x10

    bool IsFree() const __asm__("_ZNK11OwnerAC59A06IsFreeEv");  // 0x7100AC59A0
};

// m: the original keeps `return true` after the test and puts `return false` last
// 0x7100AC59A0: no object, or one without the 0x78 flags
bool Owner::IsFree() const {
    Inner* inner = *(Inner**)(mTable->mBase + 0x7F5D0);
    Flags98* o = inner->mObj;
    if (o && (o->mFlags & 0x78))
        return false;
    return true;
}

struct Box {
    Vec3 min, max;
};

Box GrowBox(const Box* b, const Vec3* d)
    __asm__("_Z13GrowBoxD5B69CPK9BoxD5B69CPK10Vec3D5B69C");  // 0x7100D5B69C

// 0x7100D5B69C: the box grown by d on every side
Box GrowBox(const Box* b, const Vec3* d) {
    Vec3 mn = {b->min.x - d->x, b->min.y - d->y, b->min.z - d->z};
    Vec3 mx = {d->x + b->max.x, d->y + b->max.y, d->z + b->max.z};
    return {mn, mx};
}
