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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
Floats3f Fn_71002D73AC(void*) __asm__("Fn_71002D73AC");
Floats3f Fn_Get2D7468(void*) __asm__("_Z9Get2D7468P9Obj2D7468");
Floats3f Fn_Get2D74BC(void*) __asm__("_Z9Get2D74BCP9Obj2D74BC");
Floats3f Fn_Get2D7510(void*) __asm__("_Z9Get2D7510P9Obj2D7510");
void Fn_Init2D7564(void*, void*, void*, void*, void*) __asm__("_Z10Init2D7564P9Obj2D7564PhS1_S1_S1_");

struct Obj2D6574 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

struct Ret2D6574 {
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
};

Ret2D6574 Fn_71002D6574(Obj2D6574* self, u64 a1) __asm__("Fn_71002D6574");

// 0x71002D6574
Ret2D6574 Fn_71002D6574(Obj2D6574* self, u64 a1) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 loc24[0xC];
    Ret2D6574 ret;
    if ((u32)a1 > 0x5u) {
        Floats3f r0 = Fn_Get2D7468(self);
        At<f32>(loc24, 0x0) = r0.f0;
        At<f32>(loc24, 0x4) = r0.f1;
        At<f32>(loc24, 0x8) = r0.f2;
        Floats3f r1 = Fn_Get2D74BC(self);
        At<f32>(loc18, 0x0) = r1.f0;
        At<f32>(loc18, 0x4) = r1.f1;
        At<f32>(loc18, 0x8) = r1.f2;
        Floats3f r2 = Fn_Get2D7510(self);
        At<f32>(loc0, 0xC) = r2.f0;
        At<f32>(loc0, 0x10) = r2.f1;
        At<f32>(loc0, 0x14) = r2.f2;
        Floats3f r3 = Fn_71002D73AC(self);
        At<f32>(loc0, 0x0) = r3.f0;
        At<f32>(loc0, 0x4) = r3.f1;
        At<f32>(loc0, 0x8) = r3.f2;
        Fn_Init2D7564(&ret, (loc24 + 0x0), (loc18 + 0x0), (loc0 + 0xC), (loc0 + 0x0));
        return ret;
    } else {
        f32 m10;
        f32 m6;
        f32 m8;
        f32 m0;
        f32 m2;
        f32 m11;
        v4f m4;
        v4f m9;
        v4f m1;
        v4f m12;
        switch ((u32)a1) {
        case 0:
            {
                u64 v0 = self->mUnk00;
                u64 v1 = self->mUnk08;
                u64 v2 = self->mUnk10;
                u64 v3 = self->mUnk18;
                u64 v4 = self->mUnk20;
                u64 v5 = self->mUnk28;
                f32 v6 = At<f32>(self, 0x30);
                f32 v7 = At<f32>(self, 0x34);
                v4f t0 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
                v4f t1 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
                f32 v8 = At<f32>(self, 0x38);
                v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t4 = vzip1q_f32(t0, t2);
                v4f t5 = vzip2q_f32(t0, t2);
                v4f t6 = vzip1q_f32(t1, t3);
                v4f t7 = vzip2q_f32(t1, t3);
                v4f t8 = vmulq_laneq_f32(t4, vsetq_lane_f32(v6, vdupq_n_f32(0), 0), 0);
                f32 t9 = -(v6);
                v4f t10 = vmulq_laneq_f32(t4, vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0);
                v4f t11 = vfmsq_laneq_f32(t8, t5, vsetq_lane_f32(v7, vdupq_n_f32(0), 0), 0);
                v4f t12 = vfmaq_laneq_f32(t8, t5, vsetq_lane_f32(v7, vdupq_n_f32(0), 0), 0);
                v4f t13 = vfmaq_laneq_f32(t10, t5, vsetq_lane_f32(v7, vdupq_n_f32(0), 0), 0);
                v4f t14 = vfmsq_laneq_f32(t11, t6, vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 0);
                v4f t15 = vfmsq_laneq_f32(t10, t5, vsetq_lane_f32(v7, vdupq_n_f32(0), 0), 0);
                v4f t16 = vfmsq_laneq_f32(t12, t6, vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 0);
                v4f t17 = vfmsq_laneq_f32(t13, t6, vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 0);
                v4f t18 = vfmsq_laneq_f32(t15, t6, vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 0);
                v4f t19 = vaddq_f32(t7, t14);
                v4f t20 = vaddq_f32(t7, t16);
                v4f t21 = vaddq_f32(t7, t17);
                f32 t22 = vgetq_lane_f32(t19, 2);
                f32 t23 = vgetq_lane_f32(t19, 1);
                v4f t24 = vaddq_f32(t7, t18);
                f32 t25 = vgetq_lane_f32(t20, 2);
                f32 t26 = vgetq_lane_f32(t20, 1);
                f32 t27 = vgetq_lane_f32(t24, 2);
                f32 t28 = vgetq_lane_f32(t24, 1);
                m10 = t23;
                m6 = t26;
                m8 = t22;
                m0 = t25;
                m2 = t28;
                m11 = t27;
                m4 = t21;
                m9 = t19;
                m1 = t20;
                m12 = t24;
            }
            break;
        case 3:
            {
                u64 v9 = self->mUnk00;
                u64 v10 = self->mUnk08;
                u64 v11 = self->mUnk10;
                u64 v12 = self->mUnk18;
                u64 v13 = self->mUnk20;
                u64 v14 = self->mUnk28;
                f32 v15 = At<f32>(self, 0x38);
                v4f t29 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t30 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t31 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))));
                v4f t32 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))));
                f32 v16 = At<f32>(self, 0x30);
                f32 v17 = At<f32>(self, 0x34);
                f32 t33 = -(v16);
                v4f t34 = vzip1q_f32(t31, t29);
                v4f t35 = vzip2q_f32(t31, t29);
                v4f t36 = vzip1q_f32(t32, t30);
                v4f t37 = vzip2q_f32(t32, t30);
                v4f t38 = vmulq_laneq_f32(t34, vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0);
                v4f t39 = vfmsq_laneq_f32(t38, t35, vsetq_lane_f32(v17, vdupq_n_f32(0), 0), 0);
                v4f t40 = vfmaq_laneq_f32(t38, t35, vsetq_lane_f32(v17, vdupq_n_f32(0), 0), 0);
                v4f t41 = vfmaq_laneq_f32(t39, t36, vsetq_lane_f32(v15, vdupq_n_f32(0), 0), 0);
                v4f t42 = vfmsq_laneq_f32(t39, t36, vsetq_lane_f32(v15, vdupq_n_f32(0), 0), 0);
                v4f t43 = vfmaq_laneq_f32(t40, t36, vsetq_lane_f32(v15, vdupq_n_f32(0), 0), 0);
                v4f t44 = vfmsq_laneq_f32(t40, t36, vsetq_lane_f32(v15, vdupq_n_f32(0), 0), 0);
                v4f t45 = vaddq_f32(t37, t41);
                v4f t46 = vaddq_f32(t37, t42);
                f32 t47 = vgetq_lane_f32(t45, 2);
                f32 t48 = vgetq_lane_f32(t45, 1);
                v4f t49 = vaddq_f32(t37, t44);
                f32 t50 = vgetq_lane_f32(t46, 2);
                f32 t51 = vgetq_lane_f32(t46, 1);
                f32 t52 = vgetq_lane_f32(t49, 2);
                f32 t53 = vgetq_lane_f32(t49, 1);
                v4f t54 = vaddq_f32(t37, t43);
                m10 = t51;
                m6 = t53;
                m8 = t50;
                m0 = t52;
                m2 = t48;
                m11 = t47;
                m4 = t54;
                m9 = t46;
                m1 = t49;
                m12 = t45;
            }
            break;
        case 2:
            {
                u64 v18 = self->mUnk00;
                u64 v19 = self->mUnk08;
                u64 v20 = self->mUnk10;
                u64 v21 = self->mUnk18;
                u64 v22 = self->mUnk20;
                u64 v23 = self->mUnk28;
                f64 v24 = At<f64>(self, 0x30);
                v4f t55 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t56 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                f32 v25 = At<f32>(self, 0x38);
                v4f t57 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))));
                v4f t58 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))));
                f32 t59 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)), 1);
                v4f t60 = vzip1q_f32(t57, t55);
                v4f t61 = vzip2q_f32(t57, t55);
                v4f t62 = vzip1q_f32(t58, t56);
                v4f t63 = vzip2q_f32(t58, t56);
                v4f t64 = vmulq_laneq_f32(t60, vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)), 0);
                v4f t65 = vfmsq_laneq_f32(t64, t61, vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 0);
                v4f t66 = vfmaq_laneq_f32(t64, t61, vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)), 1);
                v4f t67 = vfmsq_laneq_f32(t65, t62, vsetq_lane_f32(v25, vdupq_n_f32(0), 0), 0);
                v4f t68 = vfmaq_laneq_f32(t65, t62, vsetq_lane_f32(v25, vdupq_n_f32(0), 0), 0);
                v4f t69 = vfmsq_laneq_f32(t66, t62, vsetq_lane_f32(v25, vdupq_n_f32(0), 0), 0);
                v4f t70 = vfmaq_laneq_f32(t66, t62, vsetq_lane_f32(v25, vdupq_n_f32(0), 0), 0);
                v4f t71 = vaddq_f32(t63, t67);
                v4f t72 = vaddq_f32(t63, t68);
                f32 t73 = vgetq_lane_f32(t71, 2);
                f32 t74 = vgetq_lane_f32(t71, 1);
                v4f t75 = vaddq_f32(t63, t70);
                f32 t76 = vgetq_lane_f32(t72, 2);
                f32 t77 = vgetq_lane_f32(t72, 1);
                f32 t78 = vgetq_lane_f32(t75, 2);
                f32 t79 = vgetq_lane_f32(t75, 1);
                v4f t80 = vaddq_f32(t63, t69);
                m10 = t77;
                m6 = t79;
                m8 = t76;
                m0 = t78;
                m2 = t74;
                m11 = t73;
                m4 = t80;
                m9 = t72;
                m1 = t75;
                m12 = t71;
            }
            break;
        case 5:
            {
                u64 v26 = self->mUnk00;
                u64 v27 = self->mUnk08;
                u64 v28 = self->mUnk10;
                u64 v29 = self->mUnk18;
                u64 v30 = self->mUnk20;
                u64 v31 = self->mUnk28;
                f32 v32 = At<f32>(self, 0x30);
                f32 v33 = At<f32>(self, 0x34);
                v4f t81 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))));
                v4f t82 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))));
                f32 v34 = At<f32>(self, 0x38);
                v4f t83 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t84 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t85 = vzip1q_f32(t81, t83);
                v4f t86 = vzip2q_f32(t81, t83);
                v4f t87 = vzip1q_f32(t82, t84);
                v4f t88 = vzip2q_f32(t82, t84);
                v4f t89 = vmulq_laneq_f32(t85, vsetq_lane_f32(v32, vdupq_n_f32(0), 0), 0);
                f32 t90 = -(v32);
                v4f t91 = vfmsq_laneq_f32(t89, t86, vsetq_lane_f32(v33, vdupq_n_f32(0), 0), 0);
                v4f t92 = vmulq_laneq_f32(t85, vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 0);
                v4f t93 = vfmsq_laneq_f32(t92, t86, vsetq_lane_f32(v33, vdupq_n_f32(0), 0), 0);
                v4f t94 = vfmaq_laneq_f32(t91, t87, vsetq_lane_f32(v34, vdupq_n_f32(0), 0), 0);
                v4f t95 = vfmsq_laneq_f32(t91, t87, vsetq_lane_f32(v34, vdupq_n_f32(0), 0), 0);
                v4f t96 = vfmsq_laneq_f32(t93, t87, vsetq_lane_f32(v34, vdupq_n_f32(0), 0), 0);
                v4f t97 = vfmaq_laneq_f32(t93, t87, vsetq_lane_f32(v34, vdupq_n_f32(0), 0), 0);
                v4f t98 = vaddq_f32(t88, t94);
                v4f t99 = vaddq_f32(t88, t95);
                f32 t100 = vgetq_lane_f32(t98, 2);
                f32 t101 = vgetq_lane_f32(t98, 1);
                v4f t102 = vaddq_f32(t88, t97);
                f32 t103 = vgetq_lane_f32(t99, 2);
                f32 t104 = vgetq_lane_f32(t99, 1);
                f32 t105 = vgetq_lane_f32(t102, 2);
                f32 t106 = vgetq_lane_f32(t102, 1);
                v4f t107 = vaddq_f32(t88, t96);
                m10 = t101;
                m6 = t104;
                m8 = t100;
                m0 = t103;
                m2 = t106;
                m11 = t105;
                m4 = t107;
                m9 = t98;
                m1 = t99;
                m12 = t102;
            }
            break;
        case 1:
            {
                u64 v35 = self->mUnk00;
                u64 v36 = self->mUnk08;
                u64 v37 = self->mUnk10;
                u64 v38 = self->mUnk18;
                u64 v39 = self->mUnk20;
                u64 v40 = self->mUnk28;
                u32 v41 = At<u32>(self, 0x38);
                v4f t108 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                f32 v42 = At<f32>(self, 0x30);
                f32 v43 = At<f32>(self, 0x34);
                f64 t109 = __builtin_bit_cast(f64, (u64)v41);
                v4f t110 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t111 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))));
                v4f t112 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))));
                f32 t113 = -(v42);
                v4f t114 = vzip1q_f32(t111, t108);
                v4f t115 = vzip2q_f32(t111, t108);
                v4f t116 = vzip1q_f32(t112, t110);
                v4f t117 = vzip2q_f32(t112, t110);
                v4f t118 = vmulq_laneq_f32(t114, vsetq_lane_f32(t113, vdupq_n_f32(0), 0), 0);
                v4f t119 = vmulq_laneq_f32(t114, vsetq_lane_f32(v42, vdupq_n_f32(0), 0), 0);
                v4f t120 = vfmsq_laneq_f32(t118, t115, vsetq_lane_f32(v43, vdupq_n_f32(0), 0), 0);
                v4f t121 = vfmaq_laneq_f32(t119, t115, vsetq_lane_f32(v43, vdupq_n_f32(0), 0), 0);
                v4f t122 = vfmaq_laneq_f32(t118, t115, vsetq_lane_f32(v43, vdupq_n_f32(0), 0), 0);
                v4f t123 = vfmsq_laneq_f32(t119, t115, vsetq_lane_f32(v43, vdupq_n_f32(0), 0), 0);
                v4f t124 = vfmaq_laneq_f32(t120, t116, vreinterpretq_f32_f64(vsetq_lane_f64(t109, vdupq_n_f64(0), 0)), 0);
                v4f t125 = vfmaq_laneq_f32(t121, t116, vreinterpretq_f32_f64(vsetq_lane_f64(t109, vdupq_n_f64(0), 0)), 0);
                v4f t126 = vfmaq_laneq_f32(t122, t116, vreinterpretq_f32_f64(vsetq_lane_f64(t109, vdupq_n_f64(0), 0)), 0);
                v4f t127 = vfmaq_laneq_f32(t123, t116, vreinterpretq_f32_f64(vsetq_lane_f64(t109, vdupq_n_f64(0), 0)), 0);
                v4f t128 = vaddq_f32(t117, t124);
                v4f t129 = vaddq_f32(t117, t125);
                v4f t130 = vaddq_f32(t117, t126);
                v4f t131 = vaddq_f32(t117, t127);
                f32 t132 = vgetq_lane_f32(t128, 2);
                f32 t133 = vgetq_lane_f32(t128, 1);
                f32 t134 = vgetq_lane_f32(t130, 2);
                f32 t135 = vgetq_lane_f32(t130, 1);
                f32 t136 = vgetq_lane_f32(t131, 2);
                f32 t137 = vgetq_lane_f32(t131, 1);
                m10 = t133;
                m6 = t135;
                m8 = t132;
                m0 = t134;
                m2 = t137;
                m11 = t136;
                m4 = t129;
                m9 = t128;
                m1 = t130;
                m12 = t131;
            }
            break;
        case 4:
            {
                u64 v44 = self->mUnk00;
                u64 v45 = self->mUnk08;
                u64 v46 = self->mUnk10;
                u64 v47 = self->mUnk18;
                u64 v48 = self->mUnk20;
                u64 v49 = self->mUnk28;
                f32 v50 = At<f32>(self, 0x30);
                f64 v51 = At<f64>(self, 0x34);
                v4f t138 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))));
                v4f t139 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))));
                f32 v52 = At<f32>(self, 0x38);
                v4f t140 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t141 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t142 = vzip1q_f32(t138, t140);
                v4f t143 = vzip2q_f32(t138, t140);
                v4f t144 = vzip1q_f32(t139, t141);
                v4f t145 = vzip2q_f32(t139, t141);
                v4f t146 = vmulq_laneq_f32(t142, vsetq_lane_f32(v50, vdupq_n_f32(0), 0), 0);
                f32 t147 = -(v50);
                v4f t148 = vfmaq_laneq_f32(t146, t143, vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0)), 0);
                v4f t149 = vmulq_laneq_f32(t142, vsetq_lane_f32(t147, vdupq_n_f32(0), 0), 0);
                v4f t150 = vfmaq_laneq_f32(t149, t143, vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0)), 0);
                v4f t151 = vfmsq_laneq_f32(t148, t144, vsetq_lane_f32(v52, vdupq_n_f32(0), 0), 0);
                v4f t152 = vfmaq_laneq_f32(t148, t144, vsetq_lane_f32(v52, vdupq_n_f32(0), 0), 0);
                v4f t153 = vfmaq_laneq_f32(t150, t144, vsetq_lane_f32(v52, vdupq_n_f32(0), 0), 0);
                v4f t154 = vfmsq_laneq_f32(t150, t144, vsetq_lane_f32(v52, vdupq_n_f32(0), 0), 0);
                v4f t155 = vaddq_f32(t145, t151);
                v4f t156 = vaddq_f32(t145, t152);
                f32 t157 = vgetq_lane_f32(t155, 2);
                f32 t158 = vgetq_lane_f32(t155, 1);
                v4f t159 = vaddq_f32(t145, t154);
                f32 t160 = vgetq_lane_f32(t156, 2);
                f32 t161 = vgetq_lane_f32(t156, 1);
                f32 t162 = vgetq_lane_f32(t159, 2);
                f32 t163 = vgetq_lane_f32(t159, 1);
                v4f t164 = vaddq_f32(t145, t153);
                m10 = t158;
                m6 = t161;
                m8 = t157;
                m0 = t160;
                m2 = t163;
                m11 = t162;
                m4 = t164;
                m9 = t155;
                m1 = t156;
                m12 = t159;
            }
            break;
        }
        f32 t165 = m10 - m6;
        f32 t166 = m8 - m0;
        f32 t167 = m2 - m6;
        f32 t168 = m11 - m0;
        f32 t169 = vgetq_lane_f32(m4, 2);
        f32 t170 = -(t167 * t166);
        f32 t171 = __builtin_elementwise_fma(t165, t168, t170);
        f32 t172 = vgetq_lane_f32(m4, 1);
        u32 t173 = __builtin_bit_cast(u32, t171);
        f32 m32;
        v4f m36;
        f32 m34;
        if ((u32)(0x7F800000u & (u32)~t173) == 0) {
            m32 = 0.0f;
            m36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m34 = 0.0f;
        } else {
            v4f t174 = vsubq_f32(m9, m1);
            f32 t175 = -(t168);
            v4f t176 = vsubq_f32(m12, m1);
            f32 t177 = t175 * vgetq_lane_f32(t174, 0);
            f32 t178 = __builtin_elementwise_fma(t166, vgetq_lane_f32(t176, 0), t177);
            u32 t179 = __builtin_bit_cast(u32, t178);
            f32 m25;
            v4f m29;
            f32 m27;
            if ((u32)(0x7F800000u & (u32)~t179) == 0) {
                m25 = 0.0f;
                m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m27 = 0.0f;
            } else {
                f32 t180 = -(vgetq_lane_f32(t176, 0) * t165);
                f32 t181 = __builtin_elementwise_fma(t167, vgetq_lane_f32(t174, 0), t180);
                u32 t182 = __builtin_bit_cast(u32, t181);
                f32 m19;
                v4f m23;
                f32 m21;
                if ((u32)(0x7F800000u & (u32)~t182) == 0) {
                    m19 = 0.0f;
                    m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m21 = 0.0f;
                } else {
                    f32 t183 = t178 * t178;
                    f32 t184 = __builtin_elementwise_fma(t171, t171, t183);
                    f32 t185 = __builtin_elementwise_fma(t181, t181, t184);
                    f32 v53 = G_71013BE960;
                    f32 m14;
                    v4f m18;
                    f32 m16;
                    if (!(t185 >= v53)) {
                        m14 = 0.0f;
                        m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m16 = 0.0f;
                    } else {
                        v4f t186 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t178, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t171, vdupq_n_f32(0), 0), 1);
                        f64 t187 = __builtin_bit_cast(f64, (u64)t182);
                        v4f t188 = vcombine_f32(vmul_f32(vget_low_f32(t186), vget_low_f32(t186)), vdup_n_f32(0));
                        v4f t189 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t187, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t186), 1));
                        v4f t190 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t187, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t187, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t191 = vcombine_f32(vget_low_f32(vaddq_f32(t190, t188)), vdup_n_f32(0));
                        v4f t192 = vcombine_f32(vpadd_f32(vget_low_f32(t191), vget_low_f32(t191)), vdup_n_f32(0));
                        v4f t193 = vcombine_f32(vrsqrte_f32(vget_low_f32(t192)), vdup_n_f32(0));
                        v4f t194 = vcombine_f32(vmul_f32(vget_low_f32(t193), vget_low_f32(t193)), vdup_n_f32(0));
                        v4f t195 = vcombine_f32(vrsqrts_f32(vget_low_f32(t192), vget_low_f32(t194)), vdup_n_f32(0));
                        v4f t196 = vcombine_f32(vmul_f32(vget_low_f32(t193), vget_low_f32(t195)), vdup_n_f32(0));
                        v4f t197 = vcombine_f32(vmul_f32(vget_low_f32(t196), vget_low_f32(t196)), vdup_n_f32(0));
                        v4f t198 = vcombine_f32(vrsqrts_f32(vget_low_f32(t192), vget_low_f32(t197)), vdup_n_f32(0));
                        v4f t199 = vcombine_f32(vmul_f32(vget_low_f32(t196), vget_low_f32(t198)), vdup_n_f32(0));
                        v4f t200 = vmulxq_laneq_f32(t189, t199, 0);
                        f32 t201 = vgetq_lane_f32(t200, 2);
                        f32 t202 = vgetq_lane_f32(t200, 1);
                        m14 = t202;
                        m18 = t200;
                        m16 = t201;
                    }
                    m19 = m14;
                    m23 = m18;
                    m21 = m16;
                }
                m25 = m19;
                m29 = m23;
                m27 = m21;
            }
            m32 = m25;
            m36 = m29;
            m34 = m27;
        }
        f32 t203 = m6 * m32;
        f32 t204 = __builtin_elementwise_fma(vgetq_lane_f32(m36, 0), vgetq_lane_f32(m1, 0), t203);
        ret.mUnk00 = vgetq_lane_f32(m36, 0);
        ret.mUnk04 = m32;
        ret.mUnk10 = vgetq_lane_f32(m1, 0);
        ret.mUnk14 = m6;
        f32 t205 = __builtin_elementwise_fma(m34, m0, t204);
        ret.mUnk18 = m0;
        ret.mUnk1C = vgetq_lane_f32(m9, 0);
        ret.mUnk20 = m10;
        ret.mUnk24 = m8;
        ret.mUnk28 = vgetq_lane_f32(m12, 0);
        ret.mUnk2C = m2;
        ret.mUnk30 = m11;
        ret.mUnk34 = vgetq_lane_f32(m4, 0);
        ret.mUnk38 = t172;
        ret.mUnk3C = t169;
        ret.mUnk08 = m34;
        ret.mUnk0C = t205;
        return ret;
    }
}
