// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_71004E6234(void*, u64, void*) __asm__("Fn_71004E6234");
u64 Fn_71009FF784(void*, u64, void*) __asm__("Fn_71009FF784");
u64 Fn_ReserveHeapPodElems5DA3D8(void*, u64) __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj9FF440 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x23];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

void Init9FF440(Obj9FF440* self, u8* a1, u64 a2, u8* a3, f32 f0);

// 0x71009FF440
void Init9FF440(Obj9FF440* self, u8* a1, u64 a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 == 0xD8u) {
        u64 v1 = At<u64>(a1, 0x10);
        u64 v2 = At<u64>((void*)v1, 0x8);
        u64 t1 = (u64)((u8*)v2) + 0x7F5D0ull;
        u64 v3 = At<u64>((void*)t1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x488);
        u32 v5 = At<u32>((void*)v3, 0x480);
        u64 t2 = (u64)(v4 + (u64)(s64)(s32)v5 * (u64)(s64)(s32)0x14u);
        u64 t3 = (u64)(s32)v5;
        u64 m7;
        void* m8;
        if ((s32)v5 < (s32)0x1u) {
            m7 = v4;
            m8 = a3;
        } else {
            u64 t4 = (u64)&((f32*)(t3))[t3];
            u32 v6 = At<u32>(a3, 0x0);
            u64 t5 = (u64)(t4 << 2);
            u64 t6 = (u64)(((unsigned __int128)(u64)t5 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t7 = (u64)(t6 >> 4);
            u64 m1;
            u64 l1 = v4;
            u64 l2 = t7;
            for (;;) {
                u64 t8 = (u64)(l2 >> 1);
                u64 t9 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                u64 t10 = (u64)(l2 + t9);
                u64 t11 = (u64)(l1 + t8 * 0x14ull);
                u32 v7 = At<u32>((void*)t11, 0x0);
                u64 rt1 = t11 + 0x14;
                u64 t12 = (u64)((v7 < v6) ? t10 : t8);
                u64 t13 = (u64)((v7 < v6) ? rt1 : l1);
                if ((s64)t12 > (s64)0x0ull) {
                    u64 nl1 = t13;
                    u64 nl2 = t12;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m1 = t13;
                    break;
                }
            }
            m7 = m1;
            m8 = a3;
        }
        u64 m69;
        u64 m68;
        u32 m67;
        if ((u8*)m7 == (u8*)t2) {
            u32 v8 = self->mUnk40;
            u64 v9 = (u64)(s32)self->mUnk44;
            u64 t14 = (u64)(s32)v8;
            u64 t15 = (u64)(t14 + 0x1ull);
            u32 m30;
            u64 m29;
            if (t15 <= v9) {
                m30 = v8;
                m29 = v9;
            } else {
                u32 t16 = (u32)((u32)v9 << 1);
                u32 t17 = (u32)((t16 > 0x1u) ? t16 : 0x0u + 1);
                u64 t18 = (u64)(s32)t17;
                u64 l3 = t18;
                for (;;) {
                    u64 t19 = (u64)(l3 << 1);
                    if (l3 < t15) {
                        l3 = t19;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t20 = (u64)(l3 + (l3 << 2));
                u64 t21 = (u64)(t20 << 2);
                u32 m14;
                u64 m15;
                u64 m13;
                if (t21 == 0) {
                    m14 = v8;
                    m15 = t14;
                    m13 = 0x0;
                } else {
                    u64 r0 = Fn__ZnamPKcPv(t21, G_71013B3A56, 0x0);
                    u32 v10 = self->mUnk40;
                    u64 t22 = (u64)(s32)v10;
                    m14 = v10;
                    m15 = t22;
                    m13 = r0;
                }
                u64 v11 = self->mUnk48;
                u64 m20;
                if (m14 != 0) {
                    u64 t23 = (u64)(m15 + (m15 << 2));
                    u64 t24 = (u64)(t23 << 2);
                    u64 l4 = v11;
                    u64 l5 = t24;
                    u64 l6 = m13;
                    for (;;) {
                        u64 v12 = At<u64>((void*)l4, 0x0);
                        u64 v13 = At<u64>((void*)l4, 0x8);
                        u64 t25 = (u64)(l5 - 0x14ull);
                        u32 v14 = At<u32>((void*)l4, 0x10);
                        At<u32>((void*)l6, 0x10) = v14;
                        At<u64>((void*)l6, 0x0) = v12;
                        At<u64>((void*)l6, 0x8) = v13;
                        if (l5 != 0x14ull) {
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x14;
                            u64 nl5 = t25;
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x14;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v15 = self->mUnk48;
                    m20 = v15;
                } else {
                    m20 = v11;
                }
                if (m20 != 0) {
                    HeapFree((void*)m20);
                }
                u32 v22 = self->mUnk40;
                self->mUnk48 = m13;
                self->mUnk44 = (u32)l3;
                m30 = v22;
                m29 = (u64)(u32)l3;
            }
            u32 m33;
            if ((s32)m30 >= (s32)(u32)m29) {
                u32 t31 = (u32)((u32)m29 << 1);
                u32 t32 = (u32)(((u32)m29 == 0x0u) ? 0x4u : t31);
                u64 t33 = (u64)(s32)t32;
                Fn_ReserveHeapPodElems5DA3D8((u8*)self + 0x40, t33);
                u32 v23 = self->mUnk40;
                m33 = v23;
            } else {
                m33 = m30;
            }
            u64 v24 = self->mUnk48;
            u32 t34 = (u32)(m33 + 0x1u);
            self->mUnk40 = t34;
            u32 v25 = At<u32>((void*)m8, 0x10);
            u64 t35 = (u64)(v24 + (u64)(s64)(s32)m33 * (u64)(s64)(s32)0x14u);
            u64 v26 = At<u64>((void*)m8, 0x0);
            u64 v27 = At<u64>((void*)m8, 0x8);
            At<u32>((void*)t35, 0x10) = v25;
            At<u64>((void*)t35, 0x0) = v26;
            At<u64>((void*)t35, 0x8) = v27;
            u32 v28 = At<u32>((void*)v3, 0x480);
            u64 v29 = At<u64>((void*)v3, 0x488);
            u64 t36 = (u64)(s32)v28;
            m69 = t36;
            m68 = v29;
            m67 = v28;
        } else {
            u32 v30 = At<u32>((void*)m8, 0x0);
            u32 v31 = At<u32>((void*)m7, 0x0);
            u64 m63;
            u64 m62;
            u32 m61;
            if (v30 >= v31) {
                m63 = t3;
                m62 = v4;
                m61 = v5;
            } else {
                u32 v32 = self->mUnk40;
                u64 v33 = (u64)(s32)self->mUnk44;
                u64 t37 = (u64)(s32)v32;
                u64 t38 = (u64)(t37 + 0x1ull);
                u32 m54;
                u64 m53;
                if (t38 <= v33) {
                    m54 = v32;
                    m53 = v33;
                } else {
                    u32 t39 = (u32)((u32)v33 << 1);
                    u32 t40 = (u32)((t39 > 0x1u) ? t39 : 0x0u + 1);
                    u64 t41 = (u64)(s32)t40;
                    u64 l7 = t41;
                    for (;;) {
                        u64 t42 = (u64)(l7 << 1);
                        if (l7 < t38) {
                            l7 = t42;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t43 = (u64)(l7 + (l7 << 2));
                    u64 t44 = (u64)(t43 << 2);
                    u32 m38;
                    u64 m39;
                    u64 m37;
                    if (t44 == 0) {
                        m38 = v32;
                        m39 = t37;
                        m37 = 0x0;
                    } else {
                        u64 r3 = Fn__ZnamPKcPv(t44, G_71013B3A56, 0x0);
                        u32 v34 = self->mUnk40;
                        u64 t45 = (u64)(s32)v34;
                        m38 = v34;
                        m39 = t45;
                        m37 = r3;
                    }
                    u64 v35 = self->mUnk48;
                    u64 m44;
                    if (m38 != 0) {
                        u64 t46 = (u64)(m39 + (m39 << 2));
                        u64 t47 = (u64)(t46 << 2);
                        u64 l8 = v35;
                        u64 l9 = t47;
                        u64 l10 = m37;
                        for (;;) {
                            u64 v36 = At<u64>((void*)l8, 0x0);
                            u64 v37 = At<u64>((void*)l8, 0x8);
                            u64 t48 = (u64)(l9 - 0x14ull);
                            u32 v38 = At<u32>((void*)l8, 0x10);
                            At<u32>((void*)l10, 0x10) = v38;
                            At<u64>((void*)l10, 0x0) = v36;
                            At<u64>((void*)l10, 0x8) = v37;
                            if (l9 != 0x14ull) {
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x14;
                                u64 nl9 = t48;
                                u64 nl10 = (u64)(u64)(u8*)l10 + 0x14;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v39 = self->mUnk48;
                        m44 = v39;
                    } else {
                        m44 = v35;
                    }
                    if (m44 != 0) {
                        HeapFree((void*)m44);
                    }
                    u32 v46 = self->mUnk40;
                    self->mUnk48 = m37;
                    self->mUnk44 = (u32)l7;
                    m54 = v46;
                    m53 = (u64)(u32)l7;
                }
                u32 m57;
                if ((s32)m54 >= (s32)(u32)m53) {
                    u32 t54 = (u32)((u32)m53 << 1);
                    u32 t55 = (u32)(((u32)m53 == 0x0u) ? 0x4u : t54);
                    u64 t56 = (u64)(s32)t55;
                    Fn_ReserveHeapPodElems5DA3D8((u8*)self + 0x40, t56);
                    u32 v47 = self->mUnk40;
                    m57 = v47;
                } else {
                    m57 = m54;
                }
                u64 v48 = self->mUnk48;
                u32 t57 = (u32)(m57 + 0x1u);
                self->mUnk40 = t57;
                u32 v49 = At<u32>((void*)m8, 0x10);
                u64 t58 = (u64)(v48 + (u64)(s64)(s32)m57 * (u64)(s64)(s32)0x14u);
                u64 v50 = At<u64>((void*)m8, 0x0);
                u64 v51 = At<u64>((void*)m8, 0x8);
                At<u32>((void*)t58, 0x10) = v49;
                At<u64>((void*)t58, 0x0) = v50;
                At<u64>((void*)t58, 0x8) = v51;
                u32 v52 = At<u32>((void*)v3, 0x480);
                u64 v53 = At<u64>((void*)v3, 0x488);
                u64 t59 = (u64)(s32)v52;
                m63 = t59;
                m62 = v53;
                m61 = v52;
            }
            m69 = m63;
            m68 = m62;
            m67 = m61;
        }
        u64 t60 = (u64)(m68 + (u64)(s64)(s32)(u32)m69 * (u64)(s64)(s32)0x14u);
        f32 t61 = 0.0f - f0;
        f32 t62 = (t61 >= 0.0f) ? 0.0f : f0;
        f32 t63 = t62 + -1.0f;
        f32 t64 = (t63 >= 0.0f) ? 1.0f : t62;
        At<f32>(frame, 0xC) = t64;
        u64 m76;
        if ((s32)m67 < (s32)0x1u) {
            m76 = m68;
        } else {
            u64 t65 = (u64)(m69 + (m69 << 2));
            u64 t66 = (u64)(t65 << 2);
            u64 t67 = (u64)(((unsigned __int128)(u64)t66 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t68 = (u64)(t67 >> 4);
            u32 v54 = At<u32>((void*)m8, 0x0);
            u64 m70;
            u64 l11 = m68;
            u64 l12 = t68;
            for (;;) {
                u64 t69 = (u64)(l12 >> 1);
                u64 t70 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                u64 t71 = (u64)(l12 + t70);
                u64 t72 = (u64)(l11 + t69 * 0x14ull);
                u32 v55 = At<u32>((void*)t72, 0x0);
                u64 rt0 = t72 + 0x14;
                u64 t73 = (u64)((v55 < v54) ? t71 : t69);
                u64 t74 = (u64)((v55 < v54) ? rt0 : l11);
                if ((s64)t73 > (s64)0x0ull) {
                    u64 nl11 = t74;
                    u64 nl12 = t73;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m70 = t74;
                    break;
                }
            }
            m76 = m70;
        }
        u64 v56 = At<u64>((void*)v3, 0x498);
        u64 t75 = (u64)(m76 - m68);
        u64 t76 = (u64)(t75 >> 2);
        u64 t77 = (u64)(v56 + t76 * 0x3333333333333334ull);
        if ((u8*)t60 == (u8*)m76) {
            Fn_71004E6234((u8*)v3 + 0x480, m76, m8);
            Fn_71009FF784((u8*)v3 + 0x490, t77, (frame + 0xC));
        } else {
            u32 v57 = At<u32>((void*)m8, 0x0);
            u32 v58 = At<u32>((void*)m76, 0x0);
            if (v57 < v58) {
                Fn_71004E6234((u8*)v3 + 0x480, m76, m8);
                Fn_71009FF784((u8*)v3 + 0x490, t77, (frame + 0xC));
            } else {
                At<f32>((void*)t77, 0x0) = t64;
            }
        }
    }
}
