// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj2B6A50 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
};

u32 Fn_71002B6A50(Obj2B6A50* self, u8* a1) __asm__("Fn_71002B6A50");

// 0x71002B6A50
u32 Fn_71002B6A50(Obj2B6A50* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    f32 v0 = self->mUnk0C;
    f32 v1 = self->mUnk10;
    f32 v2 = self->mUnk1C;
    f32 v3 = self->mUnk20;
    f32 v4 = self->mUnk00;
    f32 v5 = At<f32>(a1, 0x8);
    f32 v6 = At<f32>(a1, 0xC);
    f32 t0 = v6 - v0;
    f32 v7 = At<f32>(a1, 0x18);
    f32 v8 = At<f32>(a1, 0x1C);
    f32 t1 = v8 - v2;
    f32 v9 = self->mUnk2C;
    f32 v10 = self->mUnk30;
    f32 v11 = At<f32>(a1, 0x38);
    f32 v12 = At<f32>(a1, 0x28);
    f32 v13 = At<f32>(a1, 0x2C);
    f32 t2 = v13 - v9;
    f32 v14 = At<f32>(a1, 0x0);
    f32 v15 = At<f32>(a1, 0x4);
    f32 t3 = v1 * t1;
    f32 v16 = At<f32>(a1, 0x10);
    f32 v17 = At<f32>(a1, 0x14);
    f32 t4 = __builtin_elementwise_fma(t0, v4, t3);
    f32 v18 = At<f32>(a1, 0x20);
    f32 v19 = At<f32>(a1, 0x24);
    f32 t5 = __builtin_elementwise_fma(t2, v3, t4);
    f32 t6 = v1 * v16;
    f32 t7 = __builtin_elementwise_fma(v4, v14, t6);
    f32 t8 = __builtin_elementwise_fma(v3, v18, t7);
    f32 t9 = v1 * v17;
    f32 t10 = __builtin_elementwise_fma(v4, v15, t9);
    f32 t11 = __builtin_elementwise_fma(v3, v19, t10);
    f32 t12 = v1 * v7;
    f32 t13 = __builtin_elementwise_fma(v4, v5, t12);
    f32 t14 = __builtin_fabsf(t5);
    f32 v20 = At<f32>(a1, 0x30);
    f32 v21 = At<f32>(a1, 0x34);
    f32 t15 = __builtin_elementwise_fma(v3, v12, t13);
    f32 t16 = __builtin_fabsf(t8);
    f32 t17 = __builtin_fabsf(t11);
    f32 t18 = t17 * v21;
    f32 t19 = __builtin_elementwise_fma(v20, t16, t18);
    f32 t20 = __builtin_fabsf(t15);
    f32 t21 = __builtin_elementwise_fma(v11, t20, t19);
    f32 t22 = v10 + t21;
    f32 t23 = t22 + 1.1920928955078125e-07f;
    u32 m182;
    f32 m163;
    f32 m170;
    if (t14 > t23) {
        m182 = 0x0;  // cold
        m163 = v10;  // cold
        m170 = v20;  // cold
    } else {
        f32 v22 = self->mUnk04;
        At<f32>(frame, 0x8) = t15;
        At<f32>(frame, 0xC) = t11;
        f32 v23 = self->mUnk14;
        f32 t24 = v23 * v16;
        f32 v24 = self->mUnk24;
        f32 t25 = __builtin_elementwise_fma(v22, v14, t24);
        f32 t26 = v23 * v17;
        f32 t27 = __builtin_elementwise_fma(v22, v15, t26);
        f32 t28 = v23 * v7;
        f32 t29 = __builtin_elementwise_fma(v22, v5, t28);
        f32 t30 = v23 * t1;
        f32 t31 = __builtin_elementwise_fma(t0, v22, t30);
        f32 v25 = self->mUnk34;
        f32 t32 = __builtin_elementwise_fma(v24, v18, t25);
        f32 t33 = __builtin_elementwise_fma(v24, v19, t27);
        f32 t34 = __builtin_elementwise_fma(v24, v12, t29);
        f32 t35 = __builtin_elementwise_fma(t2, v24, t31);
        f32 t36 = __builtin_fabsf(t32);
        f32 t37 = __builtin_fabsf(t33);
        f32 t38 = t37 * v21;
        f32 t39 = __builtin_elementwise_fma(v20, t36, t38);
        f32 t40 = __builtin_fabsf(t34);
        f32 t41 = __builtin_fabsf(t35);
        f32 t42 = __builtin_elementwise_fma(v11, t40, t39);
        f32 t43 = t42 + v25;
        f32 t44 = t43 + 1.1920928955078125e-07f;
        u32 m162;
        f32 m143;
        f32 m151;
        if (t41 > t44) {
            m162 = 0x0;  // cold
            m143 = v10;  // cold
            m151 = v20;  // cold
        } else {
            f32 v26 = self->mUnk08;
            f32 v27 = self->mUnk18;
            f32 t45 = v27 * t1;
            f32 v28 = self->mUnk28;
            f32 t46 = __builtin_elementwise_fma(t0, v26, t45);
            f32 t47 = v27 * v16;
            f32 t48 = __builtin_elementwise_fma(t2, v28, t46);
            f32 t49 = __builtin_elementwise_fma(v26, v14, t47);
            f32 t50 = v27 * v17;
            f32 t51 = __builtin_elementwise_fma(v26, v15, t50);
            f32 t52 = v27 * v7;
            f32 t53 = __builtin_elementwise_fma(v26, v5, t52);
            f32 t54 = __builtin_elementwise_fma(v28, v18, t49);
            f32 t55 = __builtin_elementwise_fma(v28, v19, t51);
            f32 t56 = __builtin_elementwise_fma(v28, v12, t53);
            f32 v29 = self->mUnk38;
            f32 t57 = __builtin_fabsf(t48);
            f32 t58 = __builtin_fabsf(t54);
            f32 t59 = __builtin_fabsf(t55);
            f32 t60 = __builtin_fabsf(t56);
            f32 t61 = t59 * v21;
            f32 t62 = __builtin_elementwise_fma(v20, t58, t61);
            f32 t63 = __builtin_elementwise_fma(v11, t60, t62);
            f32 t64 = t63 + v29;
            f32 t65 = t64 + 1.1920928955078125e-07f;
            u32 m142;
            f32 m127;
            f32 m135;
            if (t57 > t65) {
                m142 = 0x0;  // cold
                m127 = v10;  // cold
                m135 = v20;  // cold
            } else {
                f32 t66 = t36 * v25;
                f32 t67 = __builtin_elementwise_fma(v10, t16, t66);
                f32 t68 = t35 * t32;
                f32 t69 = __builtin_elementwise_fma(t5, t8, t68);
                f32 t70 = __builtin_elementwise_fma(v29, t58, t67);
                f32 t71 = __builtin_elementwise_fma(t48, t54, t69);
                f32 t72 = v20 + t70;
                f32 t73 = __builtin_fabsf(t71);
                f32 t74 = t72 + 1.1920928955078125e-07f;
                u32 m126;
                f32 m111;
                f32 m119;
                if (t73 > t74) {
                    m126 = 0x0;  // cold
                    m111 = v10;  // cold
                    m119 = v20;  // cold
                } else {
                    f32 t75 = t37 * v25;
                    f32 t76 = __builtin_elementwise_fma(v10, t17, t75);
                    f32 v30 = At<f32>(frame, 0xC);
                    f32 t77 = t35 * t33;
                    f32 t78 = __builtin_elementwise_fma(v29, t59, t76);
                    f32 t79 = __builtin_elementwise_fma(t5, v30, t77);
                    f32 t80 = __builtin_elementwise_fma(t48, t55, t79);
                    f32 t81 = v21 + t78;
                    f32 t82 = t81 + 1.1920928955078125e-07f;
                    f32 t83 = __builtin_fabsf(t80);
                    u32 m110;
                    f32 m96;
                    f32 m103;
                    if (t83 > t82) {
                        m110 = 0x0;  // cold
                        m96 = v10;  // cold
                        m103 = v20;  // cold
                    } else {
                        f32 t84 = t40 * v25;
                        f32 t85 = __builtin_elementwise_fma(v10, t20, t84);
                        f32 v31 = At<f32>(frame, 0x8);
                        f32 t86 = t35 * t34;
                        f32 t87 = __builtin_elementwise_fma(v29, t60, t85);
                        f32 t88 = __builtin_elementwise_fma(t5, v31, t86);
                        f32 t89 = __builtin_elementwise_fma(t48, t56, t88);
                        f32 t90 = v11 + t87;
                        f32 t91 = t90 + 1.1920928955078125e-07f;
                        f32 t92 = __builtin_fabsf(t89);
                        u32 m95;
                        f32 m82;
                        f32 m88;
                        if (t92 > t91) {
                            m95 = 0x0;  // cold
                            m82 = v10;  // cold
                            m88 = v20;  // cold
                        } else {
                            f32 t93 = t36 * v29;
                            f32 t94 = __builtin_elementwise_fma(v25, t58, t93);
                            f32 t95 = t17 * v11;
                            f32 t96 = __builtin_elementwise_fma(v21, t20, t95);
                            f32 t97 = -(t35 * t54);
                            f32 t98 = __builtin_elementwise_fma(t48, t32, t97);
                            f32 t99 = t96 + t94;
                            f32 t100 = __builtin_fabsf(t98);
                            f32 t101 = t99 + 1.1920928955078125e-07f;
                            u32 m81;
                            f32 m67;
                            f32 m74;
                            if (t100 > t101) {
                                m81 = 0x0;  // cold
                                m67 = v10;  // cold
                                m74 = v20;  // cold
                            } else {
                                f32 t102 = t37 * v29;
                                f32 t103 = __builtin_elementwise_fma(v25, t59, t102);
                                f32 t104 = t16 * v11;
                                f32 t105 = __builtin_elementwise_fma(v20, t20, t104);
                                f32 t106 = -(t35);
                                f32 t107 = t55 * t106;
                                f32 t108 = __builtin_elementwise_fma(t48, t33, t107);
                                f32 t109 = t105 + t103;
                                f32 t110 = __builtin_fabsf(t108);
                                f32 t111 = t109 + 1.1920928955078125e-07f;
                                u32 m66;
                                f32 m52;
                                f32 m59;
                                if (t110 > t111) {
                                    m66 = 0x0;  // cold
                                    m52 = v10;  // cold
                                    m59 = v20;  // cold
                                } else {
                                    f32 t112 = t40 * v29;
                                    f32 t113 = __builtin_elementwise_fma(v25, t60, t112);
                                    f32 t114 = t16 * v21;
                                    f32 t115 = __builtin_elementwise_fma(v20, t17, t114);
                                    f32 t116 = t56 * t106;
                                    f32 t117 = __builtin_elementwise_fma(t48, t34, t116);
                                    f32 t118 = t115 + t113;
                                    f32 t119 = __builtin_fabsf(t117);
                                    f32 t120 = t118 + 1.1920928955078125e-07f;
                                    u32 m51;
                                    f32 m39;
                                    f32 m44;
                                    if (t119 > t120) {
                                        m51 = 0x0;  // cold
                                        m39 = v10;  // cold
                                        m44 = v20;  // cold
                                    } else {
                                        f32 t121 = t16 * v29;
                                        f32 t122 = __builtin_elementwise_fma(v10, t58, t121);
                                        f32 t123 = t37 * v11;
                                        f32 t124 = __builtin_elementwise_fma(v21, t40, t123);
                                        f32 t125 = -(t48 * t8);
                                        f32 t126 = __builtin_elementwise_fma(t5, t54, t125);
                                        f32 t127 = t124 + t122;
                                        f32 t128 = __builtin_fabsf(t126);
                                        f32 t129 = t127 + 1.1920928955078125e-07f;
                                        u32 m38;
                                        f32 m27;
                                        f32 m31;
                                        if (t128 > t129) {
                                            m38 = 0x0;  // cold
                                            m27 = v10;  // cold
                                            m31 = v20;  // cold
                                        } else {
                                            f32 t130 = t17 * v29;
                                            f32 t131 = __builtin_elementwise_fma(v10, t59, t130);
                                            f32 t132 = t36 * v11;
                                            f32 t133 = __builtin_elementwise_fma(v20, t40, t132);
                                            f32 t134 = -(t48);
                                            f32 t135 = v30 * t134;
                                            f32 t136 = __builtin_elementwise_fma(t5, t55, t135);
                                            f32 t137 = t133 + t131;
                                            f32 t138 = __builtin_fabsf(t136);
                                            f32 t139 = t137 + 1.1920928955078125e-07f;
                                            u32 m26;
                                            f32 m17;
                                            f32 m21;
                                            if (t138 > t139) {
                                                m26 = 0x0;  // cold
                                                m17 = v10;  // cold
                                                m21 = v20;  // cold
                                            } else {
                                                f32 t140 = t20 * v29;
                                                f32 t141 = __builtin_elementwise_fma(v10, t60, t140);
                                                f32 t142 = t36 * v21;
                                                f32 t143 = __builtin_elementwise_fma(v20, t37, t142);
                                                [[gnu::nodebug]] f32 t144 = v31 * t134;
                                                f32 t145 = __builtin_elementwise_fma(t5, t56, t144);
                                                f32 t146 = t143 + t141;
                                                f32 t147 = __builtin_fabsf(t145);
                                                f32 t148 = t146 + 1.1920928955078125e-07f;
                                                u32 m16;
                                                f32 m9;
                                                f32 m12;
                                                if (t147 > t148) {
                                                    m16 = 0x0;  // cold
                                                    m9 = v10;  // cold
                                                    m12 = v20;  // cold
                                                } else {
                                                    f32 t149 = t16 * v25;
                                                    f32 t150 = __builtin_elementwise_fma(v10, t36, t149);
                                                    f32 t151 = t59 * v11;
                                                    f32 t152 = __builtin_elementwise_fma(v21, t60, t151);
                                                    f32 t153 = -(t5 * t32);
                                                    f32 t154 = __builtin_elementwise_fma(t35, t8, t153);
                                                    f32 t155 = t152 + t150;
                                                    f32 t156 = __builtin_fabsf(t154);
                                                    f32 t157 = t155 + 1.1920928955078125e-07f;
                                                    u32 m8;
                                                    f32 m3;
                                                    f32 m5;
                                                    if (t156 > t157) {
                                                        m8 = 0x0;  // cold
                                                        m3 = v10;  // cold
                                                        m5 = v20;  // cold
                                                    } else {
                                                        f32 t158 = t17 * v25;
                                                        f32 t159 = __builtin_elementwise_fma(v10, t37, t158);
                                                        [[gnu::nodebug]] f32 t160 = t58 * v11;
                                                        [[gnu::nodebug]] f32 t161 = __builtin_elementwise_fma(v20, t60, t160);
                                                        f32 t162 = -(t5);
                                                        f32 t163 = t33 * t162;
                                                        f32 t164 = __builtin_elementwise_fma(t35, v30, t163);
                                                        f32 t165 = t161 + t159;
                                                        f32 t166 = __builtin_fabsf(t164);
                                                        f32 t167 = t165 + 1.1920928955078125e-07f;
                                                        u32 m2;
                                                        f32 m0;
                                                        f32 m1;
                                                        if (t166 > t167) {
                                                            m2 = 0x0;  // cold
                                                            m0 = v10;  // cold
                                                            m1 = v20;  // cold
                                                        } else {
                                                            f32 t168 = t20 * v25;
                                                            f32 t169 = __builtin_elementwise_fma(v10, t40, t168);
                                                            f32 t170 = t58 * v21;
                                                            f32 t171 = __builtin_elementwise_fma(v20, t59, t170);
                                                            f32 t172 = t34 * t162;
                                                            f32 t173 = __builtin_elementwise_fma(t35, v31, t172);
                                                            f32 t174 = t171 + t169;
                                                            f32 t175 = __builtin_fabsf(t173);
                                                            f32 t176 = t174 + 1.1920928955078125e-07f;
                                                            u32 t177 = (u32)((!(t175 > t176)) ? 1 : 0);
                                                            m2 = t177;
                                                            m0 = t176;
                                                            m1 = t175;
                                                        }
                                                        m8 = m2;
                                                        m3 = m0;
                                                        m5 = m1;
                                                    }
                                                    m16 = m8;
                                                    m9 = m3;
                                                    m12 = m5;
                                                }
                                                m26 = m16;
                                                m17 = m9;
                                                m21 = m12;
                                            }
                                            m38 = m26;
                                            m27 = m17;
                                            m31 = m21;
                                        }
                                        m51 = m38;
                                        m39 = m27;
                                        m44 = m31;
                                    }
                                    m66 = m51;
                                    m52 = m39;
                                    m59 = m44;
                                }
                                m81 = m66;
                                m67 = m52;
                                m74 = m59;
                            }
                            m95 = m81;
                            m82 = m67;
                            m88 = m74;
                        }
                        m110 = m95;
                        m96 = m82;
                        m103 = m88;
                    }
                    m126 = m110;
                    m111 = m96;
                    m119 = m103;
                }
                m142 = m126;
                m127 = m111;
                m135 = m119;
            }
            m162 = m142;
            m143 = m127;
            m151 = m135;
        }
        m182 = m162;
        m163 = m143;
        m170 = m151;
    }
    return m182;
}
