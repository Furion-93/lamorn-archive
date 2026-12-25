// build-flags: -mllvm -aarch64-select-opt=false
// Horizontal (x/z) distance from the owner's object to the object a handle names, minus the world's
// offset at +0x63C, optionally clamped to [range[0], range[1]] (flag 1) and mapped to 0..1 (flag 2)
// or -1..1 (flag 4). The handle is the own one at +0xDB0, else the one at +0x120 of the object the
// handle at +0xD9C names (after its vtable +0x10 call). The distance is kept at +0xDE4 and reused while
// bit 6 of +0xDBD is set. Names are guesses.
#include "types.h"
#include "util/FastMath.h"

struct Pos672F24 {
    u8 _00[0x3C];
    f32 mX;  // 0x3C
    u8 _40[4];
    f32 mZ;  // 0x44
};

struct Target672F24 {
    u8 _00[0x1C];
    u8 mKind;  // 0x1C, upper 5 bits
    u8 _1D[0x38 - 0x1D];
    Pos672F24* mPos;  // 0x38
};

struct Obj672F24 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Update();  // 0x10
    u8 _08[0x10];
    u32 mId;                 // 0x18
    u8 mFlags;               // 0x1C, bits 1-2 = state (2 = alive)
    u8 _1D[3];
    Target672F24* mTarget;   // 0x20
    u8 _28[0x120 - 0x28];
    u32 mHandle;             // 0x120
};

struct World672F24 {
    u8 _000000[0x570160];
    struct {
        Obj672F24* mObject;
        u64 _08;
    } mSlots[0x20000];  // 0x570160
};

struct Offset672F24 {
    u8 _000[0x63C];
    f32 mOffset;  // 0x63C
};

struct Self672F24 {
    u8 _000[0x20];
    Target672F24* mOwner;  // 0x20
    u8 _028[8];
    Offset672F24* mParams;  // 0x30
    u8 _038[0xD9C - 0x38];
    u32 mSourceHandle;  // 0xD9C
    u8 _DA0[0xDB0 - 0xDA0];
    u32 mHandle;  // 0xDB0
    u8 _DB4[0xDBD - 0xDB4];
    u8 mFlagsDBD;  // 0xDBD
    u8 _DBE[0xDE4 - 0xDBE];
    f32 mDistance;  // 0xDE4
};

f32 DistanceParam672F24(Self672F24* self, World672F24* world, const f32* range, const u32* flags);

// M: same layout as the original; the zero result is set again after the handle checks join (the
// original sets it in both arms) and the handle sits in w9 instead of w8. equiv EQUAL, 100 %.
// 0x7100672F24
f32 DistanceParam672F24(Self672F24* self, World672F24* world, const f32* range, const u32* flags) {
    f32 d;
    if (self->mFlagsDBD & 0x40) {
        d = self->mDistance;  // cold
    } else {
        u32 handle = self->mHandle;
        Obj672F24* o;
        d = 0.0f;
        if (handle == 0xFFFFFFFF) {
            auto* slots = world->mSlots;
            Obj672F24* src = slots[self->mSourceHandle & 0x1FFFF].mObject;
            src->Update();
            handle = src->mHandle;
            if (handle == 0xFFFFFFFF)
                goto done;
            o = slots[handle & 0x1FFFF].mObject;
            if (!o)
                goto done;
        } else {
            o = world->mSlots[handle & 0x1FFFF].mObject;  // cold
            if (!o)  // cold
                goto done;  // cold
        }
        {
            if (o->mId == handle && (o->mFlags & 6) == 2) {
                Target672F24* t = o->mTarget;
                if (t && (t->mKind & 0xF8) == 0xD8) {
                    Pos672F24* a = t->mPos;
                    Pos672F24* b = self->mOwner->mPos;
                    f32 dx = a->mX - b->mX;
                    f32 dz = a->mZ - b->mZ;
                    d = FastSqrt(dz * dz + dx * dx);
                }
            }
        }
    done:
        self->mDistance = d;
    }
    d -= self->mParams->mOffset;
    u32 f = *flags;
    if (f & 1) {
        f32 lo = range[0], hi = range[1];  // count 500
        d = lo - d >= 0.0f ? lo : d;  // count 500
        d = d - hi >= 0.0f ? hi : d;  // count 500
    }
    if (f & 6) {
        f32 lo = range[0];
        f32 span = range[1] - lo;
        if (span > 0.0f) {
            d = (d - lo) / span;
            if (f & 4)
                d = d + d + -1.0f;  // cold
        } else {
            d = 0.0f;  // cold
        }
    }
    return d;
}
