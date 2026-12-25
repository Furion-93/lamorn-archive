// One term of a sound parameter: Fn_71000F0E7C's value for the hash (or, for the placeholder hash
// 0x1344B4AA, the kind's own entry) and, when Fn_71000592D0 accepts entry 0x50, an extra amount by
// kind: 4/5 map the negative/positive input through the curve of +0x6F0480 (normalised between the
// value of entry 0x74 and 1), 10/11 add the negative/positive second input. Names are guesses.
#include "audio/Curve.h"

struct HashVal0F09C0 {
    u32 mHash;
};

const HashVal0F09C0* GetHashVal0F09C0(u32 index) __asm__("_Z15GetHashVal43BB0j");  // 0x7100043BB0

struct Params0F09C0;
struct Source0F09C0;

f32 Value0F0E7C(Params0F09C0* params, const HashVal0F09C0* hash, Source0F09C0* source, u32 mode) __asm__(
    "Fn_71000F0E7C");
bool Accepts0592D0(Params0F09C0* params, const HashVal0F09C0* hash, Source0F09C0* source, u32 mode) __asm__(
    "Fn_71000592D0");
const SoundCurve* CurveOf0F1190(Source0F09C0* source, u32 index) __asm__("_Z9InitF1190P8ObjF1190m");

struct Self0F09C0 {
    u8 _000000[0x6F0310];
    u8 mParams[0x6F0480 - 0x6F0310];  // 0x6F0310
    u8 mSource[1];                    // 0x6F0480
};

extern const f32 kEpsilon0F09C0 __asm__("g_71013BEEAC");  // 1e-05

static constexpr u32 kPlaceholderHash0F09C0 = 0x1344B4AA;

[[gnu::always_inline]] static inline f32 Min0F09C0(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}

[[gnu::always_inline]] static inline f32 Max0F09C0(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

// the input clamped into [min(v, 1), max(v, 1)], relative to that range (1 when it is empty)
[[gnu::always_inline]] static inline f32 Normalise0F09C0(f32 x, f32 v) {
    f32 lo = Min0F09C0(v, 1.0f);
    f32 hi = Max0F09C0(v, 1.0f);
    if (__builtin_fabsf(hi - lo) < kEpsilon0F09C0)
        return 1.0f;
    return (Min0F09C0(Max0F09C0(lo, x), hi) - lo) / (hi - lo);
}

f32 CurveTerm0F09C0(Self0F09C0* self, const f32* in, u32 kind, const HashVal0F09C0* hash, Source0F09C0* source,
                    u32 mode);

// 0x71000F09C0
f32 CurveTerm0F09C0(Self0F09C0* self, const f32* in, u32 kind, const HashVal0F09C0* hash, Source0F09C0* source,
                    u32 mode) {
    Params0F09C0* params = (Params0F09C0*)self->mParams;
    Source0F09C0* own = (Source0F09C0*)self->mSource;
    if (hash->mHash == kPlaceholderHash0F09C0)
        hash = GetHashVal0F09C0(kind);
    f32 r = Value0F0E7C(params, hash, source, mode);
    if (!Accepts0592D0(params, GetHashVal0F09C0(0x50), own, 1))
        return r;
    f32 t;
    switch (kind) {  // cold
    case 4: {
        f32 x = in[0];
        f32 v = Value0F0E7C(params, GetHashVal0F09C0(0x74), own, 1);
        t = Normalise0F09C0(Max0F09C0(0.0f, -x), v);
        break;
    }
    case 5: {
        f32 x = in[0];
        f32 v = Value0F0E7C(params, GetHashVal0F09C0(0x74), own, 1);
        t = Normalise0F09C0(Max0F09C0(0.0f, x), v);
        break;
    }
    case 11:
        return r + Max0F09C0(0.0f, in[1]);
    case 10:
        return r + Max0F09C0(0.0f, -in[1]);
    default:
        return r;
    }
    return r + CurveOf0F1190(own, 0)->Evaluate(__builtin_fabsf(t), nullptr);
}
