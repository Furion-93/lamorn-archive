// Biquad coefficients of a filter in Q2.14 fixed point (saturated), for a DSP effect. Names are guesses.
#include "audio/SlotVoice.h"

bool ComputeBiquad(const MixerFilter* filter, f32* coeffs, u32 rate);  // 0x710012AD74

struct BiquadQ14_7DBD30 {
    const void* mVt;      // 0x00
    u16 mUnk08;           // 0x08
    u8 _0A[2];
    u32 mUnk0C;           // 0x0C
    u8 _10[0x60];
    s16 mCoeffs[5];       // 0x70, b0 b1 b2 a1 a2
    u8 _7A[2];
    MixerFilter mFilter;  // 0x7C
    s32 mGain;            // 0x8C, Q16
    u32 mRate;            // 0x90
};

[[gnu::noinline]] void UpdateBiquadQ14_7DBD30(BiquadQ14_7DBD30* self);  // 0x71007DBD30

// 0x71007DBD30
void UpdateBiquadQ14_7DBD30(BiquadQ14_7DBD30* self) {  // hot
    f32 c[5] = {0.0f, 0.0f, 0.0f, 0.0f, 0.0f};
    ComputeBiquad(&self->mFilter, c, self->mRate);
    f32 lo;
    {
        f32 x = c[0];
        lo = -2.0f;
        s32 v;
        if (x >= 1.99993896484375f)
        {
            v = 0x7FFF;  // warm 10
            __asm__ volatile("");  // warm 10
        }  // warm 10
        else if (x <= lo)
        {
            v = 0x8000;  // warm 9
            __asm__ volatile("");  // warm 9
        }  // warm 9
        else
            v = (s32)(x * 16384.0f);
        self->mCoeffs[0] = (s16)v;
    }
    {
        f32 x = c[1];
        s32 v;
        if (x >= 1.99993896484375f)
        {
            v = 0x7FFF;  // warm 8
            __asm__ volatile("");  // warm 8
        }  // warm 8
        else if (x <= lo)
        {
            v = 0x8000;  // warm 7
            __asm__ volatile("");  // warm 7
        }  // warm 7
        else
            v = (s32)(x * 16384.0f);
        self->mCoeffs[1] = (s16)v;
    }
    {
        f32 x = c[2];
        s32 v;
        if (x >= 1.99993896484375f)
        {
            v = 0x7FFF;  // warm 6
            __asm__ volatile("");  // warm 6
        }  // warm 6
        else if (x <= lo)
        {
            v = 0x8000;  // warm 5
            __asm__ volatile("");  // warm 5
        }  // warm 5
        else
            v = (s32)(x * 16384.0f);
        self->mCoeffs[2] = (s16)v;
    }
    {
        f32 x = c[3];
        s32 v;
        if (x >= 1.99993896484375f)
        {
            v = 0x7FFF;  // warm 4
            __asm__ volatile("");  // warm 4
        }  // warm 4
        else if (x <= lo)
        {
            v = 0x8000;  // warm 3
            __asm__ volatile("");  // warm 3
        }  // warm 3
        else
            v = (s32)(x * 16384.0f);
        self->mCoeffs[3] = (s16)v;
    }
    {
        f32 x = c[4];
        s32 v;
        if (x >= 1.99993896484375f)
        {
            v = 0x7FFF;  // warm 2
            __asm__ volatile("");  // warm 2
        }  // warm 2
        else if (x <= lo)
        {
            v = 0x8000;  // warm 1
            __asm__ volatile("");  // warm 1
        }  // warm 1
        else
            v = (s32)(x * 16384.0f);
        self->mCoeffs[4] = (s16)v;
    }
}

struct BiquadParams7DBD30 {
    u8 _00[8];
    MixerFilter mFilter;  // 0x08
    f32 mGainDb;          // 0x18
};
f32 DbToGain658CD0(f32 db);  // 0x7100658CD0

[[gnu::always_inline]] inline void SetBiquadQ14_7DBD30Inline(BiquadQ14_7DBD30* self, const BiquadParams7DBD30* params, u32 rate) {
    self->mFilter = params->mFilter;
    self->mGain = (s32)(DbToGain658CD0(params->mGainDb) * 65536.0f);
    self->mRate = rate;
    UpdateBiquadQ14_7DBD30(self);
}

// 0x7100DCFDCC
void SetBiquadQ14_7DBD30(BiquadQ14_7DBD30* self, const BiquadParams7DBD30* params, u32 rate) {
    SetBiquadQ14_7DBD30Inline(self, params, rate);
}

extern u8 G_7101786D48[] __asm__("g_7101786D48");  // vtable (+0x10)

void InitBiquadQ14_7DBD30(BiquadQ14_7DBD30* self, const BiquadParams7DBD30* params, u32 rate) __asm__("fn_71007DBB18");
// 0x71007DBB18
void InitBiquadQ14_7DBD30(BiquadQ14_7DBD30* self, const BiquadParams7DBD30* params, u32 rate) {
    self->mUnk08 = 0x300;
    self->mUnk0C = 0;
    self->mVt = G_7101786D48;
    for (s16& c : self->mCoeffs)
        c = 0;
    SetBiquadQ14_7DBD30Inline(self, params, rate);
}
