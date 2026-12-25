// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_TwoRefs37C0B4_Release(u64) __asm__("_ZN13TwoRefs37C0B47ReleaseEv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj37C13C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_710037C13C(Obj37C13C* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_710037C13C");

// 0x710037C13C
u64 Fn_710037C13C(Obj37C13C* self, u64 a1, u8* a2, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m70;
    if ((u64)((u64)v0 + 0x1) > v1) {
        u32 t0 = (u32)((u32)v1 << 1);
        u32 t1 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t0);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = (u64)(l0 << 1);
            if (l0 < (u64)((u64)v0 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 t4 = (u64)(l0 + (l0 << 2));
        u64 t5 = (u64)(t4 << 3);
        u64 m4;
        u64 m3;
        u64 m1;
        if (t5 == 0) {
            m4 = v2;
            m3 = 0x0;
            m1 = t5;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
            u64 v3 = self->mUnk08;
            m4 = v3;
            m3 = r0;
            m1 = r0;
        }
        u64 t6 = (u64)((u64)a1 - m4);
        u64 t7 = (u64)(((__int128)(s64)t6 * (__int128)(s64)0x6666666666666667ull) >> 64);
        u64 t8 = (u64)((s64)t7 >> 4);
        u64 t9 = (u64)(t8 + (t7 >> 63));
        u64 m15;
        if ((s64)t6 >= (s64)0x1ull) {
            u64 t10 = (u64)(((s64)t9 > (s64)0x1ull) ? t9 : 0x0ull + 1);
            u64 l1 = 0x0;
            for (;;) {
                u64 v4 = self->mUnk08;
                u64 t11 = (u64)(l1 + (l1 << 2));
                u64 t12 = (u64)(m3 + (t11 << 3));
                u64 t13 = (u64)(v4 + (t11 << 3));
                u32 v5 = At<u32>((void*)t13, 0x0);
                At<u32>((void*)t12, 0x0) = v5;
                u64 v6 = At<u64>((void*)t13, 0x8);
                At<u64>((void*)t12, 0x8) = v6;
                u64 v7 = At<u64>((void*)t13, 0x10);
                At<u64>((void*)t12, 0x10) = v7;
                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v8 = At<u64>((void*)t13, 0x18);
                At<u64>((void*)t12, 0x18) = v8;
                u64 v9 = At<u64>((void*)t13, 0x20);
                At<u64>((void*)t12, 0x20) = v9;
                __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if ((u64)((u64)l1 + 0x1) == t10) {
                    break;
                } else {
                    l1 = (u64)((u64)l1 + 0x1);
                    continue;
                }
            }
            m15 = t10;
        } else {
            m15 = 0x0;
        }
        u32 v10 = At<u32>(a2, 0x0);
        u64 t22 = (u64)(m3 + m15 * 0x28ull);
        At<u32>((void*)t22, 0x0) = v10;
        u64 v11 = At<u64>(a2, 0x8);
        At<u64>((void*)t22, 0x8) = v11;
        u64 v12 = At<u64>(a2, 0x10);
        At<u64>((void*)t22, 0x10) = v12;
        __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v13 = At<u64>(a2, 0x18);
        u64 t27 = (u64)(m3 + m15 * 0x28ull);
        At<u64>((void*)t27, 0x18) = v13;
        u64 v14 = At<u64>(a2, 0x20);
        At<u64>((void*)t27, 0x20) = v14;
        __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v15 = self->mUnk00;
        u32 m30;
        u64 m29;
        if (t9 < (u64)(s32)v15) {
            u32 m25;
            u64 m24;
            u64 l2 = t9;
            u64 l3 = m15;
            for (;;) {
                u64 v16 = self->mUnk08;
                u64 t32 = (u64)(m3 + (u64)((u64)l3 + 0x1) * 0x28ull);
                u64 t33 = (u64)(v16 + l2 * 0x28ull);
                u32 v17 = At<u32>((void*)t33, 0x0);
                At<u32>((void*)t32, 0x0) = v17;
                u64 v18 = At<u64>((void*)t33, 0x8);
                At<u64>((void*)t32, 0x8) = v18;
                u64 v19 = At<u64>((void*)t33, 0x10);
                At<u64>((void*)t32, 0x10) = v19;
                __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 t38 = (u64)(v16 + l2 * 0x28ull);
                u64 v20 = At<u64>((void*)t38, 0x18);
                u64 t39 = (u64)(m3 + (u64)((u64)l3 + 0x1) * 0x28ull);
                At<u64>((void*)t39, 0x18) = v20;
                u64 v21 = At<u64>((void*)t38, 0x20);
                At<u64>((void*)t39, 0x20) = v21;
                __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v22 = self->mUnk00;
                u64 t44 = (u64)(s32)v22;
                if ((u64)((u64)l2 + 0x1) >= (u64)(s32)v22) {
                    m25 = v22;
                    m24 = t44;
                    break;
                } else {
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    u64 nl3 = (u64)((u64)l3 + 0x1);
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
            m30 = m25;
            m29 = m24;
        } else {
            u64 t45 = (u64)(s32)v15;
            m30 = v15;
            m29 = t45;
        }
        if (m30 != 0) {
            u64 t46 = (u64)(m29 + (m29 << 2));
            u64 t47 = (u64)(t46 << 3);
            u64 l4 = m1;
            u64 l5 = v2;
            u64 l6 = t47;
            for (;;) {
                u64 r1 = Fn_TwoRefs37C0B4_Release(l5);
                u64 t48 = (u64)(l6 - 0x28ull);
                if (l6 == 0x28ull) {
                    break;
                } else {
                    u64 nl4 = r1;
                    u64 nl5 = (u64)((u64)l5 + 0x28);
                    u64 nl6 = t48;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                }
            }
        }
        u64 v23 = self->mUnk08;
        u64 r2 = Fn_Free(v23);
        self->mUnk08 = m3;
        self->mUnk04 = (u32)l0;
        m70 = r2;
    } else {
        u64 t49 = (u64)((u64)a1 - v2);
        u64 t50 = (u64)((s64)t49 >> 3);
        u64 t51 = (u64)(t50 * 0xCCCCCCCCCCCCCCCDull);
        u64 t52 = (u64)(~t51);
        u64 t53 = (u64)(t52 + v0);
        u64 m58;
        if ((s64)(u64)(t52 + v0) >= 0) {
            u64 t54 = (u64)(v2 + t51 * 0x28ull);
            u64 m52;
            f32 l7 = f0;
            u64 l8 = (u64)(u64)self;
            u64 l9 = t53;
            for (;;) {
                u64 v24 = self->mUnk08;
                u64 t55 = (u64)(t54 + 0x28ull);
                u64 t56 = (u64)(l9 + t51);
                u64 t57 = (u64)(t55 + l9 * 0x28ull);
                u64 t58 = (u64)(v24 + t56 * 0x28ull);
                u32 v25 = At<u32>((void*)t58, 0x0);
                At<u32>((void*)t57, 0x0) = v25;
                u64 v26 = At<u64>((void*)t58, 0x8);
                At<u64>((void*)t57, 0x8) = v26;
                u64 v27 = At<u64>((void*)t58, 0x10);
                At<u64>((void*)t57, 0x10) = v27;
                __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 t63 = (u64)(v24 + t56 * 0x28ull);
                u64 v28 = At<u64>((void*)t63, 0x18);
                u64 t64 = (u64)(t55 + l9 * 0x28ull);
                At<u64>((void*)t64, 0x18) = v28;
                u64 v29 = At<u64>((void*)t63, 0x20);
                At<u64>((void*)t64, 0x20) = v29;
                __atomic_add_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 t69 = (u64)(t54 + l9 * 0x28ull);
                f32 r3 = ((f32 (*)(u64))Fn_TwoRefs37C0B4_Release)(t69);
                if (l9 == 0) {
                    m52 = 0x0;
                    break;
                } else {
                    f32 nl7 = r3;
                    u64 nl8 = 0x0;
                    u64 nl9 = (u64)((u64)l9 - 0x1);
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                }
            }
            m58 = m52;
        } else {
            m58 = (u64)(u64)self;
        }
        u32 v30 = At<u32>(a2, 0x0);
        u64 t70 = (u64)(v2 + t51 * 0x28ull);
        At<u32>((void*)t70, 0x0) = v30;
        u64 v31 = At<u64>(a2, 0x8);
        At<u64>((void*)t70, 0x8) = v31;
        u64 v32 = At<u64>(a2, 0x10);
        At<u64>((void*)t70, 0x10) = v32;
        __atomic_add_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v33 = At<u64>(a2, 0x18);
        u64 t75 = (u64)(v2 + t51 * 0x28ull);
        At<u64>((void*)t75, 0x18) = v33;
        u64 v34 = At<u64>(a2, 0x20);
        At<u64>((void*)t75, 0x20) = v34;
        __atomic_add_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m70 = m58;
    }
    u32 v35 = self->mUnk00;
    u32 t80 = (u32)(v35 + 0x1u);
    self->mUnk00 = t80;
    return m70;
}
