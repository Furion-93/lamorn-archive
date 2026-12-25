// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
u64 Fn_71003610AC(void*) __asm__("Fn_71003610AC");
void Fn_7100418648(void*, void*) __asm__("Fn_7100418648");
u64 Fn_ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
u64 Fn_ReservePodElems35140C(void*, u64) __asm__("_Z21ReservePodElems35140CP12PodElemArrayILm2EEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj350DB4 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x110];
    u64 mUnk148;  // 0x148
};

void Fn_7100350DB4(Obj350DB4* self, u8* a1, u8* a2) __asm__("Fn_7100350DB4");

// 0x7100350DB4
void Fn_7100350DB4(Obj350DB4* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk148;
    u64 m6;
    if (v0 == 0) {
        u64 r0 = Fn__ZnwmPKcPv(0x80, G_71013B3A56, 0x0);
        Fn_memset(r0, 0x0, 0x80);
        At<u64>(frame, 0x18) = r0;
        Fn_7100418648((u8*)self + 0x148, (frame + 0x18));
        Fn_71003610AC((frame + 0x18));
        u64 v1 = self->mUnk148;
        m6 = v1;
    } else {
        m6 = v0;
    }
    u32 v2 = At<u32>((void*)m6, 0x60);
    u64 m159;
    if ((s32)v2 < (s32)0x1u) {
        u64 t0 = (u64)(s32)v2;
        u64 t1 = (u64)(t0 + 0x1ull);
        u64 v3 = (u64)(s32)At<u32>((void*)m6, 0x64);
        u32 m30;
        u64 m31;
        u64 m29;
        if (t1 <= v3) {
            m30 = v2;
            m31 = v3;
            m29 = m6;
        } else {
            u64 t2 = (u64)(t1 << 1);
            u64 r4 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);
            u64 v4 = (u64)(s32)At<u32>((void*)m6, 0x60);
            u64 v5 = At<u64>((void*)m6, 0x68);
            u64 m9;
            if ((u32)v4 != 0) {
                u64 t3 = (u64)(v4 << 1);
                u64 l0 = v5;
                u64 l1 = t3;
                u64 l2 = r4;
                for (;;) {
                    u32 v6 = (u32)At<u16>((void*)l0, 0x0);
                    u64 t4 = (u64)(l1 - 0x2ull);
                    At<u16>((void*)l2, 0x0) = (u16)v6;
                    if (l1 != 0x2ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x2;
                        u64 nl1 = t4;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x2;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v7 = At<u64>((void*)m6, 0x68);
                m9 = v7;
            } else {
                m9 = v5;
            }
            if (m9 != 0) {
                HeapFree((void*)m9);
            }
            At<u64>((void*)m6, 0x68) = r4;
            At<u32>((void*)m6, 0x64) = (u32)t1;
            u64 v14 = self->mUnk148;
            u32 v15 = At<u32>((void*)v14, 0x60);
            u32 v16 = At<u32>((void*)v14, 0x64);
            m30 = v15;
            m31 = (u64)v16;
            m29 = v14;
        }
        u32 m38;
        if ((s32)m30 >= (s32)(u32)m31) {
            u32 t10 = (u32)((u32)m31 << 1);
            u32 t11 = (u32)(((u32)m31 == 0x0u) ? 0x4u : t10);
            u64 t12 = (u64)(s32)t11;
            Fn_ReservePodElems35140C((u8*)m29 + 0x60, t12);
            u32 v17 = At<u32>((void*)m29, 0x60);
            m38 = v17;
        } else {
            m38 = m30;
        }
        u32 t13 = (u32)(m38 + 0x1u);
        u64 v18 = At<u64>((void*)m29, 0x68);
        At<u32>((void*)m29, 0x60) = t13;
        u32 v19 = (u32)At<u16>(a1, 0x0);
        u64 t14 = (u64)((u8*)v18) + ((u64)(s32)m38 << 1);
        At<u16>((void*)t14, 0x0) = (u16)v19;
        u64 v20 = self->mUnk148;
        u64 v21 = (u64)(s32)At<u32>((void*)v20, 0x70);
        u64 v22 = (u64)(s32)At<u32>((void*)v20, 0x74);
        u64 m63;
        u64 m64;
        u64 m62;
        if ((u64)(u64)((u8*)v21 + 0x1) > v22) {
            u64 t15 = (u64)((u64)(u64)((u8*)v21 + 0x1) + ((u64)(u64)((u8*)v21 + 0x1) << 1));
            u64 t16 = (u64)(t15 << 2);
            u64 r7 = Fn__ZnamPKcPv(t16, G_71013B3A56, 0x0);
            u64 v23 = (u64)(s32)At<u32>((void*)v20, 0x70);
            u64 v24 = At<u64>((void*)v20, 0x78);
            u64 m42;
            if ((u32)v23 != 0) {
                u64 t17 = (u64)&((u16*)(v23))[v23];
                u64 t18 = (u64)(t17 << 2);
                u64 l3 = v24;
                u64 l4 = t18;
                u64 l5 = r7;
                for (;;) {
                    u64 v25 = At<u64>((void*)l3, 0x0);
                    u64 t19 = (u64)(l4 - 0xCull);
                    u32 v26 = At<u32>((void*)l3, 0x8);
                    At<u32>((void*)l5, 0x8) = v26;
                    At<u64>((void*)l5, 0x0) = v25;
                    if (l4 != 0xCull) {
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0xC;
                        u64 nl4 = t19;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0xC;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v27 = At<u64>((void*)v20, 0x78);
                m42 = v27;
            } else {
                m42 = v24;
            }
            if (m42 != 0) {
                HeapFree((void*)m42);
            }
            At<u64>((void*)v20, 0x78) = r7;
            At<u32>((void*)v20, 0x74) = (u32)(u64)(u64)(u8*)v21 + 0x1;
            u64 v34 = self->mUnk148;
            u32 v35 = At<u32>((void*)v34, 0x70);
            u32 v36 = At<u32>((void*)v34, 0x74);
            m63 = (u64)v35;
            m64 = (u64)v36;
            m62 = v34;
        } else {
            m63 = v21;
            m64 = v22;
            m62 = v20;
        }
        u64 m72;
        if ((s32)(u32)m63 >= (s32)(u32)m64) {
            u32 t25 = (u32)((u32)m64 << 1);
            u32 t26 = (u32)(((u32)m64 == 0x0u) ? 0x4u : t25);
            u64 t27 = (u64)(s32)t26;
            Fn_ReservePacked12HeapArray((u8*)m62 + 0x70, t27);
            u32 v37 = At<u32>((void*)m62, 0x70);
            m72 = (u64)v37;
        } else {
            m72 = m63;
        }
        u64 v38 = At<u64>((void*)m62, 0x78);
        u32 t28 = (u32)((u32)m72 + 0x1u);
        At<u32>((void*)m62, 0x70) = t28;
        u64 t29 = (u64)(v38 + (u64)(s64)(s32)(u32)m72 * (u64)(s64)(s32)0xCu);
        m159 = t29;
    } else {
        u32 v39 = (u32)At<u16>(a1, 0x0);
        u64 t30 = (u64)((u64)v2 + ((u64)v2 << 1));
        u64 v40 = At<u64>((void*)m6, 0x68);
        u64 t31 = (u64)(t30 << 2);
        u64 m148;
        u64 l6 = v40;
        u64 l7 = 0x0;
        for (;;) {
            u32 v41 = (u32)At<u16>((void*)l6, 0x0);
            if (v39 != v41) {
                if (t31 != (u64)(u64)((u8*)l7 + 0xC)) {
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x2;
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0xC;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    u64 t32 = (u64)(s32)v2;
                    u64 t33 = (u64)(t32 + 0x1ull);
                    u64 v42 = (u64)(s32)At<u32>((void*)m6, 0x64);
                    u32 m96;
                    u64 m97;
                    u64 m95;
                    if (t33 <= v42) {
                        m96 = v2;
                        m97 = v42;
                        m95 = m6;
                    } else {
                        u64 t34 = (u64)(t33 << 1);
                        u64 r10 = Fn__ZnamPKcPv(t34, G_71013B3A56, 0x0);
                        u64 v43 = (u64)(s32)At<u32>((void*)m6, 0x60);
                        u64 v44 = At<u64>((void*)m6, 0x68);
                        u64 m75;
                        if ((u32)v43 != 0) {
                            u64 t35 = (u64)(v43 << 1);
                            u64 l8 = v44;
                            u64 l9 = t35;
                            u64 l10 = r10;
                            for (;;) {
                                u32 v45 = (u32)At<u16>((void*)l8, 0x0);
                                u64 t36 = (u64)(l9 - 0x2ull);
                                At<u16>((void*)l10, 0x0) = (u16)v45;
                                if (l9 != 0x2ull) {
                                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x2;
                                    u64 nl9 = t36;
                                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x2;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v46 = At<u64>((void*)m6, 0x68);
                            m75 = v46;
                        } else {
                            m75 = v44;
                        }
                        if (m75 != 0) {
                            HeapFree((void*)m75);
                        }
                        At<u64>((void*)m6, 0x68) = r10;
                        At<u32>((void*)m6, 0x64) = (u32)t33;
                        u64 v53 = self->mUnk148;
                        u32 v54 = At<u32>((void*)v53, 0x60);
                        u32 v55 = At<u32>((void*)v53, 0x64);
                        m96 = v54;
                        m97 = (u64)v55;
                        m95 = v53;
                    }
                    u32 m104;
                    if ((s32)m96 >= (s32)(u32)m97) {
                        u32 t42 = (u32)((u32)m97 << 1);
                        u32 t43 = (u32)(((u32)m97 == 0x0u) ? 0x4u : t42);
                        u64 t44 = (u64)(s32)t43;
                        Fn_ReservePodElems35140C((u8*)m95 + 0x60, t44);
                        u32 v56 = At<u32>((void*)m95, 0x60);
                        m104 = v56;
                    } else {
                        m104 = m96;
                    }
                    u32 t45 = (u32)(m104 + 0x1u);
                    u64 v57 = At<u64>((void*)m95, 0x68);
                    At<u32>((void*)m95, 0x60) = t45;
                    u32 v58 = (u32)At<u16>(a1, 0x0);
                    u64 t46 = (u64)((u8*)v57) + ((u64)(s32)m104 << 1);
                    At<u16>((void*)t46, 0x0) = (u16)v58;
                    u64 v59 = self->mUnk148;
                    u64 v60 = (u64)(s32)At<u32>((void*)v59, 0x70);
                    u64 v61 = (u64)(s32)At<u32>((void*)v59, 0x74);
                    u64 m129;
                    u64 m130;
                    u64 m128;
                    if ((u64)(u64)((u8*)v60 + 0x1) > v61) {
                        u64 t47 = (u64)((u64)(u64)((u8*)v60 + 0x1) + ((u64)(u64)((u8*)v60 + 0x1) << 1));
                        u64 t48 = (u64)(t47 << 2);
                        u64 r13 = Fn__ZnamPKcPv(t48, G_71013B3A56, 0x0);
                        u64 v62 = (u64)(s32)At<u32>((void*)v59, 0x70);
                        u64 v63 = At<u64>((void*)v59, 0x78);
                        u64 m108;
                        if ((u32)v62 != 0) {
                            u64 t49 = (u64)&((u16*)(v62))[v62];
                            u64 t50 = (u64)(t49 << 2);
                            u64 l11 = v63;
                            u64 l12 = t50;
                            u64 l13 = r13;
                            for (;;) {
                                u64 v64 = At<u64>((void*)l11, 0x0);
                                u64 t51 = (u64)(l12 - 0xCull);
                                u32 v65 = At<u32>((void*)l11, 0x8);
                                At<u32>((void*)l13, 0x8) = v65;
                                At<u64>((void*)l13, 0x0) = v64;
                                if (l12 != 0xCull) {
                                    u64 nl11 = (u64)(u64)(u8*)l11 + 0xC;
                                    u64 nl12 = t51;
                                    u64 nl13 = (u64)(u64)(u8*)l13 + 0xC;
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v66 = At<u64>((void*)v59, 0x78);
                            m108 = v66;
                        } else {
                            m108 = v63;
                        }
                        if (m108 != 0) {
                            HeapFree((void*)m108);
                        }
                        At<u64>((void*)v59, 0x78) = r13;
                        At<u32>((void*)v59, 0x74) = (u32)(u64)(u64)(u8*)v60 + 0x1;
                        u64 v73 = self->mUnk148;
                        u32 v74 = At<u32>((void*)v73, 0x70);
                        u32 v75 = At<u32>((void*)v73, 0x74);
                        m129 = (u64)v74;
                        m130 = (u64)v75;
                        m128 = v73;
                    } else {
                        m129 = v60;
                        m130 = v61;
                        m128 = v59;
                    }
                    u64 m138;
                    if ((s32)(u32)m129 >= (s32)(u32)m130) {
                        u32 t57 = (u32)((u32)m130 << 1);
                        u32 t58 = (u32)(((u32)m130 == 0x0u) ? 0x4u : t57);
                        u64 t59 = (u64)(s32)t58;
                        Fn_ReservePacked12HeapArray((u8*)m128 + 0x70, t59);
                        u32 v76 = At<u32>((void*)m128, 0x70);
                        m138 = (u64)v76;
                    } else {
                        m138 = m129;
                    }
                    u64 v77 = At<u64>((void*)m128, 0x78);
                    u32 t60 = (u32)((u32)m138 + 0x1u);
                    At<u32>((void*)m128, 0x70) = t60;
                    u64 t61 = (u64)(v77 + (u64)(s64)(s32)(u32)m138 * (u64)(s64)(s32)0xCu);
                    m148 = t61;
                    break;
                }
            } else {
                u64 v78 = At<u64>((void*)m6, 0x78);
                u64 t62 = (u64)(v78 + l7);
                m148 = t62;
                break;
            }
        }
        m159 = m148;
    }
    u64 v79 = At<u64>(a2, 0x0);
    u32 v80 = At<u32>(a2, 0x8);
    At<u32>((void*)m159, 0x8) = v80;
    At<u64>((void*)m159, 0x0) = v79;
    u64 v81 = (u64)(s32)self->mUnk28;
    if (!((u32)v81 == 0)) {
        u64 v82 = self->mUnk30;
        u64 t63 = (u64)(v81 << 3);
        u64 l15 = v82;
        u64 l16 = t63;
        for (;;) {
            u64 v83 = At<u64>((void*)l15, 0x0);
            u64 v84 = At<u64>((void*)v83, 0x0);
            u8 t64 = __atomic_load_n((u8*)((u8*)v84 + 0x178), __ATOMIC_ACQUIRE);
            if ((((u32)t64 >> 0) & 1) != 0) {
                Fn_710022F6C0(v84);
            }
            u64 t65 = (u64)(l16 - 0x8ull);
            if (l16 != 0x8ull) {
                u64 nl15 = (u64)(u64)(u8*)l15 + 0x8;
                u64 nl16 = t65;
                l15 = nl15;
                l16 = nl16;
                continue;
            } else {
                break;
            }
        }
        u64 v85 = (u64)(s32)self->mUnk28;
        if (!((u32)v85 == 0)) {
            u64 v86 = self->mUnk30;
            u64 t66 = (u64)(v85 << 3);
            u64 l17 = v86;
            u64 l18 = t66;
            for (;;) {
                u64 v87 = At<u64>((void*)l17, 0x0);
                if (!(v87 == 0)) {
                    u64 v88 = At<u64>((void*)v87, 0x0);
                    u64 v89 = At<u64>((void*)v88, 0x120);
                    if (!(v89 == 0)) {
                        u64 v90 = (u64)(s16)At<u16>(a1, 0x0);
                        if (!((u64)(v90 + 0x1ull) == 0)) {
                            u64 v91 = At<u64>((void*)v89, 0x18);
                            u64 t67 = (u64)(v91 + (v90 << 3));
                            u64 v92 = At<u64>((void*)v88, 0x128);
                            u32 v93 = At<u32>(a2, 0x8);
                            u32 v94 = At<u32>((void*)t67, 0x4);
                            u64 t68 = (u64)((u64)v94 & 0x7FFull);
                            u64 t69 = (u64)(v92 + (t68 << 2));
                            u64 v95 = At<u64>(a2, 0x0);
                            At<u32>((void*)t69, 0x8) = v93;
                            At<u64>((void*)t69, 0x0) = v95;
                        }
                    }
                }
                u64 t70 = (u64)(l18 - 0x8ull);
                if (l18 != 0x8ull) {
                    u64 nl17 = (u64)(u64)(u8*)l17 + 0x8;
                    u64 nl18 = t70;
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
