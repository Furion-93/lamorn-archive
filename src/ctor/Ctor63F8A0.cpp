// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
 u64 x, y;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE95C[] __asm__("g_71013BE95C") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats4f Fn_7100641090(void*, f32, f32) __asm__("Fn_7100641090");
f32 Fn_71006411B0(void*, f32, f32, f32) __asm__("Fn_71006411B0");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
f32 Fn_7100D26830(void*) __asm__("Fn_7100D26830");
Floats4f Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj63F8A0 {
 f32 mUnk00;  // 0x00
 f32 mUnk04;  // 0x04
 f32 mUnk08;  // 0x08
};

Pair2 Fn_710063F8A0(Obj63F8A0* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, u8* a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) __asm__("Fn_710063F8A0");

// 0x710063F8A0
Pair2 Fn_710063F8A0(Obj63F8A0* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, u8* a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
 alignas(4) u8 loc44[0xC];
 alignas(8) u8 loc38[0xC];
 alignas(16) u8 loc0[0x38];
 At<f32>(loc0, 0x1C) = f3;
 f32 v0 = self->mUnk00;
 f32 v1 = self->mUnk04;
 f32 v2 = At<f32>(a2, 0x0);
 f32 v3 = At<f32>(a2, 0x4);
 f32 t0 = v1 - v3;
 f32 v4 = At<f32>(a2, 0x8);
 f32 t1 = v0 - v2;
 f32 v5 = self->mUnk08;
 f32 v6 = At<f32>(a6, 0x8);
 At<u64>(loc0, 0x20) = a7;
 At<u64>(loc0, 0x10) = a1;
 u32 t2 = __builtin_bit_cast(u32, t1);
 f32 t3 = v5 - v4;
 u32 t4 = (u32)(0x7F800000u & ~ t2);
 f32 v7 = At<f32>(a6, 0x0);
 f32 v8 = At<f32>(a6, 0x4);
 u32 t5 = __builtin_bit_cast(u32, t0);
 u32 t6 = (u32)(0x7F800000u & ~ t5);
 u32 t7 = __builtin_bit_cast(u32, t3);
 u32 t8 = (u32)(0x7F800000u & ~ t7);
 f32 m5;
 v4f m4;
 f32 m6;
 if (((t4 != 0x0u) ? t6 != 0x0u : 0) ? t8 == 0x0u : 1) {
  m5 = v8;
  m4 = vsetq_lane_f32(v7, vdupq_n_f32(0), 0);
  m6 = v6;
 } else {
  f32 t9 = t0 * t0;
  f32 t10 = __builtin_elementwise_fma(t1, t1, t9);
  f32 v9 = At<f32>(G_71013BE960, 0);
  f32 t11 = __builtin_elementwise_fma(t3, t3, t10);
  f32 m1;
  v4f m0;
  f32 m2;
  if (!(t11 >= v9)) {
   m1 = v8;
   m0 = vsetq_lane_f32(v7, vdupq_n_f32(0), 0);
   m2 = v6;
  } else {
   f64 t12 = __builtin_bit_cast(f64, (u64)t7);
   v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);
   v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t13)), vdup_n_f32(0));
   v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t13), 1));
   v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t17 = vcombine_f32(vget_low_f32(vaddq_f32(t16, t14)), vdup_n_f32(0));
   v4f t18 = vcombine_f32(vpadd_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
   v4f t19 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t18)), vdup_n_f32(0));
   v4f t20 = vcombine_f32(vget_low_f32(vmulq_f32(t19, t19)), vdup_n_f32(0));
   v4f t21 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t18, t20)), vdup_n_f32(0));
   v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t19, t21)), vdup_n_f32(0));
   v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t22)), vdup_n_f32(0));
   v4f t24 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t18, t23)), vdup_n_f32(0));
   v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t24)), vdup_n_f32(0));
   v4f t26 = vmulxq_laneq_f32(t15, t25, 0);
   f32 t27 = vgetq_lane_f32(t26, 2);
   f32 t28 = vgetq_lane_f32(t26, 1);
   m1 = t28;
   m0 = t26;
   m2 = t27;
  }
  m5 = m1;
  m4 = m0;
  m6 = m2;
 }
 f32 t29 = t1 * t1;
 f32 t30 = __builtin_elementwise_fma(t3, t3, t29);
 f32 m9;
 if (!(t30 > 0.0f)) {
  m9 = 0.0f;  // cold
 } else {
  v4f t31 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
  f64 v10 = At<f64>(G_71013BF2E0, 0);
  v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), t31, 0);
  v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
  v4f t34 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t33)), vdup_n_f32(0));
  v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t34)), vdup_n_f32(0));
  v4f t36 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t33, t35)), vdup_n_f32(0));
  v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t36)), vdup_n_f32(0));
  v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t37)), vdup_n_f32(0));
  v4f t39 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t33, t38)), vdup_n_f32(0));
  v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t39)), vdup_n_f32(0));
  f32 t41 = t30 * vgetq_lane_f32(t40, 0);
  m9 = t41;
 }
 v4f m45;
 f32 m50;
 f32 m49;
 v4f m71;
 f32 m70;
 f32 m73;
 f32 m79;
 f32 m87;
 u32 m90;
 if (m9 > f0) {
  goto tail0;
 }
 {
  f32 t42 = __builtin_fabsf(m5);
  f32 v11 = At<f32>(G_71013BE95C, 0);
  if (!(!(t42 < v11))) {
   goto tail0;
  }
  u64 v12 = At<u64>(loc0, 0x20);
  u32 v13 = At<u32>((void*)v12, 0x8);
  f32 t43 = __builtin_bit_cast(f32, v13);
  m87 = t43;
  m90 = v13;
  goto tail4;
 }
 tail0:;
 {
  u32 t44 = __builtin_bit_cast(u32, vgetq_lane_f32(m4, 0));
  v4f m37;
  f32 m42;
  f32 m41;
  if ((u32)(0x7F800000u & (u32)~t44) == 0) {
   m37 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   m42 = 0.0f;
   m41 = 0.0f;
  } else {
   u32 t45 = __builtin_bit_cast(u32, m5);
   v4f m29;
   f32 m34;
   f32 m33;
   if ((u32)(0x7F800000u & (u32)~t45) == 0) {
    m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m34 = 0.0f;
    m33 = 0.0f;
   } else {
    u32 t46 = __builtin_bit_cast(u32, m6);
    v4f m23;
    f32 m28;
    f32 m27;
    if ((u32)(0x7F800000u & (u32)~t46) == 0) {
     m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m28 = 0.0f;
     m27 = 0.0f;
    } else {
     f32 t47 = m5 * m5;
     f32 t48 = __builtin_elementwise_fma(vgetq_lane_f32(m4, 0), vgetq_lane_f32(m4, 0), t47);
     f32 t49 = __builtin_elementwise_fma(m6, m6, t48);
     f32 v14 = At<f32>(G_71013BE960, 0);
     v4f m17;
     f32 m22;
     f32 m21;
     if (!(t49 >= v14)) {
      m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m22 = 0.0f;
      m21 = 0.0f;
     } else {
      v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m5, vdupq_n_f32(0), 0), 0), m4, 1);
      f64 t51 = __builtin_bit_cast(f64, (u64)t46);
      v4f t52 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t50)), vdup_n_f32(0));
      v4f t53 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t51, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t50), 1));
      v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t51, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t51, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t55 = vcombine_f32(vget_low_f32(vaddq_f32(t54, t52)), vdup_n_f32(0));
      v4f t56 = vcombine_f32(vpadd_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
      v4f t57 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t56)), vdup_n_f32(0));
      v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(t57, t57)), vdup_n_f32(0));
      v4f t59 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t56, t58)), vdup_n_f32(0));
      v4f t60 = vcombine_f32(vget_low_f32(vmulq_f32(t57, t59)), vdup_n_f32(0));
      v4f t61 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t60)), vdup_n_f32(0));
      v4f t62 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t56, t61)), vdup_n_f32(0));
      v4f t63 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t62)), vdup_n_f32(0));
      v4f t64 = vmulxq_laneq_f32(t53, t63, 0);
      f32 t65 = vgetq_lane_f32(t64, 2);
      f32 t66 = vgetq_lane_f32(t64, 1);
      m17 = t64;
      m22 = t66;
      m21 = t65;
     }
     m23 = m17;
     m28 = m22;
     m27 = m21;
    }
    m29 = m23;
    m34 = m28;
    m33 = m27;
   }
   m37 = m29;
   m42 = m34;
   m41 = m33;
  }
  m45 = m37;
  m50 = m42;
  m49 = m41;
  goto tail1;
 }
 tail1:;
 {
  f32 t67 = __builtin_elementwise_fma(vgetq_lane_f32(m45, 0), 0.0f, m50);
  f32 v15 = At<f32>(G_71013BEEAC, 0);
  f32 t68 = __builtin_elementwise_fma(m49, 0.0f, t67);
  f32 t69 = __builtin_fabsf(t68);
  f32 t70 = t69 + -1.0f;
  f32 t71 = __builtin_fabsf(t70);
  if (!(t71 < v15)) {
   u32 t72 = __builtin_bit_cast(u32, vgetq_lane_f32(m45, 0));
   v4f m65;
   f32 m64;
   f32 m67;
   if ((u32)(0x7F800000u & (u32)~t72) == 0) {
    m65 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m64 = 0.0f;
    m67 = 0.0f;
   } else {
    u32 t73 = __builtin_bit_cast(u32, m49);
    v4f m60;
    f32 m59;
    f32 m62;
    if ((u32)(0x7F800000u & (u32)~t73) == 0) {
     m60 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m59 = 0.0f;
     m62 = 0.0f;
    } else {
     f32 t74 = __builtin_elementwise_fma(vgetq_lane_f32(m45, 0), vgetq_lane_f32(m45, 0), 0.0f);
     f32 t75 = __builtin_elementwise_fma(m49, m49, t74);
     f32 v16 = At<f32>(G_71013BE960, 0);
     v4f m55;
     f32 m54;
     f32 m57;
     if (!(t75 >= v16)) {
      m55 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m54 = 0.0f;
      m57 = 0.0f;
     } else {
      v4f t76 = vsetq_lane_f32(vgetq_lane_f32(m45, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
      f64 t77 = __builtin_bit_cast(f64, (u64)t73);
      v4f t78 = vcombine_f32(vget_low_f32(vmulq_f32(t76, t76)), vdup_n_f32(0));
      v4f t79 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t77, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t76), 1));
      v4f t80 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t77, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t77, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t81 = vcombine_f32(vget_low_f32(vaddq_f32(t80, t78)), vdup_n_f32(0));
      v4f t82 = vcombine_f32(vpadd_f32(vget_low_f32(t81), vget_low_f32(t81)), vdup_n_f32(0));
      v4f t83 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t82)), vdup_n_f32(0));
      v4f t84 = vcombine_f32(vget_low_f32(vmulq_f32(t83, t83)), vdup_n_f32(0));
      v4f t85 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t82, t84)), vdup_n_f32(0));
      v4f t86 = vcombine_f32(vget_low_f32(vmulq_f32(t83, t85)), vdup_n_f32(0));
      v4f t87 = vcombine_f32(vget_low_f32(vmulq_f32(t86, t86)), vdup_n_f32(0));
      v4f t88 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t82, t87)), vdup_n_f32(0));
      v4f t89 = vcombine_f32(vget_low_f32(vmulq_f32(t86, t88)), vdup_n_f32(0));
      v4f t90 = vmulxq_laneq_f32(t79, t89, 0);
      f32 t91 = vgetq_lane_f32(t90, 2);
      f32 t92 = 0.0f * vgetq_lane_f32(t90, 1);
      m55 = t90;
      m54 = t92;
      m57 = t91;
     }
     m60 = m55;
     m59 = m54;
     m62 = m57;
    }
    m65 = m60;
    m64 = m59;
    m67 = m62;
   }
   m71 = m65;
   m70 = m64;
   m73 = m67;
   goto tail2;
  }
  m79 = 0.0f;
  goto tail3;
 }
 tail2:;
 {
  f32 t93 = __builtin_elementwise_fma(vgetq_lane_f32(m71, 0), 0.0f, m70);
  f32 t94 = m73 * 0.0f;
  f32 t95 = vgetq_lane_f32(m71, 0) - t94;
  f32 t96 = m73 + t93;
  f32 t97 = -1.0f - t96;
  f32 t98 = (t97 >= 0.0f) ? -1.0f : t96;
  f32 t99 = t98 + -1.0f;
  f32 t100 = (t99 >= 0.0f) ? 1.0f : t98;
  f32 r0 = Fn_acosf(t100);
  f32 t101 = -(r0);
  f32 t102 = (t95 < 0.0f) ? t101 : r0;
  f32 v17 = At<f32>(G_71013BEB2C, 0);
  f32 t103 = v17 - t102;
  f32 v18 = At<f32>(G_71013BE478, 0);
  f32 t104 = (t103 >= 0.0f) ? v17 : t102;
  f32 t105 = t104 + v17;
  f32 v19 = At<f32>(G_71013BED30, 0);
  f32 t106 = (t105 >= 0.0f) ? v19 : t104;
  f32 v20 = At<f32>(G_71013BEE04, 0);
  f32 t107 = t106 * v20;
  f32 t108 = __builtin_bit_cast(f32, (u32)(t107 != t107 ? 0 : t107 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t107 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t107));
  f32 t109 = (f32)__builtin_bit_cast(s32, t108);
  f32 t110 = __builtin_elementwise_fma(-(t109), v18, t106);
  f32 t111 = t110 + v18;
  f32 t112 = (t110 < 0.0f) ? t111 : t110;
  m79 = t112;
  goto tail3;
 }
 tail3:;
 {
  u32 t113 = __builtin_bit_cast(u32, m79);
  m87 = m79;
  m90 = t113;
  goto tail4;
 }
 tail4:;
 u64 v21 = At<u64>(loc0, 0x20);
 u32 v22 = (u32)At<u8>(a3, 0x0);
 u32 v23 = At<u32>((void*)v21, 0x0);
 u32 m297;
 u64 m298;
 u32 m296;
 u64 m295;
 if (v22 == 0) {
  m297 = v23;
  m298 = 0x40C90FDB00000000;
  m296 = m90;
  m295 = 0x0;
 } else {
  u32 m284;
  u64 m285;
  u32 m283;
  u64 m282;
  if ((((u32)a4 >> 0) & 1) == 0) {
   m284 = v23;
   m285 = 0x40C90FDB00000000;
   m283 = m90;
   m282 = 0x0;
  } else {
   f32 v24 = At<f32>(a3, 0x4);
   f32 v25 = At<f32>(a2, 0x0);
   At<f32>(loc0, 0x18) = f4;
   f32 t114 = v24 - v25;
   u32 t115 = __builtin_bit_cast(u32, t114);
   v4f m108;
   f32 m106;
   f32 m107;
   if ((u32)(0x7F800000u & (u32)~t115) == 0) {
    m108 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
    m106 = 0.0f;  // cold
    m107 = 0.0f;  // cold
   } else {
    f32 v26 = At<f32>(a3, 0xC);
    f32 v27 = At<f32>(a2, 0x8);
    f32 t116 = v26 - v27;
    u32 t117 = __builtin_bit_cast(u32, t116);
    v4f m102;
    f32 m100;
    f32 m101;
    if ((u32)(0x7F800000u & (u32)~t117) == 0) {
     m102 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m100 = 0.0f;
     m101 = 0.0f;
    } else {
     f32 t118 = __builtin_elementwise_fma(t114, t114, 0.0f);
     f32 v28 = At<f32>(G_71013BE960, 0);
     f32 t119 = __builtin_elementwise_fma(t116, t116, t118);
     v4f m96;
     f32 m94;
     f32 m95;
     if (!(t119 >= v28)) {
      m96 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m94 = 0.0f;
      m95 = 0.0f;
     } else {
      v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
      f64 t121 = __builtin_bit_cast(f64, (u64)t117);
      v4f t122 = vcombine_f32(vget_low_f32(vmulq_f32(t120, t120)), vdup_n_f32(0));
      v4f t123 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t121, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t120), 1));
      v4f t124 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t121, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t121, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t125 = vcombine_f32(vget_low_f32(vaddq_f32(t124, t122)), vdup_n_f32(0));
      v4f t126 = vcombine_f32(vpadd_f32(vget_low_f32(t125), vget_low_f32(t125)), vdup_n_f32(0));
      v4f t127 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t126)), vdup_n_f32(0));
      v4f t128 = vcombine_f32(vget_low_f32(vmulq_f32(t127, t127)), vdup_n_f32(0));
      v4f t129 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t126, t128)), vdup_n_f32(0));
      v4f t130 = vcombine_f32(vget_low_f32(vmulq_f32(t127, t129)), vdup_n_f32(0));
      v4f t131 = vcombine_f32(vget_low_f32(vmulq_f32(t130, t130)), vdup_n_f32(0));
      v4f t132 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t126, t131)), vdup_n_f32(0));
      v4f t133 = vcombine_f32(vget_low_f32(vmulq_f32(t130, t132)), vdup_n_f32(0));
      v4f t134 = vmulxq_laneq_f32(t123, t133, 0);
      f32 t135 = vgetq_lane_f32(t134, 2);
      f32 t136 = vgetq_lane_f32(t134, 1);
      m96 = t134;
      m94 = t136;
      m95 = t135;
     }
     m102 = m96;
     m100 = m94;
     m101 = m95;
    }
    m108 = m102;
    m106 = m100;
    m107 = m101;
   }
   f32 v29 = At<f32>(G_71013BE478, 0);
   f32 m250;
   f32 m249;
   if ((u32)a5 != 0x2u) {
    f32 m160;  // cold
    f32 m159;  // cold
    if ((u32)a5 != 0x1u) {  // cold
     At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m108), 0);  // cold
     At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m108), 1);  // cold
     f32 m151;  // cold
     f32 m150;  // cold
     if ((u32)a5 == 0x3u) {  // cold
      Floats4f r1 = Fn_7100641090(a3, f1, f2);  // cold
      f32 v30 = At<f32>(loc0, 0x1C);  // cold
      f32 r2 = Fn_71006411B0(a3, f1, f2, v30);  // cold
      At<f32>(loc0, 0x1C) = r1.f0;  // cold
      f32 v31 = At<f32>(G_71013BE4D4, 0);  // cold
      f32 t137 = r1.f0 * v31;  // cold
      f32 t138 = t137 + -360.0f;  // cold
      f32 t139 = __builtin_fabsf(t138);  // cold
      f32 t140 = r2 * v31;  // cold
      f32 t141 = t140 + -360.0f;  // cold
      f32 v32 = At<f32>(G_71013BEEAC, 0);  // cold
      f32 t142 = __builtin_fabsf(t141);  // cold
      f32 m115;  // cold
      f32 m117;  // cold
      f32 m114;  // cold
      f32 m132;  // cold
      f32 m134;  // cold
      f32 m143;  // cold
      f32 m142;  // cold
      if (t139 < v32) {  // cold
       goto tail5;  // cold
      }
      {
       if (!(t142 < v32)) {  // cold
        goto tail5;  // cold
       }
       f32 v33 = At<f32>(G_71013BED30, 0);  // cold
       f32 t143 = m87 + v33;  // cold
       f32 v34 = At<f32>(G_71013BEE04, 0);  // cold
       f32 v35 = At<f32>(G_71013BE478, 0);  // cold
       f32 v36 = At<f32>(loc0, 0x1C);  // cold
       f32 t144 = t143 * v34;  // cold
       f32 t145 = __builtin_bit_cast(f32, (u32)(t144 != t144 ? 0 : t144 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t144 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t144));  // cold
       f32 t146 = (f32)__builtin_bit_cast(s32, t145);  // cold
       f32 t147 = __builtin_elementwise_fma(-(t146), v35, t143);  // cold
       f32 t148 = t147 + v35;  // cold
       f32 t149 = (t147 < 0.0f) ? t148 : t147;  // cold
       m143 = t149;  // cold
       m142 = v36;  // cold
       goto tail10;  // cold
      }
      tail5:;
      {
       if (t142 < v32) {  // cold
        goto tail6;  // cold
       } else {
        if (!(t139 < v32)) {  // cold
         goto tail6;  // cold
        } else {
         goto tail8;  // cold
        }
       }
      }
      tail6:;
      {
       if (!(t139 < v32)) {  // cold
        if (!(t142 < v32)) {  // cold
         u64 v37 = At<u64>(loc0, 0x10);  // cold
         f32 v38 = At<f32>(a3, 0x4);  // cold
         f32 v39 = At<f32>(a3, 0x8);  // cold
         f32 v40 = At<f32>(a3, 0xC);  // cold
         f32 v41 = At<f32>((void*)v37, 0x0);  // cold
         f32 v42 = At<f32>((void*)v37, 0x4);  // cold
         f32 v43 = At<f32>((void*)v37, 0x8);  // cold
         f32 t150 = v42 - v39;  // cold
         f32 t151 = v41 - v38;  // cold
         At<f32>(loc44, 0x0) = t151;  // cold
         At<f32>(loc44, 0x4) = t150;  // cold
         f32 t152 = v43 - v40;  // cold
         At<f32>(loc44, 0x8) = t152;  // cold
         Floats4f r3 = Fn_NormalizedSafe((loc38 + 0x0), (loc44 + 0x0));  // cold
         f32 r4 = Fn_710069F440((loc38 + 0x0));  // cold
         u64 v44 = At<u64>(loc0, 0x0);  // cold
         u64 v45 = At<u64>(loc0, 0x8);  // cold
         f32 t153 = -(m106);  // cold
         f32 t154 = -(__builtin_bit_cast(f32, (u32)v44));  // cold
         At<f32>(loc0, 0x2C) = t154;  // cold
         At<f32>(loc0, 0x30) = t153;  // cold
         f32 t155 = -(m107);  // cold
         At<f32>(loc0, 0x34) = t155;  // cold
         Floats4f r5 = Fn_NormalizedSafe((loc38 + 0x0), (loc0 + 0x2C));  // cold
         f32 r6 = Fn_710069F440((loc38 + 0x0));  // cold
         f32 t156 = __builtin_fabsf(r4 - r6);  // cold
         f32 v46 = At<f32>(G_71013BED30, 0);  // cold
         f32 t157 = (r4 < r6) ? -1.0f : 1.0f;  // cold
         f32 m111;  // cold
         f32 m112;  // cold
         if (t156 > v46) {  // cold
          f32 v47 = At<f32>(G_71013BE478, 0);  // cold
          f32 t158 = -(t157);  // cold
          f32 t159 = v47 - t156;  // cold
          m111 = t158;  // cold
          m112 = t159;  // cold
         } else {
          m111 = t157;  // cold
          m112 = t156;  // cold
         }
         m115 = m111;  // cold
         m117 = m112;  // cold
         m114 = v46;  // cold
         goto tail7;  // cold
        }
       }
       m143 = 0.0f;  // cold
       m142 = v29;  // cold
       goto tail10;  // cold
      }
      tail7:;
      {
       f32 t160 = m115 * m117;  // cold
       f32 t161 = t160 * v31;  // cold
       f32 t162 = __builtin_fabsf(t161);  // cold
       if (t162 <= 90.0f) {  // cold
        goto tail8;  // cold
       }
       f32 t163 = m87 + m114;  // cold
       f32 v48 = At<f32>(G_71013BE478, 0);  // cold
       f32 v49 = At<f32>(G_71013BEE04, 0);  // cold
       f32 t164 = t163 * v49;  // cold
       f32 v50 = At<f32>(loc0, 0x1C);  // cold
       f32 t165 = __builtin_bit_cast(f32, (u32)(t164 != t164 ? 0 : t164 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t164 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t164));  // cold
       f32 t166 = (f32)__builtin_bit_cast(s32, t165);  // cold
       f32 t167 = __builtin_elementwise_fma(-(t166), v48, t163);  // cold
       f32 t168 = t167 + v48;  // cold
       f32 t169 = (t167 < 0.0f) ? t168 : t167;  // cold
       m132 = v50;  // cold
       m134 = t169;  // cold
       goto tail9;  // cold
      }
      tail8:;
      {
       f32 r7 = Fn_7100D26830(a3);  // cold
       m132 = r2;  // cold
       m134 = r7;  // cold
       goto tail9;  // cold
      }
      tail9:;
      {
       m143 = m134;  // cold
       m142 = m132;  // cold
       goto tail10;  // cold
      }
      tail10:;
      m151 = m143;  // cold
      m150 = m142;  // cold
     } else {
      f32 t170 = __builtin_bit_cast(f32, v23);  // cold
      m151 = t170;  // cold
      m150 = v29;  // cold
     }
     m160 = m151;  // cold
     m159 = m150;  // cold
    } else {
     f32 v51 = At<f32>(G_71013BED30, 0);  // cold
     f32 v52 = At<f32>(G_71013BEE04, 0);  // cold
     f32 t171 = m87 + v51;  // cold
     f32 v53 = At<f32>(G_71013BE478, 0);  // cold
     f32 t172 = t171 * v52;  // cold
     f32 t173 = __builtin_bit_cast(f32, (u32)(t172 != t172 ? 0 : t172 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t172 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t172));  // cold
     f32 t174 = (f32)__builtin_bit_cast(s32, t173);  // cold
     f32 t175 = __builtin_elementwise_fma(-(t174), v53, t171);  // cold
     f32 t176 = t175 + v53;  // cold
     f32 t177 = (t175 < 0.0f) ? t176 : t175;  // cold
     f32 r8 = ((f32 (*)(void*, f32, f32))Fn_7100641090)(a3, f1, f2);  // cold
     m160 = t177;  // cold
     m159 = r8;  // cold
    }
    m250 = m160;  // cold
    m249 = m159;  // cold
   } else {
    u32 v54 = At<u32>(a3, 0x18);
    v4f m180;
    f32 m181;
    f32 m182;
    if ((u32)(0x7F800000u & (u32)~v54) == 0) {
     m180 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m181 = 0.0f;
     m182 = 0.0f;
    } else {
     u32 v55 = At<u32>(a3, 0x1C);
     v4f m174;
     f32 m175;
     f32 m176;
     if ((u32)(0x7F800000u & (u32)~v55) == 0) {
      m174 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m175 = 0.0f;
      m176 = 0.0f;
     } else {
      u32 v56 = At<u32>(a3, 0x20);
      v4f m170;
      f32 m171;
      f32 m172;
      if ((u32)(0x7F800000u & (u32)~v56) == 0) {
       m170 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m171 = 0.0f;
       m172 = 0.0f;
      } else {
       f32 t178 = __builtin_bit_cast(f32, v54);
       f32 t179 = __builtin_bit_cast(f32, v55);
       f32 t180 = t179 * t179;
       f32 t181 = __builtin_bit_cast(f32, v56);
       f32 t182 = __builtin_elementwise_fma(t178, t178, t180);
       f32 v57 = At<f32>(G_71013BE960, 0);
       f32 t183 = __builtin_elementwise_fma(t181, t181, t182);
       v4f m166;
       f32 m167;
       f32 m168;
       if (!(t183 >= v57)) {
        m166 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m167 = 0.0f;
        m168 = 0.0f;
       } else {
        f64 v58 = At<f64>(a3, 0x18);
        v4f t184 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v58, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v58, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        f64 t185 = __builtin_bit_cast(f64, (u64)v56);
        v4f t186 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t185, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v58, vdupq_n_f64(0), 0))), 1));
        v4f t187 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t185, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t185, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t188 = vcombine_f32(vget_low_f32(vaddq_f32(t187, t184)), vdup_n_f32(0));
        v4f t189 = vcombine_f32(vpadd_f32(vget_low_f32(t188), vget_low_f32(t188)), vdup_n_f32(0));
        v4f t190 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t189)), vdup_n_f32(0));
        v4f t191 = vcombine_f32(vget_low_f32(vmulq_f32(t190, t190)), vdup_n_f32(0));
        v4f t192 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t189, t191)), vdup_n_f32(0));
        v4f t193 = vcombine_f32(vget_low_f32(vmulq_f32(t190, t192)), vdup_n_f32(0));
        v4f t194 = vcombine_f32(vget_low_f32(vmulq_f32(t193, t193)), vdup_n_f32(0));
        v4f t195 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t189, t194)), vdup_n_f32(0));
        v4f t196 = vcombine_f32(vget_low_f32(vmulq_f32(t193, t195)), vdup_n_f32(0));
        v4f t197 = vmulxq_laneq_f32(t186, t196, 0);
        f32 t198 = vgetq_lane_f32(t197, 2);
        f32 t199 = vgetq_lane_f32(t197, 1);
        m166 = t197;
        m167 = t199;
        m168 = t198;
       }
       m170 = m166;
       m171 = m167;
       m172 = m168;
      }
      m174 = m170;
      m175 = m171;
      m176 = m172;
     }
     m180 = m174;
     m181 = m175;
     m182 = m176;
    }
    f32 t200 = __builtin_elementwise_fma(vgetq_lane_f32(m180, 0), 0.0f, m181);
    f32 v59 = At<f32>(G_71013BEEAC, 0);
    f32 t201 = __builtin_elementwise_fma(m182, 0.0f, t200);
    f32 t202 = __builtin_fabsf(t201);
    f32 t203 = t202 + -1.0f;
    f32 t204 = __builtin_fabsf(t203);
    f32 m208;
    if (t204 < v59) {
     m208 = 0.0f;
    } else {
     u32 t205 = __builtin_bit_cast(u32, vgetq_lane_f32(m180, 0));
     v4f m202;
     f32 m201;
     f32 m203;
     if ((u32)(0x7F800000u & (u32)~t205) == 0) {
      m202 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m201 = 0.0f;
      m203 = 0.0f;
     } else {
      u32 t206 = __builtin_bit_cast(u32, m182);
      v4f m196;
      f32 m195;
      f32 m197;
      if ((u32)(0x7F800000u & (u32)~t206) == 0) {
       m196 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m195 = 0.0f;
       m197 = 0.0f;
      } else {
       f32 t207 = __builtin_elementwise_fma(vgetq_lane_f32(m180, 0), vgetq_lane_f32(m180, 0), 0.0f);
       f32 t208 = __builtin_elementwise_fma(m182, m182, t207);
       f32 v60 = At<f32>(G_71013BE960, 0);
       v4f m190;
       f32 m189;
       f32 m191;
       if (!(t208 >= v60)) {
        m190 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m189 = 0.0f;
        m191 = 0.0f;
       } else {
        v4f t209 = vsetq_lane_f32(vgetq_lane_f32(m180, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f64 t210 = __builtin_bit_cast(f64, (u64)t206);
        v4f t211 = vcombine_f32(vget_low_f32(vmulq_f32(t209, t209)), vdup_n_f32(0));
        v4f t212 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t210, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t209), 1));
        v4f t213 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t210, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t210, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t214 = vcombine_f32(vget_low_f32(vaddq_f32(t213, t211)), vdup_n_f32(0));
        v4f t215 = vcombine_f32(vpadd_f32(vget_low_f32(t214), vget_low_f32(t214)), vdup_n_f32(0));
        v4f t216 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t215)), vdup_n_f32(0));
        v4f t217 = vcombine_f32(vget_low_f32(vmulq_f32(t216, t216)), vdup_n_f32(0));
        v4f t218 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t215, t217)), vdup_n_f32(0));
        v4f t219 = vcombine_f32(vget_low_f32(vmulq_f32(t216, t218)), vdup_n_f32(0));
        v4f t220 = vcombine_f32(vget_low_f32(vmulq_f32(t219, t219)), vdup_n_f32(0));
        v4f t221 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t215, t220)), vdup_n_f32(0));
        v4f t222 = vcombine_f32(vget_low_f32(vmulq_f32(t219, t221)), vdup_n_f32(0));
        v4f t223 = vmulxq_laneq_f32(t212, t222, 0);
        f32 t224 = vgetq_lane_f32(t223, 2);
        f32 t225 = 0.0f * vgetq_lane_f32(t223, 1);
        m190 = t223;
        m189 = t225;
        m191 = t224;
       }
       m196 = m190;
       m195 = m189;
       m197 = m191;
      }
      m202 = m196;
      m201 = m195;
      m203 = m197;
     }
     f32 t226 = __builtin_elementwise_fma(vgetq_lane_f32(m202, 0), 0.0f, m201);
     f32 t227 = m203 * 0.0f;
     f32 t228 = vgetq_lane_f32(m202, 0) - t227;
     f32 t229 = m203 + t226;
     f32 t230 = -1.0f - t229;
     f32 t231 = (t230 >= 0.0f) ? -1.0f : t229;
     f32 t232 = t231 + -1.0f;
     f32 t233 = (t232 >= 0.0f) ? 1.0f : t231;
     f32 r9 = Fn_acosf(t233);
     f32 t234 = -(r9);
     f32 t235 = (t228 < 0.0f) ? t234 : r9;
     f32 v61 = At<f32>(G_71013BEB2C, 0);
     f32 t236 = v61 - t235;
     f32 v62 = At<f32>(G_71013BE478, 0);
     f32 t237 = (t236 >= 0.0f) ? v61 : t235;
     f32 t238 = t237 + v61;
     f32 v63 = At<f32>(G_71013BED30, 0);
     f32 t239 = (t238 >= 0.0f) ? v63 : t237;
     f32 v64 = At<f32>(G_71013BEE04, 0);
     f32 t240 = t239 * v64;
     f32 t241 = __builtin_bit_cast(f32, (u32)(t240 != t240 ? 0 : t240 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t240 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t240));
     f32 t242 = (f32)__builtin_bit_cast(s32, t241);
     f32 t243 = __builtin_elementwise_fma(-(t242), v62, t239);
     f32 t244 = t243 + v62;
     f32 t245 = (t243 < 0.0f) ? t244 : t243;
     m208 = t245;
    }
    f32 v65 = At<f32>(a3, 0x14);
    f32 v66 = At<f32>(loc0, 0x1C);
    f32 m238;
    if (!(v65 < v66)) {
     m238 = v29;
    } else {
     f32 t246 = v66 - f1;
     f32 v67 = At<f32>(G_71013BEF24, 0);
     f32 t247 = f2 * v67;
     f32 t248 = (t246 >= 0.0f) ? t246 : 0.0f;
     f32 t249 = __builtin_fabsf(f1);
     f32 m228;
     if (t249 < v59) {
      m228 = t247;
     } else {
      f32 m218;
      if (!(v65 <= t248)) {
       f32 t250 = v65 - t248;  // cold
       f32 v68 = At<f32>(G_71013BE4D4, 0);  // cold
       f32 t251 = t250 / f1;  // cold
       f32 t252 = t247 * v68;  // cold
       f32 t253 = 360.0f - t252;  // cold
       f32 t254 = t253 * 0.5f;  // cold
       f32 t255 = -1.0f - t251;  // cold
       f32 t256 = (t255 >= 0.0f) ? -1.0f : t251;  // cold
       f32 t257 = t256 + -1.0f;  // cold
       f32 t258 = (t257 >= 0.0f) ? 1.0f : t256;  // cold
       f32 r10 = Fn_acosf(t258);  // cold
       f32 v69 = At<f32>(G_71013BE9B0, 0);  // cold
       f32 t259 = r10 / v69;  // cold
       f32 t260 = __builtin_elementwise_fma(t254, t259, 0.0f);  // cold
       f32 t261 = t260 * v67;  // cold
       f32 t262 = t261 * v68;  // cold
       f32 t263 = __builtin_elementwise_fma(t262, -2.0f, 360.0f);  // cold
       f32 t264 = t263 * v67;  // cold
       m218 = t264;  // cold
      } else {
       m218 = t247;
      }
      m228 = m218;
     }
     m238 = m228;
    }
    m250 = m208;
    m249 = m238;
   }
   f32 t265 = __builtin_fabsf(m87 - m250);
   f32 v70 = At<f32>(G_71013BED30, 0);
   f32 t266 = (m87 < m250) ? -1.0f : 1.0f;
   f32 m257;
   f32 m258;
   if (t265 > v70) {
    f32 v71 = At<f32>(G_71013BE478, 0);  // cold
    f32 t267 = -(t266);  // cold
    f32 t268 = v71 - t265;  // cold
    m257 = t267;  // cold
    m258 = t268;  // cold
   } else {
    m257 = t266;
    m258 = t265;
   }
   f32 t269 = m257 * m258;
   u32 t270 = __builtin_bit_cast(u32, m250);
   u32 t271 = __builtin_bit_cast(u32, m249);
   f32 t272 = m249 * 0.5f;
   f32 t273 = __builtin_fabsf(t269);
   u32 m272;
   u64 m271;
   if (t273 > t272) {
    f32 v72 = At<f32>(loc0, 0x18);  // cold
    f32 t274 = __builtin_fabsf(v72);  // cold
    f32 v73 = At<f32>(G_71013BEEAC, 0);  // cold
    f32 m264;  // cold
    f32 m263;  // cold
    if (!(t274 < v73)) {  // cold
     f32 t275 = -(t272);  // cold
     f32 t276 = (v72 >= 0.0f) ? t272 : t275;  // cold
     f32 v74 = At<f32>(G_71013BEE04, 0);  // cold
     f32 t277 = m250 + t276;  // cold
     f32 t278 = t277 * v74;  // cold
     f32 t279 = __builtin_bit_cast(f32, (u32)(t278 != t278 ? 0 : t278 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t278 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t278));  // cold
     m264 = t279;  // cold
     m263 = t277;  // cold
    } else {
     u64 v75 = At<u64>(loc0, 0x20);  // cold
     f32 v76 = At<f32>((void*)v75, 0xC);  // cold
     f32 t280 = __builtin_fabsf(v76 - m250);  // cold
     f32 t281 = (v76 < m250) ? -1.0f : 1.0f;  // cold
     f32 m261;  // cold
     f32 m262;  // cold
     if (t280 > v70) {  // cold
      f32 v77 = At<f32>(G_71013BE478, 0);  // cold
      f32 t282 = -(t281);  // cold
      f32 t283 = v77 - t280;  // cold
      m261 = t282;  // cold
      m262 = t283;  // cold
     } else {
      m261 = t281;  // cold
      m262 = t280;  // cold
     }
     f32 t284 = m261 * m262;  // cold
     f32 t285 = -(t272);  // cold
     f32 v78 = At<f32>(G_71013BEE04, 0);  // cold
     f32 t286 = (t284 >= 0.0f) ? t272 : t285;  // cold
     f32 t287 = m250 + t286;  // cold
     f32 t288 = t287 * v78;  // cold
     f32 t289 = __builtin_bit_cast(f32, (u32)(t288 != t288 ? 0 : t288 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t288 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t288));  // cold
     m264 = t289;  // cold
     m263 = t287;  // cold
    }
    f32 t290 = (f32)__builtin_bit_cast(s32, m264);  // cold
    f32 v79 = At<f32>(G_71013BE478, 0);  // cold
    f32 t291 = __builtin_elementwise_fma(-(t290), v79, m263);  // cold
    f32 t292 = t291 + v79;  // cold
    f32 t293 = (t291 < 0.0f) ? t292 : t291;  // cold
    u32 t294 = __builtin_bit_cast(u32, t293);  // cold
    m272 = t294;  // cold
    m271 = 0x100000000;  // cold
   } else {
    m272 = m90;
    m271 = 0x0;
   }
   u64 t295 = (u64)((u64)t271 << 32);
   m284 = t270;
   m285 = t295;
   m283 = m272;
   m282 = m271;
  }
  m297 = m284;
  m298 = m285;
  m296 = m283;
  m295 = m282;
 }
 u64 t296 = (u64)(m298 | (u64)m297);
 u64 t297 = (u64)(m295 | (u64)m296);
 return Pair2{t296, t297};
}
