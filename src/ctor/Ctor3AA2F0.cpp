// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
void Fn_7100537770(void*, void*) __asm__("Fn_7100537770");
u64 Fn_7100BA3850(void*, void*, u64) __asm__("Fn_7100BA3850");
void Fn_7100BA4CC0(void*, void*) __asm__("Fn_7100BA4CC0");
void Fn_7100E3A928(void*, u64) __asm__("Fn_7100E3A928");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_CInputStream_Read(void*, u64, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj3AA2F0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void Fn_71003AA2F0(Obj3AA2F0* self, u8* a1) __asm__("Fn_71003AA2F0");

// 0x71003AA2F0
void Fn_71003AA2F0(Obj3AA2F0* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(frame, 0x60) = 0x0;
    At<u64>(frame, 0x68) = 0x0;
    At<u32>(frame, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x4, 0x0);
        u32 v1 = At<u32>(frame, 0x0);
        m6 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u32 m43;
    if (t2 == 0) {
        m43 = 0x0;
    } else {
        u64 t3 = (u64)((u64)((s64)(u64)((u64)t2 << 32) >> 32) << 4);
        u64 r1 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
        At<u64>(frame, 0x68) = r1;
        At<u32>(frame, 0x64) = t2;
        u32 m35;
        if ((s32)t2 < (s32)0x1u) {
            m35 = 0x0;
        } else {
            u32 m24;
            u64 l0 = r1;
            u64 l1 = (u64)t2;
            u64 l2 = 0x0;
            for (;;) {
                Fn_7100BA4CC0((frame + 0x0), a1);
                u32 v7 = At<u32>(frame, 0x64);
                u64 v8 = At<u64>(frame, 0x0);
                u64 v9 = At<u64>(frame, 0x8);
                u64 m14;
                u64 m13;
                if ((s32)(u32)l2 >= (s32)v7) {
                    u32 t4 = (u32)(v7 << 1);
                    u32 t5 = (u32)((v7 == 0x0u) ? 0x4u : t4);
                    u64 t6 = (u64)(s32)t5;
                    Fn_7100E3A928((frame + 0x60), t6);
                    u32 v10 = At<u32>(frame, 0x60);
                    u64 v11 = At<u64>(frame, 0x68);
                    m14 = (u64)v10;
                    m13 = v11;
                } else {
                    m14 = l2;
                    m13 = l0;
                }
                u32 t7 = (u32)((u32)m14 + 0x1u);
                u64 t8 = (u64)(m13 + ((u64)(s32)(u32)m14 << 4));
                u32 t9 = (u32)((u32)l1 - 0x1u);
                At<u32>(frame, 0x60) = t7;
                At<u64>((void*)t8, 0x0) = v8;
                At<u64>((void*)t8, 0x8) = v9;
                if ((u32)l1 != 0x1u) {
                    u64 nl0 = m13;
                    u64 nl1 = (u64)t9;
                    u64 nl2 = (u64)t7;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m24 = t7;
                    break;
                }
            }
            m35 = m24;
        }
        m43 = m35;
    }
    u64 v12 = self->mUnk08;
    self->mUnk00 = 0x0;
    if (v12 != 0) {
        u64 v13 = At<u64>(G_710182C348, 0x10);
        u64 v14 = At<u64>(G_710182C348, 0);
        u64 t10 = (u64)(v12 - v14);
        u64 t11 = (u64)(t10 >> 17);
        u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
        u64 t13 = (u64)((u8*)v13) + t12;
        u64 v15 = At<u64>((void*)t13, 0x0);
        u64 v16 = At<u64>(G_710182C348, 0x20);
        u64 t14 = (u64)((v15 == 0x0ull) ? v16 : v15);
        if (!(t14 == 0)) {
            u64 v17 = At<u64>((void*)t14, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x30);
            ((void (*)(u64, u64))v18)(t14, v12);
        }
    }
    u64 v19 = At<u64>(frame, 0x68);
    u32 t15 = (u32)(m43 + 0x3u);
    self->mUnk08 = v19;
    u32 v20 = At<u32>(frame, 0x64);
    u32 v21 = self->mUnk34;
    self->mUnk00 = m43;
    self->mUnk04 = v20;
    u32 t16 = (u32)(m43 + 0x6u);
    u32 t17 = (u32)((((s64)(s32)m43 + (s64)(s32)0x3u) < 0) ? t16 : t15);
    u32 t18 = (u32)((s32)t17 >> 2);
    u64 t19 = (u64)((s64)(u64)((u64)t17 << 32) >> 34);
    u64 m94;
    if (v21 >= (u32)((s32)t17 >> 2)) {
        u64 v22 = self->mUnk38;
        m94 = v22;
    } else {
        u64 r5 = Fn__ZnamPKcPv(t19, G_71013B3A56, 0x0);
        u64 v23 = self->mUnk38;
        u64 v24 = (u64)(s32)self->mUnk30;
        if ((u32)v24 != 0) {
            u64 l3 = v23;
            u64 l4 = v24;
            u64 l5 = r5;
            for (;;) {
                u32 v25 = (u32)At<u8>((void*)l3, 0x0);
                u64 t20 = (u64)(l4 - 0x1ull);
                At<u8>((void*)l5, 0x0) = (u8)v25;
                if (l4 != 0x1ull) {
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                    u64 nl4 = t20;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            u64 v26 = self->mUnk38;
            if (!(v26 == 0)) {
                u64 v27 = At<u64>(G_710182C348, 0x10);
                u64 v28 = At<u64>(G_710182C348, 0);
                u64 t21 = (u64)(v26 - v28);
                u64 t22 = (u64)(t21 >> 17);
                u64 t23 = (u64)(t22 & 0x7FFFFFFFFFF8ull);
                u64 t24 = (u64)((u8*)v27) + t23;
                u64 v29 = At<u64>((void*)t24, 0x0);
                u64 v30 = At<u64>(G_710182C348, 0x20);
                u64 t25 = (u64)((v29 == 0x0ull) ? v30 : v29);
                if (!(t25 == 0)) {
                    u64 v31 = At<u64>((void*)t25, 0x0);
                    u64 v32 = At<u64>((void*)v31, 0x30);
                    ((void (*)(u64, u64))v32)(t25, v26);
                }
            }
        } else {
            if (v23 != 0) {
                u64 v33 = At<u64>(G_710182C348, 0x10);
                u64 v34 = At<u64>(G_710182C348, 0);
                u64 t26 = (u64)(v23 - v34);
                u64 t27 = (u64)(t26 >> 17);
                u64 t28 = (u64)(t27 & 0x7FFFFFFFFFF8ull);
                u64 t29 = (u64)((u8*)v33) + t28;
                u64 v35 = At<u64>((void*)t29, 0x0);
                u64 v36 = At<u64>(G_710182C348, 0x20);
                u64 t30 = (u64)((v35 == 0x0ull) ? v36 : v35);
                if (!(t30 == 0)) {
                    u64 v37 = At<u64>((void*)t30, 0x0);
                    u64 v38 = At<u64>((void*)v37, 0x30);
                    ((void (*)(u64, u64))v38)(t30, v23);
                }
            }
        }
        self->mUnk38 = r5;
        self->mUnk34 = t18;
        m94 = r5;
    }
    self->mUnk30 = t18;
    Fn_CInputStream_Read(a1, m94, t19, 0x0);
    u32 v39 = self->mUnk00;
    u32 t31 = (u32)(v39 + 0x7u);
    u32 t32 = (u32)(v39 + 0xEu);
    u32 t33 = (u32)((((s64)(s32)v39 + (s64)(s32)0x7u) < 0) ? t32 : t31);
    u32 v40 = self->mUnk44;
    u32 t34 = (u32)((s32)t33 >> 3);
    u64 t35 = (u64)((s64)(u64)((u64)t33 << 32) >> 35);
    u64 m133;
    if (v40 >= (u32)((s32)t33 >> 3)) {
        u64 v41 = self->mUnk48;
        m133 = v41;
    } else {
        u64 r9 = Fn__ZnamPKcPv(t35, G_71013B3A56, 0x0);
        u64 v42 = self->mUnk48;
        u64 v43 = (u64)(s32)self->mUnk40;
        if ((u32)v43 != 0) {
            u64 l6 = v42;
            u64 l7 = v43;
            u64 l8 = r9;
            for (;;) {
                u32 v44 = (u32)At<u8>((void*)l6, 0x0);
                u64 t36 = (u64)(l7 - 0x1ull);
                At<u8>((void*)l8, 0x0) = (u8)v44;
                if (l7 != 0x1ull) {
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                    u64 nl7 = t36;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
            u64 v45 = self->mUnk48;
            if (!(v45 == 0)) {
                u64 v46 = At<u64>(G_710182C348, 0x10);
                u64 v47 = At<u64>(G_710182C348, 0);
                u64 t37 = (u64)(v45 - v47);
                u64 t38 = (u64)(t37 >> 17);
                u64 t39 = (u64)(t38 & 0x7FFFFFFFFFF8ull);
                u64 t40 = (u64)((u8*)v46) + t39;
                u64 v48 = At<u64>((void*)t40, 0x0);
                u64 v49 = At<u64>(G_710182C348, 0x20);
                u64 t41 = (u64)((v48 == 0x0ull) ? v49 : v48);
                if (!(t41 == 0)) {
                    u64 v50 = At<u64>((void*)t41, 0x0);
                    u64 v51 = At<u64>((void*)v50, 0x30);
                    ((void (*)(u64, u64))v51)(t41, v45);
                }
            }
        } else {
            if (v42 != 0) {
                u64 v52 = At<u64>(G_710182C348, 0x10);
                u64 v53 = At<u64>(G_710182C348, 0);
                u64 t42 = (u64)(v42 - v53);
                u64 t43 = (u64)(t42 >> 17);
                u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);
                u64 t45 = (u64)((u8*)v52) + t44;
                u64 v54 = At<u64>((void*)t45, 0x0);
                u64 v55 = At<u64>(G_710182C348, 0x20);
                u64 t46 = (u64)((v54 == 0x0ull) ? v55 : v54);
                if (!(t46 == 0)) {
                    u64 v56 = At<u64>((void*)t46, 0x0);
                    u64 v57 = At<u64>((void*)v56, 0x30);
                    ((void (*)(u64, u64))v57)(t46, v42);
                }
            }
        }
        self->mUnk48 = r9;
        self->mUnk44 = t34;
        m133 = r9;
    }
    self->mUnk40 = t34;
    Fn_CInputStream_Read(a1, m133, t35, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    Fn_7100537770((frame + 0x0), a1);
    if ((u64)(u64)((u8*)self + 0x10) == (u64)(u64)((frame + 0x0))) {
        u64 v58 = At<u64>(frame, 0x8);
        if (!(v58 == 0)) {
            u64 v59 = At<u64>(G_710182C348, 0x10);
            u64 v60 = At<u64>(G_710182C348, 0);
            u64 t47 = (u64)(v58 - v60);
            u64 t48 = (u64)(t47 >> 17);
            u64 t49 = (u64)(t48 & 0x7FFFFFFFFFF8ull);
            u64 t50 = (u64)((u8*)v59) + t49;
            u64 v61 = At<u64>((void*)t50, 0x0);
            u64 v62 = At<u64>(G_710182C348, 0x20);
            u64 t51 = (u64)((v61 == 0x0ull) ? v62 : v61);
            if (!(t51 == 0)) {
                u64 v63 = At<u64>((void*)t51, 0x0);
                u64 v64 = At<u64>((void*)v63, 0x30);
                ((void (*)(u64, u64))v64)(t51, v58);
            }
        }
    } else {
        u64 v65 = self->mUnk18;
        self->mUnk10 = 0x0;
        if (v65 != 0) {
            u64 v66 = At<u64>(G_710182C348, 0x10);
            u64 v67 = At<u64>(G_710182C348, 0);
            u64 t52 = (u64)(v65 - v67);
            u64 t53 = (u64)(t52 >> 17);
            u64 t54 = (u64)(t53 & 0x7FFFFFFFFFF8ull);
            u64 t55 = (u64)((u8*)v66) + t54;
            u64 v68 = At<u64>((void*)t55, 0x0);
            u64 v69 = At<u64>(G_710182C348, 0x20);
            u64 t56 = (u64)((v68 == 0x0ull) ? v69 : v68);
            if (!(t56 == 0)) {
                u64 v70 = At<u64>((void*)t56, 0x0);
                u64 v71 = At<u64>((void*)v70, 0x30);
                ((void (*)(u64, u64))v71)(t56, v65);
            }
        }
        u32 v72 = At<u32>(frame, 0x0);
        u32 v73 = At<u32>(frame, 0x4);
        self->mUnk10 = v72;
        self->mUnk14 = v73;
        u64 v74 = At<u64>(frame, 0x8);
        self->mUnk18 = v74;
    }
    u32 v75 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x0) = 0x0;
    u32 m170;
    if (v75 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x1, 0x0);
        u32 v76 = (u32)At<u8>(frame, 0x0);
        m170 = v76;
    } else {
        u64 v77 = At<u64>(a1, 0x20);
        u64 v78 = At<u64>(a1, 0x8);
        u64 t57 = (u64)((u8*)v77) + v78;
        u32 v79 = (u32)At<u8>((void*)t57, 0x0);
        At<void*>(a1, 0x8) = (u8*)v78 + 0x1;
        u64 v80 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v80 + 0x1;
        m170 = v79;
    }
    Fn_memset((frame + 0x0), 0x0, 0x60);
    u32 v81 = self->mUnk20;
    u64 t58 = (u64)(s32)v81;
    u32 m245;
    if (t58 == (u64)(u32)m170) {
        m245 = v81;
    } else {
        if (!(t58 >= (u64)m170)) {
            u64 v82 = (u64)(s32)self->mUnk24;
            u64 m215;
            u64 m214;
            if (v82 >= (u64)m170) {
                u64 v83 = self->mUnk28;
                m215 = t58;
                m214 = v83;
            } else {
                u64 t59 = (u64)((u64)m170 + ((u64)m170 << 1));
                u64 t60 = (u64)(t59 << 5);
                u64 r18 = Fn__ZnamPKcPv(t60, G_71013B3A56, 0x0);
                u64 v84 = (u64)(s32)self->mUnk20;
                u64 v85 = self->mUnk28;
                if ((u32)v84 != 0) {
                    u64 t61 = (u64)(v84 + (v84 << 1));
                    u64 t62 = (u64)(t61 << 5);
                    u64 l9 = r18;
                    u64 l10 = v85;
                    u64 l11 = t62;
                    for (;;) {
                        Fn_memcpy(l9, l10, 0x60);
                        u64 t63 = (u64)(l11 - 0x60ull);
                        if (l11 != 0x60ull) {
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x60;
                            u64 nl10 = (u64)(u64)(u8*)l10 + 0x60;
                            u64 nl11 = t63;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v86 = self->mUnk28;
                    if (!(v86 == 0)) {
                        u64 v87 = At<u64>(G_710182C348, 0x10);
                        u64 v88 = At<u64>(G_710182C348, 0);
                        u64 t64 = (u64)(v86 - v88);
                        u64 t65 = (u64)(t64 >> 17);
                        u64 t66 = (u64)(t65 & 0x7FFFFFFFFFF8ull);
                        u64 t67 = (u64)((u8*)v87) + t66;
                        u64 v89 = At<u64>((void*)t67, 0x0);
                        u64 v90 = At<u64>(G_710182C348, 0x20);
                        u64 t68 = (u64)((v89 == 0x0ull) ? v90 : v89);
                        if (!(t68 == 0)) {
                            u64 v91 = At<u64>((void*)t68, 0x0);
                            u64 v92 = At<u64>((void*)v91, 0x30);
                            ((u64 (*)(u64, u64))v92)(t68, v86);
                        }
                    }
                } else {
                    if (v85 != 0) {
                        u64 v93 = At<u64>(G_710182C348, 0x10);
                        u64 v94 = At<u64>(G_710182C348, 0);
                        u64 t69 = (u64)(v85 - v94);
                        u64 t70 = (u64)(t69 >> 17);
                        u64 t71 = (u64)(t70 & 0x7FFFFFFFFFF8ull);
                        u64 t72 = (u64)((u8*)v93) + t71;
                        u64 v95 = At<u64>((void*)t72, 0x0);
                        u64 v96 = At<u64>(G_710182C348, 0x20);
                        u64 t73 = (u64)((v95 == 0x0ull) ? v96 : v95);
                        if (!(t73 == 0)) {
                            u64 v97 = At<u64>((void*)t73, 0x0);
                            u64 v98 = At<u64>((void*)v97, 0x30);
                            ((u64 (*)(u64, u64))v98)(t73, v85);
                        }
                    }
                }
                u64 v99 = (u64)(s32)self->mUnk20;
                self->mUnk28 = r18;
                self->mUnk24 = m170;
                m215 = v99;
                m214 = r18;
            }
            u64 t74 = (u64)((u64)m170 - m215);
            if (!((s64)t74 < (s64)0x1ull)) {
                u64 t75 = (u64)(m214 + (u64)(s64)(s32)(u32)m215 * (u64)(s64)(s32)0x60u);
                u64 l13 = t75;
                u64 l14 = t74;
                for (;;) {
                    Fn_memcpy(l13, (u64)(u64)(frame + 0x0), 0x60);
                    u64 t76 = (u64)(l14 - 0x1ull);
                    if (l14 != 0x1ull) {
                        u64 nl13 = (u64)(u64)(u8*)l13 + 0x60;
                        u64 nl14 = t76;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        self->mUnk20 = m170;
        m245 = m170;
    }
    if (!((s32)m245 < (s32)0x1u)) {
        u64 l16 = 0x0;
        u64 l17 = 0x50;
        for (;;) {
            u64 v100 = self->mUnk28;
            u64 t77 = (u64)(v100 + l17);
            u64 t78 = (u64)(t77 - 0x50ull);
            Fn_7100BA3850(a1, (u8*)self + 0x10, t78);
            u64 t79 = (u64)(t77 - 0x40ull);
            Fn_7100BA3850(a1, (u8*)self + 0x10, t79);
            u64 t80 = (u64)(t77 - 0x30ull);
            Fn_7100BA3850(a1, (u8*)self + 0x10, t80);
            u64 t81 = (u64)(t77 - 0x20ull);
            Fn_7100BA3850(a1, (u8*)self + 0x10, t81);
            u64 t82 = (u64)(t77 - 0x10ull);
            Fn_7100BA3850(a1, (u8*)self + 0x10, t82);
            Fn_7100BA3850(a1, (u8*)self + 0x10, t77);
            u64 v101 = (u64)(s32)self->mUnk20;
            if ((s64)(u64)(u64)((u8*)l16 + 0x1) < (s64)v101) {
                u64 nl16 = (u64)(u64)(u8*)l16 + 0x1;
                u64 nl17 = (u64)(u64)(u8*)l17 + 0x60;
                l16 = nl16;
                l17 = nl17;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v102 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x0) = 0x0;
    u32 m268;
    if (v102 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x4, 0x0);
        u32 v103 = At<u32>(frame, 0x0);
        m268 = v103;
    } else {
        u64 v104 = At<u64>(a1, 0x20);
        u64 v105 = At<u64>(a1, 0x8);
        u64 t83 = (u64)((u8*)v104) + v105;
        u32 v106 = At<u32>((void*)t83, 0x0);
        At<void*>(a1, 0x8) = (u8*)v105 + 0x4;
        u64 v107 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v107 + 0x4;
        m268 = v106;
    }
    u32 v108 = At<u32>(a1, 0x38);
    if (v108 == 0) {
        u32 t84 = (u32)__builtin_bswap32(m268);
        if (t84 != 0) {
            u64 r30 = Fn_AllocTagged(0x28, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
            At<u64>((void*)r30, 0x0) = 0xFFFFFFFF;
            u64 v109 = self->mUnk50;
            u64 m285;
            if (v109 == r30) {
                m285 = r30;
            } else {
                self->mUnk50 = r30;
                u64 m279;
                if (v109 == 0) {
                    m279 = r30;
                } else {
                    u64 v110 = At<u64>(G_710182C348, 0x10);
                    u64 v111 = At<u64>(G_710182C348, 0);
                    u64 t85 = (u64)(v109 - v111);
                    u64 t86 = (u64)(t85 >> 17);
                    u64 t87 = (u64)(t86 & 0x7FFFFFFFFFF8ull);
                    u64 t88 = (u64)((u8*)v110) + t87;
                    u64 v112 = At<u64>((void*)t88, 0x0);
                    u64 v113 = At<u64>(G_710182C348, 0x20);
                    u64 t89 = (u64)((v112 == 0x0ull) ? v113 : v112);
                    u64 m273;
                    if (t89 == 0) {
                        m273 = r30;
                    } else {
                        u64 v114 = At<u64>((void*)t89, 0x0);
                        u64 v115 = At<u64>((void*)v114, 0x30);
                        ((void (*)(u64, u64))v115)(t89, v109);
                        u64 v116 = self->mUnk50;
                        m273 = v116;
                    }
                    m279 = m273;
                }
                m285 = m279;
            }
            At<u32>((void*)m285, 0x0) = t84;
            if (!(t84 != 0x1u)) {
                u32 v117 = self->mUnk20;
                if (!((s32)v117 < (s32)0x1u)) {
                    u64 l19 = 0x0;
                    for (;;) {
                        u64 v118 = self->mUnk50;
                        At<u32>(frame, 0x0) = 0x0;
                        u32 v119 = (u32)At<u8>(a1, 0x29);
                        u32 m288;
                        if (v119 == 0) {
                            Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x4, 0x0);
                            u32 v120 = At<u32>(frame, 0x0);
                            m288 = v120;
                        } else {
                            u64 v121 = At<u64>(a1, 0x20);
                            u64 v122 = At<u64>(a1, 0x8);
                            u64 t90 = (u64)((u8*)v121) + v122;
                            u32 v123 = At<u32>((void*)t90, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v122 + 0x4;
                            u64 v124 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v124 + 0x4;
                            m288 = v123;
                        }
                        u32 v125 = At<u32>(a1, 0x38);
                        u32 m289;
                        if (v125 == 0) {
                            u32 t91 = (u32)__builtin_bswap32(m288);
                            m289 = t91;
                        } else {
                            m289 = m288;
                        }
                        u64 v126 = (u64)(s32)At<u32>((void*)v118, 0x4);
                        u32 t92 = (u32)((u32)l19 + 0x1u);
                        u64 t93 = (u64)((u64)(u64)((u8*)v118 + 0x4) + (v126 << 2));
                        At<u32>((void*)t93, 0x4) = m289;
                        u32 v127 = At<u32>((void*)v118, 0x4);
                        u32 t94 = (u32)(v127 + 0x1u);
                        At<u32>((void*)v118, 0x4) = t94;
                        u32 v128 = self->mUnk20;
                        if ((s32)t92 < (s32)v128) {
                            u64 nl19 = (u64)t92;
                            l19 = nl19;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    } else {
        if (!(m268 == 0)) {
            u64 r33 = Fn_AllocTagged(0x28, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
            At<u64>((void*)r33, 0x0) = 0xFFFFFFFF;
            u64 v129 = self->mUnk50;
            u64 m321;
            if (v129 == r33) {
                m321 = r33;
            } else {
                self->mUnk50 = r33;
                u64 m315;
                if (v129 == 0) {
                    m315 = r33;
                } else {
                    u64 v130 = At<u64>(G_710182C348, 0x10);
                    u64 v131 = At<u64>(G_710182C348, 0);
                    u64 t95 = (u64)(v129 - v131);
                    u64 t96 = (u64)(t95 >> 17);
                    u64 t97 = (u64)(t96 & 0x7FFFFFFFFFF8ull);
                    u64 t98 = (u64)((u8*)v130) + t97;
                    u64 v132 = At<u64>((void*)t98, 0x0);
                    u64 v133 = At<u64>(G_710182C348, 0x20);
                    u64 t99 = (u64)((v132 == 0x0ull) ? v133 : v132);
                    u64 m309;
                    if (t99 == 0) {
                        m309 = r33;
                    } else {
                        u64 v134 = At<u64>((void*)t99, 0x0);
                        u64 v135 = At<u64>((void*)v134, 0x30);
                        ((void (*)(u64, u64))v135)(t99, v129);
                        u64 v136 = self->mUnk50;
                        m309 = v136;
                    }
                    m315 = m309;
                }
                m321 = m315;
            }
            At<u32>((void*)m321, 0x0) = m268;
            if (!(m268 != 0x1u)) {
                u32 v137 = self->mUnk20;
                if (!((s32)v137 < (s32)0x1u)) {
                    u64 l21 = 0x0;
                    for (;;) {
                        u64 v138 = self->mUnk50;
                        At<u32>(frame, 0x0) = 0x0;
                        u32 v139 = (u32)At<u8>(a1, 0x29);
                        u32 m324;
                        if (v139 == 0) {
                            Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x4, 0x0);
                            u32 v140 = At<u32>(frame, 0x0);
                            m324 = v140;
                        } else {
                            u64 v141 = At<u64>(a1, 0x20);
                            u64 v142 = At<u64>(a1, 0x8);
                            u64 t100 = (u64)((u8*)v141) + v142;
                            u32 v143 = At<u32>((void*)t100, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v142 + 0x4;
                            u64 v144 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v144 + 0x4;
                            m324 = v143;
                        }
                        u32 v145 = At<u32>(a1, 0x38);
                        u32 m325;
                        if (v145 == 0) {
                            u32 t101 = (u32)__builtin_bswap32(m324);
                            m325 = t101;
                        } else {
                            m325 = m324;
                        }
                        u64 v146 = (u64)(s32)At<u32>((void*)v138, 0x4);
                        u32 t102 = (u32)((u32)l21 + 0x1u);
                        u64 t103 = (u64)((u64)(u64)((u8*)v138 + 0x4) + (v146 << 2));
                        At<u32>((void*)t103, 0x4) = m325;
                        u32 v147 = At<u32>((void*)v138, 0x4);
                        u32 t104 = (u32)(v147 + 0x1u);
                        At<u32>((void*)v138, 0x4) = t104;
                        u32 v148 = self->mUnk20;
                        if ((s32)t102 < (s32)v148) {
                            u64 nl21 = (u64)t102;
                            l21 = nl21;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    }
    u32 v149 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x0) = 0x0;
    if (v149 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x1, 0x0);
    } else {
        u64 v150 = At<u64>(a1, 0x8);
        At<void*>(a1, 0x8) = (u8*)v150 + 0x1;
        u64 v151 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v151 + 0x1;
    }
}
