// A cubic easing over a time range like MakeEaseRangeD93894, with the range ends scaled by two
// non-negative factors. The curve type table is a static of its own. Names are guesses.
#include "math/MinMax.h"
#include "types.h"
#include "math/EaseRange.h"
#include "util/StaticGuard.h"

extern const f32 kMinRange __asm__("kMinRange214190");  // 0x71013BEF18, 1e-3

// a static of an inline function in the original, written out here so that it keeps its address
extern EaseType sTypes[4] __asm__("g_7101831320");  // 0x7101831320
extern u64 sTypesGuard __asm__("g_7101831370");            // 0x7101831370

inline EaseType* EaseTypes() {
    if (!IsInitialized(&sTypesGuard)) {
        if (__cxa_guard_acquire(&sTypesGuard)) {  // cold
            sTypes[0] = EaseType(0, 0.0f, 0.0f, 0.0f, 1.0f);  // cold
            sTypes[1] = EaseType(1, 0.0f, 0.0f, -1.0f, 1.0f);  // cold
            sTypes[2] = EaseType(2, 0.0f, 1.0f, -2.0f, 1.0f);  // cold
            sTypes[3] = EaseType(3, 2.0f, -3.0f, 0.0f, 1.0f);  // cold
            __cxa_guard_release(&sTypesGuard);  // cold
        }
    }
    return sTypes;
}

EaseRange MakeScaledEaseRange(const f32* factors, s8 type, f32 start, f32 end)
    __asm__("_Z25MakeScaledEaseRange214190PKfaff");  // 0x7100214190

// M: equiv EQUAL at 100 % / 100 % (91 inputs, no notes)
// 0x7100214190
EaseRange MakeScaledEaseRange(const f32* factors, s8 type, f32 start, f32 end) {
    f32 fs = factors[0];
    f32 fe = factors[1];
    const EaseType& t = EaseTypes()[type];
    fe = LargerOf(0.0f, fe);
    fs = LargerOf(0.0f, fs);
    end = fe * end;
    start = fs * start;
    f32 e = !(start >= end) ? end : start + kMinRange;
    f32 length = e - start;
    return {type, start, e, t.mCubic, 1.0f / length, -start / length};
}
