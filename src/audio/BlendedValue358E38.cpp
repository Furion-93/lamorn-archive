// A value of a component in the given direction: from its override settings when they are on, else from the settings of
// its properties, blended by a curve towards a second set. In the modes 0..3 and 5 it shrinks near the reference
// distance (len / sqrt(ref^2 + len^2)). Then every filter in the list may change it; the first one that returns true
// ends the pass. What the value is, is not known; the sound curve type is the only link to sound. Names are guesses.
#include "audio/Curve.h"
#include "math/MinMax.h"
#include "math/Near.h"
#include "math/Types.h"
#include "math/VectorMath.h"
#include "util/FastMath.h"

struct Ctx;

struct Props {
    u8 _00[0x11C];
    u8 mBase[0x148 - 0x11C];    // 0x11C
    u8 mTarget[0x178 - 0x148];  // 0x148
    SoundCurve mBlendCurve;     // 0x178
    u8 _1A8[0xDBC - 0x1A8];
    f32 mRefDistance;           // 0xDBC
};

struct Filter;
struct FilterEntry {
    u64 _00;
    Filter* mObject;                               // 0x08
    bool (Filter::*mFilter)(Ctx*, f32*);    // 0x10
    u64 _20;
};
static_assert(sizeof(FilterEntry) == 0x28);

struct BlendedComponent {
    u8 _00[0x30];
    Props* mProps;                  // 0x30
    u8 _38[0x158 - 0x38];
    s32 mFilterCount;               // 0x158
    u8 _15C[4];
    FilterEntry* mFilters;          // 0x160
    u8 mFiltering;                  // 0x168
    u8 _169[0xEF8 - 0x169];
    u32 mMode;                      // 0xEF8
    u8 _EFC[0x2638 - 0xEFC];
    u8 mOverride[0x2664 - 0x2638];  // 0x2638
    u8 mUseOverride;                // 0x2664
    u8 _2665[3];
    f32 mBlend;                     // 0x2668
};

extern const f32 kMinLength __asm__("g_71013BEA00");  // 0.05

f32 SettingValue(BlendedComponent* self, Ctx* ctx, const void* settings) __asm__("Fn_71002F8B58");

// SoundCurve::Evaluate, kept inline in the cold blend path
[[gnu::always_inline]] static inline f32 EvaluateCurve(const SoundCurve* curve, f32 x) {
    f32 y = EvaluateCurveRaw(curve, x, nullptr);
    s32 mode = curve->mOutMode;
    if (mode == SoundCurve::kClamp) {
        f32 lo = curve->mMin;
        f32 hi = curve->mMax;
        y = Clamp(y, lo, hi);
    } else if (mode == SoundCurve::kWrap) {
        f32 lo = curve->mMin;
        f32 hi = curve->mMax;
        f32 length = hi - lo;
        if (!(length > 0.0f)) {
            y = lo;
        } else if (y > hi + kFloatEpsilon) {
            y = y - length * (f32)((s32)((y - hi) / length) + 1);
        } else if (y < lo + -kFloatEpsilon) {
            s32 n = (s32)((y - lo) / length);
            y = y + length * (f32)(s32)((n < 0 ? 0u - n : (u32)n) + 1);
        }
    }
    return y;
}

f32 BlendedValue(BlendedComponent* self, Ctx* ctx, const Vec3* offset) __asm__("fn_7100358E38");

// M: block order and register choice differ; equiv 0 different (84 %)
// 0x7100358E38
f32 BlendedValue(BlendedComponent* self, Ctx* ctx, const Vec3* offset) {
    f32 value;
    if (self->mUseOverride) {
        value = SettingValue(self, ctx, self->mOverride);  // cold
    } else {
        Props* props = self->mProps;
        value = SettingValue(self, ctx, props->mBase);
        f32 blend = self->mBlend;
        if (blend > 0.0f) {
            f32 target = SettingValue(self, ctx, props->mTarget);  // cold
            f32 w = EvaluateCurve(&props->mBlendCurve, blend);  // cold
            value = value + (target - value) * w;  // cold
        }
    }
    u32 mode = self->mMode;
    if (mode == 5 || mode <= 3) {
        f32 len = FastSqrt(LengthSquared(*offset));
        if (len > kMinLength) {
            f32 ref = self->mProps->mRefDistance;
            f32 len2 = len * len;
            f32 ref2 = ref * ref;
            value = value * (len / FastSqrt(ref2 + len2));
        }
    }
    FilterEntry* it = self->mFilters;
    self->mFiltering = 1;
    __asm__ volatile("" ::: "memory");  // the original reads the list again for the first test
    for (; it != self->mFilters + self->mFilterCount; ++it) {
        if ((it->mObject->*it->mFilter)(ctx, &value))
            break;
    }
    self->mFiltering = 0;
    return value;
}
