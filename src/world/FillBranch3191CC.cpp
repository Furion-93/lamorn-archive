// Fills one branch of a branch path: jitters its inner points by a random amount (+-width property
// clamped to 0..1, times a scale) and fills it from `from` to `to` (FillPath319B90). With no width it
// clears the per-point weights, lets every child effect add its weights (vtable +0x178, the extra array
// advancing by one row per child that asks for it, +0x180) and spreads the points by a second jitter
// (fn_710031AF2C); with a width it sets the weights along the path (Fn_710031D13C) and spreads them by
// that width (Init31D6FC). Callers: fn_710031D24C, Fn_7100317B2C. Names are guesses.
// Status M: equiv.py (generated inputs) 100 % / 100 % covered, 0 different; with the stack buffers compared up to
// the 16-byte spans (POINTEE / MP4_EQUIV_POINTEE_SAME = 16) the only notes left are weak: s0 at the width
// property's GetFloat, where the original already holds the 0.0 default. Mutants: 23 of 24 different, 1 inconclusive
// (that same register). The frame is 0x40 instead of 0x50 bytes.
#include "audio/AudioVec.h"

struct Ctx3191CC {
    u8 _00[0x7C];
    u32 mId;  // 0x7C
};

struct Prop3191CC {
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual void GetInt(void* ctx, u32 id, s32* out);    // +0x20
    virtual void GetFloat(void* ctx, u32 id, f32* out);  // +0x28
};

struct FloatSpan3191CC {
    f32* mData;
    s64 mCount;
};

struct Child3191CC {
    void* _vtable;
    void AddWeights(Ctx3191CC* ctx, u32 id, FloatSpan3191CC* weights, f32* extra) {
        (*(void (**)(Child3191CC*, Ctx3191CC*, u32, FloatSpan3191CC*, f32*))((u8*)_vtable + 0x178))(this, ctx, id, weights, extra);
    }
    bool UsesExtra() { return (*(bool (**)(Child3191CC*))((u8*)_vtable + 0x180))(this); }
};

struct Params3191CC {
    u8 _00[0x1D0];
    Prop3191CC* mWidth;       // 0x1D0
    u8 _1D8[0x1E8 - 0x1D8];
    s32 mChildCount;          // 0x1E8
    Child3191CC** mChildren;  // 0x1F0
};

struct Self3191CC {
    u8 _00[0x28];
    u32 mSeed;  // 0x28
    u32 mId;    // 0x2C
    u8 _30[0x1A0 - 0x30];
    Params3191CC* mParams;  // 0x1A0
    u8 _1A8[0x1BC - 0x1A8];
    s32 mPointCount;  // 0x1BC
    u8 _1C0[0x528 - 0x1C0];
    s32 mWeightCount;  // 0x528
    s32 mWeightCap;    // 0x52C
    f32* mWeights;     // 0x530
};

struct Points3191CC {
    s32 mCount;
    s32 mCap;
    AudioVec3* mData;
};

struct OptQuat3191CC {
    f32 q[4];
    bool mHas;  // 0x10
};

struct Opt3191CC;

extern const f32 kWidthScale3191CC __asm__("g_71013BEE24");  // 0x71013BEE24

extern "C" void* memset(void* dst, int c, size_t n);

void FillPath3191CC(Self3191CC* self, Ctx3191CC* ctx, const AudioVec3* from, const AudioVec3* to,
                    const AudioVec3* a, const AudioVec3* b, FloatSpan3191CC* jitter, Points3191CC* out,
                    OptQuat3191CC* rot)
    __asm__("_Z14FillPath319B90P10Self319B90P11Props319B90PK9AudioVec3S5_S5_S5_P12Jitter319B90P12Points319B90P13OptQuat319B90");  // 0x7100319B90
void Spread3191CC(Self3191CC* self, Ctx3191CC* ctx, Points3191CC* out, FloatSpan3191CC* weights,
                  FloatSpan3191CC* jitter, Opt3191CC* opt) __asm__("fn_710031AF2C");  // 0x710031AF2C
void SetWeights3191CC(Self3191CC* self, u32 first, u32 last, f32 width) __asm__("Fn_710031D13C");  // 0x710031D13C
void SpreadWidth3191CC(Self3191CC* self, Ctx3191CC* ctx, Points3191CC* out, FloatSpan3191CC* weights,
                       FloatSpan3191CC* jitter, Opt3191CC* opt, f32 width)
    __asm__("_Z10Init31D6FCP9Obj31D6FCPhS1_S1_S1_S1_f");  // 0x710031D6FC

static inline f32 RandomRange3191CC(u32* seed, f32 lo, f32 hi) {
    u32 r = *seed * 0x41C64E6D + 0x3039;
    *seed = r;
    return (f32)(r & 0xFFFFFFF) * 3.7252903e-09f * (hi - lo) + lo;
}

void FillBranch3191CC(Self3191CC* self, Ctx3191CC* ctx, const AudioVec3* from, const AudioVec3* to,
                      const AudioVec3* a, const AudioVec3* b, Points3191CC* out, f32* jitter1,
                      f32* jitter2, f32* extra, Opt3191CC* opt, f32 width) __asm__("fn_71003191CC");

// 0x71003191CC
void FillBranch3191CC(Self3191CC* self, Ctx3191CC* ctx, const AudioVec3* from, const AudioVec3* to,
                      const AudioVec3* a, const AudioVec3* b, Points3191CC* out, f32* jitter1,
                      f32* jitter2, f32* extra, Opt3191CC* opt, f32 width) {  // hot
    f32 w = 0.0f;
    f32 amp = 0.0f;
    if (Prop3191CC* p = self->mParams->mWidth) {
        p->GetFloat(ctx, self->mId, &w);
        w = 0.0f - w >= 0.0f ? 0.0f : w;
        w = w + -1.0f >= 0.0f ? 1.0f : w;
        amp = w * kWidthScale3191CC;
    }
    s32 n = self->mPointCount - 2;
    if (!jitter1)
        jitter1 = (f32*)__builtin_alloca((s64)n * sizeof(f32));
    FloatSpan3191CC jitter = {jitter1, n};
#pragma nounroll
    for (s32 i = 0; i < n; ++i)
        *jitter1++ = RandomRange3191CC(&self->mSeed, -amp, amp);
    {
        OptQuat3191CC rot;
        rot.mHas = false;
        FillPath3191CC(self, ctx, from, to, a, b, &jitter, out, &rot);
    }
    if (width == 0.0f) {
        if (self->mParams->mChildCount == 0)
            return;
        memset(self->mWeights, 0, self->mPointCount * sizeof(f32));
        {
        FloatSpan3191CC weights = {self->mWeights, self->mWeightCount};
        Params3191CC* params = self->mParams;
        if (s64 m = params->mChildCount) {
            u32 id = ctx->mId;
            Child3191CC** it = params->mChildren;
            if (extra) {
#pragma nounroll
                for (Child3191CC** end = it + m; it != end; ++it) {
                    Child3191CC* c = *it;
                    c->AddWeights(ctx, id, &weights, extra);
                    extra += c->UsesExtra() ? self->mPointCount : 0;
                }
            } else {
#pragma nounroll
                for (Child3191CC** end = it + m; it != end; ++it)
                    (*it)->AddWeights(ctx, id, &weights, nullptr);
            }
        }
        }
        s32 k = out->mCount - 2;
        if (!jitter2)
            jitter2 = (f32*)__builtin_alloca((s64)k * sizeof(f32));
        FloatSpan3191CC spread = {jitter2, k};
#pragma nounroll
        for (s32 i = 0; i < k; ++i)
            *jitter2++ = RandomRange3191CC(&self->mSeed, -1.0f, 1.0f);
        FloatSpan3191CC all = {self->mWeights, self->mWeightCount};
        Spread3191CC(self, ctx, out, &all, &spread, opt);
    } else {
#pragma nounroll
        for (s64 i = 0; i < self->mPointCount; ++i)
            self->mWeights[i] = 0.0f;
        SetWeights3191CC(self, 0, out->mCount - 1, width);
        s32 k = out->mCount - 2;
        if (!jitter2)
            jitter2 = (f32*)__builtin_alloca((s64)k * sizeof(f32));
        FloatSpan3191CC spread = {jitter2, k};
#pragma nounroll
        for (s32 i = 0; i < k; ++i)
            *jitter2++ = RandomRange3191CC(&self->mSeed, -1.0f, 1.0f);
        FloatSpan3191CC all = {self->mWeights, self->mWeightCount};
        SpreadWidth3191CC(self, ctx, out, &all, &spread, opt, width);
    }
}
