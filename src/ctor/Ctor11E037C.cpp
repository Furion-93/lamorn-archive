// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
void Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
Result Fn_71009F1E70(void*) __asm__("Fn_71009F1E70");
u64 Fn_ReserveHeapShared37A6D8(void*, u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj11E037C {
    u8 mPad0[0x20];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mUnk34;  // 0x34
    u8 mPad35[0x3];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x14];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

void Fn_71011E037C(Obj11E037C* self, u8* a1) __asm__("Fn_71011E037C");

// 0x71011E037C
void Fn_71011E037C(Obj11E037C* self, u8* a1) {
    alignas(16) u8 loc20[0x10];
    alignas(16) u8 loc0[0x20];
    u32 v0 = self->mUnk30;
    u32 t0 = (u32)(v0 - 0x2u);
    u32 v1 = self->mUnk20;
    u64 v2 = (u64)Got_7101822E08;
    if (!((s32)t0 < (s32)v1)) {
        u64 v3 = (u64)(s32)self->mUnk24;
        u64 t1 = (u64)(s32)v1;
        u64 t2 = (u64)(t1 + 0x1ull);
        if (!(t2 <= v3)) {
            u32 t3 = (u32)((u32)v3 << 1);
            u32 t4 = (u32)((t3 > 0x1u) ? t3 : 0x0u + 1);
            u64 t5 = (u64)(s32)t4;
            u64 l0 = t5;
            for (;;) {
                u64 t6 = (u64)(l0 << 1);
                if (l0 < t2) {
                    l0 = t6;
                    continue;
                } else {
                    break;
                }
            }
            u64 t7 = (u64)(l0 << 4);
            u32 m4;
            u64 m5;
            u64 m3;
            if (t7 == 0) {
                m4 = v1;
                m5 = t1;
                m3 = 0x0;
            } else {
                Pair2 p0 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                u32 v4 = self->mUnk20;
                u64 t8 = (u64)(s32)v4;
                m4 = v4;
                m5 = t8;
                m3 = r0;
            }
            u64 v5 = self->mUnk28;
            u64 m21;
            if (m4 == 0) {
                m21 = v5;
            } else {
                u64 t9 = (u64)(v5 + (m5 << 4));
                u64 l1 = v5;
                u64 l2 = m3;
                for (;;) {
                    u64 v6 = At<u64>((void*)l1, 0x0);
                    At<u64>((void*)l2, 0x0) = v6;
                    u64 v7 = At<u64>((void*)l1, 0x8);
                    At<u64>((void*)l2, 0x8) = v7;
                    At<u64>((void*)l1, 0x0) = 0x0;
                    At<u64>((void*)l1, 0x8) = v2;
                    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    if ((u64)((u64)l1 + 0x10) != t9) {
                        u64 nl1 = (u64)((u64)l1 + 0x10);
                        u64 nl2 = (u64)((u64)l2 + 0x10);
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v8 = self->mUnk28;
                u64 v9 = (u64)(s32)self->mUnk20;
                u64 m18;
                if ((u32)v9 == 0) {
                    m18 = v8;
                } else {
                    u64 t14 = (u64)(v8 + (v9 << 4));
                    u64 l5 = v8;
                    for (;;) {
                        u64 v10 = At<u64>((void*)l5, 0x8);
                        u32 m11;
                        u32 t16 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m11 = t16;
                        if ((s32)m11 <= (s32)0x0u) {
                            u64 v11 = At<u64>((void*)l5, 0x8);
                            u64 v12 = At<u64>((void*)v11, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x8);
                            Pair2 p1 = ((Pair2 (*)(u64))v13)(v11);
                            u64 y1 = p1.y;
                        }
                        if ((u8*)((u64)l5 + 0x10) != (u8*)t14) {
                            u64 nl5 = (u64)((u64)l5 + 0x10);
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v14 = self->mUnk28;
                    m18 = v14;
                }
                m21 = m18;
            }
            if (m21 != 0) {
                u64 v15 = At<u64>(G_710182C348, 0x10);
                u64 v16 = At<u64>(G_710182C348, 0);
                u64 t19 = (u64)(m21 - v16);
                u64 t20 = (u64)(t19 >> 17);
                u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);
                u64 t22 = (u64)((u8*)v15) + t21;
                u64 v17 = At<u64>((void*)t22, 0x0);
                u64 v18 = At<u64>(G_710182C368, 0);
                u64 t23 = (u64)((v17 == 0x0ull) ? v18 : v17);
                if (!(t23 == 0)) {
                    u64 v19 = At<u64>((void*)t23, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x30);
                    ((void (*)(u64, u64))v20)(t23, m21);
                }
            }
            self->mUnk28 = m3;
            self->mUnk24 = (u32)l0;
        }
        At<u64>(loc0, 0x8) = 0x0;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc20 + 0x0)) Result(Fn_71009F1E70((loc0 + 0x8)));
        u64 v21 = At<u64>(loc20, 0x0);
        u64 v22 = At<u64>(loc20, 0x8);
        __atomic_add_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v23 = self->mUnk20;
        u32 v24 = self->mUnk24;
        u32 m54;
        if ((s32)v23 < (s32)v24) {
            m54 = v23;
        } else {
            u32 t32 = (u32)(v24 << 1);
            u32 t33 = (u32)((v24 == 0x0u) ? 0x4u : t32);
            u32 m53;
            if (v24 >= t33) {
                m53 = v23;
            } else {
                u64 t34 = (u64)((u64)((s64)(u64)((u64)t33 << 32) >> 32) << 4);
                Pair2 p4 = Fn__ZnamPKcPv(t34, G_71013B3A56, 0x0);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 v25 = self->mUnk28;
                u64 v26 = (u64)(s32)self->mUnk20;
                u64 m47;
                u64 m46;
                if ((u32)v26 == 0) {
                    m47 = v25;
                    m46 = r4;
                } else {
                    u64 t35 = (u64)(v25 + (v26 << 4));
                    u64 l6 = v25;
                    u64 l7 = r4;
                    for (;;) {
                        u64 v27 = At<u64>((void*)l6, 0x0);
                        At<u64>((void*)l7, 0x0) = v27;
                        u64 v28 = At<u64>((void*)l6, 0x8);
                        At<u64>((void*)l7, 0x8) = v28;
                        At<u64>((void*)l6, 0x0) = 0x0;
                        At<u64>((void*)l6, 0x8) = v2;
                        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        if ((u64)((u64)l6 + 0x10) != t35) {
                            u64 nl6 = (u64)((u64)l6 + 0x10);
                            u64 nl7 = (u64)((u64)l7 + 0x10);
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v29 = self->mUnk28;
                    u64 v30 = (u64)(s32)self->mUnk20;
                    u64 m44;
                    u64 m43;
                    if ((u32)v30 == 0) {
                        m44 = v29;
                        m43 = r4;
                    } else {
                        u64 t40 = (u64)(v29 + (v30 << 4));
                        u64 m41;
                        u64 l9 = r4;
                        u64 l10 = v29;
                        for (;;) {
                            u64 v31 = At<u64>((void*)l10, 0x8);
                            u32 m37;
                            u32 t42 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m37 = t42;
                            u64 m39;
                            if ((s32)m37 <= (s32)0x0u) {
                                u64 v32 = At<u64>((void*)l10, 0x8);
                                At<u64>(loc0, 0x0) = l9;
                                u64 v33 = At<u64>((void*)v32, 0x0);
                                u64 v34 = At<u64>((void*)v33, 0x8);
                                Pair2 p5 = ((Pair2 (*)(u64))v34)(v32);
                                u64 y5 = p5.y;
                                u64 v35 = At<u64>(loc0, 0x0);
                                m39 = v35;
                            } else {
                                m39 = l9;
                            }
                            if ((u8*)((u64)l10 + 0x10) != (u8*)t40) {
                                u64 nl9 = m39;
                                u64 nl10 = (u64)((u64)l10 + 0x10);
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                m41 = m39;
                                break;
                            }
                        }
                        u64 v36 = self->mUnk28;
                        m44 = v36;
                        m43 = m41;
                    }
                    m47 = m44;
                    m46 = m43;
                }
                u64 m52;
                if (m47 != 0) {
                    u64 v37 = At<u64>(G_710182C348, 0x10);  // cold
                    u64 v38 = At<u64>(G_710182C348, 0);  // cold
                    u64 t45 = (u64)(m47 - v38);  // cold
                    u64 t46 = (u64)(t45 >> 17);  // cold
                    u64 t47 = (u64)(t46 & 0x7FFFFFFFFFF8ull);  // cold
                    u64 t48 = (u64)((u8*)v37) + t47;  // cold
                    u64 v39 = At<u64>((void*)t48, 0x0);  // cold
                    u64 v40 = At<u64>(G_710182C368, 0);  // cold
                    u64 t49 = (u64)((v39 == 0x0ull) ? v40 : v39);  // cold
                    u64 m50;  // cold
                    if (t49 == 0) {  // cold
                        m50 = m46;  // cold
                    } else {
                        u64 v41 = At<u64>((void*)t49, 0x0);  // cold
                        u64 v42 = At<u64>((void*)v41, 0x30);  // cold
                        ((void (*)(u64, u64))v42)(t49, m47);  // cold
                        m50 = m46;  // cold
                    }
                    m52 = m50;  // cold
                } else {
                    m52 = m46;
                }
                u32 v43 = self->mUnk20;
                self->mUnk28 = m52;
                self->mUnk24 = t33;
                m53 = v43;
            }
            m54 = m53;
        }
        u64 v44 = self->mUnk28;
        u32 t50 = (u32)(m54 + 0x1u);
        self->mUnk20 = t50;
        u64 t51 = (u64)(v44 + ((u64)(s32)m54 << 4));
        At<u64>((void*)t51, 0x0) = v21;
        At<u64>((void*)t51, 0x8) = v22;
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 m58;
        u32 t57 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m58 = t57;
        if ((s32)m58 <= (s32)0x0u) {
            u64 v45 = At<u64>((void*)v2, 0x0);  // cold
            u64 v46 = At<u64>((void*)v45, 0x8);  // cold
            ((void (*)(u64))v46)(v2);  // cold
        }
        u32 m60;
        u32 t61 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m60 = t61;
        if ((s32)m60 <= (s32)0x0u) {
            u64 v47 = At<u64>((void*)v2, 0x0);  // cold
            u64 v48 = At<u64>((void*)v47, 0x8);  // cold
            ((void (*)(u64))v48)(v2);  // cold
        }
        u64 v49 = At<u64>(loc20, 0x8);
        u32 m62;
        u32 t65 = __atomic_sub_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m62 = t65;
        if ((s32)m62 <= (s32)0x0u) {
            u64 v50 = At<u64>(loc20, 0x8);  // cold
            u64 v51 = At<u64>((void*)v50, 0x0);  // cold
            u64 v52 = At<u64>((void*)v51, 0x8);  // cold
            ((void (*)(u64))v52)(v50);  // cold
        }
    }
    u64 v53 = self->mUnk28;
    u64 t68 = (u64)(v53 + ((u64)(s32)t0 << 4));
    u64 v54 = At<u64>((void*)t68, 0x0);
    u64 v55 = At<u64>((void*)t68, 0x8);
    __atomic_add_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m70;
    u32 t82 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m70 = t82;
    if ((s32)m70 <= (s32)0x0u) {
        u64 v56 = At<u64>((void*)v2, 0x0);  // cold
        u64 v57 = At<u64>((void*)v56, 0x8);  // cold
        ((void (*)(u64))v57)(v2);  // cold
    }
    f32 v58 = At<f32>(a1, 0x0);
    f32 v59 = At<f32>(a1, 0x4);
    f32 v60 = At<f32>(a1, 0x8);
    f32 v61 = At<f32>(a1, 0xC);
    f32 t85 = v58 + v61;
    f32 v62 = At<f32>(a1, 0x10);
    f32 v63 = At<f32>(a1, 0x14);
    f32 t86 = v59 + v62;
    f32 t87 = v60 + v63;
    f32 t88 = v61 - v58;
    f32 t89 = v62 - v59;
    f32 t90 = v63 - v60;
    f32 t91 = t85 * 0.5f;
    f32 t92 = t86 * 0.5f;
    f32 t93 = t87 * 0.5f;
    At<f32>((void*)v54, 0x28) = t89;
    At<f32>((void*)v54, 0x2C) = t90;
    At<f32>((void*)v54, 0x18) = t91;
    At<f32>((void*)v54, 0x1C) = t92;
    At<f32>((void*)v54, 0x20) = t93;
    At<f32>((void*)v54, 0x24) = t88;
    u32 v64 = (u32)self->mUnk34;
    u64 v65 = (u64)(s32)self->mUnk30;
    u32 v66 = self->mUnk54;
    u32 t94 = (u32)((v64 != 0x0u) ? v66 : 0x0u + 1);
    if (!((u64)((u64)v65 + 0x1) <= (u64)(s32)t94)) {
        u32 t95 = (u32)(t94 << 1);
        u32 t96 = (u32)((t95 > 0x1u) ? t95 : 0x0u + 1);
        u64 t97 = (u64)(s32)t96;
        u64 l11 = t97;
        for (;;) {
            u64 t98 = (u64)(l11 << 1);
            if (l11 < (u64)((u64)v65 + 0x1)) {
                l11 = t98;
                continue;
            } else {
                break;
            }
        }
        Fn_710033BB38((u8*)self + 0x30, l11);
    }
    __atomic_add_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v67 = (u64)(s32)self->mUnk30;
    Fn_710011B5A4((u8*)self + 0x30, (u8*)v67 + 0x1);
    u32 v68 = (u32)self->mUnk34;
    if (v68 != 0) {
        u32 v69 = self->mUnk50;  // cold
        u32 v70 = self->mUnk54;  // cold
        u32 m84;  // cold
        if ((s32)v69 >= (s32)v70) {  // cold
            u32 t103 = (u32)(v70 << 1);  // cold
            u32 t104 = (u32)((v70 == 0x0u) ? 0x4u : t103);  // cold
            u64 t105 = (u64)(s32)t104;  // cold
            Fn_ReserveHeapShared37A6D8((u8*)self + 0x50, t105);  // cold
            u32 v71 = self->mUnk50;  // cold
            m84 = v71;  // cold
        } else {
            m84 = v69;  // cold
        }
        u64 v72 = self->mUnk58;  // cold
        u32 t106 = (u32)(m84 + 0x1u);  // cold
        self->mUnk50 = t106;  // cold
        u64 t107 = (u64)(v72 + ((u64)(s32)m84 << 4));  // cold
        At<u64>((void*)t107, 0x0) = v54;  // cold
        At<u64>((void*)t107, 0x8) = v55;  // cold
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        u64 v73 = self->mUnk58;  // cold
        self->mUnk60 = v73;  // cold
    } else {
        u64 v74 = (u64)(s32)self->mUnk38;
        u64 t112 = (u64)((u64)((u64)self + 0x38) + (v74 << 4));
        At<u64>((void*)t112, 0x8) = v54;
        At<u64>((void*)t112, 0x10) = v55;
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v75 = self->mUnk38;
        u32 t117 = (u32)(v75 + 0x1u);
        self->mUnk38 = t117;
    }
    u32 v76 = self->mUnk30;
    u32 t118 = (u32)(v76 + 0x1u);
    self->mUnk30 = t118;
    u32 m100;
    u32 t120 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m100 = t120;
    if ((s32)m100 <= (s32)0x0u) {
        u64 v77 = At<u64>((void*)v2, 0x0);  // cold
        u64 v78 = At<u64>((void*)v77, 0x8);  // cold
        ((u64 (*)(u64))v78)(v2);  // cold
    }
    u32 m108;
    u32 t124 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m108 = t124;
    if ((s32)m108 <= (s32)0x0u) {
        u64 v79 = At<u64>((void*)v2, 0x0);  // cold
        u64 v80 = At<u64>((void*)v79, 0x8);  // cold
        ((u64 (*)(u64))v80)(v2);  // cold
    }
    u32 m115;
    u32 t128 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m115 = t128;
    if ((s32)m115 <= (s32)0x0u) {
        u64 v81 = At<u64>((void*)v55, 0x0);  // cold
        u64 v82 = At<u64>((void*)v81, 0x8);  // cold
        ((u64 (*)(u64))v82)(v55);  // cold
    }
}
