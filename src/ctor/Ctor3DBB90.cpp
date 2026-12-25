// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_71003DBB90(void*, void*) __asm__("Fn_71003DBB90");
u64 Fn_71003DC070(void*, u64) __asm__("Fn_71003DC070");
void Fn_Init3DC3D4(u64, u64) __asm__("_Z10Init3DC3D4P9Obj3DC3D4Ph");
u64 Fn_TwoRefs3DC580_Release(void*) __asm__("_ZN13TwoRefs3DC5807ReleaseEv");

struct Obj3DBB90 {
    u8 mPad0[0x20];
    f32 mUnk20;  // 0x20
};

u64 Init3DBB90(Obj3DBB90* self, u64 a1, f32 f0);

// 0x71003DBB90
u64 Init3DBB90(Obj3DBB90* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0x98];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    At<u64>(loc8, 0x30) = a1;
    if ((s64)t0 < (s64)0x50ull) {
        return (u64)(u64)self;
    } else {
        u64 t1 = (u64)((s64)t0 >> 3);
        u64 t2 = (u64)(t1 * 0xCCCCCCCCCCCCCCCDull);
        if (t2 > 0x14ull) {
            u64 t3 = (u64)(t2 >> 1);
            f32 v0 = self->mUnk20;
            u64 t4 = (u64)((u64)(u64)self + t3 * 0x28ull);
            f32 v1 = At<f32>((void*)t4, 0x20);
            f32 m0;
            u64 m4;
            if (!(v1 > v0)) {
                m0 = v1;
                m4 = (u64)(u64)self;
            } else {
                u64 r0 = Fn_71003DC070(self, t4);
                f32 v2 = At<f32>((void*)t4, 0x20);
                m0 = v2;
                m4 = r0;
            }
            u64 v3 = At<u64>(loc8, 0x30);
            f32 v4 = At<f32>((void*)v3, -0x8);
            u64 m16;
            if (v4 > m0) {
                u64 v5 = At<u64>(loc8, 0x30);  // cold
                u64 v6 = At<u64>((void*)v5, -0x28);  // cold
                u64 v7 = At<u64>((void*)v5, -0x20);  // cold
                At<u64>(loc8, 0x0) = v6;  // cold
                At<u64>(loc8, 0x8) = v7;  // cold
                At<u64>((void*)v5, -0x28) = 0x0;  // cold
                At<void*>((void*)v5, -0x20) = G_7101825338;  // cold
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                u64 v8 = At<u64>(loc8, 0x30);  // cold
                u64 v9 = At<u64>((void*)v8, -0x18);  // cold
                u64 v10 = At<u64>((void*)v8, -0x10);  // cold
                At<u64>((void*)v8, -0x18) = 0x0;  // cold
                At<void*>((void*)v8, -0x10) = G_7101825338;  // cold
                At<u64>(loc8, 0x10) = v9;  // cold
                At<u64>(loc8, 0x18) = v10;  // cold
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                u64 v11 = At<u64>(loc8, 0x30);  // cold
                f32 v12 = At<f32>((void*)v11, -0x8);  // cold
                At<f32>(loc8, 0x20) = v12;  // cold
                Fn_Init3DC3D4((u64)((u64)v5 - 0x28), t4);  // cold
                f32 v13 = self->mUnk20;  // cold
                u64 m10;  // cold
                if (!(v12 > v13)) {  // cold
                    m10 = t4;  // cold
                } else {
                    Fn_Init3DC3D4(t4, (u64)(u64)self);  // cold
                    m10 = (u64)(u64)self;  // cold
                }
                Fn_Init3DC3D4(m10, (u64)(u64)(loc8 + 0x0));  // cold
                u64 r4 = Fn_TwoRefs3DC580_Release((loc8 + 0x0));  // cold
                m16 = r4;  // cold
            } else {
                m16 = m4;
            }
            u64 v14 = At<u64>((void*)t4, 0x8);
            __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 t17 = (u64)((u64)(u64)self + t3 * 0x28ull);
            u64 v15 = At<u64>((void*)t17, 0x18);
            __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 t22 = (u64)((u64)(u64)self + t3 * 0x28ull);
            f32 v16 = At<f32>((void*)t22, 0x20);
            u64 v17 = At<u64>(loc8, 0x30);
            void* m27;
            u64 l0 = m16;
            u64 l1 = (u64)((u64)v17 - 0x50);
            u64 l2 = (u64)(u64)self;
            for (;;) {
                f32 m22;
                u64 l3 = l2;
                u64 l4 = l2;
                for (;;) {
                    f32 v18 = At<f32>((void*)l3, 0x48);
                    if (v18 > v16) {
                        u64 nl3 = (u64)((u64)l3 + 0x28);
                        u64 nl4 = (u64)((u64)l4 + 0x28);
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m22 = v18;
                        break;
                    }
                }
                f32 l5 = m22;
                u64 l6 = (u64)((u64)l1 + 0x28);
                for (;;) {
                    f32 v19 = At<f32>((void*)l6, -0x8);
                    if (v16 > v19) {
                        f32 nl5 = v19;
                        u64 nl6 = (u64)((u64)l6 - 0x28);
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)((u64)l3 + 0x28) >= (u64)((u64)l6 - 0x28)) {
                    m27 = (u8*)l4 + 0x28;
                    break;
                } else {
                    u64 r5 = Fn_71003DC070((u8*)l3 + 0x28, (u64)((u64)l6 - 0x28));
                    u64 nl0 = r5;
                    u64 nl1 = (u64)((u64)l6 - 0x50);
                    u64 nl2 = (u64)((u64)l3 + 0x28);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
            Fn_71003DBB90(self, m27);
            u64 v20 = At<u64>(loc8, 0x30);
            u64 r7 = ((u64 (*)(void*, u64))Fn_71003DBB90)(m27, v20);
            u32 m28;
            u32 t24 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m28 = t24;
            u64 m34;
            if ((s32)m28 <= (s32)0x0u) {
                u64 v21 = At<u64>((void*)v15, 0x0);  // cold
                u64 v22 = At<u64>((void*)v21, 0x8);  // cold
                u64 r8 = ((u64 (*)(u64))v22)(v15);  // cold
                m34 = r8;  // cold
            } else {
                m34 = r7;
            }
            u32 m36;
            u32 t28 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m36 = t28;
            if ((s32)m36 <= (s32)0x0u) {
                u64 v23 = At<u64>((void*)v14, 0x0);  // cold
                u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                return ((u64 (*)(u64, u64))v24)(v14, v24);  // cold
            } else {
                return m34;
            }
        } else {
            u64 v25 = At<u64>(loc8, 0x30);
            u64 m109;
            if ((u64)((u64)self + 0x28) >= v25) {
                m109 = (u64)(u64)self;
            } else {
                u64 m98;
                f32 l7 = f0;
                u64 l8 = (u64)(u64)self;
                u64 l9 = (u64)(u64)self;
                u64 l10 = (u64)((u64)self + 0x28);
                for (;;) {
                    u64 v26 = At<u64>((void*)l10, 0x0);
                    u64 v27 = At<u64>((void*)l9, 0x30);
                    __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v28 = At<u64>((void*)l9, 0x38);
                    u64 v29 = At<u64>((void*)l9, 0x40);
                    __atomic_add_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    f32 v30 = At<f32>((void*)l9, 0x48);
                    u64 m69;
                    f32 m66;
                    u64 m67;
                    if (l10 <= (u64)(u64)self) {
                        m69 = l10;
                        m66 = l7;
                        m67 = l8;
                    } else {
                        u64 m65;
                        f32 m62;
                        u64 m63;
                        f32 l11 = l7;
                        u64 l12 = l8;
                        u64 l13 = l9;
                        u64 l14 = l10;
                        for (;;) {
                            f32 v31 = At<f32>((void*)l13, 0x20);
                            if (!(v30 > v31)) {
                                m65 = l14;
                                m62 = v31;
                                m63 = l12;
                                break;
                            } else {
                                u64 v32 = At<u64>((void*)l14, 0x0);
                                u64 v33 = At<u64>((void*)l13, 0x0);
                                u64 m49;
                                if (v32 == v33) {
                                    m49 = l12;
                                } else {
                                    u64 v34 = At<u64>((void*)l14, 0x8);
                                    u32 m43;
                                    u32 t40 = __atomic_sub_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m43 = t40;
                                    u64 m45;
                                    if ((s32)m43 <= (s32)0x0u) {
                                        u64 v35 = At<u64>((void*)l14, 0x8);
                                        u64 v36 = At<u64>((void*)v35, 0x0);
                                        u64 v37 = At<u64>((void*)v36, 0x8);
                                        u64 r10 = ((u64 (*)(u64, f32))v37)(v35, v31);
                                        m45 = r10;
                                    } else {
                                        m45 = l12;
                                    }
                                    u64 v38 = At<u64>((void*)l13, 0x0);
                                    At<u64>((void*)l14, 0x0) = v38;
                                    u64 v39 = At<u64>((void*)l13, 0x8);
                                    At<u64>((void*)l14, 0x8) = v39;
                                    __atomic_add_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m49 = m45;
                                }
                                u64 v40 = At<u64>((void*)l14, 0x10);
                                u64 v41 = At<u64>((void*)l13, 0x10);
                                u64 m59;
                                if (v40 == v41) {
                                    m59 = m49;
                                } else {
                                    u64 v42 = At<u64>((void*)l14, 0x18);
                                    u32 m53;
                                    u32 t48 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m53 = t48;
                                    u64 m55;
                                    if ((s32)m53 <= (s32)0x0u) {
                                        u64 v43 = At<u64>((void*)l14, 0x18);
                                        u64 v44 = At<u64>((void*)v43, 0x0);
                                        u64 v45 = At<u64>((void*)v44, 0x8);
                                        u64 r11 = ((u64 (*)(u64, f32))v45)(v43, JUNK_S(0));
                                        m55 = r11;
                                    } else {
                                        m55 = m49;
                                    }
                                    u64 v46 = At<u64>((void*)l13, 0x10);
                                    At<u64>((void*)l14, 0x10) = v46;
                                    u64 v47 = At<u64>((void*)l13, 0x18);
                                    At<u64>((void*)l14, 0x18) = v47;
                                    __atomic_add_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m59 = m55;
                                }
                                f32 v48 = At<f32>((void*)l13, 0x20);
                                At<f32>((void*)l14, 0x20) = v48;
                                if ((u64)((u64)l14 - 0x28) > (u64)(u64)self) {
                                    f32 nl11 = v48;
                                    u64 nl12 = m59;
                                    u64 nl13 = (u64)((u64)l13 - 0x28);
                                    u64 nl14 = (u64)((u64)l14 - 0x28);
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    continue;
                                } else {
                                    m65 = (u64)((u64)l14 - 0x28);
                                    m62 = v48;
                                    m63 = m59;
                                    break;
                                }
                            }
                        }
                        m69 = m65;
                        m66 = m62;
                        m67 = m63;
                    }
                    u64 v49 = At<u64>((void*)m69, 0x0);
                    u64 m77;
                    if (v49 == v26) {
                        m77 = m67;
                    } else {
                        u64 v50 = At<u64>((void*)m69, 0x8);
                        u32 m71;
                        u32 t56 = __atomic_sub_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m71 = t56;
                        u64 m73;
                        if ((s32)m71 <= (s32)0x0u) {
                            u64 v51 = At<u64>((void*)m69, 0x8);
                            u64 v52 = At<u64>((void*)v51, 0x0);
                            u64 v53 = At<u64>((void*)v52, 0x8);
                            u64 r12 = ((u64 (*)(u64, f32))v53)(v51, m66);
                            m73 = r12;
                        } else {
                            m73 = m67;
                        }
                        At<u64>((void*)m69, 0x0) = v26;
                        At<u64>((void*)m69, 0x8) = v27;
                        __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m77 = m73;
                    }
                    u64 v54 = At<u64>((void*)m69, 0x10);
                    u64 m86;
                    if (v54 == v28) {
                        m86 = m77;
                    } else {
                        u64 v55 = At<u64>((void*)m69, 0x18);
                        u32 m80;
                        u32 t64 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m80 = t64;
                        u64 m82;
                        if ((s32)m80 <= (s32)0x0u) {
                            u64 v56 = At<u64>((void*)m69, 0x18);
                            u64 v57 = At<u64>((void*)v56, 0x0);
                            u64 v58 = At<u64>((void*)v57, 0x8);
                            u64 r13 = ((u64 (*)(u64, f32))v58)(v56, JUNK_S(0));
                            m82 = r13;
                        } else {
                            m82 = m77;
                        }
                        At<u64>((void*)m69, 0x10) = v28;
                        At<u64>((void*)m69, 0x18) = v29;
                        __atomic_add_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m86 = m82;
                    }
                    At<f32>((void*)m69, 0x20) = v30;
                    u32 m88;
                    u32 t72 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m88 = t72;
                    u64 m91;
                    if ((s32)m88 <= (s32)0x0u) {
                        u64 v59 = At<u64>((void*)v29, 0x0);
                        u64 v60 = At<u64>((void*)v59, 0x8);
                        u64 r14 = ((u64 (*)(u64, f32))v60)(v29, JUNK_S(0));
                        m91 = r14;
                    } else {
                        m91 = m86;
                    }
                    u32 m92;
                    u32 t76 = __atomic_sub_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m92 = t76;
                    u64 m95;
                    if ((s32)m92 <= (s32)0x0u) {
                        u64 v61 = At<u64>((void*)v27, 0x0);
                        u64 v62 = At<u64>((void*)v61, 0x8);
                        u64 r15 = ((u64 (*)(u64, f32))v62)(v27, JUNK_S(0));
                        m95 = r15;
                    } else {
                        m95 = m91;
                    }
                    u64 v63 = At<u64>(loc8, 0x30);
                    if ((u64)((u64)l10 + 0x28) < v63) {
                        u64 nl8 = m95;
                        u64 nl9 = l10;
                        u64 nl10 = (u64)((u64)l10 + 0x28);
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m98 = m95;
                        break;
                    }
                }
                m109 = m98;
            }
            return m109;
        }
    }
}
