// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct ObjC77230 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetC77230(ObjC77230* self, f32 f0, f32 f1, f32 f2);

// 0x7100C77230
u64 GetC77230(ObjC77230* self, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x38);
    if (v1 != 0) {
        if (v1 != 0x1u) {  // cold
            return 0x0;  // cold
        } else {
            f32 r0 = Fn_EvaluateCurveAt((u8*)v0 + 0x8, 0x0, f1, f1, f2);  // cold
            u32 t0 = __builtin_bit_cast(u32, r0);  // cold
            u64 t1 = (u64)((u64)t0 | 0x100000000ull);  // cold
            return t1;  // cold
        }
    } else {
        f32 r1 = Fn_EvaluateCurveAt((u8*)v0 + 0x8, 0x0, f0, f1, f2);
        u32 t2 = __builtin_bit_cast(u32, r1);
        u64 t3 = (u64)((u64)t2 | 0x100000000ull);
        return t3;
    }
}
