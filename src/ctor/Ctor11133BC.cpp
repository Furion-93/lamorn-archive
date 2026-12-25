// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE6A4[] __asm__("g_71013BE6A4") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_7100257270(u64) __asm__("Fn_7100257270");
f32 Fn_7100641FE0(f32, f32) __asm__("Fn_7100641FE0");
Floats2f Fn_71006D05B8(u64) __asm__("Fn_71006D05B8");
f32 Fn_FastCos66BB40(f32) __asm__("_Z13FastCos66BB40f");
f32 Fn_FastSin6FEC20(f32) __asm__("_Z13FastSin6FEC20f");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj11133BC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x20];
    u32 mUnk30;  // 0x30
};

struct Ret11133BC {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x3];
    u8 mUnk10;  // 0x10
    u8 mPad11[0x3];
    u32 mUnk14;  // 0x14
};

Ret11133BC Fn_71011133BC(Obj11133BC* self, u8* a1, u32 a2, u32 a3, u32 a4, f32 f0, f32 f1) __asm__("Fn_71011133BC");

// 0x71011133BC
Ret11133BC Fn_71011133BC(Obj11133BC* self, u8* a1, u32 a2, u32 a3, u32 a4, f32 f0, f32 f1) {
    Ret11133BC ret;
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x150);
    u32 m84;
    f32 m61;
    f32 m62;
    u32 m85;
    u64 m73;
    if ((u32)v1 == 0) {
        goto tail0;
    }
    {
        u64 v2 = At<u64>((void*)v0, 0x158);
        u64 t0 = (u64)(v1 + (v1 << 2));
        u64 t1 = (u64)(t0 << 4);
        f32 m25;
        u64 m36;
        u64 l0 = (u64)((u64)v2 + 0x4D);
        u64 l1 = t1;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, -0x5);
            if (v3 == (u32)a2) {
                u32 v4 = (u32)At<u8>((void*)l0, -0x1);
                if (v4 != 0) {
                    goto tail0;
                } else {
                    f32 t2 = __builtin_fabsf(f0);
                    if ((u32)a3 > 0x1u) {
                        f32 v5 = At<f32>(G_71013BEEAC, 0);
                        if (t2 < v5) {
                            goto tail0;
                        } else {
                            goto tail2;
                        }
                    } else {
                        f32 v6 = At<f32>(G_71013BEEAC, 0);
                        if (t2 < v6) {
                            goto tail0;
                        } else {
                            u32 v7 = (u32)At<u8>((void*)l0, 0x0);
                            if (v7 != 0) {
                                goto tail2;
                            } else {
                                goto tail0;
                            }
                        }
                    }
                    tail2:;
                    {
                        u64 t3 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)a2 * (u64)(s64)(s32)0x50u);
                        u64 t4 = (u64)(t3 + (u64)(s64)(s32)(u32)a3 * (u64)(s64)(s32)0x14u);
                        u64 t5 = (u64)(t4 + 0x2E8Cull);
                        u64 t6 = (u64)&((f32*)(t5))[(u64)(s32)(u32)a4];
                        f32 v8 = At<f32>((void*)t6, 0x0);
                        if (!(v8 > 0.0f)) {
                            goto tail0;
                        } else {
                            u64 t7 = (u64)(s32)(u32)a2;
                            u64 t8 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)t7 * (u64)(s64)(s32)0xF0u);
                            u64 t9 = (u64)(s32)(u32)a3;
                            u64 t10 = (u64)(t8 + (u64)(s64)(s32)(u32)t9 * (u64)(s64)(s32)0x3Cu);
                            u64 t11 = (u64)(s32)(u32)a4;
                            u64 t12 = (u64)(t10 + (u64)(s64)(s32)(u32)t11 * (u64)(s64)(s32)0xCu);
                            f32 v9 = At<f32>((void*)t12, 0x72C);
                            f32 t13 = v9 / v8;
                            if (!(t13 > 0.0f)) {
                                goto tail0;
                            } else {
                                f32 t14 = f0 / t13;
                                f32 v10 = At<f32>(G_71013BEEAC, 0);
                                f32 t15 = __builtin_fabsf(t14);
                                f32 t16 = __builtin_fabsf(f1);
                                f32 m14;
                                f32 m7;
                                u64 m15;
                                if (t16 < v10) {
                                    m14 = t15;
                                    m7 = v8;
                                    m15 = (u64)(u64)self;
                                } else {
                                    f32 t17 = f1 / t13;
                                    f32 t18 = __builtin_fabsf(t17);
                                    f32 r0 = Fn_7100641FE0(f0, f1);  // atan2f
                                    f32 r1 = Fn_FastCos66BB40(r0);
                                    f32 t19 = __builtin_fabsf(r1);
                                    f32 r2 = Fn_FastSin6FEC20(r0);
                                    u64 xj2_0 = JUNK_X(0);
                                    f32 t20 = t18 * r2;
                                    u64 t21 = (u64)((u8*)t5) + (t11 << 2);
                                    f32 v11 = At<f32>((void*)t21, 0x0);
                                    f32 v12 = At<f32>(G_71013BE6A4, 0);
                                    f32 t22 = __builtin_fabsf(t20);
                                    f32 t23 = __builtin_elementwise_fma(t19, t15, t22);
                                    f32 t24 = t23 * v12;
                                    m14 = t24;
                                    m7 = v11;
                                    m15 = xj2_0;
                                }
                                f32 t25 = m14 - m7;
                                f32 t26 = (t25 >= 0.0f) ? m14 : m7;
                                m25 = t26;
                                m36 = m15;
                                break;
                            }
                        }
                    }
                }
            } else {
                u64 t27 = (u64)(l1 - 0x50ull);
                if (l1 != 0x50ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x50);
                    u64 nl1 = t27;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
        m84 = 0x1;
        m61 = 0.0f;
        m62 = m25;
        m85 = 0x4;
        m73 = m36;
        goto tail8;
    }
    tail0:;
    {
        u32 v13 = self->mUnk30;
        u64 r3 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v13);
        u64 r4 = Fn_7100257270(r3);
        f32 sj4_1 = JUNK_S(1);
        f32 m54;
        f32 m55;
        u32 m60;
        u64 m58;
        if (r4 == 0) {
            m54 = 0.0f;
            m55 = sj4_1;
            m60 = 0x4;
            m58 = r4;
        } else {
            Floats2f r5 = Fn_71006D05B8(r4);
            u64 xj5_0 = JUNK_X(0);
            m54 = r5.f0;
            m55 = r5.f1;
            m60 = 0x2;
            m58 = xj5_0;
        }
        m84 = 0x0;
        m61 = m54;
        m62 = m55;
        m85 = m60;
        m73 = m58;
    }
    tail8:;
    ret.mUnk0C = (u8)m84;
    u32 v14 = (u32)ret.mUnk10;
    ret.mUnk00 = 0x0;
    ret.mUnk04 = m61;
    u32 t28 = (u32)(v14 & 0xFEu);
    ret.mUnk08 = m62;
    ret.mUnk14 = m85;
    ret.mUnk10 = (u8)t28;
    return ret;
}
