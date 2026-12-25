// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_7100105FB4(void*, u64, u64, void*, void*) __asm__("Fn_7100105FB4") NOCAPTURE;
Floats4f Fn_7100152420(void*, void*, void*) __asm__("Fn_7100152420") NOCAPTURE;
Floats4f Fn_71001EDDCC(void*, void*, void*, f32) __asm__("Fn_71001EDDCC") NOCAPTURE;

struct Obj151C60 {
 u8 mData[1];
};

u64 Fn_7100151C60(Obj151C60* self, u8* a1, u8* a2, u64 a3, f32 f0) __asm__("Fn_7100151C60");

// 0x7100151C60
u64 Fn_7100151C60(Obj151C60* self, u8* a1, u8* a2, u64 a3, f32 f0) {
 alignas(16) u8 frame[0xB0];
 u64 v0 = At<u64>(a1, 0x30);
 At<void*>(frame, 0x0) = self;
 f32 v1 = At<f32>((void*)v0, 0x64);
 f32 v2 = G_71013BEF24;
 u64 v3 = (u64)(s32)At<u32>(a1, 0x1C0);
 [[gnu::nodebug]] f32 t0 = v1 * v2;
 [[gnu::nodebug]] f32 t1 = t0 * f0;
 At<f32>(frame, 0x3C) = t1;
 u64 m84;
 if ((u32)v3 == 0) {
  m84 = (u64)(u64)self;
 } else {
  u64 v4 = At<u64>(a1, 0x1C8);
  u64 m77;
  if ((u32)a3 != 0) {
   u64 t2 = (u64)(v3 << 1);  // cold
   f32 v5 = G_71013BE960;  // cold
   u64 m29;  // cold
   f32 l0 = t1;  // cold
   u64 l1 = (u64)(u64)self;  // cold
   u64 l2 = t2;  // cold
   u64 l3 = v4;  // cold
   for (;;) {  // cold
    u32 v6 = (u32)At<u16>((void*)l3, 0x0);  // cold
    u64 v7 = At<u64>(a2, 0x8);  // cold
    u64 t3 = (u64)(v7 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0xCu);  // cold
    u32 v8 = At<u32>((void*)t3, 0x0);  // cold
    u64 m27;  // cold
    if ((u32)(0x7F800000u & (u32)~v8) == 0) {  // cold
     m27 = l1;  // cold
    } else {
     u32 v9 = At<u32>((void*)t3, 0x4);  // cold
     u64 m25;  // cold
     if ((u32)(0x7F800000u & (u32)~v9) == 0) {  // cold
      m25 = l1;  // cold
     } else {
      u32 v10 = At<u32>((void*)t3, 0x8);  // cold
      u64 m23;  // cold
      if ((u32)(0x7F800000u & (u32)~v10) == 0) {  // cold
       m23 = l1;  // cold
      } else {
       f32 t4 = __builtin_bit_cast(f32, v8);  // cold
       f32 t5 = __builtin_bit_cast(f32, v9);  // cold
       [[gnu::nodebug]] f32 t6 = t5 * t5;  // cold
       f32 t7 = __builtin_bit_cast(f32, v10);  // cold
       [[gnu::nodebug]] f32 t8 = __builtin_elementwise_fma(t4, t4, t6);  // cold
       [[gnu::nodebug]] f32 t9 = __builtin_elementwise_fma(t7, t7, t8);  // cold
       u64 m21;  // cold
       if (!(t9 >= v5)) {  // cold
        m21 = l1;  // cold
       } else {
        u64 v11 = At<u64>(a1, 0x1B8);  // cold
        u32 v12 = At<u32>(a1, 0x190);  // cold
        u64 t10 = (u64)(v11 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0x30u);  // cold
        u64 t11 = (u64)(((s32)v12 > (s32)v6) ? t10 : (u64)(u64)G_71013C0168);  // cold
        f32 v13 = At<f32>((void*)t11, 0x8);  // cold
        f32 v14 = At<f32>((void*)t11, 0x18);  // cold
        f32 v15 = At<f32>((void*)t11, 0x28);  // cold
        At<f32>(frame, 0x8) = v13;  // cold
        At<f32>(frame, 0xC) = v14;  // cold
        At<f32>(frame, 0x10) = v15;  // cold
        f64 v16 = At<f64>((void*)t3, 0x0);  // cold
        u32 v17 = At<u32>((void*)t3, 0x8);  // cold
        f64 t12 = __builtin_bit_cast(f64, (u64)v17);  // cold
        [[gnu::nodebug]] v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
        v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0))), 1));  // cold
        [[gnu::nodebug]] v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
        v4f t16 = vcombine_f32(vget_low_f32(vaddq_f32(t15, t13)), vdup_n_f32(0));  // cold
        v4f t17 = vcombine_f32(vpadd_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));  // cold
        v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));  // cold
        [[gnu::nodebug]] v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));  // cold
        v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));  // cold
        [[gnu::nodebug]] v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));  // cold
        [[gnu::nodebug]] v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));  // cold
        v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));  // cold
        [[gnu::nodebug]] v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));  // cold
        [[gnu::nodebug]] v4f t25 = vmulxq_laneq_f32(t14, t24, 0);  // cold
        At<f64>(frame, 0x20) = vgetq_lane_f64(vreinterpretq_f64_f32(t25), 0);  // cold
        At<f32>(frame, 0x28) = vgetq_lane_f32(t25, 2);  // cold
        Floats4f r0 = Fn_71001EDDCC((frame + 0x8), (frame + 0x20), (frame + 0x3C), vgetq_lane_f32(t25, 0));  // cold
        u64 xj0_0 = JUNK_X(0);  // cold
        u32 v18 = At<u32>(a1, 0x190);  // cold
        u64 m16;  // cold
        if ((s32)v18 <= (s32)v6) {  // cold
         m16 = xj0_0;  // cold
        } else {
         f32 t26 = r0.f2 + r0.f2;  // cold
         f32 t27 = r0.f1 + r0.f1;  // cold
         f32 v19 = At<f32>((void*)t11, 0x0);  // cold
         f32 t28 = r0.f3 + r0.f3;  // cold
         f32 v20 = At<f32>((void*)t11, 0x10);  // cold
         f32 v21 = At<f32>((void*)t11, 0x20);  // cold
         [[gnu::nodebug]] f32 t29 = r0.f2 * t26;  // cold
         [[gnu::nodebug]] f32 t30 = r0.f3 * t28;  // cold
         [[gnu::nodebug]] f32 t31 = r0.f2 * t27;  // cold
         [[gnu::nodebug]] f32 t32 = r0.f0 * t28;  // cold
         [[gnu::nodebug]] f32 t33 = r0.f1 * t27;  // cold
         f32 t34 = r0.f3 * t27;  // cold
         f32 t35 = r0.f0 * t26;  // cold
         u64 v22 = At<u64>(a1, 0x1B8);  // cold
         u64 t36 = (u64)(v22 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0x30u);  // cold
         u64 t37 = (u64)(t36 + 0x14ull);  // cold
         f32 t38 = r0.f3 * t26;  // cold
         f32 t39 = r0.f0 * t27;  // cold
         f32 t40 = 1.0f - t29;  // cold
         f32 t41 = t31 - t32;  // cold
         f32 t42 = 1.0f - t33;  // cold
         f32 t43 = t34 + t35;  // cold
         f32 t44 = t38 - t39;  // cold
         f32 t45 = t31 + t32;  // cold
         f32 t46 = t39 + t38;  // cold
         f32 t47 = t40 - t30;  // cold
         f32 t48 = t41 * v20;  // cold
         f32 t49 = t42 - t30;  // cold
         f32 t50 = t42 - t29;  // cold
         f32 t51 = t34 - t35;  // cold
         f32 t52 = t46 * v20;  // cold
         f32 t53 = __builtin_elementwise_fma(t47, v19, t48);  // cold
         f32 t54 = t49 * v20;  // cold
         f32 t55 = __builtin_elementwise_fma(t45, v19, t54);  // cold
         f32 t56 = __builtin_elementwise_fma(t51, v19, t52);  // cold
         f32 v23 = At<f32>((void*)t11, 0x18);  // cold
         f32 v24 = At<f32>((void*)t11, 0x1C);  // cold
         f32 t57 = __builtin_elementwise_fma(-(t43), v21, -(t53));  // cold
         f32 t58 = __builtin_elementwise_fma(-(t44), v21, -(t55));  // cold
         f32 t59 = __builtin_elementwise_fma(-(t50), v21, -(t56));  // cold
         f32 t60 = t46 * v23;  // cold
         f32 t61 = t49 * v23;  // cold
         v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
         v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 1);  // cold
         v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
         v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), t62, 1);  // cold
         v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));  // cold
         v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 0), t65, 2);  // cold
         v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));  // cold
         v4f t69 = vcombine_f32(vget_low_f32(vaddq_f32(t68, t66)), vdup_n_f32(0));  // cold
         v4f t70 = vcombine_f32(vpadd_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));  // cold
         v4f t71 = vcombine_f32(vrsqrte_f32(vget_low_f32(t70)), vdup_n_f32(0));  // cold
         v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));  // cold
         v4f t73 = vcombine_f32(vrsqrts_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));  // cold
         v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t73)), vdup_n_f32(0));  // cold
         v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));  // cold
         v4f t76 = vcombine_f32(vrsqrts_f32(vget_low_f32(t70), vget_low_f32(t75)), vdup_n_f32(0));  // cold
         v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));  // cold
         v4f t78 = vmulxq_laneq_f32(t67, t77, 0);  // cold
         f32 v25 = At<f32>((void*)t11, 0x8);  // cold
         f32 v26 = At<f32>((void*)t11, 0xC);  // cold
         f32 t79 = v26 + 0.0f;  // cold
         f32 v27 = At<f32>((void*)t11, 0x28);  // cold
         f32 v28 = At<f32>((void*)t11, 0x2C);  // cold
         f32 t80 = __builtin_elementwise_fma(t51, v25, t60);  // cold
         f32 t81 = __builtin_elementwise_fma(t45, v25, t61);  // cold
         f32 t82 = vgetq_lane_f32(t78, 2);  // cold
         f32 t83 = vgetq_lane_f32(t78, 1);  // cold
         f32 t84 = __builtin_elementwise_fma(t50, v27, t80);  // cold
         f32 t85 = __builtin_elementwise_fma(-(t50), v27, -(t80));  // cold
         f32 t86 = __builtin_elementwise_fma(t44, v27, t81);  // cold
         f32 t87 = __builtin_elementwise_fma(-(t44), v27, -(t81));  // cold
         f32 t88 = t41 * v23;  // cold
         f32 t89 = __builtin_elementwise_fma(t47, v25, t88);  // cold
         f32 t90 = __builtin_elementwise_fma(t43, v27, t89);  // cold
         f32 t91 = t85 * vgetq_lane_f32(t78, 0);  // cold
         f32 t92 = __builtin_elementwise_fma(-(t43), v27, -(t89));  // cold
         f32 t93 = t87 * vgetq_lane_f32(t78, 2);  // cold
         f32 t94 = __builtin_elementwise_fma(t84, vgetq_lane_f32(t78, 1), t93);  // cold
         f32 t95 = __builtin_elementwise_fma(t90, vgetq_lane_f32(t78, 2), t91);  // cold
         f32 t96 = t92 * vgetq_lane_f32(t78, 1);  // cold
         f32 t97 = __builtin_elementwise_fma(t86, vgetq_lane_f32(t78, 0), t96);  // cold
         v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t94, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
         f32 t99 = v24 + 0.0f;  // cold
         v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t94, vdupq_n_f32(0), 0), 1);  // cold
         v4f t101 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0), t98, 1);  // cold
         f32 t102 = -(vgetq_lane_f32(t78, 0));  // cold
         v4f t103 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
         v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), t101, 2);  // cold
         v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));  // cold
         v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));  // cold
         v4f t107 = vcombine_f32(vget_low_f32(vaddq_f32(t105, t106)), vdup_n_f32(0));  // cold
         v4f t108 = vcombine_f32(vpadd_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));  // cold
         v4f t109 = vcombine_f32(vrsqrte_f32(vget_low_f32(t108)), vdup_n_f32(0));  // cold
         v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t109)), vdup_n_f32(0));  // cold
         v4f t111 = vcombine_f32(vrsqrts_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));  // cold
         v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t111)), vdup_n_f32(0));  // cold
         v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));  // cold
         v4f t114 = vcombine_f32(vrsqrts_f32(vget_low_f32(t108), vget_low_f32(t113)), vdup_n_f32(0));  // cold
         v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t114)), vdup_n_f32(0));  // cold
         f32 v29 = At<f32>((void*)t36, 0x1C);  // cold
         v4f t116 = vmulxq_laneq_f32(t104, t115, 0);  // cold
         f32 t117 = v28 + 0.0f;  // cold
         f32 t118 = -(t82);  // cold
         f32 v30 = At<f32>((void*)t36, 0xC);  // cold
         f32 t119 = t118 * vgetq_lane_f32(t116, 0);  // cold
         f32 t120 = t102 * vgetq_lane_f32(t116, 1);  // cold
         f32 t121 = __builtin_elementwise_fma(t83, vgetq_lane_f32(t116, 0), t120);  // cold
         f32 t122 = -(t83);  // cold
         f32 t123 = t122 * vgetq_lane_f32(t116, 2);  // cold
         f32 t124 = __builtin_elementwise_fma(t82, vgetq_lane_f32(t116, 1), t123);  // cold
         f32 t125 = __builtin_elementwise_fma(vgetq_lane_f32(t78, 0), vgetq_lane_f32(t116, 2), t119);  // cold
         f32 v31 = At<f32>((void*)t36, 0x2C);  // cold
         At<f32>(frame, 0x20) = v30;  // cold
         At<f32>(frame, 0x24) = v29;  // cold
         At<f32>(frame, 0x14) = t79;  // cold
         At<f32>(frame, 0x18) = t99;  // cold
         At<f32>(frame, 0x1C) = t117;  // cold
         At<f32>(frame, 0x28) = v31;  // cold
         At<f32>((void*)t37, 0x0) = vgetq_lane_f32(t116, 1);  // cold
         u64 t126 = (u64)(t36 + 0x24ull);  // cold
         At<f32>((void*)t36, 0x0) = t102;  // cold
         At<f32>((void*)t36, 0x4) = vgetq_lane_f32(t116, 0);  // cold
         At<f32>((void*)t36, 0xC) = t79;  // cold
         At<f32>((void*)t36, 0x10) = t122;  // cold
         At<f32>((void*)t36, 0x1C) = t99;  // cold
         At<f32>((void*)t36, 0x20) = t118;  // cold
         At<f32>((void*)t36, 0x28) = t121;  // cold
         At<f32>((void*)t36, 0x2C) = t117;  // cold
         At<f32>((void*)t126, 0x0) = vgetq_lane_f32(t116, 2);  // cold
         At<f32>((void*)t36, 0x8) = t124;  // cold
         At<f32>((void*)t36, 0x18) = t125;  // cold
         u64 v32 = At<u64>(a1, 0x198);  // cold
         u64 t127 = (u64)((u8*)v32) + ((u64)v6 << 2);  // cold
         u32 v33 = At<u32>((void*)t127, 0x0);  // cold
         u64 m10;  // cold
         if (v33 != 0x1u) {  // cold
          m10 = xj0_0;  // cold
         } else {
          u64 m4;  // cold
          if (!(v30 == t79)) {  // cold
           goto tail0;  // cold
          }
          {
           if (!(v29 == t99)) {  // cold
            goto tail0;  // cold
           }
           if (!(v31 == t117)) {  // cold
            goto tail0;  // cold
           }
           m4 = xj0_0;  // cold
           goto tail2;  // cold
          }
          tail0:;
          {
           u64 v34 = At<u64>(frame, 0x0);  // cold
           u64 r1 = Fn_7100105FB4((u8*)a1 + 0xC0, v34, (u64)v6, (frame + 0x20), (frame + 0x14));  // cold
           m4 = r1;  // cold
          }
          tail2:;
          m10 = m4;  // cold
         }
         m16 = m10;  // cold
        }
        m21 = m16;  // cold
       }
       m23 = m21;  // cold
      }
      m25 = m23;  // cold
     }
     m27 = m25;  // cold
    }
    u64 t128 = (u64)(l2 - 0x2ull);  // cold
    if (l2 != 0x2ull) {  // cold
     u64 nl1 = m27;  // cold
     u64 nl2 = t128;  // cold
     u64 nl3 = (u64)((u64)l3 + 0x2);  // cold
     l1 = nl1;  // cold
     l2 = nl2;  // cold
     l3 = nl3;  // cold
     continue;
    } else {
     m29 = m27;  // cold
     break;
    }
   }
   m77 = m29;  // cold
  } else {
   u64 t129 = (u64)(v3 << 1);
   f32 v35 = G_71013BE960;
   u64 m72;
   f32 l4 = t1;
   u64 l5 = (u64)(u64)self;
   u64 l6 = v4;
   u64 l7 = t129;
   for (;;) {
    u32 v36 = (u32)At<u16>((void*)l6, 0x0);
    u64 v37 = At<u64>(a2, 0x8);
    u64 t130 = (u64)(v37 + (u64)(u64)(u32)v36 * (u64)(u64)(u32)0xCu);
    u32 v38 = At<u32>((void*)t130, 0x0);
    u64 m70;
    if ((u32)(0x7F800000u & (u32)~v38) == 0) {
     m70 = l5;
    } else {
     u32 v39 = At<u32>((void*)t130, 0x4);
     u64 m68;
     if ((u32)(0x7F800000u & (u32)~v39) == 0) {
      m68 = l5;
     } else {
      u32 v40 = At<u32>((void*)t130, 0x8);
      u64 m66;
      if ((u32)(0x7F800000u & (u32)~v40) == 0) {
       m66 = l5;
      } else {
       f32 t131 = __builtin_bit_cast(f32, v38);
       f32 t132 = __builtin_bit_cast(f32, v39);
       [[gnu::nodebug]] f32 t133 = t132 * t132;
       f32 t134 = __builtin_bit_cast(f32, v40);
       [[gnu::nodebug]] f32 t135 = __builtin_elementwise_fma(t131, t131, t133);
       f32 t136 = __builtin_elementwise_fma(t134, t134, t135);
       u64 m64;
       if (!(t136 >= v35)) {
        m64 = l5;
       } else {
        u64 v41 = At<u64>(a1, 0x1B8);
        u64 t137 = (u64)(v41 + (u64)(u64)(u32)v36 * (u64)(u64)(u32)0x30u);
        u32 v42 = At<u32>(a1, 0x190);
        u64 t138 = (u64)(((s32)v42 > (s32)v36) ? t137 : (u64)(u64)G_71013C0168);
        f32 v43 = At<f32>((void*)t138, 0x8);
        f32 v44 = At<f32>((void*)t138, 0x18);
        f32 v45 = At<f32>((void*)t138, 0x28);
        At<f32>(frame, 0x8) = v43;
        At<f32>(frame, 0xC) = v44;
        At<f32>(frame, 0x10) = v45;
        u64 v46 = At<u64>(frame, 0x8);
        At<u64>(frame, 0x20) = v46;
        u32 v47 = At<u32>(frame, 0x10);
        At<u32>(frame, 0x28) = v47;
        u32 v48 = At<u32>((void*)t130, 0x0);
        v4f m39;
        f32 m38;
        f32 m40;
        if ((u32)(0x7F800000u & (u32)~v48) == 0) {
         goto tail3;  // cold
        }
        {
         u32 v49 = At<u32>((void*)t130, 0x4);
         if ((u32)(0x7F800000u & (u32)~v49) == 0) {
          goto tail3;  // cold
         }
         u32 v50 = At<u32>((void*)t130, 0x8);
         if ((u32)(0x7F800000u & (u32)~v50) == 0) {
          goto tail3;  // cold
         }
         f32 t139 = __builtin_bit_cast(f32, v48);
         f32 t140 = __builtin_bit_cast(f32, v49);
         f32 t141 = t140 * t140;
         f32 t142 = __builtin_bit_cast(f32, v50);
         f32 t143 = __builtin_elementwise_fma(t139, t139, t141);
         f32 t144 = __builtin_elementwise_fma(t142, t142, t143);
         v4f m33;
         f32 m32;
         f32 m34;
         if (!(t144 >= v35)) {
          m33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          m32 = 0.0f;
          m34 = 0.0f;
         } else {
          f64 v51 = At<f64>((void*)t130, 0x0);
          v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          f64 t146 = __builtin_bit_cast(f64, (u64)v50);
          v4f t147 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t146, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0))), 1));
          v4f t148 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t146, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t146, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          v4f t149 = vcombine_f32(vget_low_f32(vaddq_f32(t148, t145)), vdup_n_f32(0));
          v4f t150 = vcombine_f32(vpadd_f32(vget_low_f32(t149), vget_low_f32(t149)), vdup_n_f32(0));
          v4f t151 = vcombine_f32(vrsqrte_f32(vget_low_f32(t150)), vdup_n_f32(0));
          v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t151)), vdup_n_f32(0));
          v4f t153 = vcombine_f32(vrsqrts_f32(vget_low_f32(t150), vget_low_f32(t152)), vdup_n_f32(0));
          v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t153)), vdup_n_f32(0));
          v4f t155 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t154)), vdup_n_f32(0));
          v4f t156 = vcombine_f32(vrsqrts_f32(vget_low_f32(t150), vget_low_f32(t155)), vdup_n_f32(0));
          v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t156)), vdup_n_f32(0));
          v4f t158 = vmulxq_laneq_f32(t147, t157, 0);
          f32 t159 = vgetq_lane_f32(t158, 2);
          f32 t160 = vgetq_lane_f32(t158, 1);
          m33 = t158;
          m32 = t160;
          m34 = t159;
         }
         m39 = m33;
         m38 = m32;
         m40 = m34;
         goto tail5;
        }
        tail3:;
        {
         m39 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         m38 = 0.0f;
         m40 = 0.0f;
        }
        tail5:;
        At<f32>(frame, 0x14) = vgetq_lane_f32(m39, 0);
        At<f32>(frame, 0x18) = m38;
        At<f32>(frame, 0x1C) = m40;
        Floats4f r2 = Fn_7100152420((frame + 0x20), (frame + 0x14), (frame + 0x3C));
        u64 xj2_0 = JUNK_X(0);
        u32 v52 = At<u32>(a1, 0x190);
        u64 m59;
        if ((s32)v52 <= (s32)v36) {
         m59 = xj2_0;
        } else {
         f32 t161 = r2.f2 + r2.f2;
         f32 t162 = r2.f1 + r2.f1;
         f32 v53 = At<f32>((void*)t138, 0x0);
         f32 t163 = r2.f3 + r2.f3;
         f32 v54 = At<f32>((void*)t138, 0x10);
         f32 v55 = At<f32>((void*)t138, 0x20);
         f32 t164 = r2.f2 * t161;
         f32 t165 = r2.f3 * t163;
         f32 t166 = r2.f2 * t162;
         f32 t167 = r2.f0 * t163;
         f32 t168 = r2.f1 * t162;
         f32 t169 = r2.f3 * t162;
         f32 t170 = r2.f0 * t161;
         u64 v56 = At<u64>(a1, 0x1B8);
         u64 t171 = (u64)(v56 + (u64)(u64)(u32)v36 * (u64)(u64)(u32)0x30u);
         u64 t172 = (u64)(t171 + 0x14ull);
         f32 t173 = r2.f3 * t161;
         f32 t174 = r2.f0 * t162;
         f32 t175 = 1.0f - t164;
         f32 t176 = t166 - t167;
         f32 t177 = 1.0f - t168;
         f32 t178 = t169 + t170;
         f32 t179 = t173 - t174;
         f32 t180 = t166 + t167;
         f32 t181 = t174 + t173;
         f32 t182 = t175 - t165;
         f32 t183 = t176 * v54;
         f32 t184 = t177 - t165;
         f32 t185 = t177 - t164;
         f32 t186 = t169 - t170;
         f32 t187 = t181 * v54;
         f32 t188 = __builtin_elementwise_fma(t182, v53, t183);
         f32 t189 = t184 * v54;
         f32 t190 = __builtin_elementwise_fma(t180, v53, t189);
         f32 t191 = __builtin_elementwise_fma(t186, v53, t187);
         f32 v57 = At<f32>((void*)t138, 0x18);
         f32 v58 = At<f32>((void*)t138, 0x1C);
         f32 t192 = __builtin_elementwise_fma(-(t178), v55, -(t188));
         f32 t193 = __builtin_elementwise_fma(-(t179), v55, -(t190));
         f32 t194 = __builtin_elementwise_fma(-(t185), v55, -(t191));
         f32 t195 = t181 * v57;
         f32 t196 = t184 * v57;
         v4f t197 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t192, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         v4f t198 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t193, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t192, vdupq_n_f32(0), 0), 1);
         v4f t199 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t194, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         v4f t200 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t193, vdupq_n_f32(0), 0), 0), t197, 1);
         v4f t201 = vcombine_f32(vmul_f32(vget_low_f32(t198), vget_low_f32(t198)), vdup_n_f32(0));
         v4f t202 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t194, vdupq_n_f32(0), 0), 0), t200, 2);
         v4f t203 = vcombine_f32(vmul_f32(vget_low_f32(t199), vget_low_f32(t199)), vdup_n_f32(0));
         v4f t204 = vcombine_f32(vget_low_f32(vaddq_f32(t203, t201)), vdup_n_f32(0));
         v4f t205 = vcombine_f32(vpadd_f32(vget_low_f32(t204), vget_low_f32(t204)), vdup_n_f32(0));
         v4f t206 = vcombine_f32(vrsqrte_f32(vget_low_f32(t205)), vdup_n_f32(0));
         v4f t207 = vcombine_f32(vmul_f32(vget_low_f32(t206), vget_low_f32(t206)), vdup_n_f32(0));
         v4f t208 = vcombine_f32(vrsqrts_f32(vget_low_f32(t205), vget_low_f32(t207)), vdup_n_f32(0));
         v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t206), vget_low_f32(t208)), vdup_n_f32(0));
         v4f t210 = vcombine_f32(vmul_f32(vget_low_f32(t209), vget_low_f32(t209)), vdup_n_f32(0));
         v4f t211 = vcombine_f32(vrsqrts_f32(vget_low_f32(t205), vget_low_f32(t210)), vdup_n_f32(0));
         v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(t209), vget_low_f32(t211)), vdup_n_f32(0));
         v4f t213 = vmulxq_laneq_f32(t202, t212, 0);
         f32 v59 = At<f32>((void*)t138, 0x8);
         f32 v60 = At<f32>((void*)t138, 0xC);
         f32 t214 = v60 + 0.0f;
         f32 v61 = At<f32>((void*)t138, 0x28);
         f32 v62 = At<f32>((void*)t138, 0x2C);
         f32 t215 = __builtin_elementwise_fma(t186, v59, t195);
         f32 t216 = __builtin_elementwise_fma(t180, v59, t196);
         f32 t217 = vgetq_lane_f32(t213, 2);
         f32 t218 = vgetq_lane_f32(t213, 1);
         f32 t219 = __builtin_elementwise_fma(t185, v61, t215);
         f32 t220 = __builtin_elementwise_fma(-(t185), v61, -(t215));
         f32 t221 = __builtin_elementwise_fma(t179, v61, t216);
         f32 t222 = __builtin_elementwise_fma(-(t179), v61, -(t216));
         f32 t223 = t176 * v57;
         f32 t224 = __builtin_elementwise_fma(t182, v59, t223);
         f32 t225 = __builtin_elementwise_fma(t178, v61, t224);
         f32 t226 = t220 * vgetq_lane_f32(t213, 0);
         f32 t227 = __builtin_elementwise_fma(-(t178), v61, -(t224));
         f32 t228 = t222 * vgetq_lane_f32(t213, 2);
         f32 t229 = __builtin_elementwise_fma(t219, vgetq_lane_f32(t213, 1), t228);
         f32 t230 = __builtin_elementwise_fma(t225, vgetq_lane_f32(t213, 2), t226);
         f32 t231 = t227 * vgetq_lane_f32(t213, 1);
         f32 t232 = __builtin_elementwise_fma(t221, vgetq_lane_f32(t213, 0), t231);
         v4f t233 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t229, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         f32 t234 = v58 + 0.0f;
         v4f t235 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t230, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t229, vdupq_n_f32(0), 0), 1);
         v4f t236 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t230, vdupq_n_f32(0), 0), 0), t233, 1);
         f32 t237 = -(vgetq_lane_f32(t213, 0));
         v4f t238 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t232, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         v4f t239 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t232, vdupq_n_f32(0), 0), 0), t236, 2);
         v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t238), vget_low_f32(t238)), vdup_n_f32(0));
         v4f t241 = vcombine_f32(vmul_f32(vget_low_f32(t235), vget_low_f32(t235)), vdup_n_f32(0));
         v4f t242 = vcombine_f32(vget_low_f32(vaddq_f32(t240, t241)), vdup_n_f32(0));
         v4f t243 = vcombine_f32(vpadd_f32(vget_low_f32(t242), vget_low_f32(t242)), vdup_n_f32(0));
         v4f t244 = vcombine_f32(vrsqrte_f32(vget_low_f32(t243)), vdup_n_f32(0));
         v4f t245 = vcombine_f32(vmul_f32(vget_low_f32(t244), vget_low_f32(t244)), vdup_n_f32(0));
         v4f t246 = vcombine_f32(vrsqrts_f32(vget_low_f32(t243), vget_low_f32(t245)), vdup_n_f32(0));
         v4f t247 = vcombine_f32(vmul_f32(vget_low_f32(t244), vget_low_f32(t246)), vdup_n_f32(0));
         v4f t248 = vcombine_f32(vmul_f32(vget_low_f32(t247), vget_low_f32(t247)), vdup_n_f32(0));
         v4f t249 = vcombine_f32(vrsqrts_f32(vget_low_f32(t243), vget_low_f32(t248)), vdup_n_f32(0));
         v4f t250 = vcombine_f32(vmul_f32(vget_low_f32(t247), vget_low_f32(t249)), vdup_n_f32(0));
         f32 v63 = At<f32>((void*)t171, 0x1C);
         v4f t251 = vmulxq_laneq_f32(t239, t250, 0);
         f32 t252 = v62 + 0.0f;
         f32 t253 = -(t217);
         f32 v64 = At<f32>((void*)t171, 0xC);
         f32 t254 = t253 * vgetq_lane_f32(t251, 0);
         f32 t255 = t237 * vgetq_lane_f32(t251, 1);
         f32 t256 = __builtin_elementwise_fma(t218, vgetq_lane_f32(t251, 0), t255);
         f32 t257 = -(t218);
         f32 t258 = t257 * vgetq_lane_f32(t251, 2);
         f32 t259 = __builtin_elementwise_fma(t217, vgetq_lane_f32(t251, 1), t258);
         f32 t260 = __builtin_elementwise_fma(vgetq_lane_f32(t213, 0), vgetq_lane_f32(t251, 2), t254);
         f32 v65 = At<f32>((void*)t171, 0x2C);
         At<f32>(frame, 0x20) = v64;
         At<f32>(frame, 0x24) = v63;
         At<f32>(frame, 0x14) = t214;
         At<f32>(frame, 0x18) = t234;
         At<f32>(frame, 0x1C) = t252;
         At<f32>(frame, 0x28) = v65;
         At<f32>((void*)t172, 0x0) = vgetq_lane_f32(t251, 1);
         u64 t261 = (u64)(t171 + 0x24ull);
         At<f32>((void*)t171, 0x0) = t237;
         At<f32>((void*)t171, 0x4) = vgetq_lane_f32(t251, 0);
         At<f32>((void*)t171, 0x10) = t257;
         At<f32>((void*)t171, 0x20) = t253;
         At<f32>((void*)t171, 0x28) = t256;
         At<f32>((void*)t171, 0x2C) = t252;
         At<f32>((void*)t261, 0x0) = vgetq_lane_f32(t251, 2);
         At<f32>((void*)t171, 0x8) = t259;
         At<f32>((void*)t171, 0xC) = t214;
         At<f32>((void*)t171, 0x18) = t260;
         At<f32>((void*)t171, 0x1C) = t234;
         u64 v66 = At<u64>(a1, 0x198);
         u64 t262 = (u64)((u8*)v66) + ((u64)v36 << 2);
         u32 v67 = At<u32>((void*)t262, 0x0);
         u64 m53;
         if (v67 != 0x1u) {
          m53 = xj2_0;
         } else {
          u64 m47;
          if (!(v64 == t214)) {
           goto tail6;
          }
          {
           if (!(v63 == t234)) {
            goto tail6;
           }
           if (!(v65 == t252)) {
            goto tail6;
           }
           m47 = xj2_0;
           goto tail8;
          }
          tail6:;
          {
           u64 v68 = At<u64>(frame, 0x0);
           u64 r3 = Fn_7100105FB4((u8*)a1 + 0xC0, v68, (u64)v36, (frame + 0x20), (frame + 0x14));
           m47 = r3;
          }
          tail8:;
          m53 = m47;
         }
         m59 = m53;
        }
        m64 = m59;
       }
       m66 = m64;
      }
      m68 = m66;
     }
     m70 = m68;
    }
    u64 t263 = (u64)(l7 - 0x2ull);
    if (l7 != 0x2ull) {
     u64 nl5 = m70;
     u64 nl6 = (u64)((u64)l6 + 0x2);
     u64 nl7 = t263;
     l5 = nl5;
     l6 = nl6;
     l7 = nl7;
     continue;
    } else {
     m72 = m70;
     break;
    }
   }
   m77 = m72;
  }
  m84 = m77;
 }
 return m84;
}
