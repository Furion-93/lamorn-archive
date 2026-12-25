// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001DAB30(void*) __asm__("Fn_71001DAB30");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1DA748 {
    u8 mPad0[0xD0];
    f32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    f32 mUnkF0;  // 0xF0
    f32 mUnkF4;  // 0xF4
    f32 mUnkF8;  // 0xF8
    f32 mUnkFC;  // 0xFC
    u8 mPad100[0x30];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u8 mPad160[0xFC];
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
    u8 mUnk2C9;  // 0x2C9
};

Floats2f Init1DA748(Obj1DA748* self, u8* a1, u8* a2);

// 0x71001DA748
Floats2f Init1DA748(Obj1DA748* self, u8* a1, u8* a2) {
    Fn_memcpy((u8*)self + 0x22C, a1, 0x30);
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(a1, 0x10);
    f32 v3 = At<f32>(a1, 0x14);
    f32 v4 = At<f32>(a1, 0x8);
    f32 t0 = -(v0);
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
    At<f32>(self, 0x100) = t0;
    At<f32>(self, 0x104) = t1;
    At<f32>(self, 0x108) = t2;
    At<f32>(self, 0x120) = t3;
    f32 t6 = v5 * v7;
    f32 t7 = v8 * v1;
    At<f32>(self, 0x124) = t4;
    f32 t8 = __builtin_elementwise_fma(-(v7), v4, t7);
    f32 t9 = v7 * v2;
    At<f32>(self, 0x128) = t5;
    f32 v9 = At<f32>(a1, 0xC);
    f32 v10 = At<f32>(a1, 0x1C);
    f32 v11 = At<f32>(a1, 0x2C);
    f32 t10 = -(v0 * v7);
    f32 t11 = v0 * v3;
    f32 t12 = -(v6 * v3);
    f32 t13 = v3 * v10;
    f32 t14 = __builtin_elementwise_fma(v9, v1, t13);
    f32 t15 = __builtin_elementwise_fma(-(v3), v8, t6);
    f32 t16 = -(v5 * v10);
    f32 t17 = __builtin_elementwise_fma(-(v9), v4, t16);
    f32 t18 = -(v2 * v10);
    f32 t19 = __builtin_elementwise_fma(-(v9), v0, t18);
    f32 t20 = v4 * v3;
    f32 t21 = __builtin_elementwise_fma(-(v1), v5, t20);
    f32 t22 = __builtin_elementwise_fma(v11, v7, t14);
    f32 t23 = __builtin_elementwise_fma(-(v11), v8, t17);
    f32 t24 = __builtin_elementwise_fma(-(v11), v6, t19);
    f32 t25 = __builtin_elementwise_fma(-(v11), t2, -(t19));
    f32 t26 = __builtin_elementwise_fma(-(v11), v7, -(t14));
    f32 t27 = __builtin_elementwise_fma(-(v11), t5, -(t17));
    f32 t28 = v2 * t22;
    f32 t29 = t22 * v0;
    At<f32>(self, 0x10C) = t25;
    At<f32>(self, 0x11C) = t26;
    At<f32>(self, 0x12C) = t27;
    f32 t30 = -(v8 * t28);
    f32 t31 = __builtin_elementwise_fma(-(t9), t23, t30);
    f32 t32 = v6 * v1;
    f32 t33 = -(v5 * t29);
    f32 t34 = v8 * t29;
    f32 t35 = __builtin_elementwise_fma(-(t10), t23, t34);
    f32 t36 = __builtin_elementwise_fma(-(t11), t23, t33);
    f32 t37 = __builtin_elementwise_fma(-(v6), v1, -(t10));
    f32 t38 = __builtin_elementwise_fma(-(t12), t23, t31);
    f32 t39 = __builtin_elementwise_fma(-(v2), v7, -(t12));
    f32 t40 = __builtin_elementwise_fma(-(t32), t23, t35);
    f32 t41 = -(v2 * v1);
    f32 t42 = -(t24 * v1);
    f32 t43 = -(v5 * v0);
    f32 t44 = __builtin_elementwise_fma(-(t41), t23, t36);
    f32 t45 = t24 * v3;
    [[gnu::nodebug]] f32 t46 = -(v2 * t8);
    [[gnu::nodebug]] f32 t47 = __builtin_elementwise_fma(-(v0), t15, t46);
    [[gnu::nodebug]] f32 t48 = __builtin_elementwise_fma(-(v6), t21, t47);
    [[gnu::nodebug]] f32 t49 = v5 * v6;
    f32 t50 = __builtin_elementwise_fma(-(t45), v8, t38);
    f32 t51 = __builtin_elementwise_fma(-(t42), v8, t40);
    f32 t52 = __builtin_elementwise_fma(t42, v5, t44);
    f32 t53 = __builtin_elementwise_fma(t49, t22, t50);
    f32 t54 = v4 * v2;
    f32 t55 = __builtin_elementwise_fma(t54, t22, t52);
    f32 t56 = -(v8 * v2);
    f32 t57 = __builtin_elementwise_fma(v6, v5, t56);
    f32 t58 = v4 * v6;
    f32 t59 = __builtin_elementwise_fma(v0, v8, -(t58));
    f32 t60 = __builtin_elementwise_fma(v2, v4, t43);
    f32 t61 = v5 * t24;
    f32 t62 = v4 * t24;
    f32 t63 = __builtin_elementwise_fma(-(v0), v3, -(t41));
    f32 t64 = __builtin_elementwise_fma(-(t58), t22, t51);
    f32 t65 = __builtin_elementwise_fma(t61, v7, t53);
    f32 t66 = __builtin_elementwise_fma(t62, v3, t55);
    f32 t67 = 1.0f / t48;
    f32 t68 = __builtin_elementwise_fma(-(t62), v7, t64);
    f32 t69 = t15 * t67;
    f32 t70 = t57 * t67;
    f32 t71 = t39 * t67;
    f32 t72 = t8 * t67;
    f32 t73 = t59 * t67;
    f32 t74 = t37 * t67;
    f32 t75 = t21 * t67;
    f32 t76 = t60 * t67;
    f32 t77 = t67 * t68;
    f32 t78 = t67 * t66;
    self->mUnk25C = t69;
    f32 t79 = t63 * t67;
    [[gnu::nodebug]] f32 t80 = t67 * t65;
    self->mUnk260 = t70;
    self->mUnk264 = t71;
    self->mUnk26C = t72;
    self->mUnk270 = t73;
    self->mUnk274 = t74;
    self->mUnk27C = t75;
    self->mUnk280 = t76;
    self->mUnk278 = t77;
    self->mUnk288 = t78;
    self->mUnk284 = t79;
    self->mUnk268 = t80;
    Fn_memcpy((u8*)self + 0xA0, a2, 0x30);
    f32 v12 = At<f32>(a2, 0x20);
    f32 v13 = At<f32>(a2, 0x24);
    f32 v14 = At<f32>(a2, 0x10);
    f32 v15 = At<f32>(a2, 0x14);
    f32 t81 = -(v15 * v12);
    f32 v16 = At<f32>(a2, 0x28);
    f32 v17 = At<f32>(a2, 0x2C);
    f32 t82 = -(v14 * v16);
    f32 v18 = At<f32>(a2, 0x18);
    f32 v19 = At<f32>(a2, 0x1C);
    f32 t83 = -(v18 * v13);
    f32 t84 = __builtin_elementwise_fma(v15, v16, t83);
    f32 t85 = __builtin_elementwise_fma(v18, v12, t82);
    f32 t86 = __builtin_elementwise_fma(v14, v13, t81);
    f32 v20 = At<f32>(a2, 0x0);
    f32 v21 = At<f32>(a2, 0x4);
    f32 t87 = v21 * v19;
    f32 v22 = At<f32>(a2, 0x8);
    f32 v23 = At<f32>(a2, 0xC);
    f32 t88 = v20 * v18;
    f32 t89 = v20 * v19;
    f32 t90 = -(v20 * v15);
    f32 t91 = -(v21 * v18);
    f32 t92 = -(v14 * v22);
    f32 t93 = v15 * v22;
    f32 t94 = -(v12 * v21);
    f32 t95 = v16 * t87;
    self->mUnk2C9 = 0x0;
    f32 t96 = v13 * t89;
    f32 t97 = __builtin_elementwise_fma(t90, v17, t96);
    f32 t98 = v21 * v14;
    f32 t99 = -(t89 * v16);
    f32 t100 = __builtin_elementwise_fma(t88, v17, t99);
    f32 t101 = __builtin_elementwise_fma(t91, v17, t95);
    f32 t102 = v14 * v23;
    f32 t103 = __builtin_elementwise_fma(v22, v14, -(t88));
    f32 t104 = v21 * t85;
    f32 t105 = __builtin_elementwise_fma(v20, t84, t104);
    f32 t106 = __builtin_elementwise_fma(t92, v17, t100);
    f32 t107 = -(v15 * v23);
    f32 t108 = __builtin_elementwise_fma(t93, v17, t101);
    f32 t109 = __builtin_elementwise_fma(v21, v18, -(t93));
    f32 t110 = __builtin_elementwise_fma(t98, v17, t97);
    f32 t111 = __builtin_elementwise_fma(v22, t86, t105);
    f32 t112 = __builtin_elementwise_fma(t102, v16, t106);
    f32 t113 = __builtin_elementwise_fma(t107, v16, t108);
    f32 t114 = -(v13 * v22);
    f32 t115 = __builtin_elementwise_fma(-(t102), v13, t110);
    f32 t116 = v12 * v22;
    f32 t117 = __builtin_elementwise_fma(t94, v19, t115);
    f32 t118 = __builtin_elementwise_fma(t114, v19, t113);
    f32 t119 = v13 * v23;
    f32 t120 = v12 * v23;
    f32 t121 = __builtin_elementwise_fma(t116, v19, t112);
    f32 t122 = -(v21 * v16);
    f32 t123 = __builtin_elementwise_fma(v20, v16, -(t116));
    f32 t124 = -(v20 * v13);
    f32 t125 = __builtin_elementwise_fma(v21, v12, t124);
    f32 t126 = __builtin_elementwise_fma(v22, v13, t122);
    f32 t127 = __builtin_elementwise_fma(v20, v15, -(t98));
    f32 t128 = 1.0f / t111;
    f32 t129 = __builtin_elementwise_fma(t119, v18, t118);
    f32 t130 = __builtin_elementwise_fma(-(t120), v18, t121);
    f32 t131 = __builtin_elementwise_fma(t120, v15, t117);
    f32 t132 = t85 * t128;
    f32 t133 = t123 * t128;
    f32 t134 = t86 * t128;
    f32 t135 = t125 * t128;
    f32 t136 = t128 * t129;
    f32 t137 = t84 * t128;
    f32 t138 = t126 * t128;
    f32 t139 = t109 * t128;
    f32 t140 = t128 * t131;
    f32 t141 = t103 * t128;
    self->mUnkE0 = t132;
    self->mUnkE4 = t133;
    f32 t142 = t128 * t130;
    self->mUnkF0 = t134;
    self->mUnkF4 = t135;
    f32 t143 = t127 * t128;
    self->mUnkD0 = t137;
    self->mUnkD4 = t138;
    self->mUnkD8 = t139;
    self->mUnkDC = t136;
    self->mUnkE8 = t141;
    self->mUnkEC = t142;
    self->mUnkF8 = t143;
    self->mUnkFC = t140;
    Fn_71001DAB30(self);
    u64 v24 = At<u64>(self, 0x100);
    u64 v25 = At<u64>(self, 0x108);
    u64 v26 = At<u64>(self, 0x110);
    u64 v27 = At<u64>(self, 0x118);
    self->mUnk2C8 = 0x1;
    u64 v28 = At<u64>(self, 0x28C);
    u64 v29 = At<u64>(self, 0x294);
    u64 v30 = At<u64>(self, 0x29C);
    u64 v31 = At<u64>(self, 0x2A4);
    u64 v32 = At<u64>(self, 0x120);
    u64 v33 = At<u64>(self, 0x128);
    v4f t144 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 0);
    v4f t145 = vfmaq_laneq_f32(t144, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 1);
    v4f t146 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 0);
    v4f t147 = vfmaq_laneq_f32(t146, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 1);
    v4f t148 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), 0);
    v4f t149 = vfmaq_laneq_f32(t148, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), 1);
    v4f t150 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 3);
    v4f t151 = vsetq_lane_f32(vgetq_lane_f32(t150, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t152 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 3);
    v4f t153 = vsetq_lane_f32(vgetq_lane_f32(t152, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t154 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), 3);
    v4f t155 = vsetq_lane_f32(vgetq_lane_f32(t154, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    u64 v34 = At<u64>(self, 0x2AC);
    u64 v35 = At<u64>(self, 0x2B4);
    v4f t156 = vfmaq_laneq_f32(t145, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 2);
    v4f t157 = vfmaq_laneq_f32(t147, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 2);
    v4f t158 = vfmaq_laneq_f32(t149, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), 2);
    v4f t159 = vaddq_f32(t151, t156);
    v4f t160 = vaddq_f32(t153, t157);
    self->mUnk130 = vgetq_lane_u64(vreinterpretq_u64_f32(t159), 0);
    self->mUnk138 = vgetq_lane_u64(vreinterpretq_u64_f32(t159), 1);
    self->mUnk140 = vgetq_lane_u64(vreinterpretq_u64_f32(t160), 0);
    self->mUnk148 = vgetq_lane_u64(vreinterpretq_u64_f32(t160), 1);
    v4f t161 = vaddq_f32(t155, t158);
    self->mUnk150 = vgetq_lane_u64(vreinterpretq_u64_f32(t161), 0);
    self->mUnk158 = vgetq_lane_u64(vreinterpretq_u64_f32(t161), 1);
    return {vgetq_lane_f32(t161, 0), vgetq_lane_f32(t160, 0)};
}
