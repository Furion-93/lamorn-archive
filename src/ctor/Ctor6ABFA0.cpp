// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71017BEE58[] __asm__("g_71017BEE58");
extern u8 G_71017D1368[] __asm__("g_71017D1368");
extern u8 G_71017DD1A8[] __asm__("g_71017DD1A8");
extern u8 G_71017DD1D8[] __asm__("g_71017DD1D8");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F7268[] __asm__("g_71017F7268");
extern u8 G_71017F72A8[] __asm__("g_71017F72A8");
extern u8 G_71017F7578[] __asm__("g_71017F7578");
extern u8 G_71017F75B8[] __asm__("g_71017F75B8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
void Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
void Fn_ReserveHeapShared37A6D8(void*, u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj6ABFA0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u32 mUnkC8;  // 0xC8
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0x3];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x14];
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x5D];
    u8 mUnk15D;  // 0x15D
};

u32 Init6ABFA0(Obj6ABFA0* self, u8* a1, f32 f0);

// 0x71006ABFA0
u32 Init6ABFA0(Obj6ABFA0* self, u8* a1, f32 f0) {
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x4C);
    if (!(v1 != 0)) {
        self->mUnkC8 = 0x0;
        u32 v2 = self->mUnkD0;
        u64 m30;
        if ((s32)v2 >= (s32)0x1u) {
            u64 m16;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = 0x0;
            for (;;) {
                u64 t0 = (u64)((u64)((u64)self + 0xD8) + (l2 << 4));
                u64 v3 = At<u64>((void*)t0, 0x8);
                u32 m0;
                u32 t2 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m0 = t2;
                u64 m6;
                if ((s32)m0 <= (s32)0x0u) {
                    u64 v4 = At<u64>((void*)t0, 0x8);
                    u64 v5 = At<u64>((void*)v4, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x8);
                    u64 r0 = ((u64 (*)(u64))v6)(v4);
                    m6 = r0;
                } else {
                    m6 = l1;
                }
                u64 v7 = (u64)(s32)self->mUnkD0;
                if ((s64)(u64)((u64)l2 + 0x1) >= (s64)v7) {
                    m16 = m6;
                    break;
                } else {
                    u64 nl1 = m6;
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
            m30 = m16;
        } else {
            m30 = (u64)(u64)self;
        }
        u64 v8 = (u64)(s32)self->mUnkE8;
        self->mUnkD0 = 0x0;
        if (!((u32)v8 == 0)) {
            u64 v9 = self->mUnkF0;
            u64 t5 = (u64)(v9 + (v8 << 4));
            u64 l3 = m30;
            u64 l4 = v9;
            for (;;) {
                u64 v10 = At<u64>((void*)l4, 0x8);
                u32 m44;
                u32 t7 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m44 = t7;
                u64 m49;
                if ((s32)m44 <= (s32)0x0u) {
                    u64 v11 = At<u64>((void*)l4, 0x8);
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x8);
                    u64 r1 = ((u64 (*)(u64))v13)(v11);
                    m49 = r1;
                } else {
                    m49 = l3;
                }
                if ((u64)((u64)l4 + 0x10) != t5) {
                    u64 nl3 = m49;
                    u64 nl4 = (u64)((u64)l4 + 0x10);
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
        }
        self->mUnkE8 = 0x0;
        Fn_710033BB38((u8*)self + 0xC8, 0x1);
        f32 v14 = At<f32>(a1, 0x0);
        f32 v15 = At<f32>(a1, 0x4);
        f32 v16 = At<f32>(a1, 0x8);
        f32 v17 = At<f32>(a1, 0xC);
        f32 t10 = v14 + v17;
        f32 v18 = At<f32>(a1, 0x10);
        f32 v19 = At<f32>(a1, 0x14);
        u64 v20 = self->mUnk20;
        f32 t11 = v15 + v18;
        f32 t12 = v16 + v19;
        u64 v21 = At<u64>((void*)v20, 0x38);
        f32 t13 = t10 * 0.5f;
        f32 t14 = t11 * 0.5f;
        f32 t15 = t12 * 0.5f;
        f32 v22 = At<f32>((void*)v21, 0x30);
        f32 v23 = At<f32>((void*)v21, 0x34);
        f32 v24 = At<f32>((void*)v21, 0x38);
        f32 v25 = At<f32>(G_71013BEEAC, 0);
        f32 t16 = __builtin_fabsf(v23);
        f32 t17 = __builtin_fabsf(v22);
        f32 t18 = __builtin_fabsf(v24);
        f32 m89;
        f32 m90;
        f32 m88;
        f32 m93;
        f32 m94;
        f32 m87;
        if (t17 < v25) {
            goto tail0;
        }
        {
            if (t16 < v25) {
                goto tail0;
            }
            if (t18 < v25) {
                goto tail0;
            }
            f32 t19 = t15 / v24;
            f32 t20 = v17 - v14;
            f32 t21 = v18 - v15;
            f32 t22 = v19 - v16;
            f32 t23 = t13 / v22;
            f32 t24 = t14 / v23;
            f32 t25 = t20 / v22;
            f32 t26 = t21 / v23;
            f32 t27 = t22 / v24;
            m89 = t23;
            m90 = t24;
            m88 = t19;
            m93 = t25;
            m94 = t26;
            m87 = t27;
            goto tail2;
        }
        tail0:;
        {
            f32 t28 = v17 - v14;
            f32 t29 = t13 / v22;
            f32 t30 = v18 - v15;
            f32 t31 = v19 - v16;
            f32 t32 = (t17 < v25) ? 0.0f : t29;
            f32 t33 = t14 / v23;
            f32 t34 = (t16 < v25) ? 0.0f : t33;
            f32 m85;
            if (t18 < v25) {
                m85 = 0.0f;
            } else {
                f32 t35 = t15 / v24;
                m85 = t35;
            }
            m89 = t32;
            m90 = t34;
            m88 = m85;
            m93 = t28;
            m94 = t30;
            m87 = t31;
        }
        tail2:;
        u64 v26 = self->mUnk30;
        u32 v27 = (u32)At<u8>((void*)v26, 0x52);
        u64 m240;
        if (v27 != 0) {
            u64 r3 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
            At<u8>((void*)r3, 0x3C) = 0x1;
            At<u64>((void*)r3, 0x28) = 0x0;
            At<u64>((void*)r3, 0x30) = 0x3F8000003F800000;
            At<u32>((void*)r3, 0x8) = 0x1;
            At<u32>((void*)r3, 0x38) = 0x3F800000;
            At<void*>((void*)r3, 0x0) = G_71017DD1D8;
            At<u64>((void*)r3, 0x18) = 0x0;
            At<u64>((void*)r3, 0x20) = 0x0;
            At<void*>((void*)r3, 0x10) = G_71017F7578;
            u64 v28 = self->mUnk30;
            u32 v29 = (u32)At<u8>((void*)v28, 0x51);
            At<f32>((void*)r3, 0x18) = m89;
            At<f32>((void*)r3, 0x1C) = m90;
            At<f32>((void*)r3, 0x20) = m88;
            At<f32>((void*)r3, 0x30) = m93;
            At<f32>((void*)r3, 0x34) = m94;
            At<f32>((void*)r3, 0x38) = m87;
            At<u64>((void*)r3, 0x24) = 0x0;
            At<u32>((void*)r3, 0x2C) = 0x0;
            At<u8>((void*)r3, 0x3C) = (u8)v29;
            __atomic_add_fetch((u32*)((u8*)r3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 r4 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
            At<void*>((void*)r4, 0x10) = G_71017E3790;
            At<u32>((void*)r4, 0x8) = 0x1;
            At<void*>((void*)r4, 0x0) = G_71017BEE58;
            At<void*>((void*)r4, 0x18) = (u8*)r3 + 0x10;
            At<u64>((void*)r4, 0x20) = r3;
            __atomic_add_fetch((u32*)((u8*)r3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v30 = At<u64>((void*)r4, 0x18);
            At<void*>((void*)r4, 0x10) = G_71017F75B8;
            u32 v31 = At<u32>((void*)v30, 0x10);
            u64 v32 = At<u64>((void*)v30, 0x8);
            At<u64>((void*)r4, 0x28) = v32;
            At<u32>((void*)r4, 0x30) = v31;
            u32 v33 = At<u32>((void*)v30, 0x1C);
            u64 v34 = At<u64>((void*)v30, 0x14);
            At<u64>((void*)r4, 0x34) = v34;
            At<u32>((void*)r4, 0x3C) = v33;
            u32 v35 = At<u32>((void*)v30, 0x28);
            u64 v36 = At<u64>((void*)v30, 0x20);
            At<u64>((void*)r4, 0x40) = v36;
            At<u32>((void*)r4, 0x48) = v35;
            u64 v37 = (u64)Got_7101822E08;
            __atomic_add_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v38 = (u64)(s32)self->mUnkC8;
            Fn_710011B5A4((u8*)self + 0xC8, (u8*)v38 + 0x1);
            u32 v39 = (u32)self->mUnkCC;
            if (v39 != 0) {
                u32 v40 = self->mUnkE8;
                u32 v41 = self->mUnkEC;
                u32 m107;
                if ((s32)v40 >= (s32)v41) {
                    u32 t48 = (u32)(v41 << 1);
                    u32 t49 = (u32)((v41 == 0x0u) ? 0x4u : t48);
                    u64 t50 = (u64)(s32)t49;
                    Fn_ReserveHeapShared37A6D8((u8*)self + 0xE8, t50);
                    u32 v42 = self->mUnkE8;
                    m107 = v42;
                } else {
                    m107 = v40;
                }
                u64 v43 = self->mUnkF0;
                u32 t51 = (u32)(m107 + 0x1u);
                self->mUnkE8 = t51;
                u64 t52 = (u64)(v43 + ((u64)(s32)m107 << 4));
                At<void*>((void*)t52, 0x0) = (u8*)r4 + 0x10;
                At<u64>((void*)t52, 0x8) = r4;
                __atomic_add_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v44 = self->mUnkF0;
                self->mUnkF8 = v44;
            } else {
                u64 v45 = (u64)(s32)self->mUnkD0;
                u64 t57 = (u64)((u64)((u64)self + 0xD8) + (v45 << 4));
                At<void*>((void*)t57, 0x0) = (u8*)r4 + 0x10;
                At<u64>((void*)t57, 0x8) = r4;
                __atomic_add_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v46 = self->mUnkD0;
                u32 t62 = (u32)(v46 + 0x1u);
                self->mUnkD0 = t62;
            }
            u32 v47 = self->mUnkC8;
            u32 t63 = (u32)(v47 + 0x1u);
            self->mUnkC8 = t63;
            u32 m123;
            u32 t65 = __atomic_sub_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m123 = t65;
            if ((s32)m123 <= (s32)0x0u) {
                u64 v48 = At<u64>((void*)v37, 0x0);
                u64 v49 = At<u64>((void*)v48, 0x8);
                ((void (*)(u64))v49)(v37);
            }
            u32 m134;
            u32 t69 = __atomic_sub_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m134 = t69;
            if ((s32)m134 <= (s32)0x0u) {
                u64 v50 = At<u64>((void*)v37, 0x0);
                u64 v51 = At<u64>((void*)v50, 0x8);
                ((void (*)(u64))v51)(v37);
            }
            u32 m144;
            u32 t73 = __atomic_sub_fetch((u32*)((u8*)r3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m144 = t73;
            if ((s32)m144 <= (s32)0x0u) {
                u64 v52 = At<u64>((void*)r3, 0x0);
                u64 v53 = At<u64>((void*)v52, 0x8);
                ((void (*)(u64))v53)(r3);
            }
            u32 m155;
            u32 t77 = __atomic_sub_fetch((u32*)((u8*)r3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m155 = t77;
            if (!((s32)m155 >= (s32)0x1u)) {
                m240 = r3;
                goto tail3;
            }
        } else {
            u64 r10 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
            At<u64>((void*)r10, 0x28) = 0x3F8000003F800000;
            At<u64>((void*)r10, 0x18) = 0x0;
            At<u64>((void*)r10, 0x20) = 0x3F80000000000000;
            At<u8>((void*)r10, 0x30) = 0x1;
            At<void*>((void*)r10, 0x0) = G_71017DD1A8;
            At<u32>((void*)r10, 0x8) = 0x1;
            At<void*>((void*)r10, 0x10) = G_71017F7268;
            u64 v54 = self->mUnk30;
            u32 v55 = (u32)At<u8>((void*)v54, 0x51);
            At<f32>((void*)r10, 0x18) = m89;
            At<f32>((void*)r10, 0x1C) = m90;
            At<f32>((void*)r10, 0x20) = m88;
            At<f32>((void*)r10, 0x24) = m93;
            At<f32>((void*)r10, 0x28) = m94;
            At<f32>((void*)r10, 0x2C) = m87;
            At<u8>((void*)r10, 0x30) = (u8)v55;
            __atomic_add_fetch((u32*)((u8*)r10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 r11 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
            At<void*>((void*)r11, 0x10) = G_71017E3790;
            At<u32>((void*)r11, 0x8) = 0x1;
            At<void*>((void*)r11, 0x0) = G_71017D1368;
            At<void*>((void*)r11, 0x18) = (u8*)r10 + 0x10;
            At<u64>((void*)r11, 0x20) = r10;
            __atomic_add_fetch((u32*)((u8*)r10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v56 = At<u64>((void*)r11, 0x18);
            At<void*>((void*)r11, 0x10) = G_71017F72A8;
            u32 v57 = At<u32>((void*)v56, 0x10);
            u64 v58 = At<u64>((void*)v56, 0x8);
            At<u64>((void*)r11, 0x28) = v58;
            At<u32>((void*)r11, 0x30) = v57;
            u32 v59 = At<u32>((void*)v56, 0x1C);
            u64 v60 = At<u64>((void*)v56, 0x14);
            At<u64>((void*)r11, 0x34) = v60;
            At<u32>((void*)r11, 0x3C) = v59;
            u64 v61 = (u64)Got_7101822E08;
            __atomic_add_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v62 = (u64)(s32)self->mUnkC8;
            Fn_710011B5A4((u8*)self + 0xC8, (u8*)v62 + 0x1);
            u32 v63 = (u32)self->mUnkCC;
            if (v63 != 0) {
                u32 v64 = self->mUnkE8;
                u32 v65 = self->mUnkEC;
                u32 m169;
                if ((s32)v64 >= (s32)v65) {
                    u32 t92 = (u32)(v65 << 1);
                    u32 t93 = (u32)((v65 == 0x0u) ? 0x4u : t92);
                    u64 t94 = (u64)(s32)t93;
                    Fn_ReserveHeapShared37A6D8((u8*)self + 0xE8, t94);
                    u32 v66 = self->mUnkE8;
                    m169 = v66;
                } else {
                    m169 = v64;
                }
                u64 v67 = self->mUnkF0;
                u32 t95 = (u32)(m169 + 0x1u);
                self->mUnkE8 = t95;
                u64 t96 = (u64)(v67 + ((u64)(s32)m169 << 4));
                At<void*>((void*)t96, 0x0) = (u8*)r11 + 0x10;
                At<u64>((void*)t96, 0x8) = r11;
                __atomic_add_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v68 = self->mUnkF0;
                self->mUnkF8 = v68;
            } else {
                u64 v69 = (u64)(s32)self->mUnkD0;
                u64 t101 = (u64)((u64)((u64)self + 0xD8) + (v69 << 4));
                At<void*>((void*)t101, 0x0) = (u8*)r11 + 0x10;
                At<u64>((void*)t101, 0x8) = r11;
                __atomic_add_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v70 = self->mUnkD0;
                u32 t106 = (u32)(v70 + 0x1u);
                self->mUnkD0 = t106;
            }
            u32 v71 = self->mUnkC8;
            u32 t107 = (u32)(v71 + 0x1u);
            self->mUnkC8 = t107;
            u32 m185;
            u32 t109 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m185 = t109;
            if ((s32)m185 <= (s32)0x0u) {
                u64 v72 = At<u64>((void*)v61, 0x0);
                u64 v73 = At<u64>((void*)v72, 0x8);
                ((void (*)(u64))v73)(v61);
            }
            u32 m196;
            u32 t113 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m196 = t113;
            if ((s32)m196 <= (s32)0x0u) {
                u64 v74 = At<u64>((void*)v61, 0x0);
                u64 v75 = At<u64>((void*)v74, 0x8);
                ((void (*)(u64))v75)(v61);
            }
            u32 m206;
            u32 t117 = __atomic_sub_fetch((u32*)((u8*)r10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m206 = t117;
            if ((s32)m206 <= (s32)0x0u) {
                u64 v76 = At<u64>((void*)r10, 0x0);
                u64 v77 = At<u64>((void*)v76, 0x8);
                ((void (*)(u64))v77)(r10);
            }
            u32 m217;
            u32 t121 = __atomic_sub_fetch((u32*)((u8*)r10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m217 = t121;
            if ((s32)m217 <= (s32)0x0u) {
                m240 = r10;
                goto tail3;
            }
        }
        goto tail4;
        tail3:;
        {
            u64 v78 = At<u64>((void*)m240, 0x0);
            u64 v79 = At<u64>((void*)v78, 0x8);
            ((void (*)(u64))v79)(m240);
        }
        tail4:;
        self->mUnk15D = 0x1;
    }
    u32 t124 = (u32)((v1 == 0x0u) ? 1 : 0);
    return t124;
}
