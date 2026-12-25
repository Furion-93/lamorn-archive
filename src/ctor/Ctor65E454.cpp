// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Floats4f Fn_710065DF60(u64, u64) __asm__("Fn_710065DF60");
Floats4f Fn_710065E734(u64, u64, f32, f32, f32, f32) __asm__("Fn_710065E734");
u64 Fn_710065E920(u64, u64) __asm__("Fn_710065E920");
u64 Fn_Free(u64, f32, f32, f32, f32) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj65E454 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_710065E454(Obj65E454* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710065E454");

// 0x710065E454
u64 Fn_710065E454(Obj65E454* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m89;
    if ((u64)((u64)v0 + 0x1) > v1) {
        u32 t0 = (u32)((u32)v1 << 1);  // cold
        u32 t1 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t0);  // cold
        u64 t2 = (u64)(s32)t1;  // cold
        u64 l0 = t2;  // cold
        for (;;) {  // cold
            u64 t3 = (u64)(l0 << 1);  // cold
            if (l0 < (u64)((u64)v0 + 0x1)) {  // cold
                l0 = t3;  // cold
                continue;
            } else {
                break;
            }
        }
        u64 t4 = (u64)(l0 * 0x98ull);  // cold
        u64 m4;  // cold
        u64 m1;  // cold
        u64 m3;  // cold
        if (t4 == 0) {  // cold
            m4 = v2;  // cold
            m1 = t4;  // cold
            m3 = 0x0;  // cold
        } else {
            u64 r0 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);  // cold
            u64 v3 = self->mUnk08;  // cold
            m4 = v3;  // cold
            m1 = r0;  // cold
            m3 = r0;  // cold
        }
        u64 t5 = (u64)((u64)a1 - m4);  // cold
        u64 t6 = (u64)(((__int128)(s64)t5 * (__int128)(s64)0x6BCA1AF286BCA1Bull) >> 64);  // cold
        u64 t7 = (u64)((s64)t6 >> 2);  // cold
        u64 t8 = (u64)(t7 + (t6 >> 63));  // cold
        u64 m14;  // cold
        if ((s64)t5 < (s64)0x1ull) {  // cold
            m14 = 0x0;  // cold
        } else {
            u64 t9 = (u64)(((s64)t8 > (s64)0x1ull) ? t8 : 0x0ull + 1);  // cold
            u64 l1 = m1;  // cold
            u64 l2 = 0x0;  // cold
            u64 l3 = t9;  // cold
            for (;;) {  // cold
                u64 v4 = self->mUnk08;  // cold
                u64 t10 = (u64)(m3 + l2);  // cold
                u64 t11 = (u64)(v4 + l2);  // cold
                u64 r1 = Fn_710065E920(t10, t11);  // cold
                u64 t12 = (u64)(l3 - 0x1ull);  // cold
                if (l3 != 0x1ull) {  // cold
                    u64 nl1 = r1;  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x98);  // cold
                    u64 nl3 = t12;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    continue;
                } else {
                    break;
                }
            }
            m14 = t9;  // cold
        }
        u64 t13 = (u64)(m3 + m14 * 0x98ull);  // cold
        Floats4f r2 = Fn_710065E734(t13, a2, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
        u64 v5 = (u64)(s32)self->mUnk00;  // cold
        u64 m30;  // cold
        f32 m22;  // cold
        f32 m23;  // cold
        f32 m24;  // cold
        f32 m25;  // cold
        if (t8 >= v5) {  // cold
            m30 = v5;  // cold
            m22 = r2.f0;  // cold
            m23 = r2.f1;  // cold
            m24 = r2.f2;  // cold
            m25 = r2.f3;  // cold
        } else {
            u64 t14 = (u64)(t8 * 0x98ull);  // cold
            u64 t15 = (u64)(m3 + m14 * 0x98ull);  // cold
            u64 t16 = (u64)(t15 + 0x98ull);  // cold
            u64 m21;  // cold
            f32 m15;  // cold
            f32 m16;  // cold
            f32 m17;  // cold
            f32 m18;  // cold
            u64 l4 = t16;  // cold
            u64 l5 = t8;  // cold
            u64 l6 = t14;  // cold
            for (;;) {  // cold
                u64 v6 = self->mUnk08;  // cold
                u64 t17 = (u64)(v6 + l6);  // cold
                Floats4f r3 = ((Floats4f (*)(u64, u64))Fn_710065E920)(l4, t17);  // cold
                u64 v7 = (u64)(s32)self->mUnk00;  // cold
                if ((u64)((u64)l5 + 0x1) < v7) {  // cold
                    u64 nl4 = (u64)((u64)l4 + 0x98);  // cold
                    u64 nl5 = (u64)((u64)l5 + 0x1);  // cold
                    u64 nl6 = (u64)((u64)l6 + 0x98);  // cold
                    l4 = nl4;  // cold
                    l5 = nl5;  // cold
                    l6 = nl6;  // cold
                    continue;
                } else {
                    m21 = v7;  // cold
                    m15 = r3.f0;  // cold
                    m16 = r3.f1;  // cold
                    m17 = r3.f2;  // cold
                    m18 = r3.f3;  // cold
                    break;
                }
            }
            m30 = m21;  // cold
            m22 = m15;  // cold
            m23 = m16;  // cold
            m24 = m17;  // cold
            m25 = m18;  // cold
        }
        u64 t18 = (u64)(v2 + (u64)(s64)(s32)(u32)m30 * (u64)(s64)(s32)0x98u);  // cold
        Floats4f r4 = Fn_710065DF60(v2, t18);  // cold
        u64 v8 = self->mUnk08;  // cold
        u64 r5 = Fn_Free(v8, r4.f0, r4.f1, r4.f2, r4.f3);  // cold
        self->mUnk08 = m3;  // cold
        self->mUnk04 = (u32)l0;  // cold
        m89 = r5;  // cold
    } else {
        u64 t19 = (u64)((u64)a1 - v2);
        u64 t20 = (u64)((s64)t19 >> 3);
        u64 t21 = (u64)(t20 * 0x86BCA1AF286BCA1Bull);
        u64 t22 = (u64)(~t21);
        u64 t23 = (u64)(t22 + v0);
        f32 m78;
        f32 m79;
        f32 m80;
        f32 m81;
        if ((s64)(u64)(t22 + v0) < 0) {
            m78 = f0;
            m79 = f1;
            m80 = f2;
            m81 = f3;
        } else {
            u64 t24 = (u64)(v2 + t21 * 0x98ull);
            u64 t25 = (u64)(t24 + 0x98ull);
            f32 m71;
            f32 m72;
            f32 m73;
            f32 m74;
            f32 l7 = f0;
            u64 l8 = (u64)(u64)self;
            u64 l9 = t23;
            for (;;) {
                u64 v9 = self->mUnk08;
                u64 t26 = (u64)(l9 + t21);
                u64 t27 = (u64)(t25 + l9 * 0x98ull);
                u64 t28 = (u64)(v9 + t26 * 0x98ull);
                u64 v10 = At<u64>((void*)t28, 0x0);
                At<u64>((void*)t27, 0x0) = v10;
                u64 v11 = At<u64>((void*)t28, 0x8);
                At<u64>((void*)t27, 0x8) = v11;
                u64 v12 = At<u64>((void*)t28, 0x10);
                At<u64>((void*)t27, 0x10) = v12;
                if (v11 != 0) {
                    __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u64 t33 = (u64)(v9 + t26 * 0x98ull);
                u64 v13 = At<u64>((void*)t33, 0x18);
                u64 t34 = (u64)(t25 + l9 * 0x98ull);
                At<u64>((void*)t34, 0x18) = v13;
                u64 v14 = At<u64>((void*)t33, 0x20);
                At<u64>((void*)t34, 0x20) = v14;
                u64 v15 = At<u64>((void*)t33, 0x28);
                At<u64>((void*)t34, 0x28) = v15;
                if (v14 != 0) {
                    __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u64 t39 = (u64)(l9 * 0x98ull);
                u64 t40 = (u64)(t25 + t39);
                u64 t41 = (u64)(v9 + t26 * 0x98ull);
                u64 t42 = (u64)(t41 + 0x30ull);
                u64 t43 = (u64)(t40 + 0x30ull);
                Floats4f r6 = Fn_memcpy(t43, t42, 0x62);
                u64 xj6_0 = JUNK_X(0);
                u64 t44 = (u64)(t24 + t39);
                u64 v16 = At<u64>((void*)t44, 0x20);
                f32 m50;
                f32 m51;
                f32 m52;
                f32 m53;
                u64 m54;
                if (v16 != 0) {
                    u32 m43;
                    u32 t45 = __atomic_fetch_sub((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m43 = (u32)(t45 != 0x1u);
                    f32 m44;
                    f32 m45;
                    f32 m46;
                    f32 m47;
                    u64 m48;
                    if (m43 != 0) {
                        m44 = r6.f0;
                        m45 = r6.f1;
                        m46 = r6.f2;
                        m47 = r6.f3;
                        m48 = xj6_0;
                    } else {
                        u64 v17 = At<u64>((void*)t44, 0x20);
                        Floats4f r7 = ((Floats4f (*)(u64))Fn_Free)(v17);
                        u64 xj7_0 = JUNK_X(0);
                        m44 = r7.f0;
                        m45 = r7.f1;
                        m46 = r7.f2;
                        m47 = r7.f3;
                        m48 = xj7_0;
                    }
                    m50 = m44;
                    m51 = m45;
                    m52 = m46;
                    m53 = m47;
                    m54 = m48;
                } else {
                    m50 = r6.f0;
                    m51 = r6.f1;
                    m52 = r6.f2;
                    m53 = r6.f3;
                    m54 = xj6_0;
                }
                u64 t49 = (u64)(t24 + l9 * 0x98ull);
                u64 v18 = At<u64>((void*)t49, 0x8);
                u64 m69;
                f32 m65;
                f32 m66;
                f32 m67;
                f32 m68;
                if (v18 != 0) {
                    u32 m58;
                    u32 t50 = __atomic_fetch_sub((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m58 = (u32)(t50 != 0x1u);
                    u64 m63;
                    f32 m59;
                    f32 m60;
                    f32 m61;
                    f32 m62;
                    if (m58 != 0) {
                        m63 = m54;
                        m59 = m50;
                        m60 = m51;
                        m61 = m52;
                        m62 = m53;
                    } else {
                        u64 v19 = At<u64>((void*)t49, 0x8);
                        Floats4f r8 = ((Floats4f (*)(u64))Fn_Free)(v19);
                        u64 xj8_0 = JUNK_X(0);
                        m63 = xj8_0;
                        m59 = r8.f0;
                        m60 = r8.f1;
                        m61 = r8.f2;
                        m62 = r8.f3;
                    }
                    m69 = m63;
                    m65 = m59;
                    m66 = m60;
                    m67 = m61;
                    m68 = m62;
                } else {
                    m69 = m54;
                    m65 = m50;
                    m66 = m51;
                    m67 = m52;
                    m68 = m53;
                }
                if ((s64)l9 > (s64)0x0ull) {
                    u64 nl8 = m69;
                    u64 nl9 = (u64)((u64)l9 - 0x1);
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m71 = m65;
                    m72 = m66;
                    m73 = m67;
                    m74 = m68;
                    break;
                }
            }
            m78 = m71;
            m79 = m72;
            m80 = m73;
            m81 = m74;
        }
        u64 t54 = (u64)(v2 + t21 * 0x98ull);
        u64 r9 = ((u64 (*)(u64, u64))Fn_710065E734)(t54, a2);
        m89 = r9;
    }
    u32 v20 = self->mUnk00;
    u32 t55 = (u32)(v20 + 0x1u);
    self->mUnk00 = t55;
    return m89;
}
