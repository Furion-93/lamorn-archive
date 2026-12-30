// Biquad filter coefficients of a mixer filter (bilinear transform of the usual analog prototypes).
// Names are guesses.
#include "audio/AudioEngine.h"
#include "audio/SlotVoice.h"
#include "math/Abs.h"
#include "math/CMath.h"
#include "math/Near.h"
#include "math/Numbers.h"
#include "util/FastMath.h"

// coefficients {b0, b1, b2, -a1, -a2}, normalized by a0
bool DcBlocker(f32* coeffs);  // 0x710012B680
bool ComputeBiquad(const MixerFilter* filter, f32* coeffs, u32 rate);  // 0x710012AD74

// 0x710012B680: a DC blocker
bool DcBlocker(f32* coeffs) {
    coeffs[4] = 0.0f;
    coeffs[0] = 1.0f;
    coeffs[1] = -1.0f;
    coeffs[2] = 0.0f;
    coeffs[3] = 0.995f;
    return true;
}

// the cutoff below the Nyquist frequency
static inline f32 Cutoff(const MixerFilter* filter, f32 rate) {
    f32 nyquist = rate * 0.5f;
    f32 limit = nyquist + -1.0f;
    return Min(filter->mFrequency, limit);
}
// tan of the prewarped cutoff
static inline f32 Warp(f32 cutoff, f32 rate) {
    return tanf(cutoff * numbers::kPi / rate);
}
static inline f32 ShelfGain(f32 db) {
    f32 g = Abs(db);
    if (g < 0.05f)
        return 1.0f;
    return __builtin_powf(10.0f, g * 0.05f);
}

// 0x710012AD74: false (and a pass-through) when the filter does nothing
[[gnu::cold]] bool ComputeBiquad(const MixerFilter* filter, f32* coeffs, u32 rateU) {
    if (filter->mType - 1 > 9) {
        coeffs[4] = 0.0f;
        coeffs[0] = 0.0f;
        coeffs[1] = 0.0f;
        coeffs[2] = 0.0f;
        coeffs[3] = 0.0f;
        return false;
    }
    f32 rate = (f32)rateU;
    switch (filter->mType) {
    case MixerFilter::kLowPass: {
        f32 k = Warp(Cutoff(filter, rate), rate);
        f32 k2 = k * k;
        f32 a = k * FastRecip(filter->mQ);
        f32 n = FastRecip(k2 + 1.0f + a);
        coeffs[0] = k2 * n;
        coeffs[1] = 2.0f * k2 * n;
        coeffs[2] = k2 * n;
        coeffs[3] = -(2.0f * k2 - 2.0f) * n;
        coeffs[4] = -(k2 + 1.0f - a) * n;
        break;
    }
    case MixerFilter::kHighPass: {
        f32 k = Warp(Cutoff(filter, rate), rate);
        f32 k2 = k * k;
        f32 a = k * FastRecip(filter->mQ);
        f32 n = FastRecip(1.0f + a + k2);
        coeffs[0] = n;
        coeffs[1] = -2.0f * n;
        coeffs[4] = -(1.0f - a + k2) * n;
        coeffs[2] = n;
        coeffs[3] = -(2.0f * k2 - 2.0f) * n;
        break;
    }
    case MixerFilter::kBandPass: {
        f32 k = Warp(Cutoff(filter, rate), rate);
        f32 k2 = k * k;
        f32 iq = FastRecip(filter->mQ);
        f32 a = k * iq;
        f32 p = k2 + 1.0f;
        f32 n = FastRecip(p + a);
        coeffs[0] = a * n;
        coeffs[1] = 0.0f * n;
        coeffs[2] = -(k * iq) * n;
        coeffs[3] = -(2.0f * k2 - 2.0f) * n;
        coeffs[4] = -(p - a) * n;
        break;
    }
    case MixerFilter::kNotch: {
        f32 k = Warp(Cutoff(filter, rate), rate);
        f32 k2 = k * k;
        f32 a = k * FastRecip(filter->mQ);
        f32 p = k2 + 1.0f;
        f32 n = FastRecip(p + a);
        coeffs[0] = p * n;
        coeffs[1] = (2.0f * k2 - 2.0f) * n;
        coeffs[2] = p * n;
        coeffs[3] = -(2.0f * k2 - 2.0f) * n;
        coeffs[4] = -(p - a) * n;
        break;
    }
    case MixerFilter::kPeak: {
        // peak (boost or cut)
        f32 q = filter->mQ;
        f32 db = filter->mGain;
        f32 k = Warp(Cutoff(filter, rate), rate);
        f32 g = ShelfGain(db);
        f32 k2 = k * k;
        f32 p = k2 + 1.0f;
        f32 m = 2.0f * (k2 + -1.0f);
        f32 a = k * FastRecip(q);
        f32 b0, b2, a0, a2;
        if (db >= 0.0f) {
            b0 = p + g * a;
            b2 = p - g * a;
            a0 = p + a;
            a2 = p - a;
        } else {
            b0 = p + a;
            b2 = p - a;
            a0 = p + g * a;
            a2 = p - g * a;
        }
        f32 n = FastRecip(a0);
        coeffs[0] = b0 * n;
        coeffs[1] = m * n;
        coeffs[2] = b2 * n;
        coeffs[3] = -m * n;
        coeffs[4] = -a2 * n;
        break;
    }
    case MixerFilter::kLowShelf: {
        f32 db = filter->mGain;
        f32 k = Warp(Cutoff(filter, rate), rate);
        f32 g = ShelfGain(db);
        f32 s = k * FastSqrt(g + g);
        f32 k2 = k * k;
        f32 r = k * numbers::kSqrt2;
        f32 gk2 = k2 * g;
        f32 b0, b1, b2, a0, a1, a2;
        if (db >= 0.0f) {
            b0 = 1.0f + s + gk2;
            b1 = 2.0f * gk2 - 2.0f;
            b2 = 1.0f - s + gk2;
            a0 = 1.0f + r + k2;
            a1 = 2.0f * (k2 + -1.0f);
            a2 = 1.0f - r + k2;
        } else {
            b0 = 1.0f + r + k2;
            b1 = 2.0f * k2 - 2.0f;
            b2 = 1.0f - r + k2;
            a0 = 1.0f + s + gk2;
            a1 = 2.0f * gk2 - 2.0f;
            a2 = 1.0f - s + gk2;
        }
        f32 n = FastRecip(a0);
        coeffs[2] = b2 * n;
        coeffs[3] = -a1 * n;
        coeffs[0] = b0 * n;
        coeffs[1] = b1 * n;
        coeffs[4] = -a2 * n;
        break;
    }
    case MixerFilter::kHighShelf: {
        f32 db = filter->mGain;
        f32 k = Warp(Cutoff(filter, rate), rate);
        f32 g = ShelfGain(db);
        f32 s = k * FastSqrt(g + g);
        f32 k2 = k * k;
        f32 r = k * numbers::kSqrt2;
        f32 b1, b2, a1, a2;
        [[gnu::nodebug]] f32 b0, a0;
        if (db >= 0.0f) {
            b0 = g + s + k2;
            b1 = 2.0f * (k2 - g);
            b2 = g - s + k2;
            a0 = r + 1.0f + k2;
            a1 = 2.0f * k2 - 2.0f;
            a2 = 1.0f - r + k2;
        } else {
            b0 = r + 1.0f + k2;
            b1 = 2.0f * k2 - 2.0f;
            b2 = 1.0f - r + k2;
            a0 = g + s + k2;
            a1 = 2.0f * (k2 - g);
            a2 = g - s + k2;
        }
        f32 n = FastRecip(a0);
        coeffs[0] = b0 * n;
        coeffs[1] = b1 * n;
        coeffs[2] = b2 * n;
        coeffs[3] = -a1 * n;
        coeffs[4] = -a2 * n;
        break;
    }
    case MixerFilter::kOnePoleLowPass: {
        f32 e = expf(Cutoff(filter, rate) * -numbers::kTwoPi / rate);
        coeffs[1] = 0.0f;
        coeffs[2] = 0.0f;
        coeffs[3] = e;
        coeffs[4] = 0.0f;
        coeffs[0] = 1.0f - e;
        return true;
    }
    case MixerFilter::kDcBlocker:
        [[clang::noinline]] return DcBlocker(coeffs);
    case MixerFilter::kPeakingEq: {
        f32 cutoff = Cutoff(filter, rate);
        f32 q = filter->mQ;
        f32 db = filter->mGain;
        f32 g = 1.0f;
        if (!IsSmall(db, 0.05f))
            g = __builtin_powf(10.0f, db * 0.05f);
        f32 k = Warp(cutoff, rate);
        f32 k2 = k * k;
        f32 a = k * FastRecip(q);
        f32 ga = g * a;
        f32 n = FastRecip(1.0f + a + k2);
        coeffs[0] = (1.0f + ga + k2) * n;
        coeffs[1] = (2.0f * k2 - 2.0f) * n;
        coeffs[2] = (1.0f - ga + k2) * n;
        coeffs[3] = -(2.0f * k2 - 2.0f) * n;
        coeffs[4] = -(1.0f - a + k2) * n;
        break;
    }
    }
    if (coeffs[0] == coeffs[1]) {
        coeffs[4] = 0.0f;
        coeffs[0] = 1.0f;
        coeffs[1] = 0.0f;
        coeffs[2] = 0.0f;
        coeffs[3] = 0.0f;
        return false;
    }
    return true;
}
