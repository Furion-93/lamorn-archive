// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEC44 __asm__("g_71013BEC44");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_Init2EAB60(void*, void*, void*, void*, void*, void*, f32) __asm__("_Z10Init2EAB60P9Obj2EAB60PhS1_S1_S1_S1_f");

struct Obj2EA060 {
 f32 mUnk00;  // 0x00
 f32 mUnk04;  // 0x04
 f32 mUnk08;  // 0x08
 u8 mPadC[0x18];
 f32 mUnk24;  // 0x24
 f32 mUnk28;  // 0x28
 f32 mUnk2C;  // 0x2C
 f32 mUnk30;  // 0x30
};

u32 Fn_71002EA060(Obj2EA060* self, u8* a1, u8* a2) __asm__("Fn_71002EA060");

// 0x71002EA060
u32 Fn_71002EA060(Obj2EA060* self, u8* a1, u8* a2) {
 alignas(8) u8 loc98[0x8];
 alignas(16) u8 loc50[0x10];
 alignas(16) u8 loc0[0x50];
 f32 v0 = At<f32>(a1, 0x0);
 f32 v1 = At<f32>(a1, 0x4);
 f32 v2 = At<f32>(a1, 0x8);
 f32 v3 = At<f32>(a1, 0xC);
 f32 v4 = At<f32>(a1, 0x10);
 f32 v5 = At<f32>(a1, 0x14);
 f32 t0 = v3 - v0;
 f32 t1 = v4 - v1;
 f32 t2 = v5 - v2;
 u32 t3 = __builtin_bit_cast(u32, t0);
 At<f32>(loc50, 0x0) = t0;
 At<f32>(loc50, 0x4) = t1;
 u32 t4 = (u32)(0x7F800000u & ~ t3);
 u32 t5 = __builtin_bit_cast(u32, t2);
 u32 t6 = __builtin_bit_cast(u32, t1);
 u32 t7 = (u32)(t5 & 0x7F800000u);
 u32 t8 = (u32)(0x7F800000u & ~ t6);
 u32 m561;
 f32 m542;
 f32 m543;
 v4f m554;
 if (((t4 != 0x0u) ? t8 != 0x0u : 0) ? t7 == 0x7F800000u : 1) {
  goto tail0;
 }
 {
  f32 t9 = t1 * t1;
  f32 t10 = __builtin_elementwise_fma(t0, t0, t9);
  f32 t11 = __builtin_elementwise_fma(t2, t2, t10);
  f32 v6 = G_71013BE960;
  f32 m436;
  u32 m458;
  u32 m493;
  f32 m471;
  f32 m437;
  f32 m472;
  f32 m451;
  f32 m486;
  if (!(t11 >= v6)) {
   goto tail0;
  }
  {
   f64 v7 = At<f64>(loc50, 0x0);
   f64 t12 = __builtin_bit_cast(f64, (u64)t5);
   v4f t13 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
   f32 v8 = self->mUnk08;
   v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0))), 1));
   v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t17 = vcombine_f32(vget_low_f32(vaddq_f32(t16, t14)), vdup_n_f32(0));
   v4f t18 = vcombine_f32(vpadd_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
   v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
   v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
   v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
   v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
   v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
   v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
   v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
   f32 v9 = self->mUnk28;
   f32 v10 = self->mUnk2C;
   v4f t26 = vmulxq_laneq_f32(t15, t25, 0);
   u64 t27 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t26), 0));
   At<f32>(loc50, 0x8) = vgetq_lane_f32(t26, 2);
   f32 v11 = self->mUnk24;
   At<f64>(loc50, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t26), 0);
   u64 t28 = (u64)(t27 >> 32);
   f32 t29 = __builtin_bit_cast(f32, (u32)t27);
   f32 t30 = __builtin_bit_cast(f32, (u32)t28);
   f32 v12 = G_71013BEEAC;
   f32 t31 = v9 * t30;
   f32 t32 = __builtin_elementwise_fma(t29, v11, t31);
   f32 t33 = v1 * t30;
   f32 v13 = self->mUnk00;
   f32 v14 = self->mUnk04;
   f32 t34 = __builtin_elementwise_fma(t29, v0, t33);
   f32 t35 = v4 * t30;
   f32 t36 = __builtin_elementwise_fma(t29, v3, t35);
   f32 t37 = v14 * t30;
   f32 t38 = __builtin_elementwise_fma(t29, v13, t37);
   f32 v15 = self->mUnk30;
   f32 t39 = __builtin_elementwise_fma(v10, vgetq_lane_f32(t26, 2), t32);
   f32 t40 = __builtin_elementwise_fma(v2, vgetq_lane_f32(t26, 2), t34);
   f32 t41 = __builtin_elementwise_fma(v5, vgetq_lane_f32(t26, 2), t36);
   f32 t42 = __builtin_elementwise_fma(v8, vgetq_lane_f32(t26, 2), t38);
   f32 t43 = __builtin_fabsf(t39);
   u32 m423;
   f32 m395;
   f32 m396;
   f32 m414;
   u32 m311;
   f32 m283;
   f32 m284;
   f32 m302;
   if (t43 < v12) {
    f32 t44 = t42 - t40;
    f32 m21;
    f32 m5;
    f32 m3;
    f32 m6;
    u64 m34;
    f32 m4;
    f32 m8;
    f32 m19;
    f32 m18;
    f32 m20;
    v4f m22;
    f32 m17;
    f32 m9;
    f32 m1;
    f32 m7;
    f32 m2;
    u32 m114;
    f32 m92;
    f32 m93;
    f32 m108;
    if (!(t44 > 0.0f)) {
     goto tail2;
    } else {
     f32 t45 = t42 - t41;
     if (!(t45 < 0.0f)) {
      m21 = v0;
      m5 = v13;
      m3 = v1;
      m6 = v14;
      m34 = (u64)(u64)a1;
      m4 = v2;
      m8 = v8;
      m19 = v9;
      m18 = v11;
      m20 = v10;
      m22 = t13;
      m17 = v15;
      m9 = v15;
      m1 = v3;
      m7 = v4;
      m2 = v5;
      goto tail3;
     } else {
      At<f32>(loc0, 0x1C) = v15;
      At<f32>(loc0, 0x20) = v3;
      f32 v16 = At<f32>(a1, 0x18);
      At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t13), 0);
      At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t13), 1);
      At<f32>(loc0, 0x48) = v14;
      At<f32>(loc0, 0x4C) = v8;
      At<f32>(loc0, 0x44) = v13;
      At<f32>(loc0, 0x3C) = v1;
      At<f32>(loc0, 0x40) = v2;
      At<f32>(loc0, 0x34) = v10;
      At<f32>(loc0, 0x38) = v0;
      At<f32>(loc0, 0x2C) = v11;
      At<f32>(loc0, 0x30) = v9;
      At<f32>(loc0, 0x24) = v4;
      At<f32>(loc0, 0x28) = v5;
      At<u64>(loc98, 0x0) = 0x0;
      At<void*>(loc0, 0x10) = a1;
      u64 r0 = Fn_Init2EAB60(a1, (loc50 + 0x0), self, (u8*)self + 0x24, (loc98 + 0x4), (loc98 + 0x0), v16);
      if ((((u32)r0 >> 0) & 1) == 0) {
       goto tail5;
      } else {
       f32 v17 = At<f32>(loc98, 0x0);
       if (!(v17 >= 0.0f)) {
        goto tail5;
       } else {
        f32 v18 = At<f32>(loc98, 0x4);
        f32 t46 = (v18 < 0.0f) ? 0.0f : v18;
        u32 t47 = (u32)((!(v18 < 0.0f)) ? 0x2u : 0x0u + 1);
        m436 = t46;
        m458 = t47;
        m437 = 0.0f;
        m451 = 0.0f;
        goto tail1;
       }
      }
      tail5:;
      {
       f32 v19 = At<f32>(loc0, 0x1C);
       f32 v20 = At<f32>(loc0, 0x20);
       f32 v21 = At<f32>(loc0, 0x24);
       f32 v22 = At<f32>(loc0, 0x28);
       f32 v23 = At<f32>(loc0, 0x2C);
       f32 v24 = At<f32>(loc0, 0x30);
       f32 v25 = At<f32>(loc0, 0x4C);
       f32 v26 = At<f32>(loc0, 0x34);
       f32 v27 = At<f32>(loc0, 0x38);
       u64 v28 = At<u64>(loc0, 0x0);
       u64 v29 = At<u64>(loc0, 0x8);
       f32 v30 = At<f32>(loc0, 0x3C);
       f32 v31 = At<f32>(loc0, 0x40);
       u64 v32 = At<u64>(loc0, 0x10);
       f32 v33 = At<f32>(loc0, 0x44);
       f32 v34 = At<f32>(loc0, 0x48);
       m21 = v27;
       m5 = v33;
       m3 = v30;
       m6 = v34;
       m34 = v32;
       m4 = v31;
       m8 = v25;
       m19 = v24;
       m18 = v23;
       m20 = v26;
       m22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29)));
       m17 = v19;
       m9 = v19;
       m1 = v20;
       m7 = v21;
       m2 = v22;
       goto tail3;
      }
     }
    }
    tail3:;
    {
     f32 t48 = m21 - m5;
     f32 t49 = m3 - m6;
     f32 v35 = At<f32>((void*)m34, 0x18);
     f32 t50 = m4 - m8;
     f32 t51 = t49 * t49;
     f32 t52 = __builtin_elementwise_fma(t48, t48, t51);
     f32 t53 = v35 * v35;
     f32 t54 = __builtin_elementwise_fma(t50, t50, t52);
     f32 m47;
     u32 m52;
     f32 m57;
     u32 m62;
     if (t54 < t53) {
      m47 = 0.0f;
      m52 = 0x1;
      goto tail8;
     }
     {
      f32 t55 = m19 * t49;
      f32 t56 = __builtin_elementwise_fma(t48, m18, t55);
      f32 t57 = __builtin_elementwise_fma(t50, m20, t56);
      if (!(t57 < 0.0f)) {
       f32 t58 = t57 * t57;
       f32 t59 = t58 - t54;
       f32 t60 = t59 + t53;
       if (t60 > 0.0f) {
        f64 v36 = G_71013BF2E0;
        v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 0), m22, 0);
        v4f t62 = vcombine_f32(vget_low_f32(vmaxq_f32(t61, vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t63 = vcombine_f32(vrsqrte_f32(vget_low_f32(t62)), vdup_n_f32(0));
        v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
        v4f t65 = vcombine_f32(vrsqrts_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
        v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
        v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
        v4f t68 = vcombine_f32(vrsqrts_f32(vget_low_f32(t62), vget_low_f32(t67)), vdup_n_f32(0));
        v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
        f32 t70 = t60 * vgetq_lane_f32(t69, 0);
        f32 t71 = t57 - t70;
        if (!(!(t71 < m17))) {
         m47 = t71;
         m52 = 0x2;
         goto tail8;
        }
       }
      }
      m57 = m9;
      m62 = 0x0;
      goto tail9;
     }
     tail8:;
     {
      f32 m53;
      u32 m54;
      if (!(m47 < m9)) {
       m53 = m9;
       m54 = 0x0;
      } else {
       m53 = m47;
       m54 = m52;
      }
      m57 = m53;
      m62 = m54;
     }
     tail9:;
     f32 t72 = m1 - m5;
     f32 t73 = m7 - m6;
     f32 t74 = m2 - m8;
     f32 t75 = t73 * t73;
     f32 t76 = __builtin_elementwise_fma(t72, t72, t75);
     f32 t77 = __builtin_elementwise_fma(t74, t74, t76);
     f32 m76;
     u32 m83;
     f32 m77;
     f32 m85;
     if (t77 < t53) {
      m76 = 0.0f;
      m83 = 0x1;
      m77 = t77;
      goto tail10;
     }
     {
      f32 t78 = m19 * t73;
      f32 t79 = __builtin_elementwise_fma(t72, m18, t78);
      f32 t80 = __builtin_elementwise_fma(t74, m20, t79);
      f32 m64;
      f32 m70;
      if (t80 < 0.0f) {
       m64 = t77;
       goto tail11;
      } else {
       f32 t81 = t80 * t80;
       f32 t82 = t81 - t77;
       f32 t83 = t82 + t53;
       if (t83 > 0.0f) {
        v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), m22, 0);
        f64 v37 = G_71013BF2E0;
        v4f t85 = vcombine_f32(vget_low_f32(vmaxq_f32(t84, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t86 = vcombine_f32(vrsqrte_f32(vget_low_f32(t85)), vdup_n_f32(0));
        v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
        v4f t88 = vcombine_f32(vrsqrts_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
        v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
        v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
        v4f t91 = vcombine_f32(vrsqrts_f32(vget_low_f32(t85), vget_low_f32(t90)), vdup_n_f32(0));
        v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t91)), vdup_n_f32(0));
        f32 t93 = t83 * vgetq_lane_f32(t92, 0);
        f32 t94 = t80 - t93;
        if (!(t94 < m17)) {
         m64 = t93;
         goto tail11;
        } else {
         m76 = t94;
         m83 = 0x2;
         m77 = t93;
         goto tail10;
        }
       } else {
        m64 = t83;
        goto tail11;
       }
      }
      tail11:;
      {
       if (!(m62 == 0)) {
        m436 = m57;
        m458 = m62;
        m437 = m64;
        m451 = m17;
        goto tail1;
       }
       m70 = m64;
      }
      m85 = m70;
      goto tail15;
     }
     tail10:;
     {
      if (!(!(m76 < m57))) {
       m436 = m76;
       m458 = m83;
       m437 = m77;
       m451 = m17;
       goto tail1;
      }
      if (!(m62 == 0)) {
       m436 = m57;
       m458 = m62;
       m437 = m77;
       m451 = m17;
       goto tail1;
      }
      m85 = m77;
     }
     tail15:;
     m114 = m62;
     m92 = m57;
     m93 = m85;
     m108 = m17;
    }
    m311 = m114;
    m283 = m92;
    m284 = m93;
    m302 = m108;
   } else {
    f32 t95 = t42 - t40;
    f32 t96 = t42 - t41;
    v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), t13, 0);
    f32 t98 = -(t95);
    f32 t99 = -(t96);
    v4f t100 = vcombine_f32(vrecpe_f32(vget_low_f32(t97)), vdup_n_f32(0));
    v4f t101 = vcombine_f32(vrecps_f32(vget_low_f32(t100), vget_low_f32(t97)), vdup_n_f32(0));
    v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t101)), vdup_n_f32(0));
    v4f t103 = vcombine_f32(vrecps_f32(vget_low_f32(t102), vget_low_f32(t97)), vdup_n_f32(0));
    v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t103)), vdup_n_f32(0));
    f32 t105 = t98 * vgetq_lane_f32(t104, 0);
    f32 t106 = t99 * vgetq_lane_f32(t104, 0);
    f32 t107 = 0.0f - t105;
    f32 t108 = v15 - t106;
    f32 t109 = v15 - t105;
    f32 t110 = 0.0f - t106;
    f32 t111 = (t107 >= 0.0f) ? 0.0f : t105;
    f32 t112 = (t108 >= 0.0f) ? t106 : v15;
    f32 t115 = t112;
    if (!((!(t105 > t106))))  // cold
        t115 = (f32)((t109 >= 0.0f) ? t105 : v15);  // cold
    f32 t116 = t111;
    if (!((!(t105 > t106))))  // cold
        t116 = (f32)((t110 >= 0.0f) ? 0.0f : t106);  // cold
    u32 m280;
    f32 m256;
    f32 m257;
    if (!(t115 > 0.0f)) {
     goto tail16;
    }
    {
     f32 t117 = vgetq_lane_f32(t26, 2);
     f32 t118 = v13 - v0;
     f32 t119 = v14 - v1;
     f32 t120 = v8 - v2;
     f32 v38 = At<f32>(a1, 0x18);
     f32 t121 = -(t30 * t120);
     f32 t122 = -(t29 * t119);
     f32 t123 = __builtin_elementwise_fma(t119, t117, t121);
     f32 t124 = -(t117 * t118);
     f32 t125 = __builtin_elementwise_fma(t118, t30, t122);
     f32 t126 = -(t30 * v10);
     f32 t127 = __builtin_elementwise_fma(v9, t117, t126);
     f32 t128 = -(t117 * v11);
     f32 t129 = __builtin_elementwise_fma(v10, t29, t128);
     f32 t130 = __builtin_elementwise_fma(t120, t29, t124);
     f32 t131 = -(t29 * v9);
     f32 t132 = __builtin_elementwise_fma(v11, t30, t131);
     f32 t133 = v38 * v38;
     f32 t134 = t129 * t129;
     f32 t135 = __builtin_elementwise_fma(t127, t127, t134);
     f32 t136 = t130 * t130;
     f32 t137 = __builtin_elementwise_fma(t123, t123, t136);
     f32 t138 = __builtin_elementwise_fma(t132, t132, t135);
     f32 t139 = __builtin_elementwise_fma(t125, t125, t137);
     f32 t140 = __builtin_fabsf(t138);
     f32 t141 = t139 - t133;
     f32 m134;
     f32 m133;
     u32 m241;
     f32 m221;
     f32 m222;
     if (!(t140 < v12)) {
      f32 t142 = t130 * t129;
      f32 t143 = __builtin_elementwise_fma(t127, t123, t142);
      f32 t144 = __builtin_elementwise_fma(t132, t125, t143);
      f32 t145 = t144 + t144;
      if (t140 < 1.1920928955078125e-07f) {
       f32 t146 = __builtin_fabsf(t145);
       if (!(t146 < 1.1920928955078125e-07f)) {
        f32 t147 = -(t141);
        f32 t148 = t147 / t145;
        m134 = t148;
        m133 = t148;
        goto tail17;
       } else {
        goto tail16;
       }
      } else {
       f32 t149 = t138 * -4.0f;
       f32 t150 = t141 * t149;
       f32 t151 = __builtin_elementwise_fma(t145, t145, t150);
       if (!(t151 >= 0.0f)) {
        goto tail16;
       } else {
        f32 m127;
        if (!(t151 > 0.0f)) {
         m127 = 0.0f;
        } else {
         f64 v39 = G_71013BF2E0;
         v4f t152 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t151, vdupq_n_f32(0), 0), 0), t13, 0);
         v4f t153 = vcombine_f32(vget_low_f32(vmaxq_f32(t152, vreinterpretq_f32_f64(vsetq_lane_f64(v39, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t154 = vcombine_f32(vrsqrte_f32(vget_low_f32(t153)), vdup_n_f32(0));
         v4f t155 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t154)), vdup_n_f32(0));
         v4f t156 = vcombine_f32(vrsqrts_f32(vget_low_f32(t153), vget_low_f32(t155)), vdup_n_f32(0));
         v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t156)), vdup_n_f32(0));
         v4f t158 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t157)), vdup_n_f32(0));
         v4f t159 = vcombine_f32(vrsqrts_f32(vget_low_f32(t153), vget_low_f32(t158)), vdup_n_f32(0));
         v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t159)), vdup_n_f32(0));
         f32 t161 = t151 * vgetq_lane_f32(t160, 0);
         m127 = t161;
        }
        f32 t162 = 0.5f / t138;
        f32 t163 = -(t145);
        f32 t164 = m127 - t145;
        f32 t165 = t163 - m127;
        f32 t166 = t162 * t165;
        f32 t167 = t162 * t164;
        m134 = t167;
        m133 = t166;
        goto tail17;
       }
      }
     } else {
      if (!(t141 < 0.0f)) {
       goto tail16;
      } else {
       f32 v40 = G_71013BEC44;
       m134 = v40;
       m133 = 0.0f;
       goto tail17;
      }
     }
     tail17:;
     {
      f32 m141;
      u32 m145;
      u32 m218;
      f32 m203;
      f32 m204;
      if ((m134 > t116) ? !(m133 < t115) : 1) {
       goto tail16;
      }
      {
       f32 t168 = t116 - m133;
       f32 t169 = (t168 >= 0.0f) ? t116 : m133;
       f32 t170 = t169 - t115;
       f32 t171 = (t170 >= 0.0f) ? t115 : t169;
       f32 t172 = __builtin_fabsf(t171);
       if (!(t172 < v12)) {
        u32 m140;
        if (!(t171 < v15)) {
         m140 = 0x0;
        } else {
         m140 = 0x2;
        }
        m141 = t171;
        m145 = m140;
        goto tail23;
       }
       m218 = 0x1;
       m203 = v3;
       m204 = v5;
       goto tail24;
      }
      tail23:;
      {
       f32 t173 = v0 - v13;
       f32 t174 = v1 - v14;
       f32 v41 = At<f32>(a1, 0x18);
       f32 t175 = v2 - v8;
       f32 t176 = t174 * t174;
       f32 t177 = __builtin_elementwise_fma(t173, t173, t176);
       f32 t178 = v41 * v41;
       f32 t179 = __builtin_elementwise_fma(t175, t175, t177);
       f32 m158;
       u32 m163;
       f32 m168;
       u32 m173;
       if (t179 < t178) {
        m158 = 0.0f;
        m163 = 0x1;
        goto tail25;
       }
       {
        f32 t180 = v9 * t174;
        f32 t181 = __builtin_elementwise_fma(t173, v11, t180);
        f32 t182 = __builtin_elementwise_fma(t175, v10, t181);
        if (!(t182 < 0.0f)) {
         f32 t183 = t182 * t182;
         f32 t184 = t183 - t179;
         f32 t185 = t184 + t178;
         if (t185 > 0.0f) {
          f64 v42 = G_71013BF2E0;
          v4f t186 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t185, vdupq_n_f32(0), 0), 0), t13, 0);
          v4f t187 = vcombine_f32(vget_low_f32(vmaxq_f32(t186, vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          v4f t188 = vcombine_f32(vrsqrte_f32(vget_low_f32(t187)), vdup_n_f32(0));
          v4f t189 = vcombine_f32(vmul_f32(vget_low_f32(t188), vget_low_f32(t188)), vdup_n_f32(0));
          v4f t190 = vcombine_f32(vrsqrts_f32(vget_low_f32(t187), vget_low_f32(t189)), vdup_n_f32(0));
          v4f t191 = vcombine_f32(vmul_f32(vget_low_f32(t188), vget_low_f32(t190)), vdup_n_f32(0));
          v4f t192 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t191)), vdup_n_f32(0));
          v4f t193 = vcombine_f32(vrsqrts_f32(vget_low_f32(t187), vget_low_f32(t192)), vdup_n_f32(0));
          v4f t194 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t193)), vdup_n_f32(0));
          f32 t195 = t185 * vgetq_lane_f32(t194, 0);
          f32 t196 = t182 - t195;
          if (!(!(t196 < v15))) {
           m158 = t196;
           m163 = 0x2;
           goto tail25;
          }
         }
        }
        m168 = m141;
        m173 = m145;
        goto tail26;
       }
       tail25:;
       {
        f32 m164;
        u32 m165;
        if (!(m158 < m141)) {
         m164 = m141;
         m165 = m145;
        } else {
         m164 = m158;
         m165 = m163;
        }
        m168 = m164;
        m173 = m165;
       }
       tail26:;
       f32 t197 = v3 - v13;
       f32 t198 = v4 - v14;
       f32 t199 = v5 - v8;
       f32 t200 = t198 * t198;
       f32 t201 = __builtin_elementwise_fma(t197, t197, t200);
       f32 t202 = __builtin_elementwise_fma(t199, t199, t201);
       f32 m187;
       u32 m194;
       f32 m188;
       f32 m196;
       if (t202 < t178) {
        m187 = 0.0f;
        m194 = 0x1;
        m188 = t202;
        goto tail27;
       }
       {
        f32 t203 = v9 * t198;
        f32 t204 = __builtin_elementwise_fma(t197, v11, t203);
        f32 t205 = __builtin_elementwise_fma(t199, v10, t204);
        f32 m175;
        f32 m181;
        if (t205 < 0.0f) {
         m175 = t202;
         goto tail28;
        } else {
         f32 t206 = t205 * t205;
         f32 t207 = t206 - t202;
         f32 t208 = t207 + t178;
         if (t208 > 0.0f) {
          v4f t209 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t208, vdupq_n_f32(0), 0), 0), t13, 0);
          f64 v43 = G_71013BF2E0;
          v4f t210 = vcombine_f32(vget_low_f32(vmaxq_f32(t209, vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          v4f t211 = vcombine_f32(vrsqrte_f32(vget_low_f32(t210)), vdup_n_f32(0));
          v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(t211), vget_low_f32(t211)), vdup_n_f32(0));
          v4f t213 = vcombine_f32(vrsqrts_f32(vget_low_f32(t210), vget_low_f32(t212)), vdup_n_f32(0));
          v4f t214 = vcombine_f32(vmul_f32(vget_low_f32(t211), vget_low_f32(t213)), vdup_n_f32(0));
          v4f t215 = vcombine_f32(vmul_f32(vget_low_f32(t214), vget_low_f32(t214)), vdup_n_f32(0));
          v4f t216 = vcombine_f32(vrsqrts_f32(vget_low_f32(t210), vget_low_f32(t215)), vdup_n_f32(0));
          v4f t217 = vcombine_f32(vmul_f32(vget_low_f32(t214), vget_low_f32(t216)), vdup_n_f32(0));
          f32 t218 = t208 * vgetq_lane_f32(t217, 0);
          f32 t219 = t205 - t218;
          if (!(t219 < v15)) {
           m175 = t218;
           goto tail28;
          } else {
           m187 = t219;
           m194 = 0x2;
           m188 = t218;
           goto tail27;
          }
         } else {
          m175 = t208;
          goto tail28;
         }
        }
        tail28:;
        {
         if (!(m173 == 0)) {
          m436 = m168;
          m458 = m173;
          m437 = m175;
          m451 = v15;
          goto tail1;
         }
         m181 = m175;
        }
        m196 = m181;
        goto tail32;
       }
       tail27:;
       {
        if (!(!(m187 < m168))) {
         m436 = m187;
         m458 = m194;
         m437 = m188;
         m451 = v15;
         goto tail1;
        }
        if (!(m173 == 0)) {
         m436 = m168;
         m458 = m173;
         m437 = m188;
         m451 = v15;
         goto tail1;
        }
        m196 = m188;
       }
       tail32:;
       m218 = m173;
       m203 = m168;
       m204 = m196;
      }
      tail24:;
      m241 = m218;
      m221 = m203;
      m222 = m204;
     }
     m280 = m241;
     m256 = m221;
     m257 = m222;
     goto tail33;
    }
    tail16:;
    {
     goto tail2;
    }
    tail33:;
    m311 = m280;
    m283 = m256;
    m284 = m257;
    m302 = v15;
   }
   m423 = m311;
   m395 = m283;
   m396 = m284;
   m414 = m302;
   goto tail34;
   tail2:;
   {
    f32 t220 = v0 - v13;
    f32 t221 = v1 - v14;
    f32 v44 = At<f32>(a1, 0x18);
    f32 t222 = v2 - v8;
    f32 t223 = t221 * t221;
    f32 t224 = __builtin_elementwise_fma(t220, t220, t223);
    f32 t225 = v44 * v44;
    f32 t226 = __builtin_elementwise_fma(t222, t222, t224);
    f32 m350;
    u32 m355;
    f32 m360;
    u32 m365;
    if (t226 < t225) {
     m350 = 0.0f;
     m355 = 0x1;
     goto tail35;
    }
    {
     f32 t227 = v9 * t221;
     f32 t228 = __builtin_elementwise_fma(t220, v11, t227);
     f32 t229 = __builtin_elementwise_fma(t222, v10, t228);
     if (!(t229 < 0.0f)) {
      f32 t230 = t229 * t229;
      f32 t231 = t230 - t226;
      f32 t232 = t231 + t225;
      if (t232 > 0.0f) {
       f64 v45 = G_71013BF2E0;
       v4f t233 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t232, vdupq_n_f32(0), 0), 0), t13, 0);
       v4f t234 = vcombine_f32(vget_low_f32(vmaxq_f32(t233, vreinterpretq_f32_f64(vsetq_lane_f64(v45, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t235 = vcombine_f32(vrsqrte_f32(vget_low_f32(t234)), vdup_n_f32(0));
       v4f t236 = vcombine_f32(vmul_f32(vget_low_f32(t235), vget_low_f32(t235)), vdup_n_f32(0));
       v4f t237 = vcombine_f32(vrsqrts_f32(vget_low_f32(t234), vget_low_f32(t236)), vdup_n_f32(0));
       v4f t238 = vcombine_f32(vmul_f32(vget_low_f32(t235), vget_low_f32(t237)), vdup_n_f32(0));
       v4f t239 = vcombine_f32(vmul_f32(vget_low_f32(t238), vget_low_f32(t238)), vdup_n_f32(0));
       v4f t240 = vcombine_f32(vrsqrts_f32(vget_low_f32(t234), vget_low_f32(t239)), vdup_n_f32(0));
       v4f t241 = vcombine_f32(vmul_f32(vget_low_f32(t238), vget_low_f32(t240)), vdup_n_f32(0));
       f32 t242 = t232 * vgetq_lane_f32(t241, 0);
       f32 t243 = t229 - t242;
       if (!(!(t243 < v15))) {
        m350 = t243;
        m355 = 0x2;
        goto tail35;
       }
      }
     }
     m360 = v15;
     m365 = 0x0;
     goto tail36;
    }
    tail35:;
    {
     f32 m356;
     u32 m357;
     if (!(m350 < v15)) {
      m356 = v15;
      m357 = 0x0;
     } else {
      m356 = m350;
      m357 = m355;
     }
     m360 = m356;
     m365 = m357;
    }
    tail36:;
    f32 t244 = v3 - v13;
    f32 t245 = v4 - v14;
    f32 t246 = v5 - v8;
    f32 t247 = t245 * t245;
    f32 t248 = __builtin_elementwise_fma(t244, t244, t247);
    f32 t249 = __builtin_elementwise_fma(t246, t246, t248);
    f32 m379;
    u32 m386;
    f32 m380;
    f32 m388;
    if (t249 < t225) {
     m379 = 0.0f;
     m386 = 0x1;
     m380 = t249;
     goto tail37;
    }
    {
     f32 t250 = v9 * t245;
     f32 t251 = __builtin_elementwise_fma(t244, v11, t250);
     f32 t252 = __builtin_elementwise_fma(t246, v10, t251);
     f32 m367;
     f32 m373;
     if (t252 < 0.0f) {
      m367 = t249;
      goto tail38;
     } else {
      f32 t253 = t252 * t252;
      f32 t254 = t253 - t249;
      f32 t255 = t254 + t225;
      if (t255 > 0.0f) {
       v4f t256 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t255, vdupq_n_f32(0), 0), 0), t13, 0);
       f64 v46 = G_71013BF2E0;
       v4f t257 = vcombine_f32(vget_low_f32(vmaxq_f32(t256, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t258 = vcombine_f32(vrsqrte_f32(vget_low_f32(t257)), vdup_n_f32(0));
       v4f t259 = vcombine_f32(vmul_f32(vget_low_f32(t258), vget_low_f32(t258)), vdup_n_f32(0));
       v4f t260 = vcombine_f32(vrsqrts_f32(vget_low_f32(t257), vget_low_f32(t259)), vdup_n_f32(0));
       v4f t261 = vcombine_f32(vmul_f32(vget_low_f32(t258), vget_low_f32(t260)), vdup_n_f32(0));
       v4f t262 = vcombine_f32(vmul_f32(vget_low_f32(t261), vget_low_f32(t261)), vdup_n_f32(0));
       v4f t263 = vcombine_f32(vrsqrts_f32(vget_low_f32(t257), vget_low_f32(t262)), vdup_n_f32(0));
       v4f t264 = vcombine_f32(vmul_f32(vget_low_f32(t261), vget_low_f32(t263)), vdup_n_f32(0));
       f32 t265 = t255 * vgetq_lane_f32(t264, 0);
       f32 t266 = t252 - t265;
       if (!(t266 < v15)) {
        m367 = t265;
        goto tail38;
       } else {
        m379 = t266;
        m386 = 0x2;
        m380 = t265;
        goto tail37;
       }
      } else {
       m367 = t255;
       goto tail38;
      }
     }
     tail38:;
     {
      if (!(m365 == 0)) {
       m436 = m360;
       m458 = m365;
       m437 = m367;
       m451 = v15;
       goto tail1;
      }
      m373 = m367;
     }
     m388 = m373;
     goto tail42;
    }
    tail37:;
    {
     if (!(!(m379 < m360))) {
      m436 = m379;
      m458 = m386;
      m437 = m380;
      m451 = v15;
      goto tail1;
     }
     if (!(m365 == 0)) {
      m436 = m360;
      m458 = m365;
      m437 = m380;
      m451 = v15;
      goto tail1;
     }
     m388 = m380;
    }
    tail42:;
    m423 = m365;
    m395 = m360;
    m396 = m388;
    m414 = v15;
   }
   tail34:;
   m493 = m423;
   m471 = m395;
   m472 = m396;
   m486 = m414;
   goto tail43;
  }
  tail1:;
  {
   At<f32>(a2, 0x0) = m436;
   m493 = m458;
   m471 = m436;
   m472 = m437;
   m486 = m451;
  }
  tail43:;
  m561 = m493;
  m542 = m471;
  m543 = m472;
  m554 = vsetq_lane_f32(m486, vdupq_n_f32(0), 0);
  goto tail44;
 }
 tail0:;
 {
  f32 v47 = self->mUnk00;
  f32 v48 = self->mUnk04;
  f32 t267 = v1 - v48;
  f32 v49 = self->mUnk08;
  f32 v50 = At<f32>(a1, 0x18);
  f32 t268 = v0 - v47;
  f32 t269 = v50 * v50;
  f32 t270 = v2 - v49;
  f32 t271 = t267 * t267;
  f32 t272 = __builtin_elementwise_fma(t268, t268, t271);
  f32 t273 = __builtin_elementwise_fma(t270, t270, t272);
  f32 m523;
  u32 m530;
  u32 m539;
  f32 m532;
  f32 m524;
  f32 m533;
  v4f m526;
  v4f m535;
  if (t273 < t269) {
   m523 = 0.0f;
   m530 = 0x1;
   m524 = t269;
   m526 = vsetq_lane_f32(t270, vdupq_n_f32(0), 0);
   goto tail45;
  }
  {
   f32 v51 = self->mUnk24;
   f32 v52 = self->mUnk28;
   f32 t274 = t267 * v52;
   f32 t275 = __builtin_elementwise_fma(t268, v51, t274);
   f32 v53 = self->mUnk2C;
   f32 t276 = __builtin_elementwise_fma(t270, v53, t275);
   f32 m511;
   f32 m517;
   f32 m512;
   f32 m518;
   v4f m514;
   v4f m520;
   if (t276 < 0.0f) {
    m511 = t276;
    m512 = t269;
    m514 = vsetq_lane_f32(t270, vdupq_n_f32(0), 0);
    goto tail46;
   } else {
    f32 t277 = t276 * t276;
    f32 t278 = t277 - t273;
    f32 t279 = t269 + t278;
    if (t279 > 0.0f) {
     v4f t280 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
     f64 v54 = G_71013BF2E0;
     v4f t281 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t279, vdupq_n_f32(0), 0), 0), t280, 0);
     v4f t282 = vcombine_f32(vget_low_f32(vmaxq_f32(t281, vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t283 = vcombine_f32(vrsqrte_f32(vget_low_f32(t282)), vdup_n_f32(0));
     v4f t284 = vcombine_f32(vmul_f32(vget_low_f32(t283), vget_low_f32(t283)), vdup_n_f32(0));
     v4f t285 = vcombine_f32(vrsqrts_f32(vget_low_f32(t282), vget_low_f32(t284)), vdup_n_f32(0));
     v4f t286 = vcombine_f32(vmul_f32(vget_low_f32(t283), vget_low_f32(t285)), vdup_n_f32(0));
     v4f t287 = vcombine_f32(vmul_f32(vget_low_f32(t286), vget_low_f32(t286)), vdup_n_f32(0));
     v4f t288 = vcombine_f32(vrsqrts_f32(vget_low_f32(t282), vget_low_f32(t287)), vdup_n_f32(0));
     v4f t289 = vcombine_f32(vmul_f32(vget_low_f32(t286), vget_low_f32(t288)), vdup_n_f32(0));
     f32 t290 = t279 * vgetq_lane_f32(t289, 0);
     f32 t291 = t276 - t290;
     f32 v55 = self->mUnk30;
     if (!(t291 < v55)) {
      m511 = t291;
      m512 = v55;
      m514 = t286;
      goto tail46;
     } else {
      m523 = t291;
      m530 = 0x2;
      m524 = v55;
      m526 = t286;
      goto tail45;
     }
    } else {
     m511 = t276;
     m512 = t279;
     m514 = vsetq_lane_f32(t277, vdupq_n_f32(0), 0);
     goto tail46;
    }
   }
   tail46:;
   {
    m517 = m511;
    m518 = m512;
    m520 = m514;
   }
   m539 = 0x0;
   m532 = m517;
   m533 = m518;
   m535 = m520;
   goto tail49;
  }
  tail45:;
  {
   At<f32>(a2, 0x0) = m523;
   m539 = m530;
   m532 = m523;
   m533 = m524;
   m535 = m526;
  }
  tail49:;
  m561 = m539;
  m542 = m532;
  m543 = m533;
  m554 = m535;
 }
 tail44:;
 return m561;
}
