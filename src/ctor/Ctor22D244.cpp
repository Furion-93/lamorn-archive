// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEA8C[] __asm__("g_71013BEA8C") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct Obj22D244 {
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

u32 Init22D244(Obj22D244* self, u8* a1, u8* a2, u32 a3, u8* a4, u8* a5);

// 0x710022D244
u32 Init22D244(Obj22D244* self, u8* a1, u8* a2, u32 a3, u8* a4, u8* a5) {
    u64 v0 = self->mUnk20;
    if (v0 != 0) {
        u32 v1 = At<u32>((void*)v0, 0x0);  // cold
        if (v1 == 0) {  // cold
            u32 v2 = self->mUnk00;  // cold
            if ((s32)v2 <= (s32)0x2u) {  // cold
                return 0x0;  // cold
            } else {
                u64 v3 = self->mUnk08;  // warm 1
                f32 v4 = At<f32>(G_71013BEEAC, 0);  // warm 1
                u32 t0 = (u32)(-v2);  // warm 1
                f32 v5 = At<f32>(G_71013BEA8C, 0);  // warm 1
                f32 v6 = At<f32>(G_71013BEE0C, 0);  // warm 1
                f32 m57;  // warm 1
                f32 l0 = 3.4028234663852886e+38f;  // warm 1
                u64 l1 = v3;  // warm 1
                u64 l2 = 0x1;  // warm 1
                for (;;) {  // warm 1
                    u64 v7 = self->mUnk20;  // warm 1
                    u32 t1 = (u32)(((u32)(t0 + (u32)l2) == 0) ? 0x0u : (u32)l2);  // warm 1
                    u64 m1;  // warm 1
                    if (v7 != 0) {  // warm 1
                        u32 v8 = At<u32>((void*)v7, 0x0);  // warm 1
                        u64 m0;  // warm 1
                        if (v8 == 0) {  // warm 1
                            u64 v9 = self->mUnk08;  // warm 1
                            m0 = v9;  // warm 1
                        } else {
                            u64 v10 = At<u64>((void*)v7, 0x200);  // warm 1
                            m0 = v10;  // warm 1
                        }
                        m1 = m0;  // warm 1
                    } else {
                        u64 v11 = self->mUnk08;  // warm 1
                        m1 = v11;  // warm 1
                    }
                    u64 t2 = (u64)(m1 + (u64)(u64)(u32)t1 * (u64)(u64)(u32)0x28u);  // warm 1
                    f32 v12 = At<f32>((void*)l1, 0x0);  // warm 1
                    f32 v13 = At<f32>((void*)l1, 0x8);  // warm 1
                    f32 v14 = At<f32>(a2, 0x0);  // warm 1
                    f32 v15 = At<f32>(a2, 0x4);  // warm 1
                    f32 v16 = At<f32>((void*)t2, 0x0);  // warm 1
                    f32 t3 = v16 - v12;  // warm 1
                    f32 v17 = At<f32>((void*)t2, 0x8);  // warm 1
                    f32 t4 = v17 - v13;  // warm 1
                    f32 t5 = -(t3 * v15);  // warm 1
                    f32 t6 = __builtin_elementwise_fma(t4, v14, t5);  // warm 1
                    f32 t7 = __builtin_fabsf(t6);  // warm 1
                    f32 m42;  // warm 1
                    if (t7 < v4) {  // warm 1
                        m42 = l0;  // warm 1
                    } else {
                        f32 t8 = -(t3);  // warm 1
                        f32 v18 = At<f32>(a1, 0x0);  // warm 1
                        f32 t9 = v13 * t8;  // warm 1
                        f32 v19 = At<f32>(a1, 0x8);  // warm 1
                        f32 t10 = __builtin_elementwise_fma(v12, t4, t9);  // warm 1
                        f32 t11 = v19 * t8;  // warm 1
                        f32 t12 = __builtin_elementwise_fma(t4, v18, t11);  // warm 1
                        f32 t13 = t12 - t10;  // warm 1
                        f32 t14 = -(t13);  // warm 1
                        f32 t15 = t14 / t6;  // warm 1
                        f32 m28;  // warm 1
                        if (!(t15 >= v5)) {  // warm 1
                            m28 = l0;  // warm 1
                        } else {
                            f32 t16 = v14 * t15;  // warm 1
                            f32 t17 = v15 * t15;  // warm 1
                            f32 t18 = v18 + t16;  // warm 1
                            f32 t19 = v19 + t17;  // warm 1
                            f32 t20 = t18 - v12;  // warm 1
                            f32 t21 = t19 - v13;  // warm 1
                            f32 t22 = t18 - v16;  // warm 1
                            f32 t23 = t19 - v17;  // warm 1
                            f32 t24 = t21 * t23;  // warm 1
                            f32 t25 = __builtin_elementwise_fma(t20, t22, t24);  // warm 1
                            f32 m15;  // warm 1
                            if (!(t25 <= v4)) {  // warm 1
                                m15 = l0;  // warm 1
                            } else {
                                f32 v20 = self->mUnk50;  // warm 1
                                f32 t26 = __builtin_fabsf(v20);  // warm 1
                                f32 m2;  // warm 1
                                if (t26 < v4) {  // warm 1
                                    f32 v21 = self->mUnk64;  // warm 1
                                    m2 = v21;  // warm 1
                                } else {
                                    f32 v22 = self->mUnk60;  // warm 1
                                    f32 v23 = self->mUnk64;  // warm 1
                                    f32 t27 = 0.0f - v23;  // warm 1
                                    f32 v24 = self->mUnk68;  // warm 1
                                    f32 v25 = self->mUnk4C;  // warm 1
                                    f32 t28 = t18 - v22;  // warm 1
                                    f32 t29 = t19 - v24;  // warm 1
                                    f32 t30 = v20 * t27;  // warm 1
                                    f32 v26 = self->mUnk54;  // warm 1
                                    f32 t31 = __builtin_elementwise_fma(t28, v25, t30);  // warm 1
                                    f32 t32 = __builtin_elementwise_fma(t29, v26, t31);  // warm 1
                                    f32 t33 = t32 / v20;  // warm 1
                                    f32 t34 = 0.0f - t33;  // warm 1
                                    m2 = t34;  // warm 1
                                }
                                f32 t35 = t18 - v18;  // warm 1
                                f32 t36 = t19 - v19;  // warm 1
                                f32 t37 = t36 * t36;  // warm 1
                                f32 t38 = __builtin_elementwise_fma(t35, t35, t37);  // warm 1
                                f32 m8;  // warm 1
                                if (((!(t38 > v6)) ? (u32)a3 != 0x1u : 1) ? !(t38 < l0) : 1) {  // warm 1
                                    m8 = l0;  // warm 1
                                } else {
                                    u32 t39 = (u32)((u32)l2 - 0x1u);  // warm 1
                                    At<f32>(a4, 0x0) = t18;  // warm 1
                                    At<f32>(a4, 0x4) = m2;  // warm 1
                                    At<f32>(a4, 0x8) = t19;  // warm 1
                                    At<u32>(a5, 0x0) = t39;  // warm 1
                                    m8 = t38;  // warm 1
                                }
                                m15 = m8;  // warm 1
                            }
                            m28 = m15;  // warm 1
                        }
                        m42 = m28;  // warm 1
                    }
                    u32 t40 = (u32)((u32)l2 + 0x1u);  // warm 1
                    u32 t41 = (u32)(t0 + t40);  // warm 1
                    if (t41 != 0x1u) {  // warm 1
                        f32 nl0 = m42;  // warm 1
                        u64 nl1 = t2;  // warm 1
                        u64 nl2 = (u64)t40;  // warm 1
                        l0 = nl0;  // warm 1
                        l1 = nl1;  // warm 1
                        l2 = nl2;  // warm 1
                        continue;
                    } else {
                        m57 = m42;  // warm 1
                        break;
                    }
                }
                if (m57 < 3.4028234663852886e+38f) {  // warm 1
                    return 0x1;  // warm 1
                } else {
                    return 0x0;  // warm 1
                }
            }
        } else {
            if ((s32)v1 < (s32)0x3u) {  // warm 1
                return 0x0;  // warm 1
            } else {
                u64 v27 = At<u64>((void*)v0, 0x200);  // warm 1
                f32 v28 = At<f32>(G_71013BEEAC, 0);  // warm 1
                u32 t42 = (u32)(-v1);  // warm 1
                f32 v29 = At<f32>(G_71013BEA8C, 0);  // warm 1
                f32 v30 = At<f32>(G_71013BEE0C, 0);  // warm 1
                f32 m128;  // warm 1
                f32 l3 = 3.4028234663852886e+38f;  // warm 1
                u64 l4 = v27;  // warm 1
                u64 l5 = 0x1;  // warm 1
                for (;;) {  // warm 1
                    u64 v31 = self->mUnk20;  // warm 1
                    u32 t43 = (u32)(((u32)(t42 + (u32)l5) == 0) ? 0x0u : (u32)l5);  // warm 1
                    u64 m72;  // warm 1
                    if (v31 != 0) {  // warm 1
                        u32 v32 = At<u32>((void*)v31, 0x0);  // warm 1
                        u64 m71;  // warm 1
                        if (v32 == 0) {  // warm 1
                            u64 v33 = self->mUnk08;  // warm 1
                            m71 = v33;  // warm 1
                        } else {
                            u64 v34 = At<u64>((void*)v31, 0x200);  // warm 1
                            m71 = v34;  // warm 1
                        }
                        m72 = m71;  // warm 1
                    } else {
                        u64 v35 = self->mUnk08;  // warm 1
                        m72 = v35;  // warm 1
                    }
                    u64 t44 = (u64)(m72 + (u64)(u64)(u32)t43 * (u64)(u64)(u32)0x28u);  // warm 1
                    f32 v36 = At<f32>((void*)l4, 0x0);  // warm 1
                    f32 v37 = At<f32>((void*)l4, 0x8);  // warm 1
                    f32 v38 = At<f32>(a2, 0x0);  // warm 1
                    f32 v39 = At<f32>(a2, 0x4);  // warm 1
                    f32 v40 = At<f32>((void*)t44, 0x0);  // warm 1
                    f32 t45 = v40 - v36;  // warm 1
                    f32 v41 = At<f32>((void*)t44, 0x8);  // warm 1
                    f32 t46 = v41 - v37;  // warm 1
                    f32 t47 = -(t45 * v39);  // warm 1
                    f32 t48 = __builtin_elementwise_fma(t46, v38, t47);  // warm 1
                    f32 t49 = __builtin_fabsf(t48);  // warm 1
                    f32 m113;  // warm 1
                    if (t49 < v28) {  // warm 1
                        m113 = l3;  // warm 1
                    } else {
                        f32 t50 = -(t45);  // warm 1
                        f32 v42 = At<f32>(a1, 0x0);  // warm 1
                        f32 t51 = v37 * t50;  // warm 1
                        f32 v43 = At<f32>(a1, 0x8);  // warm 1
                        f32 t52 = __builtin_elementwise_fma(v36, t46, t51);  // warm 1
                        f32 t53 = v43 * t50;  // warm 1
                        f32 t54 = __builtin_elementwise_fma(t46, v42, t53);  // warm 1
                        f32 t55 = t54 - t52;  // warm 1
                        f32 t56 = -(t55);  // warm 1
                        f32 t57 = t56 / t48;  // warm 1
                        f32 m99;  // warm 1
                        if (!(t57 >= v29)) {  // warm 1
                            m99 = l3;  // warm 1
                        } else {
                            f32 t58 = v38 * t57;  // warm 1
                            f32 t59 = v39 * t57;  // warm 1
                            f32 t60 = v42 + t58;  // warm 1
                            f32 t61 = v43 + t59;  // warm 1
                            f32 t62 = t60 - v36;  // warm 1
                            f32 t63 = t61 - v37;  // warm 1
                            f32 t64 = t60 - v40;  // warm 1
                            f32 t65 = t61 - v41;  // warm 1
                            f32 t66 = t63 * t65;  // warm 1
                            f32 t67 = __builtin_elementwise_fma(t62, t64, t66);  // warm 1
                            f32 m86;  // warm 1
                            if (!(t67 <= v28)) {  // warm 1
                                m86 = l3;  // warm 1
                            } else {
                                f32 v44 = self->mUnk50;  // warm 1
                                f32 t68 = __builtin_fabsf(v44);  // warm 1
                                f32 m73;  // warm 1
                                if (t68 < v28) {  // warm 1
                                    f32 v45 = self->mUnk64;  // warm 1
                                    m73 = v45;  // warm 1
                                } else {
                                    f32 v46 = self->mUnk60;  // warm 1
                                    f32 v47 = self->mUnk64;  // warm 1
                                    f32 t69 = 0.0f - v47;  // warm 1
                                    f32 v48 = self->mUnk68;  // warm 1
                                    f32 v49 = self->mUnk4C;  // warm 1
                                    f32 t70 = t60 - v46;  // warm 1
                                    f32 t71 = t61 - v48;  // warm 1
                                    f32 t72 = v44 * t69;  // warm 1
                                    f32 v50 = self->mUnk54;  // warm 1
                                    f32 t73 = __builtin_elementwise_fma(t70, v49, t72);  // warm 1
                                    f32 t74 = __builtin_elementwise_fma(t71, v50, t73);  // warm 1
                                    f32 t75 = t74 / v44;  // warm 1
                                    f32 t76 = 0.0f - t75;  // warm 1
                                    m73 = t76;  // warm 1
                                }
                                f32 t77 = t60 - v42;  // warm 1
                                f32 t78 = t61 - v43;  // warm 1
                                f32 t79 = t78 * t78;  // warm 1
                                f32 t80 = __builtin_elementwise_fma(t77, t77, t79);  // warm 1
                                f32 m79;  // warm 1
                                if (((!(t80 > v30)) ? (u32)a3 != 0x1u : 1) ? !(t80 < l3) : 1) {  // warm 1
                                    m79 = l3;  // warm 1
                                } else {
                                    u32 t81 = (u32)((u32)l5 - 0x1u);  // warm 1
                                    At<f32>(a4, 0x0) = t60;  // warm 1
                                    At<f32>(a4, 0x4) = m73;  // warm 1
                                    At<f32>(a4, 0x8) = t61;  // warm 1
                                    At<u32>(a5, 0x0) = t81;  // warm 1
                                    m79 = t80;  // warm 1
                                }
                                m86 = m79;  // warm 1
                            }
                            m99 = m86;  // warm 1
                        }
                        m113 = m99;  // warm 1
                    }
                    u32 t82 = (u32)((u32)l5 + 0x1u);  // warm 1
                    u32 t83 = (u32)(t42 + t82);  // warm 1
                    if (t83 != 0x1u) {  // warm 1
                        f32 nl3 = m113;  // warm 1
                        u64 nl4 = t44;  // warm 1
                        u64 nl5 = (u64)t82;  // warm 1
                        l3 = nl3;  // warm 1
                        l4 = nl4;  // warm 1
                        l5 = nl5;  // warm 1
                        continue;
                    } else {
                        m128 = m113;  // warm 1
                        break;
                    }
                }
                if (m128 < 3.4028234663852886e+38f) {  // warm 1
                    return 0x1;  // warm 1
                } else {
                    return 0x0;  // warm 1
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
            u32 t84 = (u32)(-v51);
            f32 v54 = At<f32>(G_71013BEA8C, 0);
            f32 v55 = At<f32>(G_71013BEE0C, 0);
            f32 m199;
            f32 l6 = 3.4028234663852886e+38f;
            u64 l7 = v52;
            u64 l8 = 0x1;
            for (;;) {
                u64 v56 = self->mUnk20;
                u32 t85 = (u32)(((u32)(t84 + (u32)l8) == 0) ? 0x0u : (u32)l8);
                u64 m143;
                if (v56 != 0) {
                    u32 v57 = At<u32>((void*)v56, 0x0);
                    u64 m142;
                    if (v57 == 0) {
                        u64 v58 = self->mUnk08;
                        m142 = v58;
                    } else {
                        u64 v59 = At<u64>((void*)v56, 0x200);
                        m142 = v59;
                    }
                    m143 = m142;
                } else {
                    u64 v60 = self->mUnk08;
                    m143 = v60;
                }
                u64 t86 = (u64)(m143 + (u64)(u64)(u32)t85 * (u64)(u64)(u32)0x28u);
                f32 v61 = At<f32>((void*)l7, 0x0);
                f32 v62 = At<f32>((void*)l7, 0x8);
                f32 v63 = At<f32>(a2, 0x0);
                f32 v64 = At<f32>(a2, 0x4);
                f32 v65 = At<f32>((void*)t86, 0x0);
                f32 t87 = v65 - v61;
                f32 v66 = At<f32>((void*)t86, 0x8);
                f32 t88 = v66 - v62;
                f32 t89 = -(t87 * v64);
                f32 t90 = __builtin_elementwise_fma(t88, v63, t89);
                f32 t91 = __builtin_fabsf(t90);
                f32 m184;
                if (t91 < v53) {
                    m184 = l6;
                } else {
                    f32 t92 = -(t87);
                    f32 v67 = At<f32>(a1, 0x0);
                    f32 t93 = v62 * t92;
                    f32 v68 = At<f32>(a1, 0x8);
                    f32 t94 = __builtin_elementwise_fma(v61, t88, t93);
                    f32 t95 = v68 * t92;
                    f32 t96 = __builtin_elementwise_fma(t88, v67, t95);
                    f32 t97 = t96 - t94;
                    f32 t98 = -(t97);
                    f32 t99 = t98 / t90;
                    f32 m170;
                    if (!(t99 >= v54)) {
                        m170 = l6;
                    } else {
                        f32 t100 = v63 * t99;
                        [[gnu::nodebug]] f32 t101 = v64 * t99;
                        f32 t102 = v67 + t100;
                        f32 t103 = v68 + t101;
                        f32 t104 = t102 - v61;
                        f32 t105 = t103 - v62;
                        f32 t106 = t102 - v65;
                        f32 t107 = t103 - v66;
                        [[gnu::nodebug]] f32 t108 = t105 * t107;
                        f32 t109 = __builtin_elementwise_fma(t104, t106, t108);
                        f32 m157;
                        if (!(t109 <= v53)) {
                            m157 = l6;
                        } else {
                            f32 v69 = self->mUnk50;
                            f32 t110 = __builtin_fabsf(v69);
                            f32 m144;
                            if (t110 < v53) {
                                f32 v70 = self->mUnk64;  // warm 1
                                m144 = v70;  // warm 1
                            } else {
                                f32 v71 = self->mUnk60;
                                f32 v72 = self->mUnk64;
                                f32 t111 = 0.0f - v72;
                                f32 v73 = self->mUnk68;
                                f32 v74 = self->mUnk4C;
                                f32 t112 = t102 - v71;
                                f32 t113 = t103 - v73;
                                f32 t114 = v69 * t111;
                                f32 v75 = self->mUnk54;
                                f32 t115 = __builtin_elementwise_fma(t112, v74, t114);
                                f32 t116 = __builtin_elementwise_fma(t113, v75, t115);
                                f32 t117 = t116 / v69;
                                f32 t118 = 0.0f - t117;
                                m144 = t118;
                            }
                            f32 t119 = t102 - v67;
                            f32 t120 = t103 - v68;
                            [[gnu::nodebug]] f32 t121 = t120 * t120;
                            f32 t122 = __builtin_elementwise_fma(t119, t119, t121);
                            f32 m150;
                            if (((!(t122 > v55)) ? (u32)a3 != 0x1u : 1) ? !(t122 < l6) : 1) {
                                m150 = l6;
                            } else {
                                u32 t123 = (u32)((u32)l8 - 0x1u);
                                At<f32>(a4, 0x0) = t102;
                                At<f32>(a4, 0x4) = m144;
                                At<f32>(a4, 0x8) = t103;
                                At<u32>(a5, 0x0) = t123;
                                m150 = t122;
                            }
                            m157 = m150;
                        }
                        m170 = m157;
                    }
                    m184 = m170;
                }
                u32 t124 = (u32)((u32)l8 + 0x1u);
                u32 t125 = (u32)(t84 + t124);
                if (t125 != 0x1u) {
                    f32 nl6 = m184;
                    u64 nl7 = t86;
                    u64 nl8 = (u64)t124;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m199 = m184;
                    break;
                }
            }
            if (m199 < 3.4028234663852886e+38f) {
                return 0x1;  // warm 1
            } else {
                return 0x0;
            }
        }
    }
}
