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
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE564 __asm__("g_71013BE564");
extern const f32 G_71013BE74C __asm__("g_71013BE74C");
extern const f32 G_71013BE8F4 __asm__("g_71013BE8F4");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BEBC8 __asm__("g_71013BEBC8");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BF3B8[] __asm__("g_71013BF3B8");
extern const f64 G_71013BF480 __asm__("g_71013BF480");
u64 Fn_71000591E0(u64) __asm__("Fn_71000591E0");
void Fn_7100345C28(void*, void*, void*, u64, u64, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100345C28") NOCAPTURE;
f32 Fn_710069F440(void*) __asm__("Fn_710069F440") NOCAPTURE;
f32 Fn_asinf(f32) __asm__("asinf");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_exp2f(f32) __asm__("exp2f");

struct Obj7894A4 {
 u8 mUnk00;  // 0x00
 u8 mUnk01;  // 0x01
 u8 mPad2[0x2];
 f32 mUnk04;  // 0x04
 f32 mUnk08;  // 0x08
};

u64 Init7894A4(Obj7894A4* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, u8* a7, u8 a8, u8 a9, u8* a10, u8* a11, u8* a12, f32 f0, f32 f1);

// 0x71007894A4
u64 Init7894A4(Obj7894A4* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, u8* a7, u8 a8, u8 a9, u8* a10, u8* a11, u8* a12, f32 f0, f32 f1) {
 alignas(16) u8 frame[0x20];
 At<u64>(frame, 0x8) = a1;
 void* m180;
 void* m178;
 void* m183;
 void* m121;
 void* m182;
 if ((((u32)(u8)(u64)a9 >> 0) & 1) == 0) {
  m121 = a5;
  goto tail0;
 }
 {
  f32 v0 = At<f32>(a6, 0x0);
  f32 v1 = At<f32>(a5, 0x0);
  f32 t0 = v0 - v1;
  u32 t1 = __builtin_bit_cast(u32, t0);
  if ((u32)(0x7F800000u & (u32)~t1) == 0) {
   m121 = a5;
   goto tail0;
  }
  f32 v2 = At<f32>(a6, 0x4);
  f32 v3 = At<f32>(a5, 0x4);
  f32 t2 = v2 - v3;
  u32 t3 = __builtin_bit_cast(u32, t2);
  if ((u32)(0x7F800000u & (u32)~t3) == 0) {
   m121 = a5;
   goto tail0;
  }
  f32 v4 = At<f32>(a6, 0x8);
  f32 v5 = At<f32>(a5, 0x8);
  f32 t4 = v4 - v5;
  u32 t5 = __builtin_bit_cast(u32, t4);
  if ((u32)(0x7F800000u & (u32)~t5) == 0) {
   m121 = a5;
   goto tail0;
  }
  f32 t6 = t2 * t2;
  f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
  f32 v6 = G_71013BE960;
  f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
  if (!(t8 >= v6)) {
   m121 = a5;
   goto tail0;
  }
  v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
  v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
  v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
  v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0), vreinterpretq_u64_f32(t9), 1));
  v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
  v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t11)), vdup_n_f32(0));
  v4f t15 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
  v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
  v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
  v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
  v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
  v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
  v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
  v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
  v4f t23 = vmulxq_laneq_f32(t12, t22, 0);
  u32 t24 = __builtin_bit_cast(u32, vgetq_lane_f32(t23, 0));
  v4f m10;
  f32 m8;
  f32 m11;
  if ((u32)(0x7F800000u & (u32)~t24) == 0) {
   goto tail4;  // cold
  }
  {
   f32 t25 = vgetq_lane_f32(t23, 1);
   u32 t26 = __builtin_bit_cast(u32, t25);
   if ((u32)(0x7F800000u & (u32)~t26) == 0) {
    goto tail4;  // cold
   }
   f32 t27 = vgetq_lane_f32(t23, 2);
   u32 t28 = __builtin_bit_cast(u32, t27);
   if ((u32)(0x7F800000u & (u32)~t28) == 0) {
    goto tail4;  // cold
   }
   f32 t29 = t25 * t25;
   f32 t30 = __builtin_elementwise_fma(vgetq_lane_f32(t23, 0), vgetq_lane_f32(t23, 0), t29);
   f32 t31 = __builtin_elementwise_fma(t27, t27, t30);
   v4f m2;
   f32 m0;
   f32 m3;
   if (!(t31 >= v6)) {
    m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m0 = 0.0f;
    m3 = 0.0f;
   } else {
    f64 t32 = __builtin_bit_cast(f64, (u64)t28);
    v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
    v4f t34 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t32, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t23), 1));
    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t32, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t32, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t36 = vcombine_f32(vget_low_f32(vaddq_f32(t35, t33)), vdup_n_f32(0));
    v4f t37 = vcombine_f32(vpadd_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
    v4f t38 = vcombine_f32(vrsqrte_f32(vget_low_f32(t37)), vdup_n_f32(0));
    v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
    v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
    v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t42)), vdup_n_f32(0));
    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
    v4f t45 = vmulxq_laneq_f32(t34, t44, 0);
    f32 t46 = vgetq_lane_f32(t45, 2);
    f32 t47 = vgetq_lane_f32(t45, 1);
    m2 = t45;
    m0 = t47;
    m3 = t46;
   }
   m10 = m2;
   m8 = m0;
   m11 = m3;
   goto tail6;
  }
  tail4:;
  {
   m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   m8 = 0.0f;
   m11 = 0.0f;
  }
  tail6:;
  u32 v7 = (u32)At<u8>(a12, 0x4);
  At<f32>(frame, 0x14) = vgetq_lane_f32(m10, 0);
  At<f32>(frame, 0x18) = m8;
  At<f32>(frame, 0x1C) = m11;
  f32 m16;
  if (v7 == 0) {
   m16 = 1.0f;
  } else {
   f32 v8 = At<f32>(a12, 0x0);
   f32 t48 = 0.0f - v8;
   f32 t49 = (t48 >= 0.0f) ? 0.0f : v8;
   f32 t50 = t49 + -0.25f;
   f32 t51 = t49 * 4.0f;
   f32 t52 = (t50 >= 0.0f) ? 1.0f : t51;
   m16 = t52;
  }
  u32 v9 = (u32)self->mUnk01;
  void* m33;
  if (v9 == 0) {
   m33 = a2;
  } else {
   f32 r0 = Fn_710069F440((frame + 0x14));
   f32 v10 = At<f32>(a2, 0x8);
   f32 v11 = G_71013BED30;
   f32 t53 = __builtin_fabsf(r0 - v10);
   f32 t54 = (r0 < v10) ? -1.0f : 1.0f;
   f32 m19;
   f32 m18;
   if (t53 > v11) {
    f32 v12 = G_71013BE478;  // cold
    f32 t55 = -(t54);  // cold
    f32 t56 = v12 - t53;  // cold
    m19 = t55;  // cold
    m18 = t56;  // cold
   } else {
    m19 = t54;
    m18 = t53;
   }
   f32 t57 = m19 * m18;
   f32 v13 = G_71013BE478;
   f32 t58 = m16 * t57;
   f32 t59 = v10 + t58;
   f32 v14 = G_71013BEE04;
   f32 t60 = t59 * v14;
   f32 t61 = __builtin_bit_cast(f32, (u32)(t60 != t60 ? 0 : t60 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t60 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t60));
   f32 t62 = (f32)__builtin_bit_cast(s32, t61);
   f32 t63 = __builtin_elementwise_fma(-(t62), v13, t59);
   f32 t64 = t63 + v13;
   f32 t65 = (t63 < 0.0f) ? t64 : t63;
   At<f32>(a2, 0x4) = t65;
   At<f32>(a2, 0x8) = t65;
   m33 = a2;
  }
  u32 v15 = (u32)self->mUnk00;
  if (!(v15 == 0)) {
   f32 v16 = At<f32>(frame, 0x18);
   f32 t66 = -(v16);
   f32 t67 = v16 + -1.0f;
   f32 t68 = (t67 >= 0.0f) ? -1.0f : t66;
   f32 t69 = t68 + -1.0f;
   f32 t70 = (t69 >= 0.0f) ? 1.0f : t68;
   f32 r1 = Fn_asinf(t70);
   f32 v17 = G_71013BE8F4;
   f32 v18 = G_71013BE4D4;
   f32 t71 = v17 - r1;
   At<f32>(frame, 0x4) = v18;
   f32 t72 = (t71 >= 0.0f) ? v17 : r1;
   f32 t73 = t72 + v17;
   f32 t74 = t72 * v18;
   f32 t75 = (t73 >= 0.0f) ? 90.0f : t74;
   f32 m41;
   if (t75 < -5.0f) {
    f32 t76 = 15.0f - t75;  // cold
    f32 t77 = t75 + 5.0f;  // cold
    f32 v19 = G_71013BE9B0;  // cold
    f32 t78 = (t76 >= 0.0f) ? 20.0f : t77;  // cold
    f32 t79 = t78 / 20.0f;  // cold
    f32 t80 = t79 * v19;  // cold
    f32 t81 = (t78 >= 0.0f) ? 0.0f : t80;  // cold
    f32 r2 = Fn_cosf(t81);  // cold
    f32 v20 = G_71013BEC88;  // cold
    f32 v21 = G_71013BE564;  // cold
    f32 t82 = 1.0f - r2;  // cold
    f32 t83 = __builtin_elementwise_fma(t82, v21, v20);  // cold
    m41 = t83;  // cold
   } else {
    f32 t84 = -5.0f - t75;
    f32 t85 = t75 + 20.0f;
    f32 t86 = (t84 >= 0.0f) ? 15.0f : t85;
    f32 t87 = t86 / 15.0f;
    f32 v22 = G_71013BEC88;
    f32 t88 = (t86 >= 0.0f) ? 0.0f : t87;
    f32 t89 = __builtin_elementwise_fma(t88, v22, 0.0f);
    m41 = t89;
   }
   f32 t90 = __builtin_elementwise_fma(m41, -1.75f, 2.75f);
   f32 v23 = At<f32>(a5, 0x0);
   f32 t91 = f1 - t90;
   f32 t92 = t91 + t91;
   f32 t93 = t92 * 0.0f;
   f32 t94 = v0 - t93;
   f32 t95 = t94 - v23;
   u32 t96 = __builtin_bit_cast(u32, t95);
   v4f m63;
   f32 m65;
   f32 m66;
   if ((u32)(0x7F800000u & (u32)~t96) == 0) {
    m63 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m65 = 0.0f;
    m66 = 0.0f;
   } else {
    f32 t97 = v2 - t92;
    f32 v24 = At<f32>(a5, 0x4);
    f32 t98 = t97 - v24;
    u32 t99 = __builtin_bit_cast(u32, t98);
    v4f m56;
    f32 m58;
    f32 m59;
    if ((u32)(0x7F800000u & (u32)~t99) == 0) {
     m56 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m58 = 0.0f;
     m59 = 0.0f;
    } else {
     f32 t100 = v4 - t93;
     f32 v25 = At<f32>(a5, 0x8);
     f32 t101 = t100 - v25;
     u32 t102 = __builtin_bit_cast(u32, t101);
     [[gnu::nodebug]] v4f m52;
     [[gnu::nodebug]] f32 m54;
     [[gnu::nodebug]] f32 m55;
     if ((u32)(0x7F800000u & (u32)~t102) == 0) {
      m52 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m54 = 0.0f;
      m55 = 0.0f;
     } else {
      [[gnu::nodebug]] f32 t103 = t98 * t98;
      [[gnu::nodebug]] f32 t104 = __builtin_elementwise_fma(t95, t95, t103);
      [[gnu::nodebug]] f32 t105 = __builtin_elementwise_fma(t101, t101, t104);
      [[gnu::nodebug]] v4f m48;
      [[gnu::nodebug]] f32 m50;
      [[gnu::nodebug]] f32 m51;
      if (!(t105 >= v6)) {
       m48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m50 = 0.0f;
       m51 = 0.0f;
      } else {
       v4f t106 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 1);
       f64 t107 = __builtin_bit_cast(f64, (u64)t102);
       [[gnu::nodebug]] v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t106)), vdup_n_f32(0));
       v4f t109 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t107, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t106), 1));
       [[gnu::nodebug]] v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t107, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t107, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t111 = vcombine_f32(vget_low_f32(vaddq_f32(t110, t108)), vdup_n_f32(0));
       v4f t112 = vcombine_f32(vpadd_f32(vget_low_f32(t111), vget_low_f32(t111)), vdup_n_f32(0));
       v4f t113 = vcombine_f32(vrsqrte_f32(vget_low_f32(t112)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
       v4f t115 = vcombine_f32(vrsqrts_f32(vget_low_f32(t112), vget_low_f32(t114)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t115)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t116)), vdup_n_f32(0));
       v4f t118 = vcombine_f32(vrsqrts_f32(vget_low_f32(t112), vget_low_f32(t117)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t118)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t120 = vmulxq_laneq_f32(t109, t119, 0);
       f32 t121 = vgetq_lane_f32(t120, 2);
       f32 t122 = vgetq_lane_f32(t120, 1);
       m48 = t120;
       m50 = t122;
       m51 = t121;
      }
      m52 = m48;
      m54 = m50;
      m55 = m51;
     }
     m56 = m52;
     m58 = m54;
     m59 = m55;
    }
    m63 = m56;
    m65 = m58;
    m66 = m59;
   }
   u32 t123 = __builtin_bit_cast(u32, vgetq_lane_f32(m63, 0));
   [[gnu::nodebug]] f32 m84;
   if ((u32)(0x7F800000u & (u32)~t123) == 0) {
    m84 = 0.0f;
   } else {
    u32 t124 = __builtin_bit_cast(u32, m65);
    [[gnu::nodebug]] f32 m79;
    if ((u32)(0x7F800000u & (u32)~t124) == 0) {
     m79 = 0.0f;
    } else {
     u32 t125 = __builtin_bit_cast(u32, m66);
     [[gnu::nodebug]] f32 m75;
     if ((u32)(0x7F800000u & (u32)~t125) == 0) {
      m75 = 0.0f;
     } else {
      [[gnu::nodebug]] f32 t126 = m65 * m65;
      [[gnu::nodebug]] f32 t127 = __builtin_elementwise_fma(vgetq_lane_f32(m63, 0), vgetq_lane_f32(m63, 0), t126);
      [[gnu::nodebug]] f32 t128 = __builtin_elementwise_fma(m66, m66, t127);
      [[gnu::nodebug]] f32 m71;
      if (!(t128 >= v6)) {
       m71 = 0.0f;
      } else {
       v4f t129 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m65, vdupq_n_f32(0), 0), 0), m63, 1);
       f64 t130 = __builtin_bit_cast(f64, (u64)t125);
       [[gnu::nodebug]] v4f t131 = vcombine_f32(vmul_f32(vget_low_f32(t129), vget_low_f32(t129)), vdup_n_f32(0));
       v4f t132 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t130, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t129), 1));
       [[gnu::nodebug]] v4f t133 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t130, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t130, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t134 = vcombine_f32(vget_low_f32(vaddq_f32(t133, t131)), vdup_n_f32(0));
       v4f t135 = vcombine_f32(vpadd_f32(vget_low_f32(t134), vget_low_f32(t134)), vdup_n_f32(0));
       v4f t136 = vcombine_f32(vrsqrte_f32(vget_low_f32(t135)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t136)), vdup_n_f32(0));
       v4f t138 = vcombine_f32(vrsqrts_f32(vget_low_f32(t135), vget_low_f32(t137)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t138)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t140 = vcombine_f32(vmul_f32(vget_low_f32(t139), vget_low_f32(t139)), vdup_n_f32(0));
       v4f t141 = vcombine_f32(vrsqrts_f32(vget_low_f32(t135), vget_low_f32(t140)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t139), vget_low_f32(t141)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t143 = vmulxq_laneq_f32(t132, t142, 0);
       f32 t144 = vgetq_lane_f32(t143, 1);
       m71 = t144;
      }
      m75 = m71;
     }
     m79 = m75;
    }
    m84 = m79;
   }
   f32 t145 = -(m84);
   f32 t146 = m84 + -1.0f;
   f32 t147 = (t146 >= 0.0f) ? -1.0f : t145;
   f32 t148 = t147 + -1.0f;
   f32 t149 = (t148 >= 0.0f) ? 1.0f : t147;
   f32 r3 = Fn_asinf(t149);
   f32 t150 = v17 - r3;
   f32 v26 = G_71013BE74C;
   f32 t151 = (t150 >= 0.0f) ? v17 : r3;
   f32 t152 = t151 + v17;
   [[gnu::nodebug]] f32 t153 = t151 * v26;
   f32 v27 = G_71013BEF24;
   [[gnu::nodebug]] f32 t154 = t153 * v27;
   f32 v28 = At<f32>((void*)m33, 0x1B0);
   f32 t155 = (t152 >= 0.0f) ? v17 : t154;
   f32 v29 = At<f32>(frame, 0x4);
   f32 t156 = t155 - v28;
   [[gnu::nodebug]] f32 t157 = m16 * t156;
   f32 t158 = v28 + t157;
   f32 v30 = At<f32>((void*)m33, 0x10);
   f32 t159 = t158 - v30;
   [[gnu::nodebug]] f32 t160 = t159 * v29;
   At<f32>((void*)m33, 0x1A0) = t159;
   At<f32>((void*)m33, 0x1B0) = t159;
   f32 t161 = t160 + -15.0f;
   f32 t162 = t161 / 35.0f;
   f32 t163 = 0.0f - t162;
   f32 t164 = (t163 >= 0.0f) ? 0.0f : t162;
   f32 t165 = t164 + -1.0f;
   [[gnu::nodebug]] f32 t166 = t164 * 60.0f;
   f32 t167 = (t165 >= 0.0f) ? 60.0f : t166;
   At<f32>((void*)m33, 0x1A4) = t167;
   At<f32>((void*)m33, 0x1B4) = t167;
   f32 v31 = self->mUnk08;
   f32 t168 = t155 - v31;
   [[gnu::nodebug]] f32 t169 = m16 * t168;
   f32 t170 = v31 + t169;
   f32 t171 = t170 - v30;
   self->mUnk08 = t171;
   self->mUnk04 = t171;
  }
  m180 = m33;
  m178 = self;
  m183 = a7;
  m182 = a5;
  goto tail7;
 }
 tail0:;
 {
  void* m152;
  void* m153;
  if ((((u32)(u8)(u64)a8 >> 0) & 1) == 0) {
   m152 = a2;
   m153 = a7;
  } else {
   u32 v32 = At<u32>(a7, 0x0);
   [[gnu::nodebug]] v4f m133;
   [[gnu::nodebug]] f32 m132;
   [[gnu::nodebug]] f32 m134;
   if ((u32)(0x7F800000u & (u32)~v32) == 0) {
    goto tail8;  // cold
   }
   {
    u32 v33 = At<u32>(a7, 0x4);
    if ((u32)(0x7F800000u & (u32)~v33) == 0) {
     goto tail8;  // cold
    }
    u32 v34 = At<u32>(a7, 0x8);
    if ((u32)(0x7F800000u & (u32)~v34) == 0) {
     goto tail8;  // cold
    }
    f32 t172 = __builtin_bit_cast(f32, v32);
    f32 t173 = __builtin_bit_cast(f32, v33);
    [[gnu::nodebug]] f32 t174 = t173 * t173;
    f32 t175 = __builtin_bit_cast(f32, v34);
    [[gnu::nodebug]] f32 t176 = __builtin_elementwise_fma(t172, t172, t174);
    f32 v35 = G_71013BE960;
    [[gnu::nodebug]] f32 t177 = __builtin_elementwise_fma(t175, t175, t176);
    [[gnu::nodebug]] v4f m126;
    [[gnu::nodebug]] f32 m125;
    [[gnu::nodebug]] f32 m127;
    if (!(t177 >= v35)) {
     m126 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m125 = 0.0f;
     m127 = 0.0f;
    } else {
     f64 v36 = At<f64>(a7, 0x0);
     [[gnu::nodebug]] v4f t178 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     f64 t179 = __builtin_bit_cast(f64, (u64)v34);
     v4f t180 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t179, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0))), 1));
     [[gnu::nodebug]] v4f t181 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t179, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t179, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t182 = vcombine_f32(vget_low_f32(vaddq_f32(t181, t178)), vdup_n_f32(0));
     v4f t183 = vcombine_f32(vpadd_f32(vget_low_f32(t182), vget_low_f32(t182)), vdup_n_f32(0));
     v4f t184 = vcombine_f32(vrsqrte_f32(vget_low_f32(t183)), vdup_n_f32(0));
     v4f t185 = vcombine_f32(vmul_f32(vget_low_f32(t184), vget_low_f32(t184)), vdup_n_f32(0));
     v4f t186 = vcombine_f32(vrsqrts_f32(vget_low_f32(t183), vget_low_f32(t185)), vdup_n_f32(0));
     v4f t187 = vcombine_f32(vmul_f32(vget_low_f32(t184), vget_low_f32(t186)), vdup_n_f32(0));
     v4f t188 = vcombine_f32(vmul_f32(vget_low_f32(t187), vget_low_f32(t187)), vdup_n_f32(0));
     v4f t189 = vcombine_f32(vrsqrts_f32(vget_low_f32(t183), vget_low_f32(t188)), vdup_n_f32(0));
     v4f t190 = vcombine_f32(vmul_f32(vget_low_f32(t187), vget_low_f32(t189)), vdup_n_f32(0));
     v4f t191 = vmulxq_laneq_f32(t180, t190, 0);
     f32 t192 = vgetq_lane_f32(t191, 2);
     f32 t193 = vgetq_lane_f32(t191, 1);
     m126 = t191;
     m125 = t193;
     m127 = t192;
    }
    m133 = m126;
    m132 = m125;
    m134 = m127;
    goto tail10;
   }
   tail8:;
   {
    m133 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m132 = 0.0f;
    m134 = 0.0f;
   }
   tail10:;
   At<f32>(frame, 0x14) = vgetq_lane_f32(m133, 0);
   At<f32>(frame, 0x18) = m132;
   At<f32>(frame, 0x1C) = m134;
   f32 r4 = Fn_710069F440((frame + 0x14));
   At<f32>(a2, 0x8) = r4;
   m152 = a2;
   m153 = a7;
  }
  m180 = m152;
  m178 = self;
  m183 = m153;
  m182 = m121;
 }
 tail7:;
 u32 v37 = (u32)At<u8>(a3, 0x18);
 if (!(v37 == 0)) {
  At<u8>(a3, 0x18) = 0x0;
  f32 v38 = At<f32>((void*)m180, 0x14);
  f32 v39 = G_71013BE4D4;
  f32 t194 = v38 * v39;
  At<f32>((void*)m180, 0x1A0) = v38;
  f32 t195 = t194 + -15.0f;
  f32 t196 = t195 / 35.0f;
  f32 t197 = 0.0f - t196;
  f32 t198 = (t197 >= 0.0f) ? 0.0f : t196;
  f32 t199 = t198 + -1.0f;
  f32 t200 = t198 * 60.0f;
  f32 t201 = (t199 >= 0.0f) ? 60.0f : t200;
  At<f32>((void*)m180, 0x1A4) = t201;
  At<f32>((void*)m178, 0x4) = v38;
 }
 u32 v40 = (u32)At<u8>((void*)m178, 0x0);
 u32 t202 = (u32)((u32)(u8)(u64)a9 ^ 0x1u);
 u32 v41 = (u32)At<u8>((void*)m178, 0x1);
 u32 v42 = At<u32>((void*)m183, 0x0);
 u32 t203 = (u32)((v40 != 0x0u) ? 1 : 0);
 u32 t204 = (u32)(t203 & t202);
 u32 t205 = (u32)((v41 != 0x0u) ? 1 : 0);
 u32 t206 = (u32)(t205 & t202);
 v4f m205;
 f32 m204;
 f32 m206;
 if ((u32)(0x7F800000u & (u32)~v42) == 0) {
  goto tail11;  // cold
 }
 {
  u32 v43 = At<u32>((void*)m183, 0x4);
  if ((u32)(0x7F800000u & (u32)~v43) == 0) {
   goto tail11;  // cold
  }
  u32 v44 = At<u32>((void*)m183, 0x8);
  if ((u32)(0x7F800000u & (u32)~v44) == 0) {
   goto tail11;  // cold
  }
  f32 t207 = __builtin_bit_cast(f32, v42);
  f32 t208 = __builtin_bit_cast(f32, v43);
  f32 t209 = t208 * t208;
  f32 t210 = __builtin_bit_cast(f32, v44);
  f32 t211 = __builtin_elementwise_fma(t207, t207, t209);
  f32 v45 = G_71013BE960;
  f32 t212 = __builtin_elementwise_fma(t210, t210, t211);
  v4f m198;
  f32 m197;
  f32 m199;
  if (!(t212 >= v45)) {
   m198 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   m197 = 0.0f;
   m199 = 0.0f;
  } else {
   f64 v46 = At<f64>((void*)m183, 0x0);
   v4f t213 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   f64 t214 = __builtin_bit_cast(f64, (u64)v44);
   v4f t215 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t214, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0))), 1));
   v4f t216 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t214, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t214, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t217 = vcombine_f32(vget_low_f32(vaddq_f32(t216, t213)), vdup_n_f32(0));
   v4f t218 = vcombine_f32(vpadd_f32(vget_low_f32(t217), vget_low_f32(t217)), vdup_n_f32(0));
   v4f t219 = vcombine_f32(vrsqrte_f32(vget_low_f32(t218)), vdup_n_f32(0));
   v4f t220 = vcombine_f32(vmul_f32(vget_low_f32(t219), vget_low_f32(t219)), vdup_n_f32(0));
   v4f t221 = vcombine_f32(vrsqrts_f32(vget_low_f32(t218), vget_low_f32(t220)), vdup_n_f32(0));
   v4f t222 = vcombine_f32(vmul_f32(vget_low_f32(t219), vget_low_f32(t221)), vdup_n_f32(0));
   v4f t223 = vcombine_f32(vmul_f32(vget_low_f32(t222), vget_low_f32(t222)), vdup_n_f32(0));
   v4f t224 = vcombine_f32(vrsqrts_f32(vget_low_f32(t218), vget_low_f32(t223)), vdup_n_f32(0));
   v4f t225 = vcombine_f32(vmul_f32(vget_low_f32(t222), vget_low_f32(t224)), vdup_n_f32(0));
   v4f t226 = vmulxq_laneq_f32(t215, t225, 0);
   f32 t227 = vgetq_lane_f32(t226, 2);
   f32 t228 = vgetq_lane_f32(t226, 1);
   m198 = t226;
   m197 = t228;
   m199 = t227;
  }
  m205 = m198;
  m204 = m197;
  m206 = m199;
  goto tail13;
 }
 tail11:;
 {
  m205 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
  m204 = 0.0f;
  m206 = 0.0f;
 }
 tail13:;
 u32 v47 = (u32)At<u8>(a3, 0x8);
 At<f32>(frame, 0x14) = vgetq_lane_f32(m205, 0);
 At<f32>(frame, 0x18) = m204;
 At<f32>(frame, 0x1C) = m206;
 f32 v48 = At<f32>(a3, 0x1C);
 u64 t229 = (u64)((v47 == 0x0u) ? (u64)(u64)G_71013BF3B8 : (u64)(u64)a3);
 f32 v49 = At<f32>((void*)t229, 0x0);
 f32 v50 = At<f32>((void*)t229, 0x4);
 u32 v51 = (u32)At<u8>(a3, 0x14);
 u64 t230 = (u64)((v51 == 0x0u) ? (u64)(u64)G_71013BF3B8 : (u64)((u64)a3 + 0xC));
 f32 v52 = At<f32>((void*)t230, 0x0);
 f32 v53 = At<f32>((void*)t230, 0x4);
 Fn_7100345C28(m180, m182, (frame + 0x14), (u64)t204, (u64)t206, v49, v50, v52, v53, v48, f0);
 f32 v54 = At<f32>((void*)m178, 0x2C);
 f32 t231 = v54 + f0;
 u64 v55 = At<u64>(frame, 0x8);
 At<f32>((void*)m178, 0x2C) = t231;
 u64 r6 = Fn_71000591E0(v55);
 u32 t232 = (u32)((((u32)((u32)r6 & 0xFFu) == 0) ? (u64)a4 != 0x0ull : 0) ? 1 : 0);
 f32 m248;
 void* m255;
 void* m267;
 void* m254;
 void* m266;
 f32 m257;
 if (!(((u32)((u32)r6 & 0xFFu) == 0) ? (u64)a4 == 0x0ull : 1)) {
  f32 v74 = At<f32>(a4, 0x240);
  f32 t296 = -(v74);
  At<f32>((void*)m178, 0x4) = t296;
  f32 m242;
  void* m246;
  if (!(v74 > 0.0f)) {
   m242 = t296;
   m246 = a10;
  } else {
   f32 v75 = At<f32>(a10, 0x0);
   f32 v76 = G_71013BE4D4;
   f32 t297 = v75 * v76;
   f32 v77 = G_71013BE74C;
   f32 t298 = v74 * v77;
   f32 t299 = -43.5f - t298;
   f32 t300 = (t299 >= 0.0f) ? -43.5f : t298;
   f32 t301 = t300 + 43.5f;
   f32 t302 = t301 / 43.5f;
   f32 t303 = (t300 >= 0.0f) ? 1.0f : t302;
   f32 t304 = 0.0f - t297;
   f32 t305 = __builtin_elementwise_fma(t304, t303, t297);
   f32 v78 = G_71013BEF24;
   f32 t306 = t305 * v78;
   m242 = t306;
   m246 = a10;
  }
  m248 = m242;
  m255 = m246;
  m254 = a11;
  goto tail14;
 }
 {
  u32 v56 = (u32)At<u8>(a3, 0x8);
  u64 t233 = (u64)((v56 == 0x0u) ? (u64)(u64)G_71013BF3B8 : (u64)(u64)a3);
  f32 v57 = At<f32>((void*)t233, 0x0);
  f32 v58 = At<f32>((void*)t233, 0x4);
  u32 t234 = __builtin_bit_cast(u32, v57);
  f32 m225;
  if ((u32)(0x7F800000u & (u32)~t234) == 0) {
   m225 = v58;
  } else {
   u32 t235 = __builtin_bit_cast(u32, v58);
   u32 t236 = (u32)(t235 & 0x7F800000u);
   f32 m220;
   if (t236 == 0x7F800000u) {
    m220 = v58;
   } else {
    f32 t237 = v58 * v58;
    f32 t238 = __builtin_elementwise_fma(v57, v57, t237);
    f32 v59 = G_71013BE960;
    f32 m215;
    if (t238 >= v59) {
     f32 t239 = v57 * v57;  // cold
     f32 t240 = __builtin_elementwise_fma(v58, v58, t239);  // cold
     f32 m212;  // cold
     if (!(t240 > 0.0f)) {  // cold
      m212 = 0.0f;  // cold
     } else {
      v4f t241 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
      f64 v60 = G_71013BF2E0;  // cold
      v4f t242 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t240, vdupq_n_f32(0), 0), 0), t241, 0);  // cold
      v4f t243 = vcombine_f32(vget_low_f32(vmaxq_f32(t242, vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
      v4f t244 = vcombine_f32(vrsqrte_f32(vget_low_f32(t243)), vdup_n_f32(0));  // cold
      v4f t245 = vcombine_f32(vmul_f32(vget_low_f32(t244), vget_low_f32(t244)), vdup_n_f32(0));  // cold
      v4f t246 = vcombine_f32(vrsqrts_f32(vget_low_f32(t243), vget_low_f32(t245)), vdup_n_f32(0));  // cold
      v4f t247 = vcombine_f32(vmul_f32(vget_low_f32(t244), vget_low_f32(t246)), vdup_n_f32(0));  // cold
      v4f t248 = vcombine_f32(vmul_f32(vget_low_f32(t247), vget_low_f32(t247)), vdup_n_f32(0));  // cold
      v4f t249 = vcombine_f32(vrsqrts_f32(vget_low_f32(t243), vget_low_f32(t248)), vdup_n_f32(0));  // cold
      v4f t250 = vcombine_f32(vmul_f32(vget_low_f32(t247), vget_low_f32(t249)), vdup_n_f32(0));  // cold
      f32 t251 = t240 * vgetq_lane_f32(t250, 0);  // cold
      m212 = t251;  // cold
     }
     f32 t252 = 1.0f / m212;  // cold
     f32 t253 = v57 * t252;  // cold
     f32 t254 = v58 * t252;  // cold
     f32 t255 = __builtin_fabsf(t253);  // cold
     f32 t256 = __builtin_fabsf(t254);  // cold
     f32 m214;  // cold
     if (!(t255 > t256)) {  // cold
      f32 t257 = v58 / t256;  // cold
      m214 = t257;  // cold
     } else {
      f32 t258 = v58 / t255;  // cold
      m214 = t258;  // cold
     }
     f32 t259 = -1.0f - m214;  // cold
     f32 t260 = (t259 >= 0.0f) ? -1.0f : m214;  // cold
     f32 t261 = t260 + -1.0f;  // cold
     f32 t262 = (t261 >= 0.0f) ? 1.0f : t260;  // cold
     m215 = t262;  // cold
    } else {
     m215 = v58;
    }
    m220 = m215;
   }
   m225 = m220;
  }
  f32 t263 = __builtin_fabsf(m225);
  u32 v61 = (u32)At<u8>(a3, 0x14);
  f32 v62 = G_71013BEEAC;
  f32 m234;
  if (!(t263 < v62)) {
   goto tail15;
  } else {
   u64 t264 = (u64)((v61 == 0x0u) ? (u64)(u64)G_71013BF3B8 : (u64)((u64)a3 + 0xC));
   f32 v63 = At<f32>((void*)t264, 0x4);
   f32 t265 = __builtin_fabsf(v63);
   if (!(t265 < v62)) {
    goto tail15;
   } else {
    f32 v64 = At<f32>(a11, 0x0);
    f32 v65 = At<f32>((void*)m178, 0x4);
    f32 t266 = v64 - v65;
    f32 t267 = (t266 >= 0.0f) ? v65 : v64;
    m248 = t267;
    m255 = a10;
    m254 = a11;
    goto tail14;
   }
  }
  tail15:;
  {
   f32 v66 = At<f32>(a3, 0x20);
   u64 t268 = (u64)((v61 == 0x0u) ? (u64)(u64)G_71013BF3B8 : (u64)((u64)a3 + 0xC));
   f32 v67 = At<f32>((void*)t268, 0x4);
   f32 v68 = G_71013BEBC8;
   [[gnu::nodebug]] f32 t269 = -(m225 * v66);
   [[gnu::nodebug]] f32 t270 = f0 * v68;
   f32 t271 = -2.0f - t269;
   f32 t272 = (t271 >= 0.0f) ? -2.0f : t269;
   f32 t273 = t272 + -2.0f;
   f32 t274 = (t273 >= 0.0f) ? 2.0f : t272;
   [[gnu::nodebug]] f32 t275 = t270 * t274;
   f32 t276 = t275 + 0.0f;
   f64 v69 = G_71013BF480;
   v4f t277 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t278 = vcombine_f32(vrecps_f32(vget_low_f32(t277), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   [[gnu::nodebug]] v4f t279 = vcombine_f32(vmul_f32(vget_low_f32(t277), vget_low_f32(t278)), vdup_n_f32(0));
   v4f t280 = vcombine_f32(vrecps_f32(vget_low_f32(t279), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   [[gnu::nodebug]] v4f t281 = vcombine_f32(vmul_f32(vget_low_f32(t279), vget_low_f32(t280)), vdup_n_f32(0));
   [[gnu::nodebug]] f32 t282 = f0 * vgetq_lane_f32(t281, 0);
   [[gnu::nodebug]] f32 t283 = t282 * v68;
   f32 t284 = -(v67);
   f32 t285 = v67 + -100.0f;
   f32 v70 = At<f32>((void*)m178, 0x4);
   f32 t286 = (t285 >= 0.0f) ? -100.0f : t284;
   f32 t287 = t286 + -100.0f;
   u32 v71 = (u32)At<u8>((void*)m178, 0x15);
   f32 t288 = (t287 >= 0.0f) ? 100.0f : t286;
   [[gnu::nodebug]] f32 t289 = t288 * t283;
   f32 t290 = t289 + t276;
   f32 v72 = At<f32>(a10, 0x0);
   f32 t291 = v70 + t290;
   f32 v73 = At<f32>(a11, 0x0);
   At<u32>((void*)m178, 0x2C) = 0x0;
   f32 t292 = v72 - t291;
   f32 t293 = (t292 >= 0.0f) ? v72 : t291;
   f32 t294 = t293 - v73;
   f32 t295 = (t294 >= 0.0f) ? v73 : t293;
   At<f32>((void*)m178, 0x4) = t295;
   if (v71 != 0) {
    At<u8>((void*)m178, 0x15) = 0x4;  // cold
   }
   m234 = t295;
  }
  m267 = a10;
  m266 = a11;
  m257 = m234;
  goto tail17;
 }
 tail14:;
 {
  At<f32>((void*)m178, 0x4) = m248;
  m267 = m255;
  m266 = m254;
  m257 = m248;
 }
 tail17:;
 f32 v79 = At<f32>((void*)m267, 0x0);
 f32 v80 = At<f32>((void*)m178, 0x1C);
 f32 t307 = v79 - v80;
 f32 v81 = At<f32>((void*)m266, 0x0);
 u32 v82 = (u32)At<u8>((void*)m178, 0x15);
 f32 t308 = (t307 >= 0.0f) ? v79 : v80;
 f32 t309 = t308 - v81;
 f32 t310 = (t309 >= 0.0f) ? v81 : t308;
 f32 v83 = At<f32>((void*)m178, 0x28);
 At<f32>((void*)m178, 0x1C) = t310;
 f32 t311 = (v83 >= 0.0f) ? v83 : 0.0f;
 u32 m406;
 [[gnu::nodebug]] f32 m465;
 u64 m472;
 [[gnu::nodebug]] f32 m393;
 u64 m400;
 if (v82 == 0x1u) {
  f32 v84 = At<f32>((void*)m178, 0x18);  // cold
  f32 t312 = v84 + f0;  // cold
  At<f32>((void*)m178, 0x18) = t312;  // cold
  [[gnu::nodebug]] f32 m284;  // cold
  u64 m291;  // cold
  if (t312 >= t311) {  // cold
   m406 = 0x2;  // cold
   goto tail18;  // cold
  } else {
   goto tail19;  // cold
  }
  tail19:;
  {
   f32 v85 = At<f32>((void*)m180, 0x10);  // cold
   f32 t313 = t310 - v85;  // cold
   f32 t314 = __builtin_fabsf(v83);  // cold
   f32 v86 = G_71013BEEAC;  // cold
   [[gnu::nodebug]] f32 m269;  // cold
   if (t314 < v86) {  // cold
    m269 = 1.0f;  // cold
   } else {
    f32 v87 = At<f32>((void*)m178, 0x18);  // cold
    f32 t315 = v87 / v83;  // cold
    f32 t316 = 0.0f - t315;  // cold
    f32 t317 = (t316 >= 0.0f) ? 0.0f : t315;  // cold
    f32 t318 = t317 + -1.0f;  // cold
    f32 t319 = (t318 >= 0.0f) ? 1.0f : t317;  // cold
    m269 = t319;  // cold
   }
   f32 v88 = At<f32>((void*)m178, 0x24);  // cold
   f32 t320 = t313 - v88;  // cold
   [[gnu::nodebug]] f32 t321 = __builtin_elementwise_fma(t320, m269, v88);  // cold
   At<f32>((void*)m178, 0x4) = t321;  // cold
   [[gnu::nodebug]] f32 m272;  // cold
   u64 m279;  // cold
   if (t232 == 0) {  // cold
    [[gnu::nodebug]] f32 t322 = f0 * -45.0f;  // cold
    f32 r7 = Fn_exp2f(t322);  // cold
    u64 xj7_0 = JUNK_X(0);  // cold
    f32 t323 = r7 + -1.0f;  // cold
    f32 t324 = 1.0f - r7;  // cold
    f32 t325 = (t323 >= 0.0f) ? 0.0f : t324;  // cold
    f32 v89 = At<f32>((void*)m178, 0x4);  // cold
    f32 v90 = At<f32>((void*)m178, 0x8);  // cold
    f32 t326 = v89 - v90;  // cold
    [[gnu::nodebug]] f32 t327 = t325 * t326;  // cold
    f32 t328 = v90 + t327;  // cold
    m272 = t328;  // cold
    m279 = xj7_0;  // cold
   } else {
    m272 = t321;  // cold
    m279 = r6;  // cold
   }
   m284 = m272;  // cold
   m291 = m279;  // cold
  }
  m393 = m284;  // cold
  m400 = m291;  // cold
 } else {
  [[gnu::nodebug]] f32 m381;
  u64 m388;
  if (!(v82 == 0x3u)) {
   goto tail21;
  }
  {
   f32 v91 = At<f32>((void*)m178, 0x18);
   f32 t329 = v91 + f0;
   At<f32>((void*)m178, 0x18) = t329;
   [[gnu::nodebug]] f32 m311;
   u64 m318;
   if (t329 >= t311) {
    m406 = 0x0;
    goto tail18;
   } else {
    goto tail22;
   }
   tail22:;
   {
    f32 v92 = At<f32>((void*)m180, 0x10);
    f32 v93 = At<f32>((void*)m178, 0x20);
    f32 t330 = v93 - v92;
    f32 t331 = __builtin_fabsf(v83);
    f32 v94 = G_71013BEEAC;
    [[gnu::nodebug]] f32 m296;
    if (t331 < v94) {
     m296 = 1.0f;
    } else {
     f32 v95 = At<f32>((void*)m178, 0x18);
     f32 t332 = v95 / v83;
     f32 t333 = 0.0f - t332;
     f32 t334 = (t333 >= 0.0f) ? 0.0f : t332;
     f32 t335 = t334 + -1.0f;
     f32 t336 = (t335 >= 0.0f) ? 1.0f : t334;
     m296 = t336;
    }
    f32 v96 = At<f32>((void*)m178, 0x24);
    f32 t337 = t330 - v96;
    [[gnu::nodebug]] f32 t338 = __builtin_elementwise_fma(t337, m296, v96);
    At<f32>((void*)m178, 0x4) = t338;
    [[gnu::nodebug]] f32 m299;
    u64 m306;
    if (t232 == 0) {
     [[gnu::nodebug]] f32 t339 = f0 * -45.0f;
     f32 r8 = Fn_exp2f(t339);
     u64 xj8_0 = JUNK_X(0);
     f32 t340 = r8 + -1.0f;
     f32 t341 = 1.0f - r8;
     f32 t342 = (t340 >= 0.0f) ? 0.0f : t341;
     f32 v97 = At<f32>((void*)m178, 0x4);
     f32 v98 = At<f32>((void*)m178, 0x8);
     f32 t343 = v97 - v98;
     [[gnu::nodebug]] f32 t344 = t342 * t343;
     f32 t345 = v98 + t344;
     m299 = t345;
     m306 = xj8_0;
    } else {
     m299 = t338;
     m306 = r6;
    }
    m311 = m299;
    m318 = m306;
   }
   m381 = m311;
   m388 = m318;
   goto tail24;
  }
  tail21:;
  {
   [[gnu::nodebug]] f32 m352;
   [[gnu::nodebug]] f32 m369;
   u64 m376;
   if (v82 == 0x2u) {
    f32 v99 = At<f32>((void*)m180, 0x10);  // cold
    f32 t346 = t310 - v99;  // cold
    m352 = t346;  // cold
    goto tail25;  // cold
   }
   {
    [[gnu::nodebug]] f32 m336;
    [[gnu::nodebug]] f32 m335;
    [[gnu::nodebug]] f32 m340;
    u64 m347;
    if (v82 == 0x3u) {
     f32 v100 = At<f32>((void*)m180, 0x10);  // cold
     f32 v101 = At<f32>((void*)m178, 0x20);  // cold
     m336 = v101;  // cold
     m335 = v100;  // cold
     goto tail26;  // cold
    }
    {
     [[gnu::nodebug]] f32 m323;
     u64 m330;
     if (v82 == 0x1u) {
      f32 v102 = At<f32>((void*)m180, 0x10);  // cold
      m336 = t310;  // cold
      m335 = v102;  // cold
      goto tail26;  // cold
     }
     {
      if (!(t232 != 0)) {
       goto tail27;
      }
      m323 = m257;
      m330 = r6;
      goto tail28;
     }
     tail27:;
     {
      [[gnu::nodebug]] f32 t347 = f0 * -45.0f;
      f32 r9 = Fn_exp2f(t347);
      u64 xj9_0 = JUNK_X(0);
      f32 t348 = r9 + -1.0f;
      f32 t349 = 1.0f - r9;
      f32 t350 = (t348 >= 0.0f) ? 0.0f : t349;
      f32 v103 = At<f32>((void*)m178, 0x4);
      f32 v104 = At<f32>((void*)m178, 0x8);
      f32 t351 = v103 - v104;
      [[gnu::nodebug]] f32 t352 = t350 * t351;
      f32 t353 = v104 + t352;
      m323 = t353;
      m330 = xj9_0;
     }
     tail28:;
     m340 = m323;
     m347 = m330;
     goto tail29;
    }
    tail26:;
    {
     f32 t354 = m336 - m335;
     f32 t355 = __builtin_fabsf(v83);
     f32 v105 = G_71013BEEAC;
     [[gnu::nodebug]] f32 m337;
     if (t355 < v105) {
      m337 = 1.0f;
     } else {
      f32 v106 = At<f32>((void*)m178, 0x18);
      f32 t356 = v106 / v83;
      f32 t357 = 0.0f - t356;
      f32 t358 = (t357 >= 0.0f) ? 0.0f : t356;
      f32 t359 = t358 + -1.0f;
      f32 t360 = (t359 >= 0.0f) ? 1.0f : t358;
      m337 = t360;
     }
     f32 v107 = At<f32>((void*)m178, 0x24);
     f32 t361 = t354 - v107;
     [[gnu::nodebug]] f32 t362 = __builtin_elementwise_fma(t361, m337, v107);
     m352 = t362;
     goto tail25;
    }
    tail29:;
    m369 = m340;
    m376 = m347;
    goto tail30;
   }
   tail25:;
   {
    At<f32>((void*)m178, 0x4) = m352;
    [[gnu::nodebug]] f32 m357;
    u64 m364;
    if (t232 == 0) {
     [[gnu::nodebug]] f32 t363 = f0 * -45.0f;
     f32 r10 = Fn_exp2f(t363);
     u64 xj10_0 = JUNK_X(0);
     f32 t364 = r10 + -1.0f;
     f32 t365 = 1.0f - r10;
     f32 t366 = (t364 >= 0.0f) ? 0.0f : t365;
     f32 v108 = At<f32>((void*)m178, 0x4);
     f32 v109 = At<f32>((void*)m178, 0x8);
     f32 t367 = v108 - v109;
     [[gnu::nodebug]] f32 t368 = t366 * t367;
     f32 t369 = v109 + t368;
     m357 = t369;
     m364 = xj10_0;
    } else {
     m357 = m352;
     m364 = r6;
    }
    m369 = m357;
    m376 = m364;
   }
   tail30:;
   m381 = m369;
   m388 = m376;
  }
  tail24:;
  m393 = m381;
  m400 = m388;
 }
 m465 = m393;
 m472 = m400;
 goto tail31;
 tail18:;
 {
  At<u8>((void*)m178, 0x15) = (u8)m406;
  [[gnu::nodebug]] f32 m436;
  [[gnu::nodebug]] f32 m453;
  u64 m460;
  if (m406 == 0x2u) {
   f32 v110 = At<f32>((void*)m180, 0x10);  // cold
   f32 t370 = t310 - v110;  // cold
   m436 = t370;  // cold
   goto tail32;  // cold
  }
  {
   [[gnu::nodebug]] f32 m420;
   [[gnu::nodebug]] f32 m419;
   [[gnu::nodebug]] f32 m424;
   u64 m431;
   if (m406 == 0x3u) {
    f32 v111 = At<f32>((void*)m180, 0x10);  // cold
    f32 v112 = At<f32>((void*)m178, 0x20);  // cold
    m420 = v112;  // cold
    m419 = v111;  // cold
    goto tail33;  // cold
   }
   {
    [[gnu::nodebug]] f32 m407;
    u64 m414;
    if (m406 == 0x1u) {
     f32 v113 = At<f32>((void*)m180, 0x10);  // cold
     m420 = t310;  // cold
     m419 = v113;  // cold
     goto tail33;  // cold
    }
    {
     if (!(t232 != 0)) {
      goto tail34;
     }
     m407 = m257;
     m414 = r6;
     goto tail35;
    }
    tail34:;
    {
     [[gnu::nodebug]] f32 t371 = f0 * -45.0f;
     f32 r11 = Fn_exp2f(t371);
     u64 xj11_0 = JUNK_X(0);
     f32 t372 = r11 + -1.0f;
     f32 t373 = 1.0f - r11;
     f32 t374 = (t372 >= 0.0f) ? 0.0f : t373;
     f32 v114 = At<f32>((void*)m178, 0x4);
     f32 v115 = At<f32>((void*)m178, 0x8);
     f32 t375 = v114 - v115;
     [[gnu::nodebug]] f32 t376 = t374 * t375;
     f32 t377 = v115 + t376;
     m407 = t377;
     m414 = xj11_0;
    }
    tail35:;
    m424 = m407;
    m431 = m414;
    goto tail36;
   }
   tail33:;
   {
    f32 t378 = m420 - m419;
    f32 t379 = __builtin_fabsf(v83);
    f32 v116 = G_71013BEEAC;
    [[gnu::nodebug]] f32 m421;
    if (t379 < v116) {
     m421 = 1.0f;
    } else {
     f32 v117 = At<f32>((void*)m178, 0x18);
     f32 t380 = v117 / v83;
     f32 t381 = 0.0f - t380;
     f32 t382 = (t381 >= 0.0f) ? 0.0f : t380;
     f32 t383 = t382 + -1.0f;
     f32 t384 = (t383 >= 0.0f) ? 1.0f : t382;
     m421 = t384;
    }
    f32 v118 = At<f32>((void*)m178, 0x24);
    f32 t385 = t378 - v118;
    [[gnu::nodebug]] f32 t386 = __builtin_elementwise_fma(t385, m421, v118);
    m436 = t386;
    goto tail32;
   }
   tail36:;
   m453 = m424;
   m460 = m431;
   goto tail37;
  }
  tail32:;
  {
   At<f32>((void*)m178, 0x4) = m436;
   [[gnu::nodebug]] f32 m441;
   u64 m448;
   if (t232 == 0) {
    [[gnu::nodebug]] f32 t387 = f0 * -45.0f;
    f32 r12 = Fn_exp2f(t387);
    u64 xj12_0 = JUNK_X(0);
    f32 t388 = r12 + -1.0f;
    f32 t389 = 1.0f - r12;
    f32 t390 = (t388 >= 0.0f) ? 0.0f : t389;
    f32 v119 = At<f32>((void*)m178, 0x4);
    f32 v120 = At<f32>((void*)m178, 0x8);
    f32 t391 = v119 - v120;
    [[gnu::nodebug]] f32 t392 = t390 * t391;
    f32 t393 = v120 + t392;
    m441 = t393;
    m448 = xj12_0;
   } else {
    m441 = m436;
    m448 = r6;
   }
   m453 = m441;
   m460 = m448;
  }
  tail37:;
  m465 = m453;
  m472 = m460;
 }
 tail31:;
 At<f32>((void*)m178, 0x8) = m465;
 return m472;
}
