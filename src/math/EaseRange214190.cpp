// A cubic easing over a time range like MakeEaseRangeD93894, with the range ends scaled by two
// non-negative factors. The curve type table is a static of its own. Names are guesses.
#include "types.h"

extern const f32 kMinRange214190;  // 0x71013BEF18, 1e-3

struct Cubic214190 {
    f32 c[4];
};

struct EaseType214190 {
    s8 mType;
    Cubic214190 mCubic;

    EaseType214190(s8 type, f32 c0, f32 c1, f32 c2, f32 c3) : mType(type), mCubic{{c0, c1, c2, c3}} {}
};
SIZE_ASSERT(EaseType214190, 0x14);

struct EaseRange214190 {
    s8 mType;            // 0x00
    f32 mStart;          // 0x04
    f32 mEnd;            // 0x08
    Cubic214190 mCubic;  // 0x0C
    f32 mScale;          // 0x1C, 1 / (end - start)
    f32 mOffset;         // 0x20, -start / (end - start)
};

// a static of an inline function in the original, written out here so that it keeps its address
extern EaseType214190 sTypes214190[4] __asm__("g_7101831320");  // 0x7101831320
extern u64 sTypesGuard214190 __asm__("g_7101831370");            // 0x7101831370
extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

inline EaseType214190* EaseTypes214190() {
    if (!(__atomic_load_n((u8*)&sTypesGuard214190, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&sTypesGuard214190)) {  // cold
            sTypes214190[0] = EaseType214190(0, 0.0f, 0.0f, 0.0f, 1.0f);  // cold
            sTypes214190[1] = EaseType214190(1, 0.0f, 0.0f, -1.0f, 1.0f);  // cold
            sTypes214190[2] = EaseType214190(2, 0.0f, 1.0f, -2.0f, 1.0f);  // cold
            sTypes214190[3] = EaseType214190(3, 2.0f, -3.0f, 0.0f, 1.0f);  // cold
            __cxa_guard_release(&sTypesGuard214190);  // cold
        }
    }
    return sTypes214190;
}

EaseRange214190 MakeScaledEaseRange214190(const f32* factors, s8 type, f32 start, f32 end);  // 0x7100214190

// M: equiv EQUAL at 100 % / 100 % (91 inputs, no notes)
// 0x7100214190
EaseRange214190 MakeScaledEaseRange214190(const f32* factors, s8 type, f32 start, f32 end) {
    f32 fs = factors[0];
    f32 fe = factors[1];
    const EaseType214190& t = EaseTypes214190()[type];
    fe = fe < 0.0f ? 0.0f : fe;
    fs = fs < 0.0f ? 0.0f : fs;
    end = fe * end;
    start = fs * start;
    f32 e = !(start >= end) ? end : start + kMinRange214190;
    f32 length = e - start;
    return {type, start, e, t.mCubic, 1.0f / length, -start / length};
}
