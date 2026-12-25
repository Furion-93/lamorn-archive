// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj52F448 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

struct Ret52F448 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

Ret52F448 Fn_710052F448(Obj52F448* self, u8* a1) __asm__("Fn_710052F448");

// 0x710052F448
Ret52F448 Fn_710052F448(Obj52F448* self, u8* a1) {
    Ret52F448 ret;
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = self->mUnk08;
    f32 r0 = Fn_cosf(v0);
    f32 r1 = Fn_sinf(v0);
    f32 r2 = Fn_cosf(v2);
    f32 r3 = Fn_sinf(v2);
    f32 r4 = Fn_cosf(v1);
    f32 r5 = Fn_sinf(v1);
    f32 t0 = r1 * r3;
    f32 t1 = r0 * r3;
    u32 v3 = self->mUnk0C;
    f32 t2 = -r4;
    f32 t3 = r0 * r4;
    f32 t4 = r2 * r5;
    f32 v4 = At<f32>(a1, 0x0);
    f32 v5 = At<f32>(a1, 0x4);
    f32 t5 = r1 * t2;
    f32 t6 = r3 * r5;
    f32 t7 = -(r5 * r0);
    f32 t8 = r1 * r5;
    f32 t9 = r2 * r4;
    f32 t10 = __builtin_elementwise_fma(r5, t0, t3);
    f32 t11 = __builtin_elementwise_fma(r5, t1, t5);
    ret.mUnk0C = v4;
    f32 t12 = -(r1 * r4);
    f32 t13 = (v3 != 0x0u) ? r5 : t4;
    ret.mUnk00 = t9;
    f32 t14 = __builtin_elementwise_fma(r4, t0, t7);
    f32 t15 = __builtin_elementwise_fma(r4, t1, t8);
    ret.mUnk1C = v5;
    ret.mUnk10 = t13;
    f32 t18 = r1 * r2;
    f32 t19 = r0 * r2;
    f32 t20 = __builtin_elementwise_fma(r0, t6, t18);
    f32 t22 = (v3 != 0x0u) ? t3 : t10;
    f32 t23 = (v3 != 0x0u) ? t12 : t11;
    f32 t24 = t14;
    if ((v3 != 0x0u))  // cold
        t24 = (f32)(__builtin_elementwise_fma(-r0, t4, t0));  // cold
    f32 t25 = t15;
    if ((v3 != 0x0u))  // cold
        t25 = (f32)(__builtin_elementwise_fma(r1, t4, t1));  // cold
    f32 t26 = t19;
    if ((v3 != 0x0u))  // cold
        t26 = (f32)(__builtin_elementwise_fma(-r1, t6, t19));  // cold
    ret.mUnk14 = t22;
    f32 t27 = r3 * t2;
    ret.mUnk18 = t23;
    ret.mUnk04 = t24;
    ret.mUnk08 = t25;
    ret.mUnk28 = t26;
    f32 t29 = t27;
    if (!((v3 != 0x0u)))  // warm 100
        t29 = (f32)(-r3);  // warm 100
    f32 t30 = (v3 != 0x0u) ? t20 : t18;
    ret.mUnk20 = t29;
    f32 v6 = At<f32>(a1, 0x8);
    ret.mUnk24 = t30;
    ret.mUnk2C = v6;
    return ret;
}
