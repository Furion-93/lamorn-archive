// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BED94[] __asm__("g_71013BED94") __attribute__((aligned(4)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Floats4f Fn_7100587930(f32, f32, f32, f32) __asm__("Fn_7100587930");
Floats3f Fn_Acos739C60(f32) __asm__("_Z10Acos739C60f");

struct Obj1113EB8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void Fn_7101113EB8(Obj1113EB8* self, u8* a1) __asm__("Fn_7101113EB8");

// 0x7101113EB8
void Fn_7101113EB8(Obj1113EB8* self, u8* a1) {
    u32 v0 = (u32)At<u8>(a1, 0x6D);
    if (v0 == 0) {
        u32 v1 = (u32)At<u8>(a1, 0x6C);
        f32 m1;
        f32 m0;
        if (v1 == 0) {
            f32 v2 = At<f32>(a1, 0x1C);
            f32 v3 = At<f32>(a1, 0x10);
            f32 v4 = At<f32>(a1, 0x14);
            f32 t0 = v3 + v2;
            f32 v5 = At<f32>(a1, 0x8);
            f32 t1 = v5 + v4;
            f32 t2 = __builtin_fabsf(t0);
            m1 = t1;
            m0 = t2;
        } else {
            f32 v6 = At<f32>(a1, 0x4);
            f32 v7 = At<f32>(a1, 0x10);
            f32 v8 = At<f32>(a1, 0x14);
            f32 t3 = v6 + v7;
            f32 v9 = At<f32>(a1, 0x20);
            f32 t4 = __builtin_fabsf(t3);
            f32 t5 = v8 + v9;
            m1 = t5;
            m0 = t4;
        }
        f32 t6 = __builtin_fabsf(m1);
        At<f32>(a1, 0x60) = m0;
        At<f32>(a1, 0x64) = t6;
    } else {
        f32 v10 = At<f32>(a1, 0x0);
        f32 v11 = At<f32>(a1, 0x4);
        f32 v12 = At<f32>(a1, 0xC);
        f32 v13 = At<f32>(a1, 0x10);
        f32 t7 = v11 + v13;
        f32 v14 = At<f32>(a1, 0x1C);
        f32 t8 = v10 + v12;
        f32 t9 = t7 + v14;
        f32 v15 = At<f32>(a1, 0x14);
        f32 v16 = At<f32>(a1, 0x18);
        f32 t10 = t8 + v16;
        f32 t11 = __builtin_fabsf(t9);
        f32 t12 = __builtin_fabsf(t10);
        At<f32>(a1, 0x60) = t11;
        At<f32>(a1, 0x64) = t12;
        f32 t13 = __builtin_fabsf(v15);
        At<f32>(a1, 0x68) = t13;
    }
    u64 v17 = self->mUnk08;
    u64 v18 = (u64)(s32)At<u32>((void*)v17, 0x150);
    u64 m79;
    if ((u32)v18 == 0) {
        m79 = (u64)(u64)self;
    } else {
        u64 v19 = At<u64>((void*)v17, 0x158);
        u64 t14 = (u64)(v18 + (v18 << 2));
        u64 t15 = (u64)(t14 << 4);
        u32 v20 = At<u32>(a1, 0x70);
        u64 m54;
        u64 l0 = (u64)((u64)v19 + 0x38);
        u64 l1 = t15;
        for (;;) {
            u32 v21 = At<u32>((void*)l0, 0x10);
            if (v21 == v20) {
                u32 v22 = (u32)At<u8>((void*)l0, 0x16);
                if (v22 == 0) {
                    m54 = (u64)(u64)self;
                    break;
                } else {
                    u32 v23 = At<u32>((void*)l0, 0x0);
                    if (v23 == 0) {
                        m54 = (u64)(u64)self;
                        break;
                    } else {
                        f32 v24 = At<f32>(a1, 0x4C);
                        Floats3f r0 = Fn_Acos739C60(v24);
                        u32 v25 = At<u32>((void*)l0, 0x0);
                        u32 t16 = (u32)(v25 - 0x1u);
                        f32 v26 = At<f32>(G_71013BEE04, 0);
                        f32 t17 = r0.f0 * v26;
                        u64 v27 = At<u64>((void*)l0, 0x8);
                        f32 t18 = t17 * 360.0f;
                        u64 m24;
                        f32 m26;
                        f32 m27;
                        f32 m28;
                        if (v25 == 0x1u) {
                            m24 = v27;
                            goto tail0;
                        }
                        {
                            f32 v28 = At<f32>((void*)v27, 0x0);
                            if (!(!(t18 < v28))) {
                                m24 = v27;
                                goto tail0;
                            }
                            u64 t19 = (u64)(s32)t16;
                            u64 t20 = (u64)((u64)((s64)(u64)((u64)t16 << 32) >> 32) << 3);
                            u64 t21 = (u64)((u8*)v27) + t20;
                            f32 v29 = At<f32>((void*)t21, 0x0);
                            if (!(!(v29 < t18))) {
                                u64 t29 = (u64)&((u64*)(v27))[t19];
                                m24 = t29;
                                goto tail0;
                            }
                            f32 m16;
                            f32 m17;
                            f32 m18;
                            if ((s32)v25 < (s32)0x2u) {
                                m16 = r0.f2;
                                m17 = t17;
                                m18 = 0.0f;
                            } else {
                                u64 t22 = (u64)(t19 & 0xFFFFFFFFull);
                                f32 m10;
                                f32 m11;
                                f32 m12;
                                u64 l2 = (u64)((u64)v27 + 0x8);
                                u64 l3 = t22;
                                for (;;) {
                                    f32 v30 = At<f32>((void*)l2, -0x8);
                                    f32 m8;
                                    if (!(v30 <= t18)) {
                                        m8 = 0.0f;
                                        goto tail1;
                                    } else {
                                        f32 v31 = At<f32>((void*)l2, 0x0);
                                        if (t18 <= v31) {
                                            f32 t23 = t18 - v30;
                                            f32 t24 = v31 - v30;
                                            f32 v32 = At<f32>((void*)l2, -0x4);
                                            f32 t25 = t23 / t24;
                                            f32 v33 = At<f32>((void*)l2, 0x4);
                                            f32 t26 = v33 - v32;
                                            f32 t27 = __builtin_elementwise_fma(t26, t25, v32);
                                            m10 = v32;
                                            m11 = t26;
                                            m12 = t27;
                                            break;
                                        } else {
                                            m8 = v31;
                                            goto tail1;
                                        }
                                    }
                                    tail1:;
                                    {
                                        u64 t28 = (u64)(l3 - 0x1ull);
                                        if (l3 != 0x1ull) {
                                            u64 nl2 = (u64)((u64)l2 + 0x8);
                                            u64 nl3 = t28;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m10 = m8;
                                            m11 = t17;
                                            m12 = 0.0f;
                                            break;
                                        }
                                    }
                                }
                                m16 = m10;
                                m17 = m11;
                                m18 = m12;
                            }
                            m26 = m16;
                            m27 = m17;
                            m28 = m18;
                            goto tail3;
                        }
                        tail0:;
                        {
                            f32 v34 = At<f32>((void*)m24, 0x4);
                            m26 = r0.f2;
                            m27 = t17;
                            m28 = v34;
                        }
                        tail3:;
                        f32 v35 = At<f32>(G_71013BED94, 0);
                        f32 v36 = At<f32>(G_71013BE478, 0);
                        f32 t30 = t18 + -90.0f;
                        f32 t31 = t30 * v35;
                        f32 t32 = t31 * v36;
                        Floats4f r1 = Fn_7100587930(t32, t31, m26, m27);
                        f32 v37 = At<f32>(G_71013BEEAC, 0);
                        u32 v38 = (u32)At<u8>(a1, 0x6C);
                        f32 t33 = __builtin_fabsf(0.0f - r1.f0);
                        u32 t34 = (u32)((r1.f0 >= 0.0f) ? 1 : 0);
                        u32 t35 = (u32)((!(t33 < v37)) ? t34 : 0x0u + 1);
                        f32 m33;
                        u64 m38;
                        if (v38 == 0) {
                            if (((t35 >> 0) & 1) == 0) {
                                f32 t36 = m28 * v35;
                                f32 t37 = t36 * v36;
                                f32 r2 = ((f32 (*)())Fn_7100587930)();
                                u64 xj2_0 = JUNK_X(0);
                                f32 v39 = At<f32>(a1, 0x64);
                                f32 t38 = r2 * v39;
                                f32 t39 = t38 + -3.0f;
                                f32 t40 = (t39 >= 0.0f) ? t38 : 3.0f;
                                At<f32>(a1, 0x60) = t40;
                                m54 = xj2_0;
                                break;
                            } else {
                                goto tail4;
                            }
                        } else {
                            if (t35 == 0) {
                                goto tail4;
                            } else {
                                f32 t41 = m28 * v35;
                                f32 t42 = t41 * v36;
                                f32 r3 = ((f32 (*)(f32, f32, f32, f32))Fn_7100587930)(t42, t41, r1.f2, r1.f3);
                                u64 xj3_0 = JUNK_X(0);
                                f32 v40 = At<f32>(a1, 0x64);
                                f32 t43 = __builtin_elementwise_fma(r3, r1.f0, 1.0f);
                                f32 t44 = r3 * v40;
                                f32 t45 = t44 / t43;
                                if (!(t45 < 3.0f)) {
                                    At<f32>(a1, 0x60) = t45;
                                    m54 = xj3_0;
                                    break;
                                } else {
                                    f32 t46 = 3.0f - t45;
                                    At<u32>(a1, 0x60) = 0x40400000;
                                    f32 t47 = t46 / r3;
                                    f32 t48 = v40 + t47;
                                    m33 = t48;
                                    m38 = xj3_0;
                                    goto tail5;
                                }
                            }
                        }
                        tail4:;
                        {
                            f32 t49 = m28 * v35;
                            f32 v41 = At<f32>(a1, 0x60);
                            f32 t50 = t49 * v36;
                            f32 r4 = ((f32 (*)())Fn_7100587930)();
                            u64 xj4_0 = JUNK_X(0);
                            f32 v42 = At<f32>(a1, 0x60);
                            f32 t51 = v41 * r4;
                            f32 t52 = r1.f0 * v42;
                            f32 t53 = t51 + t52;
                            f32 t54 = t53 + -3.0f;
                            f32 t55 = (t54 >= 0.0f) ? t53 : 3.0f;
                            m33 = t55;
                            m38 = xj4_0;
                            goto tail5;
                        }
                        tail5:;
                        {
                            At<f32>(a1, 0x64) = m33;
                            m54 = m38;
                            break;
                        }
                    }
                }
            } else {
                u64 t56 = (u64)(l1 - 0x50ull);
                if (l1 != 0x50ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x50);
                    u64 nl1 = t56;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m54 = (u64)(u64)self;
                    break;
                }
            }
        }
        m79 = m54;
    }
}
