// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71007C369C(void*, u64) __asm__("Fn_71007C369C");

struct ObjC18B5C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

f32 GetC18B5C(ObjC18B5C* self, u64 a1, u8* a2, f32 f0);

// 0x7100C18B5C
f32 GetC18B5C(ObjC18B5C* self, u64 a1, u8* a2, f32 f0) {  // hot
    u64 t0 = (u64)((u64)(u64)self + 0x4DF0ull);
    u32 v0 = (u32)At<u8>((void*)t0, 0x0);
    if (v0 == 0) {
        return f0;
    } else {
        u32 v1 = (u32)At<u8>((void*)t0, 0x6);
        if (v1 != 0) {
            u64 v2 = self->mUnk20;  // cold
            f32 v3 = At<f32>(a2, 0x0);  // cold
            f32 v4 = At<f32>(a2, 0x4);  // cold
            u64 v5 = At<u64>((void*)v2, 0x38);  // cold
            f32 v6 = At<f32>((void*)v5, 0x3C);  // cold
            f32 v7 = At<f32>((void*)v5, 0x40);  // cold
            f32 t1 = v4 - v7;  // cold
            f32 v8 = At<f32>((void*)v5, 0x44);  // cold
            f32 t2 = v3 - v6;  // cold
            f32 v9 = At<f32>(a2, 0x8);  // cold
            [[gnu::nodebug]] f32 t3 = t1 * t1;  // cold
            f32 t4 = v9 - v8;  // cold
            f32 t5 = __builtin_elementwise_fma(t2, t2, t3);  // cold
            f32 t6 = __builtin_elementwise_fma(t4, t4, t5);  // cold
            if (!(t6 <= 100.0f)) {  // cold
                return t6;
            } else {  // cold
                return Fn_71007C369C(self, a1);
            }
        } else {
            return f0;
        }
    }
}
