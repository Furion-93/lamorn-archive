#pragma once
// Node that reads n values and n - 1 values between them (presumably a curve: keys and slopes) and
// takes a new id from the owner's object 0. Several node types share the body (CurveNode3A2978,
// CurveNode42F4FC). Names are guesses.
#include "types.h"
#include "util/HeapArray.h"

struct FloatVecCurve : HeapArray<f32> {};

struct DescCurve {
    u8 _00[2];
    u8 mFlag;      // 0x02
    u8 _03;
    u32 mValue;    // 0x04
    f32 mTime;     // 0x08
};
struct IdSourceCurve {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 Acquire(s32 kind, s32 count, u32 id, void* extra);  // +0x10
    u8 _08[0x50 - 0x08];
    u32 mNextId;  // 0x50
};
struct OwnerCurve;
struct NodeCurve {
    void* mVtable;          // 0x00
    u8 _08[0x18 - 0x08];
    s32 mCount;             // 0x18, set by the base constructor
    u8 _1C[0x28 - 0x1C];
    FloatVecCurve mKeys;   // 0x28
    FloatVecCurve mGaps;   // 0x38
    u32 mHandle;            // 0x48
    u32 mValue;             // 0x4C
    s32 mTime;              // 0x50
    u8 mFlag;               // 0x54
};

void ResizeCurveVec(FloatVecCurve* vec, s64 count) __asm__("Fn_710042F878");
f32 ReadFloatCurve(void* in) __asm__("Fn_7100595648");
static constexpr u16 kOnlyCurve = 0xFFFF;  // as index: the object is the only one of its kind
IdSourceCurve* GetLazyCurve(OwnerCurve* owner, s32 kind, u64 index) __asm__("_ZN15LazyObjectOwner3GetEim");

[[gnu::always_inline]] inline void InitCurveNode(NodeCurve* self, OwnerCurve* owner, const DescCurve* desc,
                                                 void* in, void (*base)(NodeCurve*, u32, void*), u32 type,
                                                 void* vtable) {
    base(self, type, in);
    self->mVtable = vtable;
    self->mKeys = {0, 0, nullptr};
    self->mGaps = {0, 0, nullptr};
    self->mHandle = 0;
    self->mValue = desc->mValue;
    self->mTime = (s32)desc->mTime;
    self->mFlag = desc->mFlag;
    s32 n = self->mCount;
    ResizeCurveVec(&self->mKeys, n);
    ResizeCurveVec(&self->mGaps, n - 1);
    f32* keys = self->mKeys.mData;
    if (n >= 2) {
        f32* gaps = self->mGaps.mData;
        for (s32 i = n - 1; i != 0; i--) {
            *keys++ = ReadFloatCurve(in);
            *gaps++ = ReadFloatCurve(in);
        }
    }
    *keys = ReadFloatCurve(in);
    u32 id = GetLazyCurve(owner, 0, kOnlyCurve)->mNextId++;
    self->mHandle = GetLazyCurve(owner, 0, kOnlyCurve)->Acquire(0, 1, id, nullptr);
}
