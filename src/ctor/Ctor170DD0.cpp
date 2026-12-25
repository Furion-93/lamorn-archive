// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj170DD0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

f32 Fn_7100170DD0(Obj170DD0* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5) __asm__("Fn_7100170DD0");

// 0x7100170DD0
f32 Fn_7100170DD0(Obj170DD0* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5) {
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = self->mUnk00;
    f32 v3 = self->mUnk04;
    f32 t0 = v1 - v3;
    f32 v4 = self->mUnk08;
    f32 t1 = v0 - v2;
    f32 v5 = At<f32>(a1, 0x8);
    f32 t2 = v5 - v4;
    f32 v6 = At<f32>(a2, 0x0);
    f32 v7 = At<f32>(a2, 0x4);
    f32 t3 = v7 - v1;
    f32 v8 = At<f32>(a2, 0x8);
    f32 t4 = v6 - v0;
    f32 t5 = v8 - v5;
    f32 v9 = At<f32>(a3, 0x0);
    f32 v10 = At<f32>(a3, 0x4);
    f32 t6 = v10 - v1;
    f32 v11 = At<f32>(a3, 0x8);
    f32 t7 = v9 - v0;
    f32 t8 = v11 - v5;
    f32 t9 = t3 * t3;
    f32 t10 = __builtin_elementwise_fma(t4, t4, t9);
    f32 t11 = t6 * t6;
    f32 t12 = t3 * t6;
    f32 t13 = __builtin_elementwise_fma(t7, t7, t11);
    f32 t14 = __builtin_elementwise_fma(t4, t7, t12);
    f32 t15 = __builtin_elementwise_fma(t5, t5, t10);
    f32 t16 = __builtin_elementwise_fma(t8, t8, t13);
    f32 t17 = __builtin_elementwise_fma(t5, t8, t14);
    f32 t18 = t0 * t3;
    f32 t19 = __builtin_elementwise_fma(t1, t4, t18);
    f32 t20 = t0 * t6;
    f32 t21 = __builtin_elementwise_fma(t1, t7, t20);
    f32 t22 = t0 * t0;
    f32 t23 = __builtin_elementwise_fma(t1, t1, t22);
    f32 t24 = __builtin_elementwise_fma(t2, t5, t19);
    f32 t25 = __builtin_elementwise_fma(t2, t8, t21);
    f32 t26 = __builtin_elementwise_fma(t2, t2, t23);
    f32 t27 = -(t17 * t17);
    f32 t28 = __builtin_elementwise_fma(t15, t16, t27);
    f32 t29 = -(t16 * t24);
    f32 t30 = __builtin_elementwise_fma(t17, t25, t29);
    f32 t31 = __builtin_fabsf(t28);
    f32 t32 = -(t15 * t25);
    f32 t33 = __builtin_elementwise_fma(t17, t24, t32);
    f32 t34 = t30 + t33;
    f32 m56;
    f32 m51;
    f32 m50;
    f32 m59;
    if (!(t34 <= t31)) {
        f32 m17;
        f32 m13;
        f32 m12;
        f32 m20;
        if (t30 < 0.0f) {
            f32 t35 = -(t25);
            f32 t36 = t16 + t25;
            f32 t37 = t24 + t17;
            f32 t38 = __builtin_elementwise_fma(t25, 2.0f, t16);
            f32 t39 = __builtin_elementwise_fma(t17, -2.0f, t15);
            f32 t40 = t26 + t38;
            f32 t41 = t35 / t16;
            f32 t42 = t16 + t39;
            f32 t43 = __builtin_elementwise_fma(t25, t41, t26);
            f32 t44 = (t25 >= 0.0f) ? 0.0f : t41;
            f32 t45 = (t25 >= 0.0f) ? t26 : t43;
            f32 t46 = (!(t36 <= 0.0f)) ? t45 : t40;
            f32 t47 = t36 - t37;
            f32 t48 = (!(t36 <= 0.0f)) ? t44 : 1.0f;
            f32 t49 = t47 / t42;
            f32 t50 = 1.0f - t49;
            f32 t51 = t17 * t50;
            f32 t52 = __builtin_elementwise_fma(t15, t49, t51);
            f32 t53 = t16 * t50;
            f32 t54 = __builtin_elementwise_fma(t17, t49, t53);
            f32 t55 = __builtin_elementwise_fma(t24, 2.0f, t52);
            f32 t56 = __builtin_elementwise_fma(t25, 2.0f, t54);
            f32 t57 = __builtin_elementwise_fma(t24, 2.0f, t15);
            f32 t58 = (!(t47 >= t42)) ? t50 : 0.0f;
            f32 t59 = t50 * t56;
            f32 t60 = __builtin_elementwise_fma(t49, t55, t59);
            f32 t61 = t26 + t60;
            f32 t62 = t26 + t57;
            f32 t63 = (!(t47 >= t42)) ? t61 : t62;
            f32 t64 = (!(t47 >= t42)) ? t49 : 1.0f;
            f32 t65 = (!(t36 > t37)) ? t48 : t58;
            f32 t66 = (!(t36 > t37)) ? t46 : t63;
            f32 t67 = (!(t36 > t37)) ? 0.0f : t64;
            m17 = t65;
            m13 = t67;
            m12 = t66;
            m20 = t64;
        } else {
            f32 m5;
            f32 m1;
            f32 m0;
            f32 m8;
            if (t33 < 0.0f) {
                f32 t68 = -(t24);
                f32 t69 = t15 + t24;
                f32 t70 = t17 + t25;
                f32 t71 = __builtin_elementwise_fma(t24, 2.0f, t15);
                f32 t72 = __builtin_elementwise_fma(t17, -2.0f, t15);
                f32 t73 = t26 + t71;
                f32 t74 = t68 / t15;
                f32 t75 = t16 + t72;
                f32 t76 = __builtin_elementwise_fma(t24, t74, t26);
                f32 t78 = (t24 >= 0.0f) ? t26 : t76;
                f32 t79 = (!(t69 <= 0.0f)) ? t78 : t73;
                f32 t80 = t69 - t70;
                f32 t81 = 1.0f;
                if ((!(t69 <= 0.0f)))  // cold
                    t81 = (f32)((t24 >= 0.0f) ? 0.0f : t74);  // cold
                f32 t82 = t80 / t75;
                f32 t83 = 1.0f - t82;
                f32 t84 = t17 * t82;
                f32 t85 = __builtin_elementwise_fma(t15, t83, t84);
                f32 t86 = __builtin_elementwise_fma(t24, 2.0f, t85);
                f32 t87 = t16 * t82;
                f32 t88 = __builtin_elementwise_fma(t17, t83, t87);
                f32 t89 = __builtin_elementwise_fma(t25, 2.0f, t88);
                f32 t90 = t82 * t89;
                f32 t91 = __builtin_elementwise_fma(t83, t86, t90);
                f32 t92 = __builtin_elementwise_fma(t25, 2.0f, t16);
                f32 t93 = t26 + t91;
                f32 t94 = t26 + t92;
                f32 t95 = (!(t80 >= t75)) ? t82 : 1.0f;
                f32 t96 = (!(t80 >= t75)) ? t93 : t94;
                f32 t97 = (!(t80 >= t75)) ? t83 : 0.0f;
                f32 t98 = (!(t69 > t70)) ? 0.0f : t95;
                f32 t99 = (!(t69 > t70)) ? t79 : t96;
                f32 t100 = (!(t69 > t70)) ? t81 : t97;
                m5 = t98;
                m1 = t100;
                m0 = t99;
                m8 = t25;
            } else {
                f32 t101 = t16 + t25;
                f32 t102 = __builtin_elementwise_fma(t17, -2.0f, t15);
                f32 t103 = t101 - t17;
                f32 t104 = t103 - t24;
                f32 t105 = t16 + t102;
                f32 t106 = t104 / t105;
                f32 t107 = 1.0f - t106;
                f32 t108 = t17 * t107;
                f32 t109 = __builtin_elementwise_fma(t15, t106, t108);
                f32 t110 = t16 * t107;
                f32 t111 = __builtin_elementwise_fma(t17, t106, t110);
                f32 t112 = __builtin_elementwise_fma(t24, 2.0f, t15);
                f32 t113 = __builtin_elementwise_fma(t24, 2.0f, t109);
                f32 t114 = __builtin_elementwise_fma(t25, 2.0f, t111);
                f32 t115 = __builtin_elementwise_fma(t25, 2.0f, t16);
                f32 t116 = t26 + t112;
                f32 t117 = t107 * t114;
                f32 t118 = __builtin_elementwise_fma(t106, t113, t117);
                f32 t119 = (!(t104 >= t105)) ? t107 : 0.0f;
                f32 t120 = t26 + t118;
                f32 t121 = t26 + t115;
                f32 t122 = (!(t104 >= t105)) ? t120 : t116;
                f32 t123 = (!(t104 >= t105)) ? t106 : 1.0f;
                f32 t124 = (!(t104 <= 0.0f)) ? t119 : 1.0f;
                f32 t125 = (!(t104 <= 0.0f)) ? t122 : t121;
                f32 t126 = (!(t104 <= 0.0f)) ? t123 : 0.0f;
                m5 = t124;
                m1 = t126;
                m0 = t125;
                m8 = t115;
            }
            m17 = m5;
            m13 = m1;
            m12 = m0;
            m20 = m8;
        }
        m56 = m17;
        m51 = m13;
        m50 = m12;
        m59 = m20;
    } else {
        f32 m42;
        f32 m37;
        f32 m36;
        f32 m45;
        if (!(t30 < 0.0f)) {
            f32 t127 = __builtin_elementwise_fma(t24, 2.0f, t15);
            f32 t128 = 1.0f / t31;
            f32 t129 = t30 * t128;
            f32 t130 = t33 * t128;
            f32 t131 = t17 * t130;
            f32 t132 = t16 * t130;
            f32 t133 = __builtin_elementwise_fma(t17, t129, t132);
            f32 t134 = -(t24);
            f32 t135 = __builtin_elementwise_fma(t15, t129, t131);
            f32 t136 = t134 / t15;
            f32 t137 = t26 + t127;
            f32 t138 = __builtin_elementwise_fma(t24, 2.0f, t135);
            f32 t139 = __builtin_elementwise_fma(t25, 2.0f, t133);
            f32 t140 = t130 * t139;
            f32 t141 = __builtin_elementwise_fma(t129, t138, t140);
            f32 t142 = __builtin_elementwise_fma(t24, t136, t26);
            f32 t143 = (!(t15 <= t134)) ? t136 : 1.0f;
            f32 t144 = t26 + t141;
            f32 t145 = (!(t15 <= t134)) ? t142 : t137;
            f32 t146 = (t24 >= 0.0f) ? t26 : t145;
            f32 t147 = (t24 >= 0.0f) ? 0.0f : t143;
            f32 t148 = (!(t33 < 0.0f)) ? t130 : 0.0f;
            f32 t149 = (!(t33 < 0.0f)) ? t144 : t146;
            f32 t150 = (!(t33 < 0.0f)) ? t129 : t147;
            m42 = t148;
            m37 = t150;
            m36 = t149;
            m45 = t144;
        } else {
            f32 m30;
            f32 m26;
            f32 m25;
            f32 m31;
            if (t33 < 0.0f) {
                f32 t151 = -(t25);
                f32 t152 = t151 / t16;
                f32 t153 = __builtin_elementwise_fma(t25, 2.0f, t16);
                f32 t154 = __builtin_elementwise_fma(t24, 2.0f, t15);
                f32 t155 = t26 + t153;
                f32 t156 = __builtin_elementwise_fma(t25, t152, t26);
                f32 t157 = (!(t16 <= t151)) ? t152 : 1.0f;
                f32 t158 = (!(t16 <= t151)) ? t156 : t155;
                f32 t159 = (t25 >= 0.0f) ? 0.0f : t157;
                f32 t160 = -(t24);
                f32 t161 = (t25 >= 0.0f) ? t26 : t158;
                f32 t162 = t160 / t15;
                f32 t163 = __builtin_elementwise_fma(t24, t162, t26);
                f32 t164 = t26 + t154;
                f32 t165 = (!(t15 <= t160)) ? t162 : 1.0f;
                f32 t166 = (!(t15 <= t160)) ? t163 : t164;
                f32 t167 = (!(t24 < 0.0f)) ? t159 : 0.0f;
                f32 t168 = (!(t24 < 0.0f)) ? t161 : t166;
                f32 t169 = (!(t24 < 0.0f)) ? 0.0f : t165;
                m30 = t167;
                m26 = t169;
                m25 = t168;
                m31 = t159;
            } else {
                f32 t170 = -(t25);
                f32 t171 = t170 / t16;
                f32 t172 = __builtin_elementwise_fma(t25, 2.0f, t16);
                f32 t173 = t26 + t172;
                f32 t174 = __builtin_elementwise_fma(t25, t171, t26);
                f32 t175 = (!(t16 <= t170)) ? t171 : 1.0f;
                f32 t176 = (!(t16 <= t170)) ? t174 : t173;
                f32 t177 = (t25 >= 0.0f) ? 0.0f : t175;
                f32 t178 = (t25 >= 0.0f) ? t26 : t176;
                m30 = t177;
                m26 = 0.0f;
                m25 = t178;
                m31 = t25;
            }
            m42 = m30;
            m37 = m26;
            m36 = m25;
            m45 = m31;
        }
        m56 = m42;
        m51 = m37;
        m50 = m36;
        m59 = m45;
    }
    if ((u64)a4 != 0) {
        At<f32>(a4, 0x0) = m56;
    }
    if ((u64)a5 != 0) {
        At<f32>(a5, 0x0) = m51;
    }
    f32 t179 = 0.0f - m50;
    f32 t180 = (t179 >= 0.0f) ? 0.0f : m50;
    return t180;
}
