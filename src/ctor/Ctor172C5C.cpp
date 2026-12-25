// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

struct Obj172C5C {
    u8 mPad0[0x220];
    f32 mUnk220;  // 0x220
    f32 mUnk224;  // 0x224
    f32 mUnk228;  // 0x228
    u8 mPad22C[0x14];
    u8 mUnk240;  // 0x240
    u8 mPad241[0x13];
    f32 mUnk254;  // 0x254
    f32 mUnk258;  // 0x258
    f32 mUnk25C;  // 0x25C
    f32 mUnk260;  // 0x260
    u8 mPad264[0x10];
    u32 mUnk274;  // 0x274
    u8 mPad278[0x7C];
    u32 mUnk2F4;  // 0x2F4
};

bool Init172C5C(Obj172C5C* self, u8* a1, u8* a2);

// 0x7100172C5C
bool Init172C5C(Obj172C5C* self, u8* a1, u8* a2) {
    u32 v0 = self->mUnk2F4;
    if (((v0 >> 31) & 1) == 0) {
        return 0x0;
    } else {
        self->mUnk2F4 = 0x0;
        u32 v1 = (u32)self->mUnk240;
        At<u32>(self, 0x250) = 0x0;
        u64 v2 = At<u64>(a1, 0x24);
        u64 v3 = At<u64>(a1, 0x2C);
        u64 v4 = At<u64>(a1, 0x34);
        u64 v5 = At<u64>(a1, 0x3C);
        u64 v6 = At<u64>(a1, 0x44);
        u64 v7 = At<u64>(a1, 0x4C);
        f32 v8 = At<f32>(a1, 0x54);
        f32 v9 = At<f32>(a1, 0x58);
        u64 v10 = At<u64>(a2, 0x0);
        u64 v11 = At<u64>(a2, 0x8);
        u64 v12 = At<u64>(a2, 0x10);
        u64 v13 = At<u64>(a2, 0x18);
        v4f t0 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 0);
        v4f t1 = vfmaq_laneq_f32(t0, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 1);
        v4f t2 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 3);
        v4f t3 = vsetq_lane_f32(vgetq_lane_f32(t2, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t4 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 3);
        v4f t5 = vfmaq_laneq_f32(t1, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 2);
        v4f t6 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0);
        v4f t7 = vfmaq_laneq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 1);
        v4f t8 = vsetq_lane_f32(vgetq_lane_f32(t4, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t9 = vfmaq_laneq_f32(t7, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 2);
        v4f t10 = vaddq_f32(t3, t5);
        u64 v14 = At<u64>(a2, 0x20);
        u64 v15 = At<u64>(a2, 0x28);
        v4f t11 = vaddq_f32(t8, t9);
        v4f t12 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 3);
        v4f t13 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 0);
        v4f t14 = vfmaq_laneq_f32(t13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 1);
        f32 t15 = vgetq_lane_f32(t10, 3);
        f32 v16 = self->mUnk220;
        v4f t16 = vsetq_lane_f32(vgetq_lane_f32(t12, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t17 = vfmaq_laneq_f32(t14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 2);
        f32 t18 = vgetq_lane_f32(t11, 3);
        f32 v17 = At<f32>(a1, 0x5C);
        f32 t19 = v16 - t15;
        f32 v18 = self->mUnk224;
        f32 t20 = v18 - t18;
        f32 v19 = self->mUnk228;
        v4f t21 = vaddq_f32(t16, t17);
        f32 t22 = t20 * vgetq_lane_f32(t11, 0);
        f32 t23 = vgetq_lane_f32(t21, 3);
        f32 t24 = __builtin_elementwise_fma(t19, vgetq_lane_f32(t10, 0), t22);
        f32 t25 = v19 - t23;
        f32 t26 = __builtin_elementwise_fma(t25, vgetq_lane_f32(t21, 0), t24);
        f32 t27 = __builtin_fabsf(t26);
        f32 t28 = t27 - v8;
        f32 m47;
        f32 m39;
        f32 m46;
        f32 m42;
        f32 m48;
        f32 m45;
        f32 m43;
        if (((v1 >> 0) & 1) == 0) {
            f32 t29 = -(vgetq_lane_f32(t10, 0));
            f32 t30 = -(vgetq_lane_f32(t11, 0));
            f32 t31 = -(vgetq_lane_f32(t21, 0));
            f32 t32 = (t26 > 0.0f) ? vgetq_lane_f32(t11, 0) : t30;
            f32 t33 = (t26 > 0.0f) ? vgetq_lane_f32(t10, 0) : t29;
            f32 t34 = (t26 > 0.0f) ? vgetq_lane_f32(t21, 0) : t31;
            f32 t35 = v8 * t33;
            f32 t36 = v8 * t32;
            f32 t37 = v8 * t34;
            f32 t38 = (!(t28 > 0.0f)) ? 0.0f : t34;
            f32 t39 = t20 * vgetq_lane_f32(t11, 1);
            f32 t40 = __builtin_elementwise_fma(t19, vgetq_lane_f32(t10, 1), t39);
            f32 t41 = (!(t28 > 0.0f)) ? 0.0f : t33;
            f32 t42 = (!(t28 > 0.0f)) ? 1.0f : t32;
            f32 t43 = vgetq_lane_f32(t10, 1);
            f32 t44 = t20 * vgetq_lane_f32(t11, 2);
            f32 t45 = vgetq_lane_f32(t21, 1);
            f32 t46 = __builtin_elementwise_fma(t19, vgetq_lane_f32(t10, 2), t44);
            f32 t47 = __builtin_elementwise_fma(t25, vgetq_lane_f32(t21, 1), t40);
            f32 t48 = __builtin_elementwise_fma(t25, vgetq_lane_f32(t21, 2), t46);
            f32 t49 = t15 + t35;
            f32 t50 = t18 + t36;
            f32 t51 = t23 + t37;
            f32 t52 = -(t43);
            f32 t53 = -(t45);
            f32 t54 = (!(t28 > 0.0f)) ? 0.0f : t49;
            f32 t55 = (!(t28 > 0.0f)) ? 0.0f : t50;
            f32 t56 = (!(t28 > 0.0f)) ? 0.0f : t51;
            f32 t57 = vgetq_lane_f32(t11, 1);
            f32 t58 = __builtin_fabsf(t47);
            f32 t59 = __builtin_fabsf(t48);
            f32 t60 = (t47 > 0.0f) ? t43 : t52;
            f32 t61 = (t47 > 0.0f) ? t45 : t53;
            f32 t62 = t58 - v9;
            f32 t63 = t59 - v17;
            f32 t64 = -(t57);
            f32 t65 = v9 * t61;
            f32 t66 = (t47 > 0.0f) ? t57 : t64;
            f32 t67 = v9 * t60;
            f32 t68 = v9 * t66;
            f32 t69 = t23 + t65;
            f32 t70 = (!(t62 > 0.0f)) ? t42 : t66;
            f32 t71 = t15 + t67;
            f32 t72 = t18 + t68;
            f32 t73 = (!(t62 > 0.0f)) ? t56 : t69;
            f32 t74 = (!(t62 > 0.0f)) ? t54 : t71;
            f32 t75 = (!(t62 > 0.0f)) ? t41 : t60;
            f32 t76 = (!(t62 > 0.0f)) ? t38 : t61;
            f32 t77 = (!(t62 > 0.0f)) ? t55 : t72;
            f32 m6;
            f32 m0;
            f32 m5;
            f32 m3;
            f32 m7;
            f32 m4;
            if (!(t63 > 0.0f)) {
                m6 = t77;
                m0 = t70;
                m5 = t74;
                m3 = t75;
                m7 = t73;
                m4 = t76;
            } else {
                f32 t78 = vgetq_lane_f32(t10, 2);
                f32 t79 = vgetq_lane_f32(t11, 2);
                f32 t80 = vgetq_lane_f32(t21, 2);
                f32 t81 = -(t78);
                f32 t82 = -(t79);
                f32 t83 = -(t80);
                f32 t84 = (t48 > 0.0f) ? t79 : t82;
                f32 t85 = (t48 > 0.0f) ? t78 : t81;
                f32 t86 = (t48 > 0.0f) ? t80 : t83;
                f32 t87 = v17 * t85;
                f32 t88 = v17 * t84;
                f32 t89 = v17 * t86;
                f32 t90 = t15 + t87;
                f32 t91 = t18 + t88;
                f32 t92 = t23 + t89;
                m6 = t91;
                m0 = t84;
                m5 = t90;
                m3 = t85;
                m7 = t92;
                m4 = t86;
            }
            m47 = m6;
            m39 = m0;
            m46 = m5;
            m42 = m3;
            m48 = m7;
            m45 = m4;
            m43 = 0.0f;
        } else {
            f32 m17;
            f32 m12;
            f32 m16;
            f32 m13;
            f32 m18;
            f32 m15;
            f32 m14;
            if (t28 > 0.0f) {
                f32 t93 = t28 * t28;
                f32 t94 = -(vgetq_lane_f32(t10, 0));
                At<f32>(self, 0x250) = t93;
                f32 t95 = -(vgetq_lane_f32(t11, 0));
                f32 t96 = -(vgetq_lane_f32(t21, 0));
                f32 t97 = (t26 > 0.0f) ? vgetq_lane_f32(t11, 0) : t95;
                f32 t98 = (t26 > 0.0f) ? vgetq_lane_f32(t10, 0) : t94;
                f32 t99 = (t26 > 0.0f) ? vgetq_lane_f32(t21, 0) : t96;
                f32 t100 = v8 * t98;
                f32 t101 = v8 * t97;
                f32 t102 = v8 * t99;
                f32 t103 = t15 + t100;
                f32 t104 = t18 + t101;
                f32 t105 = t23 + t102;
                m17 = t104;
                m12 = t97;
                m16 = t103;
                m13 = t98;
                m18 = t105;
                m15 = t99;
                m14 = t93;
            } else {
                m17 = 0.0f;
                m12 = 1.0f;
                m16 = 0.0f;
                m13 = 0.0f;
                m18 = 0.0f;
                m15 = 0.0f;
                m14 = 0.0f;
            }
            f32 t106 = t20 * vgetq_lane_f32(t11, 1);
            f32 t107 = __builtin_elementwise_fma(t19, vgetq_lane_f32(t10, 1), t106);
            f32 t108 = __builtin_elementwise_fma(t25, vgetq_lane_f32(t21, 1), t107);
            f32 t109 = __builtin_fabsf(t108);
            f32 t110 = t109 - v9;
            f32 m24;
            f32 m19;
            f32 m23;
            f32 m20;
            f32 m25;
            f32 m22;
            f32 m21;
            if (!(t110 > 0.0f)) {
                m24 = m17;
                m19 = m12;
                m23 = m16;
                m20 = m13;
                m25 = m18;
                m22 = m15;
                m21 = m14;
            } else {
                f32 t111 = vgetq_lane_f32(t10, 1);
                f32 t112 = vgetq_lane_f32(t11, 1);
                f32 t113 = t110 * t110;
                f32 t114 = vgetq_lane_f32(t21, 1);
                At<f32>(self, 0x250) = t113;
                f32 t115 = -(t111);
                f32 t116 = -(t112);
                f32 t117 = -(t114);
                f32 t118 = (t108 > 0.0f) ? t112 : t116;
                f32 t119 = (t108 > 0.0f) ? t111 : t115;
                f32 t120 = (t108 > 0.0f) ? t114 : t117;
                f32 t121 = v9 * t119;
                f32 t122 = v9 * t118;
                f32 t123 = v9 * t120;
                f32 t124 = t15 + t121;
                f32 t125 = t18 + t122;
                f32 t126 = t23 + t123;
                m24 = t125;
                m19 = t118;
                m23 = t124;
                m20 = t119;
                m25 = t126;
                m22 = t120;
                m21 = t113;
            }
            f32 t127 = t20 * vgetq_lane_f32(t11, 2);
            f32 t128 = __builtin_elementwise_fma(t19, vgetq_lane_f32(t10, 2), t127);
            f32 t129 = __builtin_elementwise_fma(t25, vgetq_lane_f32(t21, 2), t128);
            f32 t130 = __builtin_fabsf(t129);
            f32 t131 = t130 - v17;
            f32 m33;
            f32 m26;
            f32 m32;
            f32 m29;
            f32 m34;
            f32 m31;
            f32 m30;
            if (t131 > 0.0f) {
                f32 t132 = t131 * t131;
                f32 t133 = vgetq_lane_f32(t10, 2);
                f32 t134 = vgetq_lane_f32(t11, 2);
                At<f32>(self, 0x250) = t132;
                f32 t135 = vgetq_lane_f32(t21, 2);
                f32 t136 = -(t133);
                f32 t137 = -(t134);
                f32 t138 = -(t135);
                f32 t139 = (t129 > 0.0f) ? t134 : t137;
                f32 t140 = (t129 > 0.0f) ? t133 : t136;
                f32 t141 = (t129 > 0.0f) ? t135 : t138;
                f32 t142 = v17 * t140;
                f32 t143 = v17 * t139;
                f32 t144 = v17 * t141;
                f32 t145 = t15 + t142;
                f32 t146 = t18 + t143;
                f32 t147 = t23 + t144;
                m33 = t146;
                m26 = t139;
                m32 = t145;
                m29 = t140;
                m34 = t147;
                m31 = t141;
                m30 = t132;
            } else {
                m33 = m24;
                m26 = m19;
                m32 = m23;
                m29 = m20;
                m34 = m25;
                m31 = m22;
                m30 = m21;
            }
            m47 = m33;
            m39 = m26;
            m46 = m32;
            m42 = m29;
            m48 = m34;
            m45 = m31;
            m43 = m30;
        }
        bool m64;
        f32 m62;
        f32 m63;
        if (((v1 >> 0) & 1) == 0) {
            u32 t148 = (u32)(v1 & 0xFFu);
            if (!(((t148 >> 1) & 1) == 0)) {
                u32 v20 = At<u32>(a1, 0x20);
                u64 v21 = At<u64>(a1, 0x10);
                u64 v22 = At<u64>(a1, 0x18);
                self->mUnk274 = v20;
                At<u64>(self, 0x264) = v21;
                At<u64>(self, 0x26C) = v22;
            }
            f32 t149 = m47 * m39;
            f32 t150 = __builtin_elementwise_fma(m46, m42, t149);
            self->mUnk254 = m42;
            self->mUnk258 = m39;
            f32 t151 = __builtin_elementwise_fma(m48, m45, t150);
            self->mUnk25C = m45;
            self->mUnk260 = t151;
            m64 = 0x1;
            m62 = t151;
            m63 = t18;
        } else {
            f32 t152 = __builtin_fabsf(m43);
            f32 v23 = G_71013BEEAC;
            bool m59;
            f32 m58;
            if (t152 < v23) {
                m59 = 0x0;
                m58 = t152;
            } else {
                u32 t153 = (u32)(v1 & 0xFFu);
                if (!(((t153 >> 1) & 1) == 0)) {
                    u32 v24 = At<u32>(a1, 0x20);
                    u64 v25 = At<u64>(a1, 0x10);
                    u64 v26 = At<u64>(a1, 0x18);
                    self->mUnk274 = v24;
                    At<u64>(self, 0x264) = v25;
                    At<u64>(self, 0x26C) = v26;
                }
                f32 t154 = m47 * m39;
                f32 t155 = __builtin_elementwise_fma(m46, m42, t154);
                self->mUnk254 = m42;
                self->mUnk258 = m39;
                f32 t156 = __builtin_elementwise_fma(m48, m45, t155);
                self->mUnk25C = m45;
                self->mUnk260 = t156;
                m59 = 0x1;
                m58 = t156;
            }
            m64 = m59;
            m62 = m58;
            m63 = v23;
        }
        return m64;
    }
}
