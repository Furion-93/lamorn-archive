// A value from Fn_71002F8B58: from the override settings at +0x2638 when +0x2664 is set, else from the
// data's settings at +0x11C, blended towards the ones at +0x148 by the data's curve at blend factor
// +0x2668. In mode 5 it is scaled by the distance of `offset` against the data's reference distance
// (len / sqrt(ref^2 + len^2)). Then every filter in the list at +0x158 may change it, the first one
// returning true ends the pass. Names are guesses.
#include "audio/Curve.h"
#include "util/FastMath.h"

struct Ctx358E38;

struct Vec358E38 {
    f32 x, y, z;
};

struct Data358E38 {
    u8 _00[0x11C];
    u8 mBase[0x148 - 0x11C];    // 0x11C
    u8 mTarget[0x178 - 0x148];  // 0x148
    SoundCurve mBlendCurve;     // 0x178
    u8 _1A8[0xDBC - 0x1A8];
    f32 mRefDistance;           // 0xDBC
};

struct Filter358E38;
struct FilterEntry358E38 {
    u64 mUnk00;
    Filter358E38* mObject;                               // 0x08
    bool (Filter358E38::*mFilter)(Ctx358E38*, f32*);    // 0x10
    u64 mUnk20;
};
static_assert(sizeof(FilterEntry358E38) == 0x28);

struct Self358E38 {
    u8 _00[0x30];
    Data358E38* mData;  // 0x30
    u8 _38[0x158 - 0x38];
    s32 mFilterCount;               // 0x158
    u8 _15C[4];
    FilterEntry358E38* mFilters;    // 0x160
    u8 mFiltering;                  // 0x168
    u8 _169[0xEF8 - 0x169];
    u32 mMode;                      // 0xEF8
    u8 _EFC[0x2638 - 0xEFC];
    u8 mOverride[0x2664 - 0x2638];  // 0x2638
    u8 mUseOverride;                // 0x2664
    u8 _2665[3];
    f32 mBlend;                     // 0x2668
};

extern const f32 kMinLength358E38 __asm__("g_71013BEA00");  // 0.05

f32 SettingValue358E38(Self358E38* self, Ctx358E38* ctx, const void* settings) __asm__("Fn_71002F8B58");

// SoundCurve::Evaluate, kept inline in the cold blend path
[[gnu::always_inline]] static inline f32 EvaluateCurve358E38(const SoundCurve* curve, f32 x) {
    f32 y = EvaluateCurveRaw(curve, x, nullptr);
    s32 mode = curve->mOutMode;
    if (mode == 1) {
        f32 lo = curve->mMin;
        f32 hi = curve->mMax;
        y = lo - y >= 0.0f ? lo : y;
        y = y - hi >= 0.0f ? hi : y;
    } else if (mode == 2) {
        f32 lo = curve->mMin;
        f32 hi = curve->mMax;
        f32 length = hi - lo;
        if (!(length > 0.0f)) {
            y = lo;
        } else if (y > hi + 1.1920929e-07f) {
            y = y - length * (f32)((s32)((y - hi) / length) + 1);
        } else if (y < lo + -1.1920929e-07f) {
            s32 n = (s32)((y - lo) / length);
            y = y + length * (f32)(s32)((n < 0 ? 0u - n : (u32)n) + 1);
        }
    }
    return y;
}

f32 BlendedValue358E38(Self358E38* self, Ctx358E38* ctx, const Vec358E38* offset) __asm__("fn_7100358E38");

// M: block order and register choice differ; equiv 0 different (84 %)
// 0x7100358E38
f32 BlendedValue358E38(Self358E38* self, Ctx358E38* ctx, const Vec358E38* offset) {
    f32 value;
    if (self->mUseOverride) {
        value = SettingValue358E38(self, ctx, self->mOverride);  // cold
    } else {
        Data358E38* data = self->mData;
        value = SettingValue358E38(self, ctx, data->mBase);
        f32 blend = self->mBlend;
        if (blend > 0.0f) {
            f32 target = SettingValue358E38(self, ctx, data->mTarget);  // cold
            f32 w = EvaluateCurve358E38(&data->mBlendCurve, blend);  // cold
            value = value + (target - value) * w;  // cold
        }
    }
    u32 mode = self->mMode;
    if (mode == 5 || mode <= 3) {
        f32 len = FastSqrt(offset->y * offset->y + offset->x * offset->x + offset->z * offset->z);
        if (len > kMinLength358E38) {
            f32 ref = self->mData->mRefDistance;
            f32 len2 = len * len;
            f32 ref2 = ref * ref;
            value = value * (len / FastSqrt(ref2 + len2));
        }
    }
    FilterEntry358E38* it = self->mFilters;
    self->mFiltering = 1;
    __asm__ volatile("" ::: "memory");  // the original reads the list again for the first test
    for (; it != self->mFilters + self->mFilterCount; ++it) {
        if ((it->mObject->*it->mFilter)(ctx, &value))
            break;
    }
    self->mFiltering = 0;
    return value;
}
