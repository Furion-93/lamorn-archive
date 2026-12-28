// Picks where to go next from `from` towards `target`, with the last pick cached (`cache`): with a cached
// pick, a probe from it (Fn_710080E770) that finds nothing keeps the target. Otherwise a second probe from the
// cached pick (or `alt`) through the midpoint (Fn_710080EAD0, which also says whether its result may be taken
// as it is) and a third probe; when that one finds nothing the target is kept, else a computed point
// (InitD26860) and the probes' points compete: the third probe's point wins outright when it may and is long
// enough, else the one whose heading is closest to the target's (or the longer one when the heading is no
// worse and the best is short). The winner is cached and returned. Names are guesses.
// Status M: hand-made states (tools/synth/PickPoint640320.py, equiv --real --no-step-in) cover 99 % / 99 %
// without differences (only weak notes on stack bytes past the probes' vectors); 46 of 64 mutants differ, the
// rest change constants that only matter for degenerate inputs (tiny lengths, the finite checks of vectors
// that are already normalized) or the midpoint, which reaches only the stubbed probes (stack arguments).
// The length thresholds compare with >= (b.lt also takes NaN), the length itself skips d <= 0 or NaN.
#include <arm_neon.h>

#include "audio/AudioVec.h"

extern "C" f32 acosf(f32);

extern const f32 kEps __asm__("g_71013BEEAC");  // 1e-5
extern const f32 kYawMin __asm__("g_71013BEB2C");
extern const f32 kYawMax __asm__("g_71013BED30");  // pi
extern const f32 kTwoPi __asm__("g_71013BE478");
extern const f32 kInvTwoPi __asm__("g_71013BEE04");
extern const f32 kLenEps[2] __asm__("g_71013BF2E0");
extern const f32 kTakeShare __asm__("g_71013BE794");
extern const f32 kShortShare __asm__("g_71013BE564");

struct Obj640320;
struct Arg7 {
    u64 mValue;
};

struct OptVec {
    AudioVec3 mValue;  // 0x00
    bool mHas;         // 0x0C
    ~OptVec() {}

    void Set(const AudioVec3& v) {
        mValue = v;
        if (!mHas)
            mHas = true;
    }
};

// the probe results
struct Probe {
    AudioVec3 mPos;  // 0x00
    bool mHit;       // 0x0C
    ~Probe() {}
};
Probe ProbeFrom(Obj640320* obj, void* ctx, const void* from, const AudioVec3* target, void* a5,
                void* a6, f32 f3) __asm__("Fn_710080E770");
Probe ProbeVia(Obj640320* obj, const AudioVec3* from, const AudioVec3* via, void* a5, void* a6,
               bool* take, void* ctx, f32 f3) __asm__("Fn_710080EAD0");
AudioVec3 Compute(Obj640320* obj, const AudioVec3* alt, const AudioVec3* from, void* a4,
                  const AudioVec3* target, Arg7* a7, void* a5, void* a6, void* ctx, void* s8,
                  f32 f0, f32 f1, f32 f2) __asm__("_Z10InitD26860P9ObjD26860PhS1_mS1_S1_mmmmfff");

[[gnu::always_inline]] inline f32 Clamp1(f32 x) {
    x = -1.0f - x >= 0.0f ? -1.0f : x;
    x = x - 1.0f >= 0.0f ? 1.0f : x;
    return x;
}
[[gnu::always_inline]] inline f32 Clamp(f32 x, f32 lo, f32 hi) {
    x = lo - x >= 0.0f ? lo : x;
    x = x - hi >= 0.0f ? hi : x;
    return x;
}
[[gnu::always_inline]] inline AudioVec3 SafeNormalized(const AudioVec3& v) {
    if (!CanNormalize(v)) {
        AudioVec3 z = {0.0f, 0.0f, 0.0f};
        return z;
    }
    return NormalizedInline(v);
}
// the heading of `n` (normalized) around +y from +z, in [0, 2pi); 0 when it points straight up or down
[[gnu::always_inline]] inline f32 YawOf(const AudioVec3& n) {
    const AudioVec3 up = {0.0f, 1.0f, 0.0f};
    if (__builtin_fabsf(__builtin_fabsf(n.x * up.x + n.y * up.y + n.z * up.z) + -1.0f) < kEps)
        return 0.0f;
    AudioVec3 flat = {n.x, 0.0f, n.z};
    AudioVec3 h = SafeNormalized(flat);
    const AudioVec3 fwd = {0.0f, 0.0f, 1.0f};
    f32 side = fwd.z * h.x - fwd.x * h.z;
    f32 a = acosf(Clamp1(h.x * fwd.x + h.y * fwd.y + h.z * fwd.z));
    if (side < 0.0f)
        a = -a;
    a = Clamp(a, kYawMin, kYawMax);
    a = a - (f32)(s32)(a * kInvTwoPi) * kTwoPi;
    return a < 0.0f ? a + kTwoPi : a;
}
[[gnu::always_inline]] inline f32 Yaw(const AudioVec3& v) {
    return YawOf(SafeNormalized(v));
}
// |v| through the NEON estimate (0 for a zero vector)
[[gnu::always_inline]] inline f32 Length(const AudioVec3& v) {
    f32 d = v.z * v.z + (v.y * v.y + v.x * v.x);
    if (!(d > 0.0f))
        return 0.0f;
    float32x2_t s = vmax_f32(vset_lane_f32(d, vdup_n_f32(1.0f), 0), vld1_f32(kLenEps));
    return d * vget_lane_f32(Rsqrt2(s), 0);
}
// the heading difference from `ref`, folded into [0, pi]
[[gnu::always_inline]] inline f32 YawDiff(f32 yaw, f32 ref) {
    f32 d = __builtin_fabsf(yaw - ref);
    f32 sign = yaw < ref ? -1.0f : 1.0f;
    if (d > kYawMax) {
        sign = -sign;
        d = kTwoPi - d;
    }
    return __builtin_fabsf(sign * d);
}
[[gnu::always_inline]] inline AudioVec3 Sub(const AudioVec3& a, const AudioVec3& b) {
    AudioVec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

AudioVec3 PickPoint(Obj640320* obj, const AudioVec3* from, const AudioVec3* alt, const AudioVec3* target,
                    void* a4, void* a5, void* a6, Arg7 a7, OptVec* cache, void* s8, void* ctx,
                    f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100640320");

// 0x7100640320
AudioVec3 PickPoint(Obj640320* obj, const AudioVec3* from, const AudioVec3* alt, const AudioVec3* target,
                    void* a4, void* a5, void* a6, Arg7 a7, OptVec* cache, void* s8, void* ctx,
                    f32 f0, f32 f1, f32 f2, f32 f3) {
    AudioVec3 result = *target;
    bool cached = cache->mHas;
    AudioVec3 first;
    const AudioVec3* q;
    const AudioVec3* p;
    if (cached) {
        Probe r = ProbeFrom(obj, ctx, cache, target, a5, a6, f3);
        if (!r.mHit) {
            cache->Set(*target);
            return result;
        }
        first = r.mPos;
        q = cache->mHas ? &cache->mValue : target;
        p = cache->mHas ? &cache->mValue : alt;
    } else {
        q = target;
        p = alt;
    }
    bool take = false;
    AudioVec3 pc = *p;
    AudioVec3 mid;
    mid.x = (q->x + from->x) * 0.5f;
    mid.y = target->y;
    mid.z = (q->z + from->z) * 0.5f;
    Probe r2 = ProbeVia(obj, &pc, &mid, a5, a6, &take, ctx, f3);
    AudioVec3 via = r2.mHit ? r2.mPos : mid;
    Probe r3 = ProbeFrom(obj, ctx, &via, target, a5, a6, f3);
    if (!r3.mHit) {
        cache->Set(*target);
        return result;
    }
    AudioVec3 third = r3.mPos;
    AudioVec3 c = Compute(obj, alt, from, a4, target, &a7, a5, a6, ctx, s8, f0, f1, f2);
    AudioVec3 dc = Sub(c, *from);
    AudioVec3 d1;
    if (cached)
        d1 = Sub(first, *from);
    AudioVec3 d3 = Sub(third, *from);
    f32 lenC = Length(dc);
    f32 len3 = Length(d3);
    f32 len1 = cached ? Length(d1) : 0.0f;
    f32 longest = lenC - len3 >= 0.0f ? lenC : len3;
    longest = longest - len1 >= 0.0f ? longest : len1;
    AudioVec3 best;
    if (take && len3 >= longest * kTakeShare) {
        best = third;
    } else {
        AudioVec3 dt = Sub(*target, *from);
        f32 ref = CanNormalize(dt) ? YawOf(NormalizedInline(dt)) : 0.0f;
        f32 diffC = YawDiff(Yaw(dc), ref);
        f32 diff3 = YawDiff(Yaw(d3), ref);
        f32 shortLen = longest * kShortShare;
        best = c;
        f32 bestDiff = diffC;
        f32 bestLen = lenC;
        if (take) {
            if ((len3 >= shortLen && diff3 < diffC) || (len3 > lenC && lenC < shortLen)) {
                best = third;
                bestDiff = diff3;
                bestLen = len3;
            }
        }
        if (cached) {
            f32 diff1 = YawDiff(Yaw(d1), ref);
            if ((len1 >= shortLen && diff1 < bestDiff) || (len1 > bestLen && bestLen < shortLen))
                best = first;
        }
    }
    cache->Set(best);
    return best;
}
