// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1E3710;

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
        u64 l1 = (u64)(u8*)self + 0xC;
        u64 l2 = (u64)(u8*)a1 + 0x8;
        for (;;) {
            f32 v0 = At<f32>((void*)l1, -0xC);
            f32 v1 = At<f32>((void*)l1, -8);
            f32 t0 = __builtin_fabsf(v0);
            f32 t1 = __builtin_fabsf(v1);
            f32 v2 = At<f32>((void*)l1, 0);
            f32 t2 = At<f32>((void*)l1, 0x4) * 0.0027777778f;
            f32 t3 = __builtin_bit_cast(f32, (u32)(t0 != t0 ? 0 : t0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t0));
            f32 t4 = __builtin_bit_cast(f32, (u32)(t1 != t1 ? 0 : t1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1));
            f32 t6 = t0 - ((f32)__builtin_bit_cast(s32, t3));
            f32 t8 = t1 - ((f32)__builtin_bit_cast(s32, t4));
            f32 t9 = t2 * 6.2831855f;
            f32 t10 = t9 * 0.15915494f;
            f32 t12 = (v0 >= 0.0f) ? t6 : (-(t6));
            f32 t13 = __builtin_bit_cast(f32, (u32)(t10 != t10 ? 0 : t10 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t10 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t10));
            f32 t15 = (t12 + 1.0f) * 0.5f;
            f32 t17 = __builtin_elementwise_fma(-((f32)__builtin_bit_cast(s32, t13)), 6.2831855f, t9);
            f32 t20 = ((v1 >= 0.0f) ? t8 : (-(t8))) + 1.0f;
            f32 t21 = t17 + 6.2831855f;
            f32 t22 = t20 * 0.5f;
            f32 t24 = ((t17 < 0.0f) ? t21 : t17) / 6.2831855f;
            f32 t25 = t22 * 65535.0f;
            f32 t26 = t15 * 65535.0f;
            f32 t27 = t24 * 65535.0f;
            f32 v4 = At<f32>((void*)l1, 0x8);
            u32 t28 = (u32)(t25 != t25 ? 0 : t25 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t25 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t25);
            f32 t29 = (t24 < 1.0f) ? t27 : 65535.0f;
            u32 t30 = (u32)(t26 != t26 ? 0 : t26 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t26 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t26);
            u32 t31 = (u32)(t30 | (t28 << 16));
            u32 t32 = (u32)(v4 != v4 ? 0 : v4 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v4 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v4);
            u64 t33 = l0 - 1;
            u32 t34 = (u32)(t29 != t29 ? 0 : t29 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t29 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t29);
            f32 v5 = At<f32>((void*)l1, -4);
            At<f32>((void*)l2, -8) = v5;
            At<f32>((void*)l2, -4) = v2;
            u32 t35 = (u32)(t34 | (t32 << 16));
            At<u32>((void*)l2, 0) = t31;
            At<u32>((void*)l2, 0x4) = t35;
            if (l0 == 1) {
                m2 = v5;
                m3 = v4;
                break;
            }
            l0 = t33;
            l1 = (u64)(u8*)l1 + 0x18;
            l2 = (u64)(u8*)l2 + 0x10;
        }
        m20 = self;
        m12 = 1.0f;
        m13 = 0.5f;
        m14 = m2;
        m15 = m3;
    }
    return m20;
}
