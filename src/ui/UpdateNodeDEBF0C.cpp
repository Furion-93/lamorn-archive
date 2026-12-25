// Updates a node with a scope object (vtable 0x7101788140) at +0x58 that carries the node's progress:
// a node that is still starting (+0xCC bit 12) first advances its tracks and, if its description asks
// for it, moves an attachment to the node's transformed point; otherwise an optional hit test decides
// a flag. Then the node is stepped (InitDEB694), its handlers run and the state bits at +0xCC are
// updated from the node and its description. Names are guesses.
// M: block layout and fma order differ; equiv.py: 100 % / 100 % covered in 52 inputs, 0 different (only
// stack addresses and the unset s1..s3 of the InitDEB694 calls, which the original leaves unset too).
#include <arm_neon.h>
#include "types.h"

extern u8 gScopeVtblDEBF0C[] __asm__("g_7101788140");  // 0x7101788140
extern const f64 kTicksDEBF0C __asm__("g_71013BF338");  // 0x71013BF338

[[gnu::always_inline]] static inline f32 RecipDEBF0C(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t r = vrecpe_f32(v);
    r = vmul_f32(r, vrecps_f32(r, v));
    r = vmul_f32(r, vrecps_f32(r, v));
    return vget_lane_f32(r, 0);
}

struct NodeDEBF0C;

struct ScopeDEBF0C {
    void* mVtbl;          // 0x00
    NodeDEBF0C* mOwner;   // 0x08
    void* mUnk10;         // 0x10
    void* mUnk18;         // 0x18
    u8* mUnk20;           // 0x20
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

struct SourceDEBF0C {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual bool HasValue();  // +0x28
    u8 _08[0x58 - 8];
    u64 mValue;               // 0x58
};

struct TrackDEBF0C {
    virtual void V00();
    virtual void V08();
    virtual void Advance(ScopeDEBF0C* scope, u32 step, void* values);  // +0x10
    u8 _08[0x10];
};

struct TrackListDEBF0C {
    u8 _00[0x18];
    TrackDEBF0C* mTracks;  // 0x18
    u8 _20[8];
    s16 mCount;            // 0x28
};

struct HitTestDEBF0C {
    virtual void V00();
    virtual void V08();
    virtual void Test(ScopeDEBF0C* scope, u32 step, bool* hit);  // +0x10
};

struct DescDEBF0C {
    u8 _00[0x10];
    TrackListDEBF0C* mTracks;  // 0x10
    u8 _18[0x6D - 0x18];
    u8 mFlags6D;               // 0x6D
    u8 _6E[0x140 - 0x6E];
    void (NodeDEBF0C::*mOnStep)(ScopeDEBF0C* scope);  // 0x140
    u8 _150[0x168 - 0x150];
    HitTestDEBF0C* mHitTest;   // 0x168
    u8 _170[0x17C - 0x170];
    s32 mStartTicks;           // 0x17C
};

struct HandlerDEBF0C {
    void* mUnk00;
    void (HandlerDEBF0C::*mFn)(ScopeDEBF0C* scope);  // 0x08
};

struct ChannelsDEBF0C {
    u8 _00[0xA8];
    u32 mTranslation;  // 0xA8
    u32 mRotation;     // 0xAC
    u32 mScale;        // 0xB0
    u8 _B4[4];
    u32 mPoint;        // 0xB8
};

struct NodeDEBF0C {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual SourceDEBF0C* GetSource();  // +0x20
    u8 _08[0x10];
    ChannelsDEBF0C* mChannels;  // 0x18
    u8 _20[8];
    u32 mUnk28;                 // 0x28
    u32 mStep;                  // 0x2C
    u8 _30[8];
    f32* mValues;               // 0x38
    u8 _40[8];
    u8* mUnk48;                 // 0x48
    u8 _50[8];
    ScopeDEBF0C* mScope;        // 0x58
    u8 _60[0xCC - 0x60];
    u32 mState;                 // 0xCC
    HandlerDEBF0C* mHandler;    // 0xD0
    u8 _D8[0x1A0 - 0xD8];
    DescDEBF0C* mDesc;          // 0x1A0
    u8 _1A8[0x1E0 - 0x1A8];
    s32 mSteps;                 // 0x1E0
    u8 _1E4[0x230 - 0x1E4];
    f32 mLimit;                 // 0x230
    u8 _234[0x260 - 0x234];
    u8 mAttachArg[8];           // 0x260
    u32* mReset;                // 0x268
    u16 mMode;                  // 0x270
};

// virtual functions past +0x28 of the node, called through the vtable by offset
template <typename F>
[[gnu::always_inline]] static inline F VfnDEBF0C(NodeDEBF0C* n, u32 off) {
    return *(F*)(*(u8**)n + off);
}

f32 MeasureDEBF0C(NodeDEBF0C* self, ScopeDEBF0C* scope) __asm__("Fn_7100DEAB18");  // 0x7100DEAB18
void StepDEBF0C(NodeDEBF0C* self, u64 flag, ScopeDEBF0C* scope, f64 dt)
    __asm__("_Z10InitDEB694dffffP9ObjDEB694mPh");  // 0x7100DEB694
void PoseDEBF0C(DescDEBF0C* desc, ScopeDEBF0C* scope) __asm__("Fn_7100A8D090");  // 0x7100A8D090
void IsReadyDEBF0C(u8* attach, bool* ready) __asm__("Fn_7100DFAE7C");             // 0x7100DFAE7C
void MoveToDEBF0C(u8* attach, const f32* pos, u8* arg) __asm__("Fn_7100DFAE94");  // 0x7100DFAE94

u32 UpdateNodeDEBF0C(NodeDEBF0C* self, u8 flag, f64 dt) __asm__("fn_7100DEBF0C");

// 0x7100DEBF0C
u32 UpdateNodeDEBF0C(NodeDEBF0C* self, u8 flag, f64 dt) {
    if (self->mState & 2)
        return 0;
    if (u32* reset = self->mReset) {
        reset[0] = 0;
        reset[6] = 0;
        reset[12] = 0;
        *(u8*)(reset + 18) = 1;
    }
    ScopeDEBF0C scope;
    scope.mVtbl = gScopeVtblDEBF0C;
    scope.mOwner = self;
    scope.mUnkB0 = 0;
    scope.mUnk10 = &self->mUnk28;
    scope.mUnk18 = self->mValues;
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
    if (SourceDEBF0C* src = self->GetSource()) {
        if (src->HasValue())
            scope.mSource = src->mValue;
    }
    if (self->mState & 0x1000) {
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
            f32 t = (base + (f32)step) * RecipDEBF0C(div);
            if (0.0f - t >= 0.0f)
                t = 0.0f;
            if (t + -1.0f >= 0.0f)
                t = 1.0f;
            scope.mFraction = t;
            percent = t * 100.0f;
        }
        scope.mPercent = (s32)percent;
        scope.mRemainder = percent - (f32)(s32)percent;
        TrackListDEBF0C* tracks = self->mDesc->mTracks;
        auto* values = self->mValues;
        for (s64 i = 0; i < tracks->mCount; i++)
            tracks->mTracks[i].Advance(&scope, step, values);
        DescDEBF0C* desc = self->mDesc;
        if (desc->mStartTicks != 0) {
            StepDEBF0C(self, flag, &scope, (f64)desc->mStartTicks * kTicksDEBF0C);
            desc = self->mDesc;
        }
        if (desc->mFlags6D & 0x10) {
            u8* owner = scope.mUnk20;
            u8* attach;
            if (owner && (attach = *(u8**)(owner + 0x20))) {
                bool ready = false;
                IsReadyDEBF0C(attach, &ready);
                if (ready) {
                    PoseDEBF0C(self->mDesc, &scope);
                    ChannelsDEBF0C* ch = self->mChannels;
                    f32* values = self->mValues;
                    const f32* s = values + (ch->mScale & 0x7FF);
                    const f32* v = values + (ch->mPoint & 0x7FF);
                    const f32* q = values + (ch->mRotation & 0x7FF);
                    const f32* t = values + (ch->mTranslation & 0x7FF);
                    f32 vx = v[0] * s[0], vy = v[1] * s[1], vz = v[2] * s[2];
                    f32 qw = q[0], qx = q[1], qy = q[2], qz = q[3];
                    f32 tw = qx * vx + vy * qy + qz * vz;
                    f32 tx = qw * vx + qy * vz - vy * qz;
                    f32 ty = qw * vy + vx * qz - vz * qx;
                    f32 tz = qw * vz + qx * vy - vx * qy;
                    f32 pos[3];
                    pos[0] = t[0] + (tx * qw + qx * tw - ty * qz + qy * tz);
                    pos[1] = t[1] + (ty * qw + qy * tw - tz * qx + qz * tx);
                    pos[2] = t[2] + (tz * qw + qz * tw - tx * qy + qx * ty);
                    MoveToDEBF0C(attach, pos, self->mAttachArg);
                }
            }
        }
        self->mState &= ~0x1000u;
    } else if (self->mMode & 8) {
        f32 m = MeasureDEBF0C(self, &scope);
        VfnDEBF0C<void (*)(NodeDEBF0C*, bool)>(self, 0x1C0)(self, m < self->mLimit);
        if (!(self->mMode & 0x10))
            goto done;
    }
    StepDEBF0C(self, flag, &scope, dt);
    {
        HandlerDEBF0C* h = self->mHandler;
        (h->*h->mFn)(&scope);
    }
    if (HitTestDEBF0C* test = self->mDesc->mHitTest) {
        bool hit = false;
        test->Test(&scope, self->mStep, &hit);
        if (hit) {
            self->mState |= 1;
            self->mMode &= ~4;
        }
    }
    {
        bool busy = VfnDEBF0C<bool (*)(NodeDEBF0C*)>(self, 0xD8)(self);
        u32 state = (self->mState & ~4u) | (busy ? 4 : 0);
        self->mState = state;
        if (busy && !(self->mMode & 4))
            self->mState = state | 2;
    }
    (self->*self->mDesc->mOnStep)(&scope);
done:
    if (scope.mOwner)
        scope.mOwner->mScope = nullptr;
    return 0;
}
