// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj12510F4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_71012510F4(Obj12510F4* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71012510F4");

// 0x71012510F4
u32 Fn_71012510F4(Obj12510F4* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m12;
    f32 m0;
    f32 m1;
    f32 m4;
    f32 m5;
    if (v1 == 0) {
        m0 = f0;  // cold
        m1 = f1;  // cold
        m4 = f2;  // cold
        m5 = f3;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>((void*)v1, 0x38);
        u64 v4 = At<u64>((void*)v2, 0x38);
        f32 v5 = At<f32>((void*)v3, 0x3C);
        f32 v6 = At<f32>((void*)v3, 0x40);
        f32 v7 = At<f32>((void*)v4, 0x18);
        f32 v8 = At<f32>((void*)v4, 0x3C);
        f32 v9 = At<f32>((void*)v4, 0x40);
        f32 v10 = At<f32>((void*)v4, 0x28);
        f32 t1 = v6 - v9;
        f32 v11 = At<f32>((void*)v4, 0x44);
        f32 t2 = v5 - v8;
        f32 v12 = At<f32>((void*)v3, 0x44);
        f32 t3 = t1 * v7;
        [[gnu::nodebug]] f32 t4 = t1 * t1;
        f32 t5 = v12 - v11;
        f32 v13 = At<f32>((void*)v4, 0x8);
        f32 t6 = __builtin_elementwise_fma(t2, v13, t3);
        f32 t7 = __builtin_elementwise_fma(t2, t2, t4);
        f32 t8 = __builtin_elementwise_fma(t5, v10, t6);
        f32 t9 = __builtin_elementwise_fma(t5, t5, t7);
        f32 t10 = t8 * t8;
        f32 t11 = -(t8 * t8);
        f32 t12 = (t8 >= 0.0f) ? t10 : t11;
        f32 t13 = t9 * 0.0f;
        f32 t14 = v7 * v7;
        f32 t15 = __builtin_elementwise_fma(v13, v13, t14);
        f32 t16 = __builtin_elementwise_fma(v10, v10, t15);
        f32 t17 = t13 * t16;
        u32 t18 = (u32)((t12 > t17) ? 1 : 0);
        m12 = (u64)t18;
        m0 = t17;
        m1 = t16;
        m4 = t5;
        m5 = v13;
    }
    u32 t19 = (u32)((v1 != 0x0ull) ? 1 : 0);
    u32 t20 = (u32)(t19 & (u32)m12);
    return t20;
}
