// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71007E19B4(u64, u64, void*) __asm__("Fn_71007E19B4");
u64 Fn_Free(u64, u64) __asm__("_Z4FreePv");
Pair2 Fn_TreePool7E194C_FreeTree(u64, u64) __asm__("_ZN14TreePool7E194C8FreeTreeEP14TreeNode7E194C");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj7E1684 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71007E1684(Obj7E1684* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71007E1684");

// 0x71007E1684
void Fn_71007E1684(Obj7E1684* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m133;
    if ((u64)(u64)((u8*)v0 + 0x1) > v1) {
        u32 t0 = (u32)((u32)v1 << 1);
        u32 t1 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t0);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = (u64)(l0 << 1);
            if (l0 < (u64)(u64)((u8*)v0 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 t4 = (u64)(l0 + (l0 << 2));
        u64 t5 = (u64)(t4 << 5);
        u64 m19;
        u64 m9;
        u64 m13;
        if (t5 == 0) {
            m19 = v2;
            m9 = t5;
            m13 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
            u64 v3 = self->mUnk08;
            m19 = v3;
            m9 = r0;
            m13 = r0;
        }
        u64 t6 = (u64)((u64)a1 - m19);
        u64 t7 = (u64)(((__int128)(s64)t6 * (__int128)(s64)0x6666666666666667ull) >> 64);
        u64 t8 = (u64)((s64)t7 >> 6);
        u64 t9 = (u64)(t8 + (t7 >> 63));
        u64 m40;
        if ((s64)t6 < (s64)0x1ull) {
            m40 = 0x0;
        } else {
            u64 t10 = (u64)(((s64)t9 > (s64)0x1ull) ? t9 : 0x0ull + 1);
            u64 l1 = m9;
            u64 l2 = 0x0;
            u64 l3 = t10;
            for (;;) {
                u64 v4 = self->mUnk08;
                u64 t11 = (u64)(m13 + l2);
                u64 t12 = (u64)(v4 + l2);
                At<u64>((void*)t11, 0x68) = 0x0;
                At<void*>((void*)t11, 0x30) = (u8*)t11 + 0x68;
                At<void*>(frame, 0x0) = (u8*)t11 + 0x30;
                At<void*>(frame, 0x8) = (u8*)t11 + 0x30;
                u64 r1 = Fn_71007E19B4(t11, t12, (frame + 0x0));
                u64 t13 = (u64)(l3 - 0x1ull);
                if (l3 != 0x1ull) {
                    u64 nl1 = r1;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0xA0;
                    u64 nl3 = t13;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            m40 = t10;
        }
        u64 t14 = (u64)(m13 + m40 * 0xA0ull);
        At<u64>((void*)t14, 0x68) = 0x0;
        At<void*>((void*)t14, 0x30) = (u8*)t14 + 0x68;
        At<void*>(frame, 0x0) = (u8*)t14 + 0x30;
        At<void*>(frame, 0x8) = (u8*)t14 + 0x30;
        Pair2 p2 = ((Pair2 (*)(u64, u64, void*))Fn_71007E19B4)(t14, a2, (frame + 0x0));
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        u32 v5 = self->mUnk00;
        u32 m66;
        u64 m67;
        u64 m61;
        u64 m62;
        if (t9 >= (u64)(s32)v5) {
            u64 t15 = (u64)(s32)v5;
            m66 = v5;
            m67 = t15;
            m61 = r2;
            m62 = y2;
        } else {
            u64 t16 = (u64)(t9 + (t9 << 2));
            u64 t17 = (u64)(t16 << 5);
            u64 t18 = (u64)(m13 + m40 * 0xA0ull);
            u64 t19 = (u64)(t18 + 0x108ull);
            u32 m56;
            u64 m54;
            u64 m55;
            u64 l4 = t17;
            u64 l5 = t9;
            u64 l6 = t19;
            for (;;) {
                u64 v6 = self->mUnk08;
                At<void*>(frame, 0x0) = (u8*)l6 - 0x38;
                At<u64>((void*)l6, -0x38) = l6;
                At<u64>((void*)l6, 0x0) = 0x0;
                At<void*>(frame, 0x8) = (u8*)l6 - 0x38;
                u64 t20 = (u64)(v6 + l4);
                Pair2 p3 = ((Pair2 (*)(u64, u64, void*))Fn_71007E19B4)((u64)(u64)(u8*)l6 - 0x68, t20, (frame + 0x0));
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u32 v7 = self->mUnk00;
                if ((u64)(u64)((u8*)l5 + 0x1) < (u64)(s32)v7) {
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0xA0;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0xA0;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m56 = v7;
                    m54 = r3;
                    m55 = y3;
                    break;
                }
            }
            u64 t21 = (u64)(s32)m56;
            m66 = m56;
            m67 = t21;
            m61 = m54;
            m62 = m55;
        }
        u64 m86;
        if (m66 != 0) {
            u64 t22 = (u64)(m67 + (m67 << 2));
            u64 t23 = (u64)(t22 << 5);
            u64 m79;
            u64 l7 = m61;
            u64 l8 = v2;
            u64 l9 = t23;
            for (;;) {
                u64 v8 = At<u64>((void*)l8, 0x28);
                u64 m72;
                u64 m73;
                if (v8 == 0) {
                    m72 = l7;
                    m73 = v8;
                } else {
                    Pair2 p4 = Fn_TreePool7E194C_FreeTree(l8, v8);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    m72 = r4;
                    m73 = y4;
                }
                At<u32>((void*)l8, 0x2C) = 0x0;
                u64 t24 = (u64)(l9 - 0xA0ull);
                At<u64>((void*)l8, 0x24) = 0x0;
                At<u64>((void*)l8, 0x1C) = 0x0;
                At<u64>((void*)l8, 0x14) = 0x0;
                if (l9 == 0xA0ull) {
                    m79 = m73;
                    break;
                } else {
                    u64 nl7 = m72;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0xA0;
                    u64 nl9 = t24;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                }
            }
            m86 = m79;
        } else {
            m86 = m62;
        }
        u64 v9 = self->mUnk08;
        u64 r5 = Fn_Free(v9, m86);
        self->mUnk08 = m13;
        self->mUnk04 = (u32)l0;
        m133 = r5;
    } else {
        u64 t25 = (u64)((u64)a1 - v2);
        u64 t26 = (u64)((s64)t25 >> 5);
        u64 t27 = (u64)(t26 * 0xCCCCCCCCCCCCCCCDull);
        u64 t28 = (u64)(~t27);
        if (!((s64)(u64)(t28 + v0) < 0)) {
            u64 t29 = (u64)&((f32*)(v0))[v0];
            u64 t30 = (u64)(v0 - t27);
            u64 t31 = (u64)(t29 << 5);
            f32 l10 = f0;
            u64 l11 = (u64)(u64)self;
            u64 l12 = t30;
            u64 l13 = 0xFFFFFFFFFFFFFF60;
            u64 l14 = v2;
            for (;;) {
                u64 t32 = (u64)(l14 + t31);
                u64 v10 = self->mUnk08;
                At<u64>((void*)t32, 0x68) = 0x0;
                At<void*>((void*)t32, 0x30) = (u8*)t32 + 0x68;
                u64 t33 = (u64)(t31 + l13);
                At<void*>(frame, 0x0) = (u8*)t32 + 0x30;
                At<void*>(frame, 0x8) = (u8*)t32 + 0x30;
                u64 t34 = (u64)(v10 + t33);
                u64 r6 = Fn_71007E19B4(t32, t34, (frame + 0x0));
                u64 v11 = At<u64>((void*)t32, -0x78);
                u64 m95;
                if (v11 == 0) {
                    m95 = r6;
                } else {
                    u64 t35 = (u64)(t32 - 0xA0ull);
                    u64 r7 = ((u64 (*)(u64, u64))Fn_TreePool7E194C_FreeTree)(t35, v11);
                    m95 = r7;
                }
                u64 t36 = (u64)(l12 - 0x1ull);
                At<u32>((void*)t32, -0x74) = 0x0;
                At<u64>((void*)t32, -0x7C) = 0x0;
                At<u64>((void*)t32, -0x84) = 0x0;
                At<u64>((void*)t32, -0x8C) = 0x0;
                if ((s64)l12 > (s64)0x1ull) {
                    u64 nl11 = m95;
                    u64 nl12 = t36;
                    u64 nl13 = (u64)(u64)(u8*)l13 - 0xA0;
                    u64 nl14 = (u64)(u64)(u8*)l14 - 0xA0;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 t37 = (u64)(v2 + t27 * 0xA0ull);
        At<u64>((void*)t37, 0x68) = 0x0;
        At<void*>((void*)t37, 0x30) = (u8*)t37 + 0x68;
        At<void*>(frame, 0x0) = (u8*)t37 + 0x30;
        At<void*>(frame, 0x8) = (u8*)t37 + 0x30;
        u64 r8 = Fn_71007E19B4(t37, a2, (frame + 0x0));
        m133 = r8;
    }
    u32 v12 = self->mUnk00;
    u32 t38 = (u32)(v12 + 0x1u);
    self->mUnk00 = t38;
}
