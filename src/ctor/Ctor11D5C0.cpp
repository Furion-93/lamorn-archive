// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
u64 Fn_71003610AC(void*) __asm__("Fn_71003610AC");
void Fn_7100418648(void*, void*) __asm__("Fn_7100418648");
u64 Fn_71007A6B0C(void*, u64) __asm__("Fn_71007A6B0C");
u64 Fn_SlotParams_Reserve(void*, u64) __asm__("_ZN10SlotParams7ReserveEl");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj11D5C0 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x110];
    u64 mUnk148;  // 0x148
};

void Fn_710011D5C0(Obj11D5C0* self, u8* a1, f32 f0) __asm__("Fn_710011D5C0");

// 0x710011D5C0
void Fn_710011D5C0(Obj11D5C0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk148;
    u64 m6;
    if (v0 == 0) {
        u64 r0 = Fn__ZnwmPKcPv(0x80, G_71013B3A56, 0x0);
        Fn_memset(r0, 0x0, 0x80);
        At<u64>(frame, 0x8) = r0;
        Fn_7100418648((u8*)self + 0x148, (frame + 0x8));
        Fn_71003610AC((frame + 0x8));
        u64 v1 = self->mUnk148;
        m6 = v1;
    } else {
        m6 = v0;
    }
    u32 v2 = At<u32>((void*)m6, 0x20);
    u64 m85;
    if ((s32)v2 < (s32)0x1u) {
        u64 t0 = (u64)(s32)v2;
        u64 t1 = (u64)(t0 + 0x1ull);
        u64 v3 = (u64)(s32)At<u32>((void*)m6, 0x24);
        u32 m18;
        u64 m19;
        u64 m17;
        if (t1 <= v3) {
            m18 = v2;
            m19 = v3;
            m17 = m6;
        } else {
            u64 t2 = (u64)(t1 << 1);
            u64 r4 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);
            u64 v4 = (u64)(s32)At<u32>((void*)m6, 0x20);
            u64 v5 = At<u64>((void*)m6, 0x28);
            u64 m9;
            if ((u32)v4 == 0) {
                m9 = v5;
            } else {
                u64 t3 = (u64)(v4 << 1);
                u64 l0 = v5;
                u64 l1 = t3;
                u64 l2 = r4;
                for (;;) {
                    u32 v6 = (u32)At<u16>((void*)l0, 0x0);
                    u64 t4 = (u64)(l1 - 0x2ull);
                    At<u16>((void*)l2, 0x0) = (u16)v6;
                    if (l1 != 0x2ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x2);
                        u64 nl1 = t4;
                        u64 nl2 = (u64)((u64)l2 + 0x2);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v7 = At<u64>((void*)m6, 0x28);
                m9 = v7;
            }
            if (m9 != 0) {
                HeapFree((void*)m9);
            }
            At<u64>((void*)m6, 0x28) = r4;
            At<u32>((void*)m6, 0x24) = (u32)t1;
            u64 v14 = self->mUnk148;
            u32 v15 = At<u32>((void*)v14, 0x20);
            u32 v16 = At<u32>((void*)v14, 0x24);
            m18 = v15;
            m19 = (u64)v16;
            m17 = v14;
        }
        u32 m22;
        if ((s32)m18 >= (s32)(u32)m19) {
            u32 t10 = (u32)((u32)m19 << 1);
            u32 t11 = (u32)(((u32)m19 == 0x0u) ? 0x4u : t10);
            u64 t12 = (u64)(s32)t11;
            Fn_71007A6B0C((u8*)m17 + 0x20, t12);
            u32 v17 = At<u32>((void*)m17, 0x20);
            m22 = v17;
        } else {
            m22 = m18;
        }
        u32 t13 = (u32)(m22 + 0x1u);
        u64 v18 = At<u64>((void*)m17, 0x28);
        At<u32>((void*)m17, 0x20) = t13;
        u32 v19 = (u32)At<u16>(a1, 0x0);
        u64 t14 = (u64)((u8*)v18) + ((u64)(s32)m22 << 1);
        At<u16>((void*)t14, 0x0) = (u16)v19;
        u64 v20 = self->mUnk148;
        u64 v21 = (u64)(s32)At<u32>((void*)v20, 0x30);
        u64 v22 = (u64)(s32)At<u32>((void*)v20, 0x34);
        u64 m34;
        u64 m35;
        u64 m33;
        if ((u64)((u64)v21 + 0x1) > v22) {
            u64 t15 = (u64)((u64)((u64)v21 + 0x1) << 2);
            u64 r7 = Fn__ZnamPKcPv(t15, G_71013B3A56, 0x0);
            u64 v23 = (u64)(s32)At<u32>((void*)v20, 0x30);
            u64 v24 = At<u64>((void*)v20, 0x38);
            u64 m25;
            if ((u32)v23 != 0) {
                u64 t16 = (u64)(v23 << 2);
                u64 l3 = v24;
                u64 l4 = t16;
                u64 l5 = r7;
                for (;;) {
                    f32 v25 = At<f32>((void*)l3, 0x0);
                    u64 t17 = (u64)(l4 - 0x4ull);
                    At<f32>((void*)l5, 0x0) = v25;
                    if (l4 != 0x4ull) {
                        u64 nl3 = (u64)((u64)l3 + 0x4);
                        u64 nl4 = t17;
                        u64 nl5 = (u64)((u64)l5 + 0x4);
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v26 = At<u64>((void*)v20, 0x38);
                m25 = v26;
            } else {
                m25 = v24;
            }
            if (m25 != 0) {
                HeapFree((void*)m25);
            }
            At<u64>((void*)v20, 0x38) = r7;
            At<u32>((void*)v20, 0x34) = (u32)(u64)((u64)v21 + 0x1);
            u64 v33 = self->mUnk148;
            u32 v34 = At<u32>((void*)v33, 0x30);
            u32 v35 = At<u32>((void*)v33, 0x34);
            m34 = (u64)v34;
            m35 = (u64)v35;
            m33 = v33;
        } else {
            m34 = v21;
            m35 = v22;
            m33 = v20;
        }
        u64 m39;
        if ((s32)(u32)m34 >= (s32)(u32)m35) {
            u32 t23 = (u32)((u32)m35 << 1);
            u32 t24 = (u32)(((u32)m35 == 0x0u) ? 0x4u : t23);
            u64 t25 = (u64)(s32)t24;
            Fn_SlotParams_Reserve((u8*)m33 + 0x30, t25);
            u32 v36 = At<u32>((void*)m33, 0x30);
            m39 = (u64)v36;
        } else {
            m39 = m34;
        }
        u64 v37 = At<u64>((void*)m33, 0x38);
        u32 t26 = (u32)((u32)m39 + 0x1u);
        At<u32>((void*)m33, 0x30) = t26;
        u64 t27 = (u64)(v37 + ((u64)(s32)(u32)m39 << 2));
        m85 = t27;
    } else {
        u32 v38 = (u32)At<u16>(a1, 0x0);
        u64 t28 = (u64)((u64)v2 << 2);
        u64 v39 = At<u64>((void*)m6, 0x28);
        u64 m78;
        u64 l6 = v39;
        u64 l7 = 0x0;
        for (;;) {
            u32 v40 = (u32)At<u16>((void*)l6, 0x0);
            if (v38 == v40) {
                u64 v41 = At<u64>((void*)m6, 0x38);
                u64 t29 = (u64)(v41 + l7);
                m78 = t29;
                break;
            } else {
                if (t28 != (u64)((u64)l7 + 0x4)) {
                    u64 nl6 = (u64)((u64)l6 + 0x2);
                    u64 nl7 = (u64)((u64)l7 + 0x4);
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    u64 t30 = (u64)(s32)v2;
                    u64 t31 = (u64)(t30 + 0x1ull);
                    u64 v42 = (u64)(s32)At<u32>((void*)m6, 0x24);
                    u32 m51;
                    u64 m52;
                    u64 m50;
                    if (t31 <= v42) {
                        m51 = v2;
                        m52 = v42;
                        m50 = m6;
                    } else {
                        u64 t32 = (u64)(t31 << 1);
                        u64 r10 = Fn__ZnamPKcPv(t32, G_71013B3A56, 0x0);
                        u64 v43 = (u64)(s32)At<u32>((void*)m6, 0x20);
                        u64 v44 = At<u64>((void*)m6, 0x28);
                        u64 m42;
                        if ((u32)v43 == 0) {
                            m42 = v44;
                        } else {
                            u64 t33 = (u64)(v43 << 1);
                            u64 l8 = v44;
                            u64 l9 = t33;
                            u64 l10 = r10;
                            for (;;) {
                                u32 v45 = (u32)At<u16>((void*)l8, 0x0);
                                u64 t34 = (u64)(l9 - 0x2ull);
                                At<u16>((void*)l10, 0x0) = (u16)v45;
                                if (l9 != 0x2ull) {
                                    u64 nl8 = (u64)((u64)l8 + 0x2);
                                    u64 nl9 = t34;
                                    u64 nl10 = (u64)((u64)l10 + 0x2);
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v46 = At<u64>((void*)m6, 0x28);
                            m42 = v46;
                        }
                        if (m42 != 0) {
                            HeapFree((void*)m42);
                        }
                        At<u64>((void*)m6, 0x28) = r10;
                        At<u32>((void*)m6, 0x24) = (u32)t31;
                        u64 v53 = self->mUnk148;
                        u32 v54 = At<u32>((void*)v53, 0x20);
                        u32 v55 = At<u32>((void*)v53, 0x24);
                        m51 = v54;
                        m52 = (u64)v55;
                        m50 = v53;
                    }
                    u32 m55;
                    if ((s32)m51 >= (s32)(u32)m52) {
                        u32 t40 = (u32)((u32)m52 << 1);
                        u32 t41 = (u32)(((u32)m52 == 0x0u) ? 0x4u : t40);
                        u64 t42 = (u64)(s32)t41;
                        Fn_71007A6B0C((u8*)m50 + 0x20, t42);
                        u32 v56 = At<u32>((void*)m50, 0x20);
                        m55 = v56;
                    } else {
                        m55 = m51;
                    }
                    u32 t43 = (u32)(m55 + 0x1u);
                    u64 v57 = At<u64>((void*)m50, 0x28);
                    At<u32>((void*)m50, 0x20) = t43;
                    u32 v58 = (u32)At<u16>(a1, 0x0);
                    u64 t44 = (u64)((u8*)v57) + ((u64)(s32)m55 << 1);
                    At<u16>((void*)t44, 0x0) = (u16)v58;
                    u64 v59 = self->mUnk148;
                    u64 v60 = (u64)(s32)At<u32>((void*)v59, 0x30);
                    u64 v61 = (u64)(s32)At<u32>((void*)v59, 0x34);
                    u64 m67;
                    u64 m68;
                    u64 m66;
                    if ((u64)((u64)v60 + 0x1) > v61) {
                        u64 t45 = (u64)((u64)((u64)v60 + 0x1) << 2);
                        u64 r13 = Fn__ZnamPKcPv(t45, G_71013B3A56, 0x0);
                        u64 v62 = (u64)(s32)At<u32>((void*)v59, 0x30);
                        u64 v63 = At<u64>((void*)v59, 0x38);
                        u64 m58;
                        if ((u32)v62 != 0) {
                            u64 t46 = (u64)(v62 << 2);
                            u64 l11 = v63;
                            u64 l12 = t46;
                            u64 l13 = r13;
                            for (;;) {
                                f32 v64 = At<f32>((void*)l11, 0x0);
                                u64 t47 = (u64)(l12 - 0x4ull);
                                At<f32>((void*)l13, 0x0) = v64;
                                if (l12 != 0x4ull) {
                                    u64 nl11 = (u64)((u64)l11 + 0x4);
                                    u64 nl12 = t47;
                                    u64 nl13 = (u64)((u64)l13 + 0x4);
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v65 = At<u64>((void*)v59, 0x38);
                            m58 = v65;
                        } else {
                            m58 = v63;
                        }
                        if (m58 != 0) {
                            HeapFree((void*)m58);
                        }
                        At<u64>((void*)v59, 0x38) = r13;
                        At<u32>((void*)v59, 0x34) = (u32)(u64)((u64)v60 + 0x1);
                        u64 v72 = self->mUnk148;
                        u32 v73 = At<u32>((void*)v72, 0x30);
                        u32 v74 = At<u32>((void*)v72, 0x34);
                        m67 = (u64)v73;
                        m68 = (u64)v74;
                        m66 = v72;
                    } else {
                        m67 = v60;
                        m68 = v61;
                        m66 = v59;
                    }
                    u64 m72;
                    if ((s32)(u32)m67 >= (s32)(u32)m68) {
                        u32 t53 = (u32)((u32)m68 << 1);
                        u32 t54 = (u32)(((u32)m68 == 0x0u) ? 0x4u : t53);
                        u64 t55 = (u64)(s32)t54;
                        Fn_SlotParams_Reserve((u8*)m66 + 0x30, t55);
                        u32 v75 = At<u32>((void*)m66, 0x30);
                        m72 = (u64)v75;
                    } else {
                        m72 = m67;
                    }
                    u64 v76 = At<u64>((void*)m66, 0x38);
                    u32 t56 = (u32)((u32)m72 + 0x1u);
                    At<u32>((void*)m66, 0x30) = t56;
                    u64 t57 = (u64)(v76 + ((u64)(s32)(u32)m72 << 2));
                    m78 = t57;
                    break;
                }
            }
        }
        m85 = m78;
    }
    At<f32>((void*)m85, 0x0) = f0;
    u64 v77 = (u64)(s32)self->mUnk28;
    if ((u32)v77 != 0) {
        u64 v78 = self->mUnk30;
        u64 t58 = (u64)(v77 << 3);
        u64 l15 = v78;
        u64 l16 = t58;
        for (;;) {
            u64 v79 = At<u64>((void*)l15, 0x0);
            u64 v80 = At<u64>((void*)v79, 0x0);
            u8 t59 = __atomic_load_n((u8*)((u8*)v80 + 0x178), __ATOMIC_ACQUIRE);
            if ((((u32)t59 >> 0) & 1) != 0) {
                Fn_710022F6C0(v80);
            }
            u64 t60 = (u64)(l16 - 0x8ull);
            if (l16 != 0x8ull) {
                u64 nl15 = (u64)((u64)l15 + 0x8);
                u64 nl16 = t60;
                l15 = nl15;
                l16 = nl16;
                continue;
            } else {
                break;
            }
        }
        u64 v81 = (u64)(s32)self->mUnk28;
        if (!((u32)v81 == 0)) {
            u64 v82 = self->mUnk30;
            u64 t61 = (u64)(v81 << 3);
            u64 l17 = v82;
            u64 l18 = t61;
            for (;;) {
                u64 v83 = At<u64>((void*)l17, 0x0);
                if (!(v83 == 0)) {
                    u64 v84 = At<u64>((void*)v83, 0x0);
                    u64 v85 = At<u64>((void*)v84, 0x120);
                    if (!(v85 == 0)) {
                        u64 v86 = (u64)(s16)At<u16>(a1, 0x0);
                        if (!((u64)(v86 + 0x1ull) == 0)) {
                            u64 v87 = At<u64>((void*)v85, 0x18);
                            u64 t62 = (u64)(v87 + (v86 << 3));
                            u64 v88 = At<u64>((void*)v84, 0x128);
                            u32 v89 = At<u32>((void*)t62, 0x4);
                            u64 t63 = (u64)((u64)v89 & 0x7FFull);
                            u64 t64 = (u64)((u8*)v88) + (t63 << 2);
                            At<f32>((void*)t64, 0x0) = f0;
                        }
                    }
                }
                u64 t65 = (u64)(l18 - 0x8ull);
                if (l18 == 0x8ull) {
                    break;
                } else {
                    u64 nl17 = (u64)((u64)l17 + 0x8);
                    u64 nl18 = t65;
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                }
            }
        }
    }
}
