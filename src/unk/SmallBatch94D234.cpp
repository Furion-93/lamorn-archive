// build-flags: -fno-builtin-memcpy
// Small accessors and helpers found together in the next.py list. Names are guesses.
#include "util/Opaque.h"
#include "util/DefaultId20.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

// an optional 0x30-byte entity reference (the bytes are only copied when it is set)
struct OptRef94D234 {
    u8 ref[0x30];
    u8 has;  // 0x30

    OptRef94D234(const OptRef94D234& o) {
        has = o.has;
        if (has)
            memcpy(ref, o.ref, sizeof(ref));
    }
};

struct Holder94D234 {
    u8 _00[0x38];
    OptRef94D234 mRef;  // 0x38

    OptRef94D234 GetRef() const;  // 0x710094D234
};

// 0x710094D234
OptRef94D234 Holder94D234::GetRef() const {
    return mRef;
}

extern const s32 kLevelTable015BD0[17] __asm__("g_71013C2A88");

s32 LevelOf015BD0(s32 v);  // 0x7100015BD0

// 0x7100015BD0: table entry for -1..15, 3 otherwise
s32 LevelOf015BD0(s32 v) {
    s32 i = v + 1;
    if ((u32)i <= 16)
        return kLevelTable015BD0[Opaque(i)];  // sxtw: clang must not see that i is positive here
    return 3;
}

extern u8 gVtbl786834[] __asm__("g_71017DEED8");

struct IdObj786834 {
    void* mVtbl;        // 0x00
    DefaultId20 mId;    // 0x08

    IdObj786834();  // 0x7100786834
};

// 0x7100786834
IdObj786834::IdObj786834() {
    mVtbl = gVtbl786834;
    mId = kDefaultId20;
}

struct Key6915E0 {
    f32 time;  // 0x00
    u8 _04[0x18];
};

struct Track6915E0 {
    u8 _00[0x10];
    s32 mCount;         // 0x10
    Key6915E0* mKeys;   // 0x18

    f32 Duration() const;  // 0x71006915E0
};

// m: the original materializes the 0 before the count check
// 0x71006915E0: time of the last key minus time of the first
f32 Track6915E0::Duration() const {
    if (mCount == 0)
        return 0.0f;
    return mKeys[mCount - 1].time - mKeys[0].time;
}

struct Flags98AC59A0 {
    u8 _00[0x98];
    u8 mFlags;  // 0x98
};

struct InnerAC59A0 {
    u8 _00[0x1A0];
    Flags98AC59A0* mObj;  // 0x1A0
};

struct TableAC59A0 {
    u8 _00[8];
    u8* mBase;  // 0x08
};

struct OwnerAC59A0 {
    u8 _00[0x10];
    TableAC59A0* mTable;  // 0x10

    bool IsFree() const;  // 0x7100AC59A0
};

// m: the original keeps `return true` after the test and puts `return false` last
// 0x7100AC59A0: no object, or one without the 0x78 flags
bool OwnerAC59A0::IsFree() const {
    InnerAC59A0* inner = *(InnerAC59A0**)(mTable->mBase + 0x7F5D0);
    Flags98AC59A0* o = inner->mObj;
    if (o && (o->mFlags & 0x78))
        return false;
    return true;
}

struct Vec3D5B69C {
    f32 x, y, z;
};

struct BoxD5B69C {
    Vec3D5B69C min, max;
};

BoxD5B69C GrowBoxD5B69C(const BoxD5B69C* b, const Vec3D5B69C* d);  // 0x7100D5B69C

// 0x7100D5B69C: the box grown by d on every side
BoxD5B69C GrowBoxD5B69C(const BoxD5B69C* b, const Vec3D5B69C* d) {
    Vec3D5B69C mn = {b->min.x - d->x, b->min.y - d->y, b->min.z - d->z};
    Vec3D5B69C mx = {d->x + b->max.x, d->y + b->max.y, d->z + b->max.z};
    return {mn, mx};
}
