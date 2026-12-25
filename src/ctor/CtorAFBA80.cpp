// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv EQUAL 100/100 % (returns the f32 match weight). Breaks in two half-span factors caught.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CF203[] __asm__("g_71013CF203");
u64 Fn_71002171F4(void*) __asm__("Fn_71002171F4");

struct ObjAFBA80 {
    u8 mData[1];
};

f32 Fn_7100AFBA80(ObjAFBA80* self, u8* a1, u8* a2) __asm__("Fn_7100AFBA80");

// 0x7100AFBA80
f32 Fn_7100AFBA80(ObjAFBA80* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a1, 0x4);
    u64 m24;
    f32 m23;
    if (v0 != 0x2u) {
        u64 m17;
        f32 m16;
        if (v0 > 0x4u) {
            f32 t0 = (0.0f < 1.1920928955078125e-07f) ? 1.0f : 0.0f;
            m17 = (u64)(u64)self;
            m16 = t0;
        } else {
            u64 m11;
            f32 m10;
            switch (v0) {
            case 0:
                {
                    u32 v1 = At<u32>(self, 0x10);
                    u32 v2 = At<u32>(self, 0x14);
                    u32 t1 = (u32)(v2 - v1);
                    u32 v3 = At<u32>(a2, 0x0);
                    f32 t2 = (f32)(s32)t1;
                    u32 v4 = At<u32>(a1, 0x0);
                    u32 t3 = (u32)(v4 - v3);
                    f32 t4 = (f32)(s32)t3;
                    f32 t5 = __builtin_fabsf(t4);
                    f32 m0;
                    if (!(t2 > 1.1920928955078125e-07f)) {
                        f32 t6 = (t5 < 1.1920928955078125e-07f) ? 1.0f : 0.0f;
                        m0 = t6;
                    } else {
                        f32 t7 = t2 - t5;
                        f32 t8 = t2 * 0.5f;
                        f32 t9 = (t5 > t8) ? t7 : t5;
                        f32 t10 = t9 / t8;
                        f32 t11 = 1.0f - t10;
                        f32 t12 = __builtin_fmaxf(t11, 0.0f);
                        f32 t13 = __builtin_fminf(t12, 1.0f);
                        m0 = t13;
                    }
                    m11 = (u64)(u64)self;
                    m10 = m0;
                }
                break;
            case 1:
                {
                    u32 v5 = At<u32>(self, 0x10);
                    u32 v6 = At<u32>(self, 0x14);
                    u32 t14 = (u32)(v6 - v5);
                    f32 t15 = (f32)(u32)t14;
                    u64 r0 = Fn_71002171F4(a1);
                    u32 v7 = At<u32>(a2, 0x0);
                    u32 t16 = (u32)(v7 - (u32)r0);
                    u32 t17 = (u32)((u32)r0 - v7);
                    u32 t18 = (u32)(((u32)r0 > v7) ? t17 : t16);
                    f32 t19 = (f32)(u32)t18;
                    f32 m2;
                    if (!(t15 > 1.1920928955078125e-07f)) {
                        f32 t20 = (t19 < 1.1920928955078125e-07f) ? 1.0f : 0.0f;
                        m2 = t20;
                    } else {
                        f32 t21 = t15 - t19;
                        f32 t22 = t15 * 0.5f;
                        f32 t23 = (t19 > t22) ? t21 : t19;
                        f32 t24 = t23 / t22;
                        f32 t25 = 1.0f - t24;
                        f32 t26 = __builtin_fmaxf(t25, 0.0f);
                        f32 t27 = __builtin_fminf(t26, 1.0f);
                        m2 = t27;
                    }
                    m11 = r0;
                    m10 = m2;
                }
                break;
            case 3:
                {
                    u32 v8 = (u32)At<u8>(a1, 0x0);
                    u32 v9 = (u32)At<u8>(a2, 0x0);
                    f32 t28 = (v9 == v8) ? 0.0f : 1.0f;
                    f32 t29 = (t28 < 1.1920928955078125e-07f) ? 1.0f : 0.0f;
                    m11 = (u64)(u64)self;
                    m10 = t29;
                }
                break;
            case 2:
                {
                    f32 t30 = (0.0f < 1.1920928955078125e-07f) ? 1.0f : 0.0f;
                    m11 = (u64)(u64)self;
                    m10 = t30;
                }
                break;
            case 4:
                {
                    u32 v10 = At<u32>(a2, 0x0);
                    void* m7;
                    f32 m5;
                    if ((u32)(v10 + 0x2u) == 0) {
                        f32 t31 = (0.0f < 1.1920928955078125e-07f) ? 1.0f : 0.0f;
                        m7 = self;
                        m5 = t31;
                    } else {
                        u32 v11 = At<u32>(self, 0x10);
                        u32 v12 = At<u32>(self, 0x14);
                        u32 t32 = (u32)(v12 - v11);
                        u32 t33 = (u32)(t32 + 0x1u);
                        f32 t34 = (f32)(s32)t33;
                        u32 v13 = At<u32>(a1, 0x0);
                        u32 t35 = (u32)(v13 - v10);
                        f32 t36 = (f32)(s32)t35;
                        f32 t37 = __builtin_fabsf(t36);
                        f32 m3;
                        if (!(t34 > 1.1920928955078125e-07f)) {
                            f32 t38 = (t37 < 1.1920928955078125e-07f) ? 1.0f : 0.0f;
                            m3 = t38;
                        } else {
                            f32 t39 = t34 - t37;
                            f32 t40 = t34 * 0.5f;
                            f32 t41 = (t37 > t40) ? t39 : t37;
                            f32 t42 = t41 / t40;
                            f32 t43 = 1.0f - t42;
                            f32 t44 = __builtin_fmaxf(t43, 0.0f);
                            f32 t45 = __builtin_fminf(t44, 1.0f);
                            m3 = t45;
                        }
                        m7 = self;
                        m5 = m3;
                    }
                    m11 = (u64)(u64)m7;
                    m10 = m5;
                }
                break;
            }
            m17 = m11;
            m16 = m10;
        }
        m24 = m17;
        m23 = m16;
    } else {
        f32 v14 = At<f32>(self, 0x10);
        f32 v15 = At<f32>(self, 0x14);
        f32 t46 = v15 - v14;
        f32 v16 = At<f32>(a1, 0x0);
        f32 v17 = At<f32>(a2, 0x0);
        f32 t47 = __builtin_fabsf(v16 - v17);
        f32 m21;
        if (!(t46 > 1.1920928955078125e-07f)) {
            f32 t48 = (t47 < 1.1920928955078125e-07f) ? 1.0f : 0.0f;
            m21 = t48;
        } else {
            f32 t49 = t46 - t47;
            f32 t50 = t46 * 0.5f;
            f32 t51 = (t47 > t50) ? t49 : t47;
            f32 t52 = t51 / t50;
            f32 t53 = 1.0f - t52;
            f32 t54 = __builtin_fmaxf(t53, 0.0f);
            f32 t55 = __builtin_fminf(t54, 1.0f);
            m21 = t55;
        }
        m24 = (u64)(u64)self;
        m23 = m21;
    }
    return m23;
}
