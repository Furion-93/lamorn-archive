// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Init416CA4(void*) __asm__("_Z10Init416CA4P9Obj416CA4mmmmmmmffffffff");

struct ObjE6373C {
    u8 mPad0[0x7C];
    f32 mUnk7C;  // 0x7C
    u8 mPad80[0x4];
    f32 mUnk84;  // 0x84
    u8 mPad88[0x10];
    u64 mUnk98;  // 0x98
};

u64 InitE6373C(ObjE6373C* self, f64 f0);

// 0x7100E6373C
u64 InitE6373C(ObjE6373C* self, f64 f0) {
    u64 v0 = self->mUnk98;
    f32 m1;
    f32 m0;
    if (v0 == 0) {
        f32 v1 = self->mUnk84;  // cold
        f64 t0 = (f64)v1;  // cold
        f64 t1 = t0 * f0;  // cold
        f32 t2 = (f32)t1;  // cold
        f32 t3 = t2 * 1024.0f;  // cold
        f32 t4 = t3 + 0.5f;  // cold
        f32 t5 = __builtin_floorf(t4);  // cold
        f32 v2 = self->mUnk7C;  // cold
        m1 = t5;  // cold
        m0 = v2;  // cold
    } else {
        f32 v3 = self->mUnk7C;
        f32 v4 = At<f32>((void*)v0, 0x0);
        f32 t6 = v3 * v4;
        f64 t7 = (f64)v4;
        f64 t8 = t7 * f0;
        f32 t9 = t6 * 1024.0f;
        f32 t10 = (f32)t8;
        f32 t11 = t9 + 0.5f;
        f32 t12 = t10 * 1024.0f;
        f32 t13 = __builtin_floorf(t11);
        f32 t14 = t12 + 0.5f;
        f32 t15 = t13 * 0.0009765625f;
        f32 t16 = __builtin_floorf(t14);
        m1 = t16;
        m0 = t15;
    }
    f32 t17 = m1 * 0.0009765625f;
    if (!(m0 == t17)) {
        f32 v5 = self->mUnk84;  // cold
        f64 t18 = (f64)v5;  // cold
        f64 t19 = t18 * f0;  // cold
        f32 t20 = (f32)t19;  // cold
        self->mUnk7C = t20;  // cold
        return Fn_Init416CA4(self);  // cold
    } else {
        return (u64)(u64)self;
    }
}
