// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100E734D0(void*, u64) __asm__("Fn_7100E734D0");
Floats3f Fn_7100E73794(void*, void*, u64, void*, f32) __asm__("Fn_7100E73794");

struct ObjE73988 {
    u8 mData[1];
};

Floats4f GetE73988(ObjE73988* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2);

// 0x7100E73988
Floats4f GetE73988(ObjE73988* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2) {
    Floats3f r0 = Fn_7100E73794(self, a1, a2, a3, f0);
    u64 r1 = Fn_7100E734D0(self, a2);
    f32 v0 = At<f32>((void*)r1, 0x0);
    f32 v1 = At<f32>((void*)r1, 0x4);
    f32 v2 = At<f32>(a3, 0x8);
    f32 v3 = At<f32>(a3, 0x0);
    f32 v4 = At<f32>(a3, 0x4);
    f32 t0 = v1 - v4;
    f32 v5 = At<f32>((void*)r1, 0x8);
    f32 v6 = At<f32>((void*)r1, 0xC);
    f32 v7 = At<f32>(a1, 0x4);
    f32 t1 = v0 - v3;
    f32 v8 = At<f32>((void*)r1, 0x10);
    f32 v9 = At<f32>((void*)r1, 0x14);
    f32 t2 = v5 - v2;
    f32 t3 = v8 * t0;
    f32 t4 = __builtin_elementwise_fma(t1, v6, t3);
    f32 t5 = __builtin_elementwise_fma(t2, v9, t4);
    f32 t6 = (t5 >= 0.0f) ? t5 : 0.0f;
    f32 t7 = f1 * 0.5f;
    f32 m3;
    f32 m7;
    if (!(t7 > f2)) {
        f32 t8 = v7 + v4;
        f32 t9 = t8 * 0.5f;
        m3 = t9;
        m7 = v5;
    } else {
        f32 v10 = At<f32>(a1, 0x0);
        f32 t10 = v7 - v1;
        f32 t11 = v10 - v0;
        f32 v11 = At<f32>(a1, 0x8);
        f32 t12 = t10 * v8;
        f32 t13 = v11 - v5;
        f32 t14 = __builtin_elementwise_fma(t11, v6, t12);
        f32 t15 = r0.f1 + f2;
        f32 t16 = __builtin_elementwise_fma(t13, v9, t14);
        f32 t17 = t16 + t6;
        f32 m0;
        if (!(t17 > 1.1920928955078125e-07f)) {
            f32 t18 = v7 + v4;
            f32 t19 = t18 * 0.5f;
            m0 = t19;
        } else {
            f32 t20 = 1.0f / t17;
            f32 t21 = t16 * v4;
            [[gnu::nodebug]] f32 t22 = __builtin_elementwise_fma(t6, v7, t21);
            f32 t23 = t22 * t20;
            m0 = t23;
        }
        f32 t24 = t15 - m0;
        f32 t25 = r0.f1 + f1;
        f32 t26 = t25 - f2;
        f32 t27 = (t24 >= 0.0f) ? t15 : m0;
        f32 t28 = t27 - t26;
        f32 t29 = (t28 >= 0.0f) ? t26 : t27;
        m3 = t29;
        m7 = t24;
    }
    return {r0.f0, m3, r0.f2, m7};
}
