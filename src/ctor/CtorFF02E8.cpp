// Refreshes an object when the current pose differs from the cached one: fn_7100343F20 fills four
// arrays (positions, rotations, scales, one more) for hash 0xA2E61BF9; they are compared with the cached
// arrays at 0xD8 (index wrapped or clamped by 0xC8 bit 0), 0x1A8 and 0x1B8 within two tolerances. When
// anything changed and the object is in state 0xD8, it is rebuilt and every listener at 0x238 gets the
// colour of the previous one (a member function chain). Names are guesses.
#include "util/Heap.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

struct Vec3FF02E8 {
    f32 x, y, z;
};

struct Quat4FF02E8 {
    f32 x, y, z, w;
};

// array filled by fn_7100343F20, freed through its heap
struct ArrFF02E8 {
    u32 mCount = 0;  // 0x00
    u32 mPad04 = 0;
    void* mData = nullptr;  // 0x08

    ~ArrFF02E8();
};

// profile: _ZN9ArrFF02E8D2Ev
inline ArrFF02E8::~ArrFF02E8() {
    if (mData) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)mData - gHeapRegions.base) >> 20];  // cold
        owner = owner ? owner : gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(mData);  // cold
    }
}

struct ListenerFF02E8 {
    Floats4f Notify(u64 ctx, Floats4f colour);
};

struct LinkFF02E8 {
    u8 mPad0[0x10];
    LinkFF02E8* mNext;                                     // 0x10
    ListenerFF02E8* mListener;                             // 0x18
    Floats4f (ListenerFF02E8::*mNotify)(u64, Floats4f);   // 0x20
};

struct OwnerFF02E8 {
    u8 mPad0[0x41];
    u8 mActive;  // 0x41
};

struct ObjFF02E8 {
    u8 mPad0[0x1C];
    u8 mState;  // 0x1C
    u8 mPad1D[0x13];
    OwnerFF02E8* mOwner;  // 0x30
    u8 mPad38[0x90];
    u8 mWrap;  // 0xC8
    u8 mPadC9[0x7];
    u32 mCount;  // 0xD0
    u8 mPadD4[0x4];
    Vec3FF02E8* mPositions;  // 0xD8
    u8 mPadE0[0x10];
    u32 mPositionCount;  // 0xF0
    u8 mPadF4[0xB4];
    Quat4FF02E8* mRotations;  // 0x1A8
    u8 mPad1B0[0x8];
    Vec3FF02E8* mScales;  // 0x1B8
    u8 mPad1C0[0x38];
    u8 mUnk1F8;  // 0x1F8
    u8 mPad1F9[0x1];
    u8 mUnk1FA;  // 0x1FA
    u8 mPad1FB[0x3D];
    LinkFF02E8* mListeners;  // 0x238
};

extern f32 gPositionTolFF02E8 __asm__("g_71013BEE0C");
extern f32 gRotationTolFF02E8 __asm__("g_71013BEF18");
void Fn_7100341208(ObjFF02E8*, u64) __asm__("Fn_7100341208");
void Fn_71003417E4(ObjFF02E8*, u64) __asm__("Fn_71003417E4");
u64 Fn_7100343F20(u64, ObjFF02E8*, u32, ArrFF02E8*, ArrFF02E8*,
                  ArrFF02E8*, ArrFF02E8*, u32) __asm__("Fn_7100343F20");
Floats4f Fn_71003742FC(ObjFF02E8*, u64) __asm__("Fn_71003742FC");

void Fn_7100FF02E8(ObjFF02E8* self, u64 ctx) __asm__("Fn_7100FF02E8");

[[gnu::always_inline]] inline bool PoseChangedFF02E8(ObjFF02E8* self, u64 ctx) {
    ArrFF02E8 pos{};
    ArrFF02E8 rot{};
    ArrFF02E8 scale{};
    ArrFF02E8 other{};
    Fn_7100343F20(ctx, self, 0xA2E61BF9, &pos, &rot, &scale, &other, self->mUnk1FA);
    u32 n = self->mCount;
    if (n != pos.mCount)
        return true;
    {
        Vec3FF02E8* b = (Vec3FF02E8*)pos.mData;
        f32 tol = gPositionTolFF02E8;
        u32 count = self->mPositionCount;
        Quat4FF02E8* q = self->mRotations;
        Quat4FF02E8* r = (Quat4FF02E8*)rot.mData;
        Vec3FF02E8* s = self->mScales;
        Vec3FF02E8* t = (Vec3FF02E8*)scale.mData;
        f32 rtol = gRotationTolFF02E8;
        u8 wrap = self->mWrap;
        Vec3FF02E8* positions = self->mPositions;
#pragma nounroll
        for (u64 i = 0; i != n; ++i, ++b, ++q, ++r, ++s, ++t) {
            u32 k;
            if (wrap & 1)
                k = (u32)i % count;  // cold
            else
                k = count - 1 < (u32)i ? count - 1 : (u32)i;
            Vec3FF02E8* a = (Vec3FF02E8*)((uintptr_t)positions + (u64)k * sizeof(Vec3FF02E8));
            if (!(__builtin_fabsf(a->x - b->x) < tol) || !(__builtin_fabsf(a->y - b->y) < tol) ||
                !(__builtin_fabsf(a->z - b->z) < tol))
                return true;
            if (!(__builtin_fabsf(q->y - r->y) < rtol) || !(__builtin_fabsf(q->z - r->z) < rtol) ||
                !(__builtin_fabsf(q->w - r->w) < rtol) || !(__builtin_fabsf(q->x - r->x) < rtol))
                return true;
            if (!(__builtin_fabsf(s->x - t->x) < tol) || !(__builtin_fabsf(s->y - t->y) < tol) ||
                !(__builtin_fabsf(s->z - t->z) < tol))
                return true;
        }
    }
    return false;
}

// M: the loop's block order and registers differ. equiv on generated inputs: no difference at 62 % / 65 % (the
// compare loop needs the arrays fn_7100343F20 fills on the stack); on 12 hand-made states with those arrays
// (tools/synth/CtorFF02E8.py, --real --max-insns 100000): no difference at 94 % / 89 %, no notes; a broken
// compare is caught.
// 0x7100FF02E8
void Fn_7100FF02E8(ObjFF02E8* self, u64 ctx) {
    if (!self->mOwner->mActive)
        return;  // cold
    if (!PoseChangedFF02E8(self, ctx))
        return;  // cold
    self->mUnk1F8 = 0;
    if ((self->mState & 0xF8) != 0xD8)
        return;  // cold
    Fn_7100341208(self, ctx);
    Floats4f colour = Fn_71003742FC(self, ctx);
    for (LinkFF02E8* l = self->mListeners; l;) {
        ListenerFF02E8* o = l->mListener;
        auto fn = l->mNotify;
        l = l->mNext;
        colour = (o->*fn)(ctx, colour);
    }
    Fn_71003417E4(self, ctx);
}
