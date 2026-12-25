// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1E3710 {
    u8 mData[1];
};

void* Fn_71001E3710(Obj1E3710* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71001E3710");

// 0x71001E3710
void* Fn_71001E3710(Obj1E3710* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    void* m20;
    f32 m12;
    f32 m13;
    f32 m14;
    f32 m15;
    if ((u64)a2 == 0) {
        m20 = self;
        m12 = f0;
        m13 = f1;
        m14 = f2;
        m15 = f3;
    } else {
        f32 m2;
        f32 m3;
        u64 l0 = a2;
        u64 l1 = (u64)(u64)(u8*)self + 0xC;
        u64 l2 = (u64)(u64)(u8*)a1 + 0x8;
        for (;;) {
            f32 v0 = At<f32>((void*)l1, -0xC);
            f32 v1 = At<f32>((void*)l1, -0x8);
            f32 t0 = __builtin_fabsf(v0);
            f32 t1 = __builtin_fabsf(v1);
            f32 v2 = At<f32>((void*)l1, 0x0);
            f32 v3 = At<f32>((void*)l1, 0x4);
            f32 t2 = v3 * 0.0027777778450399637f;
            f32 t3 = __builtin_bit_cast(f32, (u32)(t0 != t0 ? 0 : t0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t0));
            f32 t4 = __builtin_bit_cast(f32, (u32)(t1 != t1 ? 0 : t1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1));
            f32 t5 = (f32)__builtin_bit_cast(s32, t3);
            f32 t6 = t0 - t5;
            f32 t7 = (f32)__builtin_bit_cast(s32, t4);
            f32 t8 = t1 - t7;
            f32 t9 = t2 * 6.2831854820251465f;
            f32 t10 = t9 * 0.15915493667125702f;
            f32 t11 = -(t6);
            f32 t12 = (v0 >= 0.0f) ? t6 : t11;
            f32 t13 = __builtin_bit_cast(f32, (u32)(t10 != t10 ? 0 : t10 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t10 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t10));
            f32 t14 = t12 + 1.0f;
            f32 t15 = t14 * 0.5f;
            f32 t16 = (f32)__builtin_bit_cast(s32, t13);
            f32 t17 = __builtin_elementwise_fma(-(t16), 6.2831854820251465f, t9);
            f32 t18 = -(t8);
            f32 t19 = (v1 >= 0.0f) ? t8 : t18;
            f32 t20 = t19 + 1.0f;
            f32 t21 = t17 + 6.2831854820251465f;
            f32 t22 = t20 * 0.5f;
            f32 t23 = (t17 < 0.0f) ? t21 : t17;
            f32 t24 = t23 / 6.2831854820251465f;
            f32 t25 = t22 * 65535.0f;
            f32 t26 = t15 * 65535.0f;
            f32 t27 = t24 * 65535.0f;
            f32 v4 = At<f32>((void*)l1, 0x8);
            u32 t28 = (u32)(t25 != t25 ? 0 : t25 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t25 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t25);
            f32 t29 = (t24 < 1.0f) ? t27 : 65535.0f;
            u32 t30 = (u32)(t26 != t26 ? 0 : t26 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t26 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t26);
            u32 t31 = (u32)(t30 | (t28 << 16));
            u32 t32 = (u32)(v4 != v4 ? 0 : v4 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v4 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v4);
            u64 t33 = (u64)(l0 - 0x1ull);
            u32 t34 = (u32)(t29 != t29 ? 0 : t29 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t29 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t29);
            f32 v5 = At<f32>((void*)l1, -0x4);
            At<f32>((void*)l2, -0x8) = v5;
            At<f32>((void*)l2, -0x4) = v2;
            u32 t35 = (u32)(t34 | (t32 << 16));
            At<u32>((void*)l2, 0x0) = t31;
            At<u32>((void*)l2, 0x4) = t35;
            if (l0 != 0x1ull) {
                u64 nl0 = t33;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x18;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m2 = v5;
                m3 = v4;
                break;
            }
        }
        m20 = self;
        m12 = 1.0f;
        m13 = 0.5f;
        m14 = m2;
        m15 = m3;
    }
    return m20;
}
