// Measures a node and, first, its children: while the children run, a scope object (vtable
// 0x7101788140) hangs at +0x58 with the node's progress (+0x2C of +0x1E0 steps, as a clamped
// fraction, percent and remainder) and the value of the node's source (vtable +0x20, if it reports
// one through vtable +0x28). Every visible child (+0x18 -> +8 == 0) is measured recursively; what its
// count (vtable +0x70) grows by is added to +0x248. Ends with Init860F0. Names are guesses.
#include <arm_neon.h>
#include "types.h"

extern u8 gScopeVtbl085E58[] __asm__("g_7101788140");  // 0x7101788140

static inline f32 Recip085E58(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t r = vrecpe_f32(v);
    r = vmul_f32(r, vrecps_f32(r, v));
    r = vmul_f32(r, vrecps_f32(r, v));
    return vget_lane_f32(r, 0);
}

struct Node085E58;

struct Scope085E58 {
    void* mVtbl;          // 0x00
    Node085E58* mOwner;   // 0x08
    void* mUnk10;         // 0x10
    void* mUnk18;         // 0x18
    void* mUnk20;         // 0x20
    u64 mUnk28[5];        // 0x28
    u64 mSource;          // 0x50
    f32 mUnk58;           // 0x58
    f32 mUnk5C;           // 0x5C
    u8 mUnk60;            // 0x60
    u8 mUnk61;            // 0x61
    u8 _62[2];
    u32 mStep;            // 0x64
    s32 mSteps;           // 0x68
    f32 mStepsF;          // 0x6C
    s32 mPercent;         // 0x70
    f32 mFraction;        // 0x74
    f32 mRemainder;       // 0x78
    u8 _7C[0xB0 - 0x7C];
    u64 mUnkB0;           // 0xB0
    u8 mUnkB8;            // 0xB8
};

struct Source085E58 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual bool HasValue();  // +0x28
    u8 _08[0x58 - 8];
    u64 mValue;               // 0x58
};

struct Visibility085E58 {
    u8 _00[8];
    u32 mHidden;  // 0x08
};

struct Node085E58 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual Source085E58* GetSource();  // +0x20
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual s32 GetCount();  // +0x70
    u8 _08[0x10];
    Visibility085E58* mVisibility;  // 0x18
    u8 _20[8];
    u32 mUnk28;                     // 0x28
    u32 mStep;                      // 0x2C
    u8 _30[8];
    void* mUnk38;                   // 0x38
    u8 _40[8];
    void* mUnk48;                   // 0x48
    u8 _50[8];
    Scope085E58* mScope;            // 0x58
    Node085E58** mChildren;         // 0x60
    s32 mChildCount;                // 0x68
    u8 _6C[0x1E0 - 0x6C];
    s32 mSteps;                     // 0x1E0
    u8 _1E4[0x248 - 0x1E4];
    s32 mGrowth;                    // 0x248
};

u64 Init860F0(Node085E58* self, u64 a1, u64 a2, u64 a3) __asm__("_Z9Init860F0P8Obj860F0mmm");

u64 MeasureTree085E58(Node085E58* self, u32 a, u64 b) __asm__("fn_7100085E58");

// 0x7100085E58
u64 MeasureTree085E58(Node085E58* self, u32 a, u64 b) {
    if (self->mChildCount != 0) {
        Scope085E58 scope;
        scope.mVtbl = gScopeVtbl085E58;
        scope.mOwner = self;
        scope.mUnkB0 = 0;
        scope.mUnk10 = &self->mUnk28;
        scope.mUnk18 = self->mUnk38;
        scope.mSource = 0;
        scope.mUnk58 = 0.0f;
        scope.mUnk5C = 1.0f;
        scope.mUnk60 = 1;
        scope.mUnk61 = 1;
        scope.mUnkB8 = 0;
        scope.mUnk20 = self->mUnk48;
        scope.mUnk28[0] = scope.mUnk28[1] = scope.mUnk28[2] = scope.mUnk28[3] = scope.mUnk28[4] = 0;
        __builtin_memset(&scope.mStep, 0, 0x48);
        self->mScope = &scope;
        if (Source085E58* src = self->GetSource()) {
            if (src->HasValue())
                scope.mSource = src->mValue;
        }
        s32 steps = self->mSteps;
        f32 base = scope.mUnk58;
        u32 step = self->mStep;
        scope.mStep = step;
        scope.mSteps = steps;
        scope.mStepsF = (f32)steps;
        f32 percent;
        if (steps == 0x1000000) {
            scope.mFraction = 0.0f;
            percent = 0.0f;
        } else {
            f32 div = 1.0f;
            if (steps != 0)
                div = (f32)steps;
            f32 t = (base + (f32)step) * Recip085E58(div);
            if (0.0f - t >= 0.0f)
                t = 0.0f;
            if (t + -1.0f >= 0.0f)
                t = 1.0f;
            scope.mFraction = t;
            percent = t * 100.0f;
        }
        scope.mPercent = (s32)percent;
        scope.mRemainder = percent - (f32)(s32)percent;
        if (s64 n = self->mChildCount) {
            for (Node085E58 **it = self->mChildren, **end = it + n; it != end; ++it) {
                Node085E58* child = *it;
                if (!child || child->mVisibility->mHidden != 0)
                    continue;
                s32 before = child->GetCount();
                MeasureTree085E58(child, a, b);
                s32 grown = child->GetCount() - before;
                if (grown > 0)
                    self->mGrowth += grown;
            }
        }
        if (scope.mOwner)
            scope.mOwner->mScope = nullptr;
    }
    return Init860F0(self, a, b, 0);
}
