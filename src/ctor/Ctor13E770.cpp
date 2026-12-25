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
extern u8 G_710182C348[] __asm__("g_710182C348");
Result Fn_71003C2B88(void*, u64) __asm__("Fn_71003C2B88");
void Fn_7100B6E230(void*, void*, void*, void*, u64) __asm__("Fn_7100B6E230");
u64 Fn_7100DAB4D0(u64, u64, u64, u64) __asm__("Fn_7100DAB4D0");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj13E770 {
    u8 mPad0[0x34];
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
};

void Init13E770(Obj13E770* self, u8* a1, u8* a2);

// 0x710013E770
void Init13E770(Obj13E770* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x1A0];
    u64 v0 = At<u64>(a1, 0x28);
    u64 v1 = At<u64>((void*)v0, 0xE8);
    void* m2;
    u64 m1;
    if (v1 == 0) {
        m2 = self;
        m1 = v0;
    } else {
        u32 v2 = (u32)self->mUnk35;
        u32 v3 = (u32)self->mUnk34;
        u32 t0 = (u32)(((u32)(v2 & 0x8u) == 0) ? v3 : 0x0u);
        u64 v4 = At<u64>((void*)v0, 0xD0);
        u64 t1 = (u64)((u64)t0 & 0xFFull);
        u64 t2 = (u64)((u8*)v4) + t1;
        u32 v5 = (u32)At<u8>((void*)t2, 0x0);
        u64 v6 = At<u64>((void*)v0, 0xE0);
        u64 t3 = (u64)(v6 + (u64)(u64)(u32)v5 * (u64)(u64)(u32)0xCCu);
        m2 = self;
        m1 = t3;
    }
    u64 v7 = At<u64>((void*)m2, 0x88);
    u64 v8 = At<u64>((void*)v0, 0xF8);
    u32 v9 = At<u32>((void*)v7, 0x208);
    u64 v10 = (u64)(s32)At<u32>((void*)v7, 0x218);
    At<u64>(frame, 0x18) = v0;
    At<u64>(frame, 0x20) = v8;
    u64 m96;
    void* m98;
    if ((u32)v10 == 0) {
        u32 v11 = At<u32>(a2, 0x24);
        u64 m41;
        u32 m40;
        u64 m39;
        if (v11 != 0) {
            u64 v12 = (u64)(s32)At<u32>((void*)v7, 0x21C);
            u64 m27;
            u64 m26;
            u64 m25;
            if (v12 < (u64)v11) {
                u64 t4 = (u64)((u64)v11 << 2);
                u64 r0 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
                u64 v13 = (u64)(s32)At<u32>((void*)v7, 0x218);
                At<u64>(frame, 0x138) = r0;
                u64 v14 = At<u64>((void*)v7, 0x220);
                u64 m6;
                if ((u32)v13 == 0) {
                    m6 = v14;
                } else {
                    u64 v15 = At<u64>(frame, 0x138);
                    u64 t5 = (u64)(v13 << 2);
                    u64 l0 = v14;
                    u64 l1 = t5;
                    u64 l2 = v15;
                    for (;;) {
                        u32 v16 = At<u32>((void*)l0, 0x0);
                        u64 t6 = (u64)(l1 - 0x4ull);
                        At<u32>((void*)l2, 0x0) = v16;
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t6;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v17 = At<u64>((void*)v7, 0x220);
                    m6 = v17;
                }
                u64 m19;
                if (m6 == 0) {
                    m19 = m6;
                } else {
                    u64 v18 = At<u64>(G_710182C348, 0x10);
                    u64 v19 = At<u64>(G_710182C348, 0);
                    u64 t7 = (u64)(m6 - v19);
                    u64 t8 = (u64)(t7 >> 17);
                    u64 t9 = (u64)(t8 & 0x7FFFFFFFFFF8ull);
                    u64 t10 = (u64)((u8*)v18) + t9;
                    u64 v20 = At<u64>((void*)t10, 0x0);
                    u64 v21 = At<u64>(G_710182C348, 0x20);
                    u64 t11 = (u64)((v20 == 0x0ull) ? v21 : v20);
                    u64 m13;
                    if (t11 == 0) {
                        m13 = m6;
                    } else {
                        u64 v22 = At<u64>((void*)t11, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x30);
                        Pair2 p1 = ((Pair2 (*)(u64, u64))v23)(t11, m6);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        m13 = y1;
                    }
                    m19 = m13;
                }
                u64 v24 = At<u64>(frame, 0x138);
                At<u32>((void*)v7, 0x21C) = v11;
                At<u64>((void*)v7, 0x220) = v24;
                u64 v25 = (u64)(s32)At<u32>((void*)v7, 0x218);
                m27 = v25;
                m26 = v24;
                m25 = m19;
            } else {
                u64 v26 = At<u64>((void*)v7, 0x220);
                m27 = 0x0;
                m26 = v26;
                m25 = (u64)(u64)a1;
            }
            u64 t12 = (u64)((u64)v11 - m27);
            u64 m33;
            if ((s64)(u64)v11 <= (s64)m27) {
                m33 = m25;
            } else {
                u64 t13 = (u64)(m26 + (m27 << 2));
                u64 t14 = (u64)(t12 << 2);
                Pair2 p2 = Fn_memset(t13, 0x0, t14);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                m33 = y2;
            }
            At<u32>((void*)v7, 0x218) = v11;
            u64 v27 = At<u64>((void*)m2, 0x88);
            u32 v28 = At<u32>(a2, 0x24);
            m41 = v27;
            m40 = v28;
            m39 = m33;
        } else {
            m41 = v7;
            m40 = v11;
            m39 = (u64)(u64)a1;
        }
        u64 v29 = (u64)(s32)At<u32>((void*)m41, 0x228);
        u64 m83;
        if (v29 != (u64)(u32)m40) {
            u64 m77;
            if (v29 >= (u64)m40) {
                m77 = m39;
            } else {
                u64 v30 = (u64)(s32)At<u32>((void*)m41, 0x22C);
                u64 m64;
                u64 m65;
                u64 m63;
                if (v30 < (u64)m40) {
                    u64 t15 = (u64)((u64)m40 << 2);
                    u64 r3 = Fn__ZnamPKcPv(t15, G_71013B3A56, 0x0);
                    u64 v31 = (u64)(s32)At<u32>((void*)m41, 0x228);
                    At<u64>(frame, 0x138) = r3;
                    u64 v32 = At<u64>((void*)m41, 0x230);
                    u64 m44;
                    if ((u32)v31 == 0) {
                        m44 = v32;
                    } else {
                        u64 v33 = At<u64>(frame, 0x138);
                        u64 t16 = (u64)(v31 << 2);
                        u64 l3 = v32;
                        u64 l4 = t16;
                        u64 l5 = v33;
                        for (;;) {
                            u32 v34 = At<u32>((void*)l3, 0x0);
                            u64 t17 = (u64)(l4 - 0x4ull);
                            At<u32>((void*)l5, 0x0) = v34;
                            if (l4 != 0x4ull) {
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                                u64 nl4 = t17;
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v35 = At<u64>((void*)m41, 0x230);
                        m44 = v35;
                    }
                    u64 m57;
                    if (m44 == 0) {
                        m57 = m44;
                    } else {
                        u64 v36 = At<u64>(G_710182C348, 0x10);
                        u64 v37 = At<u64>(G_710182C348, 0);
                        u64 t18 = (u64)(m44 - v37);
                        u64 t19 = (u64)(t18 >> 17);
                        u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);
                        u64 t21 = (u64)((u8*)v36) + t20;
                        u64 v38 = At<u64>((void*)t21, 0x0);
                        u64 v39 = At<u64>(G_710182C348, 0x20);
                        u64 t22 = (u64)((v38 == 0x0ull) ? v39 : v38);
                        u64 m51;
                        if (t22 == 0) {
                            m51 = m44;
                        } else {
                            u64 v40 = At<u64>((void*)t22, 0x0);
                            u64 v41 = At<u64>((void*)v40, 0x30);
                            Pair2 p4 = ((Pair2 (*)(u64, u64))v41)(t22, m44);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            m51 = y4;
                        }
                        m57 = m51;
                    }
                    u64 v42 = At<u64>(frame, 0x138);
                    At<u32>((void*)m41, 0x22C) = m40;
                    At<u64>((void*)m41, 0x230) = v42;
                    u64 v43 = (u64)(s32)At<u32>((void*)m41, 0x228);
                    m64 = v43;
                    m65 = v42;
                    m63 = m57;
                } else {
                    u64 v44 = At<u64>((void*)m41, 0x230);
                    m64 = v29;
                    m65 = v44;
                    m63 = m39;
                }
                u64 t23 = (u64)((u64)m40 - m64);
                u64 m71;
                if ((s64)(u64)m40 <= (s64)m64) {
                    m71 = m63;
                } else {
                    u64 t24 = (u64)(m65 + (m64 << 2));
                    u64 t25 = (u64)(t23 << 2);
                    Pair2 p5 = Fn_memset(t24, 0x0, t25);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    m71 = y5;
                }
                m77 = m71;
            }
            At<u32>((void*)m41, 0x228) = m40;
            m83 = m77;
        } else {
            m83 = m39;
        }
        m96 = m83;
        m98 = a2;
    } else {
        u64 v45 = At<u64>((void*)v7, 0x220);
        u64 t26 = (u64)(v10 << 2);
        Pair2 p6 = Fn_memset(v45, 0x0, t26);
        u64 r6 = p6.x;
        u64 y6 = p6.y;
        u64 v46 = At<u64>((void*)m2, 0x88);
        u64 v47 = (u64)(s32)At<u32>((void*)v46, 0x228);
        u64 m90;
        if ((u32)v47 == 0) {
            m90 = y6;
        } else {
            u64 v48 = At<u64>((void*)v46, 0x230);
            u64 t27 = (u64)(v47 << 2);
            Pair2 p7 = Fn_memset(v48, 0x0, t27);
            u64 r7 = p7.x;
            u64 y7 = p7.y;
            m90 = y7;
        }
        m96 = m90;
        m98 = a2;
    }
    u64 v49 = At<u64>((void*)m2, 0x0);
    u64 v50 = At<u64>((void*)v49, 0xB0);
    u64 r8 = ((u64 (*)(void*, u64))v50)(m2, m96);
    f32 v51 = At<f32>((void*)r8, 0x20);
    f32 v52 = At<f32>((void*)r8, 0x24);
    f32 v53 = At<f32>((void*)r8, 0x10);
    f32 v54 = At<f32>((void*)r8, 0x14);
    f32 v55 = At<f32>((void*)r8, 0x28);
    f32 v56 = At<f32>((void*)r8, 0x2C);
    At<u64>(frame, 0x138) = m1;
    f32 v57 = At<f32>((void*)r8, 0x18);
    f32 v58 = At<f32>((void*)r8, 0x1C);
    f32 t28 = -(v57 * v52);
    f32 t29 = __builtin_elementwise_fma(v54, v55, t28);
    f32 t30 = -(v53 * v55);
    f32 t31 = __builtin_elementwise_fma(v57, v51, t30);
    f32 t32 = -(v54 * v51);
    f32 t33 = __builtin_elementwise_fma(v53, v52, t32);
    f32 v59 = At<f32>((void*)r8, 0x0);
    f32 v60 = At<f32>((void*)r8, 0x4);
    f32 t34 = v60 * v58;
    f32 v61 = At<f32>((void*)r8, 0x8);
    f32 v62 = At<f32>((void*)r8, 0xC);
    f32 t35 = -(v60 * v57);
    f32 t36 = v59 * v57;
    f32 t37 = v59 * v58;
    f32 t38 = -(v59 * v54);
    f32 t39 = -(v53 * v61);
    f32 t40 = v54 * v61;
    f32 t41 = v60 * v53;
    f32 t42 = v55 * t34;
    f32 t43 = __builtin_elementwise_fma(t35, v56, t42);
    f32 t44 = -(t37 * v55);
    f32 t45 = __builtin_elementwise_fma(t36, v56, t44);
    f32 t46 = v52 * t37;
    f32 t47 = __builtin_elementwise_fma(t38, v56, t46);
    f32 t48 = -(v54 * v62);
    f32 t49 = v60 * t31;
    f32 t50 = __builtin_elementwise_fma(v59, t29, t49);
    f32 t51 = __builtin_elementwise_fma(t39, v56, t45);
    f32 t52 = v53 * v62;
    f32 t53 = __builtin_elementwise_fma(t40, v56, t43);
    f32 t54 = __builtin_elementwise_fma(t41, v56, t47);
    f32 t55 = __builtin_elementwise_fma(v61, v53, -(t36));
    f32 t56 = __builtin_elementwise_fma(v61, t33, t50);
    f32 t57 = __builtin_elementwise_fma(t48, v55, t53);
    f32 t58 = -(v52 * v61);
    f32 t59 = __builtin_elementwise_fma(t52, v55, t51);
    f32 t60 = __builtin_elementwise_fma(-(t52), v52, t54);
    f32 t61 = v51 * v61;
    f32 t62 = __builtin_elementwise_fma(t58, v58, t57);
    f32 t63 = v52 * v62;
    f32 t64 = v51 * v62;
    f32 t65 = __builtin_elementwise_fma(t61, v58, t59);
    f32 t66 = 1.0f / t56;
    f32 t67 = -(v51 * v60);
    f32 t68 = __builtin_elementwise_fma(t67, v58, t60);
    f32 t69 = -(v60 * v55);
    f32 t70 = __builtin_elementwise_fma(v59, v55, -(t61));
    f32 t71 = __builtin_elementwise_fma(v61, v52, t69);
    f32 t72 = __builtin_elementwise_fma(v60, v57, -(t40));
    f32 t73 = -(v59 * v52);
    f32 t74 = __builtin_elementwise_fma(v60, v51, t73);
    f32 t75 = __builtin_elementwise_fma(v59, v54, -(t41));
    f32 t76 = __builtin_elementwise_fma(t63, v57, t62);
    f32 t77 = __builtin_elementwise_fma(-(t64), v57, t65);
    f32 t78 = __builtin_elementwise_fma(t64, v54, t68);
    f32 t79 = t31 * t66;
    f32 t80 = t70 * t66;
    f32 t81 = t66 * t76;
    f32 t82 = t29 * t66;
    f32 t83 = t71 * t66;
    f32 t84 = t72 * t66;
    f32 t85 = t55 * t66;
    f32 t86 = t33 * t66;
    f32 t87 = t75 * t66;
    f32 t88 = t66 * t78;
    At<f32>(frame, 0x3C) = t79;
    At<f32>(frame, 0x40) = t80;
    f32 t89 = t66 * t77;
    f32 t90 = t74 * t66;
    At<f32>(frame, 0x2C) = t82;
    At<f32>(frame, 0x30) = t83;
    At<f32>(frame, 0x34) = t84;
    At<f32>(frame, 0x38) = t81;
    At<f32>(frame, 0x54) = t87;
    At<f32>(frame, 0x58) = t88;
    At<f32>(frame, 0x44) = t85;
    At<f32>(frame, 0x48) = t89;
    At<f32>(frame, 0x4C) = t86;
    At<f32>(frame, 0x50) = t90;
    new ((frame + 0x5C)) Result(Fn_71003C2B88((frame + 0x2C), m1));
    u64 v63 = At<u64>((void*)m2, 0x88);
    Fn_7100B6E230(m98, (u8*)v63 + 0x218, (u8*)v63 + 0x228, (frame + 0x5C), 0x0);
    u64 v64 = At<u64>((void*)m2, 0x88);
    u32 t91 = (u32)(v9 + 0x7u);
    u32 v65 = At<u32>((void*)m2, 0x200);
    u64 v66 = At<u64>((void*)m2, 0x208);
    u64 v67 = At<u64>((void*)v64, 0x198);
    u64 v68 = At<u64>((void*)v64, 0x230);
    u32 t92 = (u32)(t91 >> 3);
    u64 t93 = (u64)((v65 == 0x0u) ? 0x0ull : v66);
    u64 v69 = At<u64>((void*)v64, 0x238);
    At<u32>(frame, 0x8) = t92;
    u64 m103;
    if (t91 < 0x8u) {
        m103 = v64;
    } else {
        u64 v70 = At<u64>((void*)v64, 0x220);
        u32 t94 = (u32)((t92 > 0x1u) ? t92 : 0x0u + 1);
        u64 l6 = v67;
        u64 l7 = v70;
        u64 l8 = (u64)t94;
        for (;;) {
            u32 v71 = (u32)At<u8>((void*)l7, 0x0);
            u64 t95 = (u64)(l8 - 0x1ull);
            At<u8>((void*)l6, 0x0) = (u8)v71;
            if (l8 != 0x1ull) {
                u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                u64 nl8 = t95;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                break;
            }
        }
        u64 v72 = At<u64>((void*)m2, 0x88);
        m103 = v72;
    }
    At<u32>(frame, 0xC) = t91;
    u64 m157;
    u32 m152;
    u64 m155;
    if (v9 == 0) {
        m157 = m103;
        m152 = t91;
        m155 = (u64)(u64)m2;
    } else {
        u64 v73 = At<u64>(frame, 0x138);
        At<void*>(frame, 0x0) = m2;
        u64 v74 = At<u64>((void*)m103, 0x148);
        At<void*>(frame, 0x10) = (u8*)v73 + 0x10;
        u64 l9 = 0x18;
        u64 l10 = 0x0;
        u64 l11 = (u64)(u64)(u8*)v73 + 0x10;
        for (;;) {
            u32 t96 = (u32)((u32)l10 & 0x7u);
            u64 t97 = (u64)((l10 >> 3) & 0x1FFFFFFF);
            u64 m146;
            if (t93 == 0) {
                u64 t98 = (u64)(v67 + t97);
                u32 t99 = (u32)(0x1u << (t96 & 31));
                u32 v75 = (u32)At<u8>((void*)t98, 0x0);
                u64 t100 = (u64)((u8*)v68) + t97;
                u32 v76 = (u32)At<u8>((void*)t100, 0x0);
                u32 t101 = (u32)(t99 & v75);
                u64 t102 = (u64)((u8*)v69) + (l10 << 2);
                u32 v77 = At<u32>((void*)t102, 0x0);
                u32 t103 = (u32)((((u32)(t99 & v76) != 0) ? (u32)(v77 + 0x1u) == 0 : 0) ? 1 : 0);
                u64 m124;
                if (t101 == 0) {
                    m124 = l9;
                } else {
                    u64 m123;
                    if (((t103 >> 0) & 1) != 0) {
                        m123 = l9;
                    } else {
                        u64 t104 = (u64)(v74 + l10 * l9);
                        u64 v78 = At<u64>(frame, 0x20);
                        u64 m122;
                        if (v78 == 0) {
                            u64 v79 = At<u64>(frame, 0x138);
                            u32 v80 = At<u32>((void*)v79, 0x0);
                            if (!(v80 == 0)) {
                                u64 t105 = (u64)(v74 + l10 * l9);
                                u64 v81 = At<u64>(frame, 0x138);
                                f32 v82 = At<f32>((void*)t104, 0x8);
                                u32 v83 = (u32)At<u8>((void*)v81, 0xC8);
                                f32 v84 = At<f32>((void*)t104, 0x0);
                                f32 v85 = At<f32>((void*)t104, 0x4);
                                f32 v86 = At<f32>((void*)t105, 0x14);
                                f32 v87 = At<f32>((void*)t105, 0xC);
                                f32 v88 = At<f32>((void*)t105, 0x10);
                                u64 v89 = At<u64>(frame, 0x10);
                                u64 m106;
                                u64 l12 = 0x0;
                                u64 l13 = 0x0;
                                u64 l14 = v89;
                                u64 l15 = (u64)v83;
                                for (;;) {
                                    if ((((u32)l15 >> 0) & 1) == 0) {
                                        u32 t106 = (u32)((u32)l15 >> 1);
                                        u32 t107 = (u32)(((u64)(u64)((u8*)l12 + 0x1) >= (u64)v80) ? 1 : 0);
                                        if ((u64)v80 != (u64)(u64)((u8*)l12 + 0x1)) {
                                            u64 nl12 = (u64)(u64)(u8*)l12 + 0x1;
                                            u64 nl13 = (u64)t107;
                                            u64 nl14 = (u64)(u64)(u8*)l14 + 0x10;
                                            u64 nl15 = (u64)t106;
                                            l12 = nl12;
                                            l13 = nl13;
                                            l14 = nl14;
                                            l15 = nl15;
                                            continue;
                                        } else {
                                            m106 = (u64)t107;
                                            break;
                                        }
                                    } else {
                                        f32 v90 = At<f32>((void*)l14, -0xC);
                                        f32 v91 = At<f32>((void*)l14, -0x8);
                                        f32 v92 = At<f32>((void*)l14, -0x4);
                                        f32 t108 = (v90 >= 0.0f) ? v84 : v87;
                                        f32 t109 = (v91 >= 0.0f) ? v85 : v88;
                                        f32 t110 = v91 * t109;
                                        f32 t111 = __builtin_elementwise_fma(v90, t108, t110);
                                        f32 t112 = (v92 >= 0.0f) ? v82 : v86;
                                        f32 v93 = At<f32>((void*)l14, 0x0);
                                        f32 t113 = __builtin_elementwise_fma(v92, t112, t111);
                                        if (t113 >= v93) {
                                            m106 = l13;
                                            break;
                                        } else {
                                            u32 t114 = (u32)((u32)l15 >> 1);
                                            u32 t115 = (u32)(((u64)(u64)((u8*)l12 + 0x1) >= (u64)v80) ? 1 : 0);
                                            if ((u64)v80 != (u64)(u64)((u8*)l12 + 0x1)) {
                                                u64 nl12 = (u64)(u64)(u8*)l12 + 0x1;
                                                u64 nl13 = (u64)t115;
                                                u64 nl14 = (u64)(u64)(u8*)l14 + 0x10;
                                                u64 nl15 = (u64)t114;
                                                l12 = nl12;
                                                l13 = nl13;
                                                l14 = nl14;
                                                l15 = nl15;
                                                continue;
                                            } else {
                                                m106 = (u64)t115;
                                                break;
                                            }
                                        }
                                    }
                                }
                                if ((((u32)m106 >> 0) & 1) == 0) {
                                    u32 t116 = (u32)(v75 & ~ t99);
                                    At<u8>((void*)t98, 0x0) = (u8)t116;
                                }
                            }
                            m122 = l9;
                        } else {
                            u64 m120;
                            if ((u32)(v77 + 0x1u) == 0) {
                                u64 v94 = At<u64>(frame, 0x138);
                                u32 v95 = At<u32>((void*)v94, 0x0);
                                if (!(v95 == 0)) {
                                    u64 t117 = (u64)(v74 + l10 * l9);
                                    u64 v96 = At<u64>(frame, 0x138);
                                    f32 v97 = At<f32>((void*)t104, 0x8);
                                    u32 v98 = (u32)At<u8>((void*)v96, 0xC8);
                                    f32 v99 = At<f32>((void*)t104, 0x0);
                                    f32 v100 = At<f32>((void*)t104, 0x4);
                                    f32 v101 = At<f32>((void*)t117, 0x14);
                                    f32 v102 = At<f32>((void*)t117, 0xC);
                                    f32 v103 = At<f32>((void*)t117, 0x10);
                                    u64 v104 = At<u64>(frame, 0x10);
                                    u64 m113;
                                    u64 l16 = 0x0;
                                    u64 l17 = 0x0;
                                    u64 l18 = v104;
                                    u64 l19 = (u64)v98;
                                    for (;;) {
                                        if ((((u32)l19 >> 0) & 1) == 0) {
                                            u32 t118 = (u32)((u32)l19 >> 1);
                                            u32 t119 = (u32)(((u64)(u64)((u8*)l16 + 0x1) >= (u64)v95) ? 1 : 0);
                                            if ((u64)v95 != (u64)(u64)((u8*)l16 + 0x1)) {
                                                u64 nl16 = (u64)(u64)(u8*)l16 + 0x1;
                                                u64 nl17 = (u64)t119;
                                                u64 nl18 = (u64)(u64)(u8*)l18 + 0x10;
                                                u64 nl19 = (u64)t118;
                                                l16 = nl16;
                                                l17 = nl17;
                                                l18 = nl18;
                                                l19 = nl19;
                                                continue;
                                            } else {
                                                m113 = (u64)t119;
                                                break;
                                            }
                                        } else {
                                            f32 v105 = At<f32>((void*)l18, -0xC);
                                            f32 v106 = At<f32>((void*)l18, -0x8);
                                            f32 v107 = At<f32>((void*)l18, -0x4);
                                            f32 t120 = (v105 >= 0.0f) ? v99 : v102;
                                            f32 t121 = (v106 >= 0.0f) ? v100 : v103;
                                            f32 t122 = v106 * t121;
                                            f32 t123 = __builtin_elementwise_fma(v105, t120, t122);
                                            f32 t124 = (v107 >= 0.0f) ? v97 : v101;
                                            f32 v108 = At<f32>((void*)l18, 0x0);
                                            f32 t125 = __builtin_elementwise_fma(v107, t124, t123);
                                            if (t125 >= v108) {
                                                m113 = l17;
                                                break;
                                            } else {
                                                u32 t126 = (u32)((u32)l19 >> 1);
                                                u32 t127 = (u32)(((u64)(u64)((u8*)l16 + 0x1) >= (u64)v95) ? 1 : 0);
                                                if ((u64)v95 != (u64)(u64)((u8*)l16 + 0x1)) {
                                                    u64 nl16 = (u64)(u64)(u8*)l16 + 0x1;
                                                    u64 nl17 = (u64)t127;
                                                    u64 nl18 = (u64)(u64)(u8*)l18 + 0x10;
                                                    u64 nl19 = (u64)t126;
                                                    l16 = nl16;
                                                    l17 = nl17;
                                                    l18 = nl18;
                                                    l19 = nl19;
                                                    continue;
                                                } else {
                                                    m113 = (u64)t127;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    if ((((u32)m113 >> 0) & 1) == 0) {
                                        u32 t128 = (u32)(v75 & ~ t99);
                                        At<u8>((void*)t98, 0x0) = (u8)t128;
                                    }
                                }
                                m120 = l9;
                            } else {
                                u64 v109 = At<u64>(frame, 0x18);
                                u64 v110 = At<u64>(frame, 0x138);
                                u64 r11 = Fn_7100DAB4D0(v109, t104, (u64)v77, v110);
                                if (!((((u32)r11 >> 0) & 1) != 0)) {
                                    u32 v111 = (u32)At<u8>((void*)t98, 0x0);
                                    u32 t129 = (u32)(v111 & ~ t99);
                                    At<u8>((void*)t98, 0x0) = (u8)t129;
                                }
                                m120 = 0x18;
                            }
                            m122 = m120;
                        }
                        m123 = m122;
                    }
                    m124 = m123;
                }
                m146 = m124;
            } else {
                u64 t130 = (u64)((u8*)t93) + t97;
                u32 v112 = (u32)At<u8>((void*)t130, 0x0);
                u64 t131 = (u64)(v67 + t97);
                u32 t132 = (u32)(0x1u << (t96 & 31));
                u32 v113 = (u32)At<u8>((void*)t131, 0x0);
                u64 m145;
                if ((u32)(t132 & v112) == 0) {
                    u64 t133 = (u64)((u8*)v68) + t97;
                    u32 v114 = (u32)At<u8>((void*)t133, 0x0);
                    u32 t134 = (u32)(t132 & v113);
                    u64 t135 = (u64)((u8*)v69) + (l10 << 2);
                    u32 v115 = At<u32>((void*)t135, 0x0);
                    u32 t136 = (u32)((((u32)(t132 & v114) != 0) ? (u32)(v115 + 0x1u) == 0 : 0) ? 1 : 0);
                    u64 m144;
                    if (t134 == 0) {
                        m144 = l9;
                    } else {
                        u64 m143;
                        if (((t136 >> 0) & 1) != 0) {
                            m143 = l9;
                        } else {
                            u64 t137 = (u64)(v74 + l10 * l9);
                            u64 v116 = At<u64>(frame, 0x20);
                            u64 m142;
                            if (v116 == 0) {
                                u64 v117 = At<u64>(frame, 0x138);
                                u32 v118 = At<u32>((void*)v117, 0x0);
                                if (!(v118 == 0)) {
                                    u64 t138 = (u64)(v74 + l10 * l9);
                                    u64 v119 = At<u64>(frame, 0x138);
                                    f32 v120 = At<f32>((void*)t137, 0x8);
                                    u32 v121 = (u32)At<u8>((void*)v119, 0xC8);
                                    f32 v122 = At<f32>((void*)t137, 0x0);
                                    f32 v123 = At<f32>((void*)t137, 0x4);
                                    f32 v124 = At<f32>((void*)t138, 0x14);
                                    f32 v125 = At<f32>((void*)t138, 0xC);
                                    f32 v126 = At<f32>((void*)t138, 0x10);
                                    u64 v127 = At<u64>(frame, 0x10);
                                    u64 m126;
                                    u64 l20 = 0x0;
                                    u64 l21 = 0x0;
                                    u64 l22 = v127;
                                    u64 l23 = (u64)v121;
                                    for (;;) {
                                        if ((((u32)l23 >> 0) & 1) == 0) {
                                            u32 t139 = (u32)((u32)l23 >> 1);
                                            u32 t140 = (u32)(((u64)(u64)((u8*)l20 + 0x1) >= (u64)v118) ? 1 : 0);
                                            if ((u64)v118 != (u64)(u64)((u8*)l20 + 0x1)) {
                                                u64 nl20 = (u64)(u64)(u8*)l20 + 0x1;
                                                u64 nl21 = (u64)t140;
                                                u64 nl22 = (u64)(u64)(u8*)l22 + 0x10;
                                                u64 nl23 = (u64)t139;
                                                l20 = nl20;
                                                l21 = nl21;
                                                l22 = nl22;
                                                l23 = nl23;
                                                continue;
                                            } else {
                                                m126 = (u64)t140;
                                                break;
                                            }
                                        } else {
                                            f32 v128 = At<f32>((void*)l22, -0xC);
                                            f32 v129 = At<f32>((void*)l22, -0x8);
                                            f32 v130 = At<f32>((void*)l22, -0x4);
                                            f32 t141 = (v128 >= 0.0f) ? v122 : v125;
                                            f32 t142 = (v129 >= 0.0f) ? v123 : v126;
                                            f32 t143 = v129 * t142;
                                            f32 t144 = __builtin_elementwise_fma(v128, t141, t143);
                                            f32 t145 = (v130 >= 0.0f) ? v120 : v124;
                                            f32 v131 = At<f32>((void*)l22, 0x0);
                                            f32 t146 = __builtin_elementwise_fma(v130, t145, t144);
                                            if (t146 >= v131) {
                                                m126 = l21;
                                                break;
                                            } else {
                                                u32 t147 = (u32)((u32)l23 >> 1);
                                                u32 t148 = (u32)(((u64)(u64)((u8*)l20 + 0x1) >= (u64)v118) ? 1 : 0);
                                                if ((u64)v118 != (u64)(u64)((u8*)l20 + 0x1)) {
                                                    u64 nl20 = (u64)(u64)(u8*)l20 + 0x1;
                                                    u64 nl21 = (u64)t148;
                                                    u64 nl22 = (u64)(u64)(u8*)l22 + 0x10;
                                                    u64 nl23 = (u64)t147;
                                                    l20 = nl20;
                                                    l21 = nl21;
                                                    l22 = nl22;
                                                    l23 = nl23;
                                                    continue;
                                                } else {
                                                    m126 = (u64)t148;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    if ((((u32)m126 >> 0) & 1) == 0) {
                                        u32 t149 = (u32)(v113 & ~ t132);
                                        At<u8>((void*)t131, 0x0) = (u8)t149;
                                    }
                                }
                                m142 = l9;
                            } else {
                                u64 m140;
                                if ((u32)(v115 + 0x1u) == 0) {
                                    u64 v132 = At<u64>(frame, 0x138);
                                    u32 v133 = At<u32>((void*)v132, 0x0);
                                    if (!(v133 == 0)) {
                                        u64 t150 = (u64)(v74 + l10 * l9);
                                        u64 v134 = At<u64>(frame, 0x138);
                                        f32 v135 = At<f32>((void*)t137, 0x8);
                                        u32 v136 = (u32)At<u8>((void*)v134, 0xC8);
                                        f32 v137 = At<f32>((void*)t137, 0x0);
                                        f32 v138 = At<f32>((void*)t137, 0x4);
                                        f32 v139 = At<f32>((void*)t150, 0x14);
                                        f32 v140 = At<f32>((void*)t150, 0xC);
                                        f32 v141 = At<f32>((void*)t150, 0x10);
                                        u64 v142 = At<u64>(frame, 0x10);
                                        u64 m133;
                                        u64 l24 = 0x0;
                                        u64 l25 = 0x0;
                                        u64 l26 = v142;
                                        u64 l27 = (u64)v136;
                                        for (;;) {
                                            if ((((u32)l27 >> 0) & 1) == 0) {
                                                u32 t151 = (u32)((u32)l27 >> 1);
                                                u32 t152 = (u32)(((u64)(u64)((u8*)l24 + 0x1) >= (u64)v133) ? 1 : 0);
                                                if ((u64)v133 != (u64)(u64)((u8*)l24 + 0x1)) {
                                                    u64 nl24 = (u64)(u64)(u8*)l24 + 0x1;
                                                    u64 nl25 = (u64)t152;
                                                    u64 nl26 = (u64)(u64)(u8*)l26 + 0x10;
                                                    u64 nl27 = (u64)t151;
                                                    l24 = nl24;
                                                    l25 = nl25;
                                                    l26 = nl26;
                                                    l27 = nl27;
                                                    continue;
                                                } else {
                                                    m133 = (u64)t152;
                                                    break;
                                                }
                                            } else {
                                                f32 v143 = At<f32>((void*)l26, -0xC);
                                                f32 v144 = At<f32>((void*)l26, -0x8);
                                                f32 v145 = At<f32>((void*)l26, -0x4);
                                                f32 t153 = (v143 >= 0.0f) ? v137 : v140;
                                                f32 t154 = (v144 >= 0.0f) ? v138 : v141;
                                                f32 t155 = v144 * t154;
                                                f32 t156 = __builtin_elementwise_fma(v143, t153, t155);
                                                f32 t157 = (v145 >= 0.0f) ? v135 : v139;
                                                f32 v146 = At<f32>((void*)l26, 0x0);
                                                f32 t158 = __builtin_elementwise_fma(v145, t157, t156);
                                                if (t158 >= v146) {
                                                    m133 = l25;
                                                    break;
                                                } else {
                                                    u32 t159 = (u32)((u32)l27 >> 1);
                                                    u32 t160 = (u32)(((u64)(u64)((u8*)l24 + 0x1) >= (u64)v133) ? 1 : 0);
                                                    if ((u64)v133 != (u64)(u64)((u8*)l24 + 0x1)) {
                                                        u64 nl24 = (u64)(u64)(u8*)l24 + 0x1;
                                                        u64 nl25 = (u64)t160;
                                                        u64 nl26 = (u64)(u64)(u8*)l26 + 0x10;
                                                        u64 nl27 = (u64)t159;
                                                        l24 = nl24;
                                                        l25 = nl25;
                                                        l26 = nl26;
                                                        l27 = nl27;
                                                        continue;
                                                    } else {
                                                        m133 = (u64)t160;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        if ((((u32)m133 >> 0) & 1) == 0) {
                                            u32 t161 = (u32)(v113 & ~ t132);
                                            At<u8>((void*)t131, 0x0) = (u8)t161;
                                        }
                                    }
                                    m140 = l9;
                                } else {
                                    u64 v147 = At<u64>(frame, 0x18);
                                    u64 v148 = At<u64>(frame, 0x138);
                                    u64 r12 = Fn_7100DAB4D0(v147, t137, (u64)v115, v148);
                                    if (!((((u32)r12 >> 0) & 1) != 0)) {
                                        u32 v149 = (u32)At<u8>((void*)t131, 0x0);
                                        u32 t162 = (u32)(v149 & ~ t132);
                                        At<u8>((void*)t131, 0x0) = (u8)t162;
                                    }
                                    m140 = 0x18;
                                }
                                m142 = m140;
                            }
                            m143 = m142;
                        }
                        m144 = m143;
                    }
                    m145 = m144;
                } else {
                    u32 t163 = (u32)(v113 & ~ t132);
                    At<u8>((void*)t131, 0x0) = (u8)t163;
                    m145 = l9;
                }
                m146 = m145;
            }
            if ((u64)(u64)((u8*)l10 + 0x1) != (u64)v9) {
                u64 nl9 = m146;
                u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                break;
            }
        }
        u64 v150 = At<u64>(frame, 0x0);
        u32 v151 = At<u32>(frame, 0xC);
        u64 v152 = At<u64>((void*)v150, 0x88);
        m157 = v152;
        m152 = v151;
        m155 = v150;
    }
    u32 v153 = At<u32>((void*)m157, 0x98);
    u32 t164 = (u32)(m152 & 0xFFFFFFF8u);
    u64 v154 = At<u64>(frame, 0x18);
    u64 v155 = At<u64>(frame, 0x20);
    u64 v156 = At<u64>(frame, 0x138);
    u32 t165 = (u32)((t164 < v153) ? t164 : v153);
    u64 m189;
    u32 m184;
    if (v9 >= t165) {
        m189 = m157;
        m184 = m152;
    } else {
        u64 l28 = (u64)v9;
        for (;;) {
            u64 v157 = At<u64>((void*)m155, 0x88);
            u64 v158 = At<u64>((void*)v157, 0x148);
            u64 t166 = (u64)(v158 + l28 * 0x18ull);
            u64 m175;
            u64 m173;
            if (v155 == 0) {
                u32 v159 = At<u32>((void*)v156, 0x0);
                u64 m162;
                if (v159 == 0) {
                    m162 = 0x1;
                } else {
                    u64 t167 = (u64)(v158 + l28 * 0x18ull);
                    f32 v160 = At<f32>((void*)t166, 0x0);
                    f32 v161 = At<f32>((void*)t166, 0x4);
                    f32 v162 = At<f32>((void*)t166, 0x8);
                    u32 v163 = (u32)At<u8>((void*)v156, 0xC8);
                    f32 v164 = At<f32>((void*)t167, 0xC);
                    f32 v165 = At<f32>((void*)t167, 0x10);
                    f32 v166 = At<f32>((void*)t167, 0x14);
                    u64 m158;
                    u64 l29 = 0x0;
                    u64 l30 = 0x0;
                    u64 l31 = (u64)(u64)(u8*)v156 + 0x10;
                    u64 l32 = (u64)v163;
                    for (;;) {
                        if ((((u32)l32 >> 0) & 1) == 0) {
                            u32 t168 = (u32)((u32)l32 >> 1);
                            u32 t169 = (u32)(((u64)(u64)((u8*)l30 + 0x1) >= (u64)v159) ? 1 : 0);
                            if ((u64)v159 != (u64)(u64)((u8*)l30 + 0x1)) {
                                u64 nl29 = (u64)t169;
                                u64 nl30 = (u64)(u64)(u8*)l30 + 0x1;
                                u64 nl31 = (u64)(u64)(u8*)l31 + 0x10;
                                u64 nl32 = (u64)t168;
                                l29 = nl29;
                                l30 = nl30;
                                l31 = nl31;
                                l32 = nl32;
                                continue;
                            } else {
                                m158 = (u64)t169;
                                break;
                            }
                        } else {
                            f32 v167 = At<f32>((void*)l31, -0xC);
                            f32 v168 = At<f32>((void*)l31, -0x8);
                            f32 v169 = At<f32>((void*)l31, -0x4);
                            f32 t170 = (v167 >= 0.0f) ? v160 : v164;
                            f32 t171 = (v168 >= 0.0f) ? v161 : v165;
                            f32 t172 = v168 * t171;
                            f32 t173 = __builtin_elementwise_fma(v167, t170, t172);
                            f32 t174 = (v169 >= 0.0f) ? v162 : v166;
                            f32 v170 = At<f32>((void*)l31, 0x0);
                            f32 t175 = __builtin_elementwise_fma(v169, t174, t173);
                            if (t175 >= v170) {
                                m158 = l29;
                                break;
                            } else {
                                u32 t176 = (u32)((u32)l32 >> 1);
                                u32 t177 = (u32)(((u64)(u64)((u8*)l30 + 0x1) >= (u64)v159) ? 1 : 0);
                                if ((u64)v159 != (u64)(u64)((u8*)l30 + 0x1)) {
                                    u64 nl29 = (u64)t177;
                                    u64 nl30 = (u64)(u64)(u8*)l30 + 0x1;
                                    u64 nl31 = (u64)(u64)(u8*)l31 + 0x10;
                                    u64 nl32 = (u64)t176;
                                    l29 = nl29;
                                    l30 = nl30;
                                    l31 = nl31;
                                    l32 = nl32;
                                    continue;
                                } else {
                                    m158 = (u64)t177;
                                    break;
                                }
                            }
                        }
                    }
                    m162 = m158;
                }
                m175 = v157;
                m173 = m162;
            } else {
                u64 t178 = (u64)((u8*)v69) + (l28 << 2);
                u32 v171 = At<u32>((void*)t178, 0x0);
                u64 m172;
                u64 m170;
                if ((u32)(v171 + 0x1u) == 0) {
                    u32 v172 = At<u32>((void*)v156, 0x0);
                    u64 m168;
                    if (v172 == 0) {
                        m168 = 0x1;
                    } else {
                        u64 t179 = (u64)(v158 + l28 * 0x18ull);
                        f32 v173 = At<f32>((void*)t166, 0x0);
                        f32 v174 = At<f32>((void*)t166, 0x4);
                        f32 v175 = At<f32>((void*)t166, 0x8);
                        u32 v176 = (u32)At<u8>((void*)v156, 0xC8);
                        f32 v177 = At<f32>((void*)t179, 0xC);
                        f32 v178 = At<f32>((void*)t179, 0x10);
                        f32 v179 = At<f32>((void*)t179, 0x14);
                        u64 m164;
                        u64 l33 = 0x0;
                        u64 l34 = 0x0;
                        u64 l35 = (u64)(u64)(u8*)v156 + 0x10;
                        u64 l36 = (u64)v176;
                        for (;;) {
                            if ((((u32)l36 >> 0) & 1) == 0) {
                                u32 t180 = (u32)((u32)l36 >> 1);
                                u32 t181 = (u32)(((u64)(u64)((u8*)l34 + 0x1) >= (u64)v172) ? 1 : 0);
                                if ((u64)v172 != (u64)(u64)((u8*)l34 + 0x1)) {
                                    u64 nl33 = (u64)t181;
                                    u64 nl34 = (u64)(u64)(u8*)l34 + 0x1;
                                    u64 nl35 = (u64)(u64)(u8*)l35 + 0x10;
                                    u64 nl36 = (u64)t180;
                                    l33 = nl33;
                                    l34 = nl34;
                                    l35 = nl35;
                                    l36 = nl36;
                                    continue;
                                } else {
                                    m164 = (u64)t181;
                                    break;
                                }
                            } else {
                                f32 v180 = At<f32>((void*)l35, -0xC);
                                f32 v181 = At<f32>((void*)l35, -0x8);
                                f32 v182 = At<f32>((void*)l35, -0x4);
                                f32 t182 = (v180 >= 0.0f) ? v173 : v177;
                                f32 t183 = (v181 >= 0.0f) ? v174 : v178;
                                f32 t184 = v181 * t183;
                                f32 t185 = __builtin_elementwise_fma(v180, t182, t184);
                                f32 t186 = (v182 >= 0.0f) ? v175 : v179;
                                f32 v183 = At<f32>((void*)l35, 0x0);
                                f32 t187 = __builtin_elementwise_fma(v182, t186, t185);
                                if (t187 >= v183) {
                                    m164 = l33;
                                    break;
                                } else {
                                    u32 t188 = (u32)((u32)l36 >> 1);
                                    u32 t189 = (u32)(((u64)(u64)((u8*)l34 + 0x1) >= (u64)v172) ? 1 : 0);
                                    if ((u64)v172 != (u64)(u64)((u8*)l34 + 0x1)) {
                                        u64 nl33 = (u64)t189;
                                        u64 nl34 = (u64)(u64)(u8*)l34 + 0x1;
                                        u64 nl35 = (u64)(u64)(u8*)l35 + 0x10;
                                        u64 nl36 = (u64)t188;
                                        l33 = nl33;
                                        l34 = nl34;
                                        l35 = nl35;
                                        l36 = nl36;
                                        continue;
                                    } else {
                                        m164 = (u64)t189;
                                        break;
                                    }
                                }
                            }
                        }
                        m168 = m164;
                    }
                    m172 = v157;
                    m170 = m168;
                } else {
                    u64 r13 = Fn_7100DAB4D0(v154, t166, (u64)v171, v156);
                    u64 v184 = At<u64>((void*)m155, 0x88);
                    m172 = v184;
                    m170 = r13;
                }
                m175 = m172;
                m173 = m170;
            }
            u64 v185 = At<u64>((void*)m175, 0x198);
            u64 t190 = (u64)((l28 >> 3) & 0x1FFFFFFF);
            u64 t191 = (u64)(l28 & 0x7ull);
            u32 t192 = (u32)(0x1u << ((u32)t191 & 31));
            u64 t193 = (u64)((u8*)v185) + t190;
            u32 v186 = (u32)At<u8>((void*)t193, 0x0);
            u32 t194 = (u32)(v186 & ~ t192);
            u32 t195 = (u32)(v186 | t192);
            u32 t196 = (u32)(((u32)((u32)m173 & 0x1u) != 0) ? t195 : t194);
            u64 t197 = (u64)((u8*)v185) + t190;
            At<u8>((void*)t197, 0x0) = (u8)t196;
            if (t165 != (u32)(u64)(u64)(u8*)l28 + 0x1) {
                l28 = (u64)(u64)(u8*)l28 + 0x1;
                continue;
            } else {
                break;
            }
        }
        u64 v187 = At<u64>((void*)m155, 0x88);
        u32 v188 = At<u32>(frame, 0xC);
        m189 = v187;
        m184 = v188;
    }
    u64 v189 = At<u64>((void*)m189, 0x188);
    if (!(v189 == 0)) {
        if (!(m184 < 0x8u)) {
            u32 v190 = At<u32>(frame, 0x8);
            u64 v191 = At<u64>((void*)m189, 0x198);
            u32 t198 = (u32)((v190 > 0x1u) ? v190 : 0x0u + 1);
            u64 l37 = (u64)t198;
            u64 l38 = v191;
            u64 l39 = v189;
            for (;;) {
                u32 v192 = (u32)At<u8>((void*)l39, 0x0);
                u64 t199 = (u64)(l37 - 0x1ull);
                u32 v193 = (u32)At<u8>((void*)l38, 0x0);
                u32 t200 = (u32)(v193 & v192);
                At<u8>((void*)l38, 0x0) = (u8)t200;
                if (l37 != 0x1ull) {
                    u64 nl37 = t199;
                    u64 nl38 = (u64)(u64)(u8*)l38 + 0x1;
                    u64 nl39 = (u64)(u64)(u8*)l39 + 0x1;
                    l37 = nl37;
                    l38 = nl38;
                    l39 = nl39;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
