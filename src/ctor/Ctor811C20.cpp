// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE4B8 __asm__("g_71013BE4B8");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE5A4 __asm__("g_71013BE5A4");
extern const f32 G_71013BE69C __asm__("g_71013BE69C");
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4");
extern u8 G_71013BE790[] __asm__("g_71013BE790");
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4");
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0");
extern u8 G_71013BEA50[] __asm__("g_71013BEA50");
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C");
extern u8 G_71013BEC34[] __asm__("g_71013BEC34");
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C");
extern u8 G_71013BED30[] __asm__("g_71013BED30");
extern u8 G_71013BEE04[] __asm__("g_71013BEE04");
extern u8 G_71013BEE3C[] __asm__("g_71013BEE3C");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_71013BEF24[] __asm__("g_71013BEF24");
extern u8 G_71013BEF64[] __asm__("g_71013BEF64");
extern u8 G_71013BEF78[] __asm__("g_71013BEF78");
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj811C20 {
 f32 mUnk00;  // 0x00
 u8 mPad4[0x8];
 f32 mUnk0C;  // 0x0C
 u8 mPad10[0x4];
 f32 mUnk14;  // 0x14
 u8 mPad18[0xEC];
 f32 mUnk104;  // 0x104
 u8 mPad108[0x4];
 f32 mUnk10C;  // 0x10C
};

struct Ret811C20 {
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
};

Ret811C20 Fn_7100811C20(Obj811C20* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100811C20");

// 0x7100811C20
Ret811C20 Fn_7100811C20(Obj811C20* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5, f32 f0, f32 f1, f32 f2) {
 alignas(16) u8 frame[0x150];
 Ret811C20 ret;
 f32 v0 = At<f32>(a3, 0x4);
 f32 v1 = At<f32>(a3, 0x8);
 [[gnu::nodebug]] f32 t0 = v0 * -0.0f;
 f32 t1 = v1 + t0;
 u32 t2 = __builtin_bit_cast(u32, t1);
 [[gnu::nodebug]] f32 m26;
 [[gnu::nodebug]] f32 m32;
 [[gnu::nodebug]] v4f m27;
 if ((u32)(0x7F800000u & (u32)~t2) == 0) {
  m26 = 0.0f;
  m32 = 0.0f;
  m27 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
 } else {
  f32 v2 = At<f32>(a3, 0x0);
  [[gnu::nodebug]] f32 t3 = v1 * -0.0f;
  [[gnu::nodebug]] f32 t4 = __builtin_elementwise_fma(v2, 0.0f, t3);
  u32 t5 = __builtin_bit_cast(u32, t4);
  [[gnu::nodebug]] f32 m16;
  [[gnu::nodebug]] f32 m22;
  [[gnu::nodebug]] v4f m17;
  if ((u32)(0x7F800000u & (u32)~t5) == 0) {
   m16 = 0.0f;
   m22 = 0.0f;
   m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
  } else {
   [[gnu::nodebug]] f32 t6 = __builtin_elementwise_fma(v0, 0.0f, -(v2));
   u32 t7 = __builtin_bit_cast(u32, t6);
   [[gnu::nodebug]] f32 m8;
   [[gnu::nodebug]] f32 m14;
   [[gnu::nodebug]] v4f m9;
   if ((u32)(0x7F800000u & (u32)~t7) == 0) {
    m8 = 0.0f;
    m14 = 0.0f;
    m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   } else {
    [[gnu::nodebug]] f32 t8 = t4 * t4;
    [[gnu::nodebug]] f32 t9 = __builtin_elementwise_fma(t1, t1, t8);
    f32 v3 = At<f32>(G_71013BE960, 0);
    [[gnu::nodebug]] f32 t10 = __builtin_elementwise_fma(t6, t6, t9);
    [[gnu::nodebug]] f32 m1;
    [[gnu::nodebug]] f32 m6;
    [[gnu::nodebug]] v4f m2;
    if (!(t10 >= v3)) {
     m1 = 0.0f;
     m6 = 0.0f;
     m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    } else {
     v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);
     f64 t12 = __builtin_bit_cast(f64, (u64)t7);
     [[gnu::nodebug]] v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
     v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t11), 1));
     [[gnu::nodebug]] v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t16 = vcombine_f32(vget_low_f32(vaddq_f32(t15, t13)), vdup_n_f32(0));
     v4f t17 = vcombine_f32(vpadd_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
     v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
     v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
     v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t25 = vmulxq_laneq_f32(t14, t24, 0);
     f32 t26 = vgetq_lane_f32(t25, 2);
     f32 t27 = vgetq_lane_f32(t25, 1);
     m1 = t27;
     m6 = t26;
     m2 = t25;
    }
    m8 = m1;
    m14 = m6;
    m9 = m2;
   }
   m16 = m8;
   m22 = m14;
   m17 = m9;
  }
  m26 = m16;
  m32 = m22;
  m27 = m17;
 }
 f32 t28 = __builtin_elementwise_fma(m26, 0.0f, -(m32));
 At<u64>(frame, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(m27), 0);
 At<u64>(frame, 0x98) = vgetq_lane_u64(vreinterpretq_u64_f32(m27), 1);
 u32 t29 = __builtin_bit_cast(u32, t28);
 [[gnu::nodebug]] v4f m51;
 [[gnu::nodebug]] f32 m52;
 [[gnu::nodebug]] f32 m47;
 if ((u32)(0x7F800000u & (u32)~t29) == 0) {
  goto tail0;  // cold
 }
 {
  [[gnu::nodebug]] f32 t30 = vgetq_lane_f32(m27, 0) * -0.0f;
  [[gnu::nodebug]] f32 t31 = __builtin_elementwise_fma(m32, 0.0f, t30);
  u32 t32 = __builtin_bit_cast(u32, t31);
  if ((u32)(0x7F800000u & (u32)~t32) == 0) {
   goto tail0;  // warm 1
  }
  [[gnu::nodebug]] f32 t33 = m26 * -0.0f;
  f32 t34 = vgetq_lane_f32(m27, 0) + t33;
  u32 t35 = __builtin_bit_cast(u32, t34);
  if ((u32)(0x7F800000u & (u32)~t35) == 0) {
   goto tail0;  // warm 2
  }
  f32 t36 = t31 * t31;
  f32 t37 = __builtin_elementwise_fma(t28, t28, t36);
  f32 v4 = At<f32>(G_71013BE960, 0);
  [[gnu::nodebug]] f32 t38 = __builtin_elementwise_fma(t34, t34, t37);
  [[gnu::nodebug]] v4f m40;
  [[gnu::nodebug]] f32 m41;
  [[gnu::nodebug]] f32 m36;
  if (!(t38 >= v4)) {
   m40 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   m41 = 0.0f;
   m36 = 0.0f;
  } else {
   v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 1);
   f64 t40 = __builtin_bit_cast(f64, (u64)t35);
   [[gnu::nodebug]] v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
   v4f t42 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t40, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t39), 1));
   [[gnu::nodebug]] v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t40, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t40, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t44 = vcombine_f32(vget_low_f32(vaddq_f32(t43, t41)), vdup_n_f32(0));
   v4f t45 = vcombine_f32(vpadd_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
   v4f t46 = vcombine_f32(vrsqrte_f32(vget_low_f32(t45)), vdup_n_f32(0));
   [[gnu::nodebug]] v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
   v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
   [[gnu::nodebug]] v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
   [[gnu::nodebug]] v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
   v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t50)), vdup_n_f32(0));
   [[gnu::nodebug]] v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
   [[gnu::nodebug]] v4f t53 = vmulxq_laneq_f32(t42, t52, 0);
   f32 t54 = vgetq_lane_f32(t53, 2);
   f32 t55 = vgetq_lane_f32(t53, 1);
   m40 = t53;
   m41 = t55;
   m36 = t54;
  }
  m51 = m40;
  m52 = m41;
  m47 = m36;
  goto tail2;
 }
 tail0:;
 {
  m51 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
  m52 = 0.0f;
  m47 = 0.0f;
 }
 tail2:;
 f32 t56 = -(m32);
 u32 t57 = __builtin_bit_cast(u32, vgetq_lane_f32(m51, 0));
 At<f32>(frame, 0x7C) = f1;
 At<f32>(frame, 0xA4) = f2;
 At<f32>(frame, 0x80) = t56;
 [[gnu::nodebug]] v4f m75;
 [[gnu::nodebug]] f32 m77;
 [[gnu::nodebug]] f32 m76;
 if ((u32)(0x7F800000u & (u32)~t57) == 0) {
  m75 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
  m77 = 0.0f;
  m76 = 0.0f;
 } else {
  u32 t58 = __builtin_bit_cast(u32, m52);
  [[gnu::nodebug]] v4f m67;
  [[gnu::nodebug]] f32 m69;
  [[gnu::nodebug]] f32 m68;
  if ((u32)(0x7F800000u & (u32)~t58) == 0) {
   m67 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   m69 = 0.0f;
   m68 = 0.0f;
  } else {
   u32 t59 = __builtin_bit_cast(u32, m47);
   [[gnu::nodebug]] v4f m61;
   [[gnu::nodebug]] f32 m63;
   [[gnu::nodebug]] f32 m62;
   if ((u32)(0x7F800000u & (u32)~t59) == 0) {
    m61 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m63 = 0.0f;
    m62 = 0.0f;
   } else {
    [[gnu::nodebug]] f32 t60 = m52 * m52;
    [[gnu::nodebug]] f32 t61 = __builtin_elementwise_fma(vgetq_lane_f32(m51, 0), vgetq_lane_f32(m51, 0), t60);
    f32 v5 = At<f32>(G_71013BE960, 0);
    [[gnu::nodebug]] f32 t62 = __builtin_elementwise_fma(m47, m47, t61);
    [[gnu::nodebug]] v4f m55;
    [[gnu::nodebug]] f32 m57;
    [[gnu::nodebug]] f32 m56;
    if (!(t62 >= v5)) {
     m55 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m57 = 0.0f;
     m56 = 0.0f;
    } else {
     f64 t63 = __builtin_bit_cast(f64, (u64)t59);
     v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m52, vdupq_n_f32(0), 0), 0), m51, 1);
     [[gnu::nodebug]] v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
     v4f t66 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t64), 1));
     [[gnu::nodebug]] v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t68 = vcombine_f32(vget_low_f32(vaddq_f32(t67, t65)), vdup_n_f32(0));
     v4f t69 = vcombine_f32(vpadd_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
     v4f t70 = vcombine_f32(vrsqrte_f32(vget_low_f32(t69)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
     v4f t72 = vcombine_f32(vrsqrts_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
     v4f t75 = vcombine_f32(vrsqrts_f32(vget_low_f32(t69), vget_low_f32(t74)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t77 = vmulxq_laneq_f32(t66, t76, 0);
     f32 t78 = vgetq_lane_f32(t77, 2);
     f32 t79 = vgetq_lane_f32(t77, 1);
     m55 = t77;
     m57 = t79;
     m56 = t78;
    }
    m61 = m55;
    m63 = m57;
    m62 = m56;
   }
   m67 = m61;
   m69 = m63;
   m68 = m62;
  }
  m75 = m67;
  m77 = m69;
  m76 = m68;
 }
 At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(m75), 0);
 At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(m75), 1);
 f32 v6 = At<f32>(a4, 0x0);
 f32 v7 = At<f32>(a4, 0x4);
 f32 v8 = self->mUnk0C;
 At<f32>(frame, 0xAC) = m47;
 At<f32>(frame, 0x74) = v7;
 At<f32>(frame, 0x78) = v6;
 f32 v9 = At<f32>(a4, 0x8);
 f32 v10 = self->mUnk14;
 At<f32>(frame, 0x70) = v9;
 f32 v11 = At<f32>(G_71013BEF24, 0);
 [[gnu::nodebug]] f32 t80 = f0 * v11;
 At<f32>(frame, 0xA8) = v11;
 [[gnu::nodebug]] f32 t81 = t80 * 0.5f;
 At<u64>(frame, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(m51), 0);
 At<u64>(frame, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(m51), 1);
 At<u64>(frame, 0xC0) = (u64)__builtin_bit_cast(u32, m52);
 At<u64>(frame, 0xC8) = 0x0;
 f32 r0 = Fn_cosf(t81);
 f32 r1 = Fn_sinf(t81);
 u64 v12 = At<u64>(frame, 0x60);
 u64 v13 = At<u64>(frame, 0x68);
 [[gnu::nodebug]] f32 t82 = m77 * r1;
 f32 t83 = m76 * r1;
 u64 v14 = At<u64>(frame, 0x90);
 u64 v15 = At<u64>(frame, 0x98);
 f32 v16 = At<f32>(frame, 0x80);
 [[gnu::nodebug]] f32 t84 = __builtin_bit_cast(f32, (u32)v12) * r1;
 f32 t85 = m26 * t82;
 f32 t86 = m32 * t82;
 [[gnu::nodebug]] f32 t87 = __builtin_elementwise_fma(r0, __builtin_bit_cast(f32, (u32)v14), t86);
 f32 t88 = __builtin_bit_cast(f32, (u32)v14) * t83;
 f32 t89 = __builtin_elementwise_fma(r0, m26, t88);
 f32 t90 = __builtin_elementwise_fma(-(m26), t83, t87);
 [[gnu::nodebug]] f32 t91 = __builtin_elementwise_fma(t84, __builtin_bit_cast(f32, (u32)v14), t85);
 f32 t92 = m26 * t84;
 f32 t93 = __builtin_elementwise_fma(r0, m32, t92);
 f32 t94 = __builtin_elementwise_fma(t83, m32, t91);
 f32 t95 = __builtin_elementwise_fma(v16, t84, t89);
 [[gnu::nodebug]] f32 t96 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v14)), t82, t93);
 [[gnu::nodebug]] f32 t97 = t84 * t94;
 [[gnu::nodebug]] f32 t98 = __builtin_elementwise_fma(t90, r0, t97);
 [[gnu::nodebug]] f32 t99 = __builtin_elementwise_fma(-(t95), t83, t98);
 [[gnu::nodebug]] f32 t100 = __builtin_elementwise_fma(t82, t96, t99);
 u32 t101 = __builtin_bit_cast(u32, t100);
 [[gnu::nodebug]] f32 m110;
 [[gnu::nodebug]] v4f m111;
 [[gnu::nodebug]] f32 m112;
 if ((u32)(0x7F800000u & (u32)~t101) == 0) {
  m110 = 0.0f;
  m111 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
  m112 = 0.0f;
 } else {
  f32 t102 = t82 * t94;
  f32 t103 = __builtin_elementwise_fma(t95, r0, t102);
  f32 t104 = __builtin_elementwise_fma(-(t96), t84, t103);
  f32 t105 = __builtin_elementwise_fma(t83, t90, t104);
  u32 t106 = __builtin_bit_cast(u32, t105);
  [[gnu::nodebug]] f32 m101;
  [[gnu::nodebug]] v4f m102;
  [[gnu::nodebug]] f32 m103;
  if ((u32)(0x7F800000u & (u32)~t106) == 0) {
   m101 = 0.0f;
   m102 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   m103 = 0.0f;
  } else {
   [[gnu::nodebug]] f32 t107 = t83 * t94;
   [[gnu::nodebug]] f32 t108 = __builtin_elementwise_fma(t96, r0, t107);
   [[gnu::nodebug]] f32 t109 = __builtin_elementwise_fma(-(t90), t82, t108);
   [[gnu::nodebug]] f32 t110 = __builtin_elementwise_fma(t84, t95, t109);
   u32 t111 = __builtin_bit_cast(u32, t110);
   [[gnu::nodebug]] f32 m93;
   [[gnu::nodebug]] v4f m94;
   [[gnu::nodebug]] f32 m95;
   if ((u32)(0x7F800000u & (u32)~t111) == 0) {
    m93 = 0.0f;
    m94 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m95 = 0.0f;
   } else {
    [[gnu::nodebug]] f32 t112 = t105 * t105;
    [[gnu::nodebug]] f32 t113 = __builtin_elementwise_fma(t100, t100, t112);
    f32 v17 = At<f32>(G_71013BE960, 0);
    [[gnu::nodebug]] f32 t114 = __builtin_elementwise_fma(t110, t110, t113);
    [[gnu::nodebug]] f32 m86;
    [[gnu::nodebug]] v4f m87;
    [[gnu::nodebug]] f32 m88;
    if (!(t114 >= v17)) {
     m86 = 0.0f;
     m87 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m88 = 0.0f;
    } else {
     v4f t115 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t105, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t100, vdupq_n_f32(0), 0), 1);
     f64 t116 = __builtin_bit_cast(f64, (u64)t111);
     [[gnu::nodebug]] v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));
     v4f t118 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t116, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t115), 1));
     [[gnu::nodebug]] v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t116, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t116, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t120 = vcombine_f32(vget_low_f32(vaddq_f32(t119, t117)), vdup_n_f32(0));
     v4f t121 = vcombine_f32(vpadd_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
     v4f t122 = vcombine_f32(vrsqrte_f32(vget_low_f32(t121)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
     v4f t124 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t123)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t125)), vdup_n_f32(0));
     v4f t127 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t126)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t127)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t129 = vmulxq_laneq_f32(t118, t128, 0);
     f32 t130 = vgetq_lane_f32(t129, 2);
     f32 t131 = vgetq_lane_f32(t129, 1);
     m86 = t131;
     m87 = t129;
     m88 = t130;
    }
    m93 = m86;
    m94 = m87;
    m95 = m88;
   }
   m101 = m93;
   m102 = m94;
   m103 = m95;
  }
  m110 = m101;
  m111 = m102;
  m112 = m103;
 }
 f32 v18 = At<f32>(a5, 0x0);
 f32 v19 = G_71013BE4D4;
 [[gnu::nodebug]] f32 t132 = __builtin_bit_cast(f32, (u32)v14) * v8;
 f32 v20 = self->mUnk104;
 [[gnu::nodebug]] f32 t133 = m26 * v8;
 [[gnu::nodebug]] f32 t134 = m32 * v8;
 f32 v21 = At<f32>(frame, 0xA4);
 v4f t135 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m110, vdupq_n_f32(0), 0), 0), m111, 1);
 At<f32>(frame, 0x58) = v20;
 u32 t136 = __builtin_bit_cast(u32, vgetq_lane_f32(m111, 0));
 [[gnu::nodebug]] f32 t137 = v21 * 0.0f;
 At<f32>(frame, 0x5C) = v18;
 At<f32>(frame, 0x60) = v19;
 [[gnu::nodebug]] f32 t138 = v18 * v19;
 [[gnu::nodebug]] f32 t139 = v20 * v19;
 u32 t140 = (u32)(t136 & 0x7F800000u);
 u64 v22 = At<u64>(frame, 0xB0);
 u64 v23 = At<u64>(frame, 0xB8);
 u64 v24 = At<u64>(frame, 0xC0);
 u64 v25 = At<u64>(frame, 0xC8);
 f32 t141 = t138 - t139;
 f32 t142 = (t141 >= 0.0f) ? t138 : t139;
 f32 v26 = At<f32>(frame, 0xA8);
 f32 v27 = At<f32>(frame, 0xAC);
 f32 t143 = t142 * v26;
 [[gnu::nodebug]] v4f m139;
 [[gnu::nodebug]] f32 m137;
 [[gnu::nodebug]] f32 m138;
 if (t140 == 0x7F800000u) {
  m139 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
  m137 = 0.0f;
  m138 = 0.0f;
 } else {
  u32 t144 = __builtin_bit_cast(u32, m110);
  [[gnu::nodebug]] v4f m131;
  [[gnu::nodebug]] f32 m129;
  [[gnu::nodebug]] f32 m130;
  if ((u32)(0x7F800000u & (u32)~t144) == 0) {
   m131 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   m129 = 0.0f;
   m130 = 0.0f;
  } else {
   u32 t145 = __builtin_bit_cast(u32, m112);
   [[gnu::nodebug]] v4f m125;
   [[gnu::nodebug]] f32 m123;
   [[gnu::nodebug]] f32 m124;
   if ((u32)(0x7F800000u & (u32)~t145) == 0) {
    m125 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m123 = 0.0f;
    m124 = 0.0f;
   } else {
    [[gnu::nodebug]] f32 t146 = m110 * m110;
    [[gnu::nodebug]] f32 t147 = __builtin_elementwise_fma(vgetq_lane_f32(m111, 0), vgetq_lane_f32(m111, 0), t146);
    f32 v28 = At<f32>(G_71013BE960, 0);
    [[gnu::nodebug]] f32 t148 = __builtin_elementwise_fma(m112, m112, t147);
    [[gnu::nodebug]] v4f m119;
    [[gnu::nodebug]] f32 m117;
    [[gnu::nodebug]] f32 m118;
    if (!(t148 >= v28)) {
     m119 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m117 = 0.0f;
     m118 = 0.0f;
    } else {
     f64 t149 = __builtin_bit_cast(f64, (u64)t145);
     [[gnu::nodebug]] v4f t150 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t135)), vdup_n_f32(0));
     v4f t151 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t149, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t135), 1));
     [[gnu::nodebug]] v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t149, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t149, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t153 = vcombine_f32(vget_low_f32(vaddq_f32(t152, t150)), vdup_n_f32(0));
     v4f t154 = vcombine_f32(vpadd_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));
     v4f t155 = vcombine_f32(vrsqrte_f32(vget_low_f32(t154)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(t155), vget_low_f32(t155)), vdup_n_f32(0));
     v4f t157 = vcombine_f32(vrsqrts_f32(vget_low_f32(t154), vget_low_f32(t156)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t158 = vcombine_f32(vmul_f32(vget_low_f32(t155), vget_low_f32(t157)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t158), vget_low_f32(t158)), vdup_n_f32(0));
     v4f t160 = vcombine_f32(vrsqrts_f32(vget_low_f32(t154), vget_low_f32(t159)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t161 = vcombine_f32(vmul_f32(vget_low_f32(t158), vget_low_f32(t160)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t162 = vmulxq_laneq_f32(t151, t161, 0);
     f32 t163 = vgetq_lane_f32(t162, 2);
     f32 t164 = vgetq_lane_f32(t162, 1);
     m119 = t162;
     m117 = t164;
     m118 = t163;
    }
    m125 = m119;
    m123 = m117;
    m124 = m118;
   }
   m131 = m125;
   m129 = m123;
   m130 = m124;
  }
  m139 = m131;
  m137 = m129;
  m138 = m130;
 }
 f32 t165 = t137 + t132;
 f32 t166 = t137 + t134;
 At<f32>(frame, 0x3C) = m112;
 At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m139), 0);
 At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m139), 1);
 f32 t167 = t133 + v21;
 At<f32>(frame, 0x1C) = t143;
 At<f32>(frame, 0x40) = t166;
 At<u64>(frame, 0x90) = (u64)__builtin_bit_cast(u32, m110);
 At<u64>(frame, 0x98) = 0x0;
 f32 t168 = __builtin_bit_cast(f32, (u32)v22) * v10;
 f32 t169 = __builtin_bit_cast(f32, (u32)v24) * v10;
 [[gnu::nodebug]] f32 t170 = v27 * v10;
 At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t135), 0);
 At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t135), 1);
 At<f32>(frame, 0x38) = t170;
 [[gnu::nodebug]] f32 t171 = t143 * 0.5f;
 At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(m111), 0);
 At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(m111), 1);
 f32 r2 = Fn_cosf(t171);
 f32 r3 = Fn_sinf(t171);
 u64 xj3_0 = JUNK_X(0);
 u64 v29 = At<u64>(frame, 0x20);
 u64 v30 = At<u64>(frame, 0x28);
 [[gnu::nodebug]] f32 t172 = m137 * r3;
 f32 t173 = __builtin_bit_cast(f32, (u32)v29) * r3;
 u64 v31 = At<u64>(frame, 0xB0);
 u64 v32 = At<u64>(frame, 0xB8);
 u64 v33 = At<u64>(frame, 0xC0);
 u64 v34 = At<u64>(frame, 0xC8);
 f32 v35 = At<f32>(frame, 0xAC);
 [[gnu::nodebug]] f32 t174 = m138 * r3;
 f32 t175 = __builtin_bit_cast(f32, (u32)v33) * t172;
 f32 t176 = v35 * t172;
 f32 t177 = __builtin_elementwise_fma(r2, __builtin_bit_cast(f32, (u32)v31), t176);
 f32 t178 = __builtin_elementwise_fma(t173, __builtin_bit_cast(f32, (u32)v31), t175);
 f32 t179 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v33)), t174, t177);
 f32 t180 = __builtin_bit_cast(f32, (u32)v31) * t174;
 [[gnu::nodebug]] f32 t181 = __builtin_elementwise_fma(r2, __builtin_bit_cast(f32, (u32)v33), t180);
 [[gnu::nodebug]] f32 t182 = __builtin_bit_cast(f32, (u32)v33) * t173;
 [[gnu::nodebug]] f32 t183 = __builtin_elementwise_fma(r2, v35, t182);
 [[gnu::nodebug]] f32 t184 = __builtin_elementwise_fma(t174, v35, t178);
 [[gnu::nodebug]] f32 t185 = __builtin_elementwise_fma(-(v35), t173, t181);
 [[gnu::nodebug]] f32 t186 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v31)), t172, t183);
 [[gnu::nodebug]] f32 t187 = t173 * t184;
 [[gnu::nodebug]] f32 t188 = __builtin_elementwise_fma(t179, r2, t187);
 [[gnu::nodebug]] f32 t189 = __builtin_elementwise_fma(-(t185), t174, t188);
 [[gnu::nodebug]] f32 t190 = __builtin_elementwise_fma(t172, t186, t189);
 u32 t191 = __builtin_bit_cast(u32, t190);
 [[gnu::nodebug]] v4f m177;
 [[gnu::nodebug]] f32 m173;
 [[gnu::nodebug]] f32 m182;
 [[gnu::nodebug]] f32 m184;
 [[gnu::nodebug]] f32 m186;
 [[gnu::nodebug]] v4f m172;
 [[gnu::nodebug]] v4f m178;
 [[gnu::nodebug]] f32 m180;
 [[gnu::nodebug]] f32 m174;
 [[gnu::nodebug]] f32 m179;
 [[gnu::nodebug]] f32 m176;
 if ((u32)(0x7F800000u & (u32)~t191) == 0) {
  goto tail3;  // warm 3
 }
 {
  [[gnu::nodebug]] f32 t192 = t172 * t184;
  [[gnu::nodebug]] f32 t193 = __builtin_elementwise_fma(t185, r2, t192);
  [[gnu::nodebug]] f32 t194 = __builtin_elementwise_fma(-(t186), t173, t193);
  [[gnu::nodebug]] f32 t195 = __builtin_elementwise_fma(t174, t179, t194);
  u32 t196 = __builtin_bit_cast(u32, t195);
  [[gnu::nodebug]] v4f m151;
  [[gnu::nodebug]] v4f m159;
  [[gnu::nodebug]] f32 m155;
  [[gnu::nodebug]] f32 m164;
  [[gnu::nodebug]] f32 m165;
  [[gnu::nodebug]] f32 m167;
  [[gnu::nodebug]] v4f m154;
  [[gnu::nodebug]] v4f m152;
  [[gnu::nodebug]] v4f m160;
  [[gnu::nodebug]] f32 m162;
  [[gnu::nodebug]] f32 m156;
  [[gnu::nodebug]] f32 m161;
  [[gnu::nodebug]] f32 m150;
  [[gnu::nodebug]] f32 m158;
  if ((u32)(0x7F800000u & (u32)~t196) == 0) {
   goto tail3;  // warm 4
  }
  {
   [[gnu::nodebug]] f32 t197 = t174 * t184;
   [[gnu::nodebug]] f32 t198 = __builtin_elementwise_fma(t186, r2, t197);
   u64 v36 = At<u64>(frame, 0x90);
   u64 v37 = At<u64>(frame, 0x98);
   u64 v38 = At<u64>(frame, 0x80);
   u64 v39 = At<u64>(frame, 0x88);
   [[gnu::nodebug]] f32 t199 = __builtin_elementwise_fma(-(t179), t172, t198);
   [[gnu::nodebug]] f32 t200 = __builtin_elementwise_fma(t173, t185, t199);
   u32 t201 = __builtin_bit_cast(u32, t200);
   if ((u32)(0x7F800000u & (u32)~t201) == 0) {
    f32 v40 = At<f32>(frame, 0x7C);  // warm 5
    m151 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37)));  // warm 5
    m152 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39)));  // warm 5
    m150 = v40;  // warm 5
    goto tail4;  // warm 5
   }
   [[gnu::nodebug]] f32 t202 = t195 * t195;
   [[gnu::nodebug]] f32 t203 = __builtin_elementwise_fma(t190, t190, t202);
   f32 v41 = At<f32>(G_71013BE960, 0);
   f32 v42 = At<f32>(frame, 0x78);
   f32 v43 = At<f32>(frame, 0x7C);
   f32 v44 = At<f32>(frame, 0x70);
   f32 v45 = At<f32>(frame, 0x74);
   [[gnu::nodebug]] f32 t204 = __builtin_elementwise_fma(t200, t200, t203);
   f32 v46 = At<f32>(frame, 0x58);
   f32 v47 = At<f32>(frame, 0x5C);
   [[gnu::nodebug]] f32 m146;
   [[gnu::nodebug]] f32 m149;
   [[gnu::nodebug]] v4f m145;
   if (!(t204 >= v41)) {
    m146 = 0.0f;
    m149 = 0.0f;
    m145 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   } else {
    v4f t205 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t195, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t190, vdupq_n_f32(0), 0), 1);
    f64 t206 = __builtin_bit_cast(f64, (u64)t201);
    [[gnu::nodebug]] v4f t207 = vcombine_f32(vmul_f32(vget_low_f32(t205), vget_low_f32(t205)), vdup_n_f32(0));
    v4f t208 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t206, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t205), 1));
    [[gnu::nodebug]] v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t206, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t206, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t210 = vcombine_f32(vget_low_f32(vaddq_f32(t209, t207)), vdup_n_f32(0));
    v4f t211 = vcombine_f32(vpadd_f32(vget_low_f32(t210), vget_low_f32(t210)), vdup_n_f32(0));
    v4f t212 = vcombine_f32(vrsqrte_f32(vget_low_f32(t211)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t213 = vcombine_f32(vmul_f32(vget_low_f32(t212), vget_low_f32(t212)), vdup_n_f32(0));
    v4f t214 = vcombine_f32(vrsqrts_f32(vget_low_f32(t211), vget_low_f32(t213)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t215 = vcombine_f32(vmul_f32(vget_low_f32(t212), vget_low_f32(t214)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t216 = vcombine_f32(vmul_f32(vget_low_f32(t215), vget_low_f32(t215)), vdup_n_f32(0));
    v4f t217 = vcombine_f32(vrsqrts_f32(vget_low_f32(t211), vget_low_f32(t216)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t218 = vcombine_f32(vmul_f32(vget_low_f32(t215), vget_low_f32(t217)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t219 = vmulxq_laneq_f32(t208, t218, 0);
    f32 t220 = vgetq_lane_f32(t219, 2);
    f32 t221 = vgetq_lane_f32(t219, 1);
    m146 = t220;
    m149 = t221;
    m145 = t219;
   }
   m159 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37)));
   m155 = m146;
   m164 = m149;
   m165 = v47;
   m167 = v46;
   m154 = m145;
   m160 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39)));
   m162 = v45;
   m156 = v44;
   m161 = v42;
   m158 = v43;
   goto tail5;
  }
  tail4:;
  {
   f32 v48 = At<f32>(frame, 0x74);
   f32 v49 = At<f32>(frame, 0x78);
   f32 v50 = At<f32>(frame, 0x70);
   f32 v51 = At<f32>(frame, 0x58);
   f32 v52 = At<f32>(frame, 0x5C);
   m159 = m151;
   m155 = 0.0f;
   m164 = 0.0f;
   m165 = v52;
   m167 = v51;
   m154 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   m160 = m152;
   m162 = v48;
   m156 = v50;
   m161 = v49;
   m158 = m150;
  }
  tail5:;
  m177 = m159;
  m173 = m155;
  m182 = m164;
  m184 = m165;
  m186 = m167;
  m172 = m154;
  m178 = m160;
  m180 = m162;
  m174 = m156;
  m179 = m161;
  m176 = m158;
  goto tail6;
 }
 tail3:;
 {
  f32 v53 = At<f32>(frame, 0x7C);
  u64 v54 = At<u64>(frame, 0x90);
  u64 v55 = At<u64>(frame, 0x98);
  u64 v56 = At<u64>(frame, 0x80);
  u64 v57 = At<u64>(frame, 0x88);
  f32 v58 = At<f32>(frame, 0x74);
  f32 v59 = At<f32>(frame, 0x78);
  f32 v60 = At<f32>(frame, 0x70);
  f32 v61 = At<f32>(frame, 0x58);
  f32 v62 = At<f32>(frame, 0x5C);
  m177 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55)));
  m173 = 0.0f;
  m182 = 0.0f;
  m184 = v62;
  m186 = v61;
  m172 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
  m178 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57)));
  m180 = v58;
  m174 = v60;
  m179 = v59;
  m176 = v53;
 }
 tail6:;
 f32 t222 = t167 + t169;
 f32 v63 = At<f32>(frame, 0x3C);
 f32 v64 = At<f32>(frame, 0x40);
 [[gnu::nodebug]] f32 t223 = -(vgetq_lane_f32(m177, 0) * m173);
 f32 v65 = At<f32>(frame, 0x38);
 f32 t224 = t168 + t165;
 [[gnu::nodebug]] f32 t225 = __builtin_elementwise_fma(m182, v63, t223);
 f32 t226 = v64 + v65;
 f32 t227 = m184 - m186;
 u32 t228 = __builtin_bit_cast(u32, t225);
 [[gnu::nodebug]] f32 m205;
 [[gnu::nodebug]] f32 m207;
 [[gnu::nodebug]] f32 m206;
 if ((u32)(0x7F800000u & (u32)~t228) == 0) {
  m205 = 0.0f;
  m207 = 0.0f;
  m206 = 0.0f;
 } else {
  [[gnu::nodebug]] f32 t229 = -(v63 * vgetq_lane_f32(m172, 0));
  [[gnu::nodebug]] f32 t230 = __builtin_elementwise_fma(m173, vgetq_lane_f32(m178, 0), t229);
  u32 t231 = __builtin_bit_cast(u32, t230);
  [[gnu::nodebug]] f32 m197;
  [[gnu::nodebug]] f32 m199;
  [[gnu::nodebug]] f32 m198;
  if ((u32)(0x7F800000u & (u32)~t231) == 0) {
   m197 = 0.0f;
   m199 = 0.0f;
   m198 = 0.0f;
  } else {
   [[gnu::nodebug]] f32 t232 = -(vgetq_lane_f32(m178, 0) * m182);
   [[gnu::nodebug]] f32 t233 = __builtin_elementwise_fma(vgetq_lane_f32(m172, 0), vgetq_lane_f32(m177, 0), t232);
   u32 t234 = __builtin_bit_cast(u32, t233);
   [[gnu::nodebug]] f32 m191;
   [[gnu::nodebug]] f32 m193;
   [[gnu::nodebug]] f32 m192;
   if ((u32)(0x7F800000u & (u32)~t234) == 0) {
    m191 = 0.0f;
    m193 = 0.0f;
    m192 = 0.0f;
   } else {
    f64 t235 = __builtin_bit_cast(f64, (u64)t234);
    [[gnu::nodebug]] f32 t236 = t230 * t230;
    [[gnu::nodebug]] f32 t237 = __builtin_elementwise_fma(t225, t225, t236);
    v4f t238 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t230, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t225, vdupq_n_f32(0), 0), 1);
    [[gnu::nodebug]] f32 t239 = __builtin_elementwise_fma(t233, t233, t237);
    [[gnu::nodebug]] v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t238), vget_low_f32(t238)), vdup_n_f32(0));
    v4f t241 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t235, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t238), 1));
    [[gnu::nodebug]] v4f t242 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t235, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t235, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t243 = vcombine_f32(vget_low_f32(vaddq_f32(t242, t240)), vdup_n_f32(0));
    v4f t244 = vcombine_f32(vpadd_f32(vget_low_f32(t243), vget_low_f32(t243)), vdup_n_f32(0));
    v4f t245 = vcombine_f32(vrsqrte_f32(vget_low_f32(t244)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t246 = vcombine_f32(vmul_f32(vget_low_f32(t245), vget_low_f32(t245)), vdup_n_f32(0));
    v4f t247 = vcombine_f32(vrsqrts_f32(vget_low_f32(t244), vget_low_f32(t246)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t248 = vcombine_f32(vmul_f32(vget_low_f32(t245), vget_low_f32(t247)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t249 = vcombine_f32(vmul_f32(vget_low_f32(t248), vget_low_f32(t248)), vdup_n_f32(0));
    v4f t250 = vcombine_f32(vrsqrts_f32(vget_low_f32(t244), vget_low_f32(t249)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t251 = vcombine_f32(vmul_f32(vget_low_f32(t248), vget_low_f32(t250)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t252 = vmulxq_laneq_f32(t241, t251, 0);
    f32 v66 = At<f32>(G_71013BE960, 0);
    f32 t253 = vgetq_lane_f32(t252, 2);
    f32 t254 = vgetq_lane_f32(t252, 1);
    f32 t255 = (!(t239 >= v66)) ? 0.0f : vgetq_lane_f32(t252, 0);
    f32 t256 = (!(t239 >= v66)) ? 0.0f : t254;
    f32 t257 = (!(t239 >= v66)) ? 0.0f : t253;
    m191 = t255;
    m193 = t256;
    m192 = t257;
   }
   m197 = m191;
   m199 = m193;
   m198 = m192;
  }
  m205 = m197;
  m207 = m199;
  m206 = m198;
 }
 f32 t258 = m180 + t222;
 f32 v67 = self->mUnk00;
 f32 t259 = t226 + m174;
 f32 t260 = m179 + t224;
 f32 v68 = At<f32>(frame, 0x60);
 ret.mUnk04 = m205;
 ret.mUnk08 = vgetq_lane_f32(m172, 0);
 ret.mUnk14 = m207;
 ret.mUnk18 = m182;
 ret.mUnk24 = m206;
 ret.mUnk28 = m173;
 ret.mUnk00 = vgetq_lane_f32(m178, 0);
 f32 t261 = 0.0f - v67;
 [[gnu::nodebug]] f32 t262 = t227 * v68;
 ret.mUnk10 = vgetq_lane_f32(m177, 0);
 ret.mUnk20 = v63;
 f32 t263 = (t261 >= 0.0f) ? 0.0f : v67;
 f32 v69 = At<f32>(G_71013BEA50, 0);
 f32 v70 = At<f32>(G_71013BEE3C, 0);
 f32 t264 = t263 + v69;
 f32 t265 = v70 - t263;
 f32 t266 = (t264 >= 0.0f) ? 0.0f : t265;
 [[gnu::nodebug]] f32 m225;
 [[gnu::nodebug]] f32 m224;
 if (t266 <= 0.75f) {
  f32 v71 = At<f32>(frame, 0xA4);  // warm 6
  f32 t267 = 0.0f - t266;  // warm 6
  f32 t268 = (t267 >= 0.0f) ? 0.0f : t266;  // warm 6
  f32 t269 = t268 / 0.75f;  // warm 6
  f32 t270 = t268 + -0.75f;  // warm 6
  f32 v72 = At<f32>(G_71013BE9B0, 0);  // warm 6
  f32 v73 = At<f32>(G_71013BED30, 0);  // warm 6
  [[gnu::nodebug]] f32 t271 = t269 * v72;  // warm 6
  f32 t272 = (t270 >= 0.0f) ? v72 : t271;  // warm 6
  f32 t273 = __builtin_fabsf(t272);  // warm 6
  [[gnu::nodebug]] f32 m214;  // warm 6
  if (t273 <= v73) {  // warm 6
   m214 = t272;  // warm 6
  } else {
   f32 v74 = At<f32>(G_71013BEE04, 0);  // warm 7
   f32 v75 = At<f32>(G_71013BEC34, 0);  // warm 7
   [[gnu::nodebug]] f32 t274 = t272 * v74;  // warm 7
   f32 t275 = __builtin_bit_cast(f32, (u32)(t274 != t274 ? 0 : t274 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t274 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t274));  // warm 7
   f32 t276 = (f32)__builtin_bit_cast(s32, t275);  // warm 7
   [[gnu::nodebug]] f32 t277 = __builtin_elementwise_fma(t276, v75, t272);  // warm 7
   f32 t278 = t277 + v75;  // warm 7
   f32 v76 = G_71013BE478;  // warm 7
   f32 v77 = At<f32>(G_71013BEB2C, 0);  // warm 7
   f32 t279 = t277 + v76;  // warm 7
   f32 t280 = t277 + v77;  // warm 7
   f32 t281 = v77 - t277;  // warm 7
   f32 t282 = (t281 >= 0.0f) ? t279 : t277;  // warm 7
   f32 t283 = (t280 >= 0.0f) ? t278 : t282;  // warm 7
   m214 = t283;  // warm 7
  }
  [[gnu::nodebug]] f32 t284 = m214 * m214;  // warm 8
  f32 v78 = At<f32>(G_71013BEC3C, 0);  // warm 8
  f32 v79 = At<f32>(G_71013BEF7C, 0);  // warm 8
  [[gnu::nodebug]] f32 t285 = m214 * v78;  // warm 8
  [[gnu::nodebug]] f32 t286 = m214 * t284;  // warm 8
  [[gnu::nodebug]] f32 t287 = __builtin_elementwise_fma(t286, v79, t285);  // warm 8
  [[gnu::nodebug]] f32 t288 = t284 * t286;  // warm 8
  f32 v80 = At<f32>(G_71013BE8FC, 0);  // warm 8
  [[gnu::nodebug]] f32 t289 = __builtin_elementwise_fma(t288, v80, t287);  // warm 8
  [[gnu::nodebug]] f32 t290 = t284 * t288;  // warm 8
  f32 v81 = At<f32>(G_71013BE9B0, 0x4);  // warm 8
  [[gnu::nodebug]] f32 t291 = __builtin_elementwise_fma(t290, v81, t289);  // warm 8
  m225 = t291;  // warm 8
  m224 = v71;  // warm 8
 } else {
  f32 t292 = 0.75f - t266;
  f32 v82 = At<f32>(frame, 0xA4);
  f32 t293 = (t292 >= 0.0f) ? 0.75f : t266;
  f32 t294 = t293 + v69;
  f32 t295 = t293 + -0.75f;
  f32 v83 = At<f32>(G_71013BE790, 0);
  f32 t296 = t295 / v83;
  f32 v84 = At<f32>(G_71013BE8F4, 0);
  f32 v85 = At<f32>(G_71013BED30, 0);
  f32 t297 = (t294 >= 0.0f) ? 1.0f : t296;
  [[gnu::nodebug]] f32 t298 = __builtin_elementwise_fma(t297, v85, v84);
  f32 t299 = __builtin_fabsf(t298);
  [[gnu::nodebug]] f32 m219;
  if (t299 <= v85) {
   m219 = t298;
  } else {
   f32 v86 = At<f32>(G_71013BEE04, 0);
   f32 v87 = At<f32>(G_71013BEC34, 0);
   [[gnu::nodebug]] f32 t300 = t298 * v86;
   f32 t301 = __builtin_bit_cast(f32, (u32)(t300 != t300 ? 0 : t300 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t300 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t300));
   f32 t302 = (f32)__builtin_bit_cast(s32, t301);
   [[gnu::nodebug]] f32 t303 = __builtin_elementwise_fma(t302, v87, t298);
   f32 t304 = t303 + v87;
   f32 v88 = G_71013BE478;
   f32 v89 = At<f32>(G_71013BEB2C, 0);
   f32 t305 = t303 + v88;
   f32 t306 = t303 + v89;
   f32 t307 = v89 - t303;
   f32 t308 = (t307 >= 0.0f) ? t305 : t303;
   f32 t309 = (t306 >= 0.0f) ? t304 : t308;
   m219 = t309;
  }
  [[gnu::nodebug]] f32 t310 = m219 * m219;
  f32 v90 = At<f32>(G_71013BEC3C, 0);
  f32 v91 = At<f32>(G_71013BEF7C, 0);
  [[gnu::nodebug]] f32 t311 = m219 * v90;
  [[gnu::nodebug]] f32 t312 = m219 * t310;
  [[gnu::nodebug]] f32 t313 = __builtin_elementwise_fma(t312, v91, t311);
  [[gnu::nodebug]] f32 t314 = t310 * t312;
  f32 v92 = At<f32>(G_71013BE8FC, 0);
  [[gnu::nodebug]] f32 t315 = __builtin_elementwise_fma(t314, v92, t313);
  [[gnu::nodebug]] f32 t316 = t310 * t314;
  f32 v93 = At<f32>(G_71013BE9B0, 0x4);
  [[gnu::nodebug]] f32 t317 = __builtin_elementwise_fma(t316, v93, t315);
  [[gnu::nodebug]] f32 t318 = __builtin_elementwise_fma(t317, 0.5f, 0.5f);
  f32 t319 = 1.0f - t318;
  m225 = t319;
  m224 = v82;
 }
 [[gnu::nodebug]] f32 t320 = m225 * 3.0f;
 [[gnu::nodebug]] f32 t321 = vgetq_lane_f32(m177, 0) * 0.0f;
 [[gnu::nodebug]] f32 t322 = m207 * 0.0f;
 f32 t323 = m224 + 0.25f;
 [[gnu::nodebug]] f32 t324 = v63 * 0.0f;
 [[gnu::nodebug]] f32 t325 = m206 * 0.0f;
 [[gnu::nodebug]] f32 t326 = m205 * 0.0f;
 f32 t327 = t320 + m176;
 f32 t328 = t321 + t322;
 f32 t329 = t324 + t325;
 [[gnu::nodebug]] f32 t330 = m182 * t327;
 [[gnu::nodebug]] f32 t331 = m173 * t327;
 [[gnu::nodebug]] f32 t332 = vgetq_lane_f32(m172, 0) * t327;
 f32 t333 = t328 - t330;
 f32 t334 = -(t323);
 [[gnu::nodebug]] f32 t335 = vgetq_lane_f32(m178, 0) * 0.0f;
 f32 t336 = t329 - t331;
 f32 t337 = t334 - t333;
 f32 t338 = t335 + t326;
 f32 t339 = (t333 < t334) ? t337 : 0.0f;
 f32 t340 = t338 - t332;
 f32 t341 = t259 + t336;
 f32 v94 = At<f32>(G_71013BEEAC, 0);
 f32 t342 = t333 + t339;
 f32 t343 = (t227 >= 0.0f) ? 0.0f : t262;
 f32 t344 = t260 + t340;
 ret.mUnk2C = t341;
 f32 t345 = __builtin_fabsf(t343);
 f32 t346 = t258 + t342;
 ret.mUnk0C = t344;
 ret.mUnk1C = t346;
 u64 m364;
 if (t345 < v94) {
  m364 = xj3_0;
 } else {
  f32 t347 = -(__builtin_bit_cast(f32, (u32)v33));
  f32 t348 = -(v35);
  f32 t349 = -(__builtin_bit_cast(f32, (u32)v31));
  At<f32>(frame, 0x78) = t258;
  At<f32>(frame, 0x7C) = t259;
  At<f32>(frame, 0x74) = t260;
  At<f32>(frame, 0xA4) = t341;
  At<f32>(frame, 0x70) = t344;
  At<f32>(frame, 0x60) = t346;
  [[gnu::nodebug]] v4f m235;
  [[gnu::nodebug]] f32 m232;
  [[gnu::nodebug]] f32 m241;
  [[gnu::nodebug]] f32 m237;
  [[gnu::nodebug]] f32 m238;
  if (t140 == 0x7F800000u) {
   f32 v95 = At<f32>(frame, 0x1C);  // warm 9
   m232 = v95;  // warm 9
   goto tail7;  // warm 9
  }
  {
   u32 t350 = __builtin_bit_cast(u32, vgetq_lane_f32(m177, 0));
   f32 v96 = At<f32>(frame, 0x1C);
   if ((u32)(0x7F800000u & (u32)~t350) == 0) {
    m232 = v96;  // warm 10
    goto tail7;  // warm 10
   }
   u32 t351 = __builtin_bit_cast(u32, v63);
   if ((u32)(0x7F800000u & (u32)~t351) == 0) {
    m232 = v96;  // warm 11
    goto tail7;  // warm 11
   }
   [[gnu::nodebug]] f32 t352 = vgetq_lane_f32(m177, 0) * vgetq_lane_f32(m177, 0);
   [[gnu::nodebug]] f32 t353 = __builtin_elementwise_fma(vgetq_lane_f32(m178, 0), vgetq_lane_f32(m178, 0), t352);
   f32 v97 = At<f32>(G_71013BE960, 0);
   [[gnu::nodebug]] f32 t354 = __builtin_elementwise_fma(v63, v63, t353);
   [[gnu::nodebug]] v4f m226;
   [[gnu::nodebug]] f32 m228;
   [[gnu::nodebug]] f32 m229;
   if (!(t354 >= v97)) {
    m226 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m228 = 0.0f;
    m229 = 0.0f;
   } else {
    u64 v98 = At<u64>(frame, 0x0);
    u64 v99 = At<u64>(frame, 0x8);
    f64 t355 = __builtin_bit_cast(f64, (u64)t351);
    [[gnu::nodebug]] v4f t356 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99))))), vdup_n_f32(0));
    v4f t357 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t355, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99)))), 1));
    [[gnu::nodebug]] v4f t358 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t355, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t355, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t359 = vcombine_f32(vget_low_f32(vaddq_f32(t358, t356)), vdup_n_f32(0));
    v4f t360 = vcombine_f32(vpadd_f32(vget_low_f32(t359), vget_low_f32(t359)), vdup_n_f32(0));
    v4f t361 = vcombine_f32(vrsqrte_f32(vget_low_f32(t360)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t362 = vcombine_f32(vmul_f32(vget_low_f32(t361), vget_low_f32(t361)), vdup_n_f32(0));
    v4f t363 = vcombine_f32(vrsqrts_f32(vget_low_f32(t360), vget_low_f32(t362)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t364 = vcombine_f32(vmul_f32(vget_low_f32(t361), vget_low_f32(t363)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t365 = vcombine_f32(vmul_f32(vget_low_f32(t364), vget_low_f32(t364)), vdup_n_f32(0));
    v4f t366 = vcombine_f32(vrsqrts_f32(vget_low_f32(t360), vget_low_f32(t365)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t367 = vcombine_f32(vmul_f32(vget_low_f32(t364), vget_low_f32(t366)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t368 = vmulxq_laneq_f32(t357, t367, 0);
    f32 t369 = vgetq_lane_f32(t368, 2);
    f32 t370 = vgetq_lane_f32(t368, 1);
    m226 = t368;
    m228 = t370;
    m229 = t369;
   }
   m235 = m226;
   m241 = v96;
   m237 = m228;
   m238 = m229;
   goto tail9;
  }
  tail7:;
  {
   m235 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   m241 = m232;
   m237 = 0.0f;
   m238 = 0.0f;
  }
  tail9:;
  At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(m235), 0);
  At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(m235), 1);
  f32 t371 = -(vgetq_lane_f32(m177, 0));
  At<f32>(frame, 0x5C) = t343;
  At<f32>(frame, 0x58) = t371;
  f32 v100 = At<f32>(frame, 0xA8);
  [[gnu::nodebug]] f32 t372 = __builtin_elementwise_fma(t343, v100, m241);
  [[gnu::nodebug]] f32 t373 = t372 * 0.5f;
  f32 r4 = Fn_cosf(t373);
  f32 r5 = Fn_sinf(t373);
  u64 xj5_0 = JUNK_X(0);
  u64 v101 = At<u64>(frame, 0x40);
  u64 v102 = At<u64>(frame, 0x48);
  [[gnu::nodebug]] f32 t374 = m237 * r5;
  [[gnu::nodebug]] f32 t375 = m238 * r5;
  f32 v103 = At<f32>(frame, 0xAC);
  [[gnu::nodebug]] f32 t376 = __builtin_bit_cast(f32, (u32)v101) * r5;
  [[gnu::nodebug]] f32 t377 = v103 * t374;
  u64 v104 = At<u64>(frame, 0xB0);
  u64 v105 = At<u64>(frame, 0xB8);
  u64 v106 = At<u64>(frame, 0xC0);
  u64 v107 = At<u64>(frame, 0xC8);
  [[gnu::nodebug]] f32 t378 = __builtin_bit_cast(f32, (u32)v106) * t374;
  [[gnu::nodebug]] f32 t379 = __builtin_elementwise_fma(t376, __builtin_bit_cast(f32, (u32)v104), t378);
  [[gnu::nodebug]] f32 t380 = __builtin_elementwise_fma(r4, __builtin_bit_cast(f32, (u32)v104), t377);
  [[gnu::nodebug]] f32 t381 = __builtin_bit_cast(f32, (u32)v104) * t375;
  [[gnu::nodebug]] f32 t382 = __builtin_elementwise_fma(r4, __builtin_bit_cast(f32, (u32)v106), t381);
  [[gnu::nodebug]] f32 t383 = __builtin_elementwise_fma(t375, v103, t379);
  [[gnu::nodebug]] f32 t384 = __builtin_elementwise_fma(t347, t375, t380);
  [[gnu::nodebug]] f32 t385 = __builtin_elementwise_fma(t348, t376, t382);
  [[gnu::nodebug]] f32 t386 = __builtin_bit_cast(f32, (u32)v106) * t376;
  [[gnu::nodebug]] f32 t387 = __builtin_elementwise_fma(r4, v103, t386);
  [[gnu::nodebug]] f32 t388 = __builtin_elementwise_fma(t349, t374, t387);
  [[gnu::nodebug]] f32 t389 = t376 * t383;
  [[gnu::nodebug]] f32 t390 = __builtin_elementwise_fma(t384, r4, t389);
  [[gnu::nodebug]] f32 t391 = __builtin_elementwise_fma(-(t385), t375, t390);
  [[gnu::nodebug]] f32 t392 = __builtin_elementwise_fma(t374, t388, t391);
  u32 t393 = __builtin_bit_cast(u32, t392);
  [[gnu::nodebug]] f32 m261;
  [[gnu::nodebug]] f32 m258;
  [[gnu::nodebug]] v4f m260;
  if ((u32)(0x7F800000u & (u32)~t393) == 0) {
   m261 = 0.0f;
   m258 = 0.0f;
   m260 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
  } else {
   [[gnu::nodebug]] f32 t394 = t374 * t383;
   [[gnu::nodebug]] f32 t395 = __builtin_elementwise_fma(t385, r4, t394);
   [[gnu::nodebug]] f32 t396 = __builtin_elementwise_fma(-(t388), t376, t395);
   [[gnu::nodebug]] f32 t397 = __builtin_elementwise_fma(t375, t384, t396);
   u32 t398 = __builtin_bit_cast(u32, t397);
   [[gnu::nodebug]] f32 m254;
   [[gnu::nodebug]] f32 m252;
   [[gnu::nodebug]] v4f m253;
   if ((u32)(0x7F800000u & (u32)~t398) == 0) {
    m254 = 0.0f;
    m252 = 0.0f;
    m253 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   } else {
    [[gnu::nodebug]] f32 t399 = t375 * t383;
    [[gnu::nodebug]] f32 t400 = __builtin_elementwise_fma(t388, r4, t399);
    [[gnu::nodebug]] f32 t401 = __builtin_elementwise_fma(-(t384), t374, t400);
    [[gnu::nodebug]] f32 t402 = __builtin_elementwise_fma(t376, t385, t401);
    u32 t403 = __builtin_bit_cast(u32, t402);
    [[gnu::nodebug]] f32 m250;
    [[gnu::nodebug]] f32 m248;
    [[gnu::nodebug]] v4f m249;
    if ((u32)(0x7F800000u & (u32)~t403) == 0) {
     m250 = 0.0f;
     m248 = 0.0f;
     m249 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    } else {
     [[gnu::nodebug]] f32 t404 = t397 * t397;
     [[gnu::nodebug]] f32 t405 = __builtin_elementwise_fma(t392, t392, t404);
     f32 v108 = At<f32>(G_71013BE960, 0);
     [[gnu::nodebug]] f32 t406 = __builtin_elementwise_fma(t402, t402, t405);
     [[gnu::nodebug]] f32 m246;
     [[gnu::nodebug]] f32 m244;
     [[gnu::nodebug]] v4f m245;
     if (!(t406 >= v108)) {
      m246 = 0.0f;
      m244 = 0.0f;
      m245 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     } else {
      v4f t407 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t397, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t392, vdupq_n_f32(0), 0), 1);
      f64 t408 = __builtin_bit_cast(f64, (u64)t403);
      [[gnu::nodebug]] v4f t409 = vcombine_f32(vmul_f32(vget_low_f32(t407), vget_low_f32(t407)), vdup_n_f32(0));
      v4f t410 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t408, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t407), 1));
      [[gnu::nodebug]] v4f t411 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t408, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t408, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t412 = vcombine_f32(vget_low_f32(vaddq_f32(t411, t409)), vdup_n_f32(0));
      v4f t413 = vcombine_f32(vpadd_f32(vget_low_f32(t412), vget_low_f32(t412)), vdup_n_f32(0));
      v4f t414 = vcombine_f32(vrsqrte_f32(vget_low_f32(t413)), vdup_n_f32(0));
      [[gnu::nodebug]] v4f t415 = vcombine_f32(vmul_f32(vget_low_f32(t414), vget_low_f32(t414)), vdup_n_f32(0));
      v4f t416 = vcombine_f32(vrsqrts_f32(vget_low_f32(t413), vget_low_f32(t415)), vdup_n_f32(0));
      [[gnu::nodebug]] v4f t417 = vcombine_f32(vmul_f32(vget_low_f32(t414), vget_low_f32(t416)), vdup_n_f32(0));
      [[gnu::nodebug]] v4f t418 = vcombine_f32(vmul_f32(vget_low_f32(t417), vget_low_f32(t417)), vdup_n_f32(0));
      v4f t419 = vcombine_f32(vrsqrts_f32(vget_low_f32(t413), vget_low_f32(t418)), vdup_n_f32(0));
      [[gnu::nodebug]] v4f t420 = vcombine_f32(vmul_f32(vget_low_f32(t417), vget_low_f32(t419)), vdup_n_f32(0));
      [[gnu::nodebug]] v4f t421 = vmulxq_laneq_f32(t410, t420, 0);
      f32 t422 = vgetq_lane_f32(t421, 2);
      f32 t423 = vgetq_lane_f32(t421, 1);
      m246 = t422;
      m244 = t423;
      m245 = t421;
     }
     m250 = m246;
     m248 = m244;
     m249 = m245;
    }
    m254 = m250;
    m252 = m248;
    m253 = m249;
   }
   m261 = m254;
   m258 = m252;
   m260 = m253;
  }
  f32 v109 = At<f32>(frame, 0x58);
  [[gnu::nodebug]] f32 t424 = m261 * v109;
  [[gnu::nodebug]] f32 t425 = __builtin_elementwise_fma(m258, v63, t424);
  u64 v110 = At<u64>(frame, 0x80);
  u64 v111 = At<u64>(frame, 0x88);
  f32 v112 = At<f32>(frame, 0x60);
  f32 v113 = At<f32>(frame, 0x74);
  f32 v114 = At<f32>(frame, 0x78);
  u32 t426 = __builtin_bit_cast(u32, t425);
  [[gnu::nodebug]] f32 m282;
  [[gnu::nodebug]] f32 m288;
  [[gnu::nodebug]] v4f m287;
  [[gnu::nodebug]] f32 m283;
  if ((u32)(0x7F800000u & (u32)~t426) == 0) {
   f32 v115 = At<f32>(frame, 0x7C);  // warm 12
   m282 = 0.0f;  // warm 12
   m288 = 0.0f;  // warm 12
   m287 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 12
   m283 = v115;  // warm 12
  } else {
   f32 t427 = -(v63);
   u64 v116 = At<u64>(frame, 0x90);
   u64 v117 = At<u64>(frame, 0x98);
   f32 v118 = At<f32>(frame, 0x7C);
   [[gnu::nodebug]] f32 t428 = vgetq_lane_f32(m260, 0) * t427;
   [[gnu::nodebug]] f32 t429 = __builtin_elementwise_fma(m261, __builtin_bit_cast(f32, (u32)v110), t428);
   u32 t430 = __builtin_bit_cast(u32, t429);
   [[gnu::nodebug]] f32 m274;
   [[gnu::nodebug]] f32 m279;
   [[gnu::nodebug]] v4f m278;
   if ((u32)(0x7F800000u & (u32)~t430) == 0) {
    goto tail10;  // warm 13
   }
   {
    f32 t431 = -(__builtin_bit_cast(f32, (u32)v110));
    [[gnu::nodebug]] f32 t432 = m258 * t431;
    [[gnu::nodebug]] f32 t433 = __builtin_elementwise_fma(vgetq_lane_f32(m260, 0), __builtin_bit_cast(f32, (u32)v116), t432);
    u32 t434 = __builtin_bit_cast(u32, t433);
    if ((u32)(0x7F800000u & (u32)~t434) == 0) {
     goto tail10;  // warm 14
    }
    [[gnu::nodebug]] f32 t435 = t429 * t429;
    [[gnu::nodebug]] f32 t436 = __builtin_elementwise_fma(t425, t425, t435);
    f32 v119 = At<f32>(G_71013BE960, 0);
    [[gnu::nodebug]] f32 t437 = __builtin_elementwise_fma(t433, t433, t436);
    [[gnu::nodebug]] f32 m266;
    [[gnu::nodebug]] f32 m270;
    [[gnu::nodebug]] v4f m269;
    if (!(t437 >= v119)) {
     m266 = 0.0f;
     m270 = 0.0f;
     m269 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    } else {
     v4f t438 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t429, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t425, vdupq_n_f32(0), 0), 1);
     f64 t439 = __builtin_bit_cast(f64, (u64)t434);
     [[gnu::nodebug]] v4f t440 = vcombine_f32(vmul_f32(vget_low_f32(t438), vget_low_f32(t438)), vdup_n_f32(0));
     v4f t441 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t439, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t438), 1));
     [[gnu::nodebug]] v4f t442 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t439, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t439, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t443 = vcombine_f32(vget_low_f32(vaddq_f32(t442, t440)), vdup_n_f32(0));
     v4f t444 = vcombine_f32(vpadd_f32(vget_low_f32(t443), vget_low_f32(t443)), vdup_n_f32(0));
     v4f t445 = vcombine_f32(vrsqrte_f32(vget_low_f32(t444)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t446 = vcombine_f32(vmul_f32(vget_low_f32(t445), vget_low_f32(t445)), vdup_n_f32(0));
     v4f t447 = vcombine_f32(vrsqrts_f32(vget_low_f32(t444), vget_low_f32(t446)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t448 = vcombine_f32(vmul_f32(vget_low_f32(t445), vget_low_f32(t447)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t449 = vcombine_f32(vmul_f32(vget_low_f32(t448), vget_low_f32(t448)), vdup_n_f32(0));
     v4f t450 = vcombine_f32(vrsqrts_f32(vget_low_f32(t444), vget_low_f32(t449)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t451 = vcombine_f32(vmul_f32(vget_low_f32(t448), vget_low_f32(t450)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t452 = vmulxq_laneq_f32(t441, t451, 0);
     f32 t453 = vgetq_lane_f32(t452, 2);
     f32 t454 = vgetq_lane_f32(t452, 1);
     m266 = t454;
     m270 = t453;
     m269 = t452;
    }
    m274 = m266;
    m279 = m270;
    m278 = m269;
    goto tail11;
   }
   tail10:;
   {
    m274 = 0.0f;
    m279 = 0.0f;
    m278 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   }
   tail11:;
   m282 = m274;
   m288 = m279;
   m287 = m278;
   m283 = v118;
  }
  ret.mUnk14 = m282;
  ret.mUnk18 = m258;
  f32 v120 = At<f32>(frame, 0x70);
  ret.mUnk24 = m288;
  ret.mUnk28 = m261;
  f32 t455 = v113 - v120;
  ret.mUnk04 = vgetq_lane_f32(m287, 0);
  ret.mUnk08 = vgetq_lane_f32(m260, 0);
  u32 t456 = __builtin_bit_cast(u32, t455);
  [[gnu::nodebug]] f32 m314;
  [[gnu::nodebug]] v4f m310;
  [[gnu::nodebug]] v4f m306;
  [[gnu::nodebug]] f32 m307;
  [[gnu::nodebug]] f32 m309;
  if ((u32)(0x7F800000u & (u32)~t456) == 0) {
   f32 v121 = At<f32>(frame, 0xA4);  // warm 15
   f32 v122 = At<f32>(frame, 0x5C);  // warm 15
   m314 = v122;  // warm 15
   m310 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 15
   m306 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 15
   m307 = 0.0f;  // warm 15
   m309 = v121;  // warm 15
  } else {
   f32 t457 = v114 - v112;
   f32 v123 = At<f32>(frame, 0x5C);
   u32 t458 = __builtin_bit_cast(u32, t457);
   [[gnu::nodebug]] v4f m302;
   [[gnu::nodebug]] v4f m298;
   [[gnu::nodebug]] f32 m299;
   [[gnu::nodebug]] f32 m295;
   [[gnu::nodebug]] f32 m301;
   if ((u32)(0x7F800000u & (u32)~t458) == 0) {
    f32 v124 = At<f32>(frame, 0xA4);  // warm 16
    m295 = v124;  // warm 16
    goto tail12;  // warm 16
   }
   {
    f32 v125 = At<f32>(frame, 0xA4);
    f32 t459 = m283 - v125;
    u32 t460 = __builtin_bit_cast(u32, t459);
    if ((u32)(0x7F800000u & (u32)~t460) == 0) {
     m295 = v125;  // warm 17
     goto tail12;  // warm 17
    }
    [[gnu::nodebug]] f32 t461 = t457 * t457;
    [[gnu::nodebug]] f32 t462 = __builtin_elementwise_fma(t455, t455, t461);
    f32 v126 = At<f32>(G_71013BE960, 0);
    [[gnu::nodebug]] f32 t463 = __builtin_elementwise_fma(t459, t459, t462);
    [[gnu::nodebug]] v4f m293;
    [[gnu::nodebug]] v4f m291;
    [[gnu::nodebug]] f32 m292;
    if (!(t463 >= v126)) {
     m293 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m291 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m292 = 0.0f;
    } else {
     v4f t464 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t457, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t455, vdupq_n_f32(0), 0), 1);
     f64 t465 = __builtin_bit_cast(f64, (u64)t460);
     [[gnu::nodebug]] v4f t466 = vcombine_f32(vmul_f32(vget_low_f32(t464), vget_low_f32(t464)), vdup_n_f32(0));
     v4f t467 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t465, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t464), 1));
     [[gnu::nodebug]] v4f t468 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t465, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t465, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t469 = vcombine_f32(vget_low_f32(vaddq_f32(t468, t466)), vdup_n_f32(0));
     v4f t470 = vcombine_f32(vpadd_f32(vget_low_f32(t469), vget_low_f32(t469)), vdup_n_f32(0));
     v4f t471 = vcombine_f32(vrsqrte_f32(vget_low_f32(t470)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t472 = vcombine_f32(vmul_f32(vget_low_f32(t471), vget_low_f32(t471)), vdup_n_f32(0));
     v4f t473 = vcombine_f32(vrsqrts_f32(vget_low_f32(t470), vget_low_f32(t472)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t474 = vcombine_f32(vmul_f32(vget_low_f32(t471), vget_low_f32(t473)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t475 = vcombine_f32(vmul_f32(vget_low_f32(t474), vget_low_f32(t474)), vdup_n_f32(0));
     v4f t476 = vcombine_f32(vrsqrts_f32(vget_low_f32(t470), vget_low_f32(t475)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t477 = vcombine_f32(vmul_f32(vget_low_f32(t474), vget_low_f32(t476)), vdup_n_f32(0));
     [[gnu::nodebug]] v4f t478 = vmulxq_laneq_f32(t467, t477, 0);
     [[gnu::nodebug]] v4f t479 = vcombine_f32(vmul_f32(vget_low_f32(t470), vget_low_f32(t477)), vdup_n_f32(0));
     f32 t480 = vgetq_lane_f32(t478, 2);
     m293 = t479;
     m291 = t478;
     m292 = t480;
    }
    m302 = m293;
    m298 = m291;
    m299 = m292;
    m301 = v125;
    goto tail13;
   }
   tail12:;
   {
    m302 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m298 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m299 = 0.0f;
    m301 = m295;
   }
   tail13:;
   m314 = v123;
   m310 = m302;
   m306 = m298;
   m307 = m299;
   m309 = m301;
  }
  f32 v127 = At<f32>(frame, 0xA8);
  f32 v128 = At<f32>(G_71013BEF64, 0);
  [[gnu::nodebug]] f32 t481 = m314 * -0.5f;
  [[gnu::nodebug]] f32 t482 = __builtin_elementwise_fma(t481, v127, v128);
  f32 v129 = At<f32>(G_71013BED30, 0);
  f32 t483 = __builtin_fabsf(t482);
  [[gnu::nodebug]] f32 m317;
  if (t483 <= v129) {
   m317 = t482;
  } else {
   f32 v130 = At<f32>(G_71013BEE04, 0);
   f32 v131 = At<f32>(G_71013BEC34, 0);
   [[gnu::nodebug]] f32 t484 = t482 * v130;
   f32 t485 = __builtin_bit_cast(f32, (u32)(t484 != t484 ? 0 : t484 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t484 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t484));
   f32 t486 = (f32)__builtin_bit_cast(s32, t485);
   [[gnu::nodebug]] f32 t487 = __builtin_elementwise_fma(t486, v131, t482);
   f32 t488 = t487 + v131;
   f32 v132 = G_71013BE478;
   f32 v133 = At<f32>(G_71013BEB2C, 0);
   f32 t489 = t487 + v132;
   f32 t490 = t487 + v133;
   f32 t491 = v133 - t487;
   f32 t492 = (t491 >= 0.0f) ? t489 : t487;
   f32 t493 = (t490 >= 0.0f) ? t488 : t492;
   m317 = t493;
  }
  [[gnu::nodebug]] f32 t494 = m317 * m317;
  f32 v134 = At<f32>(G_71013BEC3C, 0);
  [[gnu::nodebug]] f32 t495 = m317 * t494;
  [[gnu::nodebug]] f32 t496 = m317 * v134;
  f32 v135 = At<f32>(G_71013BEF7C, 0);
  [[gnu::nodebug]] f32 t497 = t494 * t495;
  [[gnu::nodebug]] f32 t498 = __builtin_elementwise_fma(t495, v135, t496);
  f32 v136 = At<f32>(G_71013BE8FC, 0);
  [[gnu::nodebug]] f32 t499 = t494 * t497;
  [[gnu::nodebug]] f32 t500 = __builtin_elementwise_fma(t497, v136, t498);
  f32 v137 = At<f32>(G_71013BE9B0, 0x4);
  [[gnu::nodebug]] f32 t501 = t494 * t494;
  [[gnu::nodebug]] f32 t502 = __builtin_elementwise_fma(t499, v137, t500);
  f32 v138 = G_71013BE5A4;
  f32 v139 = G_71013BE69C;
  [[gnu::nodebug]] f32 t503 = __builtin_elementwise_fma(t494, v138, 1.0f);
  [[gnu::nodebug]] f32 t504 = __builtin_elementwise_fma(t501, v139, t503);
  [[gnu::nodebug]] f32 t505 = t494 * t501;
  f32 v140 = At<f32>(G_71013BE6E4, 0);
  [[gnu::nodebug]] f32 t506 = __builtin_elementwise_fma(t505, v140, t504);
  [[gnu::nodebug]] f32 t507 = t494 * t505;
  f32 v141 = At<f32>(G_71013BEF78, 0);
  [[gnu::nodebug]] f32 t508 = __builtin_elementwise_fma(t507, v141, t506);
  f32 t509 = t502 / t508;
  f32 t510 = __builtin_fabsf(t508);
  f32 t511 = (t510 < 1.1754943508222875e-38f) ? __builtin_bit_cast(f32, 0x7FC00000u) : t509;
  if (!(!(t511 > 0.0f))) {
   f32 v142 = G_71013BE4B8;
   f32 t512 = v142 / t511;
   f32 t513 = t512 + 1.0f;
   [[gnu::nodebug]] f32 t514 = vgetq_lane_f32(m310, 0) * t513;
   f32 v143 = self->mUnk10C;
   [[gnu::nodebug]] f32 t515 = t514 * vgetq_lane_f32(m306, 0);
   [[gnu::nodebug]] f32 t516 = t514 * vgetq_lane_f32(m306, 1);
   [[gnu::nodebug]] f32 t517 = m307 * t514;
   f32 t518 = v120 + t515;
   f32 t519 = v112 + t516;
   f32 t520 = m309 + t517;
   [[gnu::nodebug]] f32 t521 = t515 * t515;
   [[gnu::nodebug]] f32 t522 = __builtin_elementwise_fma(t517, t517, t521);
   [[gnu::nodebug]] f32 m323;
   if (!(t522 > 0.0f)) {
    m323 = 0.0f;
   } else {
    v4f t523 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f64 v144 = At<f64>(G_71013BF2E0, 0);
    v4f t524 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t522, vdupq_n_f32(0), 0), 0), t523, 0);
    v4f t525 = vcombine_f32(vget_low_f32(vmaxq_f32(t524, vreinterpretq_f32_f64(vsetq_lane_f64(v144, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t526 = vcombine_f32(vrsqrte_f32(vget_low_f32(t525)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t527 = vcombine_f32(vmul_f32(vget_low_f32(t526), vget_low_f32(t526)), vdup_n_f32(0));
    v4f t528 = vcombine_f32(vrsqrts_f32(vget_low_f32(t525), vget_low_f32(t527)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t529 = vcombine_f32(vmul_f32(vget_low_f32(t526), vget_low_f32(t528)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t530 = vcombine_f32(vmul_f32(vget_low_f32(t529), vget_low_f32(t529)), vdup_n_f32(0));
    v4f t531 = vcombine_f32(vrsqrts_f32(vget_low_f32(t525), vget_low_f32(t530)), vdup_n_f32(0));
    [[gnu::nodebug]] v4f t532 = vcombine_f32(vmul_f32(vget_low_f32(t529), vget_low_f32(t531)), vdup_n_f32(0));
    [[gnu::nodebug]] f32 t533 = t522 * vgetq_lane_f32(t532, 0);
    m323 = t533;
   }
   [[gnu::nodebug]] f32 t534 = v143 * m323;
   [[gnu::nodebug]] f32 t535 = t534 * 0.0f;
   f32 t536 = t519 - t534;
   f32 t537 = t518 + t535;
   f32 t538 = t520 + t535;
   ret.mUnk1C = t536;
   ret.mUnk0C = t537;
   ret.mUnk2C = t538;
  }
  m364 = xj5_0;
 }
 return ret;
}
