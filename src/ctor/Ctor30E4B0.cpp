// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_710030EB30(u64, u64) __asm__("Fn_710030EB30");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init30E7B0(u64, u64) __asm__("_Z10Init30E7B0P9Obj30E7B0Ph");

struct Obj30E4B0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_710030E4B0(Obj30E4B0* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710030E4B0");

// 0x710030E4B0
u64 Fn_710030E4B0(Obj30E4B0* self, u64 a1, u64 a2, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m100;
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
        u64 t4 = (u64)(l0 << 8);  // warm 1
        u64 m4;  // warm 1
        u64 m1;  // warm 1
        u64 m3;  // warm 1
        if (t4 == 0) {  // warm 1
            m4 = v2;  // warm 1
            m1 = t4;  // warm 1
            m3 = 0x0;  // warm 1
        } else {
            u64 r0 = Fn_AllocTagged(t4, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);  // warm 2
            u64 v3 = self->mUnk08;  // warm 2
            m4 = v3;  // warm 2
            m1 = r0;  // warm 2
            m3 = r0;  // warm 2
        }
        u64 t5 = (u64)((u64)a1 - m4);  // warm 3
        u64 t6 = (u64)((s64)t5 >> 8);  // warm 3
        u64 m13;  // warm 3
        if ((s64)t5 < (s64)0x1ull) {  // warm 3
            m13 = 0x0;  // warm 3
        } else {
            u64 t7 = (u64)(((s64)t6 > (s64)0x1ull) ? t6 : 0x0ull + 1);  // warm 4
            u64 t8 = (u64)(t7 << 8);  // warm 4
            u64 l1 = m1;  // warm 4
            u64 l2 = 0x0;  // warm 4
            for (;;) {  // warm 4
                u64 v4 = self->mUnk08;  // warm 4
                u64 t9 = (u64)(m3 + l2);  // warm 4
                u64 t10 = (u64)(v4 + l2);  // warm 4
                u64 r1 = Fn_Init30E7B0(t9, t10);  // warm 4
                if (t8 != (u64)((u64)l2 + 0x100)) {  // warm 4
                    u64 nl1 = r1;  // warm 4
                    u64 nl2 = (u64)((u64)l2 + 0x100);  // warm 4
                    l1 = nl1;  // warm 4
                    l2 = nl2;  // warm 4
                    continue;
                } else {
                    break;
                }
            }
            m13 = t7;  // warm 5
        }
        u64 t11 = (u64)(m3 + (m13 << 8));  // warm 6
        Fn_Init30E7B0(t11, a2);  // warm 6
        u64 v5 = (u64)(s32)self->mUnk00;  // warm 6
        u64 m29;  // warm 6
        if (t6 >= v5) {  // warm 6
            m29 = v5;  // warm 6
        } else {
            u64 t12 = (u64)(t6 << 8);  // warm 7
            u64 t13 = (u64)(t11 + 0x100ull);  // warm 7
            u64 m20;  // warm 7
            u64 l3 = t13;  // warm 7
            u64 l4 = t6;  // warm 7
            u64 l5 = t12;  // warm 7
            for (;;) {  // warm 7
                u64 v6 = self->mUnk08;  // warm 7
                u64 t14 = (u64)(v6 + l5);  // warm 7
                Fn_Init30E7B0(l3, t14);  // warm 7
                u64 v7 = (u64)(s32)self->mUnk00;  // warm 7
                if ((u64)((u64)l4 + 0x1) < v7) {  // warm 7
                    u64 nl3 = (u64)((u64)l3 + 0x100);  // warm 7
                    u64 nl4 = (u64)((u64)l4 + 0x1);  // warm 7
                    u64 nl5 = (u64)((u64)l5 + 0x100);  // warm 7
                    l3 = nl3;  // warm 7
                    l4 = nl4;  // warm 7
                    l5 = nl5;  // warm 7
                    continue;
                } else {
                    m20 = v7;  // warm 8
                    break;
                }
            }
            m29 = m20;  // warm 9
        }
        u64 t15 = (u64)(v2 + (m29 << 8));  // warm 10
        Fn_710030EB30(v2, t15);  // warm 10
        u64 v8 = self->mUnk08;  // warm 10
        u64 r5 = Fn_Free(v8);  // warm 10
        self->mUnk08 = m3;  // warm 10
        self->mUnk04 = (u32)l0;  // warm 10
        m100 = r5;  // warm 10
    } else {
        u64 t16 = (u64)((u64)a1 - v2);
        u64 t17 = (u64)((s64)t16 >> 8);
        u64 t18 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t16 >> 8));
        u64 t19 = (u64)(v2 + (t17 << 8));
        u64 t20 = (u64)(t18 + v0);
        if (!((s64)(u64)(t18 + v0) < 0)) {
            u64 t21 = (u64)(t19 + 0x100ull);
            f32 l6 = f0;
            u64 l7 = (u64)(u64)self;
            u64 l8 = t20;
            for (;;) {
                u64 v9 = self->mUnk08;
                u64 t22 = (u64)(l8 + t17);
                u64 t23 = (u64)(t21 + (l8 << 8));
                u64 t24 = (u64)(v9 + (t22 << 8));
                u64 r6 = Fn_Init30E7B0(t23, t24);
                u64 t25 = (u64)(t19 + (l8 << 8));
                u64 v10 = At<u64>((void*)t25, 0xF8);
                u64 m40;
                if (v10 != 0) {
                    u64 v11 = At<u64>(G_710182C348, 0);
                    u64 t26 = (u64)(v10 - v11);
                    u64 v12 = At<u64>(G_710182C348, 0x10);
                    u64 t27 = (u64)(t26 >> 17);
                    u64 t28 = (u64)(t27 & 0x7FFFFFFFFFF8ull);
                    u64 t29 = (u64)((u8*)v12) + t28;
                    u64 v13 = At<u64>((void*)t29, 0x0);
                    u64 v14 = At<u64>(G_710182C348, 0x20);
                    u64 t30 = (u64)((v13 == 0x0ull) ? v14 : v13);
                    u64 m34;
                    if (t30 == 0) {
                        m34 = t30;
                    } else {
                        u64 v15 = At<u64>((void*)t30, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x30);
                        u64 r7 = ((u64 (*)(u64, u64))v16)(t30, v10);
                        m34 = r7;
                    }
                    m40 = m34;
                } else {
                    m40 = r6;
                }
                u64 v17 = At<u64>((void*)t25, 0xC0);
                u64 m52;
                if (v17 != 0) {
                    u64 v18 = At<u64>(G_710182C348, 0);
                    u64 t31 = (u64)(v17 - v18);
                    u64 v19 = At<u64>(G_710182C348, 0x10);
                    u64 t32 = (u64)(t31 >> 17);
                    u64 t33 = (u64)(t32 & 0x7FFFFFFFFFF8ull);
                    u64 t34 = (u64)((u8*)v19) + t33;
                    u64 v20 = At<u64>((void*)t34, 0x0);
                    u64 v21 = At<u64>(G_710182C348, 0x20);
                    u64 t35 = (u64)((v20 == 0x0ull) ? v21 : v20);
                    u64 m46;
                    if (t35 == 0) {
                        m46 = t35;
                    } else {
                        u64 v22 = At<u64>((void*)t35, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x30);
                        u64 r8 = ((u64 (*)(u64, u64))v23)(t35, v17);
                        m46 = r8;
                    }
                    m52 = m46;
                } else {
                    m52 = m40;
                }
                u64 v24 = At<u64>((void*)t25, 0xB0);
                u64 m65;
                u64 m64;
                if (v24 != 0) {
                    u64 v25 = At<u64>(G_710182C348, 0);
                    u64 t36 = (u64)(v24 - v25);
                    u64 v26 = At<u64>(G_710182C348, 0x10);
                    u64 t37 = (u64)(t36 >> 17);
                    u64 t38 = (u64)(t37 & 0x7FFFFFFFFFF8ull);
                    u64 t39 = (u64)((u8*)v26) + t38;
                    u64 v27 = At<u64>((void*)t39, 0x0);
                    u64 v28 = At<u64>(G_710182C348, 0x20);
                    u64 t40 = (u64)((v27 == 0x0ull) ? v28 : v27);
                    u64 m59;
                    u64 m58;
                    if (t40 == 0) {
                        m59 = v24;
                        m58 = t40;
                    } else {
                        u64 v29 = At<u64>((void*)t40, 0x0);
                        u64 v30 = At<u64>((void*)v29, 0x30);
                        Pair2 p9 = ((Pair2 (*)(u64, u64))v30)(t40, v24);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        m59 = y9;
                        m58 = r9;
                    }
                    m65 = m59;
                    m64 = m58;
                } else {
                    m65 = v24;
                    m64 = m52;
                }
                u64 v31 = At<u64>((void*)t25, 0xA0);
                u32 m66;
                u32 t42 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m66 = t42;
                u64 m73;
                u64 m72;
                if ((s32)m66 <= (s32)0x0u) {
                    u64 v32 = At<u64>((void*)t25, 0xA0);
                    u64 v33 = At<u64>((void*)v32, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x8);
                    Pair2 p10 = ((Pair2 (*)(u64, u64))v34)(v32, m65);
                    u64 r10 = p10.x;
                    u64 y10 = p10.y;
                    m73 = y10;
                    m72 = r10;
                } else {
                    m73 = m65;
                    m72 = m64;
                }
                u64 v35 = At<u64>((void*)t25, 0x90);
                u32 m75;
                u32 t46 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m75 = t46;
                u64 m80;
                if ((s32)m75 <= (s32)0x0u) {
                    u64 v36 = At<u64>((void*)t25, 0x90);
                    u64 v37 = At<u64>((void*)v36, 0x0);
                    u64 v38 = At<u64>((void*)v37, 0x8);
                    u64 r11 = ((u64 (*)(u64, u64))v38)(v36, m73);
                    m80 = r11;
                } else {
                    m80 = m72;
                }
                if ((s64)l8 > (s64)0x0ull) {
                    u64 nl7 = m80;
                    u64 nl8 = (u64)((u64)l8 - 0x1);
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 r12 = Fn_Init30E7B0(t19, a2);
        m100 = r12;
    }
    u32 v39 = self->mUnk00;
    u32 t49 = (u32)(v39 + 0x1u);
    self->mUnk00 = t49;
    return m100;
}
