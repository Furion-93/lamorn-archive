// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF418[] __asm__("g_71013BF418");

struct Obj1366C38 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    f32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u8 mPad88[0x4];
    f32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u8 mUnk98;  // 0x98
};

u64 Init1366C38(Obj1366C38* self, u64 a1, f32 f0);

// 0x7101366C38
u64 Init1366C38(Obj1366C38* self, u64 a1, f32 f0) {
    u64 v0 = self->mUnk30;
    f32 v1 = At<f32>((void*)v0, 0x20);
    f32 v2 = G_71013BEF24;
    f32 t0 = v1 * f0;
    f32 t1 = t0 * v2;
    f32 v3 = self->mUnk80;
    f32 t2 = v3 + t1;
    f32 v4 = G_71013BEE04;
    f32 v5 = G_71013BE478;
    u32 v6 = self->mUnk84;
    f32 t3 = t2 * v4;
    u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
    u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
    f32 t6 = __builtin_bit_cast(f32, (u32)(t3 != t3 ? 0 : t3 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t3 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t3));
    f32 t7 = (f32)__builtin_bit_cast(s32, t6);
    f32 t8 = __builtin_elementwise_fma(-(t7), v5, t2);
    f32 t9 = t8 + v5;
    f32 t10 = (t8 < 0.0f) ? t9 : t8;
    self->mUnk80 = t10;
    u64 t11 = (u64)((u8*)t5) + 0x570160ull;
    u64 v7 = At<u64>((void*)t11, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x10);
    ((void (*)(u64, f32, f32, f32, f32))v9)(v7, t10, t9, v5, t1);
    u64 v10 = At<u64>((void*)v7, 0x2E8);
    u64 v11 = At<u64>((void*)v10, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x8);
    u32 v13 = self->mUnk90;
    u32 m3;
    if ((u32)(v13 + 0x1u) == 0) {
        m3 = 0x0;
    } else {
        u32 v14 = (u32)At<u16>((void*)v12, 0x16);
        u64 t12 = (u64)(((u64)v13 >> 21) & 0x7);
        u64 t13 = (u64)(v12 + (u64)v14);
        u64 t14 = (u64)&((u64*)(t13))[t12];
        u64 v15 = At<u64>((void*)t14, 0x30);
        u32 m2;
        if (v15 == 0) {
            m2 = 0x0;
        } else {
            u64 t15 = (u64)((u64)v13 & 0x3Full);
            u64 t16 = (u64)(((u64)v13 >> 6) & 0x3FFFFFF);
            u32 t17 = (u32)((v13 >> 11) & 0x1F);
            u64 t18 = (u64)&((u64*)(v15))[t15];
            u64 v16 = At<u64>((void*)t18, 0x0);
            u64 t19 = (u64)&((f32*)(v16))[(u64)(u32)t17];
            u32 v17 = At<u32>((void*)t19, 0x4);
            u32 t20 = (u32)(v17 >> ((u32)t16 & 31));
            u32 t21 = (u32)(t20 & 0x1u);
            m2 = t21;
        }
        m3 = m2;
    }
    u32 v18 = self->mUnk94;
    u32 m7;
    if ((u32)(v18 + 0x1u) == 0) {
        m7 = 0x0;
    } else {
        u32 v19 = (u32)At<u16>((void*)v12, 0x16);
        u64 t22 = (u64)(((u64)v18 >> 21) & 0x7);
        u64 t23 = (u64)(v12 + (u64)v19);
        u64 t24 = (u64)&((u64*)(t23))[t22];
        u64 v20 = At<u64>((void*)t24, 0x30);
        u32 m4;
        if (v20 == 0) {
            m4 = 0x0;
        } else {
            u64 t25 = (u64)((u64)v18 & 0x3Full);
            u64 t26 = (u64)(((u64)v18 >> 6) & 0x3FFFFFF);
            u32 t27 = (u32)((v18 >> 11) & 0x1F);
            u64 t28 = (u64)&((u64*)(v20))[t25];
            u64 v21 = At<u64>((void*)t28, 0x0);
            u64 t29 = (u64)&((f32*)(v21))[(u64)(u32)t27];
            u32 v22 = At<u32>((void*)t29, 0x4);
            u32 t30 = (u32)(v22 >> ((u32)t26 & 31));
            u32 t31 = (u32)(t30 & 0x1u);
            m4 = t31;
        }
        m7 = m4;
    }
    u32 t32 = (u32)((m3 == 0x0u) ? m7 : 0x0u + 1);
    u32 v23 = (u32)At<u16>((void*)v12, 0x16);
    u64 t33 = (u64)(v12 + (u64)v23);
    u64 v24 = (u64)(s16)At<u16>((void*)t33, 0x28);
    u64 t34 = (u64)(t33 + v24);
    u64 v25 = At<u64>((void*)t34, 0x20);
    f32 m14;
    bool m17;
    u64 m15;
    if (v25 == 0) {
        m14 = 15.0f;
        m17 = 0x1;
        m15 = v25;
    } else {
        f32 m10;
        bool m13;
        u64 m11;
        u64 l0 = v25;
        for (;;) {
            u32 v26 = At<u32>((void*)l0, 0x20);
            if (v26 == 0x38A91670u) {
                for (;;) {
                    u32 t35 = __atomic_load_n((u32*)((u8*)l0 + 0x28), __ATOMIC_ACQUIRE);
                    u32 t36 = (u32)(t35 + 0x1u);
                    u32 t37 = t35;
                    u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l0 + 0x28), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t38 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v27 = At<u64>((void*)l0, 0x78);
                if (v27 == 0) {
                    m10 = 15.0f;
                    m13 = 0x0;
                    m11 = l0;
                    break;
                } else {
                    u64 v28 = At<u64>((void*)v27, 0x8);
                    f32 v29 = At<f32>((void*)v28, 0x10);
                    m10 = v29;
                    m13 = 0x0;
                    m11 = l0;
                    break;
                }
            } else {
                u64 v30 = At<u64>((void*)l0, 0x38);
                if (v30 != 0) {
                    l0 = v30;
                    continue;
                } else {
                    m10 = 15.0f;
                    m13 = 0x1;
                    m11 = v30;
                    break;
                }
            }
        }
        m14 = m10;
        m17 = m13;
        m15 = m11;
    }
    u32 v31 = (u32)self->mUnk98;
    f32 m18;
    if (v31 != t32) {
        self->mUnk98 = (u8)t32;
        m18 = 0.0f;
    } else {
        f32 t39 = f0 * 61440.0f;
        f32 t40 = t39 + 0.5f;
        f32 t41 = __builtin_floorf(t40);
        f32 t42 = t41 * 0.0009765625f;
        m18 = t42;
    }
    f32 t43 = m18 / m14;
    f32 v32 = self->mUnk8C;
    u64 t44 = (u64)&((f32*)(G_71013BF418))[(u64)(u32)t32];
    f32 v33 = At<f32>((void*)t44, 0x0);
    f32 t45 = __builtin_elementwise_fma(t43, v33, v32);
    f32 t46 = 0.0f - t45;
    f32 t47 = (t46 >= 0.0f) ? 0.0f : t45;
    f32 t48 = t47 + -1.0f;
    f32 t49 = (t48 >= 0.0f) ? 1.0f : t47;
    self->mUnk8C = t49;
    if (m17) {
        return m15;
    } else {
        u32 m23;
        for (;;) {
            u32 t50 = __atomic_load_n((u32*)((u8*)m15 + 0x28), __ATOMIC_ACQUIRE);
            u32 t51 = (u32)(t50 - 0x1u);
            u32 t52 = t50;
            u32 t53 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m15 + 0x28), &t52, t51, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t53 != 0) {
                continue;
            } else {
                m23 = (u32)(t50 == 0x1u);
                break;
            }
        }
        if (m23 != 0) {
            u64 v34 = At<u64>((void*)m15, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x8);
            return ((u64 (*)(u64, u64, f32, f32, f32))v35)(m15, v35, t49, 1.0f, t46);
        } else {
            return m15;
        }
    }
}
