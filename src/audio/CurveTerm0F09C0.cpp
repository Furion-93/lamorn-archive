// One term of a sound parameter: Fn_71000F0E7C's value for the hash (or, for the placeholder hash
// 0x1344B4AA, the kind's own entry) and, when Fn_71000592D0 accepts entry 0x50, an extra amount by
// kind: 4/5 map the negative/positive input through the curve of +0x6F0480 (normalised between the
// value of entry 0x74 and 1), 10/11 add the negative/positive second input. Names are guesses.
#include "audio/Curve.h"

struct HashVal {
    u32 mHash;
};

const HashVal* GetHashVal(u32 index) __asm__("_Z15GetHashVal43BB0j");  // 0x7100043BB0

struct Params;
struct Source;

f32 Value(Params* params, const HashVal* hash, Source* source, u32 mode)
    __asm__("Fn_71000F0E7C");
bool Accepts(Params* params, const HashVal* hash, Source* source, u32 mode)
    __asm__("Fn_71000592D0");
const SoundCurve* CurveOf(Source* source, u32 index) __asm__("_Z9InitF1190P8ObjF1190m");

struct ParamWorld {
    u8 _000000[0x6F0310];
    u8 mParams[0x6F0480 - 0x6F0310];  // 0x6F0310
    u8 mSource[1];                    // 0x6F0480
};

extern const f32 kEpsilon __asm__("g_71013BEEAC");  // 1e-05

static constexpr u32 kPlaceholderHash = 0x1344B4AA;

[[gnu::always_inline]] static inline f32 Min(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}

[[gnu::always_inline]] static inline f32 Max(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

// the input clamped into [min(v, 1), max(v, 1)], relative to that range (1 when it is empty)
[[gnu::always_inline]] static inline f32 Normalise(f32 x, f32 v) {
    f32 lo = Min(v, 1.0f);
    f32 hi = Max(v, 1.0f);
    if (__builtin_fabsf(hi - lo) < kEpsilon)
        return 1.0f;
    return (Min(Max(lo, x), hi) - lo) / (hi - lo);
}

f32 CurveTerm(ParamWorld* self, const f32* in, u32 kind, const HashVal* hash, Source* source,
              u32 mode)
    __asm__("_Z15CurveTerm0F09C0P10Self0F09C0PKfjPK13HashVal0F09C0P12Source0F09C0j");

// 0x71000F09C0
f32 CurveTerm(ParamWorld* self, const f32* in, u32 kind, const HashVal* hash, Source* source,
              u32 mode) {
    Params* params = (Params*)self->mParams;
    Source* own = (Source*)self->mSource;
    if (hash->mHash == kPlaceholderHash)
        hash = GetHashVal(kind);
    f32 r = Value(params, hash, source, mode);
    if (!Accepts(params, GetHashVal(0x50), own, 1))
        return r;
    f32 t;
    switch (kind) {  // cold
    case 4: {
        f32 x = in[0];
        f32 v = Value(params, GetHashVal(0x74), own, 1);
        t = Normalise(Max(0.0f, -x), v);
        break;
    }
    case 5: {
        f32 x = in[0];
        f32 v = Value(params, GetHashVal(0x74), own, 1);
        t = Normalise(Max(0.0f, x), v);
        break;
    }
    case 11:
        return r + Max(0.0f, in[1]);
    case 10:
        return r + Max(0.0f, -in[1]);
    default:
        return r;
    }
    return r + CurveOf(own, 0)->Evaluate(__builtin_fabsf(t), nullptr);
}
