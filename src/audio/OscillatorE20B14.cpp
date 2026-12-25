// Renders a sine oscillator into a mix buffer: amplitude, frequency and phase come from child nodes
// (vtable +0x28), the samples go into a stack buffer first, and an optional modulator node is
// evaluated once per sample with the context's position set to that sample (0..1 and percent).
// Names are guesses.
#include "types.h"
#include "util/FastMath.h"

extern "C" void* memset(void* dst, int value, size_t size);

extern const f32 kTwoPiE20B14 __asm__("g_71013BE478");      // 2 pi
extern const f32 kPiE20B14 __asm__("g_71013BED30");         // pi
extern const f32 kInvTwoPiE20B14 __asm__("g_71013BEE04");   // 1 / (2 pi)
extern const f32 kNegTwoPiE20B14 __asm__("g_71013BEC34");   // -2 pi
extern const f32 kNegPiE20B14 __asm__("g_71013BEB2C");      // -pi
extern const f32 kSin1E20B14 __asm__("g_71013BEC3C");       // 0.99980587
extern const f32 kSin3E20B14 __asm__("g_71013BEF7C");       // -0.16621658
extern const f32 kSin5E20B14 __asm__("g_71013BE8FC");       // 0.008087108
extern const f32 kSin7E20B14 __asm__("g_71013BE9B4");       // -0.000152977

static inline f32 SinE20B14(f32 a) {
    f32 x = a;
    if (__builtin_fabsf(a) > kPiE20B14) {
        f32 r = a + (f32)(s32)(a * kInvTwoPiE20B14) * kNegTwoPiE20B14;
        f32 lo = (kNegPiE20B14 - r >= 0.0f) ? r + kTwoPiE20B14 : r;
        x = (r + kNegPiE20B14 >= 0.0f) ? r + kNegTwoPiE20B14 : lo;
    }
    f32 x2 = x * x;
    f32 x3 = x * x2;
    f32 x5 = x2 * x3;
    f32 x7 = x2 * x5;
    return x * kSin1E20B14 + x3 * kSin3E20B14 + x5 * kSin5E20B14 + x7 * kSin7E20B14;
}

struct ContextE20B14 {
    u8 _00[0x7C];
    u32 mPhaseIndex;  // 0x7C
    u8 _80[0x14];
    s32 mFirst;       // 0x94
    s32 mLast;        // 0x98, 0x1000000: no position
    f32 mLastF;       // 0x9C
    s32 mPercent;     // 0xA0
    f32 mT;           // 0xA4
    f32 mPercentFrac; // 0xA8

    void SetPosition(s32 i) {
        f32 t;
        if (mLast == 0x1000000) {
            t = 0.0f;
        } else {
            f32 div = mLast != 0 ? mLastF : 1.0f;
            t = (f32)i * FastRecip(div);
            if (0.0f - t >= 0.0f)
                t = 0.0f;
            if (t + -1.0f >= 0.0f)
                t = 1.0f;
        }
        mT = t;
        f32 p = t * 100.0f;
        mPercent = (s32)p;
        mPercentFrac = p - (f32)(s32)p;
    }
};

struct NodeE20B14 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void Eval(ContextE20B14* ctx, u32 index, f32* out);  // +0x28
};

struct BufferE20B14 {
    f32* mData;   // 0x00
    s32 mCount;   // 0x08
};

struct OscillatorE20B14 {
    u8 _00[0x18];
    NodeE20B14* mAmplitude;  // 0x18
    NodeE20B14* mFrequency;  // 0x20
    NodeE20B14* mPhase;      // 0x28
    NodeE20B14* mModulator;  // 0x30
};

void RenderE20B14(OscillatorE20B14* self, ContextE20B14* ctx, u32 index, BufferE20B14* out)
    __asm__("fn_7100E20B14");
// m: equiv INCONCLUSIVE (98 %/100 %, no difference); its only note is the stack word next to the
// scratch value passed to the child nodes (the frame is laid out differently)
// 0x7100E20B14
void RenderE20B14(OscillatorE20B14* self, ContextE20B14* ctx, u32 index, BufferE20B14* out) {
    f32 scratch;
    f32 amplitude = 0.0f;
    self->mAmplitude->Eval(ctx, index, &amplitude);
    if (amplitude == 0.0f)
        return;
    f32 frequency = 0.0f;
    self->mFrequency->Eval(ctx, index, &frequency);
    f32 t;
    scratch = 0.0f;
    if (NodeE20B14* node = self->mPhase) {
        node->Eval(ctx, ctx->mPhaseIndex, &scratch);
        t = -scratch;
    } else {
        t = 0.0f;
    }
    s32 count = out->mCount;
    f32* samples = (f32*)__builtin_alloca(count * sizeof(f32));
    memset(samples, 0, count * sizeof(f32));
    f32 last = (f32)(count - 1);
    if ((u32)count != 0) {
        f32 step = 1.0f / last;
        f32 omega = frequency * kTwoPiE20B14;
        for (s64 i = 0; i < count; i++) {
            samples[i] = amplitude * SinE20B14(omega * t);
            t += step;
        }
    }
    NodeE20B14* modulator = self->mModulator;
    if (!modulator) {
#pragma clang loop unroll(disable) vectorize(disable)
        for (s32 i = 0; i < count; i++)
            out->mData[i] += samples[i];
        return;
    }
    ctx->mFirst = 0;
    ctx->mLast = count - 1;
    ctx->mLastF = last;
    ctx->SetPosition(0);
    for (s32 i = 0; i < count; i++) {
        ctx->SetPosition(i);
        scratch = 1.0f;
        modulator->Eval(ctx, 0, &scratch);
        out->mData[i] = samples[i] * scratch + out->mData[i];
    }
}
