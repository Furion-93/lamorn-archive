// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C269E8[] __asm__("g_7100C269E8");
extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF338[] __asm__("g_71013BF338") __attribute__((aligned(8)));
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_7100293274(u64, void*) __asm__("Fn_7100293274");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");
u64 Fn_ResolveTargetDF31EC16(u64, u32) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj5D3730 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Fn_71005D3730(Obj5D3730* self, u64 a1, u64 a2, u8* a3, u8* a4) __asm__("Fn_71005D3730");

// 0x71005D3730
u64 Fn_71005D3730(Obj5D3730* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(8) u8 loc8[0x58];
    u64 m479;
    if ((u32)((u32)a1 + 0x1u) == 0) {
        m479 = 0x0;
    } else {
        u64 t0 = (u64)((u64)a1 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a2 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v0 = At<u64>((void*)t2, 0x0);
        u64 m476;
        if (v0 == 0) {
            m476 = 0x0;
        } else {
            u32 v1 = At<u32>((void*)v0, 0x18);
            u64 m473;
            if (v1 != (u32)a1) {
                m473 = 0x0;
            } else {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x6u);
                u64 m470;
                if (t3 != 0x2u) {
                    m470 = 0x0;
                } else {
                    u64 v3 = At<u64>((void*)v0, 0x20);
                    u64 m467;
                    if (v3 == 0) {
                        m467 = 0x0;
                    } else {
                        u32 v4 = (u32)At<u8>((void*)v3, 0x1C);
                        u64 t4 = (u64)((u64)a1 & 0xFFFFFFFFull);
                        u32 t5 = (u32)(v4 & 0xF8u);
                        void* m34;
                        if (t5 == 0xD8u) {
                            m34 = self;
                        } else {
                            u64 v5 = self->mUnk30;
                            u32 v6 = (u32)At<u8>((void*)v5, 0x2C);
                            if (!(v6 == 0)) {
                                u32 v7 = self->mUnk18;
                                u32 v8 = At<u32>((void*)v3, 0x18);
                                u64 v9 = At<u64>(G_7101822E08, 0);
                                __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                At<u32>(loc8, 0x0) = v7;
                                At<u32>(loc8, 0x4) = v8;
                                At<u32>(loc8, 0x8) = v7;
                                At<u8>(loc8, 0x3C) = 0x0;
                                At<u64>(loc8, 0x50) = v9;
                                At<u64>(loc8, 0x40) = 0x41435456;
                                At<u64>(loc8, 0x48) = 0x0;
                                __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v10 = self->mUnk20;
                                u64 v11 = At<u64>((void*)v10, 0x90);
                                u64 v12 = At<u64>((void*)v11, 0x3FF0);
                                u64 v13 = At<u64>((void*)v11, 0x3FF8);
                                u64 v14 = At<u64>((void*)v11, 0x4000);
                                u64 t14 = (u64)(v12 + (u64)((s64)v14 >> 1));
                                u64 m4;
                                if ((((u32)v14 >> 0) & 1) == 0) {
                                    m4 = v13;
                                } else {
                                    u64 v15 = At<u64>((void*)t14, 0x0);
                                    u64 t15 = (u64)((u8*)v15) + v13;
                                    u64 v16 = At<u64>((void*)t15, 0x0);
                                    m4 = v16;
                                }
                                ((void (*)(u64, void*))m4)(t14, (loc8 + 0x0));
                                u64 v17 = At<u64>(loc8, 0x50);
                                u32 m7;
                                u32 t17 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m7 = t17;
                                if ((s32)m7 <= (s32)0x0u) {
                                    u64 v18 = At<u64>(loc8, 0x50);  // cold
                                    u64 v19 = At<u64>((void*)v18, 0x0);  // cold
                                    u64 v20 = At<u64>((void*)v19, 0x8);  // cold
                                    ((void (*)(u64))v20)(v18);  // cold
                                }
                                u32 m15;
                                u32 t21 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m15 = t21;
                                if ((s32)m15 <= (s32)0x0u) {
                                    u64 v21 = At<u64>((void*)v9, 0x0);  // warm 1
                                    u64 v22 = At<u64>((void*)v21, 0x8);  // warm 1
                                    ((void (*)(u64))v22)(v9);  // warm 1
                                }
                            }
                            m34 = self;
                        }
                        u64 r3 = Fn_ResolveTargetDF31EC16(a2, t4);
                        u64 m461;
                        if (r3 == 0) {
                            m461 = r3;
                        } else {
                            u64 v23 = At<u64>(a3, 0x8);
                            if (!(v23 == 0)) {
                                __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            }
                            u32 v24 = At<u32>(a3, 0x10);
                            u32 m40;
                            if ((s32)v24 < (s32)0x1u) {
                                m40 = 0x811C9DC5;
                            } else {
                                u64 v25 = At<u64>(a3, 0x0);
                                u32 m37;
                                u64 l0 = 0x811C9DC5;
                                u64 l1 = (u64)v24;
                                u64 l2 = v25;
                                for (;;) {
                                    u32 v26 = (u32)At<u8>((void*)l2, 0x0);
                                    u32 t28 = (u32)((u32)l1 - 0x1u);
                                    u32 t29 = (u32)((u32)l0 ^ v26);
                                    u32 t30 = (u32)(t29 * 0x1000193u);
                                    if ((u32)l1 != 0x1u) {
                                        u64 nl0 = (u64)t30;
                                        u64 nl1 = (u64)t28;
                                        u64 nl2 = (u64)((u64)l2 + 0x1);
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        m37 = t30;
                                        break;
                                    }
                                }
                                m40 = m37;
                            }
                            u64 v27 = At<u64>((void*)r3, 0x8);
                            u64 r4 = Fn_FindIdInSlot(v27, (u64)m40);
                            if (v23 != 0) {
                                u32 m44;
                                u32 t31 = __atomic_fetch_sub((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m44 = (u32)(t31 != 0x1u);
                                if (!(m44 != 0)) {
                                    u64 v28 = At<u64>(G_710182C348, 0x10);
                                    u64 v29 = At<u64>(G_710182C348, 0);
                                    u64 t35 = (u64)(v23 - v29);
                                    u64 t36 = (u64)(t35 >> 17);
                                    u64 t37 = (u64)(t36 & 0x7FFFFFFFFFF8ull);
                                    u64 t38 = (u64)((u8*)v28) + t37;
                                    u64 v30 = At<u64>((void*)t38, 0x0);
                                    u64 v31 = At<u64>(G_710182C348, 0x20);
                                    u64 t39 = (u64)((v30 == 0x0ull) ? v31 : v30);
                                    if (!(t39 == 0)) {
                                        u64 v32 = At<u64>((void*)t39, 0x0);
                                        u64 v33 = At<u64>((void*)v32, 0x30);
                                        ((void (*)(u64, u64))v33)(t39, v23);
                                    }
                                }
                            }
                            u32 m456;
                            if ((u64)(r4 & 0xFF00000000ull) == 0) {
                                m456 = 0x0;
                            } else {
                                u32 m451;
                                if ((u32)((u32)r4 + 0x1u) == 0) {
                                    m451 = 0x0;
                                } else {
                                    u32 v34 = (u32)At<u8>(a3, 0x8B);
                                    u32 v35 = (u32)At<u8>((void*)m34, 0xAA);
                                    u32 m51;
                                    if (v35 != 0) {
                                        u32 t40 = (u32)((v34 == 0x0u) ? 1 : 0);  // warm 1
                                        m51 = t40;  // warm 1
                                    } else {
                                        u32 t41 = (u32)((v34 != 0x0u) ? 1 : 0);
                                        m51 = t41;
                                    }
                                    f32 v36 = At<f32>(a3, 0x7C);
                                    f32 v37 = At<f32>((void*)m34, 0xEC);
                                    u32 v38 = (u32)At<u8>(a3, 0x88);
                                    u32 v39 = (u32)At<u8>((void*)m34, 0xF0);
                                    u32 v40 = (u32)At<u8>(a3, 0x8F);
                                    f32 m52;
                                    if (v40 != 0) {
                                        u64 v41 = At<u64>((void*)m34, 0x20);  // warm 1
                                        f32 v42 = At<f32>(a3, 0x80);  // warm 1
                                        u64 v43 = At<u64>((void*)v41, 0x90);  // warm 1
                                        u32 v44 = At<u32>((void*)v43, 0x0);  // warm 1
                                        u32 t42 = (u32)(0x3039u + v44 * 0x41C64E6Du);  // warm 1
                                        u32 t43 = (u32)(t42 & 0xFFFFFFFu);  // warm 1
                                        At<u32>((void*)v43, 0x0) = t42;  // warm 1
                                        f32 t44 = (f32)(u32)t43;  // warm 1
                                        f32 t45 = t44 * 3.725290298461914e-09f;  // warm 1
                                        f32 t46 = __builtin_elementwise_fma(t45, v42, 0.0f);  // warm 1
                                        m52 = t46;  // warm 1
                                    } else {
                                        f32 v45 = At<f32>(a3, 0x80);
                                        m52 = v45;
                                    }
                                    At<u8>(loc8, 0x15) = (u8)v38;
                                    f32 t47 = (v39 == 0x0u) ? v36 : v37;
                                    u32 v46 = (u32)At<u8>(a3, 0x8E);
                                    At<u8>(loc8, 0x18) = (u8)m51;
                                    At<u32>(loc8, 0xC) = 0x0;
                                    At<f32>(loc8, 0x10) = m52;
                                    u32 t48 = (u32)(v46 ^ 0x1u);
                                    At<u16>(loc8, 0x16) = 0x0;
                                    At<u8>(loc8, 0x1C) = (u8)t48;
                                    At<u16>(loc8, 0x19) = 0x0;
                                    At<u8>(loc8, 0x1B) = 0x0;
                                    f32 t49 = ((!(t47 == 1.0f)) ? t47 > 0.0f : 0) ? t47 : 1.0f;
                                    At<u64>(loc8, 0x1D) = 0x0;
                                    At<u8>(loc8, 0x2C) = 0x1;
                                    At<u32>(loc8, 0x0) = (u32)r4;
                                    At<u32>(loc8, 0x4) = 0x3F800000;
                                    At<u8>(loc8, 0x14) = (u8)v46;
                                    At<u64>(loc8, 0x24) = 0xFFFFFFFF00000000;
                                    At<f32>(loc8, 0x8) = t49;
                                    f32 m68;
                                    f64 m69;
                                    if ((((u32)r4 >> 31) & 1) != 0) {
                                        m68 = -1.0f;
                                        m69 = 0.0;
                                    } else {
                                        u64 v47 = At<u64>((void*)r3, 0x8);
                                        u32 v48 = (u32)At<u16>((void*)v47, 0x3C);
                                        f32 m61;
                                        f64 m62;
                                        if ((s32)v48 <= (s32)(u32)r4) {
                                            m61 = -1.0f;
                                            m62 = 0.0;
                                        } else {
                                            u64 v49 = At<u64>((void*)v47, 0x48);
                                            u64 t50 = (u64)&((u64*)(v49))[(u64)(u32)(u32)r4];
                                            u64 v50 = At<u64>((void*)t50, 0x0);
                                            f32 m54;
                                            f64 m55;
                                            if (v50 == 0) {
                                                m54 = -1.0f;
                                                m55 = 0.0;
                                            } else {
                                                u64 v51 = At<u64>((void*)v50, 0x0);
                                                u64 v52 = At<u64>((void*)v51, 0x28);
                                                f32 r6 = ((f32 (*)(u64, u64, u64, f32, f32, f32, f32, f32))v52)(v50, r3, 0x0, -1.0f, 0.0f, m52, 1.0f, 0.0f);
                                                f64 t51 = (f64)r6;
                                                f64 v53 = At<f64>(G_71013BF338, 0);
                                                f64 t52 = t51 * v53;
                                                f32 t53 = (f32)t52;
                                                m54 = t53;
                                                m55 = v53;
                                            }
                                            m61 = m54;
                                            m62 = m55;
                                        }
                                        m68 = m61;
                                        m69 = m62;
                                    }
                                    At<f32>(a4, 0x0) = m68;
                                    Fn_7100293274(r3, (loc8 + 0x0));
                                    u64 v54 = At<u64>((void*)m34, 0x88);
                                    u32 v55 = At<u32>((void*)m34, 0x80);
                                    u64 t54 = (u64)(s32)v55;
                                    if (v55 == 0) {
                                        u64 t55 = (u64)(v54 + ((u64)(s32)v55 << 2));
                                        if (v54 == t55) {
                                            u32 v56 = At<u32>((void*)m34, 0x84);
                                            u32 t56 = (u32)(v55 + 0x1u);
                                            u32 m107;
                                            u32 m104;
                                            u64 m105;
                                            if (t56 > v56) {
                                                u64 t57 = (u64)(s32)v56;
                                                u64 t58 = (u64)(t57 + 0x1ull);
                                                u64 m101;
                                                if (((u64)(t57 + 0x1ull) < t57)) {
                                                    if (v55 == 0) {  // warm 1
                                                        if (v54 != 0) {  // warm 1
                                                            u64 v57 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                            u64 v58 = At<u64>(G_710182C348, 0);  // warm 1
                                                            u64 t59 = (u64)(v54 - v58);  // warm 1
                                                            u64 t60 = (u64)(t59 >> 17);  // warm 1
                                                            u64 t61 = (u64)(t60 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                            u64 t62 = (u64)((u8*)v57) + t61;  // warm 1
                                                            u64 v59 = At<u64>((void*)t62, 0x0);  // warm 1
                                                            u64 v60 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                            u64 t63 = (u64)((v59 == 0x0ull) ? v60 : v59);  // warm 1
                                                            if (!(t63 == 0)) {  // warm 1
                                                                u64 v61 = At<u64>((void*)t63, 0x0);  // warm 1
                                                                u64 v62 = At<u64>((void*)v61, 0x30);  // warm 1
                                                                ((void (*)(u64, u64))v62)(t63, v54);  // warm 1
                                                            }
                                                        }
                                                    } else {
                                                        u64 t64 = (u64)(t54 << 2);  // warm 1
                                                        u64 l3 = v54;  // warm 1
                                                        u64 l4 = t64;  // warm 1
                                                        u64 l5 = 0x0;  // warm 1
                                                        for (;;) {  // warm 1
                                                            u32 v63 = At<u32>((void*)l3, 0x0);  // warm 1
                                                            u64 t65 = (u64)(l4 - 0x4ull);  // warm 1
                                                            At<u32>((void*)l5, 0x0) = v63;  // warm 1
                                                            if (l4 != 0x4ull) {  // warm 1
                                                                u64 nl3 = (u64)((u64)l3 + 0x4);  // warm 1
                                                                u64 nl4 = t65;  // warm 1
                                                                u64 nl5 = (u64)((u64)l5 + 0x4);  // warm 1
                                                                l3 = nl3;  // warm 1
                                                                l4 = nl4;  // warm 1
                                                                l5 = nl5;  // warm 1
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u64 v64 = At<u64>((void*)m34, 0x88);  // warm 1
                                                        if (!(v64 == 0)) {  // warm 1
                                                            u64 v65 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                            u64 v66 = At<u64>(G_710182C348, 0);  // warm 1
                                                            u64 t66 = (u64)(v64 - v66);  // warm 1
                                                            u64 t67 = (u64)(t66 >> 17);  // warm 1
                                                            u64 t68 = (u64)(t67 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                            u64 t69 = (u64)((u8*)v65) + t68;  // warm 1
                                                            u64 v67 = At<u64>((void*)t69, 0x0);  // warm 1
                                                            u64 v68 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                            u64 t70 = (u64)((v67 == 0x0ull) ? v68 : v67);  // warm 1
                                                            if (!(t70 == 0)) {  // warm 1
                                                                u64 v69 = At<u64>((void*)t70, 0x0);  // warm 1
                                                                u64 v70 = At<u64>((void*)v69, 0x30);  // warm 1
                                                                ((void (*)(u64, u64))v70)(t70, v64);  // warm 1
                                                            }
                                                        }
                                                    }
                                                    m101 = 0x0;  // warm 1
                                                } else {
                                                    u64 t71 = (u64)(t58 << 2);
                                                    u64 r10 = Fn_AllocTagged(t71, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                    u32 v71 = At<u32>((void*)m34, 0x80);
                                                    u64 t72 = (u64)(s32)v71;
                                                    u64 v72 = At<u64>((void*)m34, 0x88);
                                                    if (v71 != 0) {
                                                        u64 t73 = (u64)(t72 << 2);  // warm 1
                                                        u8* l6 = (u8*)(v72);  // warm 1
                                                        u64 l8 = r10;  // warm 1
                                                        u8* e7 = (u8*)((u64)(l6 + (t73)));
                                                        for (;;) {  // warm 1
                                                            u32 v73 = At<u32>(l6, 0x0);  // warm 1
                                                            At<u32>((void*)l8, 0x0) = v73;  // warm 1
                                                            u8* nl6 = l6 + 0x4;
                                                            if (nl6 != e7) {  // warm 1
                                                                u64 nl8 = (u64)((u64)l8 + 0x4);  // warm 1
                                                                l6 = nl6;  // warm 1
                                                                l8 = nl8;  // warm 1
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u64 v74 = At<u64>((void*)m34, 0x88);  // warm 1
                                                        if (!(v74 == 0)) {  // warm 1
                                                            u64 v75 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                            u64 v76 = At<u64>(G_710182C348, 0);  // warm 1
                                                            u64 t75 = (u64)(v74 - v76);  // warm 1
                                                            u64 t76 = (u64)(t75 >> 17);  // warm 1
                                                            u64 t77 = (u64)(t76 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                            u64 t78 = (u64)((u8*)v75) + t77;  // warm 1
                                                            u64 v77 = At<u64>((void*)t78, 0x0);  // warm 1
                                                            u64 v78 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                            u64 t79 = (u64)((v77 == 0x0ull) ? v78 : v77);  // warm 1
                                                            if (!(t79 == 0)) {  // warm 1
                                                                u64 v79 = At<u64>((void*)t79, 0x0);  // warm 1
                                                                u64 v80 = At<u64>((void*)v79, 0x30);  // warm 1
                                                                ((void (*)(u64, u64))v80)(t79, v74);  // warm 1
                                                            }
                                                        }
                                                    } else {
                                                        if (v72 != 0) {
                                                            u64 v81 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                            u64 v82 = At<u64>(G_710182C348, 0);  // warm 1
                                                            u64 t80 = (u64)(v72 - v82);  // warm 1
                                                            u64 t81 = (u64)(t80 >> 17);  // warm 1
                                                            u64 t82 = (u64)(t81 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                            u64 t83 = (u64)((u8*)v81) + t82;  // warm 1
                                                            u64 v83 = At<u64>((void*)t83, 0x0);  // warm 1
                                                            u64 v84 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                            u64 t84 = (u64)((v83 == 0x0ull) ? v84 : v83);  // warm 1
                                                            if (!(t84 == 0)) {  // warm 1
                                                                u64 v85 = At<u64>((void*)t84, 0x0);  // warm 1
                                                                u64 v86 = At<u64>((void*)v85, 0x30);  // warm 1
                                                                ((void (*)(u64, u64))v86)(t84, v72);  // warm 1
                                                            }
                                                        }
                                                    }
                                                    m101 = r10;
                                                }
                                                u32 v87 = At<u32>((void*)m34, 0x80);
                                                At<u64>((void*)m34, 0x88) = m101;
                                                At<u32>((void*)m34, 0x84) = (u32)t58;
                                                m107 = v87;
                                                m104 = (u32)t58;
                                                m105 = m101;
                                            } else {
                                                m107 = v55;
                                                m104 = v56;
                                                m105 = v54;
                                            }
                                            u32 m128;
                                            u64 m126;
                                            if ((s32)m107 >= (s32)m104) {
                                                u32 t85 = (u32)(m104 << 1);  // warm 1
                                                u32 t86 = (u32)((m104 == 0x0u) ? 0x4u : t85);  // warm 1
                                                u32 m123;  // warm 1
                                                u64 m122;  // warm 1
                                                if (m104 >= t86) {  // warm 1
                                                    m123 = m107;  // warm 1
                                                    m122 = m105;  // warm 1
                                                } else {
                                                    u64 t87 = (u64)((u64)((s64)(u64)((u64)t86 << 32) >> 32) << 2);  // warm 1
                                                    u64 r13 = Fn_AllocTagged(t87, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);  // warm 1
                                                    u64 v88 = At<u64>((void*)m34, 0x88);  // warm 1
                                                    u64 v89 = (u64)(s32)At<u32>((void*)m34, 0x80);  // warm 1
                                                    if ((u32)v89 != 0) {  // warm 1
                                                        u64 t88 = (u64)(v89 << 2);  // warm 1
                                                        u8* l9 = (u8*)(v88);  // warm 1
                                                        u64 l11 = r13;  // warm 1
                                                        u8* e10 = (u8*)((u64)(l9 + (t88)));
                                                        for (;;) {  // warm 1
                                                            u32 v90 = At<u32>(l9, 0x0);  // warm 1
                                                            At<u32>((void*)l11, 0x0) = v90;  // warm 1
                                                            u8* nl9 = l9 + 0x4;
                                                            if (nl9 != e10) {  // warm 1
                                                                u64 nl11 = (u64)((u64)l11 + 0x4);  // warm 1
                                                                l9 = nl9;  // warm 1
                                                                l11 = nl11;  // warm 1
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u64 v91 = At<u64>((void*)m34, 0x88);  // warm 1
                                                        if (!(v91 == 0)) {  // warm 1
                                                            u64 v92 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                            u64 v93 = At<u64>(G_710182C348, 0);  // warm 1
                                                            u64 t90 = (u64)(v91 - v93);  // warm 1
                                                            u64 t91 = (u64)(t90 >> 17);  // warm 1
                                                            u64 t92 = (u64)(t91 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                            u64 t93 = (u64)((u8*)v92) + t92;  // warm 1
                                                            u64 v94 = At<u64>((void*)t93, 0x0);  // warm 1
                                                            u64 v95 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                            u64 t94 = (u64)((v94 == 0x0ull) ? v95 : v94);  // warm 1
                                                            if (!(t94 == 0)) {  // warm 1
                                                                u64 v96 = At<u64>((void*)t94, 0x0);  // warm 1
                                                                u64 v97 = At<u64>((void*)v96, 0x30);  // warm 1
                                                                ((void (*)(u64, u64))v97)(t94, v91);  // warm 1
                                                            }
                                                        }
                                                    } else {
                                                        if (v88 != 0) {  // warm 1
                                                            u64 v98 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                            u64 v99 = At<u64>(G_710182C348, 0);  // warm 1
                                                            u64 t95 = (u64)(v88 - v99);  // warm 1
                                                            u64 t96 = (u64)(t95 >> 17);  // warm 1
                                                            u64 t97 = (u64)(t96 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                            u64 t98 = (u64)((u8*)v98) + t97;  // warm 1
                                                            u64 v100 = At<u64>((void*)t98, 0x0);  // warm 1
                                                            u64 v101 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                            u64 t99 = (u64)((v100 == 0x0ull) ? v101 : v100);  // warm 1
                                                            if (!(t99 == 0)) {  // warm 1
                                                                u64 v102 = At<u64>((void*)t99, 0x0);  // warm 1
                                                                u64 v103 = At<u64>((void*)v102, 0x30);  // warm 1
                                                                ((void (*)(u64, u64))v103)(t99, v88);  // warm 1
                                                            }
                                                        }
                                                    }
                                                    u32 v104 = At<u32>((void*)m34, 0x80);  // warm 1
                                                    At<u64>((void*)m34, 0x88) = r13;  // warm 1
                                                    At<u32>((void*)m34, 0x84) = t86;  // warm 1
                                                    m123 = v104;  // warm 1
                                                    m122 = r13;  // warm 1
                                                }
                                                m128 = m123;  // warm 1
                                                m126 = m122;  // warm 1
                                            } else {
                                                m128 = m107;
                                                m126 = m105;
                                            }
                                            u32 t100 = (u32)(m128 + 0x1u);
                                            At<u32>((void*)m34, 0x80) = t100;
                                            u64 t101 = (u64)((u8*)m126) + ((u64)(s32)m128 << 2);
                                            At<u32>((void*)t101, 0x0) = (u32)a1;
                                            u32 v105 = (u32)At<u16>((void*)r3, 0x18);
                                            if (!((u64)v105 == 0)) {
                                                u64 t102 = (u64)(r3 + (u64)v105);
                                                u64 v106 = At<u64>((void*)t102, 0x38);
                                                if (!(v106 == 0)) {
                                                    u32 v107 = (u32)At<u16>((void*)v106, 0xC);
                                                    if (!(((v107 >> 3) & 1) == 0)) {
                                                        u64 r16 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                                        At<u64>((void*)r16, 0x10) = 0x0;
                                                        At<void*>((void*)r16, 0x0) = G_7100C269E8;
                                                        At<void*>((void*)r16, 0x8) = m34;
                                                        u64 v108 = At<u64>((void*)t102, 0x60);
                                                        At<u64>((void*)r16, 0x10) = v108;
                                                        At<u64>((void*)t102, 0x60) = r16;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u64 t103 = (u64)(t54 << 2);
                                        u8* l12 = (u8*)(v54);
                                        u8* e13 = (u8*)((u64)(l12 + (t103)));
                                        for (;;) {
                                            u32 v109 = At<u32>(l12, 0x0);
                                            if (v109 == (u32)a1) {
                                                u64 t104 = (u64)(v54 + ((u64)(s32)v55 << 2));
                                                if ((u64)l12 == t104) {
                                                    u32 v110 = At<u32>((void*)m34, 0x84);
                                                    u32 t105 = (u32)(v55 + 0x1u);
                                                    u32 m177;
                                                    u32 m174;
                                                    u64 m175;
                                                    if (t105 > v110) {
                                                        u64 t106 = (u64)(s32)v110;
                                                        u64 t107 = (u64)(t106 + 0x1ull);
                                                        u64 m171;
                                                        if (((u64)(t106 + 0x1ull) < t106)) {
                                                            if (v55 == 0) {  // warm 1
                                                                if (v54 != 0) {  // warm 1
                                                                    u64 v111 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v112 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t108 = (u64)(v54 - v112);  // warm 1
                                                                    u64 t109 = (u64)(t108 >> 17);  // warm 1
                                                                    u64 t110 = (u64)(t109 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t111 = (u64)((u8*)v111) + t110;  // warm 1
                                                                    u64 v113 = At<u64>((void*)t111, 0x0);  // warm 1
                                                                    u64 v114 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t112 = (u64)((v113 == 0x0ull) ? v114 : v113);  // warm 1
                                                                    if (!(t112 == 0)) {  // warm 1
                                                                        u64 v115 = At<u64>((void*)t112, 0x0);  // warm 1
                                                                        u64 v116 = At<u64>((void*)v115, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v116)(t112, v54);  // warm 1
                                                                    }
                                                                }
                                                            } else {
                                                                u64 t113 = (u64)(t54 << 2);  // warm 1
                                                                u64 l14 = v54;  // warm 1
                                                                u64 l15 = t113;  // warm 1
                                                                u64 l16 = 0x0;  // warm 1
                                                                for (;;) {  // warm 1
                                                                    u32 v117 = At<u32>((void*)l14, 0x0);  // warm 1
                                                                    u64 t114 = (u64)(l15 - 0x4ull);  // warm 1
                                                                    At<u32>((void*)l16, 0x0) = v117;  // warm 1
                                                                    if (l15 != 0x4ull) {  // warm 1
                                                                        u64 nl14 = (u64)((u64)l14 + 0x4);  // warm 1
                                                                        u64 nl15 = t114;  // warm 1
                                                                        u64 nl16 = (u64)((u64)l16 + 0x4);  // warm 1
                                                                        l14 = nl14;  // warm 1
                                                                        l15 = nl15;  // warm 1
                                                                        l16 = nl16;  // warm 1
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v118 = At<u64>((void*)m34, 0x88);  // warm 1
                                                                if (!(v118 == 0)) {  // warm 1
                                                                    u64 v119 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v120 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t115 = (u64)(v118 - v120);  // warm 1
                                                                    u64 t116 = (u64)(t115 >> 17);  // warm 1
                                                                    u64 t117 = (u64)(t116 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t118 = (u64)((u8*)v119) + t117;  // warm 1
                                                                    u64 v121 = At<u64>((void*)t118, 0x0);  // warm 1
                                                                    u64 v122 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t119 = (u64)((v121 == 0x0ull) ? v122 : v121);  // warm 1
                                                                    if (!(t119 == 0)) {  // warm 1
                                                                        u64 v123 = At<u64>((void*)t119, 0x0);  // warm 1
                                                                        u64 v124 = At<u64>((void*)v123, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v124)(t119, v118);  // warm 1
                                                                    }
                                                                }
                                                            }
                                                            m171 = 0x0;  // warm 1
                                                        } else {
                                                            u64 t120 = (u64)(t107 << 2);
                                                            u64 r19 = Fn_AllocTagged(t120, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                            u32 v125 = At<u32>((void*)m34, 0x80);
                                                            u64 t121 = (u64)(s32)v125;
                                                            u64 v126 = At<u64>((void*)m34, 0x88);
                                                            if (v125 != 0) {
                                                                u64 t122 = (u64)(t121 << 2);  // warm 1
                                                                u64 l17 = v126;  // warm 1
                                                                u64 l18 = t122;  // warm 1
                                                                u64 l19 = r19;  // warm 1
                                                                for (;;) {  // warm 1
                                                                    u32 v127 = At<u32>((void*)l17, 0x0);  // warm 1
                                                                    u64 t123 = (u64)(l18 - 0x4ull);  // warm 1
                                                                    At<u32>((void*)l19, 0x0) = v127;  // warm 1
                                                                    if (l18 != 0x4ull) {  // warm 1
                                                                        u64 nl17 = (u64)((u64)l17 + 0x4);  // warm 1
                                                                        u64 nl18 = t123;  // warm 1
                                                                        u64 nl19 = (u64)((u64)l19 + 0x4);  // warm 1
                                                                        l17 = nl17;  // warm 1
                                                                        l18 = nl18;  // warm 1
                                                                        l19 = nl19;  // warm 1
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v128 = At<u64>((void*)m34, 0x88);  // warm 1
                                                                if (!(v128 == 0)) {  // warm 1
                                                                    u64 v129 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v130 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t124 = (u64)(v128 - v130);  // warm 1
                                                                    u64 t125 = (u64)(t124 >> 17);  // warm 1
                                                                    u64 t126 = (u64)(t125 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t127 = (u64)((u8*)v129) + t126;  // warm 1
                                                                    u64 v131 = At<u64>((void*)t127, 0x0);  // warm 1
                                                                    u64 v132 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t128 = (u64)((v131 == 0x0ull) ? v132 : v131);  // warm 1
                                                                    if (!(t128 == 0)) {  // warm 1
                                                                        u64 v133 = At<u64>((void*)t128, 0x0);  // warm 1
                                                                        u64 v134 = At<u64>((void*)v133, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v134)(t128, v128);  // warm 1
                                                                    }
                                                                }
                                                            } else {
                                                                if (v126 != 0) {
                                                                    u64 v135 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v136 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t129 = (u64)(v126 - v136);  // warm 1
                                                                    u64 t130 = (u64)(t129 >> 17);  // warm 1
                                                                    u64 t131 = (u64)(t130 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t132 = (u64)((u8*)v135) + t131;  // warm 1
                                                                    u64 v137 = At<u64>((void*)t132, 0x0);  // warm 1
                                                                    u64 v138 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t133 = (u64)((v137 == 0x0ull) ? v138 : v137);  // warm 1
                                                                    if (!(t133 == 0)) {  // warm 1
                                                                        u64 v139 = At<u64>((void*)t133, 0x0);  // warm 1
                                                                        u64 v140 = At<u64>((void*)v139, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v140)(t133, v126);  // warm 1
                                                                    }
                                                                }
                                                            }
                                                            m171 = r19;
                                                        }
                                                        u32 v141 = At<u32>((void*)m34, 0x80);
                                                        At<u64>((void*)m34, 0x88) = m171;
                                                        At<u32>((void*)m34, 0x84) = (u32)t107;
                                                        m177 = v141;
                                                        m174 = (u32)t107;
                                                        m175 = m171;
                                                    } else {
                                                        m177 = v55;
                                                        m174 = v110;
                                                        m175 = v54;
                                                    }
                                                    u32 m198;
                                                    u64 m196;
                                                    if ((s32)m177 >= (s32)m174) {
                                                        u32 t134 = (u32)(m174 << 1);  // warm 1
                                                        u32 t135 = (u32)((m174 == 0x0u) ? 0x4u : t134);  // warm 1
                                                        u32 m193;  // warm 1
                                                        u64 m192;  // warm 1
                                                        if (m174 >= t135) {  // warm 1
                                                            m193 = m177;  // warm 1
                                                            m192 = m175;  // warm 1
                                                        } else {
                                                            u64 t136 = (u64)((u64)((s64)(u64)((u64)t135 << 32) >> 32) << 2);  // warm 1
                                                            u64 r22 = Fn_AllocTagged(t136, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);  // warm 1
                                                            u64 v142 = At<u64>((void*)m34, 0x88);  // warm 1
                                                            u64 v143 = (u64)(s32)At<u32>((void*)m34, 0x80);  // warm 1
                                                            if ((u32)v143 != 0) {  // warm 1
                                                                u64 t137 = (u64)(v143 << 2);  // warm 1
                                                                u64 l20 = v142;  // warm 1
                                                                u64 l21 = t137;  // warm 1
                                                                u64 l22 = r22;  // warm 1
                                                                for (;;) {  // warm 1
                                                                    u32 v144 = At<u32>((void*)l20, 0x0);  // warm 1
                                                                    u64 t138 = (u64)(l21 - 0x4ull);  // warm 1
                                                                    At<u32>((void*)l22, 0x0) = v144;  // warm 1
                                                                    if (l21 != 0x4ull) {  // warm 1
                                                                        u64 nl20 = (u64)((u64)l20 + 0x4);  // warm 1
                                                                        u64 nl21 = t138;  // warm 1
                                                                        u64 nl22 = (u64)((u64)l22 + 0x4);  // warm 1
                                                                        l20 = nl20;  // warm 1
                                                                        l21 = nl21;  // warm 1
                                                                        l22 = nl22;  // warm 1
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v145 = At<u64>((void*)m34, 0x88);  // warm 1
                                                                if (!(v145 == 0)) {  // warm 1
                                                                    u64 v146 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v147 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t139 = (u64)(v145 - v147);  // warm 1
                                                                    u64 t140 = (u64)(t139 >> 17);  // warm 1
                                                                    u64 t141 = (u64)(t140 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t142 = (u64)((u8*)v146) + t141;  // warm 1
                                                                    u64 v148 = At<u64>((void*)t142, 0x0);  // warm 1
                                                                    u64 v149 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t143 = (u64)((v148 == 0x0ull) ? v149 : v148);  // warm 1
                                                                    if (!(t143 == 0)) {  // warm 1
                                                                        u64 v150 = At<u64>((void*)t143, 0x0);  // warm 1
                                                                        u64 v151 = At<u64>((void*)v150, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v151)(t143, v145);  // warm 1
                                                                    }
                                                                }
                                                            } else {
                                                                if (v142 != 0) {  // warm 1
                                                                    u64 v152 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v153 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t144 = (u64)(v142 - v153);  // warm 1
                                                                    u64 t145 = (u64)(t144 >> 17);  // warm 1
                                                                    u64 t146 = (u64)(t145 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t147 = (u64)((u8*)v152) + t146;  // warm 1
                                                                    u64 v154 = At<u64>((void*)t147, 0x0);  // warm 1
                                                                    u64 v155 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t148 = (u64)((v154 == 0x0ull) ? v155 : v154);  // warm 1
                                                                    if (!(t148 == 0)) {  // warm 1
                                                                        u64 v156 = At<u64>((void*)t148, 0x0);  // warm 1
                                                                        u64 v157 = At<u64>((void*)v156, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v157)(t148, v142);  // warm 1
                                                                    }
                                                                }
                                                            }
                                                            u32 v158 = At<u32>((void*)m34, 0x80);  // warm 1
                                                            At<u64>((void*)m34, 0x88) = r22;  // warm 1
                                                            At<u32>((void*)m34, 0x84) = t135;  // warm 1
                                                            m193 = v158;  // warm 1
                                                            m192 = r22;  // warm 1
                                                        }
                                                        m198 = m193;  // warm 1
                                                        m196 = m192;  // warm 1
                                                    } else {
                                                        m198 = m177;
                                                        m196 = m175;
                                                    }
                                                    u32 t149 = (u32)(m198 + 0x1u);
                                                    At<u32>((void*)m34, 0x80) = t149;
                                                    u64 t150 = (u64)((u8*)m196) + ((u64)(s32)m198 << 2);
                                                    At<u32>((void*)t150, 0x0) = (u32)a1;
                                                    u32 v159 = (u32)At<u16>((void*)r3, 0x18);
                                                    if ((u64)v159 == 0) {
                                                        break;
                                                    } else {
                                                        u64 t151 = (u64)(r3 + (u64)v159);
                                                        u64 v160 = At<u64>((void*)t151, 0x38);
                                                        if (v160 == 0) {
                                                            break;
                                                        } else {
                                                            u32 v161 = (u32)At<u16>((void*)v160, 0xC);
                                                            if (((v161 >> 3) & 1) == 0) {
                                                                break;
                                                            } else {
                                                                u64 r25 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                                                At<u64>((void*)r25, 0x10) = 0x0;
                                                                At<void*>((void*)r25, 0x0) = G_7100C269E8;
                                                                At<void*>((void*)r25, 0x8) = m34;
                                                                u64 v162 = At<u64>((void*)t151, 0x60);
                                                                At<u64>((void*)r25, 0x10) = v162;
                                                                At<u64>((void*)t151, 0x60) = r25;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u8* nl12 = l12 + 0x4;
                                                if (nl12 != e13) {
                                                    l12 = nl12;
                                                    continue;
                                                } else {
                                                    u32 v163 = At<u32>((void*)m34, 0x84);
                                                    u32 t153 = (u32)(v55 + 0x1u);
                                                    u32 m231;
                                                    u32 m228;
                                                    u64 m229;
                                                    if (t153 > v163) {
                                                        u64 t154 = (u64)(s32)v163;
                                                        u64 t155 = (u64)(t154 + 0x1ull);
                                                        u64 m225;
                                                        if (((u64)(t154 + 0x1ull) < t154)) {
                                                            if (v55 == 0) {  // warm 1
                                                                if (v54 != 0) {  // warm 1
                                                                    u64 v164 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v165 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t156 = (u64)(v54 - v165);  // warm 1
                                                                    u64 t157 = (u64)(t156 >> 17);  // warm 1
                                                                    u64 t158 = (u64)(t157 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t159 = (u64)((u8*)v164) + t158;  // warm 1
                                                                    u64 v166 = At<u64>((void*)t159, 0x0);  // warm 1
                                                                    u64 v167 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t160 = (u64)((v166 == 0x0ull) ? v167 : v166);  // warm 1
                                                                    if (!(t160 == 0)) {  // warm 1
                                                                        u64 v168 = At<u64>((void*)t160, 0x0);  // warm 1
                                                                        u64 v169 = At<u64>((void*)v168, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v169)(t160, v54);  // warm 1
                                                                    }
                                                                }
                                                            } else {
                                                                u64 t161 = (u64)(t54 << 2);  // warm 1
                                                                u64 l23 = v54;  // warm 1
                                                                u64 l24 = t161;  // warm 1
                                                                u64 l25 = 0x0;  // warm 1
                                                                for (;;) {  // warm 1
                                                                    u32 v170 = At<u32>((void*)l23, 0x0);  // warm 1
                                                                    u64 t162 = (u64)(l24 - 0x4ull);  // warm 1
                                                                    At<u32>((void*)l25, 0x0) = v170;  // warm 1
                                                                    if (l24 != 0x4ull) {  // warm 1
                                                                        u64 nl23 = (u64)((u64)l23 + 0x4);  // warm 1
                                                                        u64 nl24 = t162;  // warm 1
                                                                        u64 nl25 = (u64)((u64)l25 + 0x4);  // warm 1
                                                                        l23 = nl23;  // warm 1
                                                                        l24 = nl24;  // warm 1
                                                                        l25 = nl25;  // warm 1
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v171 = At<u64>((void*)m34, 0x88);  // warm 1
                                                                if (!(v171 == 0)) {  // warm 1
                                                                    u64 v172 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v173 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t163 = (u64)(v171 - v173);  // warm 1
                                                                    u64 t164 = (u64)(t163 >> 17);  // warm 1
                                                                    u64 t165 = (u64)(t164 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t166 = (u64)((u8*)v172) + t165;  // warm 1
                                                                    u64 v174 = At<u64>((void*)t166, 0x0);  // warm 1
                                                                    u64 v175 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t167 = (u64)((v174 == 0x0ull) ? v175 : v174);  // warm 1
                                                                    if (!(t167 == 0)) {  // warm 1
                                                                        u64 v176 = At<u64>((void*)t167, 0x0);  // warm 1
                                                                        u64 v177 = At<u64>((void*)v176, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v177)(t167, v171);  // warm 1
                                                                    }
                                                                }
                                                            }
                                                            m225 = 0x0;  // warm 1
                                                        } else {
                                                            u64 t168 = (u64)(t155 << 2);
                                                            u64 r28 = Fn_AllocTagged(t168, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                            u32 v178 = At<u32>((void*)m34, 0x80);
                                                            u64 t169 = (u64)(s32)v178;
                                                            u64 v179 = At<u64>((void*)m34, 0x88);
                                                            if (v178 != 0) {
                                                                u64 t170 = (u64)(t169 << 2);  // warm 1
                                                                u64 l26 = v179;  // warm 1
                                                                u64 l27 = t170;  // warm 1
                                                                u64 l28 = r28;  // warm 1
                                                                for (;;) {  // warm 1
                                                                    u32 v180 = At<u32>((void*)l26, 0x0);  // warm 1
                                                                    u64 t171 = (u64)(l27 - 0x4ull);  // warm 1
                                                                    At<u32>((void*)l28, 0x0) = v180;  // warm 1
                                                                    if (l27 != 0x4ull) {  // warm 1
                                                                        u64 nl26 = (u64)((u64)l26 + 0x4);  // warm 1
                                                                        u64 nl27 = t171;  // warm 1
                                                                        u64 nl28 = (u64)((u64)l28 + 0x4);  // warm 1
                                                                        l26 = nl26;  // warm 1
                                                                        l27 = nl27;  // warm 1
                                                                        l28 = nl28;  // warm 1
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v181 = At<u64>((void*)m34, 0x88);  // warm 1
                                                                if (!(v181 == 0)) {  // warm 1
                                                                    u64 v182 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v183 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t172 = (u64)(v181 - v183);  // warm 1
                                                                    u64 t173 = (u64)(t172 >> 17);  // warm 1
                                                                    u64 t174 = (u64)(t173 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t175 = (u64)((u8*)v182) + t174;  // warm 1
                                                                    u64 v184 = At<u64>((void*)t175, 0x0);  // warm 1
                                                                    u64 v185 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t176 = (u64)((v184 == 0x0ull) ? v185 : v184);  // warm 1
                                                                    if (!(t176 == 0)) {  // warm 1
                                                                        u64 v186 = At<u64>((void*)t176, 0x0);  // warm 1
                                                                        u64 v187 = At<u64>((void*)v186, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v187)(t176, v181);  // warm 1
                                                                    }
                                                                }
                                                            } else {
                                                                if (v179 != 0) {
                                                                    u64 v188 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v189 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t177 = (u64)(v179 - v189);  // warm 1
                                                                    u64 t178 = (u64)(t177 >> 17);  // warm 1
                                                                    u64 t179 = (u64)(t178 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t180 = (u64)((u8*)v188) + t179;  // warm 1
                                                                    u64 v190 = At<u64>((void*)t180, 0x0);  // warm 1
                                                                    u64 v191 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t181 = (u64)((v190 == 0x0ull) ? v191 : v190);  // warm 1
                                                                    if (!(t181 == 0)) {  // warm 1
                                                                        u64 v192 = At<u64>((void*)t181, 0x0);  // warm 1
                                                                        u64 v193 = At<u64>((void*)v192, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v193)(t181, v179);  // warm 1
                                                                    }
                                                                }
                                                            }
                                                            m225 = r28;
                                                        }
                                                        u32 v194 = At<u32>((void*)m34, 0x80);
                                                        At<u64>((void*)m34, 0x88) = m225;
                                                        At<u32>((void*)m34, 0x84) = (u32)t155;
                                                        m231 = v194;
                                                        m228 = (u32)t155;
                                                        m229 = m225;
                                                    } else {
                                                        m231 = v55;
                                                        m228 = v163;
                                                        m229 = v54;
                                                    }
                                                    u32 m252;
                                                    u64 m250;
                                                    if ((s32)m231 >= (s32)m228) {
                                                        u32 t182 = (u32)(m228 << 1);  // warm 1
                                                        u32 t183 = (u32)((m228 == 0x0u) ? 0x4u : t182);  // warm 1
                                                        u32 m247;  // warm 1
                                                        u64 m246;  // warm 1
                                                        if (m228 >= t183) {  // warm 1
                                                            m247 = m231;  // warm 1
                                                            m246 = m229;  // warm 1
                                                        } else {
                                                            u64 t184 = (u64)((u64)((s64)(u64)((u64)t183 << 32) >> 32) << 2);  // warm 1
                                                            u64 r31 = Fn_AllocTagged(t184, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);  // warm 1
                                                            u64 v195 = At<u64>((void*)m34, 0x88);  // warm 1
                                                            u64 v196 = (u64)(s32)At<u32>((void*)m34, 0x80);  // warm 1
                                                            if ((u32)v196 != 0) {  // warm 1
                                                                u64 t185 = (u64)(v196 << 2);  // warm 1
                                                                u64 l29 = v195;  // warm 1
                                                                u64 l30 = t185;  // warm 1
                                                                u64 l31 = r31;  // warm 1
                                                                for (;;) {  // warm 1
                                                                    u32 v197 = At<u32>((void*)l29, 0x0);  // warm 1
                                                                    u64 t186 = (u64)(l30 - 0x4ull);  // warm 1
                                                                    At<u32>((void*)l31, 0x0) = v197;  // warm 1
                                                                    if (l30 != 0x4ull) {  // warm 1
                                                                        u64 nl29 = (u64)((u64)l29 + 0x4);  // warm 1
                                                                        u64 nl30 = t186;  // warm 1
                                                                        u64 nl31 = (u64)((u64)l31 + 0x4);  // warm 1
                                                                        l29 = nl29;  // warm 1
                                                                        l30 = nl30;  // warm 1
                                                                        l31 = nl31;  // warm 1
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v198 = At<u64>((void*)m34, 0x88);  // warm 1
                                                                if (!(v198 == 0)) {  // warm 1
                                                                    u64 v199 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v200 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t187 = (u64)(v198 - v200);  // warm 1
                                                                    u64 t188 = (u64)(t187 >> 17);  // warm 1
                                                                    u64 t189 = (u64)(t188 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t190 = (u64)((u8*)v199) + t189;  // warm 1
                                                                    u64 v201 = At<u64>((void*)t190, 0x0);  // warm 1
                                                                    u64 v202 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t191 = (u64)((v201 == 0x0ull) ? v202 : v201);  // warm 1
                                                                    if (!(t191 == 0)) {  // warm 1
                                                                        u64 v203 = At<u64>((void*)t191, 0x0);  // warm 1
                                                                        u64 v204 = At<u64>((void*)v203, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v204)(t191, v198);  // warm 1
                                                                    }
                                                                }
                                                            } else {
                                                                if (v195 != 0) {  // warm 1
                                                                    u64 v205 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v206 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t192 = (u64)(v195 - v206);  // warm 1
                                                                    u64 t193 = (u64)(t192 >> 17);  // warm 1
                                                                    u64 t194 = (u64)(t193 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t195 = (u64)((u8*)v205) + t194;  // warm 1
                                                                    u64 v207 = At<u64>((void*)t195, 0x0);  // warm 1
                                                                    u64 v208 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t196 = (u64)((v207 == 0x0ull) ? v208 : v207);  // warm 1
                                                                    if (!(t196 == 0)) {  // warm 1
                                                                        u64 v209 = At<u64>((void*)t196, 0x0);  // warm 1
                                                                        u64 v210 = At<u64>((void*)v209, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v210)(t196, v195);  // warm 1
                                                                    }
                                                                }
                                                            }
                                                            u32 v211 = At<u32>((void*)m34, 0x80);  // warm 1
                                                            At<u64>((void*)m34, 0x88) = r31;  // warm 1
                                                            At<u32>((void*)m34, 0x84) = t183;  // warm 1
                                                            m247 = v211;  // warm 1
                                                            m246 = r31;  // warm 1
                                                        }
                                                        m252 = m247;  // warm 1
                                                        m250 = m246;  // warm 1
                                                    } else {
                                                        m252 = m231;
                                                        m250 = m229;
                                                    }
                                                    u32 t197 = (u32)(m252 + 0x1u);
                                                    At<u32>((void*)m34, 0x80) = t197;
                                                    u64 t198 = (u64)((u8*)m250) + ((u64)(s32)m252 << 2);
                                                    At<u32>((void*)t198, 0x0) = (u32)a1;
                                                    u32 v212 = (u32)At<u16>((void*)r3, 0x18);
                                                    if ((u64)v212 == 0) {
                                                        break;
                                                    } else {
                                                        u64 t199 = (u64)(r3 + (u64)v212);
                                                        u64 v213 = At<u64>((void*)t199, 0x38);
                                                        if (v213 == 0) {
                                                            break;
                                                        } else {
                                                            u32 v214 = (u32)At<u16>((void*)v213, 0xC);
                                                            if (((v214 >> 3) & 1) == 0) {
                                                                break;
                                                            } else {
                                                                u64 r34 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                                                At<u64>((void*)r34, 0x10) = 0x0;
                                                                At<void*>((void*)r34, 0x0) = G_7100C269E8;
                                                                At<void*>((void*)r34, 0x8) = m34;
                                                                u64 v215 = At<u64>((void*)t199, 0x60);
                                                                At<u64>((void*)r34, 0x10) = v215;
                                                                At<u64>((void*)t199, 0x60) = r34;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    u64 v216 = At<u64>((void*)m34, 0x98);
                                    u32 v217 = At<u32>((void*)m34, 0x90);
                                    u64 t200 = (u64)(s32)v217;
                                    if (v217 == 0) {
                                        u64 t201 = (u64)(v216 + ((u64)(s32)v217 << 2));
                                        if (!(v216 != t201)) {
                                            u32 v218 = At<u32>((void*)m34, 0x94);
                                            u32 t202 = (u32)(v217 + 0x1u);
                                            u32 m297;
                                            u32 m294;
                                            u64 m295;
                                            if (t202 > v218) {
                                                u64 t203 = (u64)(s32)v218;
                                                u64 t204 = (u64)(t203 + 0x1ull);
                                                u64 m291;
                                                if (((u64)(t203 + 0x1ull) < t203)) {
                                                    if (v217 == 0) {  // warm 1
                                                        if (v216 != 0) {  // warm 1
                                                            u64 v219 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                            u64 v220 = At<u64>(G_710182C348, 0);  // warm 1
                                                            u64 t205 = (u64)(v216 - v220);  // warm 1
                                                            u64 t206 = (u64)(t205 >> 17);  // warm 1
                                                            u64 t207 = (u64)(t206 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                            u64 t208 = (u64)((u8*)v219) + t207;  // warm 1
                                                            u64 v221 = At<u64>((void*)t208, 0x0);  // warm 1
                                                            u64 v222 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                            u64 t209 = (u64)((v221 == 0x0ull) ? v222 : v221);  // warm 1
                                                            if (!(t209 == 0)) {  // warm 1
                                                                u64 v223 = At<u64>((void*)t209, 0x0);  // warm 1
                                                                u64 v224 = At<u64>((void*)v223, 0x30);  // warm 1
                                                                ((void (*)(u64, u64))v224)(t209, v216);  // warm 1
                                                            }
                                                        }
                                                    } else {
                                                        u64 t210 = (u64)(t200 << 2);  // warm 1
                                                        u64 l32 = v216;  // warm 1
                                                        u64 l33 = t210;  // warm 1
                                                        u64 l34 = 0x0;  // warm 1
                                                        for (;;) {  // warm 1
                                                            u32 v225 = At<u32>((void*)l32, 0x0);  // warm 1
                                                            u64 t211 = (u64)(l33 - 0x4ull);  // warm 1
                                                            At<u32>((void*)l34, 0x0) = v225;  // warm 1
                                                            if (l33 != 0x4ull) {  // warm 1
                                                                u64 nl32 = (u64)((u64)l32 + 0x4);  // warm 1
                                                                u64 nl33 = t211;  // warm 1
                                                                u64 nl34 = (u64)((u64)l34 + 0x4);  // warm 1
                                                                l32 = nl32;  // warm 1
                                                                l33 = nl33;  // warm 1
                                                                l34 = nl34;  // warm 1
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u64 v226 = At<u64>((void*)m34, 0x98);  // warm 1
                                                        if (!(v226 == 0)) {  // warm 1
                                                            u64 v227 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                            u64 v228 = At<u64>(G_710182C348, 0);  // warm 1
                                                            u64 t212 = (u64)(v226 - v228);  // warm 1
                                                            u64 t213 = (u64)(t212 >> 17);  // warm 1
                                                            u64 t214 = (u64)(t213 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                            u64 t215 = (u64)((u8*)v227) + t214;  // warm 1
                                                            u64 v229 = At<u64>((void*)t215, 0x0);  // warm 1
                                                            u64 v230 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                            u64 t216 = (u64)((v229 == 0x0ull) ? v230 : v229);  // warm 1
                                                            if (!(t216 == 0)) {  // warm 1
                                                                u64 v231 = At<u64>((void*)t216, 0x0);  // warm 1
                                                                u64 v232 = At<u64>((void*)v231, 0x30);  // warm 1
                                                                ((void (*)(u64, u64))v232)(t216, v226);  // warm 1
                                                            }
                                                        }
                                                    }
                                                    m291 = 0x0;  // warm 1
                                                } else {
                                                    u64 t217 = (u64)(t204 << 2);
                                                    u64 r37 = Fn_AllocTagged(t217, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                    u32 v233 = At<u32>((void*)m34, 0x90);
                                                    u64 t218 = (u64)(s32)v233;
                                                    u64 v234 = At<u64>((void*)m34, 0x98);
                                                    if (v233 != 0) {
                                                        u64 t219 = (u64)(t218 << 2);  // warm 1
                                                        u64 l35 = v234;  // warm 1
                                                        u64 l36 = t219;  // warm 1
                                                        u64 l37 = r37;  // warm 1
                                                        for (;;) {  // warm 1
                                                            u32 v235 = At<u32>((void*)l35, 0x0);  // warm 1
                                                            u64 t220 = (u64)(l36 - 0x4ull);  // warm 1
                                                            At<u32>((void*)l37, 0x0) = v235;  // warm 1
                                                            if (l36 != 0x4ull) {  // warm 1
                                                                u64 nl35 = (u64)((u64)l35 + 0x4);  // warm 1
                                                                u64 nl36 = t220;  // warm 1
                                                                u64 nl37 = (u64)((u64)l37 + 0x4);  // warm 1
                                                                l35 = nl35;  // warm 1
                                                                l36 = nl36;  // warm 1
                                                                l37 = nl37;  // warm 1
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u64 v236 = At<u64>((void*)m34, 0x98);  // warm 1
                                                        if (!(v236 == 0)) {  // warm 1
                                                            u64 v237 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                            u64 v238 = At<u64>(G_710182C348, 0);  // warm 1
                                                            u64 t221 = (u64)(v236 - v238);  // warm 1
                                                            u64 t222 = (u64)(t221 >> 17);  // warm 1
                                                            u64 t223 = (u64)(t222 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                            u64 t224 = (u64)((u8*)v237) + t223;  // warm 1
                                                            u64 v239 = At<u64>((void*)t224, 0x0);  // warm 1
                                                            u64 v240 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                            u64 t225 = (u64)((v239 == 0x0ull) ? v240 : v239);  // warm 1
                                                            if (!(t225 == 0)) {  // warm 1
                                                                u64 v241 = At<u64>((void*)t225, 0x0);  // warm 1
                                                                u64 v242 = At<u64>((void*)v241, 0x30);  // warm 1
                                                                ((void (*)(u64, u64))v242)(t225, v236);  // warm 1
                                                            }
                                                        }
                                                    } else {
                                                        if (v234 != 0) {
                                                            u64 v243 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                            u64 v244 = At<u64>(G_710182C348, 0);  // warm 1
                                                            u64 t226 = (u64)(v234 - v244);  // warm 1
                                                            u64 t227 = (u64)(t226 >> 17);  // warm 1
                                                            u64 t228 = (u64)(t227 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                            u64 t229 = (u64)((u8*)v243) + t228;  // warm 1
                                                            u64 v245 = At<u64>((void*)t229, 0x0);  // warm 1
                                                            u64 v246 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                            u64 t230 = (u64)((v245 == 0x0ull) ? v246 : v245);  // warm 1
                                                            if (!(t230 == 0)) {  // warm 1
                                                                u64 v247 = At<u64>((void*)t230, 0x0);  // warm 1
                                                                u64 v248 = At<u64>((void*)v247, 0x30);  // warm 1
                                                                ((void (*)(u64, u64))v248)(t230, v234);  // warm 1
                                                            }
                                                        }
                                                    }
                                                    m291 = r37;
                                                }
                                                u32 v249 = At<u32>((void*)m34, 0x90);
                                                At<u64>((void*)m34, 0x98) = m291;
                                                At<u32>((void*)m34, 0x94) = (u32)t204;
                                                m297 = v249;
                                                m294 = (u32)t204;
                                                m295 = m291;
                                            } else {
                                                m297 = v217;
                                                m294 = v218;
                                                m295 = v216;
                                            }
                                            u32 m318;
                                            u64 m316;
                                            if ((s32)m297 >= (s32)m294) {
                                                u32 t231 = (u32)(m294 << 1);  // warm 1
                                                u32 t232 = (u32)((m294 == 0x0u) ? 0x4u : t231);  // warm 1
                                                u32 m313;  // warm 1
                                                u64 m312;  // warm 1
                                                if (m294 >= t232) {  // warm 1
                                                    m313 = m297;  // warm 1
                                                    m312 = m295;  // warm 1
                                                } else {
                                                    u64 t233 = (u64)((u64)((s64)(u64)((u64)t232 << 32) >> 32) << 2);  // warm 1
                                                    u64 r40 = Fn_AllocTagged(t233, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);  // warm 1
                                                    u64 v250 = At<u64>((void*)m34, 0x98);  // warm 1
                                                    u64 v251 = (u64)(s32)At<u32>((void*)m34, 0x90);  // warm 1
                                                    if ((u32)v251 != 0) {  // warm 1
                                                        u64 t234 = (u64)(v251 << 2);  // warm 1
                                                        u64 l38 = v250;  // warm 1
                                                        u64 l39 = t234;  // warm 1
                                                        u64 l40 = r40;  // warm 1
                                                        for (;;) {  // warm 1
                                                            u32 v252 = At<u32>((void*)l38, 0x0);  // warm 1
                                                            u64 t235 = (u64)(l39 - 0x4ull);  // warm 1
                                                            At<u32>((void*)l40, 0x0) = v252;  // warm 1
                                                            if (l39 != 0x4ull) {  // warm 1
                                                                u64 nl38 = (u64)((u64)l38 + 0x4);  // warm 1
                                                                u64 nl39 = t235;  // warm 1
                                                                u64 nl40 = (u64)((u64)l40 + 0x4);  // warm 1
                                                                l38 = nl38;  // warm 1
                                                                l39 = nl39;  // warm 1
                                                                l40 = nl40;  // warm 1
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u64 v253 = At<u64>((void*)m34, 0x98);  // warm 1
                                                        if (!(v253 == 0)) {  // warm 1
                                                            u64 v254 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                            u64 v255 = At<u64>(G_710182C348, 0);  // warm 1
                                                            u64 t236 = (u64)(v253 - v255);  // warm 1
                                                            u64 t237 = (u64)(t236 >> 17);  // warm 1
                                                            u64 t238 = (u64)(t237 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                            u64 t239 = (u64)((u8*)v254) + t238;  // warm 1
                                                            u64 v256 = At<u64>((void*)t239, 0x0);  // warm 1
                                                            u64 v257 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                            u64 t240 = (u64)((v256 == 0x0ull) ? v257 : v256);  // warm 1
                                                            if (!(t240 == 0)) {  // warm 1
                                                                u64 v258 = At<u64>((void*)t240, 0x0);  // warm 1
                                                                u64 v259 = At<u64>((void*)v258, 0x30);  // warm 1
                                                                ((void (*)(u64, u64))v259)(t240, v253);  // warm 1
                                                            }
                                                        }
                                                    } else {
                                                        if (v250 != 0) {  // warm 1
                                                            u64 v260 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                            u64 v261 = At<u64>(G_710182C348, 0);  // warm 1
                                                            u64 t241 = (u64)(v250 - v261);  // warm 1
                                                            u64 t242 = (u64)(t241 >> 17);  // warm 1
                                                            u64 t243 = (u64)(t242 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                            u64 t244 = (u64)((u8*)v260) + t243;  // warm 1
                                                            u64 v262 = At<u64>((void*)t244, 0x0);  // warm 1
                                                            u64 v263 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                            u64 t245 = (u64)((v262 == 0x0ull) ? v263 : v262);  // warm 1
                                                            if (!(t245 == 0)) {  // warm 1
                                                                u64 v264 = At<u64>((void*)t245, 0x0);  // warm 1
                                                                u64 v265 = At<u64>((void*)v264, 0x30);  // warm 1
                                                                ((void (*)(u64, u64))v265)(t245, v250);  // warm 1
                                                            }
                                                        }
                                                    }
                                                    u32 v266 = At<u32>((void*)m34, 0x90);  // warm 1
                                                    At<u64>((void*)m34, 0x98) = r40;  // warm 1
                                                    At<u32>((void*)m34, 0x94) = t232;  // warm 1
                                                    m313 = v266;  // warm 1
                                                    m312 = r40;  // warm 1
                                                }
                                                m318 = m313;  // warm 1
                                                m316 = m312;  // warm 1
                                            } else {
                                                m318 = m297;
                                                m316 = m295;
                                            }
                                            u32 t246 = (u32)(m318 + 0x1u);
                                            At<u32>((void*)m34, 0x90) = t246;
                                            u64 t247 = (u64)((u8*)m316) + ((u64)(s32)m318 << 2);
                                            At<u32>((void*)t247, 0x0) = (u32)a1;
                                        }
                                    } else {
                                        u64 t248 = (u64)(t200 << 2);
                                        u64 l41 = v216;
                                        u64 l42 = t248;
                                        for (;;) {
                                            u32 v267 = At<u32>((void*)l41, 0x0);
                                            if (v267 == (u32)a1) {
                                                u64 t249 = (u64)(v216 + ((u64)(s32)v217 << 2));
                                                if (l41 != t249) {
                                                    break;
                                                } else {
                                                    u32 v268 = At<u32>((void*)m34, 0x94);
                                                    u32 t250 = (u32)(v217 + 0x1u);
                                                    u32 m357;
                                                    u32 m354;
                                                    u64 m355;
                                                    if (t250 > v268) {
                                                        u64 t251 = (u64)(s32)v268;
                                                        u64 t252 = (u64)(t251 + 0x1ull);
                                                        u64 m351;
                                                        if (((u64)(t251 + 0x1ull) < t251)) {
                                                            if (v217 == 0) {  // warm 1
                                                                if (v216 != 0) {  // warm 1
                                                                    u64 v269 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v270 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t253 = (u64)(v216 - v270);  // warm 1
                                                                    u64 t254 = (u64)(t253 >> 17);  // warm 1
                                                                    u64 t255 = (u64)(t254 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t256 = (u64)((u8*)v269) + t255;  // warm 1
                                                                    u64 v271 = At<u64>((void*)t256, 0x0);  // warm 1
                                                                    u64 v272 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t257 = (u64)((v271 == 0x0ull) ? v272 : v271);  // warm 1
                                                                    if (!(t257 == 0)) {  // warm 1
                                                                        u64 v273 = At<u64>((void*)t257, 0x0);  // warm 1
                                                                        u64 v274 = At<u64>((void*)v273, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v274)(t257, v216);  // warm 1
                                                                    }
                                                                }
                                                            } else {
                                                                u64 t258 = (u64)(t200 << 2);  // warm 1
                                                                u64 l43 = v216;  // warm 1
                                                                u64 l44 = t258;  // warm 1
                                                                u64 l45 = 0x0;  // warm 1
                                                                for (;;) {  // warm 1
                                                                    u32 v275 = At<u32>((void*)l43, 0x0);  // warm 1
                                                                    u64 t259 = (u64)(l44 - 0x4ull);  // warm 1
                                                                    At<u32>((void*)l45, 0x0) = v275;  // warm 1
                                                                    if (l44 != 0x4ull) {  // warm 1
                                                                        u64 nl43 = (u64)((u64)l43 + 0x4);  // warm 1
                                                                        u64 nl44 = t259;  // warm 1
                                                                        u64 nl45 = (u64)((u64)l45 + 0x4);  // warm 1
                                                                        l43 = nl43;  // warm 1
                                                                        l44 = nl44;  // warm 1
                                                                        l45 = nl45;  // warm 1
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v276 = At<u64>((void*)m34, 0x98);  // warm 1
                                                                if (!(v276 == 0)) {  // warm 1
                                                                    u64 v277 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v278 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t260 = (u64)(v276 - v278);  // warm 1
                                                                    u64 t261 = (u64)(t260 >> 17);  // warm 1
                                                                    u64 t262 = (u64)(t261 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t263 = (u64)((u8*)v277) + t262;  // warm 1
                                                                    u64 v279 = At<u64>((void*)t263, 0x0);  // warm 1
                                                                    u64 v280 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t264 = (u64)((v279 == 0x0ull) ? v280 : v279);  // warm 1
                                                                    if (!(t264 == 0)) {  // warm 1
                                                                        u64 v281 = At<u64>((void*)t264, 0x0);  // warm 1
                                                                        u64 v282 = At<u64>((void*)v281, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v282)(t264, v276);  // warm 1
                                                                    }
                                                                }
                                                            }
                                                            m351 = 0x0;  // warm 1
                                                        } else {
                                                            u64 t265 = (u64)(t252 << 2);
                                                            u64 r45 = Fn_AllocTagged(t265, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                            u32 v283 = At<u32>((void*)m34, 0x90);
                                                            u64 t266 = (u64)(s32)v283;
                                                            u64 v284 = At<u64>((void*)m34, 0x98);
                                                            if (v283 != 0) {
                                                                u64 t267 = (u64)(t266 << 2);  // warm 1
                                                                u64 l46 = v284;  // warm 1
                                                                u64 l47 = t267;  // warm 1
                                                                u64 l48 = r45;  // warm 1
                                                                for (;;) {  // warm 1
                                                                    u32 v285 = At<u32>((void*)l46, 0x0);  // warm 1
                                                                    u64 t268 = (u64)(l47 - 0x4ull);  // warm 1
                                                                    At<u32>((void*)l48, 0x0) = v285;  // warm 1
                                                                    if (l47 != 0x4ull) {  // warm 1
                                                                        u64 nl46 = (u64)((u64)l46 + 0x4);  // warm 1
                                                                        u64 nl47 = t268;  // warm 1
                                                                        u64 nl48 = (u64)((u64)l48 + 0x4);  // warm 1
                                                                        l46 = nl46;  // warm 1
                                                                        l47 = nl47;  // warm 1
                                                                        l48 = nl48;  // warm 1
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v286 = At<u64>((void*)m34, 0x98);  // warm 1
                                                                if (!(v286 == 0)) {  // warm 1
                                                                    u64 v287 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v288 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t269 = (u64)(v286 - v288);  // warm 1
                                                                    u64 t270 = (u64)(t269 >> 17);  // warm 1
                                                                    u64 t271 = (u64)(t270 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t272 = (u64)((u8*)v287) + t271;  // warm 1
                                                                    u64 v289 = At<u64>((void*)t272, 0x0);  // warm 1
                                                                    u64 v290 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t273 = (u64)((v289 == 0x0ull) ? v290 : v289);  // warm 1
                                                                    if (!(t273 == 0)) {  // warm 1
                                                                        u64 v291 = At<u64>((void*)t273, 0x0);  // warm 1
                                                                        u64 v292 = At<u64>((void*)v291, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v292)(t273, v286);  // warm 1
                                                                    }
                                                                }
                                                            } else {
                                                                if (v284 != 0) {
                                                                    u64 v293 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v294 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t274 = (u64)(v284 - v294);  // warm 1
                                                                    u64 t275 = (u64)(t274 >> 17);  // warm 1
                                                                    u64 t276 = (u64)(t275 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t277 = (u64)((u8*)v293) + t276;  // warm 1
                                                                    u64 v295 = At<u64>((void*)t277, 0x0);  // warm 1
                                                                    u64 v296 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t278 = (u64)((v295 == 0x0ull) ? v296 : v295);  // warm 1
                                                                    if (!(t278 == 0)) {  // warm 1
                                                                        u64 v297 = At<u64>((void*)t278, 0x0);  // warm 1
                                                                        u64 v298 = At<u64>((void*)v297, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v298)(t278, v284);  // warm 1
                                                                    }
                                                                }
                                                            }
                                                            m351 = r45;
                                                        }
                                                        u32 v299 = At<u32>((void*)m34, 0x90);
                                                        At<u64>((void*)m34, 0x98) = m351;
                                                        At<u32>((void*)m34, 0x94) = (u32)t252;
                                                        m357 = v299;
                                                        m354 = (u32)t252;
                                                        m355 = m351;
                                                    } else {
                                                        m357 = v217;
                                                        m354 = v268;
                                                        m355 = v216;
                                                    }
                                                    u32 m378;
                                                    u64 m376;
                                                    if ((s32)m357 >= (s32)m354) {
                                                        u32 t279 = (u32)(m354 << 1);  // warm 1
                                                        u32 t280 = (u32)((m354 == 0x0u) ? 0x4u : t279);  // warm 1
                                                        u32 m373;  // warm 1
                                                        u64 m372;  // warm 1
                                                        if (m354 >= t280) {  // warm 1
                                                            m373 = m357;  // warm 1
                                                            m372 = m355;  // warm 1
                                                        } else {
                                                            u64 t281 = (u64)((u64)((s64)(u64)((u64)t280 << 32) >> 32) << 2);  // warm 1
                                                            u64 r48 = Fn_AllocTagged(t281, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);  // warm 1
                                                            u64 v300 = At<u64>((void*)m34, 0x98);  // warm 1
                                                            u64 v301 = (u64)(s32)At<u32>((void*)m34, 0x90);  // warm 1
                                                            if ((u32)v301 != 0) {  // warm 1
                                                                u64 t282 = (u64)(v301 << 2);  // warm 1
                                                                u64 l49 = v300;  // warm 1
                                                                u64 l50 = t282;  // warm 1
                                                                u64 l51 = r48;  // warm 1
                                                                for (;;) {  // warm 1
                                                                    u32 v302 = At<u32>((void*)l49, 0x0);  // warm 1
                                                                    u64 t283 = (u64)(l50 - 0x4ull);  // warm 1
                                                                    At<u32>((void*)l51, 0x0) = v302;  // warm 1
                                                                    if (l50 != 0x4ull) {  // warm 1
                                                                        u64 nl49 = (u64)((u64)l49 + 0x4);  // warm 1
                                                                        u64 nl50 = t283;  // warm 1
                                                                        u64 nl51 = (u64)((u64)l51 + 0x4);  // warm 1
                                                                        l49 = nl49;  // warm 1
                                                                        l50 = nl50;  // warm 1
                                                                        l51 = nl51;  // warm 1
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v303 = At<u64>((void*)m34, 0x98);  // warm 1
                                                                if (!(v303 == 0)) {  // warm 1
                                                                    u64 v304 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v305 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t284 = (u64)(v303 - v305);  // warm 1
                                                                    u64 t285 = (u64)(t284 >> 17);  // warm 1
                                                                    u64 t286 = (u64)(t285 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t287 = (u64)((u8*)v304) + t286;  // warm 1
                                                                    u64 v306 = At<u64>((void*)t287, 0x0);  // warm 1
                                                                    u64 v307 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t288 = (u64)((v306 == 0x0ull) ? v307 : v306);  // warm 1
                                                                    if (!(t288 == 0)) {  // warm 1
                                                                        u64 v308 = At<u64>((void*)t288, 0x0);  // warm 1
                                                                        u64 v309 = At<u64>((void*)v308, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v309)(t288, v303);  // warm 1
                                                                    }
                                                                }
                                                            } else {
                                                                if (v300 != 0) {  // warm 1
                                                                    u64 v310 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v311 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t289 = (u64)(v300 - v311);  // warm 1
                                                                    u64 t290 = (u64)(t289 >> 17);  // warm 1
                                                                    u64 t291 = (u64)(t290 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t292 = (u64)((u8*)v310) + t291;  // warm 1
                                                                    u64 v312 = At<u64>((void*)t292, 0x0);  // warm 1
                                                                    u64 v313 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t293 = (u64)((v312 == 0x0ull) ? v313 : v312);  // warm 1
                                                                    if (!(t293 == 0)) {  // warm 1
                                                                        u64 v314 = At<u64>((void*)t293, 0x0);  // warm 1
                                                                        u64 v315 = At<u64>((void*)v314, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v315)(t293, v300);  // warm 1
                                                                    }
                                                                }
                                                            }
                                                            u32 v316 = At<u32>((void*)m34, 0x90);  // warm 1
                                                            At<u64>((void*)m34, 0x98) = r48;  // warm 1
                                                            At<u32>((void*)m34, 0x94) = t280;  // warm 1
                                                            m373 = v316;  // warm 1
                                                            m372 = r48;  // warm 1
                                                        }
                                                        m378 = m373;  // warm 1
                                                        m376 = m372;  // warm 1
                                                    } else {
                                                        m378 = m357;
                                                        m376 = m355;
                                                    }
                                                    u32 t294 = (u32)(m378 + 0x1u);
                                                    At<u32>((void*)m34, 0x90) = t294;
                                                    u64 t295 = (u64)((u8*)m376) + ((u64)(s32)m378 << 2);
                                                    At<u32>((void*)t295, 0x0) = (u32)a1;
                                                    break;
                                                }
                                            } else {
                                                u64 t296 = (u64)(l42 - 0x4ull);
                                                if (l42 != 0x4ull) {
                                                    u64 nl41 = (u64)((u64)l41 + 0x4);
                                                    u64 nl42 = t296;
                                                    l41 = nl41;
                                                    l42 = nl42;
                                                    continue;
                                                } else {
                                                    u32 v317 = At<u32>((void*)m34, 0x94);
                                                    u32 t297 = (u32)(v217 + 0x1u);
                                                    u32 m411;
                                                    u32 m408;
                                                    u64 m409;
                                                    if (t297 > v317) {
                                                        u64 t298 = (u64)(s32)v317;
                                                        u64 t299 = (u64)(t298 + 0x1ull);
                                                        u64 m405;
                                                        if (((u64)(t298 + 0x1ull) < t298)) {
                                                            if (v217 == 0) {  // warm 1
                                                                if (v216 != 0) {  // warm 1
                                                                    u64 v318 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v319 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t300 = (u64)(v216 - v319);  // warm 1
                                                                    u64 t301 = (u64)(t300 >> 17);  // warm 1
                                                                    u64 t302 = (u64)(t301 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t303 = (u64)((u8*)v318) + t302;  // warm 1
                                                                    u64 v320 = At<u64>((void*)t303, 0x0);  // warm 1
                                                                    u64 v321 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t304 = (u64)((v320 == 0x0ull) ? v321 : v320);  // warm 1
                                                                    if (!(t304 == 0)) {  // warm 1
                                                                        u64 v322 = At<u64>((void*)t304, 0x0);  // warm 1
                                                                        u64 v323 = At<u64>((void*)v322, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v323)(t304, v216);  // warm 1
                                                                    }
                                                                }
                                                            } else {
                                                                u64 t305 = (u64)(t200 << 2);  // warm 1
                                                                u64 l52 = v216;  // warm 1
                                                                u64 l53 = t305;  // warm 1
                                                                u64 l54 = 0x0;  // warm 1
                                                                for (;;) {  // warm 1
                                                                    u32 v324 = At<u32>((void*)l52, 0x0);  // warm 1
                                                                    u64 t306 = (u64)(l53 - 0x4ull);  // warm 1
                                                                    At<u32>((void*)l54, 0x0) = v324;  // warm 1
                                                                    if (l53 != 0x4ull) {  // warm 1
                                                                        u64 nl52 = (u64)((u64)l52 + 0x4);  // warm 1
                                                                        u64 nl53 = t306;  // warm 1
                                                                        u64 nl54 = (u64)((u64)l54 + 0x4);  // warm 1
                                                                        l52 = nl52;  // warm 1
                                                                        l53 = nl53;  // warm 1
                                                                        l54 = nl54;  // warm 1
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v325 = At<u64>((void*)m34, 0x98);  // warm 1
                                                                if (!(v325 == 0)) {  // warm 1
                                                                    u64 v326 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v327 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t307 = (u64)(v325 - v327);  // warm 1
                                                                    u64 t308 = (u64)(t307 >> 17);  // warm 1
                                                                    u64 t309 = (u64)(t308 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t310 = (u64)((u8*)v326) + t309;  // warm 1
                                                                    u64 v328 = At<u64>((void*)t310, 0x0);  // warm 1
                                                                    u64 v329 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t311 = (u64)((v328 == 0x0ull) ? v329 : v328);  // warm 1
                                                                    if (!(t311 == 0)) {  // warm 1
                                                                        u64 v330 = At<u64>((void*)t311, 0x0);  // warm 1
                                                                        u64 v331 = At<u64>((void*)v330, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v331)(t311, v325);  // warm 1
                                                                    }
                                                                }
                                                            }
                                                            m405 = 0x0;  // warm 1
                                                        } else {
                                                            u64 t312 = (u64)(t299 << 2);
                                                            u64 r53 = Fn_AllocTagged(t312, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                            u32 v332 = At<u32>((void*)m34, 0x90);
                                                            u64 t313 = (u64)(s32)v332;
                                                            u64 v333 = At<u64>((void*)m34, 0x98);
                                                            if (v332 != 0) {
                                                                u64 t314 = (u64)(t313 << 2);  // warm 1
                                                                u64 l55 = v333;  // warm 1
                                                                u64 l56 = t314;  // warm 1
                                                                u64 l57 = r53;  // warm 1
                                                                for (;;) {  // warm 1
                                                                    u32 v334 = At<u32>((void*)l55, 0x0);  // warm 1
                                                                    u64 t315 = (u64)(l56 - 0x4ull);  // warm 1
                                                                    At<u32>((void*)l57, 0x0) = v334;  // warm 1
                                                                    if (l56 != 0x4ull) {  // warm 1
                                                                        u64 nl55 = (u64)((u64)l55 + 0x4);  // warm 1
                                                                        u64 nl56 = t315;  // warm 1
                                                                        u64 nl57 = (u64)((u64)l57 + 0x4);  // warm 1
                                                                        l55 = nl55;  // warm 1
                                                                        l56 = nl56;  // warm 1
                                                                        l57 = nl57;  // warm 1
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v335 = At<u64>((void*)m34, 0x98);  // warm 1
                                                                if (!(v335 == 0)) {  // warm 1
                                                                    u64 v336 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v337 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t316 = (u64)(v335 - v337);  // warm 1
                                                                    u64 t317 = (u64)(t316 >> 17);  // warm 1
                                                                    u64 t318 = (u64)(t317 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t319 = (u64)((u8*)v336) + t318;  // warm 1
                                                                    u64 v338 = At<u64>((void*)t319, 0x0);  // warm 1
                                                                    u64 v339 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t320 = (u64)((v338 == 0x0ull) ? v339 : v338);  // warm 1
                                                                    if (!(t320 == 0)) {  // warm 1
                                                                        u64 v340 = At<u64>((void*)t320, 0x0);  // warm 1
                                                                        u64 v341 = At<u64>((void*)v340, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v341)(t320, v335);  // warm 1
                                                                    }
                                                                }
                                                            } else {
                                                                if (v333 != 0) {
                                                                    u64 v342 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v343 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t321 = (u64)(v333 - v343);  // warm 1
                                                                    u64 t322 = (u64)(t321 >> 17);  // warm 1
                                                                    u64 t323 = (u64)(t322 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t324 = (u64)((u8*)v342) + t323;  // warm 1
                                                                    u64 v344 = At<u64>((void*)t324, 0x0);  // warm 1
                                                                    u64 v345 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t325 = (u64)((v344 == 0x0ull) ? v345 : v344);  // warm 1
                                                                    if (!(t325 == 0)) {  // warm 1
                                                                        u64 v346 = At<u64>((void*)t325, 0x0);  // warm 1
                                                                        u64 v347 = At<u64>((void*)v346, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v347)(t325, v333);  // warm 1
                                                                    }
                                                                }
                                                            }
                                                            m405 = r53;
                                                        }
                                                        u32 v348 = At<u32>((void*)m34, 0x90);
                                                        At<u64>((void*)m34, 0x98) = m405;
                                                        At<u32>((void*)m34, 0x94) = (u32)t299;
                                                        m411 = v348;
                                                        m408 = (u32)t299;
                                                        m409 = m405;
                                                    } else {
                                                        m411 = v217;
                                                        m408 = v317;
                                                        m409 = v216;
                                                    }
                                                    u32 m432;
                                                    u64 m430;
                                                    if ((s32)m411 >= (s32)m408) {
                                                        u32 t326 = (u32)(m408 << 1);  // warm 1
                                                        u32 t327 = (u32)((m408 == 0x0u) ? 0x4u : t326);  // warm 1
                                                        u32 m427;  // warm 1
                                                        u64 m426;  // warm 1
                                                        if (m408 >= t327) {  // warm 1
                                                            m427 = m411;  // warm 1
                                                            m426 = m409;  // warm 1
                                                        } else {
                                                            u64 t328 = (u64)((u64)((s64)(u64)((u64)t327 << 32) >> 32) << 2);  // warm 1
                                                            u64 r56 = Fn_AllocTagged(t328, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);  // warm 1
                                                            u64 v349 = At<u64>((void*)m34, 0x98);  // warm 1
                                                            u64 v350 = (u64)(s32)At<u32>((void*)m34, 0x90);  // warm 1
                                                            if ((u32)v350 != 0) {  // warm 1
                                                                u64 t329 = (u64)(v350 << 2);  // warm 1
                                                                u64 l58 = v349;  // warm 1
                                                                u64 l59 = t329;  // warm 1
                                                                u64 l60 = r56;  // warm 1
                                                                for (;;) {  // warm 1
                                                                    u32 v351 = At<u32>((void*)l58, 0x0);  // warm 1
                                                                    u64 t330 = (u64)(l59 - 0x4ull);  // warm 1
                                                                    At<u32>((void*)l60, 0x0) = v351;  // warm 1
                                                                    if (l59 != 0x4ull) {  // warm 1
                                                                        u64 nl58 = (u64)((u64)l58 + 0x4);  // warm 1
                                                                        u64 nl59 = t330;  // warm 1
                                                                        u64 nl60 = (u64)((u64)l60 + 0x4);  // warm 1
                                                                        l58 = nl58;  // warm 1
                                                                        l59 = nl59;  // warm 1
                                                                        l60 = nl60;  // warm 1
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v352 = At<u64>((void*)m34, 0x98);  // warm 1
                                                                if (!(v352 == 0)) {  // warm 1
                                                                    u64 v353 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v354 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t331 = (u64)(v352 - v354);  // warm 1
                                                                    u64 t332 = (u64)(t331 >> 17);  // warm 1
                                                                    u64 t333 = (u64)(t332 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t334 = (u64)((u8*)v353) + t333;  // warm 1
                                                                    u64 v355 = At<u64>((void*)t334, 0x0);  // warm 1
                                                                    u64 v356 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t335 = (u64)((v355 == 0x0ull) ? v356 : v355);  // warm 1
                                                                    if (!(t335 == 0)) {  // warm 1
                                                                        u64 v357 = At<u64>((void*)t335, 0x0);  // warm 1
                                                                        u64 v358 = At<u64>((void*)v357, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v358)(t335, v352);  // warm 1
                                                                    }
                                                                }
                                                            } else {
                                                                if (v349 != 0) {  // warm 1
                                                                    u64 v359 = At<u64>(G_710182C348, 0x10);  // warm 1
                                                                    u64 v360 = At<u64>(G_710182C348, 0);  // warm 1
                                                                    u64 t336 = (u64)(v349 - v360);  // warm 1
                                                                    u64 t337 = (u64)(t336 >> 17);  // warm 1
                                                                    u64 t338 = (u64)(t337 & 0x7FFFFFFFFFF8ull);  // warm 1
                                                                    u64 t339 = (u64)((u8*)v359) + t338;  // warm 1
                                                                    u64 v361 = At<u64>((void*)t339, 0x0);  // warm 1
                                                                    u64 v362 = At<u64>(G_710182C348, 0x20);  // warm 1
                                                                    u64 t340 = (u64)((v361 == 0x0ull) ? v362 : v361);  // warm 1
                                                                    if (!(t340 == 0)) {  // warm 1
                                                                        u64 v363 = At<u64>((void*)t340, 0x0);  // warm 1
                                                                        u64 v364 = At<u64>((void*)v363, 0x30);  // warm 1
                                                                        ((void (*)(u64, u64))v364)(t340, v349);  // warm 1
                                                                    }
                                                                }
                                                            }
                                                            u32 v365 = At<u32>((void*)m34, 0x90);  // warm 1
                                                            At<u64>((void*)m34, 0x98) = r56;  // warm 1
                                                            At<u32>((void*)m34, 0x94) = t327;  // warm 1
                                                            m427 = v365;  // warm 1
                                                            m426 = r56;  // warm 1
                                                        }
                                                        m432 = m427;  // warm 1
                                                        m430 = m426;  // warm 1
                                                    } else {
                                                        m432 = m411;
                                                        m430 = m409;
                                                    }
                                                    u32 t341 = (u32)(m432 + 0x1u);
                                                    At<u32>((void*)m34, 0x90) = t341;
                                                    u64 t342 = (u64)((u8*)m430) + ((u64)(s32)m432 << 2);
                                                    At<u32>((void*)t342, 0x0) = (u32)a1;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    u64 v366 = At<u64>((void*)m34, 0x48);
                                    if (!(v366 == 0)) {
                                        u32 v367 = (u32)At<u8>((void*)m34, 0xA8);
                                        u32 m447;
                                        if (v367 == 0) {
                                            u32 v368 = At<u32>((void*)m34, 0x90);  // warm 1
                                            u32 m445;  // warm 1
                                            if (v368 != 0) {  // warm 1
                                                u32 v369 = (u32)At<u8>((void*)m34, 0x1C);  // warm 1
                                                u32 t343 = (u32)(v369 & 0xF8u);  // warm 1
                                                u32 t344 = (u32)((t343 == 0xD8u) ? 1 : 0);  // warm 1
                                                m445 = t344;  // warm 1
                                            } else {
                                                m445 = 0x0;  // warm 1
                                            }
                                            m447 = m445;  // warm 1
                                        } else {
                                            u32 v370 = (u32)At<u8>((void*)m34, 0x1C);
                                            u32 t345 = (u32)(v370 & 0xF8u);
                                            u32 t346 = (u32)((t345 == 0xD8u) ? 1 : 0);
                                            m447 = t346;
                                        }
                                        u64 v371 = At<u64>((void*)v366, 0x0);
                                        u64 v372 = At<u64>((void*)v371, 0x10);
                                        ((void (*)(u64, void*, u32))v372)(v366, (u8*)m34 + 0x40, (u64)m447);
                                    }
                                    m451 = 0x1;
                                }
                                m456 = m451;
                            }
                            m461 = (u64)m456;
                        }
                        m467 = m461;
                    }
                    m470 = m467;
                }
                m473 = m470;
            }
            m476 = m473;
        }
        m479 = m476;
    }
    return m479;
}
