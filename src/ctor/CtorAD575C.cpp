// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013D4A6C[] __asm__("g_71013D4A6C");
void Fn_MenuAD5B84_NotifyItems(void*, void*) __asm__("_ZN10MenuAD5B8411NotifyItemsEPv");

struct ObjAD575C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
    u8 mUnk18;  // 0x18
    u8 mUnk19;  // 0x19
    u8 mUnk1A;  // 0x1A
    u8 mPad1B[0x1];
    u32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
};

u32 InitAD575C(ObjAD575C* self, u8* a1, u64 a2);

// 0x7100AD575C
u32 InitAD575C(ObjAD575C* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x78];
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x60);
    u64 r0 = ((u64 (*)(u64))v2)(v0);
    u32 v3 = self->mUnk1C;
    u32 v4 = At<u32>((void*)r0, 0x0);
    u32 m0;
    if ((s32)v3 >= (s32)v4) {
        u32 t0 = (u32)(v4 - 0x1u);
        self->mUnk1C = t0;
        m0 = t0;
    } else {
        m0 = v3;
    }
    u64 m1;
    if (((m0 >> 31) & 1) != 0) {
        m1 = 0x0;
    } else {
        u64 v5 = At<u64>((void*)r0, 0x8);
        u64 t1 = (u64)(v5 + ((u64)(u32)m0 << 4));
        u64 v6 = At<u64>((void*)t1, 0x8);
        m1 = v6;
    }
    u64 v7 = self->mUnk08;
    u64 v8 = At<u64>((void*)v7, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x40);
    u64 r1 = ((u64 (*)(u64))v9)(v7);
    u32 m25;
    u32 m26;
    if (r1 != 0) {
        u32 v10 = At<u32>((void*)r1, 0x0);
        u32 m13;
        u32 m14;
        if (v10 != 0x2u) {
            u32 m10;
            u32 m11;
            if (v10 == 0) {
                m10 = v10;
                m11 = v10;
            } else {
                u32 m6;
                u32 m7;
                if (v10 != 0x1u) {
                    u32 t2 = (u32)((u32)a2 - 0x1u);
                    u32 m4;
                    if (t2 < 0x2u) {
                        m4 = 0x1;
                    } else {
                        m4 = (u32)a2;
                    }
                    m6 = (u32)a2;
                    m7 = m4;
                } else {
                    u32 t3 = (u32)(((u32)a2 == 0x3u) ? 0x1u + 1 : 0x1u);
                    m6 = t3;
                    m7 = 0x1;
                }
                m10 = m6;
                m11 = m7;
            }
            m13 = m10;
            m14 = m11;
        } else {
            m13 = v10;
            m14 = 0x1;
        }
        m25 = m13;
        m26 = m14;
    } else {
        u32 v11 = (u32)self->mUnk10;
        u32 m21;
        u32 m22;
        if (v11 == 0) {
            u32 m16;
            u32 m17;
            if ((u32)a2 >= 0x5u) {
                m16 = (u32)a2;
                m17 = (u32)a2;
            } else {
                u64 t4 = (u64)(G_71013D4A6C) + ((u64)(s32)(u32)a2 << 2);
                u32 v12 = At<u32>((void*)t4, 0x0);
                m16 = v12;
                m17 = 0x1;
            }
            m21 = m16;
            m22 = m17;
        } else {
            u32 t5 = (u32)((u32)a2 - 0x1u);
            u32 m19;
            if (t5 < 0x2u) {
                m19 = 0x1;
            } else {
                m19 = (u32)a2;
            }
            m21 = (u32)a2;
            m22 = m19;
        }
        m25 = m21;
        m26 = m22;
    }
    u64 v13 = self->mUnk08;
    u64 v14 = At<u64>((void*)v13, 0x0);
    u64 v15 = At<u64>((void*)v14, 0x60);
    Pair2 p2 = ((Pair2 (*)(u64))v15)(v13);
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    u64 v16 = (u64)(s32)At<u32>((void*)r2, 0x0);
    u32 m260;
    if ((u32)v16 == 0) {
        m260 = 0x0;
    } else {
        u64 v17 = At<u64>((void*)r2, 0x8);
        u64 t6 = (u64)(v16 << 4);
        u32 m30;
        u64 l0 = y2;
        u64 l1 = 0x0;
        u64 l2 = t6;
        u64 l3 = (u64)((u64)v17 + 0x8);
        for (;;) {
            u64 v18 = At<u64>((void*)l3, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x0);
            u32 t7 = (u32)((v18 == m1) ? m25 : m26);
            u64 v20 = At<u64>((void*)v19, 0x18);
            u64 r3 = ((u64 (*)(u64))v20)(v18);
            u64 v21 = At<u64>((void*)r3, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x30);
            Pair2 p4 = ((Pair2 (*)(u64, void*, u64))v22)(r3, a1, (u64)t7);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            u32 t8 = (u32)((u32)l1 | (u32)r4);
            u64 t9 = (u64)(l2 - 0x10ull);
            if (l2 != 0x10ull) {
                u64 nl0 = y4;
                u64 nl1 = (u64)t8;
                u64 nl2 = t9;
                u64 nl3 = (u64)((u64)l3 + 0x10);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m30 = t8;
                break;
            }
        }
        u32 m255;
        if (((m30 >> 0) & 1) == 0) {
            m255 = 0x0;
        } else {
            u64 v23 = self->mUnk00;
            u64 v24 = At<u64>((void*)v23, 0xA8);
            u64 r5 = ((u64 (*)(void*))v24)(self);
            if (!((((u32)r5 >> 0) & 1) == 0)) {
                u64 v25 = self->mUnk00;
                u64 v26 = At<u64>((void*)v25, 0xB0);
                u64 r6 = ((u64 (*)(void*))v26)(self);
                if (!((((u32)r6 >> 0) & 1) != 0)) {
                    u64 v27 = self->mUnk00;
                    u64 v28 = At<u64>((void*)v27, 0xC0);
                    f32 r7 = ((f32 (*)(void*))v28)(self);
                    u64 v29 = self->mUnk08;
                    u64 v30 = At<u64>((void*)v29, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x38);
                    u64 r8 = ((u64 (*)(u64))v31)(v29);
                    u64 v32 = self->mUnk00;
                    f32 v33 = self->mUnk20;
                    u64 v34 = At<u64>((void*)v32, 0xD0);
                    f32 r9 = ((f32 (*)(void*))v34)(self);
                    u64 v35 = self->mUnk00;
                    u64 v36 = At<u64>((void*)v35, 0xD8);
                    u64 r10 = ((u64 (*)(void*))v36)(self);
                    u64 v37 = At<u64>(a1, 0x0);
                    At<u64>(loc8, 0x0) = r10;
                    u64 v38 = At<u64>((void*)v37, 0x90);
                    ((void (*)(void*, u64, void*, f32, f32, f32))v38)(a1, r8, (loc8 + 0x0), v33, r7, r9);
                    u64 v39 = self->mUnk08;
                    u64 v40 = At<u64>((void*)v39, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x60);
                    u64 r12 = ((u64 (*)(u64))v41)(v39);
                    u32 v42 = self->mUnk1C;
                    u32 v43 = At<u32>((void*)r12, 0x0);
                    u32 m32;
                    if ((s32)v42 >= (s32)v43) {
                        u32 t10 = (u32)(v43 - 0x1u);
                        self->mUnk1C = t10;
                        m32 = t10;
                    } else {
                        m32 = v42;
                    }
                    if (!(((m32 >> 31) & 1) != 0)) {
                        u64 v44 = At<u64>((void*)r12, 0x8);
                        u64 t11 = (u64)(v44 + ((u64)(u32)m32 << 4));
                        u64 v45 = At<u64>((void*)t11, 0x8);
                        if (!(v45 == 0)) {
                            u64 v46 = At<u64>((void*)v45, 0x0);
                            u64 v47 = At<u64>((void*)v46, 0x20);
                            u64 r13 = ((u64 (*)(u64))v47)(v45);
                            u64 v48 = At<u64>((void*)r13, 0x0);
                            u64 v49 = At<u64>((void*)v48, 0xB8);
                            u64 r14 = ((u64 (*)(u64))v49)(r13);
                            if ((((u32)r14 >> 0) & 1) == 0) {
                                u64 v50 = self->mUnk08;
                                u64 v51 = At<u64>((void*)v50, 0x0);
                                u64 v52 = At<u64>((void*)v51, 0x60);
                                u64 r15 = ((u64 (*)(u64))v52)(v50);
                                u32 v53 = (u32)self->mUnk18;
                                u32 v54 = self->mUnk1C;
                                if (v53 == 0) {
                                    if (v54 == 0) {
                                        u64 v55 = self->mUnk00;
                                        u64 v56 = At<u64>((void*)v55, 0xC8);
                                        f32 r16 = ((f32 (*)(void*))v56)(self);
                                        u32 v57 = (u32)self->mUnk19;
                                        u32 t12 = (u32)((v57 == 0x0u) ? 1 : 0);
                                        if (!(v57 == 0)) {
                                            f32 t13 = __builtin_fabsf(r7 - r16);
                                            f32 v58 = At<f32>(G_71013BEEAC, 0);
                                            if (!(t13 < v58)) {
                                                f32 t14 = __builtin_fabsf(r7);
                                                if (!(!(t14 < v58))) {
                                                    f32 v59 = self->mUnk20;
                                                    f32 t15 = __builtin_fabsf(v59);
                                                    if (!(t15 < v58)) {
                                                        u64 v60 = self->mUnk00;
                                                        u64 v61 = At<u64>((void*)v60, 0x60);
                                                        ((void (*)(void*, void*, f32, f32, f32))v61)(self, a1, t15, v58, t13);
                                                    }
                                                }
                                            } else {
                                                f32 v62 = self->mUnk20;
                                                f32 t16 = __builtin_fabsf(v62 - r16);
                                                if (!(t16 < v58)) {
                                                    u64 v63 = self->mUnk00;
                                                    u64 v64 = At<u64>((void*)v63, 0x60);
                                                    ((void (*)(void*, void*, f32, f32, f32))v64)(self, a1, t16, v58, v62);
                                                } else {
                                                    f32 t17 = __builtin_fabsf(r7);
                                                    if (!(!(t17 < v58))) {
                                                        f32 v65 = self->mUnk20;
                                                        f32 t18 = __builtin_fabsf(v65);
                                                        if (!(t18 < v58)) {
                                                            u64 v66 = self->mUnk00;
                                                            u64 v67 = At<u64>((void*)v66, 0x60);
                                                            ((void (*)(void*, void*, f32, f32, f32))v67)(self, a1, t18, v58, v62);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        u32 v68 = (u32)self->mUnk1A;
                                        f32 m80;
                                        u32 m81;
                                        if (v68 == 0) {
                                            m80 = r7;
                                            m81 = t12;
                                        } else {
                                            u32 v69 = (u32)self->mUnk18;
                                            f32 m77;
                                            if (v69 == 0) {
                                                f32 v70 = At<f32>(G_71013BEEAC, 0);
                                                f32 t19 = __builtin_fabsf(r7);
                                                f32 t20 = (t19 < v70) ? r16 : r7;
                                                m77 = t20;
                                            } else {
                                                f32 t21 = __builtin_fabsf(r7 - r16);
                                                f32 v71 = At<f32>(G_71013BEEAC, 0);
                                                f32 t22 = (t21 < v71) ? 0.0f : r7;
                                                m77 = t22;
                                            }
                                            m80 = m77;
                                            m81 = 0x0;
                                        }
                                        f32 t23 = __builtin_fabsf(r7 - m80);
                                        f32 v72 = At<f32>(G_71013BEEAC, 0);
                                        if (!(t23 < v72)) {
                                            u64 v73 = self->mUnk00;
                                            u64 v74 = At<u64>((void*)v73, 0x68);
                                            ((void (*)(void*, void*, f32))v74)(self, a1, m80);
                                        } else {
                                            Fn_MenuAD5B84_NotifyItems(self, a1);
                                        }
                                        if (!(m81 == 0)) {
                                            u32 v75 = (u32)self->mUnk18;
                                            f32 m89;
                                            if (v75 == 0) {
                                                f32 t24 = __builtin_fabsf(m80);
                                                m89 = t24;
                                            } else {
                                                f32 t25 = __builtin_fabsf(m80 - r16);
                                                m89 = t25;
                                            }
                                            if (!(!(m89 < v72))) {
                                                u64 v76 = self->mUnk00;
                                                At<u64>(loc8, 0x0) = 0x0;
                                                u64 v77 = At<u64>((void*)v76, 0x48);
                                                ((void (*)(void*, void*, void*, f32))v77)(self, a1, (loc8 + 0x0), m89);
                                            }
                                        }
                                    } else {
                                        u32 t26 = (u32)(0xFFFFFFFFu + v54);
                                        self->mUnk1C = t26;
                                        Fn_MenuAD5B84_NotifyItems(self, a1);
                                    }
                                } else {
                                    u32 v78 = At<u32>((void*)r15, 0x0);
                                    u32 t27 = (u32)(v54 + 0x1u);
                                    if (t27 == v78) {
                                        u64 v79 = self->mUnk00;
                                        u64 v80 = At<u64>((void*)v79, 0xC8);
                                        f32 r24 = ((f32 (*)(void*))v80)(self);
                                        u32 v81 = (u32)self->mUnk19;
                                        u32 t28 = (u32)((v81 == 0x0u) ? 1 : 0);
                                        if (!(v81 == 0)) {
                                            f32 t29 = __builtin_fabsf(r7 - r24);
                                            f32 v82 = At<f32>(G_71013BEEAC, 0);
                                            if (!(t29 < v82)) {
                                                f32 t30 = __builtin_fabsf(r7);
                                                if (!(!(t30 < v82))) {
                                                    f32 v83 = self->mUnk20;
                                                    f32 t31 = __builtin_fabsf(v83);
                                                    if (!(t31 < v82)) {
                                                        u64 v84 = self->mUnk00;
                                                        u64 v85 = At<u64>((void*)v84, 0x60);
                                                        ((void (*)(void*, void*, f32, f32, f32))v85)(self, a1, t31, v82, t29);
                                                    }
                                                }
                                            } else {
                                                f32 v86 = self->mUnk20;
                                                f32 t32 = __builtin_fabsf(v86 - r24);
                                                if (!(t32 < v82)) {
                                                    u64 v87 = self->mUnk00;
                                                    u64 v88 = At<u64>((void*)v87, 0x60);
                                                    ((void (*)(void*, void*, f32, f32, f32))v88)(self, a1, t32, v82, v86);
                                                } else {
                                                    f32 t33 = __builtin_fabsf(r7);
                                                    if (!(!(t33 < v82))) {
                                                        f32 v89 = self->mUnk20;
                                                        f32 t34 = __builtin_fabsf(v89);
                                                        if (!(t34 < v82)) {
                                                            u64 v90 = self->mUnk00;
                                                            u64 v91 = At<u64>((void*)v90, 0x60);
                                                            ((void (*)(void*, void*, f32, f32, f32))v91)(self, a1, t34, v82, v86);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        u32 v92 = (u32)self->mUnk1A;
                                        f32 m160;
                                        u32 m161;
                                        if (v92 == 0) {
                                            m160 = r7;
                                            m161 = t28;
                                        } else {
                                            u32 v93 = (u32)self->mUnk18;
                                            f32 m157;
                                            if (v93 == 0) {
                                                f32 v94 = At<f32>(G_71013BEEAC, 0);
                                                f32 t35 = __builtin_fabsf(r7);
                                                f32 t36 = (t35 < v94) ? r24 : r7;
                                                m157 = t36;
                                            } else {
                                                f32 t37 = __builtin_fabsf(r7 - r24);
                                                f32 v95 = At<f32>(G_71013BEEAC, 0);
                                                f32 t38 = (t37 < v95) ? 0.0f : r7;
                                                m157 = t38;
                                            }
                                            m160 = m157;
                                            m161 = 0x0;
                                        }
                                        f32 t39 = __builtin_fabsf(r7 - m160);
                                        f32 v96 = At<f32>(G_71013BEEAC, 0);
                                        if (!(t39 < v96)) {
                                            u64 v97 = self->mUnk00;
                                            u64 v98 = At<u64>((void*)v97, 0x68);
                                            ((void (*)(void*, void*, f32))v98)(self, a1, m160);
                                        } else {
                                            Fn_MenuAD5B84_NotifyItems(self, a1);
                                        }
                                        if (!(m161 == 0)) {
                                            u32 v99 = (u32)self->mUnk18;
                                            f32 m169;
                                            if (v99 == 0) {
                                                f32 t40 = __builtin_fabsf(m160);
                                                m169 = t40;
                                            } else {
                                                f32 t41 = __builtin_fabsf(m160 - r24);
                                                m169 = t41;
                                            }
                                            if (!(!(m169 < v96))) {
                                                u64 v100 = self->mUnk00;
                                                At<u64>(loc8, 0x0) = 0x0;
                                                u64 v101 = At<u64>((void*)v100, 0x48);
                                                ((void (*)(void*, void*, void*, f32))v101)(self, a1, (loc8 + 0x0), m169);
                                            }
                                        }
                                    } else {
                                        u32 t42 = (u32)(0x1u + v54);
                                        self->mUnk1C = t42;
                                        Fn_MenuAD5B84_NotifyItems(self, a1);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m255 = 0x1;
        }
        m260 = m255;
    }
    return m260;
}
