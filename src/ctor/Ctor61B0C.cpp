// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B3A28[] __asm__("g_71017B3A28");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
f32 Fn_Init61DE8(void*, void*, void*, u32, f32) __asm__("_Z9Init61DE8P8Obj61DE8Phmf");
f32 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj61B0C {
    u64 mUnk00;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mPadA[0x2];
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

f32 Fn_7100061B0C(Obj61B0C* self, f32 f0) __asm__("Fn_7100061B0C");

// 0x7100061B0C
f32 Fn_7100061B0C(Obj61B0C* self, f32 f0) {
    alignas(8) u8 loc8[0x38];
    u64 v0 = self->mUnk00;
    self->mUnk0C = 0x0;
    self->mUnk08 = 0x0;
    u32 v1 = (u32)At<u8>((void*)v0, 0x0);
    f32 m165;
    u64 m173;
    if (v1 != 0) {
        u64 t0 = (u64)((u64)(u64)(u32)v1 * (u64)(u64)(u32)0x6u);
        u32 m1;
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        for (;;) {
            u64 t1 = (u64)(v0 + l1);
            u32 v2 = (u32)At<u16>((void*)t1, 0x18);
            u32 t2 = (u32)(v2 & 0x3FFu);
            u32 t3 = (u32)((u32)l0 + t2);
            if (t0 != (u64)((u64)l1 + 0x6)) {
                u64 nl0 = (u64)t3;
                u64 nl1 = (u64)((u64)l1 + 0x6);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m1 = t3;
                break;
            }
        }
        u64 m20;
        u32 m21;
        f32 m2;
        if (m1 == 0) {
            m20 = v0;
            m21 = 0x0;
            m2 = f0;
        } else {
            u32 v3 = self->mUnk18;
            u64 t4 = (u64)((u64)(u64)self + (u64)v3);
            u32 t5 = (u32)(m1 - 0x1u);
            u64 t6 = (u64)(((u64)t5 & 0xFFFFFFFF) << 3);
            u64 t7 = (u64)(t6 + 0x8ull);
            f32 r0 = Fn_memset(t4, 0x0, t7);
            u64 v4 = self->mUnk00;
            u32 v5 = self->mUnk0C;
            m20 = v4;
            m21 = v5;
            m2 = r0;
        }
        u32 t8 = (u32)(m1 << 1);
        u32 t9 = (u32)(t8 + (v1 << 2));
        u64 t10 = (u64)((u64)t9 + 0xFull);
        u64 t11 = (u64)(t10 & 0x1FFFFFFF0ull);
        u8* vla0 = (u8*)__builtin_alloca(t11);
        u32 v6 = At<u32>((void*)m20, 0x8);
        At<u64>(loc8, 0x30) = 0x0;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        u64 t12 = (u64)(m20 + (u64)v6);
        At<u64>(loc8, 0x20) = 0xFFFFFFFF00000000;
        At<u64>(loc8, 0x28) = 0x0;
        At<void*>(loc8, 0x0) = self;
        At<u64>(loc8, 0x8) = t12;
        if (!(m21 == 0)) {
            if (!(m20 == 0)) {
                u64 t13 = (u64)((u64)m21 >> 3);
                u32 t14 = (u32)(m21 & 0x3Fu);
                u32 t15 = (u32)((u32)t13 & 0x1FFFFFF8u);
                At<u32>(loc8, 0x1C) = t15;
                u64 m25;
                if ((u32)(m21 & 0x3Fu) == 0) {
                    m25 = 0x0;
                } else {
                    u64 t16 = (u64)(t13 & 0x1FFFFFF8ull);
                    u64 t17 = (u64)((u8*)t12) + t16;
                    u64 v7 = At<u64>((void*)t17, 0x0);
                    u32 t18 = (u32)(t15 + 0x8u);
                    u32 t19 = (u32)(0x40u - t14);
                    At<u32>(loc8, 0x18) = t19;
                    At<u32>(loc8, 0x1C) = t18;
                    u64 t20 = (u64)(v7 >> ((u64)m21 & 63));
                    m25 = t20;
                }
                At<u64>(loc8, 0x10) = m25;
            }
        }
        f32 r1 = Fn_Init61DE8(self, (loc8 + 0x0), vla0, (u64)m1, m2);
        u64 xj1_0 = JUNK_X(0);
        u64 v8 = self->mUnk00;
        u64 m55;
        u64 m49;
        f32 m45;
        if (m1 == 0) {
            m55 = v8;
            m49 = xj1_0;
            m45 = r1;
        } else {
            u64 m41;
            f32 m37;
            u64 l2 = 0x0;
            u64 l3 = (u64)(u64)vla0;
            for (;;) {
                u32 v9 = (u32)At<u16>((void*)l3, 0x0);
                u32 v10 = (u32)At<u16>((void*)l3, 0x2);
                u64 t21 = (u64)((u64)((u64)v8 + 0x18) + (u64)(u64)(u32)v9 * (u64)(u64)(u32)0x6u);
                u64 t22 = (u64)&((u16*)(l3))[(u64)(u32)v10];
                u32 t23 = (u32)((u32)l2 + v10);
                u32 v11 = self->mUnk1C;
                u64 t24 = (u64)(t22 + 0x4ull);
                u32 v12 = (u32)At<u16>((void*)t21, 0x4);
                u32 v13 = (u32)At<u16>((void*)t21, 0x0);
                u64 t25 = (u64)((u64)(u64)self + (u64)v11);
                u64 t26 = (u64)(((u64)v13 >> 10) & 0x7);
                u64 t27 = (u64)(t25 + (u64)v12);
                u64 t28 = (u64)&((u64*)(G_71017B3A28))[t26];
                u64 v14 = At<u64>((void*)t28, 0x0);
                f32 r2 = ((f32 (*)(void*, u64, void*))v14)((loc8 + 0x0), t27, (u8*)l3 + 0x2);
                u64 xj2_0 = JUNK_X(0);
                if (t23 != m1) {
                    u64 nl2 = (u64)t23;
                    u64 nl3 = t24;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m41 = xj2_0;
                    m37 = r2;
                    break;
                }
            }
            u64 v15 = self->mUnk00;
            m55 = v15;
            m49 = m41;
            m45 = m37;
        }
        u32 v16 = (u32)At<u8>((void*)m55, 0x0);
        f32 m109;
        u64 m113;
        if ((u64)v16 == 0) {
            m109 = m45;
            m113 = m49;
        } else {
            u64 m79;
            u64 l4 = 0x0;
            u64 l5 = (u64)(u64)vla0;
            u64 l6 = 0x0;
            for (;;) {
                u64 t29 = (u64)(l4 * 0x6ull);
                u64 t30 = (u64)((u8*)m55 + 0x18) + t29;
                u32 v17 = (u32)At<u16>((void*)t30, 0x0);
                u64 m64;
                u64 m71;
                if (((v17 >> 13) & 1) != 0) {
                    m64 = l5;
                    m71 = l6;
                } else {
                    u64 t31 = (u64)((u64)v17 & 0x3FFull);
                    u64 m57;
                    u64 m63;
                    if ((u32)t31 == 0) {
                        m57 = l5;
                        m63 = l6;
                    } else {
                        At<u16>((void*)l5, 0x0) = (u16)(u32)l4;
                        At<u16>((void*)l5, 0x2) = (u16)(u32)t31;
                        u64 l7 = 0x0;
                        u64 l8 = 0x0;
                        for (;;) {
                            u32 t32 = (u32)((u32)l7 - (u32)l8);
                            u64 t33 = (u64)&((u16*)(l5 + 0x4))[l7];
                            At<u16>((void*)t33, 0x0) = (u16)t32;
                            if ((u32)t31 != (u32)(u64)((u64)l7 + 0x1)) {
                                u64 nl7 = (u64)((u64)l7 + 0x1);
                                u64 nl8 = (u64)(u32)l7;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t34 = (u64)&((u16*)(l5))[t31];
                        u32 t35 = (u32)((u32)l6 + (u32)t31);
                        u64 t36 = (u64)(t34 + 0x4ull);
                        m57 = t36;
                        m63 = (u64)t35;
                    }
                    m64 = m57;
                    m71 = m63;
                }
                if ((u64)((u64)l4 + 0x1) != (u64)v16) {
                    u64 nl4 = (u64)((u64)l4 + 0x1);
                    u64 nl5 = m64;
                    u64 nl6 = m71;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m79 = m71;
                    break;
                }
            }
            f32 m88;
            u64 m92;
            if ((u32)m79 == 0) {
                m88 = m45;
                m92 = m49;
            } else {
                u64 v18 = self->mUnk00;
                f32 m80;
                u64 m84;
                u64 l9 = m49;
                u64 l10 = (u64)(u64)vla0;
                u64 l11 = 0x0;
                for (;;) {
                    u32 v19 = (u32)At<u16>((void*)l10, 0x0);
                    u32 v20 = (u32)At<u16>((void*)l10, 0x2);
                    u64 t37 = (u64)((u64)((u64)v18 + 0x18) + (u64)(u64)(u32)v19 * (u64)(u64)(u32)0x6u);
                    u64 t38 = (u64)&((u16*)(l10))[(u64)(u32)v20];
                    u32 t39 = (u32)((u32)l11 + v20);
                    u32 v21 = self->mUnk1C;
                    u64 t40 = (u64)(t38 + 0x4ull);
                    u32 v22 = (u32)At<u16>((void*)t37, 0x4);
                    u32 v23 = (u32)At<u16>((void*)t37, 0x0);
                    u64 t41 = (u64)((u64)(u64)self + (u64)v21);
                    u64 t42 = (u64)(((u64)v23 >> 10) & 0x7);
                    u64 t43 = (u64)(t41 + (u64)v22);
                    u64 t44 = (u64)&((u64*)(G_71017B3A28))[t42];
                    u64 v24 = At<u64>((void*)t44, 0x0);
                    f32 r3 = ((f32 (*)(void*, u64, void*))v24)((loc8 + 0x0), t43, (u8*)l10 + 0x2);
                    u64 xj3_0 = JUNK_X(0);
                    if (t39 != (u32)m79) {
                        u64 nl9 = xj3_0;
                        u64 nl10 = t40;
                        u64 nl11 = (u64)t39;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m80 = r3;
                        m84 = xj3_0;
                        break;
                    }
                }
                m88 = m80;
                m92 = m84;
            }
            m109 = m88;
            m113 = m92;
        }
        u32 v25 = At<u32>(loc8, 0x18);
        u32 v26 = At<u32>(loc8, 0x1C);
        u32 t45 = (u32)(v26 << 3);
        u32 t46 = (u32)(t45 - v25);
        u64 v27 = At<u64>(loc8, 0x0);
        At<u32>((void*)v27, 0xC) = t46;
        u64 v28 = At<u64>(loc8, 0x30);
        f32 m148;
        u64 m152;
        if (v28 == 0) {
            m148 = m109;
            m152 = m113;
        } else {
            u64 v29 = At<u64>(G_710182C348, 0x10);
            u64 v30 = At<u64>(G_710182C348, 0);
            u64 t47 = (u64)(v28 - v30);
            u64 t48 = (u64)(t47 >> 17);
            u64 t49 = (u64)(t48 & 0x7FFFFFFFFFF8ull);
            u64 t50 = (u64)((u8*)v29) + t49;
            u64 v31 = At<u64>((void*)t50, 0x0);
            u64 v32 = At<u64>(G_710182C368, 0);
            u64 t51 = (u64)((v31 == 0x0ull) ? v32 : v31);
            f32 m131;
            u64 m135;
            if (t51 == 0) {
                m131 = m109;
                m135 = t51;
            } else {
                u64 v33 = At<u64>((void*)t51, 0x0);
                u64 v34 = At<u64>((void*)v33, 0x30);
                f32 r4 = ((f32 (*)(u64, u64))v34)(t51, v28);
                u64 xj4_0 = JUNK_X(0);
                m131 = r4;
                m135 = xj4_0;
            }
            m148 = m131;
            m152 = m135;
        }
        m165 = m148;
        m173 = m152;
    } else {
        m165 = f0;
        m173 = (u64)(u64)self;
    }
    return m165;
}
