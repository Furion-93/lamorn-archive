// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB000[] __asm__("g_71013CB000");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
f32 Fn_EvaluateCurveRaw(void*, void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjC96F30 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

f32 InitC96F30(ObjC96F30* self, u8* a1, u8* a2, f32 f0);

// 0x7100C96F30
f32 InitC96F30(ObjC96F30* self, u8* a1, u8* a2, f32 f0) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x30);
    f32 m101;
    u64 m109;
    if (v1 == 0) {
        m101 = f0;
        m109 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>(a1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x18);
        Pair2 p0 = ((Pair2 (*)(void*))v3)(a1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v4 = self->mUnk08;
        u64 v5 = At<u64>((void*)r0, 0x8);
        u64 v6 = (u64)(s32)At<u32>((void*)r0, 0x0);
        u64 t0 = (u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x14u);
        u32 v7 = At<u32>((void*)v4, 0x8);
        u64 t1 = (u64)&((f32*)(v6))[v6];
        u64 m7;
        u64 m6;
        u64 m12;
        if ((s32)(u32)v6 < (s32)0x1u) {
            m7 = v5;  // cold
            m6 = y0;  // cold
            m12 = 0x0;  // cold
        } else {
            u64 t2 = (u64)(t1 << 2);
            u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t4 = (u64)(t3 >> 4);
            u64 m1;
            u32 m0;
            u64 m5;
            u64 l0 = v5;
            u64 l1 = t4;
            u64 l2 = 0x0;
            for (;;) {
                u64 t5 = (u64)(l1 >> 1);
                u64 t6 = (u64)(l0 + t5 * 0x14ull);
                u64 t7 = (u64)(~t5);
                u64 t8 = (u64)(l1 + t7);
                u32 v8 = At<u32>((void*)t6, 0x0);
                u64 t9 = (u64)((v8 < v7) ? t8 : t5);
                u64 t10 = (u64)((v8 < v7) ? (u64)((u64)t6 + 0x14) : l0);
                if ((s64)t9 > (s64)0x0ull) {
                    u64 nl0 = t10;
                    u64 nl1 = t9;
                    u64 nl2 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m1 = t10;
                    m0 = v8;
                    m5 = t7;
                    break;
                }
            }
            m7 = m1;
            m6 = (u64)m0;
            m12 = m5;
        }
        u64 m71;
        f32 m56;
        if (t0 == m7) {
            goto tail0;
        }
        {
            u32 v9 = At<u32>((void*)m7, 0x0);
            if (!(v7 >= v9)) {
                goto tail0;
            }
            u64 v10 = At<u64>((void*)r0, 0x18);
            f32 m13;
            if (v10 == 0) {
                goto tail0;
            } else {
                goto tail2;
            }
            tail2:;
            {
                u64 t11 = (u64)(m7 - v5);
                u64 t12 = (u64)(t11 >> 2);
                u64 t13 = (u64)(t12 * 0x6666666666666668ull);
                u64 t14 = (u64)((u8*)v10) + t13;
                f32 v11 = At<f32>((void*)t14, 0x0);
                m13 = v11;
            }
            m71 = m12;
            m56 = m13;
            goto tail4;
        }
        tail0:;
        {
            u32 v12 = At<u32>(G_71013CB294, 0);
            u64 m53;
            f32 m38;
            if (v7 == v12) {
                goto tail5;
            }
            {
                u64 m22;
                if ((s32)(u32)v6 < (s32)0x1u) {
                    m22 = v5;  // cold
                } else {
                    u64 t15 = (u64)(t1 << 2);
                    u64 t16 = (u64)(((unsigned __int128)(u64)t15 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t17 = (u64)(t16 >> 4);
                    u64 m16;
                    u64 l3 = v5;
                    u64 l4 = t17;
                    u64 l5 = 0xCCCCCCCCCCCCCCCD;
                    for (;;) {
                        u64 t18 = (u64)(l4 >> 1);
                        u64 t19 = (u64)(l3 + t18 * 0x14ull);
                        u64 t20 = (u64)(~t18);
                        u64 t21 = (u64)(l4 + t20);
                        u32 v13 = At<u32>((void*)t19, 0x0);
                        u64 t22 = (u64)((v13 < v12) ? t21 : t18);
                        u64 t23 = (u64)((v13 < v12) ? (u64)((u64)t19 + 0x14) : l3);
                        if ((s64)t22 > (s64)0x0ull) {
                            u64 nl3 = t23;
                            u64 nl4 = t22;
                            u64 nl5 = t18;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m16 = t23;
                            break;
                        }
                    }
                    m22 = m16;
                }
                if (t0 == m22) {
                    goto tail5;
                }
                u32 v14 = At<u32>((void*)m22, 0x0);
                if (!(v12 >= v14)) {
                    goto tail5;
                }
                u64 v15 = At<u64>((void*)r0, 0x18);
                if (!(v15 != 0)) {
                    goto tail5;
                }
                u64 t24 = (u64)(m22 - v5);
                u64 t25 = (u64)(t24 >> 2);
                u64 t26 = (u64)(t25 * 0x6666666666666668ull);
                u64 t27 = (u64)((u8*)v15) + t26;
                f32 v16 = At<f32>((void*)t27, 0x0);
                m53 = m12;
                m38 = v16;
                goto tail8;
            }
            tail5:;
            {
                u64 v17 = At<u64>(a1, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x10);
                f32 r1 = ((f32 (*)(void*, u64, u64))v18)(a1, m6, m12);
                m53 = 0x0;
                m38 = r1;
            }
            tail8:;
            m71 = m53;
            m56 = m38;
        }
        tail4:;
        f32 r2 = Fn_EvaluateCurveRaw((u8*)v0 + 0x20, (u8*)self + 0x18, m71, m56);
        u64 xj2_0 = JUNK_X(0);
        u32 v19 = (u32)(s8)At<u8>((void*)v0, 0x4A);
        f32 m92;
        if (v19 == 0x1u) {
            f32 v20 = At<f32>((void*)v0, 0x40);  // cold
            f32 v21 = At<f32>((void*)v0, 0x44);  // cold
            f32 t28 = v20 - r2;  // cold
            f32 t29 = (t28 >= 0.0f) ? v20 : r2;  // cold
            f32 t30 = t29 - v21;  // cold
            f32 t31 = (t30 >= 0.0f) ? v21 : t29;  // cold
            m92 = t31;  // cold
        } else {
            f32 m86;
            if (v19 == 0x2u) {
                f32 v22 = At<f32>((void*)v0, 0x40);  // cold
                f32 v23 = At<f32>((void*)v0, 0x44);  // cold
                f32 t32 = v23 - v22;  // cold
                f32 m81;  // cold
                if (!(t32 > 0.0f)) {  // cold
                    m81 = v22;  // cold
                } else {
                    f32 t33 = v23 + 1.1920928955078125e-07f;  // cold
                    f32 m77;  // cold
                    if (r2 > t33) {  // cold
                        f32 t34 = r2 - v23;  // cold
                        f32 t35 = t34 / t32;  // cold
                        u32 t36 = (u32)(t35 != t35 ? 0 : t35 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t35 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t35);  // cold
                        u32 t37 = (u32)(t36 + 0x1u);  // cold
                        f32 t38 = (f32)(s32)t37;  // cold
                        f32 t39 = __builtin_elementwise_fma(-(t32), t38, r2);  // cold
                        m77 = t39;  // cold
                    } else {
                        f32 t40 = v22 + -1.1920928955078125e-07f;  // cold
                        f32 m74;  // cold
                        if (!(r2 < t40)) {  // cold
                            m74 = r2;  // cold
                        } else {
                            f32 t41 = r2 - v22;  // cold
                            f32 t42 = t41 / t32;  // cold
                            u32 t43 = (u32)(t42 != t42 ? 0 : t42 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t42 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t42);  // cold
                            u32 t44 = (u32)(((s32)(t43 - 0x0u) < 0) ? -t43 : t43);  // cold
                            u32 t45 = (u32)(t44 + 0x1u);  // cold
                            f32 t46 = (f32)(s32)t45;  // cold
                            f32 t47 = __builtin_elementwise_fma(t32, t46, r2);  // cold
                            m74 = t47;  // cold
                        }
                        m77 = m74;  // cold
                    }
                    m81 = m77;  // cold
                }
                m86 = m81;  // cold
            } else {
                m86 = r2;
            }
            m92 = m86;
        }
        u32 v24 = (u32)At<u8>(a2, 0x2C);
        f32 m98;
        if (v24 == 0) {
            m98 = m92;
        } else {
            f32 v25 = At<f32>(a2, 0x28);
            f32 t48 = m92 * v25;
            f32 t49 = 0.0f - t48;
            f32 t50 = (t49 >= 0.0f) ? 0.0f : t48;
            f32 t51 = t50 + -1.0f;
            f32 t52 = (t51 >= 0.0f) ? 1.0f : t50;
            m98 = t52;
        }
        At<f32>(a2, 0x28) = m98;
        At<u8>(a2, 0x2C) = 0x1;
        m101 = m98;
        m109 = xj2_0;
    }
    return m101;
}
