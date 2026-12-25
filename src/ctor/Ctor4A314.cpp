// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj4A314 {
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
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x60];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    f32 mUnk160;  // 0x160
    f32 mUnk164;  // 0x164
    f32 mUnk168;  // 0x168
    f32 mUnk16C;  // 0x16C
    f32 mUnk170;  // 0x170
    f32 mUnk174;  // 0x174
    f32 mUnk178;  // 0x178
    f32 mUnk17C;  // 0x17C
    f32 mUnk180;  // 0x180
    f32 mUnk184;  // 0x184
    f32 mUnk188;  // 0x188
    f32 mUnk18C;  // 0x18C
    f32 mUnk190;  // 0x190
    f32 mUnk194;  // 0x194
    f32 mUnk198;  // 0x198
    f32 mUnk19C;  // 0x19C
    u8 mPad1A0[0xBC];
    f32 mUnk25C;  // 0x25C
    f32 mUnk260;  // 0x260
    f32 mUnk264;  // 0x264
    f32 mUnk268;  // 0x268
    f32 mUnk26C;  // 0x26C
    f32 mUnk270;  // 0x270
    f32 mUnk274;  // 0x274
    f32 mUnk278;  // 0x278
    f32 mUnk27C;  // 0x27C
    f32 mUnk280;  // 0x280
    f32 mUnk284;  // 0x284
    f32 mUnk288;  // 0x288
    u8 mPad28C[0x3C];
    u8 mUnk2C8;  // 0x2C8
};

Floats3f Fn_710004A314(Obj4A314* self, u8* a1) __asm__("Fn_710004A314");

// 0x710004A314
Floats3f Fn_710004A314(Obj4A314* self, u8* a1) {
    Fn_memcpy((u8*)self + 0x22C, a1, 0x30);
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 t0 = -(v0);
    f32 v2 = At<f32>(a1, 0x10);
    f32 v3 = At<f32>(a1, 0x14);
    f32 v4 = At<f32>(a1, 0x8);
    f32 v5 = At<f32>(a1, 0x18);
    f32 v6 = At<f32>(a1, 0x20);
    f32 t1 = -(v2);
    f32 v7 = At<f32>(a1, 0x24);
    f32 v8 = At<f32>(a1, 0x28);
    f32 t2 = -(v6);
    f32 t3 = -(v4);
    f32 t4 = -(v5);
    f32 t5 = -(v8);
    At<u32>(self, 0x10C) = 0x0;
    At<u32>(self, 0x11C) = 0x0;
    At<u32>(self, 0x12C) = 0x0;
    At<f32>(self, 0x110) = v1;
    At<f32>(self, 0x114) = v3;
    At<f32>(self, 0x118) = v7;
    At<f32>(self, 0x128) = t5;
    f32 t6 = v5 * v7;
    f32 t7 = __builtin_elementwise_fma(-(v3), v8, t6);
    At<f32>(self, 0x100) = t0;
    At<f32>(self, 0x104) = t1;
    f32 t8 = v8 * v1;
    At<f32>(self, 0x108) = t2;
    f32 t9 = __builtin_elementwise_fma(-(v7), v4, t8);
    f32 t10 = v7 * v2;
    At<f32>(self, 0x120) = t3;
    f32 t11 = v0 * v3;
    f32 t12 = -(v0 * v7);
    At<f32>(self, 0x124) = t4;
    f32 v9 = At<f32>(a1, 0xC);
    f32 v10 = At<f32>(a1, 0x1C);
    f32 v11 = At<f32>(a1, 0x2C);
    f32 t13 = v5 * v6;
    f32 t14 = v6 * v1;
    f32 t15 = v4 * v6;
    f32 t16 = -(v2 * v10);
    f32 t17 = v3 * v10;
    f32 t18 = __builtin_elementwise_fma(v9, v1, t17);
    f32 t19 = -(v5 * v10);
    f32 t20 = __builtin_elementwise_fma(-(v9), v4, t19);
    f32 t21 = __builtin_elementwise_fma(-(v9), v0, t16);
    f32 t22 = __builtin_elementwise_fma(-(v11), v7, -(t18));
    f32 t23 = __builtin_elementwise_fma(-(v11), t5, -(t20));
    f32 t24 = __builtin_elementwise_fma(v11, v7, t18);
    f32 t25 = __builtin_elementwise_fma(-(v11), t2, -(t21));
    f32 t26 = __builtin_elementwise_fma(-(v11), v8, t20);
    f32 t27 = __builtin_elementwise_fma(-(v11), v6, t21);
    At<f32>(self, 0x12C) = t23;
    f32 t28 = v2 * t24;
    At<f32>(self, 0x10C) = t25;
    At<f32>(self, 0x11C) = t22;
    f32 t29 = v4 * v3;
    f32 t30 = __builtin_elementwise_fma(-(v1), v5, t29);
    f32 t31 = -(v6 * v3);
    f32 t32 = t24 * v0;
    f32 t33 = t27 * v3;
    f32 t34 = -(v8 * t28);
    f32 t35 = __builtin_elementwise_fma(-(t10), t26, t34);
    f32 t36 = -(v5 * t32);
    f32 t37 = __builtin_elementwise_fma(-(t11), t26, t36);
    f32 t38 = -(v2 * t9);
    f32 t39 = __builtin_elementwise_fma(-(v0), t7, t38);
    f32 t40 = v8 * t32;
    f32 t41 = __builtin_elementwise_fma(-(t12), t26, t40);
    f32 t42 = v5 * t27;
    f32 t43 = __builtin_elementwise_fma(-(t31), t26, t35);
    f32 t44 = __builtin_elementwise_fma(-(v6), t30, t39);
    f32 t45 = __builtin_elementwise_fma(-(t14), t26, t41);
    f32 t46 = __builtin_elementwise_fma(-(t33), v8, t43);
    f32 t47 = -(v2 * v1);
    f32 t48 = __builtin_elementwise_fma(t13, t24, t46);
    f32 t49 = -(t27 * v1);
    f32 t50 = v4 * t27;
    f32 t51 = __builtin_elementwise_fma(-(v6), v1, -(t12));
    f32 t52 = __builtin_elementwise_fma(-(t47), t26, t37);
    f32 t53 = v4 * v2;
    f32 t54 = 1.0f / t44;
    f32 t55 = __builtin_elementwise_fma(t42, v7, t48);
    f32 t56 = __builtin_elementwise_fma(-(t49), v8, t45);
    f32 t57 = __builtin_elementwise_fma(t49, v5, t52);
    f32 t58 = __builtin_elementwise_fma(-(t15), t24, t56);
    f32 t59 = __builtin_elementwise_fma(t53, t24, t57);
    f32 t60 = -(v8 * v2);
    f32 t61 = __builtin_elementwise_fma(v6, v5, t60);
    f32 t62 = __builtin_elementwise_fma(v0, v8, -(t15));
    f32 t63 = -(v5 * v0);
    f32 t64 = __builtin_elementwise_fma(-(v0), v3, -(t47));
    f32 t65 = __builtin_elementwise_fma(-(t50), v7, t58);
    f32 t66 = __builtin_elementwise_fma(t50, v3, t59);
    f32 t67 = __builtin_elementwise_fma(-(v2), v7, -(t31));
    f32 t68 = __builtin_elementwise_fma(v2, v4, t63);
    f32 t69 = t54 * t55;
    f32 t70 = t9 * t54;
    f32 t71 = t64 * t54;
    f32 t72 = t51 * t54;
    f32 t73 = t62 * t54;
    f32 t74 = t30 * t54;
    f32 t75 = t61 * t54;
    f32 t76 = t54 * t66;
    f32 t77 = t7 * t54;
    f32 t78 = t67 * t54;
    f32 t79 = t68 * t54;
    u64 v12 = At<u64>(self, 0x100);
    u64 v13 = At<u64>(self, 0x108);
    u64 v14 = At<u64>(self, 0x110);
    u64 v15 = At<u64>(self, 0x118);
    f32 t80 = t54 * t65;
    self->mUnk268 = t69;
    u64 v16 = self->mUnkC0;
    u64 v17 = self->mUnkC8;
    self->mUnk274 = t72;
    self->mUnk270 = t73;
    self->mUnk27C = t74;
    self->mUnk284 = t71;
    self->mUnk260 = t75;
    self->mUnk26C = t70;
    v4f t81 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 3);
    self->mUnk25C = t77;
    self->mUnk264 = t78;
    u64 v18 = self->mUnkA0;
    u64 v19 = self->mUnkA8;
    u64 v20 = self->mUnkB0;
    u64 v21 = self->mUnkB8;
    self->mUnk288 = t76;
    self->mUnk278 = t80;
    self->mUnk280 = t79;
    v4f t82 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 3);
    v4f t83 = vsetq_lane_f32(vgetq_lane_f32(t82, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t84 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0);
    v4f t85 = vfmaq_laneq_f32(t84, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 1);
    v4f t86 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 0);
    v4f t87 = vfmaq_laneq_f32(t86, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 1);
    v4f t88 = vsetq_lane_f32(vgetq_lane_f32(t81, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t89 = vfmaq_laneq_f32(t85, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 2);
    v4f t90 = vfmaq_laneq_f32(t87, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 2);
    v4f t91 = vaddq_f32(t83, t89);
    u64 v22 = At<u64>(self, 0x120);
    u64 v23 = At<u64>(self, 0x128);
    v4f t92 = vaddq_f32(t88, t90);
    f32 t93 = -(vgetq_lane_f32(t92, 0));
    v4f t94 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0);
    v4f t95 = vfmaq_laneq_f32(t94, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 1);
    v4f t96 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 3);
    f32 t97 = vgetq_lane_f32(t92, 1);
    self->mUnk70 = vgetq_lane_u64(vreinterpretq_u64_f32(t91), 0);
    self->mUnk78 = vgetq_lane_u64(vreinterpretq_u64_f32(t91), 1);
    self->mUnk80 = vgetq_lane_u64(vreinterpretq_u64_f32(t92), 0);
    self->mUnk88 = vgetq_lane_u64(vreinterpretq_u64_f32(t92), 1);
    v4f t98 = vfmaq_laneq_f32(t95, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 2);
    v4f t99 = vsetq_lane_f32(vgetq_lane_f32(t96, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    f32 t100 = -(t97);
    f32 t101 = vgetq_lane_f32(t92, 2);
    f32 t102 = -(t101);
    v4f t103 = vaddq_f32(t99, t98);
    f32 t104 = t100 * vgetq_lane_f32(t103, 0);
    f32 t105 = vgetq_lane_f32(t103, 2);
    f32 t106 = t102 * vgetq_lane_f32(t103, 1);
    f32 t107 = vgetq_lane_f32(t103, 1);
    f32 t108 = t93 * vgetq_lane_f32(t103, 2);
    f32 t109 = __builtin_elementwise_fma(vgetq_lane_f32(t103, 0), vgetq_lane_f32(t92, 2), t108);
    f32 t110 = vgetq_lane_f32(t91, 1);
    f32 t111 = vgetq_lane_f32(t91, 2);
    f32 t112 = __builtin_elementwise_fma(t105, vgetq_lane_f32(t92, 1), t106);
    f32 t113 = __builtin_elementwise_fma(t107, vgetq_lane_f32(t92, 0), t104);
    f32 t114 = t109 * vgetq_lane_f32(t91, 1);
    f32 t115 = __builtin_elementwise_fma(t112, vgetq_lane_f32(t91, 0), t114);
    self->mUnk90 = vgetq_lane_u64(vreinterpretq_u64_f32(t103), 0);
    self->mUnk98 = vgetq_lane_u64(vreinterpretq_u64_f32(t103), 1);
    f32 t116 = __builtin_elementwise_fma(t113, vgetq_lane_f32(t91, 2), t115);
    f32 t117 = __builtin_fabsf(t116);
    f32 m8;
    f32 m6;
    f32 m7;
    f32 m3;
    f32 m4;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m5;
    if (t117 <= 7.450580596923828e-09f) {
        m8 = 1.0f;
        m6 = 0.0f;
        m7 = 0.0f;
        m3 = 0.0f;
        m4 = 1.0f;
        m0 = 0.0f;
        m1 = 0.0f;
        m2 = 1.0f;
        m5 = 0.0f;
    } else {
        f32 t118 = 1.0f / t116;
        f32 t119 = -(t110 * t105);
        f32 t120 = __builtin_elementwise_fma(t111, t107, t119);
        f32 t121 = -(t111 * t97);
        f32 t122 = __builtin_elementwise_fma(t110, t101, t121);
        f32 t123 = -(vgetq_lane_f32(t91, 0) * t101);
        f32 t124 = __builtin_elementwise_fma(t111, vgetq_lane_f32(t92, 0), t123);
        f32 t125 = t113 * t118;
        f32 t126 = -(vgetq_lane_f32(t91, 0) * t107);
        f32 t127 = __builtin_elementwise_fma(t110, vgetq_lane_f32(t103, 0), t126);
        f32 t128 = t109 * t118;
        f32 t129 = -(t111 * vgetq_lane_f32(t103, 0));
        f32 t130 = __builtin_elementwise_fma(vgetq_lane_f32(t91, 0), t105, t129);
        f32 t131 = t112 * t118;
        f32 t132 = t120 * t118;
        f32 t133 = t122 * t118;
        f32 t134 = t127 * t118;
        f32 t135 = -(t110 * vgetq_lane_f32(t92, 0));
        f32 t136 = __builtin_elementwise_fma(vgetq_lane_f32(t91, 0), t97, t135);
        f32 t137 = t130 * t118;
        f32 t138 = t124 * t118;
        f32 t139 = t136 * t118;
        m8 = t131;
        m6 = t128;
        m7 = t125;
        m3 = t132;
        m4 = t137;
        m0 = t133;
        m1 = t138;
        m2 = t139;
        m5 = t134;
    }
    self->mUnk40 = m8;
    self->mUnk44 = m6;
    f32 v24 = self->mUnk160;
    f32 v25 = self->mUnk164;
    self->mUnk48 = m7;
    self->mUnk50 = m3;
    self->mUnk54 = m4;
    f32 v26 = self->mUnk168;
    f32 v27 = self->mUnk170;
    self->mUnk60 = m0;
    self->mUnk64 = m1;
    self->mUnk68 = m2;
    f32 v28 = self->mUnk174;
    f32 v29 = self->mUnk16C;
    self->mUnk58 = m5;
    self->mUnk4C = 0x0;
    f32 v30 = self->mUnk180;
    f32 t140 = vgetq_lane_f32(t92, 0) * v25;
    f32 t141 = t97 * v25;
    f32 t142 = t101 * v25;
    f32 t143 = v25 * vgetq_lane_f32(t92, 3);
    f32 t144 = __builtin_elementwise_fma(v24, vgetq_lane_f32(t91, 3), t143);
    f32 v31 = self->mUnk184;
    f32 t145 = __builtin_elementwise_fma(v24, vgetq_lane_f32(t91, 0), t140);
    f32 t146 = __builtin_elementwise_fma(v24, t110, t141);
    f32 t147 = __builtin_elementwise_fma(v24, t111, t142);
    f32 t148 = vgetq_lane_f32(t92, 0) * v28;
    f32 t149 = __builtin_elementwise_fma(v27, vgetq_lane_f32(t91, 0), t148);
    f32 t150 = t97 * v28;
    f32 t151 = __builtin_elementwise_fma(v26, vgetq_lane_f32(t103, 3), t144);
    f32 t152 = __builtin_elementwise_fma(v27, t110, t150);
    f32 t153 = t101 * v28;
    f32 t154 = __builtin_elementwise_fma(v27, t111, t153);
    f32 t155 = v28 * vgetq_lane_f32(t92, 3);
    f32 t156 = __builtin_elementwise_fma(v27, vgetq_lane_f32(t91, 3), t155);
    f32 v32 = self->mUnk188;
    f32 v33 = self->mUnk178;
    f32 t157 = vgetq_lane_f32(t92, 0) * v31;
    f32 t158 = __builtin_elementwise_fma(v30, vgetq_lane_f32(t91, 0), t157);
    f32 t159 = __builtin_elementwise_fma(v26, vgetq_lane_f32(t103, 0), t145);
    f32 t160 = __builtin_elementwise_fma(v26, t107, t146);
    f32 t161 = __builtin_elementwise_fma(v26, t105, t147);
    f32 t162 = t97 * v31;
    f32 t163 = __builtin_elementwise_fma(v30, t110, t162);
    f32 t164 = __builtin_elementwise_fma(v33, vgetq_lane_f32(t103, 0), t149);
    f32 t165 = __builtin_elementwise_fma(v33, t107, t152);
    f32 t166 = __builtin_elementwise_fma(v33, t105, t154);
    f32 t167 = __builtin_elementwise_fma(v33, vgetq_lane_f32(t103, 3), t156);
    f32 t168 = t101 * v31;
    f32 t169 = __builtin_elementwise_fma(v30, t111, t168);
    f32 v34 = self->mUnk17C;
    f32 t170 = __builtin_elementwise_fma(v32, vgetq_lane_f32(t103, 0), t158);
    f32 t171 = __builtin_elementwise_fma(v32, t107, t163);
    f32 t172 = __builtin_elementwise_fma(v32, t105, t169);
    self->mUnk5C = 0x0;
    self->mUnk6C = 0x0;
    f32 t173 = v29 + t151;
    f32 t174 = v31 * vgetq_lane_f32(t92, 3);
    f32 t175 = __builtin_elementwise_fma(v30, vgetq_lane_f32(t91, 3), t174);
    f32 v35 = self->mUnk18C;
    f32 t176 = v34 + t167;
    f32 v36 = self->mUnk198;
    self->mUnk10 = t164;
    self->mUnk14 = t165;
    self->mUnk00 = t159;
    self->mUnk04 = t160;
    self->mUnk2C8 = 0x1;
    f32 t177 = __builtin_elementwise_fma(v32, vgetq_lane_f32(t103, 3), t175);
    f32 v37 = self->mUnk194;
    self->mUnk20 = t170;
    self->mUnk24 = t171;
    self->mUnk08 = t161;
    self->mUnk0C = t173;
    self->mUnk18 = t166;
    self->mUnk1C = t176;
    f32 t178 = vgetq_lane_f32(t92, 0) * v37;
    f32 t179 = v37 * vgetq_lane_f32(t92, 3);
    f32 t180 = t97 * v37;
    f32 t181 = v35 + t177;
    f32 v38 = self->mUnk190;
    f32 t182 = __builtin_elementwise_fma(v38, vgetq_lane_f32(t91, 0), t178);
    f32 t183 = __builtin_elementwise_fma(v38, vgetq_lane_f32(t91, 3), t179);
    f32 t184 = __builtin_elementwise_fma(v38, t110, t180);
    u64 v39 = At<u64>(self, 0x28C);
    u64 v40 = At<u64>(self, 0x294);
    u64 v41 = At<u64>(self, 0x29C);
    u64 v42 = At<u64>(self, 0x2A4);
    self->mUnk28 = t172;
    self->mUnk2C = t181;
    f32 t185 = __builtin_elementwise_fma(v36, vgetq_lane_f32(t103, 0), t182);
    f32 t186 = __builtin_elementwise_fma(v36, vgetq_lane_f32(t103, 3), t183);
    u64 v43 = At<u64>(self, 0x2AC);
    u64 v44 = At<u64>(self, 0x2B4);
    f32 t187 = __builtin_elementwise_fma(v36, t107, t184);
    f32 t188 = t101 * v37;
    f32 t189 = __builtin_elementwise_fma(v38, t111, t188);
    v4f t190 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0);
    v4f t191 = vfmaq_laneq_f32(t190, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 1);
    f32 t192 = __builtin_elementwise_fma(v36, t105, t189);
    v4f t193 = vfmaq_laneq_f32(t191, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 2);
    self->mUnk30 = t185;
    self->mUnk34 = t187;
    v4f t194 = vaddq_f32(t83, t193);
    v4f t195 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 0);
    v4f t196 = vfmaq_laneq_f32(t195, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 1);
    v4f t197 = vfmaq_laneq_f32(t196, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 2);
    v4f t198 = vaddq_f32(t88, t197);
    v4f t199 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0);
    v4f t200 = vfmaq_laneq_f32(t199, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 1);
    v4f t201 = vfmaq_laneq_f32(t200, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 2);
    self->mUnk130 = vgetq_lane_u64(vreinterpretq_u64_f32(t194), 0);
    self->mUnk138 = vgetq_lane_u64(vreinterpretq_u64_f32(t194), 1);
    self->mUnk140 = vgetq_lane_u64(vreinterpretq_u64_f32(t198), 0);
    self->mUnk148 = vgetq_lane_u64(vreinterpretq_u64_f32(t198), 1);
    v4f t202 = vaddq_f32(t99, t201);
    self->mUnk150 = vgetq_lane_u64(vreinterpretq_u64_f32(t202), 0);
    self->mUnk158 = vgetq_lane_u64(vreinterpretq_u64_f32(t202), 1);
    f32 v45 = self->mUnk19C;
    f32 t203 = v45 + t186;
    self->mUnk38 = t192;
    self->mUnk3C = t203;
    return {t203, vgetq_lane_f32(t99, 0), vgetq_lane_f32(t194, 0)};
}
