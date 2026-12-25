// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_71003CDC50(void*, void*) __asm__("Fn_71003CDC50");

struct Obj3CD6C0 {
 f32 mUnk00;  // 0x00
 f32 mUnk04;  // 0x04
 f32 mUnk08;  // 0x08
 f32 mUnk0C;  // 0x0C
 f32 mUnk10;  // 0x10
};

u64 Get3CD6C0(Obj3CD6C0* self, u8* a1);

// 0x71003CD6C0
u64 Get3CD6C0(Obj3CD6C0* self, u8* a1) {
 alignas(16) u8 frame[0x30];
 f32 v0 = self->mUnk10;
 if (v0 == 0.0f) {
  return Fn_71003CDC50(self, a1);
 } else {
  f32 v1 = self->mUnk0C;
  f32 v2 = self->mUnk04;
  u64 m324;
  if (!(v1 == 0.0f)) {
   goto tail0;
  }
  {
   u32 m55;
   if (!(v2 == 0.0f)) {
    goto tail0;
   }
   {
    f32 t0 = __builtin_fabsf(v0);
    f32 v3 = self->mUnk08;
    f32 v4 = self->mUnk00;
    u32 m40;
    u32 m25;
    if (t0 < 1.1920928955078125e-07f) {
     f32 t1 = __builtin_fabsf(v3);
     if (!(!(t1 < 1.1920928955078125e-07f))) {
      goto tail1;
     }
     f32 t2 = -(v4);
     f32 t3 = t2 / v3;
     if (!(!(t3 > 0.0f))) {
      v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
      f64 v5 = At<f64>(G_71013BF2E0, 0);
      v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t4, 0);
      v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(t5, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t7 = vcombine_f32(vrsqrte_f32(vget_low_f32(t6)), vdup_n_f32(0));
      v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
      v4f t9 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
      v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));
      v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
      v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t11)), vdup_n_f32(0));
      v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
      f32 t14 = t3 * vgetq_lane_f32(t13, 0);
      f32 t15 = -(t3 * vgetq_lane_f32(t13, 0));
      At<f32>(a1, 0x0) = t15;
      At<f32>(a1, 0x4) = t14;
      goto tail2;
     }
     At<u32>(a1, 0x0) = 0x0;
     m25 = 0x1;
    } else {
     f32 t16 = v0 * -4.0f;
     f32 t17 = t16 * v4;
     f32 t18 = __builtin_elementwise_fma(v3, v3, t17);
     if (!(t18 >= 0.0f)) {
      goto tail1;
     }
     f32 m0;
     if (!(t18 > 0.0f)) {
      m0 = 0.0f;
     } else {
      v4f t19 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
      f64 v6 = At<f64>(G_71013BF2E0, 0);
      v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t19, 0);
      v4f t21 = vcombine_f32(vget_low_f32(vmaxq_f32(t20, vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
      v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
      v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
      v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
      v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
      v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t26)), vdup_n_f32(0));
      v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
      f32 t29 = t18 * vgetq_lane_f32(t28, 0);
      m0 = t29;
     }
     f32 t30 = -(v3);
     f32 t31 = m0 - v3;
     f32 t32 = t30 - m0;
     f32 t33 = 0.5f / v0;
     f32 t34 = t33 * t32;
     f32 t35 = t33 * t31;
     f32 t36 = (v0 < 0.0f) ? t34 : t35;
     f32 t37 = (v0 < 0.0f) ? t35 : t34;
     u32 m16;
     if (!(t36 > 0.0f)) {
      if (!(t36 == 0.0f)) {
       goto tail1;
      }
      At<u32>(a1, 0x0) = 0x0;
      m16 = 0x1;
     } else {
      v4f t38 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
      f64 v7 = At<f64>(G_71013BF2E0, 0);
      v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), t38, 0);
      v4f t40 = vcombine_f32(vget_low_f32(vmaxq_f32(t39, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));
      v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
      v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
      v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
      v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
      v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t45)), vdup_n_f32(0));
      [[gnu::nodebug]] v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
      [[gnu::nodebug]] f32 t48 = t36 * vgetq_lane_f32(t47, 0);
      [[gnu::nodebug]] f32 t49 = -(t36 * vgetq_lane_f32(t47, 0));
      At<f32>(a1, 0x0) = t49;
      At<f32>(a1, 0x4) = t48;
      u32 m8;
      if (t37 > 0.0f) {
       v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), t38, 0);
       v4f t51 = vcombine_f32(vget_low_f32(vmaxq_f32(t50, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t52 = vcombine_f32(vrsqrte_f32(vget_low_f32(t51)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
       v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
       v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t56)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
       [[gnu::nodebug]] f32 t59 = t37 * vgetq_lane_f32(t58, 0);
       [[gnu::nodebug]] f32 t60 = -(t37 * vgetq_lane_f32(t58, 0));
       At<f32>(a1, 0x8) = t59;
       At<f32>(a1, 0xC) = t48;
       At<f32>(a1, 0x4) = t60;
       m8 = 0x4;
      } else {
       if (!(t37 == 0.0f)) {
        goto tail2;
       }
       At<f32>(a1, 0x8) = t48;
       At<u32>(a1, 0x4) = 0x0;
       m8 = 0x3;
      }
      m16 = m8;
     }
     m25 = m16;
    }
    m40 = m25;
    goto tail4;
    tail2:;
    {
     m40 = 0x2;
    }
    tail4:;
    m55 = m40;
    goto tail5;
   }
   tail1:;
   {
    m55 = 0x0;
   }
   tail5:;
   m324 = (u64)m55;
   goto tail6;
  }
  tail0:;
  {
   At<u32>(frame, 0x28) = 0x41000000;
   f32 t61 = 1.0f / v0;
   [[gnu::nodebug]] f32 t62 = v1 * 0.25f;
   f32 v8 = self->mUnk08;
   [[gnu::nodebug]] f32 t63 = t61 * t62;
   [[gnu::nodebug]] f32 t64 = t61 * v8;
   [[gnu::nodebug]] f32 t65 = v8 * -2.0f;
   [[gnu::nodebug]] f32 t66 = t61 * v2;
   f32 v9 = self->mUnk00;
   [[gnu::nodebug]] f32 t67 = t63 * -3.0f;
   [[gnu::nodebug]] f32 t68 = t63 * 8.0f;
   [[gnu::nodebug]] f32 t69 = t61 * t65;
   [[gnu::nodebug]] f32 t70 = t61 * v9;
   [[gnu::nodebug]] f32 t71 = __builtin_elementwise_fma(t67, t63, t64);
   [[gnu::nodebug]] f32 t72 = __builtin_elementwise_fma(t68, t63, t69);
   [[gnu::nodebug]] f32 t73 = t63 * -6.0f;
   [[gnu::nodebug]] f32 t74 = __builtin_elementwise_fma(t73, t63, t64);
   [[gnu::nodebug]] f32 t75 = __builtin_elementwise_fma(t71, t63, -(t66));
   [[gnu::nodebug]] f32 t76 = __builtin_elementwise_fma(t72, t63, t66);
   [[gnu::nodebug]] f32 t77 = __builtin_elementwise_fma(t75, t63, t70);
   [[gnu::nodebug]] f32 t78 = -(t76 * t76);
   [[gnu::nodebug]] f32 t79 = t77 * 4.0f;
   [[gnu::nodebug]] f32 t80 = __builtin_elementwise_fma(t79, t74, t78);
   [[gnu::nodebug]] f32 t81 = t77 * -8.0f;
   At<f32>(frame, 0x1C) = t80;
   At<f32>(frame, 0x20) = t81;
   [[gnu::nodebug]] f32 t82 = t74 * -4.0f;
   At<f32>(frame, 0x24) = t82;
   u64 r1 = Fn_71003CDC50((frame + 0x1C), (frame + 0xC));
   u64 m302;
   if ((u32)r1 == 0) {
    m302 = r1;
   } else {
    u32 t83 = (u32)((u32)r1 - 0x1u);
    v4f t84 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u64 t85 = (u64)&((f32*)((frame + 0xC)))[(u64)(u32)t83];
    f32 v10 = At<f32>((void*)t85, 0x0);
    [[gnu::nodebug]] f32 t86 = __builtin_elementwise_fma(v10, 2.0f, -(t74));
    [[gnu::nodebug]] f32 m167;
    u32 m286;
    if (!(t86 > 0.0f)) {
     m167 = 0.0f;
     goto tail7;
    }
    {
     f64 v11 = At<f64>(G_71013BF2E0, 0);
     v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), t84, 0);
     v4f t88 = vcombine_f32(vget_low_f32(vmaxq_f32(t87, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t89 = vcombine_f32(vrsqrte_f32(vget_low_f32(t88)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
     v4f t91 = vcombine_f32(vrsqrts_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t91)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
     v4f t94 = vcombine_f32(vrsqrts_f32(vget_low_f32(t88), vget_low_f32(t93)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t94)), vdup_n_f32(0));
     [[gnu::nodebug]] f32 t96 = t86 * vgetq_lane_f32(t95, 0);
     [[gnu::nodebug]] f32 m60;
     u32 m162;
     if (t96 == 0.0f) {
      m167 = t96;
      goto tail7;
     } else {
      f32 t97 = t96 + t96;
      f32 t98 = t76 / t97;
      m60 = t98;
      goto tail8;
     }
     tail8:;
     {
      f32 t99 = v10 + m60;
      f32 t100 = v10 - m60;
      [[gnu::nodebug]] f32 t101 = __builtin_elementwise_fma(t99, -4.0f, t86);
      [[gnu::nodebug]] f32 t102 = __builtin_elementwise_fma(t100, -4.0f, t86);
      u32 m106;
      void* m107;
      u32 m146;
      u32 m98;
      if (t101 >= 0.0f) {
       [[gnu::nodebug]] f32 m61;
       if (!(t101 > 0.0f)) {
        m61 = 0.0f;
       } else {
        f64 v12 = At<f64>(G_71013BF2E0, 0);
        v4f t103 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 0), t84, 0);
        v4f t104 = vcombine_f32(vget_low_f32(vmaxq_f32(t103, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t105 = vcombine_f32(vrsqrte_f32(vget_low_f32(t104)), vdup_n_f32(0));
        [[gnu::nodebug]] v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
        v4f t107 = vcombine_f32(vrsqrts_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
        [[gnu::nodebug]] v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));
        [[gnu::nodebug]] v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));
        v4f t110 = vcombine_f32(vrsqrts_f32(vget_low_f32(t104), vget_low_f32(t109)), vdup_n_f32(0));
        [[gnu::nodebug]] v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));
        [[gnu::nodebug]] f32 t112 = t101 * vgetq_lane_f32(t111, 0);
        m61 = t112;
       }
       f32 t113 = t96 - m61;
       f32 t114 = t96 + m61;
       [[gnu::nodebug]] f32 t115 = __builtin_elementwise_fma(t113, 0.5f, -(t63));
       [[gnu::nodebug]] f32 t116 = __builtin_elementwise_fma(t114, 0.5f, -(t63));
       At<f32>(a1, 0x0) = t115;
       At<f32>(a1, 0x4) = t116;
       if (t102 >= 0.0f) {
        m106 = 0x2;
        m107 = a1;
        goto tail10;
       }
       f32 v13 = At<f32>(G_71013BEE0C, 0);
       u64 t117 = (u64)((0x2ull & 0xFFFFFFFF) << 2);
       u64 l0 = 0x0;
       for (;;) {
        u64 t118 = (u64)(a1) + l0;
        f32 v14 = At<f32>((void*)t118, 0x0);
        [[gnu::nodebug]] f32 t119 = v14 * 4.0f;
        f32 v15 = self->mUnk0C;
        f32 v16 = self->mUnk10;
        [[gnu::nodebug]] f32 t120 = t119 * v16;
        [[gnu::nodebug]] f32 t121 = __builtin_elementwise_fma(v15, 3.0f, t120);
        f32 v17 = self->mUnk04;
        f32 v18 = self->mUnk08;
        [[gnu::nodebug]] f32 t122 = v14 * t121;
        [[gnu::nodebug]] f32 t123 = __builtin_elementwise_fma(v18, 2.0f, t122);
        [[gnu::nodebug]] f32 t124 = __builtin_elementwise_fma(v14, t123, v17);
        f32 t125 = __builtin_fabsf(t124);
        if (!(t125 < v13)) {
         [[gnu::nodebug]] f32 t126 = __builtin_elementwise_fma(v14, v16, v15);
         f32 v19 = self->mUnk00;
         [[gnu::nodebug]] f32 t127 = __builtin_elementwise_fma(v14, t126, v18);
         [[gnu::nodebug]] f32 t128 = __builtin_elementwise_fma(v14, t127, v17);
         [[gnu::nodebug]] f32 t129 = __builtin_elementwise_fma(v14, t128, v19);
         f32 t130 = t129 / t124;
         f32 t131 = v14 - t130;
         u64 t132 = (u64)(a1) + l0;
         At<f32>((void*)t132, 0x0) = t131;
        }
        if (t117 != (u64)((u64)l0 + 0x4)) {
         l0 = (u64)((u64)l0 + 0x4);
         continue;
        } else {
         break;
        }
       }
       if (!(0x2u <= 0x2u)) {
        f32 v20 = At<f32>(a1, 0x8);
        f32 v21 = At<f32>(a1, 0x0);
        [[gnu::nodebug]] f32 m76;
        [[gnu::nodebug]] f32 m77;
        if (!(v20 < v21)) {
         m76 = v21;
         m77 = v20;
        } else {
         At<f32>(a1, 0x0) = v20;
         At<f32>(a1, 0x8) = v21;
         m76 = v20;
         m77 = v21;
        }
        f32 v22 = At<f32>(a1, 0xC);
        f32 v23 = At<f32>(a1, 0x4);
        [[gnu::nodebug]] f32 m79;
        [[gnu::nodebug]] f32 m78;
        if (!(v22 < v23)) {
         m79 = v23;
         m78 = v22;
        } else {
         At<f32>(a1, 0x4) = v22;
         At<f32>(a1, 0xC) = v23;
         m79 = v22;
         m78 = v23;
        }
        f32 m80;
        if (m79 < m76) {
         At<f32>(a1, 0x0) = m79;
         At<f32>(a1, 0x4) = m76;
         m80 = m76;
        } else {
         m80 = m79;
        }
        f32 m81;
        if (m78 < m77) {
         At<f32>(a1, 0x8) = m78;
         At<f32>(a1, 0xC) = m77;
         m81 = m78;
        } else {
         m81 = m77;
        }
        if (!(!(m81 < m80))) {
         At<f32>(a1, 0x4) = m81;
         At<f32>(a1, 0x8) = m80;
        }
       }
       m98 = 0x2;
      } else {
       if (!(!(t102 >= 0.0f))) {
        m106 = 0x0;
        m107 = a1;
        goto tail10;
       }
       m98 = 0x0;
      }
      m146 = m98;
      goto tail11;
      tail10:;
      {
       f32 m108;
       if (!(t102 > 0.0f)) {
        m108 = 0.0f;
       } else {
        v4f t133 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), t84, 0);
        f64 v24 = At<f64>(G_71013BF2E0, 0);
        v4f t134 = vcombine_f32(vget_low_f32(vmaxq_f32(t133, vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t135 = vcombine_f32(vrsqrte_f32(vget_low_f32(t134)), vdup_n_f32(0));
        v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t135)), vdup_n_f32(0));
        v4f t137 = vcombine_f32(vrsqrts_f32(vget_low_f32(t134), vget_low_f32(t136)), vdup_n_f32(0));
        v4f t138 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t137)), vdup_n_f32(0));
        v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
        v4f t140 = vcombine_f32(vrsqrts_f32(vget_low_f32(t134), vget_low_f32(t139)), vdup_n_f32(0));
        v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t140)), vdup_n_f32(0));
        f32 t142 = t102 * vgetq_lane_f32(t141, 0);
        m108 = t142;
       }
       f32 t143 = -(t96);
       f32 t144 = m108 - t96;
       u32 t145 = (u32)(m106 | 0x1u);
       f32 t146 = t143 - m108;
       f32 t147 = __builtin_elementwise_fma(t144, 0.5f, -(t63));
       f32 t148 = __builtin_elementwise_fma(t146, 0.5f, -(t63));
       u64 t149 = (u64)&((f32*)(m107))[(u64)(u32)t145];
       At<f32>((void*)t149, 0x0) = t147;
       u64 t150 = (u64)&((f32*)(m107))[(u64)(u32)m106];
       At<f32>((void*)t150, 0x0) = t148;
       u32 t151 = (u32)(m106 + 0x2u);
       f32 v25 = At<f32>(G_71013BEE0C, 0);
       u64 t152 = (u64)(((u64)t151 & 0xFFFFFFFF) << 2);
       u64 l1 = 0x0;
       for (;;) {
        u64 t153 = (u64)((u8*)m107) + l1;
        f32 v26 = At<f32>((void*)t153, 0x0);
        f32 t154 = v26 * 4.0f;
        f32 v27 = self->mUnk0C;
        f32 v28 = self->mUnk10;
        f32 t155 = t154 * v28;
        f32 t156 = __builtin_elementwise_fma(v27, 3.0f, t155);
        f32 v29 = self->mUnk04;
        f32 v30 = self->mUnk08;
        f32 t157 = v26 * t156;
        f32 t158 = __builtin_elementwise_fma(v30, 2.0f, t157);
        f32 t159 = __builtin_elementwise_fma(v26, t158, v29);
        f32 t160 = __builtin_fabsf(t159);
        if (!(t160 < v25)) {
         f32 t161 = __builtin_elementwise_fma(v26, v28, v27);
         f32 v31 = self->mUnk00;
         f32 t162 = __builtin_elementwise_fma(v26, t161, v30);
         f32 t163 = __builtin_elementwise_fma(v26, t162, v29);
         f32 t164 = __builtin_elementwise_fma(v26, t163, v31);
         f32 t165 = t164 / t159;
         f32 t166 = v26 - t165;
         u64 t167 = (u64)((u8*)m107) + l1;
         At<f32>((void*)t167, 0x0) = t166;
        }
        if (t152 != (u64)((u64)l1 + 0x4)) {
         l1 = (u64)((u64)l1 + 0x4);
         continue;
        } else {
         break;
        }
       }
       if (!(t151 <= 0x2u)) {
        f32 v32 = At<f32>((void*)m107, 0x8);
        f32 v33 = At<f32>((void*)m107, 0x0);
        f32 m124;
        f32 m125;
        if (!(v32 < v33)) {
         m124 = v33;
         m125 = v32;
        } else {
         At<f32>((void*)m107, 0x0) = v32;
         At<f32>((void*)m107, 0x8) = v33;
         m124 = v32;
         m125 = v33;
        }
        f32 v34 = At<f32>((void*)m107, 0xC);
        f32 v35 = At<f32>((void*)m107, 0x4);
        f32 m127;
        f32 m126;
        if (!(v34 < v35)) {
         m127 = v35;
         m126 = v34;
        } else {
         At<f32>((void*)m107, 0x4) = v34;
         At<f32>((void*)m107, 0xC) = v35;
         m127 = v34;
         m126 = v35;
        }
        f32 m128;
        if (m127 < m124) {
         At<f32>((void*)m107, 0x0) = m127;
         At<f32>((void*)m107, 0x4) = m124;
         m128 = m124;
        } else {
         m128 = m127;
        }
        f32 m129;
        if (m126 < m125) {
         At<f32>((void*)m107, 0x8) = m126;
         At<f32>((void*)m107, 0xC) = m125;
         m129 = m126;
        } else {
         m129 = m125;
        }
        if (!(!(m129 < m128))) {
         At<f32>((void*)m107, 0x4) = m129;
         At<f32>((void*)m107, 0x8) = m128;
        }
       }
       m146 = t151;
      }
      tail11:;
      m162 = m146;
     }
     m286 = m162;
     goto tail12;
    }
    tail7:;
    {
     f32 t168 = __builtin_elementwise_fma(v10, v10, -(t77));
     u32 m270;
     if (t168 < 0.0f) {
      m270 = 0x0;
     } else {
      f32 m168;
      if (!(t168 > 0.0f)) {
       m168 = 0.0f;
      } else {
       f64 v36 = At<f64>(G_71013BF2E0, 0);
       v4f t169 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t168, vdupq_n_f32(0), 0), 0), t84, 0);
       v4f t170 = vcombine_f32(vget_low_f32(vmaxq_f32(t169, vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t171 = vcombine_f32(vrsqrte_f32(vget_low_f32(t170)), vdup_n_f32(0));
       v4f t172 = vcombine_f32(vmul_f32(vget_low_f32(t171), vget_low_f32(t171)), vdup_n_f32(0));
       v4f t173 = vcombine_f32(vrsqrts_f32(vget_low_f32(t170), vget_low_f32(t172)), vdup_n_f32(0));
       v4f t174 = vcombine_f32(vmul_f32(vget_low_f32(t171), vget_low_f32(t173)), vdup_n_f32(0));
       v4f t175 = vcombine_f32(vmul_f32(vget_low_f32(t174), vget_low_f32(t174)), vdup_n_f32(0));
       v4f t176 = vcombine_f32(vrsqrts_f32(vget_low_f32(t170), vget_low_f32(t175)), vdup_n_f32(0));
       v4f t177 = vcombine_f32(vmul_f32(vget_low_f32(t174), vget_low_f32(t176)), vdup_n_f32(0));
       f32 t178 = t168 * vgetq_lane_f32(t177, 0);
       m168 = t178;
      }
      f32 t179 = v10 + m168;
      f32 t180 = v10 - m168;
      f32 t181 = __builtin_elementwise_fma(t179, -4.0f, t86);
      f32 t182 = __builtin_elementwise_fma(t180, -4.0f, t86);
      u32 m214;
      void* m215;
      u32 m254;
      u32 m206;
      if (t181 >= 0.0f) {
       f32 m169;
       if (!(t181 > 0.0f)) {
        m169 = 0.0f;
       } else {
        f64 v37 = At<f64>(G_71013BF2E0, 0);
        v4f t183 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t181, vdupq_n_f32(0), 0), 0), t84, 0);
        v4f t184 = vcombine_f32(vget_low_f32(vmaxq_f32(t183, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t185 = vcombine_f32(vrsqrte_f32(vget_low_f32(t184)), vdup_n_f32(0));
        v4f t186 = vcombine_f32(vmul_f32(vget_low_f32(t185), vget_low_f32(t185)), vdup_n_f32(0));
        v4f t187 = vcombine_f32(vrsqrts_f32(vget_low_f32(t184), vget_low_f32(t186)), vdup_n_f32(0));
        v4f t188 = vcombine_f32(vmul_f32(vget_low_f32(t185), vget_low_f32(t187)), vdup_n_f32(0));
        v4f t189 = vcombine_f32(vmul_f32(vget_low_f32(t188), vget_low_f32(t188)), vdup_n_f32(0));
        v4f t190 = vcombine_f32(vrsqrts_f32(vget_low_f32(t184), vget_low_f32(t189)), vdup_n_f32(0));
        v4f t191 = vcombine_f32(vmul_f32(vget_low_f32(t188), vget_low_f32(t190)), vdup_n_f32(0));
        f32 t192 = t181 * vgetq_lane_f32(t191, 0);
        m169 = t192;
       }
       f32 t193 = m167 - m169;
       f32 t194 = m167 + m169;
       [[gnu::nodebug]] f32 t195 = __builtin_elementwise_fma(t193, 0.5f, -(t63));
       [[gnu::nodebug]] f32 t196 = __builtin_elementwise_fma(t194, 0.5f, -(t63));
       At<f32>(a1, 0x0) = t195;
       At<f32>(a1, 0x4) = t196;
       if (t182 >= 0.0f) {
        m214 = 0x2;
        m215 = a1;
        goto tail13;
       }
       f32 v38 = At<f32>(G_71013BEE0C, 0);
       u64 t197 = (u64)((0x2ull & 0xFFFFFFFF) << 2);
       u64 l2 = 0x0;
       for (;;) {
        u64 t198 = (u64)(a1) + l2;
        f32 v39 = At<f32>((void*)t198, 0x0);
        [[gnu::nodebug]] f32 t199 = v39 * 4.0f;
        f32 v40 = self->mUnk0C;
        f32 v41 = self->mUnk10;
        [[gnu::nodebug]] f32 t200 = t199 * v41;
        [[gnu::nodebug]] f32 t201 = __builtin_elementwise_fma(v40, 3.0f, t200);
        f32 v42 = self->mUnk04;
        f32 v43 = self->mUnk08;
        [[gnu::nodebug]] f32 t202 = v39 * t201;
        [[gnu::nodebug]] f32 t203 = __builtin_elementwise_fma(v43, 2.0f, t202);
        [[gnu::nodebug]] f32 t204 = __builtin_elementwise_fma(v39, t203, v42);
        f32 t205 = __builtin_fabsf(t204);
        if (!(t205 < v38)) {
         [[gnu::nodebug]] f32 t206 = __builtin_elementwise_fma(v39, v41, v40);
         f32 v44 = self->mUnk00;
         [[gnu::nodebug]] f32 t207 = __builtin_elementwise_fma(v39, t206, v43);
         [[gnu::nodebug]] f32 t208 = __builtin_elementwise_fma(v39, t207, v42);
         [[gnu::nodebug]] f32 t209 = __builtin_elementwise_fma(v39, t208, v44);
         f32 t210 = t209 / t204;
         f32 t211 = v39 - t210;
         u64 t212 = (u64)(a1) + l2;
         At<f32>((void*)t212, 0x0) = t211;
        }
        if (t197 != (u64)((u64)l2 + 0x4)) {
         l2 = (u64)((u64)l2 + 0x4);
         continue;
        } else {
         break;
        }
       }
       if (!(0x2u <= 0x2u)) {
        f32 v45 = At<f32>(a1, 0x8);
        f32 v46 = At<f32>(a1, 0x0);
        [[gnu::nodebug]] f32 m184;
        [[gnu::nodebug]] f32 m185;
        if (!(v45 < v46)) {
         m184 = v46;
         m185 = v45;
        } else {
         At<f32>(a1, 0x0) = v45;
         At<f32>(a1, 0x8) = v46;
         m184 = v45;
         m185 = v46;
        }
        f32 v47 = At<f32>(a1, 0xC);
        f32 v48 = At<f32>(a1, 0x4);
        [[gnu::nodebug]] f32 m187;
        [[gnu::nodebug]] f32 m186;
        if (!(v47 < v48)) {
         m187 = v48;
         m186 = v47;
        } else {
         At<f32>(a1, 0x4) = v47;
         At<f32>(a1, 0xC) = v48;
         m187 = v47;
         m186 = v48;
        }
        [[gnu::nodebug]] f32 m188;
        if (m187 < m184) {
         At<f32>(a1, 0x0) = m187;
         At<f32>(a1, 0x4) = m184;
         m188 = m184;
        } else {
         m188 = m187;
        }
        [[gnu::nodebug]] f32 m189;
        if (m186 < m185) {
         At<f32>(a1, 0x8) = m186;
         At<f32>(a1, 0xC) = m185;
         m189 = m186;
        } else {
         m189 = m185;
        }
        if (!(!(m189 < m188))) {
         At<f32>(a1, 0x4) = m189;
         At<f32>(a1, 0x8) = m188;
        }
       }
       m206 = 0x2;
      } else {
       if (!(!(t182 >= 0.0f))) {
        m214 = 0x0;
        m215 = a1;
        goto tail13;
       }
       m206 = 0x0;
      }
      m254 = m206;
      goto tail14;
      tail13:;
      {
       f32 m216;
       if (!(t182 > 0.0f)) {
        m216 = 0.0f;
       } else {
        v4f t213 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t182, vdupq_n_f32(0), 0), 0), t84, 0);
        f64 v49 = At<f64>(G_71013BF2E0, 0);
        v4f t214 = vcombine_f32(vget_low_f32(vmaxq_f32(t213, vreinterpretq_f32_f64(vsetq_lane_f64(v49, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t215 = vcombine_f32(vrsqrte_f32(vget_low_f32(t214)), vdup_n_f32(0));
        v4f t216 = vcombine_f32(vmul_f32(vget_low_f32(t215), vget_low_f32(t215)), vdup_n_f32(0));
        v4f t217 = vcombine_f32(vrsqrts_f32(vget_low_f32(t214), vget_low_f32(t216)), vdup_n_f32(0));
        v4f t218 = vcombine_f32(vmul_f32(vget_low_f32(t215), vget_low_f32(t217)), vdup_n_f32(0));
        v4f t219 = vcombine_f32(vmul_f32(vget_low_f32(t218), vget_low_f32(t218)), vdup_n_f32(0));
        v4f t220 = vcombine_f32(vrsqrts_f32(vget_low_f32(t214), vget_low_f32(t219)), vdup_n_f32(0));
        v4f t221 = vcombine_f32(vmul_f32(vget_low_f32(t218), vget_low_f32(t220)), vdup_n_f32(0));
        f32 t222 = t182 * vgetq_lane_f32(t221, 0);
        m216 = t222;
       }
       f32 t223 = -(m167);
       f32 t224 = m216 - m167;
       u32 t225 = (u32)(m214 | 0x1u);
       f32 t226 = t223 - m216;
       f32 t227 = __builtin_elementwise_fma(t224, 0.5f, -(t63));
       f32 t228 = __builtin_elementwise_fma(t226, 0.5f, -(t63));
       u64 t229 = (u64)&((f32*)(m215))[(u64)(u32)t225];
       At<f32>((void*)t229, 0x0) = t227;
       u64 t230 = (u64)&((f32*)(m215))[(u64)(u32)m214];
       At<f32>((void*)t230, 0x0) = t228;
       u32 t231 = (u32)(m214 + 0x2u);
       f32 v50 = At<f32>(G_71013BEE0C, 0);
       u64 t232 = (u64)(((u64)t231 & 0xFFFFFFFF) << 2);
       u64 l3 = 0x0;
       for (;;) {
        u64 t233 = (u64)((u8*)m215) + l3;
        f32 v51 = At<f32>((void*)t233, 0x0);
        f32 t234 = v51 * 4.0f;
        f32 v52 = self->mUnk0C;
        f32 v53 = self->mUnk10;
        f32 t235 = t234 * v53;
        f32 t236 = __builtin_elementwise_fma(v52, 3.0f, t235);
        f32 v54 = self->mUnk04;
        f32 v55 = self->mUnk08;
        f32 t237 = v51 * t236;
        f32 t238 = __builtin_elementwise_fma(v55, 2.0f, t237);
        f32 t239 = __builtin_elementwise_fma(v51, t238, v54);
        f32 t240 = __builtin_fabsf(t239);
        if (!(t240 < v50)) {
         f32 t241 = __builtin_elementwise_fma(v51, v53, v52);
         f32 v56 = self->mUnk00;
         f32 t242 = __builtin_elementwise_fma(v51, t241, v55);
         f32 t243 = __builtin_elementwise_fma(v51, t242, v54);
         f32 t244 = __builtin_elementwise_fma(v51, t243, v56);
         f32 t245 = t244 / t239;
         f32 t246 = v51 - t245;
         u64 t247 = (u64)((u8*)m215) + l3;
         At<f32>((void*)t247, 0x0) = t246;
        }
        if (t232 != (u64)((u64)l3 + 0x4)) {
         l3 = (u64)((u64)l3 + 0x4);
         continue;
        } else {
         break;
        }
       }
       if (!(t231 <= 0x2u)) {
        f32 v57 = At<f32>((void*)m215, 0x8);
        f32 v58 = At<f32>((void*)m215, 0x0);
        f32 m232;
        f32 m233;
        if (!(v57 < v58)) {
         m232 = v58;
         m233 = v57;
        } else {
         At<f32>((void*)m215, 0x0) = v57;
         At<f32>((void*)m215, 0x8) = v58;
         m232 = v57;
         m233 = v58;
        }
        f32 v59 = At<f32>((void*)m215, 0xC);
        f32 v60 = At<f32>((void*)m215, 0x4);
        f32 m235;
        f32 m234;
        if (!(v59 < v60)) {
         m235 = v60;
         m234 = v59;
        } else {
         At<f32>((void*)m215, 0x4) = v59;
         At<f32>((void*)m215, 0xC) = v60;
         m235 = v59;
         m234 = v60;
        }
        f32 m236;
        if (m235 < m232) {
         At<f32>((void*)m215, 0x0) = m235;
         At<f32>((void*)m215, 0x4) = m232;
         m236 = m232;
        } else {
         m236 = m235;
        }
        f32 m237;
        if (m234 < m233) {
         At<f32>((void*)m215, 0x8) = m234;
         At<f32>((void*)m215, 0xC) = m233;
         m237 = m234;
        } else {
         m237 = m233;
        }
        if (!(!(m237 < m236))) {
         At<f32>((void*)m215, 0x4) = m237;
         At<f32>((void*)m215, 0x8) = m236;
        }
       }
       m254 = t231;
      }
      tail14:;
      m270 = m254;
     }
     m286 = m270;
    }
    tail12:;
    m302 = (u64)m286;
   }
   m324 = m302;
  }
  tail6:;
  return m324;
 }
}
