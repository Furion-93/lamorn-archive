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
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_ReserveHeapSharedInline(void*, u64) __asm__("_Z23ReserveHeapSharedInlineP12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB9A4D0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
};

void InitB9A4D0(ObjB9A4D0* self, u64 a1);

// 0x7100B9A4D0
void InitB9A4D0(ObjB9A4D0* self, u64 a1) {
    alignas(16) u8 frame[0x90];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    At<u64>(frame, 0x18) = a1;
    u64 v2 = (u64)(s32)self->mUnk10;
    self->mUnk20 = 0x0;
    self->mUnk30 = 0x0;
    u64 t0 = (u64)(v0 + v2);
    u64 m16;
    u64 m15;
    if (t0 > v1) {
        u64 t1 = (u64)(t0 << 4);  // cold
        Pair2 p0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);  // cold
        u64 r0 = p0.x;  // cold
        u64 y0 = p0.y;  // cold
        u64 v3 = (u64)(s32)self->mUnk00;  // cold
        u64 v4 = self->mUnk08;  // cold
        u64 m11;  // cold
        u64 m10;  // cold
        if ((u32)v3 == 0) {  // cold
            m11 = v4;  // cold
            m10 = y0;  // cold
        } else {
            u64 t2 = (u64)&((Stride<16>*)(v4))[v3];  // warm 1
            u64 v5 = (u64)Got_7101822E08;  // warm 1
            u64 l0 = r0;  // warm 1
            u64 l1 = v4;  // warm 1
            for (;;) {  // warm 1
                u64 v6 = At<u64>((void*)l1, 0x0);  // warm 1
                At<u64>((void*)l0, 0x0) = v6;  // warm 1
                u64 v7 = At<u64>((void*)l1, 0x8);  // warm 1
                At<u64>((void*)l0, 0x8) = v7;  // warm 1
                At<u64>((void*)l1, 0x0) = 0x0;  // warm 1
                At<u64>((void*)l1, 0x8) = v5;  // warm 1
                __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                if ((u8*)((u64)l1 + 0x10) != (u8*)t2) {  // warm 1
                    u64 nl0 = (u64)((u64)l0 + 0x10);  // warm 1
                    u64 nl1 = (u64)((u64)l1 + 0x10);  // warm 1
                    l0 = nl0;  // warm 1
                    l1 = nl1;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk08;  // warm 1
            u64 v9 = (u64)(s32)self->mUnk00;  // warm 1
            u64 m9;  // warm 1
            u64 m8;  // warm 1
            if ((u32)v9 == 0) {  // warm 1
                m9 = v8;  // warm 1
                m8 = y0;  // warm 1
            } else {
                u64 t7 = (u64)&((Stride<16>*)(v8))[v9];  // warm 1
                u64 m7;  // warm 1
                u64 l2 = y0;  // warm 1
                u64 l3 = v8;  // warm 1
                for (;;) {  // warm 1
                    u64 v10 = At<u64>((void*)l3, 0x8);  // warm 1
                    u32 m5;  // warm 1
                    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                    m5 = t9;  // warm 1
                    u64 m6;  // warm 1
                    if ((s32)m5 <= (s32)0x0u) {  // warm 1
                        u64 v11 = At<u64>((void*)l3, 0x8);  // warm 1
                        u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
                        u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
                        Pair2 p1 = ((Pair2 (*)(u64))v13)(v11);  // warm 1
                        u64 r1 = p1.x;  // warm 1
                        u64 y1 = p1.y;  // warm 1
                        m6 = y1;  // warm 1
                    } else {
                        m6 = l2;  // warm 1
                    }
                    if ((u8*)((u64)l3 + 0x10) != (u8*)t7) {  // warm 1
                        u64 nl2 = m6;  // warm 1
                        u64 nl3 = (u64)((u64)l3 + 0x10);  // warm 1
                        l2 = nl2;  // warm 1
                        l3 = nl3;  // warm 1
                        continue;
                    } else {
                        m7 = m6;  // warm 1
                        break;
                    }
                }
                u64 v14 = self->mUnk08;  // warm 1
                m9 = v14;  // warm 1
                m8 = m7;  // warm 1
            }
            m11 = m9;  // warm 1
            m10 = m8;  // warm 1
        }
        u64 m14;  // warm 1
        if (m11 != 0) {  // warm 1
            u64 v15 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v16 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t12 = (u64)(m11 - v16);  // warm 1
            u64 t13 = (u64)(t12 >> 17);  // warm 1
            u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 t15 = (u64)((u8*)v15) + t14;  // warm 1
            u64 v17 = At<u64>((void*)t15, 0x0);  // warm 1
            u64 v18 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t16 = (u64)((v17 == 0x0ull) ? v18 : v17);  // warm 1
            u64 m13;  // warm 1
            if (t16 == 0) {  // warm 1
                m13 = m10;  // warm 1
            } else {
                u64 v19 = At<u64>((void*)t16, 0x0);  // warm 1
                u64 v20 = At<u64>((void*)v19, 0x30);  // warm 1
                Pair2 p2 = ((Pair2 (*)(u64, u64))v20)(t16, m11);  // warm 1
                u64 r2 = p2.x;  // warm 1
                u64 y2 = p2.y;  // warm 1
                m13 = y2;  // warm 1
            }
            m14 = m13;  // warm 1
        } else {
            m14 = m10;  // warm 1
        }
        u32 v21 = self->mUnk10;  // warm 1
        self->mUnk08 = r0;  // warm 1
        self->mUnk04 = (u32)t0;  // warm 1
        m16 = (u64)v21;  // warm 1
        m15 = m14;  // warm 1
    } else {
        m16 = v2;
        m15 = a1;
    }
    if (!((u32)m16 == 0)) {
        u64 v22 = self->mUnk18;
        u64 v23 = (u64)Got_7101822E08;
        u64 m470;
        u64 m471;
        u64 m468;
        u64 m469;
        u64 l4 = m15;
        u64 l5 = v22;
        for (;;) {
            u64 v24 = At<u64>((void*)l5, 0x0);
            if (v24 != 0) {
                u64 v25 = At<u64>((void*)v24, 0x0);
                u64 v26 = At<u64>(frame, 0x18);
                u64 v27 = At<u64>((void*)v25, 0x20);
                Pair2 p3 = ((Pair2 (*)(u64, u64))v27)(v24, v26);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                if ((((u32)r3 >> 0) & 1) == 0) {
                    u64 v28 = self->mUnk18;
                    m470 = v28;
                    m471 = l5;
                    m468 = r3;
                    m469 = y3;
                    break;
                } else {
                    u64 v29 = At<u64>((void*)l5, 0x0);
                    u64 m23;
                    u64 m22;
                    u64 m21;
                    if (v29 == 0) {
                        m23 = 0x0;
                        m22 = y3;
                        m21 = v29;
                    } else {
                        u64 v30 = At<u64>((void*)v29, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0x28);
                        Pair2 p4 = ((Pair2 (*)(u64))v31)(v29);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        m23 = r4;
                        m22 = y4;
                        m21 = r4;
                    }
                    u64 v32 = At<u64>((void*)l5, 0x10);
                    u64 v33 = At<u64>((void*)l5, 0x18);
                    u64 v34 = At<u64>((void*)l5, 0x20);
                    At<u64>(frame, 0x20) = v32;
                    At<u64>(frame, 0x28) = v33;
                    u64 v35 = (u64)(s32)self->mUnk20;
                    u64 v36 = self->mUnk28;
                    u64 m30;
                    if ((s32)(u32)v35 < (s32)0x1u) {
                        m30 = v36;
                    } else {
                        u64 t17 = (u64)(v35 & 0x1FFFFFFFFFFFFFFFull);
                        u64 m24;
                        u64 l6 = v36;
                        u64 l7 = t17;
                        for (;;) {
                            u64 t18 = (u64)(l7 >> 1);
                            u64 t19 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                            u64 t20 = (u64)(l7 + t19);
                            u64 t21 = (u64)&((u64*)(l6))[t18];
                            u64 v37 = At<u64>((void*)t21, 0x0);
                            u64 t22 = (u64)((v37 < v34) ? t20 : t18);
                            u64 t23 = (u64)((v37 < v34) ? (u64)((u64)t21 + 0x8) : l6);
                            if ((s64)t22 > (s64)0x0ull) {
                                u64 nl6 = t23;
                                u64 nl7 = t22;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m24 = t23;
                                break;
                            }
                        }
                        m30 = m24;
                    }
                    u64 t24 = (u64)&((u64*)(v36))[v35];
                    u64 m241;
                    u64 m240;
                    if ((u8*)t24 == (u8*)m30) {
                        u64 v38 = self->mUnk38;
                        u64 m40;
                        if ((s32)(u32)v35 < (s32)0x1u) {
                            m40 = v36;
                        } else {
                            u64 t25 = (u64)(v35 & 0xFFFFFFFFull);
                            u64 m36;
                            u64 l8 = t25;
                            u64 l9 = m30;
                            u64 l10 = v36;
                            for (;;) {
                                u64 t26 = (u64)(l8 >> 1);
                                u64 t27 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                                u64 t28 = (u64)(l8 + t27);
                                u64 t29 = (u64)&((u64*)(l10))[t26];
                                u64 v39 = At<u64>((void*)t29, 0x0);
                                u64 t30 = (u64)((v39 < v34) ? t28 : t26);
                                u64 t31 = (u64)((v39 < v34) ? (u64)((u64)t29 + 0x8) : l10);
                                if ((s64)t30 > (s64)0x0ull) {
                                    u64 nl8 = t30;
                                    u64 nl9 = t26;
                                    u64 nl10 = t31;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    m36 = t31;
                                    break;
                                }
                            }
                            m40 = m36;
                        }
                        u64 v40 = (u64)(s32)self->mUnk24;
                        u64 t32 = (u64)(m40 - v36);
                        u64 t33 = (u64)((s64)t32 >> 3);
                        u64 m61;
                        u64 m60;
                        if ((u64)((u64)v35 + 0x1) > v40) {
                            u32 t34 = (u32)((u32)v40 << 1);  // warm 1
                            u32 t35 = (u32)(((u32)v40 == 0x0u) ? 0x4u : t34);  // warm 1
                            u64 t36 = (u64)(s32)t35;  // warm 1
                            u64 l11 = t36;  // warm 1
                            for (;;) {  // warm 1
                                u64 t37 = (u64)(l11 << 1);  // warm 1
                                At<u64>(frame, 0x8) = l11;  // warm 1
                                if (l11 < (u64)((u64)v35 + 0x1)) {  // warm 1
                                    l11 = t37;  // warm 1
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v41 = At<u64>(frame, 0x8);  // warm 1
                            u64 t38 = (u64)(v41 << 3);  // warm 1
                            u64 m44;  // warm 1
                            u64 m45;  // warm 1
                            if (t38 == 0) {  // warm 1
                                At<u64>(frame, 0x10) = 0x0;  // warm 1
                                m44 = t32;  // warm 1
                                m45 = t33;  // warm 1
                            } else {
                                u64 r5 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t38, G_71013B3A56, 0x0);  // warm 1
                                u64 v42 = self->mUnk28;  // warm 1
                                At<u64>(frame, 0x10) = r5;  // warm 1
                                u64 t39 = (u64)(m40 - v42);  // warm 1
                                u64 t40 = (u64)((s64)t39 >> 3);  // warm 1
                                m44 = t39;  // warm 1
                                m45 = t40;  // warm 1
                            }
                            u64 m48;  // warm 1
                            if ((s64)m44 < (s64)0x1ull) {  // warm 1
                                m48 = 0x0;  // warm 1
                            } else {
                                u64 v43 = At<u64>(frame, 0x10);  // warm 1
                                u64 t41 = (u64)(((s64)m45 > (s64)0x1ull) ? m45 : 0x0ull + 1);  // warm 1
                                u64 t42 = (u64)(t41 << 3);  // warm 1
                                u64 l12 = 0x0;  // warm 1
                                for (;;) {  // warm 1
                                    u64 v44 = self->mUnk28;  // warm 1
                                    u64 t43 = (u64)((u8*)v44) + l12;  // warm 1
                                    u64 v45 = At<u64>((void*)t43, 0x0);  // warm 1
                                    u64 t44 = (u64)((u8*)v43) + l12;  // warm 1
                                    At<u64>((void*)t44, 0x0) = v45;  // warm 1
                                    if (t42 != (u64)((u64)l12 + 0x8)) {  // warm 1
                                        l12 = (u64)((u64)l12 + 0x8);  // warm 1
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m48 = t41;  // warm 1
                            }
                            u64 v46 = At<u64>((void*)l5, 0x20);  // warm 1
                            u64 v47 = At<u64>(frame, 0x10);  // warm 1
                            u64 t45 = (u64)&((u64*)(v47))[m48];  // warm 1
                            At<u64>((void*)t45, 0x0) = v46;  // warm 1
                            u64 v48 = (u64)(s32)self->mUnk20;  // warm 1
                            if (!(m45 >= v48)) {  // warm 1
                                u64 v49 = At<u64>(frame, 0x10);  // warm 1
                                u64 t46 = (u64)&((u64*)(v49))[m48];  // warm 1
                                u64 t47 = (u64)(t46 + 0x8ull);  // warm 1
                                u64 l13 = m45;  // warm 1
                                u64 l14 = t47;  // warm 1
                                for (;;) {  // warm 1
                                    u64 v50 = self->mUnk28;  // warm 1
                                    u64 t48 = (u64)&((u64*)(v50))[l13];  // warm 1
                                    u64 v51 = At<u64>((void*)t48, 0x0);  // warm 1
                                    At<u64>((void*)l14, 0x0) = v51;  // warm 1
                                    u64 v52 = (u64)(s32)self->mUnk20;  // warm 1
                                    if ((u64)((u64)l13 + 0x1) < v52) {  // warm 1
                                        u64 nl13 = (u64)((u64)l13 + 0x1);  // warm 1
                                        u64 nl14 = (u64)((u64)l14 + 0x8);  // warm 1
                                        l13 = nl13;  // warm 1
                                        l14 = nl14;  // warm 1
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v53 = self->mUnk28;  // warm 1
                            Pair2 p6 = Fn_Free(v53);  // warm 1
                            u64 r6 = p6.x;  // warm 1
                            u64 y6 = p6.y;  // warm 1
                            u64 v54 = At<u64>(frame, 0x10);  // warm 1
                            self->mUnk28 = v54;  // warm 1
                            u64 v55 = At<u64>(frame, 0x8);  // warm 1
                            self->mUnk24 = (u32)v55;  // warm 1
                            m61 = y6;  // warm 1
                            m60 = r6;  // warm 1
                        } else {
                            u64 t49 = (u64)(~t33);
                            u64 m54;
                            if ((s64)(u64)(t49 + v35) < 0) {
                                m54 = v34;
                            } else {
                                u64 l15 = v35;
                                for (;;) {
                                    u64 v56 = self->mUnk28;
                                    u64 t50 = (u64)&((u64*)(v56))[l15];
                                    u64 v57 = At<u64>((void*)t50, -0x8);
                                    u64 t51 = (u64)&((u64*)(v36))[l15];
                                    At<u64>((void*)t51, 0x0) = v57;
                                    if (t33 != (u64)((u64)l15 - 0x1)) {
                                        l15 = (u64)((u64)l15 - 0x1);
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v58 = At<u64>((void*)l5, 0x20);
                                m54 = v58;
                            }
                            u64 t52 = (u64)&((u64*)(v36))[t33];
                            At<u64>((void*)t52, 0x0) = m54;
                            m61 = m22;
                            m60 = m21;
                        }
                        u32 v59 = self->mUnk20;
                        u64 t53 = (u64)(v38 + t33 * 0x18ull);
                        u32 t54 = (u32)(v59 + 0x1u);
                        u64 v60 = (u64)(s32)self->mUnk30;
                        u64 v61 = (u64)(s32)self->mUnk34;
                        self->mUnk20 = t54;
                        u64 v62 = self->mUnk38;
                        u64 m95;
                        u64 m94;
                        if ((u64)((u64)v60 + 0x1) <= v61) {
                            u64 t55 = (u64)(t53 - v62);
                            u64 t56 = (u64)((s64)t55 >> 3);
                            u64 t57 = (u64)(t56 * 0xAAAAAAAAAAAAAAABull);
                            u64 t58 = (u64)(~t57);
                            if (!((s64)(u64)(t58 + v60) < 0)) {
                                u64 t59 = (u64)(t57 - v60);
                                u64 t60 = (u64)&((u16*)(v60))[v60];
                                u64 t61 = (u64)(t60 << 3);
                                u64 l16 = t59;
                                u64 l17 = t61;
                                for (;;) {
                                    u64 v63 = self->mUnk38;
                                    u64 t62 = (u64)(v62 + l17);
                                    u64 t63 = (u64)(l16 + 0x1ull);
                                    u64 t64 = (u64)(v63 + l17);
                                    u64 v64 = At<u64>((void*)t64, -0x18);
                                    u64 v65 = At<u64>((void*)t64, -0x10);
                                    u64 v66 = At<u64>((void*)t64, -0x8);
                                    At<u64>((void*)t62, 0x8) = v65;
                                    At<u64>((void*)t62, 0x10) = v66;
                                    At<u64>((void*)t62, 0x0) = v64;
                                    if (!((u64)(l16 + 0x1ull) < l16)) {
                                        u64 nl16 = t63;
                                        u64 nl17 = (u64)((u64)l17 - 0x18);
                                        l16 = nl16;
                                        l17 = nl17;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 t65 = (u64)(v62 + t57 * 0x18ull);
                            u64 v67 = At<u64>(frame, 0x20);
                            u64 v68 = At<u64>(frame, 0x28);
                            At<u64>((void*)t65, 0x0) = v67;
                            At<u64>((void*)t65, 0x8) = v68;
                            At<u64>((void*)t65, 0x10) = m23;
                            m95 = m61;
                            m94 = m60;
                        } else {
                            u32 t66 = (u32)((u32)v61 << 1);
                            u32 t67 = (u32)(((u32)v61 == 0x0u) ? 0x4u : t66);
                            u64 t68 = (u64)(s32)t67;
                            u64 l18 = t68;
                            for (;;) {
                                u64 t69 = (u64)(l18 << 1);
                                if (l18 < (u64)((u64)v60 + 0x1)) {
                                    l18 = t69;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 t70 = (u64)&((u16*)(l18))[l18];
                            u64 t71 = (u64)(t70 << 3);
                            u64 m74;
                            u64 m73;
                            u64 m71;
                            if (t71 == 0) {
                                m74 = v62;
                                m73 = 0x0;
                                m71 = t71;
                            } else {
                                u64 r7 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t71, G_71013B3A56, 0x0);
                                u64 v69 = self->mUnk38;
                                m74 = v69;
                                m73 = r7;
                                m71 = r7;
                            }
                            u64 t72 = (u64)(t53 - m74);
                            u64 t73 = (u64)(((__int128)(s64)t72 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
                            u64 t74 = (u64)((s64)t73 >> 2);
                            u64 t75 = (u64)(t74 + (t73 >> 63));
                            u64 m81;
                            if ((s64)t72 < (s64)0x1ull) {
                                m81 = 0x0;
                            } else {
                                u64 t76 = (u64)(((s64)t75 > (s64)0x1ull) ? t75 : 0x0ull + 1);
                                u64 l19 = 0x0;
                                u64 l20 = t76;
                                for (;;) {
                                    u64 v70 = self->mUnk38;
                                    u64 t77 = (u64)(m73 + l19);
                                    u64 t78 = (u64)(l20 - 0x1ull);
                                    u64 t79 = (u64)(v70 + l19);
                                    u64 v71 = At<u64>((void*)t79, 0x0);
                                    u64 v72 = At<u64>((void*)t79, 0x8);
                                    u64 v73 = At<u64>((void*)t79, 0x10);
                                    At<u64>((void*)t77, 0x8) = v72;
                                    At<u64>((void*)t77, 0x10) = v73;
                                    At<u64>((void*)t77, 0x0) = v71;
                                    if (l20 != 0x1ull) {
                                        u64 nl19 = (u64)((u64)l19 + 0x18);
                                        u64 nl20 = t78;
                                        l19 = nl19;
                                        l20 = nl20;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m81 = t76;
                            }
                            u64 t80 = (u64)(m73 + m81 * 0x18ull);
                            u64 v74 = At<u64>(frame, 0x20);
                            u64 v75 = At<u64>(frame, 0x28);
                            At<u64>((void*)t80, 0x0) = v74;
                            At<u64>((void*)t80, 0x8) = v75;
                            At<u64>((void*)t80, 0x10) = m23;
                            u64 v76 = (u64)(s32)self->mUnk30;
                            if (!(t75 >= v76)) {
                                u64 t81 = (u64)(m73 + m81 * 0x18ull);
                                u64 t82 = (u64)(t81 + 0x18ull);
                                u64 t83 = (u64)&((u16*)(t75))[t75];
                                u64 t84 = (u64)(t83 << 3);
                                u64 l21 = t84;
                                u64 l22 = t75;
                                u64 l23 = t82;
                                for (;;) {
                                    u64 v77 = self->mUnk38;
                                    u64 t85 = (u64)(v77 + l21);
                                    u64 v78 = At<u64>((void*)t85, 0x0);
                                    u64 v79 = At<u64>((void*)t85, 0x8);
                                    u64 v80 = At<u64>((void*)t85, 0x10);
                                    At<u64>((void*)l23, 0x8) = v79;
                                    At<u64>((void*)l23, 0x10) = v80;
                                    At<u64>((void*)l23, 0x0) = v78;
                                    u64 v81 = (u64)(s32)self->mUnk30;
                                    if ((u64)((u64)l22 + 0x1) < v81) {
                                        u64 nl21 = (u64)((u64)l21 + 0x18);
                                        u64 nl22 = (u64)((u64)l22 + 0x1);
                                        u64 nl23 = (u64)((u64)l23 + 0x18);
                                        l21 = nl21;
                                        l22 = nl22;
                                        l23 = nl23;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v82 = self->mUnk38;
                            u64 m93;
                            u64 m92;
                            if (v82 != 0) {
                                u64 v83 = At<u64>(G_710182C348, 0x10);
                                u64 v84 = At<u64>(G_710182C348, 0);
                                u64 t86 = (u64)(v82 - v84);
                                u64 t87 = (u64)(t86 >> 17);
                                u64 t88 = (u64)(t87 & 0x7FFFFFFFFFF8ull);
                                u64 t89 = (u64)((u8*)v83) + t88;
                                u64 v85 = At<u64>((void*)t89, 0x0);
                                u64 v86 = At<u64>(G_710182C368, 0);
                                u64 t90 = (u64)((v85 == 0x0ull) ? v86 : v85);
                                u64 m91;
                                u64 m90;
                                if (t90 == 0) {
                                    m91 = v82;
                                    m90 = t90;
                                } else {
                                    u64 v87 = At<u64>((void*)t90, 0x0);
                                    u64 v88 = At<u64>((void*)v87, 0x30);
                                    Pair2 p8 = ((Pair2 (*)(u64, u64))v88)(t90, v82);
                                    u64 r8 = p8.x;
                                    u64 y8 = p8.y;
                                    m91 = y8;
                                    m90 = r8;
                                }
                                m93 = m91;
                                m92 = m90;
                            } else {
                                m93 = v82;
                                m92 = m71;
                            }
                            self->mUnk38 = m73;
                            self->mUnk34 = (u32)l18;
                            m95 = m93;
                            m94 = m92;
                        }
                        u32 v89 = self->mUnk30;
                        u32 t91 = (u32)(v89 + 0x1u);
                        self->mUnk30 = t91;
                        m241 = m95;
                        m240 = m94;
                    } else {
                        u64 v90 = At<u64>((void*)m30, 0x0);
                        u64 v91 = self->mUnk38;
                        u64 m237;
                        u64 m236;
                        if (v90 <= v34) {
                            u64 m166;  // warm 1
                            u64 m165;  // warm 1
                            if (v91 == 0) {  // warm 1
                                u64 m107;  // warm 1
                                if ((s32)(u32)v35 < (s32)0x1u) {  // warm 1
                                    m107 = v36;  // warm 1
                                } else {
                                    u64 t92 = (u64)(v35 & 0xFFFFFFFFull);  // warm 1
                                    u64 m103;  // warm 1
                                    u64 l24 = t92;  // warm 1
                                    u64 l25 = m30;  // warm 1
                                    u64 l26 = v36;  // warm 1
                                    for (;;) {  // warm 1
                                        u64 t93 = (u64)(l24 >> 1);  // warm 1
                                        u64 t94 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l24 >> 1));  // warm 1
                                        u64 t95 = (u64)(l24 + t94);  // warm 1
                                        u64 t96 = (u64)&((u64*)(l26))[t93];  // warm 1
                                        u64 v92 = At<u64>((void*)t96, 0x0);  // warm 1
                                        u64 t97 = (u64)((v92 < v34) ? t95 : t93);  // warm 1
                                        u64 t98 = (u64)((v92 < v34) ? (u64)((u64)t96 + 0x8) : l26);  // warm 1
                                        if ((s64)t97 > (s64)0x0ull) {  // warm 1
                                            u64 nl24 = t97;  // warm 1
                                            u64 nl25 = t93;  // warm 1
                                            u64 nl26 = t98;  // warm 1
                                            l24 = nl24;  // warm 1
                                            l25 = nl25;  // warm 1
                                            l26 = nl26;  // warm 1
                                            continue;
                                        } else {
                                            m103 = t98;  // warm 1
                                            break;
                                        }
                                    }
                                    m107 = m103;  // warm 1
                                }
                                u64 v93 = (u64)(s32)self->mUnk24;  // warm 1
                                u64 t99 = (u64)(m107 - v36);  // warm 1
                                u64 t100 = (u64)((s64)t99 >> 3);  // warm 1
                                u64 m128;  // warm 1
                                u64 m127;  // warm 1
                                if ((u64)((u64)v35 + 0x1) > v93) {  // warm 1
                                    u32 t101 = (u32)((u32)v93 << 1);  // warm 1
                                    u32 t102 = (u32)(((u32)v93 == 0x0u) ? 0x4u : t101);  // warm 1
                                    u64 t103 = (u64)(s32)t102;  // warm 1
                                    u64 l27 = t103;  // warm 1
                                    for (;;) {  // warm 1
                                        u64 t104 = (u64)(l27 << 1);  // warm 1
                                        At<u64>(frame, 0x8) = l27;  // warm 1
                                        if (l27 < (u64)((u64)v35 + 0x1)) {  // warm 1
                                            l27 = t104;  // warm 1
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v94 = At<u64>(frame, 0x8);  // warm 1
                                    u64 t105 = (u64)(v94 << 3);  // warm 1
                                    u64 m111;  // warm 1
                                    u64 m112;  // warm 1
                                    if (t105 == 0) {  // warm 1
                                        At<u64>(frame, 0x10) = 0x0;  // warm 1
                                        m111 = t99;  // warm 1
                                        m112 = t100;  // warm 1
                                    } else {
                                        u64 r9 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t105, G_71013B3A56, 0x0);  // warm 1
                                        u64 v95 = self->mUnk28;  // warm 1
                                        At<u64>(frame, 0x10) = r9;  // warm 1
                                        u64 t106 = (u64)(m107 - v95);  // warm 1
                                        u64 t107 = (u64)((s64)t106 >> 3);  // warm 1
                                        m111 = t106;  // warm 1
                                        m112 = t107;  // warm 1
                                    }
                                    u64 m115;  // warm 1
                                    if ((s64)m111 < (s64)0x1ull) {  // warm 1
                                        m115 = 0x0;  // warm 1
                                    } else {
                                        u64 v96 = At<u64>(frame, 0x10);  // warm 1
                                        u64 t108 = (u64)(((s64)m112 > (s64)0x1ull) ? m112 : 0x0ull + 1);  // warm 1
                                        u64 t109 = (u64)(t108 << 3);  // warm 1
                                        u64 l28 = 0x0;  // warm 1
                                        for (;;) {  // warm 1
                                            u64 v97 = self->mUnk28;  // warm 1
                                            u64 t110 = (u64)((u8*)v97) + l28;  // warm 1
                                            u64 v98 = At<u64>((void*)t110, 0x0);  // warm 1
                                            u64 t111 = (u64)((u8*)v96) + l28;  // warm 1
                                            At<u64>((void*)t111, 0x0) = v98;  // warm 1
                                            if (t109 != (u64)((u64)l28 + 0x8)) {  // warm 1
                                                l28 = (u64)((u64)l28 + 0x8);  // warm 1
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        m115 = t108;  // warm 1
                                    }
                                    u64 v99 = At<u64>((void*)l5, 0x20);  // warm 1
                                    u64 v100 = At<u64>(frame, 0x10);  // warm 1
                                    u64 t112 = (u64)&((u64*)(v100))[m115];  // warm 1
                                    At<u64>((void*)t112, 0x0) = v99;  // warm 1
                                    u64 v101 = (u64)(s32)self->mUnk20;  // warm 1
                                    if (!(m112 >= v101)) {  // warm 1
                                        u64 v102 = At<u64>(frame, 0x10);  // warm 1
                                        u64 t113 = (u64)&((u64*)(v102))[m115];  // warm 1
                                        u64 t114 = (u64)(t113 + 0x8ull);  // warm 1
                                        u64 l29 = m112;  // warm 1
                                        u64 l30 = t114;  // warm 1
                                        for (;;) {  // warm 1
                                            u64 v103 = self->mUnk28;  // warm 1
                                            u64 t115 = (u64)&((u64*)(v103))[l29];  // warm 1
                                            u64 v104 = At<u64>((void*)t115, 0x0);  // warm 1
                                            At<u64>((void*)l30, 0x0) = v104;  // warm 1
                                            u64 v105 = (u64)(s32)self->mUnk20;  // warm 1
                                            if ((u64)((u64)l29 + 0x1) < v105) {  // warm 1
                                                u64 nl29 = (u64)((u64)l29 + 0x1);  // warm 1
                                                u64 nl30 = (u64)((u64)l30 + 0x8);  // warm 1
                                                l29 = nl29;  // warm 1
                                                l30 = nl30;  // warm 1
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 v106 = self->mUnk28;  // warm 1
                                    Pair2 p10 = Fn_Free(v106);  // warm 1
                                    u64 r10 = p10.x;  // warm 1
                                    u64 y10 = p10.y;  // warm 1
                                    u64 v107 = At<u64>(frame, 0x10);  // warm 1
                                    self->mUnk28 = v107;  // warm 1
                                    u64 v108 = At<u64>(frame, 0x8);  // warm 1
                                    self->mUnk24 = (u32)v108;  // warm 1
                                    m128 = y10;  // warm 1
                                    m127 = r10;  // warm 1
                                } else {
                                    u64 t116 = (u64)(~t100);  // warm 1
                                    u64 m121;  // warm 1
                                    if ((s64)(u64)(t116 + v35) < 0) {  // warm 1
                                        m121 = v34;  // warm 1
                                    } else {
                                        u64 l31 = v35;  // warm 1
                                        for (;;) {  // warm 1
                                            u64 v109 = self->mUnk28;  // warm 1
                                            u64 t117 = (u64)&((u64*)(v109))[l31];  // warm 1
                                            u64 v110 = At<u64>((void*)t117, -0x8);  // warm 1
                                            u64 t118 = (u64)&((u64*)(v36))[l31];  // warm 1
                                            At<u64>((void*)t118, 0x0) = v110;  // warm 1
                                            if (t100 != (u64)((u64)l31 - 0x1)) {  // warm 1
                                                l31 = (u64)((u64)l31 - 0x1);  // warm 1
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v111 = At<u64>((void*)l5, 0x20);  // warm 1
                                        m121 = v111;  // warm 1
                                    }
                                    u64 t119 = (u64)&((u64*)(v36))[t100];  // warm 1
                                    At<u64>((void*)t119, 0x0) = m121;  // warm 1
                                    m128 = m22;  // warm 1
                                    m127 = m21;  // warm 1
                                }
                                u32 v112 = self->mUnk20;  // warm 1
                                u64 t120 = (u64)(v91 + t100 * 0x18ull);  // warm 1
                                u32 t121 = (u32)(v112 + 0x1u);  // warm 1
                                u64 v113 = (u64)(s32)self->mUnk30;  // warm 1
                                u64 v114 = (u64)(s32)self->mUnk34;  // warm 1
                                self->mUnk20 = t121;  // warm 1
                                u64 v115 = self->mUnk38;  // warm 1
                                u64 m162;  // warm 1
                                u64 m161;  // warm 1
                                if ((u64)((u64)v113 + 0x1) <= v114) {  // warm 1
                                    u64 t122 = (u64)(t120 - v115);  // warm 1
                                    u64 t123 = (u64)((s64)t122 >> 3);  // warm 1
                                    u64 t124 = (u64)(t123 * 0xAAAAAAAAAAAAAAABull);  // warm 1
                                    u64 t125 = (u64)(~t124);  // warm 1
                                    if (!((s64)(u64)(t125 + v113) < 0)) {  // warm 1
                                        u64 t126 = (u64)(t124 - v113);  // warm 1
                                        u64 t127 = (u64)&((u16*)(v113))[v113];  // warm 1
                                        u64 t128 = (u64)(t127 << 3);  // warm 1
                                        u64 l32 = t126;  // warm 1
                                        u64 l33 = t128;  // warm 1
                                        for (;;) {  // warm 1
                                            u64 v116 = self->mUnk38;  // warm 1
                                            u64 t129 = (u64)(v115 + l33);  // warm 1
                                            u64 t130 = (u64)(l32 + 0x1ull);  // warm 1
                                            u64 t131 = (u64)(v116 + l33);  // warm 1
                                            u64 v117 = At<u64>((void*)t131, -0x18);  // warm 1
                                            u64 v118 = At<u64>((void*)t131, -0x10);  // warm 1
                                            u64 v119 = At<u64>((void*)t131, -0x8);  // warm 1
                                            At<u64>((void*)t129, 0x8) = v118;  // warm 1
                                            At<u64>((void*)t129, 0x10) = v119;  // warm 1
                                            At<u64>((void*)t129, 0x0) = v117;  // warm 1
                                            if (!((u64)(l32 + 0x1ull) < l32)) {  // warm 1
                                                u64 nl32 = t130;  // warm 1
                                                u64 nl33 = (u64)((u64)l33 - 0x18);  // warm 1
                                                l32 = nl32;  // warm 1
                                                l33 = nl33;  // warm 1
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 t132 = (u64)(v115 + t124 * 0x18ull);  // warm 1
                                    u64 v120 = At<u64>(frame, 0x20);  // warm 1
                                    u64 v121 = At<u64>(frame, 0x28);  // warm 1
                                    At<u64>((void*)t132, 0x0) = v120;  // warm 1
                                    At<u64>((void*)t132, 0x8) = v121;  // warm 1
                                    At<u64>((void*)t132, 0x10) = m23;  // warm 1
                                    m162 = m128;  // warm 1
                                    m161 = m127;  // warm 1
                                } else {
                                    u32 t133 = (u32)((u32)v114 << 1);  // warm 1
                                    u32 t134 = (u32)(((u32)v114 == 0x0u) ? 0x4u : t133);  // warm 1
                                    u64 t135 = (u64)(s32)t134;  // warm 1
                                    u64 l34 = t135;  // warm 1
                                    for (;;) {  // warm 1
                                        u64 t136 = (u64)(l34 << 1);  // warm 1
                                        if (l34 < (u64)((u64)v113 + 0x1)) {  // warm 1
                                            l34 = t136;  // warm 1
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 t137 = (u64)&((u16*)(l34))[l34];  // warm 1
                                    u64 t138 = (u64)(t137 << 3);  // warm 1
                                    u64 m141;  // warm 1
                                    u64 m140;  // warm 1
                                    u64 m138;  // warm 1
                                    if (t138 == 0) {  // warm 1
                                        m141 = v115;  // warm 1
                                        m140 = 0x0;  // warm 1
                                        m138 = t138;  // warm 1
                                    } else {
                                        u64 r11 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t138, G_71013B3A56, 0x0);  // warm 1
                                        u64 v122 = self->mUnk38;  // warm 1
                                        m141 = v122;  // warm 1
                                        m140 = r11;  // warm 1
                                        m138 = r11;  // warm 1
                                    }
                                    u64 t139 = (u64)(t120 - m141);  // warm 1
                                    u64 t140 = (u64)(((__int128)(s64)t139 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);  // warm 1
                                    u64 t141 = (u64)((s64)t140 >> 2);  // warm 1
                                    u64 t142 = (u64)(t141 + (t140 >> 63));  // warm 1
                                    u64 m148;  // warm 1
                                    if ((s64)t139 < (s64)0x1ull) {  // warm 1
                                        m148 = 0x0;  // warm 1
                                    } else {
                                        u64 t143 = (u64)(((s64)t142 > (s64)0x1ull) ? t142 : 0x0ull + 1);  // warm 1
                                        u64 l35 = 0x0;  // warm 1
                                        u64 l36 = t143;  // warm 1
                                        for (;;) {  // warm 1
                                            u64 v123 = self->mUnk38;  // warm 1
                                            u64 t144 = (u64)(m140 + l35);  // warm 1
                                            u64 t145 = (u64)(l36 - 0x1ull);  // warm 1
                                            u64 t146 = (u64)(v123 + l35);  // warm 1
                                            u64 v124 = At<u64>((void*)t146, 0x0);  // warm 1
                                            u64 v125 = At<u64>((void*)t146, 0x8);  // warm 1
                                            u64 v126 = At<u64>((void*)t146, 0x10);  // warm 1
                                            At<u64>((void*)t144, 0x8) = v125;  // warm 1
                                            At<u64>((void*)t144, 0x10) = v126;  // warm 1
                                            At<u64>((void*)t144, 0x0) = v124;  // warm 1
                                            if (l36 != 0x1ull) {  // warm 1
                                                u64 nl35 = (u64)((u64)l35 + 0x18);  // warm 1
                                                u64 nl36 = t145;  // warm 1
                                                l35 = nl35;  // warm 1
                                                l36 = nl36;  // warm 1
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        m148 = t143;  // warm 1
                                    }
                                    u64 t147 = (u64)(m140 + m148 * 0x18ull);  // warm 1
                                    u64 v127 = At<u64>(frame, 0x20);  // warm 1
                                    u64 v128 = At<u64>(frame, 0x28);  // warm 1
                                    At<u64>((void*)t147, 0x0) = v127;  // warm 1
                                    At<u64>((void*)t147, 0x8) = v128;  // warm 1
                                    At<u64>((void*)t147, 0x10) = m23;  // warm 1
                                    u64 v129 = (u64)(s32)self->mUnk30;  // warm 1
                                    if (!(t142 >= v129)) {  // warm 1
                                        u64 t148 = (u64)(m140 + m148 * 0x18ull);  // warm 1
                                        u64 t149 = (u64)(t148 + 0x18ull);  // warm 1
                                        u64 t150 = (u64)&((u16*)(t142))[t142];  // warm 1
                                        u64 t151 = (u64)(t150 << 3);  // warm 1
                                        u64 l37 = t151;  // warm 1
                                        u64 l38 = t142;  // warm 1
                                        u64 l39 = t149;  // warm 1
                                        for (;;) {  // warm 1
                                            u64 v130 = self->mUnk38;  // warm 1
                                            u64 t152 = (u64)(v130 + l37);  // warm 1
                                            u64 v131 = At<u64>((void*)t152, 0x0);  // warm 1
                                            u64 v132 = At<u64>((void*)t152, 0x8);  // warm 1
                                            u64 v133 = At<u64>((void*)t152, 0x10);  // warm 1
                                            At<u64>((void*)l39, 0x8) = v132;  // warm 1
                                            At<u64>((void*)l39, 0x10) = v133;  // warm 1
                                            At<u64>((void*)l39, 0x0) = v131;  // warm 1
                                            u64 v134 = (u64)(s32)self->mUnk30;  // warm 1
                                            if ((u64)((u64)l38 + 0x1) < v134) {  // warm 1
                                                u64 nl37 = (u64)((u64)l37 + 0x18);  // warm 1
                                                u64 nl38 = (u64)((u64)l38 + 0x1);  // warm 1
                                                u64 nl39 = (u64)((u64)l39 + 0x18);  // warm 1
                                                l37 = nl37;  // warm 1
                                                l38 = nl38;  // warm 1
                                                l39 = nl39;  // warm 1
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 v135 = self->mUnk38;  // warm 1
                                    u64 m160;  // warm 1
                                    u64 m159;  // warm 1
                                    if (v135 != 0) {  // warm 1
                                        u64 v136 = At<u64>(G_710182C348, 0x10);  // warm 1
                                        u64 v137 = At<u64>(G_710182C348, 0);  // warm 1
                                        u64 t153 = (u64)(v135 - v137);  // warm 1
                                        u64 t154 = (u64)(t153 >> 17);  // warm 1
                                        u64 t155 = (u64)(t154 & 0x7FFFFFFFFFF8ull);  // warm 1
                                        u64 t156 = (u64)((u8*)v136) + t155;  // warm 1
                                        u64 v138 = At<u64>((void*)t156, 0x0);  // warm 1
                                        u64 v139 = At<u64>(G_710182C368, 0);  // warm 1
                                        u64 t157 = (u64)((v138 == 0x0ull) ? v139 : v138);  // warm 1
                                        u64 m158;  // warm 1
                                        u64 m157;  // warm 1
                                        if (t157 == 0) {  // warm 1
                                            m158 = v135;  // warm 1
                                            m157 = t157;  // warm 1
                                        } else {
                                            u64 v140 = At<u64>((void*)t157, 0x0);  // warm 1
                                            u64 v141 = At<u64>((void*)v140, 0x30);  // warm 1
                                            Pair2 p12 = ((Pair2 (*)(u64, u64))v141)(t157, v135);  // warm 1
                                            u64 r12 = p12.x;  // warm 1
                                            u64 y12 = p12.y;  // warm 1
                                            m158 = y12;  // warm 1
                                            m157 = r12;  // warm 1
                                        }
                                        m160 = m158;  // warm 1
                                        m159 = m157;  // warm 1
                                    } else {
                                        m160 = v135;  // warm 1
                                        m159 = m138;  // warm 1
                                    }
                                    self->mUnk38 = m140;  // warm 1
                                    self->mUnk34 = (u32)l34;  // warm 1
                                    m162 = m160;  // warm 1
                                    m161 = m159;  // warm 1
                                }
                                u32 v142 = self->mUnk30;  // warm 1
                                u32 t158 = (u32)(v142 + 0x1u);  // warm 1
                                self->mUnk30 = t158;  // warm 1
                                m166 = m162;  // warm 1
                                m165 = m161;  // warm 1
                            } else {
                                u64 t159 = (u64)(m30 - v36);  // warm 1
                                u64 t160 = (u64)((s64)t159 >> 3);  // warm 1
                                u64 t161 = (u64)(v91 + t160 * 0x18ull);  // warm 1
                                u64 v143 = At<u64>((void*)l5, 0x10);  // warm 1
                                u64 v144 = At<u64>((void*)l5, 0x18);  // warm 1
                                At<u64>((void*)t161, 0x0) = v143;  // warm 1
                                At<u64>((void*)t161, 0x8) = v144;  // warm 1
                                At<u64>((void*)t161, 0x10) = m23;  // warm 1
                                m166 = m22;  // warm 1
                                m165 = m21;  // warm 1
                            }
                            m237 = m166;  // warm 1
                            m236 = m165;  // warm 1
                        } else {
                            u64 m178;
                            if ((s32)(u32)v35 < (s32)0x1u) {
                                m178 = v36;
                            } else {
                                u64 t162 = (u64)(v35 & 0xFFFFFFFFull);
                                u64 m174;
                                u64 l40 = t162;
                                u64 l41 = m30;
                                u64 l42 = v36;
                                for (;;) {
                                    u64 t163 = (u64)(l40 >> 1);
                                    u64 t164 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l40 >> 1));
                                    u64 t165 = (u64)(l40 + t164);
                                    u64 t166 = (u64)&((u64*)(l42))[t163];
                                    u64 v145 = At<u64>((void*)t166, 0x0);
                                    u64 t167 = (u64)((v145 < v34) ? t165 : t163);
                                    u64 t168 = (u64)((v145 < v34) ? (u64)((u64)t166 + 0x8) : l42);
                                    if ((s64)t167 > (s64)0x0ull) {
                                        u64 nl40 = t167;
                                        u64 nl41 = t163;
                                        u64 nl42 = t168;
                                        l40 = nl40;
                                        l41 = nl41;
                                        l42 = nl42;
                                        continue;
                                    } else {
                                        m174 = t168;
                                        break;
                                    }
                                }
                                m178 = m174;
                            }
                            u64 v146 = (u64)(s32)self->mUnk24;
                            u64 t169 = (u64)(m178 - v36);
                            u64 t170 = (u64)((s64)t169 >> 3);
                            u64 m199;
                            u64 m198;
                            if ((u64)((u64)v35 + 0x1) > v146) {
                                u32 t171 = (u32)((u32)v146 << 1);  // warm 1
                                u32 t172 = (u32)(((u32)v146 == 0x0u) ? 0x4u : t171);  // warm 1
                                u64 t173 = (u64)(s32)t172;  // warm 1
                                u64 l43 = t173;  // warm 1
                                for (;;) {  // warm 1
                                    u64 t174 = (u64)(l43 << 1);  // warm 1
                                    At<u64>(frame, 0x8) = l43;  // warm 1
                                    if (l43 < (u64)((u64)v35 + 0x1)) {  // warm 1
                                        l43 = t174;  // warm 1
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v147 = At<u64>(frame, 0x8);  // warm 1
                                u64 t175 = (u64)(v147 << 3);  // warm 1
                                u64 m182;  // warm 1
                                u64 m183;  // warm 1
                                if (t175 == 0) {  // warm 1
                                    At<u64>(frame, 0x10) = 0x0;  // warm 1
                                    m182 = t169;  // warm 1
                                    m183 = t170;  // warm 1
                                } else {
                                    u64 r13 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t175, G_71013B3A56, 0x0);  // warm 1
                                    u64 v148 = self->mUnk28;  // warm 1
                                    At<u64>(frame, 0x10) = r13;  // warm 1
                                    u64 t176 = (u64)(m178 - v148);  // warm 1
                                    u64 t177 = (u64)((s64)t176 >> 3);  // warm 1
                                    m182 = t176;  // warm 1
                                    m183 = t177;  // warm 1
                                }
                                u64 m186;  // warm 1
                                if ((s64)m182 < (s64)0x1ull) {  // warm 1
                                    m186 = 0x0;  // warm 1
                                } else {
                                    u64 v149 = At<u64>(frame, 0x10);  // warm 1
                                    u64 t178 = (u64)(((s64)m183 > (s64)0x1ull) ? m183 : 0x0ull + 1);  // warm 1
                                    u64 t179 = (u64)(t178 << 3);  // warm 1
                                    u64 l44 = 0x0;  // warm 1
                                    for (;;) {  // warm 1
                                        u64 v150 = self->mUnk28;  // warm 1
                                        u64 t180 = (u64)((u8*)v150) + l44;  // warm 1
                                        u64 v151 = At<u64>((void*)t180, 0x0);  // warm 1
                                        u64 t181 = (u64)((u8*)v149) + l44;  // warm 1
                                        At<u64>((void*)t181, 0x0) = v151;  // warm 1
                                        if (t179 != (u64)((u64)l44 + 0x8)) {  // warm 1
                                            l44 = (u64)((u64)l44 + 0x8);  // warm 1
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m186 = t178;  // warm 1
                                }
                                u64 v152 = At<u64>((void*)l5, 0x20);  // warm 1
                                u64 v153 = At<u64>(frame, 0x10);  // warm 1
                                u64 t182 = (u64)&((u64*)(v153))[m186];  // warm 1
                                At<u64>((void*)t182, 0x0) = v152;  // warm 1
                                u64 v154 = (u64)(s32)self->mUnk20;  // warm 1
                                if (!(m183 >= v154)) {  // warm 1
                                    u64 v155 = At<u64>(frame, 0x10);  // warm 1
                                    u64 t183 = (u64)&((u64*)(v155))[m186];  // warm 1
                                    u64 t184 = (u64)(t183 + 0x8ull);  // warm 1
                                    u64 l45 = m183;  // warm 1
                                    u64 l46 = t184;  // warm 1
                                    for (;;) {  // warm 1
                                        u64 v156 = self->mUnk28;  // warm 1
                                        u64 t185 = (u64)&((u64*)(v156))[l45];  // warm 1
                                        u64 v157 = At<u64>((void*)t185, 0x0);  // warm 1
                                        At<u64>((void*)l46, 0x0) = v157;  // warm 1
                                        u64 v158 = (u64)(s32)self->mUnk20;  // warm 1
                                        if ((u64)((u64)l45 + 0x1) < v158) {  // warm 1
                                            u64 nl45 = (u64)((u64)l45 + 0x1);  // warm 1
                                            u64 nl46 = (u64)((u64)l46 + 0x8);  // warm 1
                                            l45 = nl45;  // warm 1
                                            l46 = nl46;  // warm 1
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v159 = self->mUnk28;  // warm 1
                                Pair2 p14 = Fn_Free(v159);  // warm 1
                                u64 r14 = p14.x;  // warm 1
                                u64 y14 = p14.y;  // warm 1
                                u64 v160 = At<u64>(frame, 0x10);  // warm 1
                                self->mUnk28 = v160;  // warm 1
                                u64 v161 = At<u64>(frame, 0x8);  // warm 1
                                self->mUnk24 = (u32)v161;  // warm 1
                                m199 = y14;  // warm 1
                                m198 = r14;  // warm 1
                            } else {
                                u64 t186 = (u64)(~t170);
                                u64 m192;
                                if ((s64)(u64)(t186 + v35) < 0) {
                                    m192 = v34;
                                } else {
                                    u64 l47 = v35;
                                    for (;;) {
                                        u64 v162 = self->mUnk28;
                                        u64 t187 = (u64)&((u64*)(v162))[l47];
                                        u64 v163 = At<u64>((void*)t187, -0x8);
                                        u64 t188 = (u64)&((u64*)(v36))[l47];
                                        At<u64>((void*)t188, 0x0) = v163;
                                        if (t170 != (u64)((u64)l47 - 0x1)) {
                                            l47 = (u64)((u64)l47 - 0x1);
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v164 = At<u64>((void*)l5, 0x20);
                                    m192 = v164;
                                }
                                u64 t189 = (u64)&((u64*)(v36))[t170];
                                At<u64>((void*)t189, 0x0) = m192;
                                m199 = m22;
                                m198 = m21;
                            }
                            u32 v165 = self->mUnk20;
                            u64 t190 = (u64)(v91 + t170 * 0x18ull);
                            u32 t191 = (u32)(v165 + 0x1u);
                            u64 v166 = (u64)(s32)self->mUnk30;
                            u64 v167 = (u64)(s32)self->mUnk34;
                            self->mUnk20 = t191;
                            u64 v168 = self->mUnk38;
                            u64 m233;
                            u64 m232;
                            if ((u64)((u64)v166 + 0x1) <= v167) {
                                u64 t192 = (u64)(t190 - v168);
                                u64 t193 = (u64)((s64)t192 >> 3);
                                u64 t194 = (u64)(t193 * 0xAAAAAAAAAAAAAAABull);
                                u64 t195 = (u64)(~t194);
                                if (!((s64)(u64)(t195 + v166) < 0)) {
                                    u64 t196 = (u64)(t194 - v166);
                                    u64 t197 = (u64)&((u16*)(v166))[v166];
                                    u64 t198 = (u64)(t197 << 3);
                                    u64 l48 = t196;
                                    u64 l49 = t198;
                                    for (;;) {
                                        u64 v169 = self->mUnk38;
                                        u64 t199 = (u64)(v168 + l49);
                                        u64 t200 = (u64)(l48 + 0x1ull);
                                        u64 t201 = (u64)(v169 + l49);
                                        u64 v170 = At<u64>((void*)t201, -0x18);
                                        u64 v171 = At<u64>((void*)t201, -0x10);
                                        u64 v172 = At<u64>((void*)t201, -0x8);
                                        At<u64>((void*)t199, 0x8) = v171;
                                        At<u64>((void*)t199, 0x10) = v172;
                                        At<u64>((void*)t199, 0x0) = v170;
                                        if (!((u64)(l48 + 0x1ull) < l48)) {
                                            u64 nl48 = t200;
                                            u64 nl49 = (u64)((u64)l49 - 0x18);
                                            l48 = nl48;
                                            l49 = nl49;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 t202 = (u64)(v168 + t194 * 0x18ull);
                                u64 v173 = At<u64>(frame, 0x20);
                                u64 v174 = At<u64>(frame, 0x28);
                                At<u64>((void*)t202, 0x0) = v173;
                                At<u64>((void*)t202, 0x8) = v174;
                                At<u64>((void*)t202, 0x10) = m23;
                                m233 = m199;
                                m232 = m198;
                            } else {
                                u32 t203 = (u32)((u32)v167 << 1);
                                u32 t204 = (u32)(((u32)v167 == 0x0u) ? 0x4u : t203);
                                u64 t205 = (u64)(s32)t204;
                                u64 l50 = t205;
                                for (;;) {
                                    u64 t206 = (u64)(l50 << 1);
                                    if (l50 < (u64)((u64)v166 + 0x1)) {
                                        l50 = t206;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 t207 = (u64)&((u16*)(l50))[l50];
                                u64 t208 = (u64)(t207 << 3);
                                u64 m212;
                                u64 m211;
                                u64 m209;
                                if (t208 == 0) {
                                    m212 = v168;
                                    m211 = 0x0;
                                    m209 = t208;
                                } else {
                                    u64 r15 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t208, G_71013B3A56, 0x0);
                                    u64 v175 = self->mUnk38;
                                    m212 = v175;
                                    m211 = r15;
                                    m209 = r15;
                                }
                                u64 t209 = (u64)(t190 - m212);
                                u64 t210 = (u64)(((__int128)(s64)t209 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
                                u64 t211 = (u64)((s64)t210 >> 2);
                                u64 t212 = (u64)(t211 + (t210 >> 63));
                                u64 m219;
                                if ((s64)t209 < (s64)0x1ull) {
                                    m219 = 0x0;
                                } else {
                                    u64 t213 = (u64)(((s64)t212 > (s64)0x1ull) ? t212 : 0x0ull + 1);
                                    u64 l51 = 0x0;
                                    u64 l52 = t213;
                                    for (;;) {
                                        u64 v176 = self->mUnk38;
                                        u64 t214 = (u64)(m211 + l51);
                                        u64 t215 = (u64)(l52 - 0x1ull);
                                        u64 t216 = (u64)(v176 + l51);
                                        u64 v177 = At<u64>((void*)t216, 0x0);
                                        u64 v178 = At<u64>((void*)t216, 0x8);
                                        u64 v179 = At<u64>((void*)t216, 0x10);
                                        At<u64>((void*)t214, 0x8) = v178;
                                        At<u64>((void*)t214, 0x10) = v179;
                                        At<u64>((void*)t214, 0x0) = v177;
                                        if (l52 != 0x1ull) {
                                            u64 nl51 = (u64)((u64)l51 + 0x18);
                                            u64 nl52 = t215;
                                            l51 = nl51;
                                            l52 = nl52;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m219 = t213;
                                }
                                u64 t217 = (u64)(m211 + m219 * 0x18ull);
                                u64 v180 = At<u64>(frame, 0x20);
                                u64 v181 = At<u64>(frame, 0x28);
                                At<u64>((void*)t217, 0x0) = v180;
                                At<u64>((void*)t217, 0x8) = v181;
                                At<u64>((void*)t217, 0x10) = m23;
                                u64 v182 = (u64)(s32)self->mUnk30;
                                if (!(t212 >= v182)) {
                                    u64 t218 = (u64)(m211 + m219 * 0x18ull);
                                    u64 t219 = (u64)(t218 + 0x18ull);
                                    u64 t220 = (u64)&((u16*)(t212))[t212];
                                    u64 t221 = (u64)(t220 << 3);
                                    u64 l53 = t221;
                                    u64 l54 = t212;
                                    u64 l55 = t219;
                                    for (;;) {
                                        u64 v183 = self->mUnk38;
                                        u64 t222 = (u64)(v183 + l53);
                                        u64 v184 = At<u64>((void*)t222, 0x0);
                                        u64 v185 = At<u64>((void*)t222, 0x8);
                                        u64 v186 = At<u64>((void*)t222, 0x10);
                                        At<u64>((void*)l55, 0x8) = v185;
                                        At<u64>((void*)l55, 0x10) = v186;
                                        At<u64>((void*)l55, 0x0) = v184;
                                        u64 v187 = (u64)(s32)self->mUnk30;
                                        if ((u64)((u64)l54 + 0x1) < v187) {
                                            u64 nl53 = (u64)((u64)l53 + 0x18);
                                            u64 nl54 = (u64)((u64)l54 + 0x1);
                                            u64 nl55 = (u64)((u64)l55 + 0x18);
                                            l53 = nl53;
                                            l54 = nl54;
                                            l55 = nl55;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v188 = self->mUnk38;
                                u64 m231;
                                u64 m230;
                                if (v188 != 0) {
                                    u64 v189 = At<u64>(G_710182C348, 0x10);
                                    u64 v190 = At<u64>(G_710182C348, 0);
                                    u64 t223 = (u64)(v188 - v190);
                                    u64 t224 = (u64)(t223 >> 17);
                                    u64 t225 = (u64)(t224 & 0x7FFFFFFFFFF8ull);
                                    u64 t226 = (u64)((u8*)v189) + t225;
                                    u64 v191 = At<u64>((void*)t226, 0x0);
                                    u64 v192 = At<u64>(G_710182C368, 0);
                                    u64 t227 = (u64)((v191 == 0x0ull) ? v192 : v191);
                                    u64 m229;
                                    u64 m228;
                                    if (t227 == 0) {
                                        m229 = v188;
                                        m228 = t227;
                                    } else {
                                        u64 v193 = At<u64>((void*)t227, 0x0);
                                        u64 v194 = At<u64>((void*)v193, 0x30);
                                        Pair2 p16 = ((Pair2 (*)(u64, u64))v194)(t227, v188);
                                        u64 r16 = p16.x;
                                        u64 y16 = p16.y;
                                        m229 = y16;
                                        m228 = r16;
                                    }
                                    m231 = m229;
                                    m230 = m228;
                                } else {
                                    m231 = v188;
                                    m230 = m209;
                                }
                                self->mUnk38 = m211;
                                self->mUnk34 = (u32)l50;
                                m233 = m231;
                                m232 = m230;
                            }
                            u32 v195 = self->mUnk30;
                            u32 t228 = (u32)(v195 + 0x1u);
                            self->mUnk30 = t228;
                            m237 = m233;
                            m236 = m232;
                        }
                        m241 = m237;
                        m240 = m236;
                    }
                    u64 v196 = At<u64>((void*)l5, 0x0);
                    u64 m250;
                    u64 m249;
                    if (v196 != 0) {
                        u32 v197 = self->mUnk00;
                        u32 v198 = self->mUnk04;
                        u32 m246;
                        u64 m245;
                        u64 m244;
                        if ((s32)v197 >= (s32)v198) {
                            u32 t229 = (u32)(v198 << 1);  // warm 1
                            u32 t230 = (u32)((v198 == 0x0u) ? 0x4u : t229);  // warm 1
                            u64 t231 = (u64)(s32)t230;  // warm 1
                            Pair2 p17 = Fn_ReserveHeapSharedInline(self, t231);  // warm 1
                            u64 r17 = p17.x;  // warm 1
                            u64 y17 = p17.y;  // warm 1
                            u32 v199 = self->mUnk00;  // warm 1
                            m246 = v199;  // warm 1
                            m245 = y17;  // warm 1
                            m244 = r17;  // warm 1
                        } else {
                            m246 = v197;
                            m245 = m241;
                            m244 = m240;
                        }
                        u64 v200 = self->mUnk08;
                        u32 t232 = (u32)(m246 + 0x1u);
                        self->mUnk00 = t232;
                        u64 t233 = (u64)&((Stride<16>*)(v200))[(u64)(s32)m246];
                        u64 v201 = At<u64>((void*)l5, 0x0);
                        At<u64>((void*)t233, 0x0) = v201;
                        u64 v202 = At<u64>((void*)l5, 0x8);
                        At<u64>((void*)t233, 0x8) = v202;
                        At<u64>((void*)l5, 0x0) = 0x0;
                        At<u64>((void*)l5, 0x8) = v23;
                        __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m250 = m245;
                        m249 = m244;
                    } else {
                        m250 = m241;
                        m249 = m240;
                    }
                    u64 v203 = self->mUnk18;
                    u64 v204 = (u64)(s32)self->mUnk10;
                    u64 t238 = (u64)(v203 + (u64)(s64)(s32)(u32)v204 * (u64)(s64)(s32)0x28u);
                    if ((u8*)((u64)l5 + 0x28) != (u8*)t238) {
                        u64 nl4 = m250;
                        u64 nl5 = (u64)((u64)l5 + 0x28);
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m470 = v203;
                        m471 = (u64)((u64)l5 + 0x28);
                        m468 = m249;
                        m469 = m250;
                        break;
                    }
                }
            } else {
                u64 v205 = At<u64>((void*)l5, 0x10);
                u64 v206 = At<u64>((void*)l5, 0x18);
                u64 v207 = At<u64>((void*)l5, 0x20);
                At<u64>(frame, 0x20) = v205;
                At<u64>(frame, 0x28) = v206;
                u64 v208 = (u64)(s32)self->mUnk20;
                u64 v209 = self->mUnk28;
                u64 m258;
                if ((s32)(u32)v208 < (s32)0x1u) {
                    m258 = v209;
                } else {
                    u64 t239 = (u64)(v208 & 0x1FFFFFFFFFFFFFFFull);
                    u64 m252;
                    u64 l56 = v209;
                    u64 l57 = t239;
                    for (;;) {
                        u64 t240 = (u64)(l57 >> 1);
                        u64 t241 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l57 >> 1));
                        u64 t242 = (u64)(l57 + t241);
                        u64 t243 = (u64)&((u64*)(l56))[t240];
                        u64 v210 = At<u64>((void*)t243, 0x0);
                        u64 t244 = (u64)((v210 < v207) ? t242 : t240);
                        u64 t245 = (u64)((v210 < v207) ? (u64)((u64)t243 + 0x8) : l56);
                        if ((s64)t244 > (s64)0x0ull) {
                            u64 nl56 = t245;
                            u64 nl57 = t244;
                            l56 = nl56;
                            l57 = nl57;
                            continue;
                        } else {
                            m252 = t245;
                            break;
                        }
                    }
                    m258 = m252;
                }
                u64 t246 = (u64)&((u64*)(v209))[v208];
                u64 m457;
                u64 m456;
                if ((u8*)t246 == (u8*)m258) {
                    u64 v211 = self->mUnk38;
                    u64 m268;
                    if ((s32)(u32)v208 < (s32)0x1u) {
                        m268 = v209;
                    } else {
                        u64 t247 = (u64)(v208 & 0xFFFFFFFFull);
                        u64 m264;
                        u64 l58 = t247;
                        u64 l59 = m258;
                        u64 l60 = v209;
                        for (;;) {
                            u64 t248 = (u64)(l58 >> 1);
                            u64 t249 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l58 >> 1));
                            u64 t250 = (u64)(l58 + t249);
                            u64 t251 = (u64)&((u64*)(l60))[t248];
                            u64 v212 = At<u64>((void*)t251, 0x0);
                            u64 t252 = (u64)((v212 < v207) ? t250 : t248);
                            u64 t253 = (u64)((v212 < v207) ? (u64)((u64)t251 + 0x8) : l60);
                            if ((s64)t252 > (s64)0x0ull) {
                                u64 nl58 = t252;
                                u64 nl59 = t248;
                                u64 nl60 = t253;
                                l58 = nl58;
                                l59 = nl59;
                                l60 = nl60;
                                continue;
                            } else {
                                m264 = t253;
                                break;
                            }
                        }
                        m268 = m264;
                    }
                    u64 v213 = (u64)(s32)self->mUnk24;
                    u64 t254 = (u64)(m268 - v209);
                    u64 t255 = (u64)((s64)t254 >> 3);
                    u64 m285;
                    u64 m284;
                    if ((u64)((u64)v208 + 0x1) > v213) {
                        u32 t256 = (u32)((u32)v213 << 1);  // warm 1
                        u32 t257 = (u32)(((u32)v213 == 0x0u) ? 0x4u : t256);  // warm 1
                        u64 t258 = (u64)(s32)t257;  // warm 1
                        u64 l61 = t258;  // warm 1
                        for (;;) {  // warm 1
                            u64 t259 = (u64)(l61 << 1);  // warm 1
                            At<u64>(frame, 0x8) = l61;  // warm 1
                            if (l61 < (u64)((u64)v208 + 0x1)) {  // warm 1
                                l61 = t259;  // warm 1
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v214 = At<u64>(frame, 0x8);  // warm 1
                        u64 t260 = (u64)(v214 << 3);  // warm 1
                        u64 m272;  // warm 1
                        u64 m273;  // warm 1
                        if (t260 == 0) {  // warm 1
                            At<u64>(frame, 0x10) = 0x0;  // warm 1
                            m272 = t254;  // warm 1
                            m273 = t255;  // warm 1
                        } else {
                            u64 r18 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t260, G_71013B3A56, 0x0);  // warm 1
                            u64 v215 = self->mUnk28;  // warm 1
                            At<u64>(frame, 0x10) = r18;  // warm 1
                            u64 t261 = (u64)(m268 - v215);  // warm 1
                            u64 t262 = (u64)((s64)t261 >> 3);  // warm 1
                            m272 = t261;  // warm 1
                            m273 = t262;  // warm 1
                        }
                        u64 m276;  // warm 1
                        if ((s64)m272 < (s64)0x1ull) {  // warm 1
                            m276 = 0x0;  // warm 1
                        } else {
                            u64 v216 = At<u64>(frame, 0x10);  // warm 1
                            u64 t263 = (u64)(((s64)m273 > (s64)0x1ull) ? m273 : 0x0ull + 1);  // warm 1
                            u64 t264 = (u64)(t263 << 3);  // warm 1
                            u64 l62 = 0x0;  // warm 1
                            for (;;) {  // warm 1
                                u64 v217 = self->mUnk28;  // warm 1
                                u64 t265 = (u64)((u8*)v217) + l62;  // warm 1
                                u64 v218 = At<u64>((void*)t265, 0x0);  // warm 1
                                u64 t266 = (u64)((u8*)v216) + l62;  // warm 1
                                At<u64>((void*)t266, 0x0) = v218;  // warm 1
                                if (t264 != (u64)((u64)l62 + 0x8)) {  // warm 1
                                    l62 = (u64)((u64)l62 + 0x8);  // warm 1
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m276 = t263;  // warm 1
                        }
                        u64 v219 = At<u64>((void*)l5, 0x20);  // warm 1
                        u64 v220 = At<u64>(frame, 0x10);  // warm 1
                        u64 t267 = (u64)&((u64*)(v220))[m276];  // warm 1
                        At<u64>((void*)t267, 0x0) = v219;  // warm 1
                        u64 v221 = (u64)(s32)self->mUnk20;  // warm 1
                        if (!(m273 >= v221)) {  // warm 1
                            u64 v222 = At<u64>(frame, 0x10);  // warm 1
                            u64 t268 = (u64)&((u64*)(v222))[m276];  // warm 1
                            u64 t269 = (u64)(t268 + 0x8ull);  // warm 1
                            u64 l63 = m273;  // warm 1
                            u64 l64 = t269;  // warm 1
                            for (;;) {  // warm 1
                                u64 v223 = self->mUnk28;  // warm 1
                                u64 t270 = (u64)&((u64*)(v223))[l63];  // warm 1
                                u64 v224 = At<u64>((void*)t270, 0x0);  // warm 1
                                At<u64>((void*)l64, 0x0) = v224;  // warm 1
                                u64 v225 = (u64)(s32)self->mUnk20;  // warm 1
                                if ((u64)((u64)l63 + 0x1) < v225) {  // warm 1
                                    u64 nl63 = (u64)((u64)l63 + 0x1);  // warm 1
                                    u64 nl64 = (u64)((u64)l64 + 0x8);  // warm 1
                                    l63 = nl63;  // warm 1
                                    l64 = nl64;  // warm 1
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v226 = self->mUnk28;  // warm 1
                        Pair2 p19 = Fn_Free(v226);  // warm 1
                        u64 r19 = p19.x;  // warm 1
                        u64 y19 = p19.y;  // warm 1
                        u64 v227 = At<u64>(frame, 0x10);  // warm 1
                        self->mUnk28 = v227;  // warm 1
                        u64 v228 = At<u64>(frame, 0x8);  // warm 1
                        self->mUnk24 = (u32)v228;  // warm 1
                        m285 = y19;  // warm 1
                        m284 = r19;  // warm 1
                    } else {
                        u64 t271 = (u64)(~t255);
                        u64 m282;
                        if ((s64)(u64)(t271 + v208) < 0) {
                            m282 = v207;
                        } else {
                            u64 l65 = v208;
                            for (;;) {
                                u64 v229 = self->mUnk28;
                                u64 t272 = (u64)&((u64*)(v229))[l65];
                                u64 v230 = At<u64>((void*)t272, -0x8);
                                u64 t273 = (u64)&((u64*)(v209))[l65];
                                At<u64>((void*)t273, 0x0) = v230;
                                if (t255 != (u64)((u64)l65 - 0x1)) {
                                    l65 = (u64)((u64)l65 - 0x1);
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v231 = At<u64>((void*)l5, 0x20);
                            m282 = v231;
                        }
                        u64 t274 = (u64)&((u64*)(v209))[t255];
                        At<u64>((void*)t274, 0x0) = m282;
                        m285 = l4;
                        m284 = v24;
                    }
                    u32 v232 = self->mUnk20;
                    u64 t275 = (u64)(v211 + t255 * 0x18ull);
                    u32 t276 = (u32)(v232 + 0x1u);
                    u64 v233 = (u64)(s32)self->mUnk30;
                    u64 v234 = (u64)(s32)self->mUnk34;
                    self->mUnk20 = t276;
                    u64 v235 = self->mUnk38;
                    u64 m319;
                    u64 m318;
                    if ((u64)((u64)v233 + 0x1) <= v234) {
                        u64 t277 = (u64)(t275 - v235);
                        u64 t278 = (u64)((s64)t277 >> 3);
                        u64 t279 = (u64)(t278 * 0xAAAAAAAAAAAAAAABull);
                        u64 t280 = (u64)(~t279);
                        if (!((s64)(u64)(t280 + v233) < 0)) {
                            u64 t281 = (u64)(t279 - v233);
                            u64 t282 = (u64)&((u16*)(v233))[v233];
                            u64 t283 = (u64)(t282 << 3);
                            u64 l66 = t281;
                            u64 l67 = t283;
                            for (;;) {
                                u64 v236 = self->mUnk38;
                                u64 t284 = (u64)(v235 + l67);
                                u64 t285 = (u64)(l66 + 0x1ull);
                                u64 t286 = (u64)(v236 + l67);
                                u64 v237 = At<u64>((void*)t286, -0x18);
                                u64 v238 = At<u64>((void*)t286, -0x10);
                                u64 v239 = At<u64>((void*)t286, -0x8);
                                At<u64>((void*)t284, 0x8) = v238;
                                At<u64>((void*)t284, 0x10) = v239;
                                At<u64>((void*)t284, 0x0) = v237;
                                if (!((u64)(l66 + 0x1ull) < l66)) {
                                    u64 nl66 = t285;
                                    u64 nl67 = (u64)((u64)l67 - 0x18);
                                    l66 = nl66;
                                    l67 = nl67;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 t287 = (u64)(v235 + t279 * 0x18ull);
                        u64 v240 = At<u64>(frame, 0x20);
                        u64 v241 = At<u64>(frame, 0x28);
                        At<u64>((void*)t287, 0x0) = v240;
                        At<u64>((void*)t287, 0x8) = v241;
                        At<u64>((void*)t287, 0x10) = 0x0;
                        m319 = m285;
                        m318 = m284;
                    } else {
                        u32 t288 = (u32)((u32)v234 << 1);
                        u32 t289 = (u32)(((u32)v234 == 0x0u) ? 0x4u : t288);
                        u64 t290 = (u64)(s32)t289;
                        u64 l68 = t290;
                        for (;;) {
                            u64 t291 = (u64)(l68 << 1);
                            if (l68 < (u64)((u64)v233 + 0x1)) {
                                l68 = t291;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t292 = (u64)&((u16*)(l68))[l68];
                        u64 t293 = (u64)(t292 << 3);
                        u64 m298;
                        u64 m297;
                        u64 m295;
                        if (t293 == 0) {
                            m298 = v235;
                            m297 = 0x0;
                            m295 = t293;
                        } else {
                            u64 r20 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t293, G_71013B3A56, 0x0);
                            u64 v242 = self->mUnk38;
                            m298 = v242;
                            m297 = r20;
                            m295 = r20;
                        }
                        u64 t294 = (u64)(t275 - m298);
                        u64 t295 = (u64)(((__int128)(s64)t294 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
                        u64 t296 = (u64)((s64)t295 >> 2);
                        u64 t297 = (u64)(t296 + (t295 >> 63));
                        u64 m305;
                        if ((s64)t294 < (s64)0x1ull) {
                            m305 = 0x0;
                        } else {
                            u64 t298 = (u64)(((s64)t297 > (s64)0x1ull) ? t297 : 0x0ull + 1);
                            u64 l69 = 0x0;
                            u64 l70 = t298;
                            for (;;) {
                                u64 v243 = self->mUnk38;
                                u64 t299 = (u64)(m297 + l69);
                                u64 t300 = (u64)(l70 - 0x1ull);
                                u64 t301 = (u64)(v243 + l69);
                                u64 v244 = At<u64>((void*)t301, 0x0);
                                u64 v245 = At<u64>((void*)t301, 0x8);
                                u64 v246 = At<u64>((void*)t301, 0x10);
                                At<u64>((void*)t299, 0x8) = v245;
                                At<u64>((void*)t299, 0x10) = v246;
                                At<u64>((void*)t299, 0x0) = v244;
                                if (l70 != 0x1ull) {
                                    u64 nl69 = (u64)((u64)l69 + 0x18);
                                    u64 nl70 = t300;
                                    l69 = nl69;
                                    l70 = nl70;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m305 = t298;
                        }
                        u64 t302 = (u64)(m297 + m305 * 0x18ull);
                        u64 v247 = At<u64>(frame, 0x20);
                        u64 v248 = At<u64>(frame, 0x28);
                        At<u64>((void*)t302, 0x0) = v247;
                        At<u64>((void*)t302, 0x8) = v248;
                        At<u64>((void*)t302, 0x10) = 0x0;
                        u64 v249 = (u64)(s32)self->mUnk30;
                        if (!(t297 >= v249)) {
                            u64 t303 = (u64)(m297 + m305 * 0x18ull);
                            u64 t304 = (u64)(t303 + 0x18ull);
                            u64 t305 = (u64)&((u16*)(t297))[t297];
                            u64 t306 = (u64)(t305 << 3);
                            u64 l71 = t306;
                            u64 l72 = t297;
                            u64 l73 = t304;
                            for (;;) {
                                u64 v250 = self->mUnk38;
                                u64 t307 = (u64)(v250 + l71);
                                u64 v251 = At<u64>((void*)t307, 0x0);
                                u64 v252 = At<u64>((void*)t307, 0x8);
                                u64 v253 = At<u64>((void*)t307, 0x10);
                                At<u64>((void*)l73, 0x8) = v252;
                                At<u64>((void*)l73, 0x10) = v253;
                                At<u64>((void*)l73, 0x0) = v251;
                                u64 v254 = (u64)(s32)self->mUnk30;
                                if ((u64)((u64)l72 + 0x1) < v254) {
                                    u64 nl71 = (u64)((u64)l71 + 0x18);
                                    u64 nl72 = (u64)((u64)l72 + 0x1);
                                    u64 nl73 = (u64)((u64)l73 + 0x18);
                                    l71 = nl71;
                                    l72 = nl72;
                                    l73 = nl73;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v255 = self->mUnk38;
                        u64 m317;
                        u64 m316;
                        if (v255 != 0) {
                            u64 v256 = At<u64>(G_710182C348, 0x10);
                            u64 v257 = At<u64>(G_710182C348, 0);
                            u64 t308 = (u64)(v255 - v257);
                            u64 t309 = (u64)(t308 >> 17);
                            u64 t310 = (u64)(t309 & 0x7FFFFFFFFFF8ull);
                            u64 t311 = (u64)((u8*)v256) + t310;
                            u64 v258 = At<u64>((void*)t311, 0x0);
                            u64 v259 = At<u64>(G_710182C368, 0);
                            u64 t312 = (u64)((v258 == 0x0ull) ? v259 : v258);
                            u64 m315;
                            u64 m314;
                            if (t312 == 0) {
                                m315 = v255;
                                m314 = t312;
                            } else {
                                u64 v260 = At<u64>((void*)t312, 0x0);
                                u64 v261 = At<u64>((void*)v260, 0x30);
                                Pair2 p21 = ((Pair2 (*)(u64, u64))v261)(t312, v255);
                                u64 r21 = p21.x;
                                u64 y21 = p21.y;
                                m315 = y21;
                                m314 = r21;
                            }
                            m317 = m315;
                            m316 = m314;
                        } else {
                            m317 = v255;
                            m316 = m295;
                        }
                        self->mUnk38 = m297;
                        self->mUnk34 = (u32)l68;
                        m319 = m317;
                        m318 = m316;
                    }
                    u32 v262 = self->mUnk30;
                    u32 t313 = (u32)(v262 + 0x1u);
                    self->mUnk30 = t313;
                    m457 = m319;
                    m456 = m318;
                } else {
                    u64 v263 = At<u64>((void*)m258, 0x0);
                    u64 v264 = self->mUnk38;
                    u64 m453;
                    u64 m452;
                    if (v263 <= v207) {
                        u64 m386;  // warm 1
                        u64 m385;  // warm 1
                        if (v264 == 0) {  // warm 1
                            u64 m331;  // warm 1
                            if ((s32)(u32)v208 < (s32)0x1u) {  // warm 1
                                m331 = v209;  // warm 1
                            } else {
                                u64 t314 = (u64)(v208 & 0xFFFFFFFFull);  // warm 1
                                u64 m327;  // warm 1
                                u64 l74 = t314;  // warm 1
                                u64 l75 = m258;  // warm 1
                                u64 l76 = v209;  // warm 1
                                for (;;) {  // warm 1
                                    u64 t315 = (u64)(l74 >> 1);  // warm 1
                                    u64 t316 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l74 >> 1));  // warm 1
                                    u64 t317 = (u64)(l74 + t316);  // warm 1
                                    u64 t318 = (u64)&((u64*)(l76))[t315];  // warm 1
                                    u64 v265 = At<u64>((void*)t318, 0x0);  // warm 1
                                    u64 t319 = (u64)((v265 < v207) ? t317 : t315);  // warm 1
                                    u64 t320 = (u64)((v265 < v207) ? (u64)((u64)t318 + 0x8) : l76);  // warm 1
                                    if ((s64)t319 > (s64)0x0ull) {  // warm 1
                                        u64 nl74 = t319;  // warm 1
                                        u64 nl75 = t315;  // warm 1
                                        u64 nl76 = t320;  // warm 1
                                        l74 = nl74;  // warm 1
                                        l75 = nl75;  // warm 1
                                        l76 = nl76;  // warm 1
                                        continue;
                                    } else {
                                        m327 = t320;  // warm 1
                                        break;
                                    }
                                }
                                m331 = m327;  // warm 1
                            }
                            u64 v266 = (u64)(s32)self->mUnk24;  // warm 1
                            u64 t321 = (u64)(m331 - v209);  // warm 1
                            u64 t322 = (u64)((s64)t321 >> 3);  // warm 1
                            u64 m348;  // warm 1
                            u64 m347;  // warm 1
                            if ((u64)((u64)v208 + 0x1) > v266) {  // warm 1
                                u32 t323 = (u32)((u32)v266 << 1);  // warm 1
                                u32 t324 = (u32)(((u32)v266 == 0x0u) ? 0x4u : t323);  // warm 1
                                u64 t325 = (u64)(s32)t324;  // warm 1
                                u64 l77 = t325;  // warm 1
                                for (;;) {  // warm 1
                                    u64 t326 = (u64)(l77 << 1);  // warm 1
                                    At<u64>(frame, 0x8) = l77;  // warm 1
                                    if (l77 < (u64)((u64)v208 + 0x1)) {  // warm 1
                                        l77 = t326;  // warm 1
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v267 = At<u64>(frame, 0x8);  // warm 1
                                u64 t327 = (u64)(v267 << 3);  // warm 1
                                u64 m335;  // warm 1
                                u64 m336;  // warm 1
                                if (t327 == 0) {  // warm 1
                                    At<u64>(frame, 0x10) = 0x0;  // warm 1
                                    m335 = t321;  // warm 1
                                    m336 = t322;  // warm 1
                                } else {
                                    u64 r22 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t327, G_71013B3A56, 0x0);  // warm 1
                                    u64 v268 = self->mUnk28;  // warm 1
                                    At<u64>(frame, 0x10) = r22;  // warm 1
                                    u64 t328 = (u64)(m331 - v268);  // warm 1
                                    u64 t329 = (u64)((s64)t328 >> 3);  // warm 1
                                    m335 = t328;  // warm 1
                                    m336 = t329;  // warm 1
                                }
                                u64 m339;  // warm 1
                                if ((s64)m335 < (s64)0x1ull) {  // warm 1
                                    m339 = 0x0;  // warm 1
                                } else {
                                    u64 v269 = At<u64>(frame, 0x10);  // warm 1
                                    u64 t330 = (u64)(((s64)m336 > (s64)0x1ull) ? m336 : 0x0ull + 1);  // warm 1
                                    u64 t331 = (u64)(t330 << 3);  // warm 1
                                    u64 l78 = 0x0;  // warm 1
                                    for (;;) {  // warm 1
                                        u64 v270 = self->mUnk28;  // warm 1
                                        u64 t332 = (u64)((u8*)v270) + l78;  // warm 1
                                        u64 v271 = At<u64>((void*)t332, 0x0);  // warm 1
                                        u64 t333 = (u64)((u8*)v269) + l78;  // warm 1
                                        At<u64>((void*)t333, 0x0) = v271;  // warm 1
                                        if (t331 != (u64)((u64)l78 + 0x8)) {  // warm 1
                                            l78 = (u64)((u64)l78 + 0x8);  // warm 1
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m339 = t330;  // warm 1
                                }
                                u64 v272 = At<u64>((void*)l5, 0x20);  // warm 1
                                u64 v273 = At<u64>(frame, 0x10);  // warm 1
                                u64 t334 = (u64)&((u64*)(v273))[m339];  // warm 1
                                At<u64>((void*)t334, 0x0) = v272;  // warm 1
                                u64 v274 = (u64)(s32)self->mUnk20;  // warm 1
                                if (!(m336 >= v274)) {  // warm 1
                                    u64 v275 = At<u64>(frame, 0x10);  // warm 1
                                    u64 t335 = (u64)&((u64*)(v275))[m339];  // warm 1
                                    u64 t336 = (u64)(t335 + 0x8ull);  // warm 1
                                    u64 l79 = m336;  // warm 1
                                    u64 l80 = t336;  // warm 1
                                    for (;;) {  // warm 1
                                        u64 v276 = self->mUnk28;  // warm 1
                                        u64 t337 = (u64)&((u64*)(v276))[l79];  // warm 1
                                        u64 v277 = At<u64>((void*)t337, 0x0);  // warm 1
                                        At<u64>((void*)l80, 0x0) = v277;  // warm 1
                                        u64 v278 = (u64)(s32)self->mUnk20;  // warm 1
                                        if ((u64)((u64)l79 + 0x1) < v278) {  // warm 1
                                            u64 nl79 = (u64)((u64)l79 + 0x1);  // warm 1
                                            u64 nl80 = (u64)((u64)l80 + 0x8);  // warm 1
                                            l79 = nl79;  // warm 1
                                            l80 = nl80;  // warm 1
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v279 = self->mUnk28;  // warm 1
                                Pair2 p23 = Fn_Free(v279);  // warm 1
                                u64 r23 = p23.x;  // warm 1
                                u64 y23 = p23.y;  // warm 1
                                u64 v280 = At<u64>(frame, 0x10);  // warm 1
                                self->mUnk28 = v280;  // warm 1
                                u64 v281 = At<u64>(frame, 0x8);  // warm 1
                                self->mUnk24 = (u32)v281;  // warm 1
                                m348 = y23;  // warm 1
                                m347 = r23;  // warm 1
                            } else {
                                u64 t338 = (u64)(~t322);  // warm 1
                                u64 m345;  // warm 1
                                if ((s64)(u64)(t338 + v208) < 0) {  // warm 1
                                    m345 = v207;  // warm 1
                                } else {
                                    u64 l81 = v208;  // warm 1
                                    for (;;) {  // warm 1
                                        u64 v282 = self->mUnk28;  // warm 1
                                        u64 t339 = (u64)&((u64*)(v282))[l81];  // warm 1
                                        u64 v283 = At<u64>((void*)t339, -0x8);  // warm 1
                                        u64 t340 = (u64)&((u64*)(v209))[l81];  // warm 1
                                        At<u64>((void*)t340, 0x0) = v283;  // warm 1
                                        if (t322 != (u64)((u64)l81 - 0x1)) {  // warm 1
                                            l81 = (u64)((u64)l81 - 0x1);  // warm 1
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v284 = At<u64>((void*)l5, 0x20);  // warm 1
                                    m345 = v284;  // warm 1
                                }
                                u64 t341 = (u64)&((u64*)(v209))[t322];  // warm 1
                                At<u64>((void*)t341, 0x0) = m345;  // warm 1
                                m348 = l4;  // warm 1
                                m347 = v24;  // warm 1
                            }
                            u32 v285 = self->mUnk20;  // warm 1
                            u64 t342 = (u64)(v264 + t322 * 0x18ull);  // warm 1
                            u32 t343 = (u32)(v285 + 0x1u);  // warm 1
                            u64 v286 = (u64)(s32)self->mUnk30;  // warm 1
                            u64 v287 = (u64)(s32)self->mUnk34;  // warm 1
                            self->mUnk20 = t343;  // warm 1
                            u64 v288 = self->mUnk38;  // warm 1
                            u64 m382;  // warm 1
                            u64 m381;  // warm 1
                            if ((u64)((u64)v286 + 0x1) <= v287) {  // warm 1
                                u64 t344 = (u64)(t342 - v288);  // warm 1
                                u64 t345 = (u64)((s64)t344 >> 3);  // warm 1
                                u64 t346 = (u64)(t345 * 0xAAAAAAAAAAAAAAABull);  // warm 1
                                u64 t347 = (u64)(~t346);  // warm 1
                                if (!((s64)(u64)(t347 + v286) < 0)) {  // warm 1
                                    u64 t348 = (u64)(t346 - v286);  // warm 1
                                    u64 t349 = (u64)&((u16*)(v286))[v286];  // warm 1
                                    u64 t350 = (u64)(t349 << 3);  // warm 1
                                    u64 l82 = t348;  // warm 1
                                    u64 l83 = t350;  // warm 1
                                    for (;;) {  // warm 1
                                        u64 v289 = self->mUnk38;  // warm 1
                                        u64 t351 = (u64)(v288 + l83);  // warm 1
                                        u64 t352 = (u64)(l82 + 0x1ull);  // warm 1
                                        u64 t353 = (u64)(v289 + l83);  // warm 1
                                        u64 v290 = At<u64>((void*)t353, -0x18);  // warm 1
                                        u64 v291 = At<u64>((void*)t353, -0x10);  // warm 1
                                        u64 v292 = At<u64>((void*)t353, -0x8);  // warm 1
                                        At<u64>((void*)t351, 0x8) = v291;  // warm 1
                                        At<u64>((void*)t351, 0x10) = v292;  // warm 1
                                        At<u64>((void*)t351, 0x0) = v290;  // warm 1
                                        if (!((u64)(l82 + 0x1ull) < l82)) {  // warm 1
                                            u64 nl82 = t352;  // warm 1
                                            u64 nl83 = (u64)((u64)l83 - 0x18);  // warm 1
                                            l82 = nl82;  // warm 1
                                            l83 = nl83;  // warm 1
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 t354 = (u64)(v288 + t346 * 0x18ull);  // warm 1
                                u64 v293 = At<u64>(frame, 0x20);  // warm 1
                                u64 v294 = At<u64>(frame, 0x28);  // warm 1
                                At<u64>((void*)t354, 0x0) = v293;  // warm 1
                                At<u64>((void*)t354, 0x8) = v294;  // warm 1
                                At<u64>((void*)t354, 0x10) = 0x0;  // warm 1
                                m382 = m348;  // warm 1
                                m381 = m347;  // warm 1
                            } else {
                                u32 t355 = (u32)((u32)v287 << 1);  // warm 1
                                u32 t356 = (u32)(((u32)v287 == 0x0u) ? 0x4u : t355);  // warm 1
                                u64 t357 = (u64)(s32)t356;  // warm 1
                                u64 l84 = t357;  // warm 1
                                for (;;) {  // warm 1
                                    u64 t358 = (u64)(l84 << 1);  // warm 1
                                    if (l84 < (u64)((u64)v286 + 0x1)) {  // warm 1
                                        l84 = t358;  // warm 1
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 t359 = (u64)&((u16*)(l84))[l84];  // warm 1
                                u64 t360 = (u64)(t359 << 3);  // warm 1
                                u64 m361;  // warm 1
                                u64 m360;  // warm 1
                                u64 m358;  // warm 1
                                if (t360 == 0) {  // warm 1
                                    m361 = v288;  // warm 1
                                    m360 = 0x0;  // warm 1
                                    m358 = t360;  // warm 1
                                } else {
                                    u64 r24 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t360, G_71013B3A56, 0x0);  // warm 1
                                    u64 v295 = self->mUnk38;  // warm 1
                                    m361 = v295;  // warm 1
                                    m360 = r24;  // warm 1
                                    m358 = r24;  // warm 1
                                }
                                u64 t361 = (u64)(t342 - m361);  // warm 1
                                u64 t362 = (u64)(((__int128)(s64)t361 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);  // warm 1
                                u64 t363 = (u64)((s64)t362 >> 2);  // warm 1
                                u64 t364 = (u64)(t363 + (t362 >> 63));  // warm 1
                                u64 m368;  // warm 1
                                if ((s64)t361 < (s64)0x1ull) {  // warm 1
                                    m368 = 0x0;  // warm 1
                                } else {
                                    u64 t365 = (u64)(((s64)t364 > (s64)0x1ull) ? t364 : 0x0ull + 1);  // warm 1
                                    u64 l85 = 0x0;  // warm 1
                                    u64 l86 = t365;  // warm 1
                                    for (;;) {  // warm 1
                                        u64 v296 = self->mUnk38;  // warm 1
                                        u64 t366 = (u64)(m360 + l85);  // warm 1
                                        u64 t367 = (u64)(l86 - 0x1ull);  // warm 1
                                        u64 t368 = (u64)(v296 + l85);  // warm 1
                                        u64 v297 = At<u64>((void*)t368, 0x0);  // warm 1
                                        u64 v298 = At<u64>((void*)t368, 0x8);  // warm 1
                                        u64 v299 = At<u64>((void*)t368, 0x10);  // warm 1
                                        At<u64>((void*)t366, 0x8) = v298;  // warm 1
                                        At<u64>((void*)t366, 0x10) = v299;  // warm 1
                                        At<u64>((void*)t366, 0x0) = v297;  // warm 1
                                        if (l86 != 0x1ull) {  // warm 1
                                            u64 nl85 = (u64)((u64)l85 + 0x18);  // warm 1
                                            u64 nl86 = t367;  // warm 1
                                            l85 = nl85;  // warm 1
                                            l86 = nl86;  // warm 1
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m368 = t365;  // warm 1
                                }
                                u64 t369 = (u64)(m360 + m368 * 0x18ull);  // warm 1
                                u64 v300 = At<u64>(frame, 0x20);  // warm 1
                                u64 v301 = At<u64>(frame, 0x28);  // warm 1
                                At<u64>((void*)t369, 0x0) = v300;  // warm 1
                                At<u64>((void*)t369, 0x8) = v301;  // warm 1
                                At<u64>((void*)t369, 0x10) = 0x0;  // warm 1
                                u64 v302 = (u64)(s32)self->mUnk30;  // warm 1
                                if (!(t364 >= v302)) {  // warm 1
                                    u64 t370 = (u64)(m360 + m368 * 0x18ull);  // warm 1
                                    u64 t371 = (u64)(t370 + 0x18ull);  // warm 1
                                    u64 t372 = (u64)&((u16*)(t364))[t364];  // warm 1
                                    u64 t373 = (u64)(t372 << 3);  // warm 1
                                    u64 l87 = t373;  // warm 1
                                    u64 l88 = t364;  // warm 1
                                    u64 l89 = t371;  // warm 1
                                    for (;;) {  // warm 1
                                        u64 v303 = self->mUnk38;  // warm 1
                                        u64 t374 = (u64)(v303 + l87);  // warm 1
                                        u64 v304 = At<u64>((void*)t374, 0x0);  // warm 1
                                        u64 v305 = At<u64>((void*)t374, 0x8);  // warm 1
                                        u64 v306 = At<u64>((void*)t374, 0x10);  // warm 1
                                        At<u64>((void*)l89, 0x8) = v305;  // warm 1
                                        At<u64>((void*)l89, 0x10) = v306;  // warm 1
                                        At<u64>((void*)l89, 0x0) = v304;  // warm 1
                                        u64 v307 = (u64)(s32)self->mUnk30;  // warm 1
                                        if ((u64)((u64)l88 + 0x1) < v307) {  // warm 1
                                            u64 nl87 = (u64)((u64)l87 + 0x18);  // warm 1
                                            u64 nl88 = (u64)((u64)l88 + 0x1);  // warm 1
                                            u64 nl89 = (u64)((u64)l89 + 0x18);  // warm 1
                                            l87 = nl87;  // warm 1
                                            l88 = nl88;  // warm 1
                                            l89 = nl89;  // warm 1
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v308 = self->mUnk38;  // warm 1
                                u64 m380;  // warm 1
                                u64 m379;  // warm 1
                                if (v308 != 0) {  // warm 1
                                    u64 v309 = At<u64>(G_710182C348, 0x10);  // warm 1
                                    u64 v310 = At<u64>(G_710182C348, 0);  // warm 1
                                    u64 t375 = (u64)(v308 - v310);  // warm 1
                                    u64 t376 = (u64)(t375 >> 17);  // warm 1
                                    u64 t377 = (u64)(t376 & 0x7FFFFFFFFFF8ull);  // warm 1
                                    u64 t378 = (u64)((u8*)v309) + t377;  // warm 1
                                    u64 v311 = At<u64>((void*)t378, 0x0);  // warm 1
                                    u64 v312 = At<u64>(G_710182C368, 0);  // warm 1
                                    u64 t379 = (u64)((v311 == 0x0ull) ? v312 : v311);  // warm 1
                                    u64 m378;  // warm 1
                                    u64 m377;  // warm 1
                                    if (t379 == 0) {  // warm 1
                                        m378 = v308;  // warm 1
                                        m377 = t379;  // warm 1
                                    } else {
                                        u64 v313 = At<u64>((void*)t379, 0x0);  // warm 1
                                        u64 v314 = At<u64>((void*)v313, 0x30);  // warm 1
                                        Pair2 p25 = ((Pair2 (*)(u64, u64))v314)(t379, v308);  // warm 1
                                        u64 r25 = p25.x;  // warm 1
                                        u64 y25 = p25.y;  // warm 1
                                        m378 = y25;  // warm 1
                                        m377 = r25;  // warm 1
                                    }
                                    m380 = m378;  // warm 1
                                    m379 = m377;  // warm 1
                                } else {
                                    m380 = v308;  // warm 1
                                    m379 = m358;  // warm 1
                                }
                                self->mUnk38 = m360;  // warm 1
                                self->mUnk34 = (u32)l84;  // warm 1
                                m382 = m380;  // warm 1
                                m381 = m379;  // warm 1
                            }
                            u32 v315 = self->mUnk30;  // warm 1
                            u32 t380 = (u32)(v315 + 0x1u);  // warm 1
                            self->mUnk30 = t380;  // warm 1
                            m386 = m382;  // warm 1
                            m385 = m381;  // warm 1
                        } else {
                            u64 t381 = (u64)(m258 - v209);  // warm 1
                            u64 t382 = (u64)((s64)t381 >> 3);  // warm 1
                            u64 t383 = (u64)(v264 + t382 * 0x18ull);  // warm 1
                            u64 v316 = At<u64>((void*)l5, 0x10);  // warm 1
                            u64 v317 = At<u64>((void*)l5, 0x18);  // warm 1
                            At<u64>((void*)t383, 0x0) = v316;  // warm 1
                            At<u64>((void*)t383, 0x8) = v317;  // warm 1
                            At<u64>((void*)t383, 0x10) = 0x0;  // warm 1
                            m386 = l4;  // warm 1
                            m385 = v24;  // warm 1
                        }
                        m453 = m386;  // warm 1
                        m452 = m385;  // warm 1
                    } else {
                        u64 m398;
                        if ((s32)(u32)v208 < (s32)0x1u) {
                            m398 = v209;
                        } else {
                            u64 t384 = (u64)(v208 & 0xFFFFFFFFull);
                            u64 m394;
                            u64 l90 = t384;
                            u64 l91 = m258;
                            u64 l92 = v209;
                            for (;;) {
                                u64 t385 = (u64)(l90 >> 1);
                                u64 t386 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l90 >> 1));
                                u64 t387 = (u64)(l90 + t386);
                                u64 t388 = (u64)&((u64*)(l92))[t385];
                                u64 v318 = At<u64>((void*)t388, 0x0);
                                u64 t389 = (u64)((v318 < v207) ? t387 : t385);
                                u64 t390 = (u64)((v318 < v207) ? (u64)((u64)t388 + 0x8) : l92);
                                if ((s64)t389 > (s64)0x0ull) {
                                    u64 nl90 = t389;
                                    u64 nl91 = t385;
                                    u64 nl92 = t390;
                                    l90 = nl90;
                                    l91 = nl91;
                                    l92 = nl92;
                                    continue;
                                } else {
                                    m394 = t390;
                                    break;
                                }
                            }
                            m398 = m394;
                        }
                        u64 v319 = (u64)(s32)self->mUnk24;
                        u64 t391 = (u64)(m398 - v209);
                        u64 t392 = (u64)((s64)t391 >> 3);
                        u64 m415;
                        u64 m414;
                        if ((u64)((u64)v208 + 0x1) > v319) {
                            u32 t393 = (u32)((u32)v319 << 1);  // warm 1
                            u32 t394 = (u32)(((u32)v319 == 0x0u) ? 0x4u : t393);  // warm 1
                            u64 t395 = (u64)(s32)t394;  // warm 1
                            u64 l93 = t395;  // warm 1
                            for (;;) {  // warm 1
                                u64 t396 = (u64)(l93 << 1);  // warm 1
                                At<u64>(frame, 0x8) = l93;  // warm 1
                                if (l93 < (u64)((u64)v208 + 0x1)) {  // warm 1
                                    l93 = t396;  // warm 1
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v320 = At<u64>(frame, 0x8);  // warm 1
                            u64 t397 = (u64)(v320 << 3);  // warm 1
                            u64 m402;  // warm 1
                            u64 m403;  // warm 1
                            if (t397 == 0) {  // warm 1
                                At<u64>(frame, 0x10) = 0x0;  // warm 1
                                m402 = t391;  // warm 1
                                m403 = t392;  // warm 1
                            } else {
                                u64 r26 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t397, G_71013B3A56, 0x0);  // warm 1
                                u64 v321 = self->mUnk28;  // warm 1
                                At<u64>(frame, 0x10) = r26;  // warm 1
                                u64 t398 = (u64)(m398 - v321);  // warm 1
                                u64 t399 = (u64)((s64)t398 >> 3);  // warm 1
                                m402 = t398;  // warm 1
                                m403 = t399;  // warm 1
                            }
                            u64 m406;  // warm 1
                            if ((s64)m402 < (s64)0x1ull) {  // warm 1
                                m406 = 0x0;  // warm 1
                            } else {
                                u64 v322 = At<u64>(frame, 0x10);  // warm 1
                                u64 t400 = (u64)(((s64)m403 > (s64)0x1ull) ? m403 : 0x0ull + 1);  // warm 1
                                u64 t401 = (u64)(t400 << 3);  // warm 1
                                u64 l94 = 0x0;  // warm 1
                                for (;;) {  // warm 1
                                    u64 v323 = self->mUnk28;  // warm 1
                                    u64 t402 = (u64)((u8*)v323) + l94;  // warm 1
                                    u64 v324 = At<u64>((void*)t402, 0x0);  // warm 1
                                    u64 t403 = (u64)((u8*)v322) + l94;  // warm 1
                                    At<u64>((void*)t403, 0x0) = v324;  // warm 1
                                    if (t401 != (u64)((u64)l94 + 0x8)) {  // warm 1
                                        l94 = (u64)((u64)l94 + 0x8);  // warm 1
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m406 = t400;  // warm 1
                            }
                            u64 v325 = At<u64>((void*)l5, 0x20);  // warm 1
                            u64 v326 = At<u64>(frame, 0x10);  // warm 1
                            u64 t404 = (u64)&((u64*)(v326))[m406];  // warm 1
                            At<u64>((void*)t404, 0x0) = v325;  // warm 1
                            u64 v327 = (u64)(s32)self->mUnk20;  // warm 1
                            if (!(m403 >= v327)) {  // warm 1
                                u64 v328 = At<u64>(frame, 0x10);  // warm 1
                                u64 t405 = (u64)&((u64*)(v328))[m406];  // warm 1
                                u64 t406 = (u64)(t405 + 0x8ull);  // warm 1
                                u64 l95 = m403;  // warm 1
                                u64 l96 = t406;  // warm 1
                                for (;;) {  // warm 1
                                    u64 v329 = self->mUnk28;  // warm 1
                                    u64 t407 = (u64)&((u64*)(v329))[l95];  // warm 1
                                    u64 v330 = At<u64>((void*)t407, 0x0);  // warm 1
                                    At<u64>((void*)l96, 0x0) = v330;  // warm 1
                                    u64 v331 = (u64)(s32)self->mUnk20;  // warm 1
                                    if ((u64)((u64)l95 + 0x1) < v331) {  // warm 1
                                        u64 nl95 = (u64)((u64)l95 + 0x1);  // warm 1
                                        u64 nl96 = (u64)((u64)l96 + 0x8);  // warm 1
                                        l95 = nl95;  // warm 1
                                        l96 = nl96;  // warm 1
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v332 = self->mUnk28;  // warm 1
                            Pair2 p27 = Fn_Free(v332);  // warm 1
                            u64 r27 = p27.x;  // warm 1
                            u64 y27 = p27.y;  // warm 1
                            u64 v333 = At<u64>(frame, 0x10);  // warm 1
                            self->mUnk28 = v333;  // warm 1
                            u64 v334 = At<u64>(frame, 0x8);  // warm 1
                            self->mUnk24 = (u32)v334;  // warm 1
                            m415 = y27;  // warm 1
                            m414 = r27;  // warm 1
                        } else {
                            u64 t408 = (u64)(~t392);
                            u64 m412;
                            if ((s64)(u64)(t408 + v208) < 0) {
                                m412 = v207;
                            } else {
                                u64 l97 = v208;
                                for (;;) {
                                    u64 v335 = self->mUnk28;
                                    u64 t409 = (u64)&((u64*)(v335))[l97];
                                    u64 v336 = At<u64>((void*)t409, -0x8);
                                    u64 t410 = (u64)&((u64*)(v209))[l97];
                                    At<u64>((void*)t410, 0x0) = v336;
                                    if (t392 != (u64)((u64)l97 - 0x1)) {
                                        l97 = (u64)((u64)l97 - 0x1);
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v337 = At<u64>((void*)l5, 0x20);
                                m412 = v337;
                            }
                            u64 t411 = (u64)&((u64*)(v209))[t392];
                            At<u64>((void*)t411, 0x0) = m412;
                            m415 = l4;
                            m414 = v24;
                        }
                        u32 v338 = self->mUnk20;
                        u64 t412 = (u64)(v264 + t392 * 0x18ull);
                        u32 t413 = (u32)(v338 + 0x1u);
                        u64 v339 = (u64)(s32)self->mUnk30;
                        u64 v340 = (u64)(s32)self->mUnk34;
                        self->mUnk20 = t413;
                        u64 v341 = self->mUnk38;
                        u64 m449;
                        u64 m448;
                        if ((u64)((u64)v339 + 0x1) <= v340) {
                            u64 t414 = (u64)(t412 - v341);
                            u64 t415 = (u64)((s64)t414 >> 3);
                            u64 t416 = (u64)(t415 * 0xAAAAAAAAAAAAAAABull);
                            u64 t417 = (u64)(~t416);
                            if (!((s64)(u64)(t417 + v339) < 0)) {
                                u64 t418 = (u64)(t416 - v339);
                                u64 t419 = (u64)&((u16*)(v339))[v339];
                                u64 t420 = (u64)(t419 << 3);
                                u64 l98 = t418;
                                u64 l99 = t420;
                                for (;;) {
                                    u64 v342 = self->mUnk38;
                                    u64 t421 = (u64)(v341 + l99);
                                    u64 t422 = (u64)(l98 + 0x1ull);
                                    u64 t423 = (u64)(v342 + l99);
                                    u64 v343 = At<u64>((void*)t423, -0x18);
                                    u64 v344 = At<u64>((void*)t423, -0x10);
                                    u64 v345 = At<u64>((void*)t423, -0x8);
                                    At<u64>((void*)t421, 0x8) = v344;
                                    At<u64>((void*)t421, 0x10) = v345;
                                    At<u64>((void*)t421, 0x0) = v343;
                                    if (!((u64)(l98 + 0x1ull) < l98)) {
                                        u64 nl98 = t422;
                                        u64 nl99 = (u64)((u64)l99 - 0x18);
                                        l98 = nl98;
                                        l99 = nl99;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 t424 = (u64)(v341 + t416 * 0x18ull);
                            u64 v346 = At<u64>(frame, 0x20);
                            u64 v347 = At<u64>(frame, 0x28);
                            At<u64>((void*)t424, 0x0) = v346;
                            At<u64>((void*)t424, 0x8) = v347;
                            At<u64>((void*)t424, 0x10) = 0x0;
                            m449 = m415;
                            m448 = m414;
                        } else {
                            u32 t425 = (u32)((u32)v340 << 1);
                            u32 t426 = (u32)(((u32)v340 == 0x0u) ? 0x4u : t425);
                            u64 t427 = (u64)(s32)t426;
                            u64 l100 = t427;
                            for (;;) {
                                u64 t428 = (u64)(l100 << 1);
                                if (l100 < (u64)((u64)v339 + 0x1)) {
                                    l100 = t428;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 t429 = (u64)&((u16*)(l100))[l100];
                            u64 t430 = (u64)(t429 << 3);
                            u64 m428;
                            u64 m427;
                            u64 m425;
                            if (t430 == 0) {
                                m428 = v341;
                                m427 = 0x0;
                                m425 = t430;
                            } else {
                                u64 r28 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t430, G_71013B3A56, 0x0);
                                u64 v348 = self->mUnk38;
                                m428 = v348;
                                m427 = r28;
                                m425 = r28;
                            }
                            u64 t431 = (u64)(t412 - m428);
                            u64 t432 = (u64)(((__int128)(s64)t431 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
                            u64 t433 = (u64)((s64)t432 >> 2);
                            u64 t434 = (u64)(t433 + (t432 >> 63));
                            u64 m435;
                            if ((s64)t431 < (s64)0x1ull) {
                                m435 = 0x0;
                            } else {
                                u64 t435 = (u64)(((s64)t434 > (s64)0x1ull) ? t434 : 0x0ull + 1);
                                u64 l101 = 0x0;
                                u64 l102 = t435;
                                for (;;) {
                                    u64 v349 = self->mUnk38;
                                    u64 t436 = (u64)(m427 + l101);
                                    u64 t437 = (u64)(l102 - 0x1ull);
                                    u64 t438 = (u64)(v349 + l101);
                                    u64 v350 = At<u64>((void*)t438, 0x0);
                                    u64 v351 = At<u64>((void*)t438, 0x8);
                                    u64 v352 = At<u64>((void*)t438, 0x10);
                                    At<u64>((void*)t436, 0x8) = v351;
                                    At<u64>((void*)t436, 0x10) = v352;
                                    At<u64>((void*)t436, 0x0) = v350;
                                    if (l102 != 0x1ull) {
                                        u64 nl101 = (u64)((u64)l101 + 0x18);
                                        u64 nl102 = t437;
                                        l101 = nl101;
                                        l102 = nl102;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m435 = t435;
                            }
                            u64 t439 = (u64)(m427 + m435 * 0x18ull);
                            u64 v353 = At<u64>(frame, 0x20);
                            u64 v354 = At<u64>(frame, 0x28);
                            At<u64>((void*)t439, 0x0) = v353;
                            At<u64>((void*)t439, 0x8) = v354;
                            At<u64>((void*)t439, 0x10) = 0x0;
                            u64 v355 = (u64)(s32)self->mUnk30;
                            if (!(t434 >= v355)) {
                                u64 t440 = (u64)(m427 + m435 * 0x18ull);
                                u64 t441 = (u64)(t440 + 0x18ull);
                                u64 t442 = (u64)&((u16*)(t434))[t434];
                                u64 t443 = (u64)(t442 << 3);
                                u64 l103 = t443;
                                u64 l104 = t434;
                                u64 l105 = t441;
                                for (;;) {
                                    u64 v356 = self->mUnk38;
                                    u64 t444 = (u64)(v356 + l103);
                                    u64 v357 = At<u64>((void*)t444, 0x0);
                                    u64 v358 = At<u64>((void*)t444, 0x8);
                                    u64 v359 = At<u64>((void*)t444, 0x10);
                                    At<u64>((void*)l105, 0x8) = v358;
                                    At<u64>((void*)l105, 0x10) = v359;
                                    At<u64>((void*)l105, 0x0) = v357;
                                    u64 v360 = (u64)(s32)self->mUnk30;
                                    if ((u64)((u64)l104 + 0x1) < v360) {
                                        u64 nl103 = (u64)((u64)l103 + 0x18);
                                        u64 nl104 = (u64)((u64)l104 + 0x1);
                                        u64 nl105 = (u64)((u64)l105 + 0x18);
                                        l103 = nl103;
                                        l104 = nl104;
                                        l105 = nl105;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v361 = self->mUnk38;
                            u64 m447;
                            u64 m446;
                            if (v361 != 0) {
                                u64 v362 = At<u64>(G_710182C348, 0x10);
                                u64 v363 = At<u64>(G_710182C348, 0);
                                u64 t445 = (u64)(v361 - v363);
                                u64 t446 = (u64)(t445 >> 17);
                                u64 t447 = (u64)(t446 & 0x7FFFFFFFFFF8ull);
                                u64 t448 = (u64)((u8*)v362) + t447;
                                u64 v364 = At<u64>((void*)t448, 0x0);
                                u64 v365 = At<u64>(G_710182C368, 0);
                                u64 t449 = (u64)((v364 == 0x0ull) ? v365 : v364);
                                u64 m445;
                                u64 m444;
                                if (t449 == 0) {
                                    m445 = v361;
                                    m444 = t449;
                                } else {
                                    u64 v366 = At<u64>((void*)t449, 0x0);
                                    u64 v367 = At<u64>((void*)v366, 0x30);
                                    Pair2 p29 = ((Pair2 (*)(u64, u64))v367)(t449, v361);
                                    u64 r29 = p29.x;
                                    u64 y29 = p29.y;
                                    m445 = y29;
                                    m444 = r29;
                                }
                                m447 = m445;
                                m446 = m444;
                            } else {
                                m447 = v361;
                                m446 = m425;
                            }
                            self->mUnk38 = m427;
                            self->mUnk34 = (u32)l100;
                            m449 = m447;
                            m448 = m446;
                        }
                        u32 v368 = self->mUnk30;
                        u32 t450 = (u32)(v368 + 0x1u);
                        self->mUnk30 = t450;
                        m453 = m449;
                        m452 = m448;
                    }
                    m457 = m453;
                    m456 = m452;
                }
                u64 v369 = At<u64>((void*)l5, 0x0);
                u64 m466;
                u64 m465;
                if (v369 != 0) {
                    u32 v370 = self->mUnk00;
                    u32 v371 = self->mUnk04;
                    u32 m462;
                    u64 m461;
                    u64 m460;
                    if ((s32)v370 >= (s32)v371) {
                        u32 t451 = (u32)(v371 << 1);  // warm 1
                        u32 t452 = (u32)((v371 == 0x0u) ? 0x4u : t451);  // warm 1
                        u64 t453 = (u64)(s32)t452;  // warm 1
                        Pair2 p30 = Fn_ReserveHeapSharedInline(self, t453);  // warm 1
                        u64 r30 = p30.x;  // warm 1
                        u64 y30 = p30.y;  // warm 1
                        u32 v372 = self->mUnk00;  // warm 1
                        m462 = v372;  // warm 1
                        m461 = y30;  // warm 1
                        m460 = r30;  // warm 1
                    } else {
                        m462 = v370;
                        m461 = m457;
                        m460 = m456;
                    }
                    u64 v373 = self->mUnk08;
                    u32 t454 = (u32)(m462 + 0x1u);
                    self->mUnk00 = t454;
                    u64 t455 = (u64)&((Stride<16>*)(v373))[(u64)(s32)m462];
                    u64 v374 = At<u64>((void*)l5, 0x0);
                    At<u64>((void*)t455, 0x0) = v374;
                    u64 v375 = At<u64>((void*)l5, 0x8);
                    At<u64>((void*)t455, 0x8) = v375;
                    At<u64>((void*)l5, 0x0) = 0x0;
                    At<u64>((void*)l5, 0x8) = v23;
                    __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m466 = m461;
                    m465 = m460;
                } else {
                    m466 = m457;
                    m465 = m456;
                }
                u64 v376 = self->mUnk18;
                u64 v377 = (u64)(s32)self->mUnk10;
                u64 t460 = (u64)(v376 + (u64)(s64)(s32)(u32)v377 * (u64)(s64)(s32)0x28u);
                if ((u8*)((u64)l5 + 0x28) != (u8*)t460) {
                    u64 nl4 = m466;
                    u64 nl5 = (u64)((u64)l5 + 0x28);
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m470 = v376;
                    m471 = (u64)((u64)l5 + 0x28);
                    m468 = m465;
                    m469 = m466;
                    break;
                }
            }
        }
        if (!((u8*)m470 == (u8*)m471)) {
            u64 m476;
            u64 m477;
            u64 l106 = m468;
            u64 l107 = m469;
            u64 l108 = m470;
            for (;;) {
                u64 v378 = At<u64>((void*)l108, 0x8);
                u32 m473;
                u32 t462 = __atomic_sub_fetch((u32*)((u8*)v378 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m473 = t462;
                u64 m474;
                u64 m475;
                if ((s32)m473 <= (s32)0x0u) {
                    u64 v379 = At<u64>((void*)l108, 0x8);  // warm 1
                    u64 v380 = At<u64>((void*)v379, 0x0);  // warm 1
                    u64 v381 = At<u64>((void*)v380, 0x8);  // warm 1
                    Pair2 p31 = ((Pair2 (*)(u64, u64))v381)(v379, l107);  // warm 1
                    u64 r31 = p31.x;  // warm 1
                    u64 y31 = p31.y;  // warm 1
                    m474 = r31;  // warm 1
                    m475 = y31;  // warm 1
                } else {
                    m474 = l106;
                    m475 = l107;
                }
                if ((u8*)((u64)l108 + 0x28) != (u8*)m471) {
                    u64 nl106 = m474;
                    u64 nl107 = m475;
                    u64 nl108 = (u64)((u64)l108 + 0x28);
                    l106 = nl106;
                    l107 = nl107;
                    l108 = nl108;
                    continue;
                } else {
                    m476 = m474;
                    m477 = m475;
                    break;
                }
            }
            u64 v382 = self->mUnk18;
            u64 t465 = (u64)(m470 - v382);
            u64 t466 = (u64)((s64)t465 >> 3);
            u64 t467 = (u64)(t466 * 0xCCCCCCCCCCCCCCCDull);
            u64 v383 = (u64)(s32)self->mUnk10;
            u64 t468 = (u64)(v382 + (u64)(s64)(s32)(u32)v383 * (u64)(s64)(s32)0x28u);
            u64 m490;
            if ((u8*)t468 == (u8*)m471) {
                m490 = t467;
            } else {
                u64 l109 = m476;
                u64 l110 = m477;
                u64 l111 = t467;
                u64 l112 = m471;
                for (;;) {
                    u64 t469 = (u64)(v382 + l111 * 0x28ull);
                    u64 v384 = At<u64>((void*)l112, 0x0);
                    At<u64>((void*)t469, 0x0) = v384;
                    u64 v385 = At<u64>((void*)l112, 0x8);
                    At<u64>((void*)t469, 0x8) = v385;
                    At<u64>((void*)l112, 0x0) = 0x0;
                    At<u64>((void*)l112, 0x8) = v23;
                    __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 t474 = (u64)(v382 + l111 * 0x28ull);
                    u64 v386 = At<u64>((void*)l112, 0x10);
                    u64 v387 = At<u64>((void*)l112, 0x18);
                    u64 v388 = At<u64>((void*)l112, 0x20);
                    At<u64>((void*)t474, 0x18) = v387;
                    At<u64>((void*)t474, 0x20) = v388;
                    At<u64>((void*)t474, 0x10) = v386;
                    u64 v389 = At<u64>((void*)l112, 0x8);
                    u32 m481;
                    u32 t476 = __atomic_sub_fetch((u32*)((u8*)v389 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m481 = t476;
                    u64 m482;
                    u64 m483;
                    if ((s32)m481 <= (s32)0x0u) {
                        u64 v390 = At<u64>((void*)l112, 0x8);  // warm 1
                        u64 v391 = At<u64>((void*)v390, 0x0);  // warm 1
                        u64 v392 = At<u64>((void*)v391, 0x8);  // warm 1
                        Pair2 p32 = ((Pair2 (*)(u64, u64))v392)(v390, l110);  // warm 1
                        u64 r32 = p32.x;  // warm 1
                        u64 y32 = p32.y;  // warm 1
                        m482 = r32;  // warm 1
                        m483 = y32;  // warm 1
                    } else {
                        m482 = l109;
                        m483 = l110;
                    }
                    u64 v393 = self->mUnk18;
                    u64 v394 = (u64)(s32)self->mUnk10;
                    u64 t479 = (u64)(v393 + (u64)(s64)(s32)(u32)v394 * (u64)(s64)(s32)0x28u);
                    if ((u8*)((u64)l112 + 0x28) != (u8*)t479) {
                        u64 nl109 = m482;
                        u64 nl110 = m483;
                        u64 nl111 = (u64)((u64)l111 + 0x1);
                        u64 nl112 = (u64)((u64)l112 + 0x28);
                        l109 = nl109;
                        l110 = nl110;
                        l111 = nl111;
                        l112 = nl112;
                        continue;
                    } else {
                        break;
                    }
                }
                m490 = (u64)((u64)l111 + 0x1);
            }
            self->mUnk10 = (u32)m490;
        }
    }
}
