// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE190[] __asm__("g_71013BE190") __attribute__((aligned(8)));
extern u8 G_71013BE200[] __asm__("g_71013BE200") __attribute__((aligned(8)));
extern u8 G_71013BE280[] __asm__("g_71013BE280") __attribute__((aligned(8)));
extern u8 G_71013BE320[] __asm__("g_71013BE320") __attribute__((aligned(8)));
extern u8 G_71013BE350[] __asm__("g_71013BE350") __attribute__((aligned(8)));
extern u8 G_71013BE4CC[] __asm__("g_71013BE4CC") __attribute__((aligned(4)));
extern u8 G_71013BE690[] __asm__("g_71013BE690") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB7C[] __asm__("g_71013BEB7C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100122EA0(u64, u64, void*, u64, u64, void*) __asm__("Fn_7100122EA0");
Floats4f Fn_710017316C(u64, f32, f32, f32, f32, f32) __asm__("Fn_710017316C");
u64 Fn_71004AF900(u64, void*, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_71004AF900");
void Fn_71004AFE90(void*, u64, void*, void*, u64, u64, f32, f32, f32, f32, f32) __asm__("Fn_71004AFE90");

struct Obj4AE52C {
 u8 mPad0[0x28];
 u64 mUnk28;  // 0x28
};

u32 Fn_71004AE52C(Obj4AE52C* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, f32 f0, f32 f1) __asm__("Fn_71004AE52C");

// 0x71004AE52C
u32 Fn_71004AE52C(Obj4AE52C* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, f32 f0, f32 f1) {
 alignas(8) u8 loc8[0xA0];
 alignas(8) u8 locA8[0xD68];
 f32 v0 = At<f32>(a3, 0x0);
 f32 v1 = At<f32>(a3, 0x4);
 v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
 At<void*>(loc8, 0x8) = a3;
 f32 t1 = v0 * v0;
 f32 t2 = __builtin_elementwise_fma(v1, v1, t1);
 f32 v2 = At<f32>(a3, 0x8);
 f32 t3 = __builtin_elementwise_fma(v2, v2, t2);
 f32 m0;
 if (!(t3 > 0.0f)) {
  m0 = 0.0f;  // cold
 } else {
  f64 v3 = At<f64>(G_71013BF2E0, 0);
  v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t0, 0);
  v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
  v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));
  v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
  v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
  v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
  v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
  v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));
  v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
  f32 t13 = t3 * vgetq_lane_f32(t12, 0);
  m0 = t13;
 }
 f32 t14 = m0 + f1;
 f32 m133;
 void* m138;
 void* m139;
 u64 m137;
 u64 m140;
 u32 m147;
 f32 m142;
 f32 m143;
 f32 m145;
 v4f m146;
 if (!(t14 >= f0)) {
  m133 = t14;
  m138 = a2;
  m139 = self;
  m137 = (u64)(u64)a1;
  m140 = a5;
  goto tail0;
 }
 {
  At<void*>(loc8, 0x0) = a1;
  At<u64>(loc8, 0x10) = a5;
  At<void*>(locA8, 0xCD0) = (locA8 + 0x68);
  At<void*>(loc8, 0x38) = (locA8 + 0x990);
  At<void*>(loc8, 0x40) = (locA8 + 0x44);
  At<void*>(loc8, 0x20) = (locA8 + 0x9B4);
  f32 v4 = At<f32>(G_71013BEB7C, 0);
  f32 v5 = At<f32>(G_71013BE690, 0);
  f32 v6 = At<f32>(G_71013BE4CC, 0);
  u64 v7 = At<u64>(G_71013BFA88, 0);
  u32 v8 = At<u32>(G_71013BFA88, 0x8);
  At<u64>(loc8, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
  At<u64>(loc8, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
  At<void*>(loc8, 0x28) = (locA8 + 0xBF8);
  At<void*>(loc8, 0x30) = (locA8 + 0x8C);
  u32 m126;
  f32 m121;
  u64 m127;
  f32 m119;
  f32 m120;
  f32 m122;
  v4f m123;
  f32 l0 = m0;
  f32 l1 = t14;
  u64 l2 = (u64)(u64)self;
  for (;;) {
   u64 v9 = At<u64>(loc8, 0x8);
   At<u32>(loc8, 0x1C) = 0x0;
   f64 v10 = At<f64>((void*)v9, 0x0);
   u32 v11 = At<u32>((void*)v9, 0x8);
   f64 t15 = __builtin_bit_cast(f64, (u64)v11);
   v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t17 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0))), 1));
   v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t19 = vcombine_f32(vget_low_f32(vaddq_f32(t18, t16)), vdup_n_f32(0));
   v4f t20 = vcombine_f32(vpadd_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
   v4f t21 = vcombine_f32(vrsqrte_f32(vget_low_f32(t20)), vdup_n_f32(0));
   v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
   v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
   v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
   v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
   v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t25)), vdup_n_f32(0));
   v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
   v4f t28 = vmulxq_laneq_f32(t17, t27, 0);
   f32 t29 = l1 * vgetq_lane_f32(t28, 2);
   f32 t30 = l1 * vgetq_lane_f32(t28, 0);
   f32 t31 = l1 * vgetq_lane_f32(t28, 1);
   f32 t32 = t31 * 0.0f;
   f32 t33 = __builtin_elementwise_fma(t30, v4, t32);
   f32 t34 = __builtin_elementwise_fma(t30, 0.0f, t31);
   f32 t35 = __builtin_elementwise_fma(t30, v5, t32);
   f32 t36 = __builtin_elementwise_fma(t29, v5, t33);
   f32 t37 = __builtin_elementwise_fma(t29, 0.0f, t34);
   f32 t38 = __builtin_elementwise_fma(t29, v6, t33);
   v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 1);
   v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 1);
   At<u64>(loc8, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t39), 0);
   At<u64>(loc8, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(t39), 1);
   f32 t41 = __builtin_elementwise_fma(t30, v6, t32);
   f32 t42 = __builtin_elementwise_fma(t29, v4, t41);
   At<u64>(loc8, 0x78) = (u64)__builtin_bit_cast(u32, t42);
   At<u64>(loc8, 0x80) = 0x0;
   f32 t43 = __builtin_elementwise_fma(t29, v4, t35);
   u64 m104;
   v4f m103;
   f32 l3 = t37;
   f32 l4 = t43;
   v4f l5 = t40;
   u64 l6 = l2;
   u64 l7 = (u64)(u64)G_71013BF000;
   u64 l8 = 0xFFFFFFFF;
   for (;;) {
    f32 t44 = vgetq_lane_f32(l5, 1);
    u64 v12 = At<u64>(a2, 0x0);
    At<u64>(loc8, 0x58) = (u64)__builtin_bit_cast(u32, l4);
    At<u64>(loc8, 0x60) = 0x0;
    At<u64>(loc8, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(l5), 0);
    At<u64>(loc8, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(l5), 1);
    f32 v13 = At<f32>(a2, 0x8);
    f32 v14 = At<f32>(a2, 0x0);
    f32 v15 = At<f32>(a2, 0x4);
    f32 t45 = vgetq_lane_f32(l5, 0) + v14;
    At<u64>(locA8, 0xC88) = v12;
    u32 v16 = At<u32>(a2, 0x8);
    f32 t46 = l4 + v13;
    f32 t47 = t44 + v15;
    f32 v17 = At<f32>(locA8, 0xC88);
    f32 v18 = At<f32>(locA8, 0xC8C);
    At<u32>(locA8, 0xC90) = v16;
    f32 t48 = t45 - v17;
    At<f32>(locA8, 0xC94) = t45;
    At<f32>(locA8, 0xC98) = t47;
    f32 t49 = t47 - v18;
    f32 v19 = At<f32>(locA8, 0xC90);
    u32 t50 = __builtin_bit_cast(u32, t48);
    f32 t51 = t46 - v19;
    At<f32>(locA8, 0xC9C) = t46;
    At<f32>(locA8, 0xCA0) = t48;
    At<f32>(locA8, 0xCA4) = t49;
    At<f32>(locA8, 0xCA8) = t51;
    f32 m9;
    v4f m11;
    f32 m10;
    f32 m12;
    if ((u32)(0x7F800000u & (u32)~t50) == 0) {
     goto tail1;
    }
    {
     u32 t52 = __builtin_bit_cast(u32, t49);
     u32 t53 = (u32)(0x7F800000u & ~ t52);
     u32 t54 = __builtin_bit_cast(u32, t51);
     u32 t55 = (u32)(t54 & 0x7F800000u);
     if ((t53 != 0x0u) ? t55 == 0x7F800000u : 1) {
      goto tail1;
     }
     f32 t56 = t49 * t49;
     f32 t57 = __builtin_elementwise_fma(t48, t48, t56);
     f32 v20 = At<f32>(G_71013BE960, 0);
     f32 t58 = __builtin_elementwise_fma(t51, t51, t57);
     f32 m4;
     v4f m6;
     f32 m5;
     f32 m7;
     if (!(t58 >= v20)) {
      m4 = t49;
      m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m5 = 0.0f;
      m7 = 0.0f;
     } else {
      f64 v21 = At<f64>(locA8, 0xCA0);
      v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      f64 t60 = __builtin_bit_cast(f64, (u64)t54);
      f32 t61 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)), 1);
      v4f t62 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t60, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0))), 1));
      v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t60, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t60, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t64 = vcombine_f32(vget_low_f32(vaddq_f32(t63, t59)), vdup_n_f32(0));
      v4f t65 = vcombine_f32(vpadd_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
      v4f t66 = vcombine_f32(vrsqrte_f32(vget_low_f32(t65)), vdup_n_f32(0));
      v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
      v4f t68 = vcombine_f32(vrsqrts_f32(vget_low_f32(t65), vget_low_f32(t67)), vdup_n_f32(0));
      v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
      v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
      v4f t71 = vcombine_f32(vrsqrts_f32(vget_low_f32(t65), vget_low_f32(t70)), vdup_n_f32(0));
      v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
      v4f t73 = vmulxq_laneq_f32(t62, t72, 0);
      f32 t74 = vgetq_lane_f32(t73, 2);
      f32 t75 = vgetq_lane_f32(t73, 1);
      m4 = t61;
      m6 = t73;
      m5 = t75;
      m7 = t74;
     }
     m9 = m4;
     m11 = m6;
     m10 = m5;
     m12 = m7;
     goto tail2;
    }
    tail1:;
    {
     m9 = t49;
     m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m10 = 0.0f;
     m12 = 0.0f;
    }
    tail2:;
    f32 t76 = t48 * t48;
    f32 t77 = __builtin_elementwise_fma(m9, m9, t76);
    At<f32>(locA8, 0xCAC) = vgetq_lane_f32(m11, 0);
    At<f32>(locA8, 0xCB0) = m10;
    At<f32>(locA8, 0xCB4) = m12;
    f32 t78 = __builtin_elementwise_fma(t51, t51, t77);
    f32 m14;
    if (!(t78 > 0.0f)) {
     m14 = 0.0f;
    } else {
     u64 v22 = At<u64>(loc8, 0x48);
     u64 v23 = At<u64>(loc8, 0x50);
     f64 v24 = At<f64>((void*)l7, 0x2E0);
     v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0);
     v4f t80 = vcombine_f32(vget_low_f32(vmaxq_f32(t79, vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t81 = vcombine_f32(vrsqrte_f32(vget_low_f32(t80)), vdup_n_f32(0));
     v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t81)), vdup_n_f32(0));
     v4f t83 = vcombine_f32(vrsqrts_f32(vget_low_f32(t80), vget_low_f32(t82)), vdup_n_f32(0));
     v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t83)), vdup_n_f32(0));
     v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
     v4f t86 = vcombine_f32(vrsqrts_f32(vget_low_f32(t80), vget_low_f32(t85)), vdup_n_f32(0));
     v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
     f32 t88 = t78 * vgetq_lane_f32(t87, 0);
     m14 = t88;
    }
    u64 v25 = At<u64>(a1, 0x6F02B8);
    u32 v26 = At<u32>(G_71013CB294, 0);
    At<f32>(locA8, 0xCB8) = m14;
    At<u64>(locA8, 0xC80) = 0x0;
    At<u64>(locA8, 0xC68) = v7;
    At<u32>(locA8, 0xC70) = v8;
    At<u32>(locA8, 0xC74) = v26;
    At<u32>(locA8, 0xC78) = v26;
    At<u32>(locA8, 0xC7C) = v26;
    At<u64>(locA8, 0xC58) = 0xFFFFFFFF00000000;
    At<u64>(locA8, 0xC60) = 0xFFFFFFFF;
    u64 m21;
    if (v25 == 0) {
     u64 v27 = At<u64>(loc8, 0x0);
     Fn_710017316C(v27, m14, t78, 0.0f, 0.0f, 0.0f);
     u64 v28 = At<u64>(a1, 0x6F02B8);
     m21 = v28;
    } else {
     m21 = v25;
    }
    u64 v29 = self->mUnk28;
    u64 r1 = Fn_7100122EA0(m21, a4, (locA8 + 0xC88), v29, 0x1, (locA8 + 0xC58));
    u32 m57;
    u32 m70;
    u32 m83;
    u32 m96;
    v4f m53;
    v4f m66;
    v4f m79;
    v4f m92;
    v4f m97;
    v4f m54;
    v4f m67;
    v4f m80;
    v4f m93;
    v4f m98;
    u64 m55;
    u64 m68;
    u64 m81;
    u64 m94;
    u64 m99;
    u64 m101;
    if ((u32)r1 == 0) {
     f32 v30 = At<f32>(locA8, 0xCAC);
     At<u64>(locA8, 0xC34) = 0xFFFFFFFFFFFFFFFF;
     At<void*>(locA8, 0xC18) = G_710179FBD0;
     At<u64>(locA8, 0xC20) = 0xFFFFFFFFFFFFFFFF;
     u32 v31 = At<u32>(G_71013CB294, 0);
     f32 v32 = At<f32>(locA8, 0xC94);
     f32 v33 = At<f32>(locA8, 0xC98);
     f32 v34 = At<f32>(locA8, 0xC9C);
     u64 v35 = At<u64>(a1, 0x6F02B8);
     At<u32>(locA8, 0xC4C) = 0x0;
     f32 t89 = v30 * f1;
     At<u8>(locA8, 0xC50) = 0x0;
     At<u32>(locA8, 0x38) = 0x0;
     At<u8>(locA8, 0x3C) = 0x0;
     f32 t90 = v32 - t89;
     At<u32>(locA8, 0xC28) = v31;
     At<u32>(locA8, 0xC2C) = v31;
     At<u32>(locA8, 0xC30) = v31;
     u64 v36 = At<u64>(locA8, 0xCD0);
     At<u32>(locA8, 0x40) = 0x0;
     f32 v37 = At<f32>(locA8, 0xCB0);
     f32 v38 = At<f32>(locA8, 0xCB4);
     At<u32>(locA8, 0x80) = 0x0;
     f32 t91 = v37 * f1;
     At<u64>((void*)v36, 0x0) = 0x0;
     At<u64>((void*)v36, 0x8) = 0x0;
     u64 v39 = At<u64>(loc8, 0x40);
     At<u64>(locA8, 0x78) = v39;
     u64 v40 = At<u64>(loc8, 0x38);
     At<u8>(locA8, 0x84) = 0x0;
     At<u32>(locA8, 0x88) = 0x0;
     f32 t92 = v33 - t91;
     At<u64>((void*)v40, 0x0) = 0x0;
     At<u64>((void*)v40, 0x8) = 0x0;
     u64 v41 = At<u64>(loc8, 0x30);
     f32 t93 = v38 * f1;
     At<u32>(locA8, 0x9A8) = 0x0;
     At<u8>(locA8, 0x9AC) = 0x0;
     At<u32>(locA8, 0x9B0) = 0x0;
     f32 t94 = v34 - t93;
     At<u64>(locA8, 0x9A0) = v41;
     u64 v42 = At<u64>(loc8, 0x28);
     At<f32>(locA8, 0xC3C) = t90;
     At<f32>(locA8, 0xC40) = t92;
     At<f32>(locA8, 0xC44) = t94;
     At<f32>(locA8, 0xC48) = f1;
     At<u64>((void*)v42, 0x0) = 0x0;
     At<u64>((void*)v42, 0x8) = 0x0;
     u64 v43 = At<u64>(loc8, 0x20);
     At<u64>(locA8, 0xC08) = v43;
     At<u32>(locA8, 0xC10) = 0xFFFFFFFF;
     u64 m26;
     f32 m22;
     f32 m23;
     f32 m24;
     f32 m25;
     if (v35 == 0) {
      u64 v44 = At<u64>(loc8, 0x0);
      Floats4f r2 = Fn_710017316C(v44, t90, t92, t94, v34, v38);
      u64 v45 = At<u64>(a1, 0x6F02B8);
      m26 = v45;
      m22 = r2.f0;
      m23 = r2.f1;
      m24 = r2.f2;
      m25 = r2.f3;
     } else {
      m26 = v35;
      m22 = t90;
      m23 = t92;
      m24 = t94;
      m25 = v34;
     }
     u64 v46 = self->mUnk28;
     u64 r3 = Fn_71004AF900(m26, (locA8 + 0xC18), G_71013C0168, a4, v46, m22, m23, m24, m25);
     u64 v47 = At<u64>(loc8, 0x58);
     u64 v48 = At<u64>(loc8, 0x60);
     u64 v49 = At<u64>(loc8, 0x68);
     u64 v50 = At<u64>(loc8, 0x70);
     if (!((((u32)r3 >> 0) & 1) != 0)) {
      u64 v51 = At<u64>(loc8, 0x10);
      At<u32>(loc8, 0x1C) = 0x1;
      At<u64>((void*)v51, 0x0) = v49;
      At<u32>((void*)v51, 0x8) = (u32)v47;
     }
     m57 = (u32)r3;
     m53 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50)));
     m54 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48)));
     m55 = r3;
     goto tail3;
    } else {
     u64 v52 = At<u64>(loc8, 0x88);
     u64 v53 = At<u64>(loc8, 0x90);
     f32 v54 = At<f32>(a2, 0x0);
     f32 v55 = At<f32>(a2, 0x4);
     u64 v56 = At<u64>(a2, 0x0);
     At<u64>(locA8, 0x0) = v56;
     f32 v57 = At<f32>(a2, 0x8);
     u32 v58 = At<u32>(a2, 0x8);
     At<u32>(locA8, 0x8) = v58;
     f32 t95 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 1);
     f32 t96 = __builtin_bit_cast(f32, (u32)v52) + v54;
     u64 v59 = At<u64>(loc8, 0x78);
     u64 v60 = At<u64>(loc8, 0x80);
     f32 t97 = __builtin_bit_cast(f32, (u32)v59) + v57;
     f32 t98 = t95 + v55;
     f32 v61 = At<f32>(locA8, 0x0);
     f32 v62 = At<f32>(locA8, 0x4);
     f32 t99 = t96 - v61;
     At<f32>(locA8, 0xC) = t96;
     At<f32>(locA8, 0x10) = t98;
     f32 t100 = t98 - v62;
     f32 v63 = At<f32>(locA8, 0x8);
     u32 t101 = __builtin_bit_cast(u32, t99);
     f32 t102 = t97 - v63;
     At<f32>(locA8, 0x14) = t97;
     At<f32>(locA8, 0x18) = t99;
     At<f32>(locA8, 0x1C) = t100;
     At<f32>(locA8, 0x20) = t102;
     f32 m33;
     v4f m35;
     f32 m34;
     f32 m36;
     if ((u32)(0x7F800000u & (u32)~t101) == 0) {
      goto tail8;
     }
     {
      u32 t103 = __builtin_bit_cast(u32, t100);
      if ((u32)(0x7F800000u & (u32)~t103) == 0) {
       goto tail8;
      }
      u32 t104 = __builtin_bit_cast(u32, t102);
      u32 t105 = (u32)(t104 & 0x7F800000u);
      if (t105 == 0x7F800000u) {
       goto tail8;
      }
      f32 t106 = t100 * t100;
      f32 t107 = __builtin_elementwise_fma(t99, t99, t106);
      f32 v64 = At<f32>(G_71013BE960, 0);
      f32 t108 = __builtin_elementwise_fma(t102, t102, t107);
      f32 m28;
      v4f m30;
      f32 m29;
      f32 m31;
      if (!(t108 >= v64)) {
       m28 = t100;
       m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m29 = 0.0f;
       m31 = 0.0f;
      } else {
       f64 v65 = At<f64>(locA8, 0x18);
       v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v65, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v65, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       f64 t110 = __builtin_bit_cast(f64, (u64)t104);
       f32 t111 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v65, vdupq_n_f64(0), 0)), 1);
       v4f t112 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t110, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v65, vdupq_n_f64(0), 0))), 1));
       v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t110, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t110, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t114 = vcombine_f32(vget_low_f32(vaddq_f32(t113, t109)), vdup_n_f32(0));
       v4f t115 = vcombine_f32(vpadd_f32(vget_low_f32(t114), vget_low_f32(t114)), vdup_n_f32(0));
       v4f t116 = vcombine_f32(vrsqrte_f32(vget_low_f32(t115)), vdup_n_f32(0));
       v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t116)), vdup_n_f32(0));
       v4f t118 = vcombine_f32(vrsqrts_f32(vget_low_f32(t115), vget_low_f32(t117)), vdup_n_f32(0));
       v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t118)), vdup_n_f32(0));
       v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t119)), vdup_n_f32(0));
       v4f t121 = vcombine_f32(vrsqrts_f32(vget_low_f32(t115), vget_low_f32(t120)), vdup_n_f32(0));
       v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t121)), vdup_n_f32(0));
       v4f t123 = vmulxq_laneq_f32(t112, t122, 0);
       f32 t124 = vgetq_lane_f32(t123, 2);
       f32 t125 = vgetq_lane_f32(t123, 1);
       m28 = t111;
       m30 = t123;
       m29 = t125;
       m31 = t124;
      }
      m33 = m28;
      m35 = m30;
      m34 = m29;
      m36 = m31;
      goto tail10;
     }
     tail8:;
     {
      m33 = t100;
      m35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m34 = 0.0f;
      m36 = 0.0f;
     }
     tail10:;
     f32 t126 = t99 * t99;
     f32 t127 = __builtin_elementwise_fma(m33, m33, t126);
     At<f32>(locA8, 0x24) = vgetq_lane_f32(m35, 0);
     At<f32>(locA8, 0x28) = m34;
     At<f32>(locA8, 0x2C) = m36;
     f32 t128 = __builtin_elementwise_fma(t102, t102, t127);
     f32 m38;
     if (!(t128 > 0.0f)) {
      m38 = 0.0f;
     } else {
      u64 v66 = At<u64>(loc8, 0x48);
      u64 v67 = At<u64>(loc8, 0x50);
      f64 v68 = At<f64>((void*)l7, 0x2E0);
      v4f t129 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t128, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), 0);
      v4f t130 = vcombine_f32(vget_low_f32(vmaxq_f32(t129, vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t131 = vcombine_f32(vrsqrte_f32(vget_low_f32(t130)), vdup_n_f32(0));
      v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t131)), vdup_n_f32(0));
      v4f t133 = vcombine_f32(vrsqrts_f32(vget_low_f32(t130), vget_low_f32(t132)), vdup_n_f32(0));
      v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t133)), vdup_n_f32(0));
      v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t134)), vdup_n_f32(0));
      v4f t136 = vcombine_f32(vrsqrts_f32(vget_low_f32(t130), vget_low_f32(t135)), vdup_n_f32(0));
      v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t136)), vdup_n_f32(0));
      f32 t138 = t128 * vgetq_lane_f32(t137, 0);
      m38 = t138;
     }
     u64 v69 = At<u64>(a1, 0x6F02B8);
     u32 v70 = At<u32>(G_71013CB294, 0);
     At<f32>(locA8, 0x30) = m38;
     At<u64>(locA8, 0xC58) = 0xFFFFFFFF00000000;
     At<u64>(locA8, 0xC60) = 0xFFFFFFFF;
     At<u64>(locA8, 0xC68) = v7;
     At<u32>(locA8, 0xC70) = v8;
     At<u64>(locA8, 0xC80) = 0x0;
     At<u32>(locA8, 0xC74) = v70;
     At<u32>(locA8, 0xC78) = v70;
     At<u32>(locA8, 0xC7C) = v70;
     u64 m45;
     if (v69 == 0) {
      u64 v71 = At<u64>(loc8, 0x0);
      Fn_710017316C(v71, m38, t128, 0.0f, 0.0f, 0.0f);
      u64 v72 = At<u64>(a1, 0x6F02B8);
      m45 = v72;
     } else {
      m45 = v69;
     }
     u64 v73 = self->mUnk28;
     u64 r5 = Fn_7100122EA0(m45, a4, (locA8 + 0x0), v73, 0x1, (locA8 + 0xC58));
     if ((u32)r5 == 0) {
      f32 v74 = At<f32>(locA8, 0x24);
      At<u64>(locA8, 0xC34) = 0xFFFFFFFFFFFFFFFF;
      At<void*>(locA8, 0xC18) = G_710179FBD0;
      At<u64>(locA8, 0xC20) = 0xFFFFFFFFFFFFFFFF;
      u32 v75 = At<u32>(G_71013CB294, 0);
      f32 v76 = At<f32>(locA8, 0xC);
      f32 v77 = At<f32>(locA8, 0x10);
      f32 v78 = At<f32>(locA8, 0x14);
      u64 v79 = At<u64>(a1, 0x6F02B8);
      At<u32>(locA8, 0xC4C) = 0x0;
      f32 t139 = v74 * f1;
      At<u8>(locA8, 0xC50) = 0x0;
      At<u32>(locA8, 0x38) = 0x0;
      At<u8>(locA8, 0x3C) = 0x0;
      f32 t140 = v76 - t139;
      At<u32>(locA8, 0xC28) = v75;
      At<u32>(locA8, 0xC2C) = v75;
      At<u32>(locA8, 0xC30) = v75;
      u64 v80 = At<u64>(locA8, 0xCD0);
      At<u32>(locA8, 0x40) = 0x0;
      f32 v81 = At<f32>(locA8, 0x28);
      f32 v82 = At<f32>(locA8, 0x2C);
      At<u32>(locA8, 0x80) = 0x0;
      f32 t141 = v81 * f1;
      At<u64>((void*)v80, 0x0) = 0x0;
      At<u64>((void*)v80, 0x8) = 0x0;
      u64 v83 = At<u64>(loc8, 0x40);
      At<u64>(locA8, 0x78) = v83;
      u64 v84 = At<u64>(loc8, 0x38);
      At<u8>(locA8, 0x84) = 0x0;
      At<u32>(locA8, 0x88) = 0x0;
      f32 t142 = v77 - t141;
      At<u64>((void*)v84, 0x0) = 0x0;
      At<u64>((void*)v84, 0x8) = 0x0;
      u64 v85 = At<u64>(loc8, 0x30);
      f32 t143 = v82 * f1;
      At<u32>(locA8, 0x9A8) = 0x0;
      At<u8>(locA8, 0x9AC) = 0x0;
      At<u32>(locA8, 0x9B0) = 0x0;
      f32 t144 = v78 - t143;
      At<u64>(locA8, 0x9A0) = v85;
      u64 v86 = At<u64>(loc8, 0x28);
      At<f32>(locA8, 0xC3C) = t140;
      At<f32>(locA8, 0xC40) = t142;
      At<f32>(locA8, 0xC44) = t144;
      At<f32>(locA8, 0xC48) = f1;
      At<u64>((void*)v86, 0x0) = 0x0;
      At<u64>((void*)v86, 0x8) = 0x0;
      u64 v87 = At<u64>(loc8, 0x20);
      At<u64>(locA8, 0xC08) = v87;
      At<u32>(locA8, 0xC10) = 0xFFFFFFFF;
      u64 m51;
      f32 m47;
      f32 m48;
      f32 m49;
      f32 m50;
      if (v79 == 0) {
       u64 v88 = At<u64>(loc8, 0x0);
       Floats4f r6 = Fn_710017316C(v88, t140, t142, t144, v78, v82);
       u64 v89 = At<u64>(a1, 0x6F02B8);
       m51 = v89;
       m47 = r6.f0;
       m48 = r6.f1;
       m49 = r6.f2;
       m50 = r6.f3;
      } else {
       m51 = v79;
       m47 = t140;
       m48 = t142;
       m49 = t144;
       m50 = v78;
      }
      u64 v90 = self->mUnk28;
      u64 r7 = Fn_71004AF900(m51, (locA8 + 0xC18), G_71013C0168, a4, v90, m47, m48, m49, m50);
      if (!((((u32)r7 >> 0) & 1) != 0)) {
       u64 v91 = At<u64>(loc8, 0x88);
       u64 v92 = At<u64>(loc8, 0x90);
       At<u32>(loc8, 0x1C) = 0x1;
       u64 v93 = At<u64>(loc8, 0x10);
       At<u64>((void*)v93, 0x0) = v91;
       u64 v94 = At<u64>(loc8, 0x78);
       u64 v95 = At<u64>(loc8, 0x80);
       At<u32>((void*)v93, 0x8) = (u32)v94;
      }
      u64 v96 = At<u64>(loc8, 0x58);
      u64 v97 = At<u64>(loc8, 0x60);
      u64 v98 = At<u64>(loc8, 0x68);
      u64 v99 = At<u64>(loc8, 0x70);
      m57 = (u32)r7;
      m53 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99)));
      m54 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97)));
      m55 = r7;
      goto tail3;
     } else {
      u64 v100 = At<u64>(loc8, 0x58);
      u64 v101 = At<u64>(loc8, 0x60);
      u64 v102 = At<u64>(loc8, 0x68);
      u64 v103 = At<u64>(loc8, 0x70);
      m97 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103)));
      m98 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101)));
      m99 = r5;
      m101 = l7;
      goto tail7;
     }
    }
    tail3:;
    {
     u64 v104 = At<u64>(locA8, 0xC00);
     v4f m62;
     v4f m63;
     u64 m64;
     if (v104 != 0) {
      u64 v105 = At<u64>(G_710182C348, 0x10);
      u64 v106 = At<u64>(G_710182C348, 0);
      u64 t145 = (u64)(v104 - v106);
      u64 t146 = (u64)(t145 >> 17);
      u64 t147 = (u64)(t146 & 0x7FFFFFFFFFF8ull);
      u64 t148 = (u64)((u8*)v105) + t147;
      u64 v107 = At<u64>((void*)t148, 0x0);
      u64 v108 = At<u64>(G_710182C368, 0);
      u64 t149 = (u64)((v107 == 0x0ull) ? v108 : v107);
      v4f m58;
      v4f m59;
      u64 m60;
      if (t149 == 0) {
       m58 = m53;
       m59 = m54;
       m60 = t149;
      } else {
       u64 v109 = At<u64>((void*)t149, 0x0);
       u64 v110 = At<u64>((void*)v109, 0x30);
       u64 r8 = ((u64 (*)(u64, u64))v110)(t149, v104);
       u64 v111 = At<u64>(loc8, 0x58);
       u64 v112 = At<u64>(loc8, 0x60);
       u64 v113 = At<u64>(loc8, 0x68);
       u64 v114 = At<u64>(loc8, 0x70);
       m58 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114)));
       m59 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112)));
       m60 = r8;
      }
      m62 = m58;
      m63 = m59;
      m64 = m60;
     } else {
      m62 = m53;
      m63 = m54;
      m64 = m55;
     }
     m70 = m57;
     m66 = m62;
     m67 = m63;
     m68 = m64;
     goto tail4;
    }
    tail4:;
    {
     u64 v115 = At<u64>(locA8, 0x998);
     v4f m75;
     v4f m76;
     u64 m77;
     if (v115 != 0) {
      u64 v116 = At<u64>(G_710182C348, 0x10);
      u64 v117 = At<u64>(G_710182C348, 0);
      u64 t150 = (u64)(v115 - v117);
      u64 t151 = (u64)(t150 >> 17);
      u64 t152 = (u64)(t151 & 0x7FFFFFFFFFF8ull);
      u64 t153 = (u64)((u8*)v116) + t152;
      u64 v118 = At<u64>((void*)t153, 0x0);
      u64 v119 = At<u64>(G_710182C368, 0);
      u64 t154 = (u64)((v118 == 0x0ull) ? v119 : v118);
      v4f m71;
      v4f m72;
      u64 m73;
      if (t154 == 0) {
       m71 = m66;
       m72 = m67;
       m73 = t154;
      } else {
       u64 v120 = At<u64>((void*)t154, 0x0);
       u64 v121 = At<u64>((void*)v120, 0x30);
       u64 r9 = ((u64 (*)(u64, u64))v121)(t154, v115);
       u64 v122 = At<u64>(loc8, 0x58);
       u64 v123 = At<u64>(loc8, 0x60);
       u64 v124 = At<u64>(loc8, 0x68);
       u64 v125 = At<u64>(loc8, 0x70);
       m71 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125)));
       m72 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123)));
       m73 = r9;
      }
      m75 = m71;
      m76 = m72;
      m77 = m73;
     } else {
      m75 = m66;
      m76 = m67;
      m77 = m68;
     }
     m83 = m70;
     m79 = m75;
     m80 = m76;
     m81 = m77;
     goto tail5;
    }
    tail5:;
    {
     u64 v126 = At<u64>(locA8, 0x70);
     v4f m88;
     v4f m89;
     u64 m90;
     if (v126 != 0) {
      u64 v127 = At<u64>(G_710182C348, 0x10);
      u64 v128 = At<u64>(G_710182C348, 0);
      u64 t155 = (u64)(v126 - v128);
      u64 t156 = (u64)(t155 >> 17);
      u64 t157 = (u64)(t156 & 0x7FFFFFFFFFF8ull);
      u64 t158 = (u64)((u8*)v127) + t157;
      u64 v129 = At<u64>((void*)t158, 0x0);
      u64 v130 = At<u64>(G_710182C368, 0);
      u64 t159 = (u64)((v129 == 0x0ull) ? v130 : v129);
      v4f m84;
      v4f m85;
      u64 m86;
      if (t159 == 0) {
       m84 = m79;
       m85 = m80;
       m86 = t159;
      } else {
       u64 v131 = At<u64>((void*)t159, 0x0);
       u64 v132 = At<u64>((void*)v131, 0x30);
       u64 r10 = ((u64 (*)(u64, u64))v132)(t159, v126);
       u64 v133 = At<u64>(loc8, 0x58);
       u64 v134 = At<u64>(loc8, 0x60);
       u64 v135 = At<u64>(loc8, 0x68);
       u64 v136 = At<u64>(loc8, 0x70);
       m84 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v135), vcreate_u64(v136)));
       m85 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134)));
       m86 = r10;
      }
      m88 = m84;
      m89 = m85;
      m90 = m86;
     } else {
      m88 = m79;
      m89 = m80;
      m90 = m81;
     }
     m96 = m83;
     m92 = m88;
     m93 = m89;
     m94 = m90;
     goto tail6;
    }
    tail6:;
    {
     if (((m96 >> 0) & 1) == 0) {
      m104 = m94;
      m103 = m93;
      break;
     } else {
      m97 = m92;
      m98 = m93;
      m99 = m94;
      m101 = (u64)(u64)G_71013BF000;
      goto tail7;
     }
    }
    tail7:;
    {
     u32 t160 = (u32)((u32)l8 + 0x1u);
     u64 v137 = At<u64>(G_71013BE350, 0);
     u64 v138 = At<u64>(G_71013BE350, 0x8);
     u64 v139 = At<u64>(G_71013BE320, 0);
     u64 v140 = At<u64>(G_71013BE320, 0x8);
     v4f t161 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v137), vcreate_u64(v138))), m97, 0);
     v4f t162 = vfmaq_laneq_f32(t161, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v139), vcreate_u64(v140))), m97, 1);
     u64 v141 = At<u64>(G_71013BE190, 0);
     u64 v142 = At<u64>(G_71013BE190, 0x8);
     v4f t163 = vfmaq_laneq_f32(t162, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v141), vcreate_u64(v142))), m98, 0);
     u64 v143 = At<u64>(loc8, 0x88);
     u64 v144 = At<u64>(loc8, 0x90);
     v4f t164 = vaddq_f32(t163, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
     u64 v145 = At<u64>(G_71013BE280, 0);
     u64 v146 = At<u64>(G_71013BE280, 0x8);
     v4f t165 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v145), vcreate_u64(v146))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v143), vcreate_u64(v144))), 0);
     v4f t166 = vfmaq_laneq_f32(t165, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v139), vcreate_u64(v140))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v143), vcreate_u64(v144))), 1);
     u64 v147 = At<u64>(G_71013BE200, 0);
     u64 v148 = At<u64>(G_71013BE200, 0x8);
     u64 v149 = At<u64>(loc8, 0x78);
     u64 v150 = At<u64>(loc8, 0x80);
     f32 t167 = vgetq_lane_f32(t164, 2);
     v4f t168 = vfmaq_laneq_f32(t166, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v149), vcreate_u64(v150))), 0);
     v4f t169 = vaddq_f32(t168, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
     At<u64>(loc8, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t169), 0);
     At<u64>(loc8, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(t169), 1);
     f32 t170 = vgetq_lane_f32(t169, 2);
     At<u64>(loc8, 0x78) = (u64)__builtin_bit_cast(u32, t170);
     At<u64>(loc8, 0x80) = 0x0;
     if (t160 < 0x3u) {
      f32 nl3 = t170;
      f32 nl4 = t167;
      v4f nl5 = t164;
      u64 nl6 = m99;
      u64 nl7 = m101;
      u64 nl8 = (u64)t160;
      l3 = nl3;
      l4 = nl4;
      l5 = nl5;
      l6 = nl6;
      l7 = nl7;
      l8 = nl8;
      continue;
     } else {
      m104 = m99;
      m103 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v149), vcreate_u64(v150)));
      break;
     }
    }
   }
   u64 v151 = At<u64>(loc8, 0x10);
   u32 v152 = At<u32>((void*)v151, 0x0);
   v4f m114;
   [[gnu::nodebug]] f32 m113;
   [[gnu::nodebug]] f32 m115;
   u32 m112;
   u32 m117;
   [[gnu::nodebug]] v4f m116;
   if ((u32)(0x7F800000u & (u32)~v152) == 0) {
    u32 v153 = At<u32>(loc8, 0x1C);
    m112 = v153;
    goto tail13;
   }
   {
    u32 v154 = At<u32>((void*)v151, 0x4);
    u32 v155 = At<u32>(loc8, 0x1C);
    if ((u32)(0x7F800000u & (u32)~v154) == 0) {
     m112 = v155;
     goto tail13;
    }
    u32 v156 = At<u32>((void*)v151, 0x8);
    if ((u32)(0x7F800000u & (u32)~v156) == 0) {
     m112 = v155;
     goto tail13;
    }
    f32 t171 = __builtin_bit_cast(f32, v152);
    f32 t172 = __builtin_bit_cast(f32, v154);
    [[gnu::nodebug]] f32 t173 = t172 * t172;
    f32 t174 = __builtin_bit_cast(f32, v156);
    [[gnu::nodebug]] f32 t175 = __builtin_elementwise_fma(t171, t171, t173);
    f32 v157 = At<f32>(G_71013BE960, 0);
    [[gnu::nodebug]] f32 t176 = __builtin_elementwise_fma(t174, t174, t175);
    [[gnu::nodebug]] v4f m109;
    [[gnu::nodebug]] f32 m108;
    [[gnu::nodebug]] f32 m110;
    v4f m111;
    if (!(t176 >= v157)) {
     m109 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m108 = 0.0f;
     m110 = 0.0f;
     m111 = vsetq_lane_f32(t174, vdupq_n_f32(0), 0);
    } else {
     f64 v158 = At<f64>((void*)v151, 0x0);
     v4f t177 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v158, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v158, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     f64 t178 = __builtin_bit_cast(f64, (u64)v156);
     v4f t179 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t178, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v158, vdupq_n_f64(0), 0))), 1));
     v4f t180 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t178, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t178, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t181 = vcombine_f32(vget_low_f32(vaddq_f32(t180, t177)), vdup_n_f32(0));
     v4f t182 = vcombine_f32(vpadd_f32(vget_low_f32(t181), vget_low_f32(t181)), vdup_n_f32(0));
     v4f t183 = vcombine_f32(vrsqrte_f32(vget_low_f32(t182)), vdup_n_f32(0));
     v4f t184 = vcombine_f32(vmul_f32(vget_low_f32(t183), vget_low_f32(t183)), vdup_n_f32(0));
     v4f t185 = vcombine_f32(vrsqrts_f32(vget_low_f32(t182), vget_low_f32(t184)), vdup_n_f32(0));
     v4f t186 = vcombine_f32(vmul_f32(vget_low_f32(t183), vget_low_f32(t185)), vdup_n_f32(0));
     v4f t187 = vcombine_f32(vmul_f32(vget_low_f32(t186), vget_low_f32(t186)), vdup_n_f32(0));
     v4f t188 = vcombine_f32(vrsqrts_f32(vget_low_f32(t182), vget_low_f32(t187)), vdup_n_f32(0));
     v4f t189 = vcombine_f32(vmul_f32(vget_low_f32(t186), vget_low_f32(t188)), vdup_n_f32(0));
     v4f t190 = vmulxq_laneq_f32(t179, t189, 0);
     f32 t191 = vgetq_lane_f32(t190, 2);
     f32 t192 = vgetq_lane_f32(t190, 1);
     m109 = t190;
     m108 = t192;
     m110 = t191;
     m111 = t187;
    }
    m114 = m109;
    m113 = m108;
    m115 = m110;
    m117 = v155;
    m116 = m111;
    goto tail15;
   }
   tail13:;
   {
    m114 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m113 = 0.0f;
    m115 = 0.0f;
    m117 = m112;
    m116 = m103;
   }
   tail15:;
   f32 t193 = l1 - f1;
   f32 t194 = t193 * vgetq_lane_f32(m114, 0);
   f32 t195 = t193 * m113;
   f32 t196 = t193 * m115;
   u32 t197 = (u32)((!(t193 >= f0)) ? 1 : 0);
   u32 t198 = (u32)(m117 | t197);
   At<f32>((void*)v151, 0x0) = t194;
   At<f32>((void*)v151, 0x4) = t195;
   At<f32>((void*)v151, 0x8) = t196;
   if (((t198 >> 0) & 1) == 0) {
    f32 nl0 = t195;
    f32 nl1 = t193;
    u64 nl2 = m104;
    l0 = nl0;
    l1 = nl1;
    l2 = nl2;
    continue;
   } else {
    m126 = m117;
    m121 = t193;
    m127 = v151;
    m119 = t195;
    m120 = t194;
    m122 = t196;
    m123 = m116;
    break;
   }
  }
  u64 v159 = At<u64>(loc8, 0x0);
  if (((m126 >> 0) & 1) == 0) {
   m133 = m121;
   m138 = a2;
   m139 = self;
   m137 = v159;
   m140 = m127;
   goto tail0;
  }
  m147 = 0x1;
  m142 = m119;
  m143 = m120;
  m145 = m122;
  m146 = m123;
  goto tail16;
 }
 tail0:;
 {
  f32 t199 = m133 - f1;
  f32 v160 = At<f32>((void*)m138, 0x8);
  f32 v161 = At<f32>((void*)m138, 0x0);
  f32 v162 = At<f32>((void*)m138, 0x4);
  u64 v163 = At<u64>((void*)m139, 0x28);
  f32 t200 = t199 * 0.0f;
  f32 t201 = t199 + v162;
  f32 t202 = t200 + v161;
  f32 t203 = t200 + v160;
  At<f32>(locA8, 0xC18) = t202;
  At<f32>(locA8, 0xC1C) = t201;
  At<f32>(locA8, 0xC20) = t203;
  Fn_71004AFE90((locA8 + 0x38), m137, m138, (locA8 + 0xC18), a4, v163, f1, t203, t202, v162, v160);
  f32 v164 = At<f32>((void*)m138, 0x4);
  f32 v165 = At<f32>((void*)m138, 0x8);
  f32 v166 = At<f32>((void*)m138, 0x0);
  u32 v167 = (u32)At<u8>(locA8, 0x44);
  f32 v168 = At<f32>(locA8, 0x3C);
  f32 v169 = At<f32>(locA8, 0x40);
  f32 v170 = At<f32>(locA8, 0x38);
  f32 t204 = (v167 == 0x0u) ? v165 : v169;
  f32 t205 = (v167 == 0x0u) ? v164 : v168;
  f32 t206 = (v167 == 0x0u) ? v166 : v170;
  f32 t207 = t206 - v166;
  f32 t208 = t205 - v164;
  f32 t209 = t204 - v165;
  At<f32>((void*)m140, 0x0) = t207;
  At<f32>((void*)m140, 0x4) = t208;
  At<f32>((void*)m140, 0x8) = t209;
  m147 = 0x0;
  m142 = t209;
  m143 = t208;
  m145 = t207;
  m146 = vsetq_lane_f32(t204, vdupq_n_f32(0), 0);
 }
 tail16:;
 return m147;
}
