// build-flags: -falign-loops=16
// Evaluation of the keyed curves (SoundCurve): cubic Hermite segments with a cache of the last
// segment, and the pre/post-infinity modes outside the keys. Names are guesses.
extern "C" double modf(double x, double* ip);

#include "audio/Curve.h"
#include "math/CMath.h"
#include "math/Constants.h"
#include "math/Near.h"

// the cache's segment polynomial: y = y0 + ((a t + b) t + c) t with t = x - x0
struct CurveSegment {
    f32 x0;  // 0x08
    f32 a;   // 0x0C
    f32 b;   // 0x10
    f32 c;   // 0x14
    f32 y0;  // 0x18
};

extern const f32 kTangentEpsilon;  // 0x71013BEEB4, 1.7453293e-07

f32 EvaluateCurveOutside(const SoundCurve* curve, f32 x, bool before);           // 0x7100019270

static inline const CurveKey* Keys(const SoundCurve* curve) {
    return (const CurveKey*)curve->mKeys;
}

// the value of x before the first or after the last key,
// by SoundCurve::OutsideMode
template <bool kInline>
[[gnu::always_inline]] static inline f32 EvaluateOutsideT(const SoundCurve* curve, f32 x, bool before) {
    s32 n = curve->mCount;
    if (n == 0)
        return 0.0f;
    CurveKey* keys = (CurveKey*)curve->mKeys;
    s32 last = n - 1;
    f32 first = keys[0].x;
    f32 end = keys[last].x;
    if (IsNear(end, first, kEpsilon))
        return keys[0].y;
    f32 from = x <= end ? first : end;
    double cycles;
    f32 frac = (f32)modf((double)((x - from) / (end - first)), &cycles);
    f32 offset = (end - first) * __builtin_fabsf(frac);
    f32 count = __builtin_fabsf((f32)cycles) + 1.0f;
    f32 at = offset;  // the place inside the keys that x stands for
    if (!before) {
        u8 mode = curve->mPostMode;
        if (mode == SoundCurve::kLinear) {
            const CurveKey* k = keys;
            if (keys[last].mFlags & CurveKey::kTangentsOutdated) {
                ComputeTangents(&keys[last], n >= 2 ? &keys[n - 2] : nullptr, nullptr);
                k = Keys(curve);
            }
            if (__builtin_fabsf(keys[last].mOut[0]) < kTangentEpsilon)
                return k[last].y;
            return k[last].y + ((x - end) * keys[last].mOut[1]) / keys[last].mOut[0];
        }
        if (mode >= SoundCurve::kRepeat && mode <= SoundCurve::kOscillate)
            at = first + offset;
        // every other cycle runs backwards
        if (mode == SoundCurve::kOscillate && !(__builtin_fabsf(fmodf(count, 2.0f)) < kEpsilon))
            at = end - offset;
    } else {
        u8 mode = curve->mPreMode;
        if (mode == SoundCurve::kLinear) {
            const CurveKey* k = keys;
            if (keys[0].mFlags & CurveKey::kTangentsOutdated) {
                ComputeTangents(&keys[0], nullptr, &keys[1]);
                k = Keys(curve);
            }
            if (__builtin_fabsf(keys[0].mIn[0]) < kTangentEpsilon)
                return k[0].y;
            return k[0].y - ((first - x) * keys[0].mIn[1]) / keys[0].mIn[0];
        }
        if (mode >= SoundCurve::kRepeat && mode <= SoundCurve::kOscillate)
            at = end - offset;
        if (mode == SoundCurve::kOscillate && !(__builtin_fabsf(fmodf(count, 2.0f)) < kEpsilon))
            at = first + offset;
    }
    f32 y;
    [[clang::always_inline]] y = curve->Evaluate(at, nullptr);
    if (!before) {
        if (curve->mPostMode == SoundCurve::kRepeatWithOffset)
            y = y + (Keys(curve)[last].y - Keys(curve)[0].y) * count;
    } else if (curve->mPreMode == SoundCurve::kRepeatWithOffset) {
        y = y - (Keys(curve)[last].y - Keys(curve)[0].y) * count;
    }
    return y;
}

// 0x7100019270
f32 EvaluateCurveOutside(const SoundCurve* curve, f32 x, bool before) {
    return EvaluateOutsideT<false>(curve, x, before);
}

// 0x7100018C20: the value of the curve at x; the cache keeps the last segment's polynomial
f32 EvaluateCurveRaw(const void* curvePtr, f32 x, const void* cachePtr) {
    const SoundCurve* curve = (const SoundCurve*)curvePtr;
    CurveCache* cache = (CurveCache*)cachePtr;
    u32 n = curve->mCount;
    if (n == 0)
        return 0.0f;
    CurveCache local;
    if (!cache)
        cache = &local;
    const CurveKey* keys = Keys(curve);
    f32 first = keys[0].x;
    if (x < first) {
        if (curve->mPreMode != SoundCurve::kConstant)
            return EvaluateCurveOutside(curve, x, true);
        return keys[0].y;
    }
    s32 last = n - 1;
    if (x > keys[last].x) {
        if (curve->mPostMode == SoundCurve::kConstant)
            return keys[last].y;
        return EvaluateOutsideT<true>(curve, x, false);
    }
    // the key after x: try the cached segment and its neighbours first
    s32 i = -1;
    s32 seg = cache->mSegment;
    if (seg != -1) {
        if (seg < last && x > keys[seg].x) {
            f32 next = keys[seg + 1].x;
            if (next == x) {
                cache->mSegment = seg + 1;
                return Keys(curve)[(s16)(seg + 1)].y;
            }
            if (!(next < x))
                i = seg + 1;
        } else if (seg > 0 && x < keys[seg].x) {
            f32 prev = keys[seg - 1].x;
            if (prev == x) {
                cache->mSegment = seg - 1;
                return Keys(curve)[(s16)(seg - 1)].y;
            }
            if (!(x <= prev))
                i = seg;
        }
    }
    if (i < 0) {
        s32 lo = 0;
        s32 hi = last;
        do {
            s32 mid = (hi + lo) >> 1;
            if (x < keys[mid].x) {
                hi = mid - 1;
            } else if (x <= keys[mid].x) {
                if (hi + lo < 2) {
                    cache->mSegment = 0;
                    return Keys(curve)[mid].y;
                }
                if ((u32)mid == n) {
                    cache->mSegment = 0;
                    return Keys(curve)[last].y;
                }
                lo = mid;
                break;
            } else {
                lo = mid + 1;
            }
        } while (lo <= hi);
        i = lo;
    }
    s32 s = i - 1;
    if (s != cache->mNext) {
        s16 k = (s16)s;
        cache->mSegment = k;
        cache->mNext = k;
        if (Keys(curve)[k].mType == CurveKey::kUnit) {
            cache->mValid = 1;
            return Keys(curve)[k].y;
        }
        cache->mValid = 0;
        CurveKey* all = (CurveKey*)curve->mKeys;
        CurveKey* a = &all[k];
        s32 next = k + 1;
        f32 x0 = a->x;
        f32 y0 = a->y;
        CurveKey* base = all;
        if (a->mFlags & CurveKey::kTangentsOutdated) {
            ComputeTangents(a, k > 0 ? &all[k - 1] : nullptr, next < (s32)curve->mCount ? &all[next] : nullptr);
            base = (CurveKey*)curve->mKeys;
        }
        f32 outY = a->mOut[1];
        // each product is a statement of its own: the original does not fuse them (fmadd)
        f32 outX3 = a->mOut[0] * 0.33333334f;
        f32 x0c = x0 + outX3;
        CurveKey* b = &base[next];
        if (b->mFlags & CurveKey::kTangentsOutdated)
            ComputeTangents(b, k >= 0 ? &base[k] : nullptr, k + 2 < (s32)curve->mCount ? &base[k + 2] : nullptr);
        f32 x1 = b->x;
        f32 y1 = b->y;
        f32 inX3 = b->mIn[0] * 0.33333334f;
        f32 x1c = x1 - inX3;
        f32 slope0;
        if (IsNear(x0c, x0, kTangentEpsilon))
            slope0 = 5729578.0f;
        else {
            f32 outY3 = outY * 0.33333334f;
            slope0 = ((y0 + outY3) - y0) / (x0c - x0);
        }
        f32 dx = x1 - x0;
        f32 dy = y1 - y0;
        f32 slope1;
        if (IsNear(x1, x1c, kTangentEpsilon))
            slope1 = 5729578.0f;
        else {
            f32 inY3 = b->mIn[1] * 0.33333334f;
            slope1 = (y1 - (y1 - inY3)) / (x1 - x1c);
        }
        CurveSegment* p = (CurveSegment*)cache->mData;
        p->c = slope0;
        f32 s0dx = slope0 * dx;
        f32 s1dx = dx * slope1;
        p->y0 = y0;
        p->x0 = x0;
        f32 inv = 1.0f / (dx * dx);
        p->b = inv * ((((dy + dy + dy) - s0dx) - s0dx) - s1dx);
        p->a = (inv * (((s0dx + s1dx) - dy) - dy)) / dx;
    }
    if (cache->mValid == 0) {
        const CurveSegment* p = (const CurveSegment*)cache->mData;
        f32 t = x - p->x0;
        return p->y0 + (p->c + (p->b + p->a * t) * t) * t;
    }
    return Keys(curve)[cache->mSegment].y;
}
