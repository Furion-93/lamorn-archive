// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEDC4 __asm__("g_71013BEDC4");
extern const f32 G_71013BEDC8 __asm__("g_71013BEDC8");
f32 Fn_710030BB1C(u64, f64) __asm__("Fn_710030BB1C");
u64 Fn_710030C370(u64) __asm__("Fn_710030C370");

struct Obj30B874 {
    u32 mUnk00;  // 0x00
};

u64 Init30B874(Obj30B874* self, u8* a1, f32 f0);

// 0x710030B874
u64 Init30B874(Obj30B874* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0xA0];
    u64 t0 = (u64)((u64)(u64)self + 0x8210ull);
    f32 v0 = At<f32>((void*)t0, 0x104);
    f32 t1 = v0 + f0;
    At<f32>((void*)t0, 0x104) = t1;
    u64 v1 = At<u64>(a1, 0x6F0298);
    u64 v2 = At<u64>((void*)v1, 0x8);
    u64 v3 = At<u64>((void*)v2, 0x188);
    u64 m0;
    if (v3 != 0) {
        m0 = (u64)((u64)v3 + 0x18);
    } else {
        u64 v4 = At<u64>((void*)v2, 0x190);
        u64 t2 = (u64)((v4 == 0x0ull) ? (u64)((u64)v2 + 0x8) : (u64)((u64)v4 + 0x18));
        m0 = t2;
    }
    u32 v5 = At<u32>((void*)m0, 0x0);
    u64 t3 = (u64)((u64)v5 & 0x1FFFFull);
    u64 t4 = (u64)((u64)(u64)a1 + (t3 << 4));
    u64 t5 = (u64)((u8*)t4) + 0x570160ull;
    u64 v6 = At<u64>((void*)t5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x38);
    u64 v8 = At<u64>(a1, 0x6F0268);
    u64 v9 = At<u64>((void*)v8, 0x830);
    u64 m7;
    f32 m6;
    if (v9 == 0) {
        m7 = v9;
        m6 = 0.0f;
    } else {
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x30);
        f32 r0 = ((f32 (*)(u64, f32))v11)(v9, t1);
        u64 xj0_0 = JUNK_X(0);
        m7 = xj0_0;
        m6 = r0;
    }
    u32 v12 = At<u32>((void*)t0, 0x0);
    u64 m30;
    void* m29;
    u64 m28;
    if (v12 != 0) {
        u64 m26;
        u64 m22;
        u64 l0 = m7;
        u64 l1 = (u64)((u64)t0 + 0x4);
        u64 l2 = (u64)v12;
        for (;;) {
            u32 v13 = At<u32>((void*)l1, 0x0);
            u64 t6 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)v13 * (u64)(s64)(s32)0x208u);
            u32 v14 = At<u32>((void*)t6, 0xB4);
            u64 m20;
            u64 m19;
            u64 m18;
            if (v14 == 0x3u) {
                u64 v15 = At<u64>(a1, 0x6F0268);
                u64 t7 = (u64)(s32)v13;
                At<u64>(frame, 0x8) = t7;
                u64 v16 = At<u64>((void*)v15, 0x830);
                u64 m10;
                u64 m9;
                if (v16 == 0) {
                    m10 = t7;
                    m9 = v16;
                } else {
                    u64 t8 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)(u32)t7 * (u64)(s64)(s32)0x208u);
                    u32 v17 = At<u32>((void*)t8, 0x204);
                    u64 v18 = At<u64>((void*)v16, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x20);
                    u64 r1 = ((u64 (*)(u64, u64, f32))v19)(v16, (u64)v17, JUNK_S(0));
                    u64 v20 = At<u64>(frame, 0x8);
                    m10 = v20;
                    m9 = r1;
                }
                u32 v21 = (u32)At<u8>((void*)t6, 0x1F8);
                u64 m12;
                u64 m11;
                if (v21 == 0) {
                    m12 = m10;
                    m11 = m9;
                } else {
                    u64 r2 = Fn_710030C370(t6);
                    u64 v22 = At<u64>(frame, 0x8);
                    m12 = v22;
                    m11 = r2;
                }
                u64 v23 = (u64)(s32)At<u32>((void*)t0, 0x0);
                u64 t9 = (u64)(l1 - (u64)((u64)t0 + 0x4));
                u64 t10 = (u64)((s64)t9 >> 2);
                At<u8>((void*)t6, 0x1F8) = 0x0;
                u64 t11 = (u64)((u64)((u64)t0 + 0x4) + (v23 << 2));
                u64 m15;
                if (t11 == (u64)((u64)l1 + 0x4)) {
                    m15 = t10;
                } else {
                    u64 l3 = t10;
                    u64 l4 = (u64)((u64)l1 + 0x4);
                    for (;;) {
                        u32 v24 = At<u32>((void*)l4, 0x0);
                        u64 t12 = (u64)&((f32*)(t0 + 0x4))[l3];
                        At<u32>((void*)t12, 0x0) = v24;
                        u64 v25 = (u64)(s32)At<u32>((void*)t0, 0x0);
                        u64 t13 = (u64)((u64)((u64)t0 + 0x4) + (v25 << 2));
                        if ((u64)((u64)l4 + 0x4) != t13) {
                            u64 nl3 = (u64)((u64)l3 + 0x1);
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m15 = (u64)((u64)l3 + 0x1);
                }
                u32 v26 = self->mUnk00;
                u64 t14 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)(u32)m12 * (u64)(s64)(s32)0x208u);
                At<u32>((void*)t0, 0x0) = (u32)m15;
                self->mUnk00 = v13;
                At<u8>((void*)t14, 0x200) = (u8)v26;
                u32 v27 = At<u32>((void*)t0, 0x108);
                if (!(v27 != v13)) {
                    At<u32>((void*)t0, 0x108) = 0xFFFFFFFF;
                }
                m20 = m15;
                m19 = l1;
                m18 = m11;
            } else {
                m20 = l2;
                m19 = (u64)((u64)l1 + 0x4);
                m18 = l0;
            }
            u64 t15 = (u64)((u64)((u64)t0 + 0x4) + ((u64)(s32)(u32)m20 << 2));
            if (m19 == t15) {
                m26 = m20;
                m22 = m18;
                break;
            } else {
                u64 nl0 = m18;
                u64 nl1 = m19;
                u64 nl2 = m20;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m30 = m26;
        m29 = self;
        m28 = m22;
    } else {
        m30 = (u64)v12;
        m29 = self;
        m28 = m7;
    }
    f32 v28 = G_71013BEDC4;
    f32 m31;
    f32 m32;
    f32 m33;
    if (m6 > v28) {
        f32 v29 = G_71013BEDC8;
        u32 t16 = (u32)((u32)m30 - 0x1u);
        f32 t17 = m6 + v29;
        f32 t18 = t17 + 1.0f;
        f32 t19 = t18 * 0.5f;
        f32 t20 = (f32)(u32)t16;
        f32 t21 = __builtin_elementwise_fma(t20, t19, 1.0f);
        m31 = t20;
        m32 = t21;
        m33 = t19;
    } else {
        m31 = v28;
        m32 = 1.0f;
        m33 = 0.0f;
    }
    u64 m45;
    if ((u32)m30 != 0) {
        u64 m40;
        f32 l5 = m31;
        f32 l6 = m32;
        u64 l7 = m28;
        u64 l8 = (u64)((u64)t0 + 0x4);
        for (;;) {
            u64 v30 = (u64)(s32)At<u32>((void*)l8, 0x0);
            u64 t22 = (u64)((u64)((u64)m29 + 0x10) + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x208u);
            f32 v31 = At<f32>((void*)v7, 0x3C);
            f32 v32 = At<f32>((void*)v7, 0x40);
            f32 v33 = At<f32>((void*)t22, 0x58);
            f32 v34 = At<f32>((void*)t22, 0x68);
            f32 v35 = At<f32>((void*)t22, 0x78);
            f32 t23 = v33 - v31;
            f32 v36 = At<f32>((void*)v7, 0x44);
            f32 t24 = v34 - v32;
            f32 t25 = v35 - v36;
            f32 t26 = t24 * t24;
            f32 t27 = __builtin_elementwise_fma(t23, t23, t26);
            f32 t28 = __builtin_elementwise_fma(t25, t25, t27);
            f32 t29 = (t28 < 12.25f) ? 2.0f : 1.0f;
            f32 t30 = l6 * t29;
            f32 t31 = t30 + -2.0f;
            f32 t32 = (t31 >= 0.0f) ? 2.0f : t30;
            f32 t33 = t32 * f0;
            f64 t34 = (f64)t33;
            f32 r3 = Fn_710030BB1C(t22, t34);
            u64 xj3_0 = JUNK_X(0);
            u64 v37 = (u64)(s32)At<u32>((void*)t0, 0x0);
            f32 t35 = l6 - m33;
            u64 t36 = (u64)((u64)((u64)t0 + 0x4) + (v37 << 2));
            if ((u64)((u64)l8 + 0x4) == t36) {
                m40 = xj3_0;
                break;
            } else {
                f32 nl5 = r3;
                f32 nl6 = t35;
                u64 nl7 = xj3_0;
                u64 nl8 = (u64)((u64)l8 + 0x4);
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            }
        }
        m45 = m40;
    } else {
        m45 = m28;
    }
    return m45;
}
