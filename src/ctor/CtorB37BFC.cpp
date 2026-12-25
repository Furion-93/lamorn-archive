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
extern u8 G_71017BE2D8[] __asm__("g_71017BE2D8");
extern u8 G_71017C3980[] __asm__("g_71017C3980");
extern u8 G_71017C3D70[] __asm__("g_71017C3D70");
extern u8 G_71017C3DA0[] __asm__("g_71017C3DA0");
extern u8 G_71017DE650[] __asm__("g_71017DE650");
extern u8 G_71017DEED8[] __asm__("g_71017DEED8");
extern u8 G_71017DF6C8[] __asm__("g_71017DF6C8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100681EC4(void*) __asm__("Fn_7100681EC4");
void Fn_71007C6730(void*) __asm__("Fn_71007C6730");
u64 Fn_710093DA48(void*) __asm__("Fn_710093DA48");
void Fn_7100B383B0(void*) __asm__("Fn_7100B383B0");
u64 Fn_7100B383C4(void*) __asm__("Fn_7100B383C4");
u64 Fn_7100B383EC(void*) __asm__("Fn_7100B383EC");
u64 Fn_7100B38414(void*) __asm__("Fn_7100B38414");
void Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_IdObj786834_C1Ev(void*) __asm__("_ZN11IdObj786834C1Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjB37BFC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Fn_7100B37BFC(ObjB37BFC* self, u64 a1, u8* a2) __asm__("Fn_7100B37BFC");

// 0x7100B37BFC
void Fn_7100B37BFC(ObjB37BFC* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0xF0];
    u64 v0 = self->mUnk20;
    u32 v1 = self->mUnk18;
    u64 v2 = At<u64>((void*)v0, 0x38);
    At<u32>(frame, 0x58) = v1;
    At<u8>(frame, 0x8C) = 0x1;
    Fn_memcpy((frame + 0x5C), v2, 0x30);
    u64 v3 = At<u64>(a2, 0x0);
    if (!(v3 == 0)) {
        u32 v4 = At<u32>((void*)v3, 0x8);
        if (v4 != 0x61C42463u) {
            if ((s32)v4 > (s32)0x52259707u) {
                if (v4 != 0x52259708u) {
                    if (!(v4 != 0x69A38E81u)) {
                        u64 r1 = Fn_710093DA48(a2);
                        u64 v5 = self->mUnk10;
                        At<void*>(frame, 0x48) = (u8*)v5 + 0x20;
                        At<u64>(frame, 0x50) = 0xA62A133D64A65099;
                        Pair2 p2 = Fn_FindEntry50B01C((frame + 0x48));
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        u64 v6 = At<u64>(frame, 0x48);
                        At<u64>(frame, 0x38) = r2;
                        At<u64>(frame, 0x40) = y2;
                        u64 v7 = At<u64>((void*)v6, 0x18);
                        u64 v8 = (u64)(s32)At<u32>((void*)v6, 0x10);
                        u64 t0 = (u64)(v7 + (v8 << 6));
                        if (!((u8*)t0 == (u8*)y2)) {
                            u64 v9 = At<u64>(G_7101822E08, 0);
                            u64 l0 = y2;
                            for (;;) {
                                u64 v10 = At<u64>((void*)l0, 0x20);
                                u32 v11 = At<u32>((void*)r1, 0xC);
                                u32 v12 = At<u32>((void*)v10, 0x8);
                                if (!(v11 != v12)) {
                                    Fn_IdObj786834_C1Ev((frame + 0x8));
                                    u64 v13 = At<u64>((void*)r1, 0x20);
                                    u64 v14 = At<u64>((void*)r1, 0x28);
                                    At<u64>(frame, 0x10) = v13;
                                    At<u64>(frame, 0x18) = v14;
                                    u32 v15 = At<u32>((void*)r1, 0x30);
                                    At<u32>(frame, 0x20) = v15;
                                    u64 r4 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
                                    At<u32>((void*)r4, 0x8) = 0x1;
                                    At<void*>((void*)r4, 0x0) = G_71017C3980;
                                    At<void*>((void*)r4, 0x10) = G_71017DEED8;
                                    u32 v16 = At<u32>(frame, 0x20);
                                    u64 v17 = At<u64>(frame, 0x10);
                                    u64 v18 = At<u64>(frame, 0x18);
                                    At<void*>(frame, 0x28) = (u8*)r4 + 0x10;
                                    At<u64>(frame, 0x30) = r4;
                                    At<u32>((void*)r4, 0x28) = v16;
                                    At<u64>((void*)r4, 0x18) = v17;
                                    At<u64>((void*)r4, 0x20) = v18;
                                    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    Fn_FireConnection(self, a1, l0, (frame + 0x28), (frame + 0x58));
                                    u64 v19 = At<u64>(frame, 0x30);
                                    u32 m3;
                                    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m3 = t6;
                                    if ((s32)m3 <= (s32)0x0u) {
                                        u64 v20 = At<u64>(frame, 0x30);
                                        u64 v21 = At<u64>((void*)v20, 0x0);
                                        u64 v22 = At<u64>((void*)v21, 0x8);
                                        ((void (*)(u64))v22)(v20);
                                    }
                                    u32 m11;
                                    u32 t10 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m11 = t10;
                                    if ((s32)m11 <= (s32)0x0u) {
                                        u64 v23 = At<u64>((void*)v9, 0x0);  // cold
                                        u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                                        ((void (*)(u64))v24)(v9);  // cold
                                    }
                                }
                                Fn_FilteredIterator_Next((frame + 0x38));
                                u64 v25 = At<u64>(frame, 0x40);
                                if ((u8*)v25 != (u8*)t0) {
                                    l0 = v25;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    u64 r9 = Fn_7100B38414(a2);
                    u64 v26 = self->mUnk10;
                    At<void*>(frame, 0x8) = (u8*)v26 + 0x20;
                    At<u64>(frame, 0x10) = 0xA62A133D87B4D22B;
                    Pair2 p10 = Fn_FindEntry50B01C((frame + 0x8));
                    u64 r10 = p10.x;
                    u64 y10 = p10.y;
                    u64 v27 = At<u64>(frame, 0x8);
                    At<u64>(frame, 0x48) = r10;
                    At<u64>(frame, 0x50) = y10;
                    u64 v28 = At<u64>((void*)v27, 0x18);
                    u64 v29 = (u64)(s32)At<u32>((void*)v27, 0x10);
                    u64 t13 = (u64)(v28 + (v29 << 6));
                    if (!((u8*)t13 == (u8*)y10)) {
                        u64 v30 = At<u64>(G_7101822E08, 0);
                        u64 l1 = y10;
                        for (;;) {
                            u64 v31 = At<u64>((void*)l1, 0x20);
                            u32 v32 = At<u32>((void*)r9, 0xC);
                            u32 v33 = At<u32>((void*)v31, 0x8);
                            if (!(v32 != v33)) {
                                Fn_7100681EC4((frame + 0x38));
                                u32 v34 = At<u32>((void*)r9, 0x20);
                                At<u32>(frame, 0x40) = v34;
                                u64 r12 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                                At<u32>((void*)r12, 0x8) = 0x1;
                                At<void*>((void*)r12, 0x0) = G_71017C3DA0;
                                u32 v35 = At<u32>(frame, 0x40);
                                At<u32>((void*)r12, 0x18) = v35;
                                At<void*>((void*)r12, 0x10) = G_71017DF6C8;
                                At<void*>(frame, 0x28) = (u8*)r12 + 0x10;
                                At<u64>(frame, 0x30) = r12;
                                __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                Fn_FireConnection(self, a1, l1, (frame + 0x28), (frame + 0x58));
                                u64 v36 = At<u64>(frame, 0x30);
                                u32 m43;
                                u32 t19 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m43 = t19;
                                if ((s32)m43 <= (s32)0x0u) {
                                    u64 v37 = At<u64>(frame, 0x30);
                                    u64 v38 = At<u64>((void*)v37, 0x0);
                                    u64 v39 = At<u64>((void*)v38, 0x8);
                                    ((void (*)(u64))v39)(v37);
                                }
                                u32 m51;
                                u32 t23 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m51 = t23;
                                if ((s32)m51 <= (s32)0x0u) {
                                    u64 v40 = At<u64>((void*)v30, 0x0);  // cold
                                    u64 v41 = At<u64>((void*)v40, 0x8);  // cold
                                    ((void (*)(u64))v41)(v30);  // cold
                                }
                            }
                            Fn_FilteredIterator_Next((frame + 0x48));
                            u64 v42 = At<u64>(frame, 0x50);
                            if ((u8*)v42 != (u8*)t13) {
                                l1 = v42;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            } else {
                if (v4 != 0xF67559BDu) {
                    if (!(v4 != 0x3578A67Au)) {
                        u64 r17 = Fn_7100B383C4(a2);
                        u64 v43 = self->mUnk10;
                        At<void*>(frame, 0x8) = (u8*)v43 + 0x20;
                        At<u64>(frame, 0x10) = 0xA62A133D39214E3F;
                        Pair2 p18 = Fn_FindEntry50B01C((frame + 0x8));
                        u64 r18 = p18.x;
                        u64 y18 = p18.y;
                        u64 v44 = At<u64>(frame, 0x8);
                        At<u64>(frame, 0x48) = r18;
                        At<u64>(frame, 0x50) = y18;
                        u64 v45 = At<u64>((void*)v44, 0x18);
                        u64 v46 = (u64)(s32)At<u32>((void*)v44, 0x10);
                        u64 t26 = (u64)(v45 + (v46 << 6));
                        if (!((u8*)t26 == (u8*)y18)) {
                            u64 v47 = At<u64>(G_7101822E08, 0);
                            u64 l2 = y18;
                            for (;;) {
                                u64 v48 = At<u64>((void*)l2, 0x20);
                                u32 v49 = At<u32>((void*)r17, 0xC);
                                u32 v50 = At<u32>((void*)v48, 0x8);
                                if (!(v49 != v50)) {
                                    Fn_7100B383B0((frame + 0x38));
                                    u32 v51 = (u32)At<u8>((void*)r17, 0x20);
                                    At<u8>(frame, 0x40) = (u8)v51;
                                    u64 r20 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                                    At<u32>((void*)r20, 0x8) = 0x1;
                                    At<void*>((void*)r20, 0x0) = G_71017C3D70;
                                    u32 v52 = (u32)At<u8>(frame, 0x40);
                                    At<u8>((void*)r20, 0x18) = (u8)v52;
                                    At<void*>((void*)r20, 0x10) = G_71017DE650;
                                    At<void*>(frame, 0x28) = (u8*)r20 + 0x10;
                                    At<u64>(frame, 0x30) = r20;
                                    __atomic_add_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    Fn_FireConnection(self, a1, l2, (frame + 0x28), (frame + 0x58));
                                    u64 v53 = At<u64>(frame, 0x30);
                                    u32 m83;
                                    u32 t32 = __atomic_sub_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m83 = t32;
                                    if ((s32)m83 <= (s32)0x0u) {
                                        u64 v54 = At<u64>(frame, 0x30);
                                        u64 v55 = At<u64>((void*)v54, 0x0);
                                        u64 v56 = At<u64>((void*)v55, 0x8);
                                        ((void (*)(u64))v56)(v54);
                                    }
                                    u32 m91;
                                    u32 t36 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m91 = t36;
                                    if ((s32)m91 <= (s32)0x0u) {
                                        u64 v57 = At<u64>((void*)v47, 0x0);  // cold
                                        u64 v58 = At<u64>((void*)v57, 0x8);  // cold
                                        ((void (*)(u64))v58)(v47);  // cold
                                    }
                                }
                                Fn_FilteredIterator_Next((frame + 0x48));
                                u64 v59 = At<u64>(frame, 0x50);
                                if ((u8*)v59 != (u8*)t26) {
                                    l2 = v59;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    u64 r25 = Fn_7100B383EC(a2);
                    u64 v60 = self->mUnk10;
                    At<void*>(frame, 0x8) = (u8*)v60 + 0x20;
                    At<u64>(frame, 0x10) = 0xA62A133D7484E032;
                    Pair2 p26 = Fn_FindEntry50B01C((frame + 0x8));
                    u64 r26 = p26.x;
                    u64 y26 = p26.y;
                    u64 v61 = At<u64>(frame, 0x8);
                    At<u64>(frame, 0x48) = r26;
                    At<u64>(frame, 0x50) = y26;
                    u64 v62 = At<u64>((void*)v61, 0x18);
                    u64 v63 = (u64)(s32)At<u32>((void*)v61, 0x10);
                    u64 t39 = (u64)(v62 + (v63 << 6));
                    if (!((u8*)t39 == (u8*)y26)) {
                        u64 v64 = At<u64>(G_7101822E08, 0);
                        u64 l3 = y26;
                        for (;;) {
                            u64 v65 = At<u64>((void*)l3, 0x20);
                            u32 v66 = At<u32>((void*)r25, 0xC);
                            u32 v67 = At<u32>((void*)v65, 0x8);
                            if (!(v66 != v67)) {
                                Fn_71007C6730((frame + 0x38));
                                f32 v68 = At<f32>((void*)r25, 0x20);
                                At<f32>(frame, 0x40) = v68;
                                u64 r28 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                                At<u32>((void*)r28, 0x8) = 0x1;
                                At<void*>((void*)r28, 0x0) = G_71017BE2D8;
                                f32 v69 = At<f32>(frame, 0x40);
                                At<f32>((void*)r28, 0x18) = v69;
                                At<void*>((void*)r28, 0x10) = G_71017E05A8;
                                At<void*>(frame, 0x28) = (u8*)r28 + 0x10;
                                At<u64>(frame, 0x30) = r28;
                                __atomic_add_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                Fn_FireConnection(self, a1, l3, (frame + 0x28), (frame + 0x58));
                                u64 v70 = At<u64>(frame, 0x30);
                                u32 m123;
                                u32 t45 = __atomic_sub_fetch((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m123 = t45;
                                if ((s32)m123 <= (s32)0x0u) {
                                    u64 v71 = At<u64>(frame, 0x30);
                                    u64 v72 = At<u64>((void*)v71, 0x0);
                                    u64 v73 = At<u64>((void*)v72, 0x8);
                                    ((void (*)(u64))v73)(v71);
                                }
                                u32 m131;
                                u32 t49 = __atomic_sub_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m131 = t49;
                                if ((s32)m131 <= (s32)0x0u) {
                                    u64 v74 = At<u64>((void*)v64, 0x0);
                                    u64 v75 = At<u64>((void*)v74, 0x8);
                                    ((void (*)(u64))v75)(v64);
                                }
                            }
                            Fn_FilteredIterator_Next((frame + 0x48));
                            u64 v76 = At<u64>(frame, 0x50);
                            if ((u8*)v76 != (u8*)t39) {
                                l3 = v76;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
        } else {
            u64 v77 = self->mUnk10;
            u64 v78 = At<u64>((void*)v77, 0x38);
            u64 v79 = (u64)(s32)At<u32>((void*)v77, 0x30);
            u64 m172;
            u64 m171;
            if ((u32)v79 == 0) {
                m172 = 0x0;
                m171 = v78;
            } else {
                u64 t52 = (u64)(v78 + (v79 << 6));
                u64 t53 = (u64)(v79 << 6);
                u64 m170;
                u64 l4 = t53;
                u64 l5 = v78;
                for (;;) {
                    u32 v80 = At<u32>((void*)l5, 0x0);
                    if (v80 == 0xCB3D0AB1u) {
                        m170 = l5;
                        break;
                    } else {
                        u64 t54 = (u64)(l4 - 0x40ull);
                        if (l4 != 0x40ull) {
                            u64 nl4 = t54;
                            u64 nl5 = (u64)((u64)l5 + 0x40);
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m170 = t52;
                            break;
                        }
                    }
                }
                m172 = v79;
                m171 = m170;
            }
            u64 t55 = (u64)(v78 + (m172 << 6));
            if (!((u8*)m171 == (u8*)t55)) {
                u64 l6 = m171;
                for (;;) {
                    u64 v81 = At<u64>((void*)l6, 0x20);
                    u32 v82 = At<u32>((void*)v3, 0xC);
                    u32 v83 = At<u32>((void*)v81, 0x8);
                    if (v82 == v83) {
                        At<u64>(frame, 0x8) = 0x0;
                        At<void*>(frame, 0x10) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        Fn_FireConnection(self, a1, l6, (frame + 0x8), (frame + 0x58));
                        u64 v84 = At<u64>(frame, 0x10);
                        u32 m176;
                        u32 t61 = __atomic_sub_fetch((u32*)((u8*)v84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m176 = t61;
                        if (!((s32)m176 > (s32)0x0u)) {
                            u64 v85 = At<u64>(frame, 0x10);
                            u64 v86 = At<u64>((void*)v85, 0x0);
                            u64 v87 = At<u64>((void*)v86, 0x8);
                            ((void (*)(u64))v87)(v85);
                        }
                    }
                    u64 v88 = At<u64>((void*)v77, 0x38);
                    u64 v89 = (u64)(s32)At<u32>((void*)v77, 0x30);
                    u64 t64 = (u64)(v88 + (v89 << 6));
                    u64 m185;
                    if ((u8*)((u64)l6 + 0x40) == (u8*)t64) {
                        m185 = (u64)((u64)l6 + 0x40);
                    } else {
                        u64 m183;
                        u64 l7 = (u64)((u64)l6 + 0x40);
                        for (;;) {
                            u32 v90 = At<u32>((void*)l7, 0x0);
                            if (v90 == 0xCB3D0AB1u) {
                                m183 = l7;
                                break;
                            } else {
                                if ((u8*)((u64)l7 + 0x40) != (u8*)t64) {
                                    l7 = (u64)((u64)l7 + 0x40);
                                    continue;
                                } else {
                                    m183 = t64;
                                    break;
                                }
                            }
                        }
                        m185 = m183;
                    }
                    if ((u8*)m185 != (u8*)t55) {
                        l6 = m185;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
