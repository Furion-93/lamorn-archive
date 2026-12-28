// A cubic easing over a time range like MakeEaseRangeD93894, with the range ends scaled by two
// non-negative factors. The curve type table is a static of its own. Names are guesses.
#include "types.h"

extern const f32 kMinRange214190;  // 0x71013BEF18, 1e-3

struct Cubic {
    f32 c[4];
};

struct EaseType {
    s8 mType;
    Cubic mCubic;

    EaseType(s8 type, f32 c0, f32 c1, f32 c2, f32 c3) : mType(type), mCubic{{c0, c1, c2, c3}} {}
};
SIZE_ASSERT(EaseType, 0x14);

struct EaseRange {
    s8 mType;      // 0x00
    f32 mStart;    // 0x04
    f32 mEnd;      // 0x08
    Cubic mCubic;  // 0x0C
    f32 mScale;    // 0x1C, 1 / (end - start)
    f32 mOffset;   // 0x20, -start / (end - start)
};

// a static of an inline function in the original, written out here so that it keeps its address
extern EaseType sTypes[4] __asm__("g_7101831320");  // 0x7101831320
extern u64 sTypesGuard __asm__("g_7101831370");            // 0x7101831370
extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

inline EaseType* EaseTypes() {
    if (!(__atomic_load_n((u8*)&sTypesGuard, __ATOMIC_ACQUIRE) & 1)) {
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
    fe = fe < 0.0f ? 0.0f : fe;
    fs = fs < 0.0f ? 0.0f : fs;
    end = fe * end;
    start = fs * start;
    f32 e = !(start >= end) ? end : start + kMinRange214190;
    f32 length = e - start;
    return {type, start, e, t.mCubic, 1.0f / length, -start / length};
}
