// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEA8C[] __asm__("g_71013BEA8C") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct ObjE740D4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x24];
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    u8 mPad58[0x8];
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
};

u32 InitE740D4(ObjE740D4* self, u8* a1, u8* a2, u8* a3);

// 0x7100E740D4
u32 InitE740D4(ObjE740D4* self, u8* a1, u8* a2, u8* a3) {
    u64 v0 = self->mUnk20;
    if (v0 != 0) {
        u32 v1 = At<u32>((void*)v0, 0x0);  // warm 1
        if (v1 == 0) {  // warm 1
            u32 v2 = self->mUnk00;  // warm 1
            if ((s32)v2 <= (s32)0x2u) {  // warm 1
                return 0x0;  // warm 1
            } else {
                u64 v3 = self->mUnk08;  // cold
                f32 v4 = At<f32>(G_71013BEEAC, 0);  // cold
                u32 t0 = (u32)(-v2);  // cold
                f32 v5 = At<f32>(G_71013BEA8C, 0);  // cold
                f32 v6 = At<f32>(G_71013BEE0C, 0);  // cold
                f32 m45;  // cold
                f32 l0 = 3.4028234663852886e+38f;  // cold
                u64 l1 = v3;  // cold
                u64 l2 = 0x1;  // cold
                for (;;) {  // cold
                    u64 v7 = self->mUnk20;  // cold
                    u32 t1 = (u32)(((u32)(t0 + (u32)l2) == 0) ? 0x0u : (u32)l2);  // cold
                    u64 m1;  // cold
                    if (v7 != 0) {  // cold
                        u32 v8 = At<u32>((void*)v7, 0x0);  // cold
                        u64 m0;  // cold
                        if (v8 == 0) {  // cold
                            u64 v9 = self->mUnk08;  // cold
                            m0 = v9;  // cold
                        } else {
                            u64 v10 = At<u64>((void*)v7, 0x200);  // cold
                            m0 = v10;  // cold
                        }
                        m1 = m0;  // cold
                    } else {
                        u64 v11 = self->mUnk08;  // cold
                        m1 = v11;  // cold
                    }
                    u64 t2 = (u64)(m1 + (u64)(u64)(u32)t1 * (u64)(u64)(u32)0x28u);  // cold
                    f32 v12 = At<f32>((void*)l1, 0x0);  // cold
                    f32 v13 = At<f32>((void*)l1, 0x8);  // cold
                    f32 v14 = At<f32>(a2, 0x0);  // cold
                    f32 v15 = At<f32>(a2, 0x4);  // cold
                    f32 v16 = At<f32>((void*)t2, 0x0);  // cold
                    f32 t3 = v16 - v12;  // cold
                    f32 v17 = At<f32>((void*)t2, 0x8);  // cold
                    f32 t4 = v17 - v13;  // cold
                    f32 t5 = -(t3 * v15);  // cold
                    f32 t6 = __builtin_elementwise_fma(t4, v14, t5);  // cold
                    f32 t7 = __builtin_fabsf(t6);  // cold
                    f32 m32;  // cold
                    if (t7 < v4) {  // cold
                        m32 = l0;  // cold
                    } else {
                        f32 t8 = -(t3);  // cold
                        f32 v18 = At<f32>(a1, 0x0);  // cold
                        f32 t9 = v13 * t8;  // cold
                        f32 v19 = At<f32>(a1, 0x8);  // cold
                        f32 t10 = __builtin_elementwise_fma(v12, t4, t9);  // cold
                        f32 t11 = v19 * t8;  // cold
                        f32 t12 = __builtin_elementwise_fma(t4, v18, t11);  // cold
                        f32 t13 = t12 - t10;  // cold
                        f32 t14 = -(t13);  // cold
                        f32 t15 = t14 / t6;  // cold
                        f32 m20;  // cold
                        if (!(t15 >= v5)) {  // cold
                            m20 = l0;  // cold
                        } else {
                            f32 t16 = v14 * t15;  // cold
                            f32 t17 = v15 * t15;  // cold
                            f32 t18 = v18 + t16;  // cold
                            f32 t19 = v19 + t17;  // cold
                            f32 t20 = t18 - v12;  // cold
                            f32 t21 = t19 - v13;  // cold
                            f32 t22 = t18 - v16;  // cold
                            f32 t23 = t19 - v17;  // cold
                            f32 t24 = t21 * t23;  // cold
                            f32 t25 = __builtin_elementwise_fma(t20, t22, t24);  // cold
                            f32 m10;  // cold
                            if (!(t25 <= v4)) {  // cold
                                m10 = l0;  // cold
                            } else {
                                f32 v20 = self->mUnk50;  // cold
                                f32 t26 = __builtin_fabsf(v20);  // cold
                                f32 m2;  // cold
                                if (t26 < v4) {  // cold
                                    f32 v21 = self->mUnk64;  // cold
                                    m2 = v21;  // cold
                                } else {
                                    f32 v22 = self->mUnk60;  // cold
                                    f32 v23 = self->mUnk64;  // cold
                                    f32 t27 = 0.0f - v23;  // cold
                                    f32 v24 = self->mUnk68;  // cold
                                    f32 v25 = self->mUnk4C;  // cold
                                    f32 t28 = t18 - v22;  // cold
                                    f32 t29 = t19 - v24;  // cold
                                    f32 t30 = v20 * t27;  // cold
                                    f32 v26 = self->mUnk54;  // cold
                                    f32 t31 = __builtin_elementwise_fma(t28, v25, t30);  // cold
                                    f32 t32 = __builtin_elementwise_fma(t29, v26, t31);  // cold
                                    f32 t33 = t32 / v20;  // cold
                                    f32 t34 = 0.0f - t33;  // cold
                                    m2 = t34;  // cold
                                }
                                f32 t35 = t18 - v18;  // cold
                                f32 t36 = t19 - v19;  // cold
                                f32 t37 = t36 * t36;  // cold
                                f32 t38 = __builtin_elementwise_fma(t35, t35, t37);  // cold
                                f32 m8;  // cold
                                if ((t38 > v6) ? !(t38 < l0) : 1) {  // cold
                                    m8 = l0;  // cold
                                } else {
                                    At<f32>(a3, 0x0) = t18;  // cold
                                    At<f32>(a3, 0x4) = m2;  // cold
                                    At<f32>(a3, 0x8) = t19;  // cold
                                    m8 = t38;  // cold
                                }
                                m10 = m8;  // cold
                            }
                            m20 = m10;  // cold
                        }
                        m32 = m20;  // cold
                    }
                    u32 t39 = (u32)((u32)l2 + 0x1u);  // cold
                    u32 t40 = (u32)(t0 + t39);  // cold
                    if (t40 != 0x1u) {  // cold
                        f32 nl0 = m32;  // cold
                        u64 nl1 = t2;  // cold
                        u64 nl2 = (u64)t39;  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        l2 = nl2;  // cold
                        continue;
                    } else {
                        m45 = m32;  // cold
                        break;
                    }
                }
                if (m45 < 3.4028234663852886e+38f) {  // cold
                    return 0x1;  // cold
                } else {
                    return 0x0;  // cold
                }
            }
        } else {
            if ((s32)v1 < (s32)0x3u) {  // cold
                return 0x0;  // cold
            } else {
                u64 v27 = At<u64>((void*)v0, 0x200);  // cold
                f32 v28 = At<f32>(G_71013BEEAC, 0);  // cold
                u32 t41 = (u32)(-v1);  // cold
                f32 v29 = At<f32>(G_71013BEA8C, 0);  // cold
                f32 v30 = At<f32>(G_71013BEE0C, 0);  // cold
                f32 m107;  // cold
                f32 l3 = 3.4028234663852886e+38f;  // cold
                u64 l4 = v27;  // cold
                u64 l5 = 0x1;  // cold
                for (;;) {  // cold
                    u64 v31 = self->mUnk20;  // cold
                    u32 t42 = (u32)(((u32)(t41 + (u32)l5) == 0) ? 0x0u : (u32)l5);  // cold
                    u64 m63;  // cold
                    if (v31 != 0) {  // cold
                        u32 v32 = At<u32>((void*)v31, 0x0);  // cold
                        u64 m62;  // cold
                        if (v32 == 0) {  // cold
                            u64 v33 = self->mUnk08;  // cold
                            m62 = v33;  // cold
                        } else {
                            u64 v34 = At<u64>((void*)v31, 0x200);  // cold
                            m62 = v34;  // cold
                        }
                        m63 = m62;  // cold
                    } else {
                        u64 v35 = self->mUnk08;  // cold
                        m63 = v35;  // cold
                    }
                    u64 t43 = (u64)(m63 + (u64)(u64)(u32)t42 * (u64)(u64)(u32)0x28u);  // cold
                    f32 v36 = At<f32>((void*)l4, 0x0);  // cold
                    f32 v37 = At<f32>((void*)l4, 0x8);  // cold
                    f32 v38 = At<f32>(a2, 0x0);  // cold
                    f32 v39 = At<f32>(a2, 0x4);  // cold
                    f32 v40 = At<f32>((void*)t43, 0x0);  // cold
                    f32 t44 = v40 - v36;  // cold
                    f32 v41 = At<f32>((void*)t43, 0x8);  // cold
                    f32 t45 = v41 - v37;  // cold
                    f32 t46 = -(t44 * v39);  // cold
                    f32 t47 = __builtin_elementwise_fma(t45, v38, t46);  // cold
                    f32 t48 = __builtin_fabsf(t47);  // cold
                    f32 m94;  // cold
                    if (t48 < v28) {  // cold
                        m94 = l3;  // cold
                    } else {
                        f32 t49 = -(t44);  // cold
                        f32 v42 = At<f32>(a1, 0x0);  // cold
                        f32 t50 = v37 * t49;  // cold
                        f32 v43 = At<f32>(a1, 0x8);  // cold
                        f32 t51 = __builtin_elementwise_fma(v36, t45, t50);  // cold
                        f32 t52 = v43 * t49;  // cold
                        f32 t53 = __builtin_elementwise_fma(t45, v42, t52);  // cold
                        f32 t54 = t53 - t51;  // cold
                        f32 t55 = -(t54);  // cold
                        f32 t56 = t55 / t47;  // cold
                        f32 m82;  // cold
                        if (!(t56 >= v29)) {  // cold
                            m82 = l3;  // cold
                        } else {
                            f32 t57 = v38 * t56;  // cold
                            f32 t58 = v39 * t56;  // cold
                            f32 t59 = v42 + t57;  // cold
                            f32 t60 = v43 + t58;  // cold
                            f32 t61 = t59 - v36;  // cold
                            f32 t62 = t60 - v37;  // cold
                            f32 t63 = t59 - v40;  // cold
                            f32 t64 = t60 - v41;  // cold
                            f32 t65 = t62 * t64;  // cold
                            f32 t66 = __builtin_elementwise_fma(t61, t63, t65);  // cold
                            f32 m72;  // cold
                            if (!(t66 <= v28)) {  // cold
                                m72 = l3;  // cold
                            } else {
                                f32 v44 = self->mUnk50;  // cold
                                f32 t67 = __builtin_fabsf(v44);  // cold
                                f32 m64;  // cold
                                if (t67 < v28) {  // cold
                                    f32 v45 = self->mUnk64;  // cold
                                    m64 = v45;  // cold
                                } else {
                                    f32 v46 = self->mUnk60;  // cold
                                    f32 v47 = self->mUnk64;  // cold
                                    f32 t68 = 0.0f - v47;  // cold
                                    f32 v48 = self->mUnk68;  // cold
                                    f32 v49 = self->mUnk4C;  // cold
                                    f32 t69 = t59 - v46;  // cold
                                    f32 t70 = t60 - v48;  // cold
                                    f32 t71 = v44 * t68;  // cold
                                    f32 v50 = self->mUnk54;  // cold
                                    f32 t72 = __builtin_elementwise_fma(t69, v49, t71);  // cold
                                    f32 t73 = __builtin_elementwise_fma(t70, v50, t72);  // cold
                                    f32 t74 = t73 / v44;  // cold
                                    f32 t75 = 0.0f - t74;  // cold
                                    m64 = t75;  // cold
                                }
                                f32 t76 = t59 - v42;  // cold
                                f32 t77 = t60 - v43;  // cold
                                [[gnu::nodebug]] f32 t78 = t77 * t77;  // cold
                                f32 t79 = __builtin_elementwise_fma(t76, t76, t78);  // cold
                                f32 m70;  // cold
                                if ((t79 > v30) ? !(t79 < l3) : 1) {  // cold
                                    m70 = l3;  // cold
                                } else {
                                    At<f32>(a3, 0x0) = t59;  // cold
                                    At<f32>(a3, 0x4) = m64;  // cold
                                    At<f32>(a3, 0x8) = t60;  // cold
                                    m70 = t79;  // cold
                                }
                                m72 = m70;  // cold
                            }
                            m82 = m72;  // cold
                        }
                        m94 = m82;  // cold
                    }
                    u32 t80 = (u32)((u32)l5 + 0x1u);  // cold
                    u32 t81 = (u32)(t41 + t80);  // cold
                    if (t81 != 0x1u) {  // cold
                        f32 nl3 = m94;  // cold
                        u64 nl4 = t43;  // cold
                        u64 nl5 = (u64)t80;  // cold
                        l3 = nl3;  // cold
                        l4 = nl4;  // cold
                        l5 = nl5;  // cold
                        continue;
                    } else {
                        m107 = m94;  // cold
                        break;
                    }
                }
                if (m107 < 3.4028234663852886e+38f) {  // cold
                    return 0x1;  // cold
                } else {
                    return 0x0;  // cold
                }
            }
        }
    } else {
        u32 v51 = self->mUnk00;
        if ((s32)v51 <= (s32)0x2u) {
            return 0x0;
        } else {
            u64 v52 = self->mUnk08;
            f32 v53 = At<f32>(G_71013BEEAC, 0);
            u32 t82 = (u32)(-v51);
            f32 v54 = At<f32>(G_71013BEA8C, 0);
            f32 v55 = At<f32>(G_71013BEE0C, 0);
            f32 m169;
            f32 l6 = 3.4028234663852886e+38f;
            u64 l7 = v52;
            u64 l8 = 0x1;
            for (;;) {
                u64 v56 = self->mUnk20;
                u32 t83 = (u32)(((u32)(t82 + (u32)l8) == 0) ? 0x0u : (u32)l8);
                u64 m125;
                if (v56 != 0) {
                    u32 v57 = At<u32>((void*)v56, 0x0);
                    u64 m124;
                    if (v57 == 0) {
                        u64 v58 = self->mUnk08;
                        m124 = v58;
                    } else {
                        u64 v59 = At<u64>((void*)v56, 0x200);
                        m124 = v59;
                    }
                    m125 = m124;
                } else {
                    u64 v60 = self->mUnk08;
                    m125 = v60;
                }
                u64 t84 = (u64)(m125 + (u64)(u64)(u32)t83 * (u64)(u64)(u32)0x28u);
                f32 v61 = At<f32>((void*)l7, 0x0);
                f32 v62 = At<f32>((void*)l7, 0x8);
                f32 v63 = At<f32>(a2, 0x0);
                f32 v64 = At<f32>(a2, 0x4);
                f32 v65 = At<f32>((void*)t84, 0x0);
                f32 t85 = v65 - v61;
                f32 v66 = At<f32>((void*)t84, 0x8);
                f32 t86 = v66 - v62;
                f32 t87 = -(t85 * v64);
                f32 t88 = __builtin_elementwise_fma(t86, v63, t87);
                f32 t89 = __builtin_fabsf(t88);
                f32 m156;
                if (t89 < v53) {
                    m156 = l6;
                } else {
                    f32 t90 = -(t85);
                    f32 v67 = At<f32>(a1, 0x0);
                    f32 t91 = v62 * t90;
                    f32 v68 = At<f32>(a1, 0x8);
                    f32 t92 = __builtin_elementwise_fma(v61, t86, t91);
                    f32 t93 = v68 * t90;
                    f32 t94 = __builtin_elementwise_fma(t86, v67, t93);
                    f32 t95 = t94 - t92;
                    f32 t96 = -(t95);
                    f32 t97 = t96 / t88;
                    f32 m144;
                    if (!(t97 >= v54)) {
                        m144 = l6;
                    } else {
                        f32 t98 = v63 * t97;
                        [[gnu::nodebug]] f32 t99 = v64 * t97;
                        f32 t100 = v67 + t98;
                        f32 t101 = v68 + t99;
                        f32 t102 = t100 - v61;
                        f32 t103 = t101 - v62;
                        f32 t104 = t100 - v65;
                        f32 t105 = t101 - v66;
                        [[gnu::nodebug]] f32 t106 = t103 * t105;
                        f32 t107 = __builtin_elementwise_fma(t102, t104, t106);
                        f32 m134;
                        if (!(t107 <= v53)) {
                            m134 = l6;
                        } else {
                            f32 v69 = self->mUnk50;
                            f32 t108 = __builtin_fabsf(v69);
                            f32 m126;
                            if (t108 < v53) {
                                f32 v70 = self->mUnk64;  // cold
                                m126 = v70;  // cold
                            } else {
                                f32 v71 = self->mUnk60;
                                f32 v72 = self->mUnk64;
                                f32 t109 = 0.0f - v72;
                                f32 v73 = self->mUnk68;
                                f32 v74 = self->mUnk4C;
                                f32 t110 = t100 - v71;
                                f32 t111 = t101 - v73;
                                f32 t112 = v69 * t109;
                                f32 v75 = self->mUnk54;
                                f32 t113 = __builtin_elementwise_fma(t110, v74, t112);
                                f32 t114 = __builtin_elementwise_fma(t111, v75, t113);
                                f32 t115 = t114 / v69;
                                f32 t116 = 0.0f - t115;
                                m126 = t116;
                            }
                            f32 t117 = t100 - v67;
                            f32 t118 = t101 - v68;
                            f32 t119 = t118 * t118;
                            f32 t120 = __builtin_elementwise_fma(t117, t117, t119);
                            f32 m132;
                            if ((t120 > v55) ? !(t120 < l6) : 1) {
                                m132 = l6;
                            } else {
                                At<f32>(a3, 0x0) = t100;
                                At<f32>(a3, 0x4) = m126;
                                At<f32>(a3, 0x8) = t101;
                                m132 = t120;
                            }
                            m134 = m132;
                        }
                        m144 = m134;
                    }
                    m156 = m144;
                }
                u32 t121 = (u32)((u32)l8 + 0x1u);
                u32 t122 = (u32)(t82 + t121);
                if (t122 != 0x1u) {
                    f32 nl6 = m156;
                    u64 nl7 = t84;
                    u64 nl8 = (u64)t121;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m169 = m156;
                    break;
                }
            }
            if (m169 < 3.4028234663852886e+38f) {
                return 0x1;  // cold
            } else {
                return 0x0;
            }
        }
    }
}
