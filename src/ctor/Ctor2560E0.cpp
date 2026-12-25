// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
 f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE918[] __asm__("g_71013BE918") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEA00[] __asm__("g_71013BEA00") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj2560E0 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x338];
 f32 mUnk370;  // 0x370
 f32 mUnk374;  // 0x374
 f32 mUnk378;  // 0x378
 f32 mUnk37C;  // 0x37C
 f32 mUnk380;  // 0x380
 f32 mUnk384;  // 0x384
 f32 mUnk388;  // 0x388
 f32 mUnk38C;  // 0x38C
 f32 mUnk390;  // 0x390
 f32 mUnk394;  // 0x394
 f32 mUnk398;  // 0x398
 f32 mUnk39C;  // 0x39C
 u8 mPad3A0[0x380];
 f32 mUnk720;  // 0x720
};

Floats3f Init2560E0(Obj2560E0* self, u64 a1, u8* a2, f32 f0, f32 f1);

// 0x71002560E0
Floats3f Init2560E0(Obj2560E0* self, u64 a1, u8* a2, f32 f0, f32 f1) {
 alignas(16) u8 frame[0x40];
 u64 v0 = self->mUnk20;
 u64 v1 = At<u64>((void*)v0, 0xF0);
 u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
 u64 m3;
 u64 m10;
 if ((u32)v2 == 0) {
  m3 = v1;
  goto tail0;
 }
 {
  u64 t0 = (u64)(v2 << 2);
  u64 l0 = v1;
  u64 l1 = t0;
  for (;;) {
   u32 v3 = At<u32>((void*)l0, 0x0);
   if (v3 == 0x5B85EEB0u) {
    m3 = l0;
    goto tail0;
   } else {
    u64 t1 = (u64)(l1 - 0x4ull);
    if (l1 != 0x4ull) {
     u64 nl0 = (u64)((u64)l0 + 0x4);
     u64 nl1 = t1;
     l0 = nl0;
     l1 = nl1;
     continue;
    } else {
     break;
    }
   }
  }
  m10 = (u64)(u64)G_71013CE3C0;
  goto tail1;
 }
 tail0:;
 {
  u64 t2 = (u64)(v1 + (v2 << 2));
  u64 m6;
  if (m3 == t2) {
   m6 = (u64)(u64)G_71013CE3C0;  // cold
  } else {
   u64 v4 = At<u64>((void*)v0, 0xB0);
   u64 t3 = (u64)(m3 - v1);
   u64 t4 = (u64)(v4 + t3);
   m6 = t4;
  }
  m10 = m6;
 }
 tail1:;
 f64 v5 = At<f64>(a2, 0x0);
 f32 v6 = At<f32>(a2, 0x8);
 u32 v7 = At<u32>((void*)m10, 0x0);
 v4f m612;
 v4f m611;
 u64 m621;
 if ((u32)(v7 + 0x1u) == 0) {
  m612 = vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0));
  m611 = vsetq_lane_f32(v6, vdupq_n_f32(0), 0);
  m621 = (u64)(u64)self;
 } else {
  u64 t5 = (u64)((u64)v7 & 0x1FFFFull);
  u64 t6 = (u64)((u64)a1 + (t5 << 4));
  u64 t7 = (u64)((u8*)t6) + 0x570160ull;
  u64 v8 = At<u64>((void*)t7, 0x0);
  v4f m575;
  v4f m574;
  u64 m584;
  if (v8 == 0) {
   m575 = vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0));
   m574 = vsetq_lane_f32(v6, vdupq_n_f32(0), 0);
   m584 = (u64)(u64)self;
  } else {
   u32 v9 = At<u32>((void*)v8, 0x18);
   v4f m538;
   v4f m537;
   u64 m547;
   if (v9 != v7) {
    m538 = vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0));
    m537 = vsetq_lane_f32(v6, vdupq_n_f32(0), 0);
    m547 = (u64)(u64)self;
   } else {
    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
    u32 t8 = (u32)(v10 & 0x6u);
    At<u64>(frame, 0x20) = __builtin_bit_cast(u64, v5);
    At<u64>(frame, 0x28) = 0x0;
    At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, v6);
    At<u64>(frame, 0x38) = 0x0;
    v4f m501;
    v4f m500;
    u64 m476;
    u64 m510;
    if (t8 != 0x2u) {
     m476 = (u64)(u64)self;  // cold
     goto tail2;  // cold
    }
    {
     u64 v11 = At<u64>((void*)v8, 0x0);
     u64 v12 = At<u64>((void*)v11, 0x10);
     u64 r0 = ((u64 (*)(u64))v12)(v8);
     if ((u32)r0 != 0x5B85EEB0u) {
      m476 = r0;  // cold
      goto tail2;  // cold
     }
     f32 v13 = self->mUnk394;
     v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
     f32 v14 = self->mUnk398;
     f32 t10 = v13 * v13;
     f32 t11 = __builtin_elementwise_fma(v14, v14, t10);
     f32 v15 = self->mUnk39C;
     f32 t12 = __builtin_elementwise_fma(v15, v15, t11);
     f32 m16;
     if (!(t12 > 0.0f)) {
      m16 = 0.0f;
     } else {
      f64 v16 = At<f64>(G_71013BF2E0, 0);
      v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t9, 0);
      v4f t14 = vcombine_f32(vget_low_f32(vmaxq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t15 = vcombine_f32(vrsqrte_f32(vget_low_f32(t14)), vdup_n_f32(0));
      v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
      v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
      v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
      v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
      v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t19)), vdup_n_f32(0));
      v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
      [[gnu::nodebug]] f32 t22 = t12 * vgetq_lane_f32(t21, 0);
      m16 = t22;
     }
     f32 v17 = At<f32>(G_71013BEEAC, 0);
     At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 0);
     At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 1);
     f32 t23 = m16 / 30.0f;
     f32 t24 = 0.0f - t23;
     f32 t25 = (t24 >= 0.0f) ? 0.0f : t23;
     f32 t26 = t25 + -1.0f;
     f32 t27 = (t26 >= 0.0f) ? 1.0f : t25;
     f32 t28 = __builtin_fabsf(f0);
     f32 m99;
     f32 m100;
     f32 m104;
     f32 m105;
     f32 m106;
     if (t28 < v17) {
      m99 = 0.0f;
      m100 = t28;
      m104 = JUNK_S(4);
      m105 = JUNK_S(5);
      m106 = JUNK_S(6);
     } else {
      f32 v18 = At<f32>(G_71013BEA00, 0);
      f32 v19 = At<f32>(G_71013BE918, 0);
      f32 t29 = __builtin_elementwise_fma(t27, v19, v18);
      f32 v20 = self->mUnk720;
      f32 m86;
      f32 m87;
      f32 m91;
      f32 m92;
      f32 m93;
      if (!(v20 < t29)) {
       m86 = 0.0f;
       m87 = t29;
       m91 = JUNK_S(4);
       m92 = JUNK_S(5);
       m93 = JUNK_S(6);
      } else {
       f32 t30 = t29 - v20;
       f32 t31 = t30 / t29;
       f32 t32 = 0.0f - t31;
       f32 v21 = At<f32>(G_71013BE9B0, 0);
       f32 t33 = (t32 >= 0.0f) ? 0.0f : t31;
       f32 t34 = t33 + -1.0f;
       f32 t35 = t33 * v21;
       f32 v22 = At<f32>(G_71013BED30, 0);
       f32 t36 = (t34 >= 0.0f) ? v21 : t35;
       f32 t37 = __builtin_fabsf(t36);
       f32 m20;
       if (t37 <= v22) {
        m20 = t36;
       } else {
        f32 v23 = At<f32>(G_71013BEE04, 0);
        f32 v24 = At<f32>(G_71013BEC34, 0);
        f32 t38 = t36 * v23;
        f32 t39 = __builtin_bit_cast(f32, (u32)(t38 != t38 ? 0 : t38 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t38 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t38));
        f32 t40 = (f32)__builtin_bit_cast(s32, t39);
        f32 t41 = __builtin_elementwise_fma(t40, v24, t36);
        f32 v25 = At<f32>(G_71013BE478, 0);
        f32 v26 = At<f32>(G_71013BEB2C, 0);
        f32 t42 = t41 + v26;
        f32 t43 = v26 - t41;
        f32 t44 = t41 + v25;
        f32 t45 = t41 + v24;
        f32 t46 = (t43 >= 0.0f) ? t44 : t41;
        f32 t47 = (t42 >= 0.0f) ? t45 : t46;
        m20 = t47;
       }
       f32 v27 = At<f32>(self, 0x728);
       f32 t48 = __builtin_fabsf(v27);
       f32 v28 = At<f32>(G_71013BEC88, 0);
       f32 m73;
       f32 m74;
       f32 m78;
       f32 m79;
       f32 m80;
       if (!(t48 < v28)) {
        goto tail3;
       }
       {
        f32 v29 = At<f32>(self, 0x72C);
        f32 t49 = __builtin_fabsf(v29);
        if (!(t49 < v28)) {
         goto tail3;
        }
        f32 v30 = At<f32>(self, 0x730);
        f32 t50 = __builtin_fabsf(v30);
        if (!(t50 < v28)) {
         goto tail3;
        }
        m73 = 0.0f;
        m74 = v27;
        m78 = t50;
        m79 = JUNK_S(5);
        m80 = JUNK_S(6);
        goto tail5;
       }
       tail3:;
       {
        f32 t51 = m20 * m20;
        f32 v31 = At<f32>(G_71013BEC3C, 0);
        f32 v32 = At<f32>(G_71013BEF7C, 0);
        f32 t52 = m20 * v31;
        f32 t53 = m20 * t51;
        f32 t54 = __builtin_elementwise_fma(t53, v32, t52);
        f32 t55 = t51 * t53;
        f32 v33 = At<f32>(G_71013BE8FC, 0);
        f32 t56 = __builtin_elementwise_fma(t55, v33, t54);
        f32 t57 = t51 * t55;
        f32 v34 = At<f32>(G_71013BE9B4, 0);
        u64 v35 = At<u64>(frame, 0x20);
        u64 v36 = At<u64>(frame, 0x28);
        f32 t58 = __builtin_elementwise_fma(t57, v34, t56);
        f32 t59 = 0.0f - t58;
        f32 t60 = (t59 >= 0.0f) ? 0.0f : t58;
        f32 t61 = t60 + -1.0f;
        v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))))), vdup_n_f32(0));
        f32 t63 = (t61 >= 0.0f) ? 1.0f : t60;
        f32 t64 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 1);
        f32 t65 = __builtin_elementwise_fma(t64, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 1), vgetq_lane_f32(t62, 0));
        u64 v37 = At<u64>(frame, 0x30);
        u64 v38 = At<u64>(frame, 0x38);
        f32 t66 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v37), __builtin_bit_cast(f32, (u32)v37), t65);
        f32 m25;
        if (!(t66 > 0.0f)) {
         m25 = 0.0f;
        } else {
         f64 v39 = At<f64>(G_71013BF2E0, 0);
         v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), t9, 0);
         v4f t68 = vcombine_f32(vget_low_f32(vmaxq_f32(t67, vreinterpretq_f32_f64(vsetq_lane_f64(v39, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t69 = vcombine_f32(vrsqrte_f32(vget_low_f32(t68)), vdup_n_f32(0));
         v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
         v4f t71 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
         v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
         v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
         v4f t74 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t73)), vdup_n_f32(0));
         v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
         f32 t76 = t66 * vgetq_lane_f32(t75, 0);
         m25 = t76;
        }
        f32 v40 = At<f32>(self, 0x72C);
        f32 t77 = v27 * v27;
        f32 t78 = __builtin_elementwise_fma(v40, v40, t77);
        f32 v41 = At<f32>(self, 0x730);
        f32 t79 = __builtin_elementwise_fma(v41, v41, t78);
        f32 m47;
        if (!(t79 > 0.0f)) {
         m47 = 0.0f;
        } else {
         f32 m37;
         if (!(m25 > 1.1920928955078125e-07f)) {
          m37 = 0.0f;
         } else {
          f64 v42 = At<f64>(G_71013BF2E0, 0);
          v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), t9, 0);
          v4f t81 = vcombine_f32(vget_low_f32(vmaxq_f32(t80, vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          v4f t82 = vcombine_f32(vrsqrte_f32(vget_low_f32(t81)), vdup_n_f32(0));
          v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
          v4f t84 = vcombine_f32(vrsqrts_f32(vget_low_f32(t81), vget_low_f32(t83)), vdup_n_f32(0));
          v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t84)), vdup_n_f32(0));
          v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
          v4f t87 = vcombine_f32(vrsqrts_f32(vget_low_f32(t81), vget_low_f32(t86)), vdup_n_f32(0));
          v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
          f32 t89 = t79 * vgetq_lane_f32(t88, 0);
          f32 m27;
          if (!(t89 > 1.1920928955078125e-07f)) {
           m27 = 0.0f;
          } else {
           f32 t90 = t64 * v40;
           u64 v43 = At<u64>(frame, 0x20);
           u64 v44 = At<u64>(frame, 0x28);
           f32 t91 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v43), v27, t90);
           u64 v45 = At<u64>(frame, 0x30);
           u64 v46 = At<u64>(frame, 0x38);
           f32 t92 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v45), v41, t91);
           f32 t93 = m25 * t89;
           f32 t94 = t92 / t93;
           f32 t95 = -1.0f - t94;
           f32 t96 = (t95 >= 0.0f) ? -1.0f : t94;
           f32 t97 = t96 + -1.0f;
           f32 t98 = (t97 >= 0.0f) ? 1.0f : t96;
           f32 r1 = Fn_acosf(t98);
           m27 = r1;
          }
          m37 = m27;
         }
         m47 = m37;
        }
        f32 v47 = At<f32>(G_71013BE4D4, 0);
        f32 t99 = m47 * v47;
        u64 v48 = self->mUnk30;
        f32 r2 = Fn_EvaluateCurveRaw((u8*)v48 + 0x578, 0x0, t99);
        u32 v49 = (u32)(s8)At<u8>((void*)v48, 0x5A2);
        f32 m65;
        f32 m69;
        f32 m70;
        f32 m71;
        if (v49 == 0x1u) {
         f32 v50 = At<f32>((void*)v48, 0x598);  // cold
         f32 t100 = v50 - r2;  // cold
         f32 v51 = At<f32>((void*)v48, 0x59C);  // cold
         f32 t101 = (t100 >= 0.0f) ? v50 : r2;  // cold
         f32 t102 = t101 - v51;  // cold
         f32 t103 = (t102 >= 0.0f) ? v51 : t101;  // cold
         m65 = t103;  // cold
         m69 = JUNK_S(4);  // cold
         m70 = JUNK_S(5);  // cold
         m71 = JUNK_S(6);  // cold
        } else {
         f32 m57;
         f32 m61;
         f32 m62;
         f32 m63;
         if (v49 == 0x2u) {
          f32 v52 = At<f32>((void*)v48, 0x59C);  // cold
          f32 v53 = At<f32>((void*)v48, 0x598);  // cold
          f32 t104 = v52 - v53;  // cold
          f32 t105 = r2 - v53;  // cold
          f32 t106 = v52 + 1.1920928955078125e-07f;  // cold
          f32 t107 = r2 - v52;  // cold
          f32 t108 = v53 + -1.1920928955078125e-07f;  // cold
          f32 t109 = t105 / t104;  // cold
          u32 t110 = (u32)(t109 != t109 ? 0 : t109 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t109 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t109);  // cold
          f32 t111 = t107 / t104;  // cold
          u32 t112 = (u32)(((s32)(t110 - 0x0u) < 0) ? -t110 : t110);  // cold
          u32 t113 = (u32)(t112 + 0x1u);  // cold
          f32 t114 = (f32)(s32)t113;  // cold
          f32 t115 = __builtin_elementwise_fma(t104, t114, r2);  // cold
          u32 t116 = (u32)(t111 != t111 ? 0 : t111 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t111 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t111);  // cold
          u32 t117 = (u32)(t116 + 0x1u);  // cold
          f32 t118 = (f32)(s32)t117;  // cold
          f32 t119 = (!(r2 < t108)) ? r2 : t115;  // cold
          [[gnu::nodebug]] f32 t120 = __builtin_elementwise_fma(-(t104), t118, r2);  // cold
          f32 t121 = (!(r2 > t106)) ? t119 : t120;  // cold
          f32 t122 = (!(t104 > 0.0f)) ? v53 : t121;  // cold
          m57 = t122;  // cold
          m61 = t106;  // cold
          m62 = t119;  // cold
          m63 = t115;  // cold
         } else {
          m57 = r2;
          m61 = JUNK_S(4);
          m62 = JUNK_S(5);
          m63 = JUNK_S(6);
         }
         m65 = m57;
         m69 = m61;
         m70 = m62;
         m71 = m63;
        }
        f32 t123 = t99 * m65;
        f32 t124 = t123 * f1;
        f32 t125 = t63 * t124;
        f32 t126 = t27 * t125;
        m73 = t126;
        m74 = t125;
        m78 = m69;
        m79 = m70;
        m80 = m71;
       }
       tail5:;
       m86 = m73;
       m87 = m74;
       m91 = m78;
       m92 = m79;
       m93 = m80;
      }
      m99 = m86;
      m100 = m87;
      m104 = m91;
      m105 = m92;
      m106 = m93;
     }
     u64 v54 = At<u64>((void*)v8, 0x880);
     u64 v55 = At<u64>((void*)v54, 0x0);
     u64 v56 = At<u64>((void*)v55, 0x30);
     ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32))v56)(v54, m99, m100, JUNK_S(2), JUNK_S(3), m104, m105, m106);
     u64 v57 = At<u64>((void*)v8, 0x880);
     u64 v58 = At<u64>((void*)v57, 0x0);
     u64 v59 = At<u64>((void*)v58, 0x20);
     ((void (*)(u64, f32))v59)(v57, f1);
     u64 v60 = At<u64>((void*)v8, 0x880);
     u64 v61 = At<u64>((void*)v60, 0x0);
     u64 v62 = At<u64>((void*)v61, 0x50);
     f32 r5 = ((f32 (*)(u64))v62)(v60);
     u64 xj5_0 = JUNK_X(0);
     f32 t127 = __builtin_fabsf(r5);
     v4f m221;
     v4f m234;
     v4f m220;
     v4f m233;
     v4f m232;
     f32 m219;
     f32 m226;
     f32 m238;
     f32 m239;
     f32 m240;
     f32 m241;
     f32 m227;
     u64 m243;
     if (!(!(t127 < v17))) {
      u64 v98 = At<u64>(frame, 0x20);
      u64 v99 = At<u64>(frame, 0x28);
      u64 v100 = At<u64>(frame, 0x30);
      u64 v101 = At<u64>(frame, 0x38);
      m221 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99)));
      m220 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101)));
      m219 = t127;
      goto tail6;
     }
     {
      f32 v63 = At<f32>(self, 0x728);
      f32 t128 = __builtin_fabsf(v63);
      f32 v64 = At<f32>(G_71013BEE0C, 0);
      u64 v65 = At<u64>(frame, 0x20);
      u64 v66 = At<u64>(frame, 0x28);
      u64 v67 = At<u64>(frame, 0x30);
      u64 v68 = At<u64>(frame, 0x38);
      f64 m205;
      f32 m204;
      v4f m203;
      f32 m197;
      f32 m209;
      f32 m210;
      f32 m211;
      f32 m212;
      f32 m198;
      u64 m214;
      if (t128 < v64) {
       f32 v69 = At<f32>(self, 0x72C);  // cold
       f32 t129 = __builtin_fabsf(v69);  // cold
       if (!(t129 < v64)) {  // cold
        goto tail7;  // cold
       } else {
        f32 v70 = At<f32>(self, 0x730);  // cold
        f32 t130 = __builtin_fabsf(v70);  // cold
        if (t130 < v64) {  // cold
         m221 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66)));  // cold
         m220 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68)));  // cold
         m219 = v64;  // cold
         goto tail6;  // cold
        } else {
         goto tail7;  // cold
        }
       }
      } else {
       goto tail7;
      }
      tail7:;
      {
       u32 t131 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v65));
       u64 v71 = At<u64>(frame, 0x10);
       u64 v72 = At<u64>(frame, 0x18);
       f32 m188;
       v4f m184;
       f32 m182;
       v4f m181;
       f32 m162;
       f32 m175;
       f32 m166;
       f32 m186;
       f32 m167;
       f32 m187;
       f32 m169;
       f32 m189;
       f32 m176;
       u64 m191;
       if ((u32)(0x7F800000u & (u32)~t131) == 0) {
        m162 = v64;  // cold
        m166 = JUNK_S(4);  // cold
        m167 = JUNK_S(5);  // cold
        m169 = JUNK_S(7);  // cold
        goto tail10;  // cold
       }
       {
        f32 t132 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))), 1);
        u32 t133 = __builtin_bit_cast(u32, t132);
        if ((u32)(0x7F800000u & (u32)~t133) == 0) {
         m162 = v64;  // cold
         m166 = JUNK_S(4);  // cold
         m167 = JUNK_S(5);  // cold
         m169 = JUNK_S(7);  // cold
         goto tail10;  // cold
        }
        u32 t134 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v67));
        if ((u32)(0x7F800000u & (u32)~t134) == 0) {
         m162 = v64;  // cold
         m166 = JUNK_S(4);  // cold
         m167 = JUNK_S(5);  // cold
         m169 = JUNK_S(7);  // cold
         goto tail10;  // cold
        }
        [[gnu::nodebug]] f32 t135 = t132 * t132;
        f32 t136 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v65), __builtin_bit_cast(f32, (u32)v65), t135);
        f32 v73 = At<f32>(G_71013BE960, 0);
        [[gnu::nodebug]] f32 t137 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v67), __builtin_bit_cast(f32, (u32)v67), t136);
        if (!(t137 >= v73)) {
         m162 = v73;  // cold
         m166 = t136;  // cold
         m167 = JUNK_S(5);  // cold
         m169 = JUNK_S(7);  // cold
         goto tail10;  // cold
        }
        u32 t138 = __builtin_bit_cast(u32, v63);
        u32 t139 = (u32)(t138 & 0x7F800000u);
        if (t139 == 0x7F800000u) {
         m162 = v73;  // cold
         m166 = t136;  // cold
         m167 = JUNK_S(5);  // cold
         m169 = JUNK_S(7);  // cold
         goto tail10;  // cold
        }
        u32 v74 = At<u32>(self, 0x72C);
        if ((u32)(0x7F800000u & (u32)~v74) == 0) {
         m162 = v73;  // cold
         m166 = t136;  // cold
         m167 = JUNK_S(5);  // cold
         m169 = JUNK_S(7);  // cold
         goto tail10;  // cold
        }
        u32 v75 = At<u32>(self, 0x730);
        if ((u32)(0x7F800000u & (u32)~v75) == 0) {
         m162 = v73;  // cold
         m166 = t136;  // cold
         m167 = JUNK_S(5);  // cold
         m169 = JUNK_S(7);  // cold
         goto tail10;  // cold
        }
        f32 v76 = At<f32>(G_71013BEF24, 0);
        f32 t140 = r5 * v76;
        f32 v77 = At<f32>(G_71013BED30, 0);
        if (t140 > v77) {
         m162 = v73;  // cold
         m166 = v77;  // cold
         m167 = JUNK_S(5);  // cold
         m169 = JUNK_S(7);  // cold
         goto tail10;  // cold
        }
        f32 t141 = __builtin_bit_cast(f32, v74);
        f32 t142 = t141 * t141;
        f32 t143 = __builtin_bit_cast(f32, v75);
        f32 t144 = __builtin_elementwise_fma(v63, v63, t142);
        f32 t145 = __builtin_elementwise_fma(t143, t143, t144);
        if (!(t145 >= v73)) {
         m162 = v73;  // cold
         m166 = v77;  // cold
         m167 = t143;  // cold
         m169 = JUNK_S(7);  // cold
         goto tail10;  // cold
        }
        [[gnu::nodebug]] f32 t146 = t132 * t141;
        [[gnu::nodebug]] f32 t147 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v65), v63, t146);
        [[gnu::nodebug]] f32 t148 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v67), t143, t147);
        f32 t149 = __builtin_fabsf(t140);
        f32 m114;
        if (t149 <= v77) {
         m114 = t140;
        } else {
         f32 v78 = At<f32>(G_71013BEE04, 0);
         f32 v79 = At<f32>(G_71013BEC34, 0);
         f32 v80 = At<f32>(G_71013BE478, 0);
         f32 v81 = At<f32>(G_71013BEB2C, 0);
         [[gnu::nodebug]] f32 t150 = t140 * v78;
         f32 t151 = __builtin_bit_cast(f32, (u32)(t150 != t150 ? 0 : t150 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t150 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t150));
         f32 t152 = (f32)__builtin_bit_cast(s32, t151);
         [[gnu::nodebug]] f32 t153 = __builtin_elementwise_fma(t152, v79, t140);
         f32 t154 = t153 + v81;
         f32 t155 = v81 - t153;
         f32 t156 = t153 + v80;
         f32 t157 = t153 + v79;
         f32 t158 = (t155 >= 0.0f) ? t156 : t153;
         f32 t159 = (t154 >= 0.0f) ? t157 : t158;
         m114 = t159;
        }
        f32 t160 = m114 * m114;
        f32 v82 = At<f32>(G_71013BE5A4, 0);
        f32 v83 = At<f32>(G_71013BE69C, 0);
        [[gnu::nodebug]] f32 t161 = t160 * t160;
        [[gnu::nodebug]] f32 t162 = __builtin_elementwise_fma(t160, v82, 1.0f);
        [[gnu::nodebug]] f32 t163 = __builtin_elementwise_fma(t161, v83, t162);
        [[gnu::nodebug]] f32 t164 = t160 * t161;
        f32 v84 = At<f32>(G_71013BE6E4, 0);
        [[gnu::nodebug]] f32 t165 = __builtin_elementwise_fma(t164, v84, t163);
        f32 t166 = t160 * t164;
        f32 v85 = At<f32>(G_71013BEF78, 0);
        f32 t167 = -(t148 * t148);
        f32 t168 = __builtin_elementwise_fma(t166, v85, t165);
        f32 t169 = t148 * t148;
        f32 t170 = (t148 >= 0.0f) ? t169 : t167;
        f32 t171 = t168 * t168;
        [[gnu::nodebug]] f32 t172 = -(t168 * t168);
        f32 t173 = (t168 >= 0.0f) ? t171 : t172;
        f32 t174 = t137 * t173;
        f32 t175 = t145 * t174;
        if (t170 > t175) {
         m162 = v73;  // cold
         m166 = t173;  // cold
         m167 = t174;  // cold
         m169 = t167;  // cold
         goto tail10;  // cold
        }
        v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))))), vdup_n_f32(0));
        v4f t177 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t178 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t177), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66)))), 1));
        v4f t179 = vcombine_f32(vmul_f32(vget_low_f32(t177), vget_low_f32(t177)), vdup_n_f32(0));
        v4f t180 = vcombine_f32(vget_low_f32(vaddq_f32(t179, t176)), vdup_n_f32(0));
        v4f t181 = vcombine_f32(vpadd_f32(vget_low_f32(t180), vget_low_f32(t180)), vdup_n_f32(0));
        v4f t182 = vcombine_f32(vrsqrte_f32(vget_low_f32(t181)), vdup_n_f32(0));
        v4f t183 = vcombine_f32(vmul_f32(vget_low_f32(t182), vget_low_f32(t182)), vdup_n_f32(0));
        v4f t184 = vcombine_f32(vrsqrts_f32(vget_low_f32(t181), vget_low_f32(t183)), vdup_n_f32(0));
        v4f t185 = vcombine_f32(vmul_f32(vget_low_f32(t182), vget_low_f32(t184)), vdup_n_f32(0));
        v4f t186 = vcombine_f32(vmul_f32(vget_low_f32(t185), vget_low_f32(t185)), vdup_n_f32(0));
        v4f t187 = vcombine_f32(vrsqrts_f32(vget_low_f32(t181), vget_low_f32(t186)), vdup_n_f32(0));
        v4f t188 = vcombine_f32(vmul_f32(vget_low_f32(t185), vget_low_f32(t187)), vdup_n_f32(0));
        v4f t189 = vmulxq_laneq_f32(t178, t188, 0);
        f64 v86 = At<f64>(self, 0x728);
        f64 t190 = __builtin_bit_cast(f64, (u64)v75);
        v4f t191 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v86, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v86, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t192 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t190, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v86, vdupq_n_f64(0), 0))), 1));
        v4f t193 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t190, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t190, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        f32 t194 = vgetq_lane_f32(t189, 2);
        v4f t195 = vcombine_f32(vget_low_f32(vaddq_f32(t193, t191)), vdup_n_f32(0));
        f32 t196 = vgetq_lane_f32(t189, 1);
        v4f t197 = vcombine_f32(vpadd_f32(vget_low_f32(t195), vget_low_f32(t195)), vdup_n_f32(0));
        v4f t198 = vcombine_f32(vrsqrte_f32(vget_low_f32(t197)), vdup_n_f32(0));
        v4f t199 = vcombine_f32(vmul_f32(vget_low_f32(t198), vget_low_f32(t198)), vdup_n_f32(0));
        v4f t200 = vcombine_f32(vrsqrts_f32(vget_low_f32(t197), vget_low_f32(t199)), vdup_n_f32(0));
        v4f t201 = vcombine_f32(vmul_f32(vget_low_f32(t198), vget_low_f32(t200)), vdup_n_f32(0));
        v4f t202 = vcombine_f32(vmul_f32(vget_low_f32(t201), vget_low_f32(t201)), vdup_n_f32(0));
        v4f t203 = vcombine_f32(vrsqrts_f32(vget_low_f32(t197), vget_low_f32(t202)), vdup_n_f32(0));
        v4f t204 = vcombine_f32(vmul_f32(vget_low_f32(t201), vget_low_f32(t203)), vdup_n_f32(0));
        v4f t205 = vmulxq_laneq_f32(t192, t204, 0);
        f32 t206 = vgetq_lane_f32(t205, 1);
        f32 t207 = -(t206);
        f32 t208 = vgetq_lane_f32(t205, 2);
        [[gnu::nodebug]] f32 t209 = t207 * vgetq_lane_f32(t189, 2);
        [[gnu::nodebug]] f32 t210 = __builtin_elementwise_fma(t208, vgetq_lane_f32(t189, 1), t209);
        f32 t211 = -(t208);
        f32 t212 = t211 * vgetq_lane_f32(t189, 0);
        f32 t213 = __builtin_elementwise_fma(vgetq_lane_f32(t205, 0), vgetq_lane_f32(t189, 2), t212);
        f32 t214 = -(vgetq_lane_f32(t205, 0));
        u32 t215 = __builtin_bit_cast(u32, t210);
        [[gnu::nodebug]] f32 t216 = t214 * vgetq_lane_f32(t189, 1);
        [[gnu::nodebug]] f32 t217 = __builtin_elementwise_fma(t206, vgetq_lane_f32(t189, 0), t216);
        u32 t218 = (u32)(0x7F800000u & ~ t215);
        u32 t219 = __builtin_bit_cast(u32, t213);
        u32 t220 = (u32)(0x7F800000u & ~ t219);
        u32 t221 = __builtin_bit_cast(u32, t217);
        u32 t222 = (u32)(0x7F800000u & ~ t221);
        f32 m154;
        v4f m150;
        f32 m148;
        v4f m147;
        f32 m141;
        f32 m152;
        f32 m153;
        f32 m155;
        f32 m142;
        u64 m156;
        if (((t218 != 0x0u) ? t220 != 0x0u : 0) ? t222 == 0x0u : 1) {
         m154 = t196;
         m150 = t189;
         m148 = t194;
         m147 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72)));
         m141 = v73;
         m152 = t213;
         m153 = t206;
         m155 = t167;
         m142 = v17;
         m156 = xj5_0;
        } else {
         [[gnu::nodebug]] f32 t223 = t213 * t213;
         [[gnu::nodebug]] f32 t224 = __builtin_elementwise_fma(t210, t210, t223);
         f32 t225 = __builtin_elementwise_fma(t217, t217, t224);
         f32 m133;
         v4f m129;
         f32 m127;
         v4f m126;
         f32 m120;
         f32 m131;
         f32 m132;
         f32 m134;
         f32 m121;
         u64 m135;
         if (!(t225 >= v73)) {
          m133 = t196;
          m129 = t189;
          m127 = t194;
          m126 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72)));
          m120 = v73;
          m131 = t213;
          m132 = t225;
          m134 = t167;
          m121 = v17;
          m135 = xj5_0;
         } else {
          v4f t226 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t213, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t210, vdupq_n_f32(0), 0), 1);
          v4f t227 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t217, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
          v4f t228 = vcombine_f32(vmul_f32(vget_low_f32(t226), vget_low_f32(t226)), vdup_n_f32(0));
          At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t189), 0);
          At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t189), 1);
          At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, t194);
          At<u64>(frame, 0x38) = 0x0;
          At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t196);
          At<u64>(frame, 0x8) = 0x0;
          v4f t229 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t227), 0), vreinterpretq_u64_f32(t226), 1));
          v4f t230 = vcombine_f32(vmul_f32(vget_low_f32(t227), vget_low_f32(t227)), vdup_n_f32(0));
          v4f t231 = vcombine_f32(vget_low_f32(vaddq_f32(t230, t228)), vdup_n_f32(0));
          v4f t232 = vcombine_f32(vpadd_f32(vget_low_f32(t231), vget_low_f32(t231)), vdup_n_f32(0));
          v4f t233 = vcombine_f32(vrsqrte_f32(vget_low_f32(t232)), vdup_n_f32(0));
          v4f t234 = vcombine_f32(vmul_f32(vget_low_f32(t233), vget_low_f32(t233)), vdup_n_f32(0));
          v4f t235 = vcombine_f32(vrsqrts_f32(vget_low_f32(t232), vget_low_f32(t234)), vdup_n_f32(0));
          v4f t236 = vcombine_f32(vmul_f32(vget_low_f32(t233), vget_low_f32(t235)), vdup_n_f32(0));
          v4f t237 = vcombine_f32(vmul_f32(vget_low_f32(t236), vget_low_f32(t236)), vdup_n_f32(0));
          v4f t238 = vcombine_f32(vrsqrts_f32(vget_low_f32(t232), vget_low_f32(t237)), vdup_n_f32(0));
          v4f t239 = vcombine_f32(vmul_f32(vget_low_f32(t236), vget_low_f32(t238)), vdup_n_f32(0));
          v4f t240 = vmulxq_laneq_f32(t229, t239, 0);
          f32 t241 = -(t196);
          f32 t242 = t241 * vgetq_lane_f32(t240, 2);
          f32 t243 = -(t194);
          f32 t244 = __builtin_elementwise_fma(t194, vgetq_lane_f32(t240, 1), t242);
          f32 t245 = t243 * vgetq_lane_f32(t240, 0);
          f32 t246 = -(vgetq_lane_f32(t189, 0));
          f32 t247 = t246 * vgetq_lane_f32(t240, 1);
          f32 t248 = __builtin_elementwise_fma(t196, vgetq_lane_f32(t240, 0), t247);
          f32 t249 = __builtin_elementwise_fma(vgetq_lane_f32(t189, 0), vgetq_lane_f32(t240, 2), t245);
          f32 r6 = Fn_cosf(t140);
          u64 v87 = At<u64>(frame, 0x20);
          u64 v88 = At<u64>(frame, 0x28);
          At<f32>(frame, 0x20) = v17;
          f32 t250 = __builtin_bit_cast(f32, (u32)v87) * r6;
          u64 v89 = At<u64>(frame, 0x0);
          u64 v90 = At<u64>(frame, 0x8);
          [[gnu::nodebug]] f32 t251 = __builtin_bit_cast(f32, (u32)v89) * r6;
          u64 v91 = At<u64>(frame, 0x30);
          u64 v92 = At<u64>(frame, 0x38);
          [[gnu::nodebug]] f32 t252 = __builtin_bit_cast(f32, (u32)v91) * r6;
          f32 r7 = Fn_sinf(t140);
          u64 xj7_0 = JUNK_X(0);
          [[gnu::nodebug]] f32 t253 = r7 * t249;
          [[gnu::nodebug]] f32 t254 = r7 * t244;
          u64 v93 = At<u64>(frame, 0x10);
          u64 v94 = At<u64>(frame, 0x18);
          f32 t255 = r7 * t248;
          f32 t256 = t251 + t253;
          f32 v95 = At<f32>(frame, 0x20);
          f32 t257 = t250 + t254;
          f32 t258 = t252 + t255;
          m133 = t256;
          m129 = vsetq_lane_f32(t257, vdupq_n_f32(0), 0);
          m127 = t258;
          m126 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94)));
          m120 = t254;
          m131 = JUNK_S(4);
          m132 = JUNK_S(5);
          m134 = JUNK_S(7);
          m121 = v95;
          m135 = xj7_0;
         }
         m154 = m133;
         m150 = m129;
         m148 = m127;
         m147 = m126;
         m141 = m120;
         m152 = m131;
         m153 = m132;
         m155 = m134;
         m142 = m121;
         m156 = m135;
        }
        m188 = m154;
        m184 = m150;
        m182 = m148;
        m181 = m147;
        m175 = m141;
        m186 = m152;
        m187 = m153;
        m189 = m155;
        m176 = m142;
        m191 = m156;
        goto tail13;
       }
       tail10:;
       {
        f32 v96 = At<f32>(self, 0x72C);
        f32 v97 = At<f32>(self, 0x730);
        m188 = v96;
        m184 = vsetq_lane_f32(v63, vdupq_n_f32(0), 0);
        m182 = v97;
        m181 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72)));
        m175 = m162;
        m186 = m166;
        m187 = m167;
        m189 = m169;
        m176 = v17;
        m191 = xj5_0;
       }
       tail13:;
       v4f t259 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m188, vdupq_n_f32(0), 0), 0), m184, 1);
       m205 = vgetq_lane_f64(vreinterpretq_f64_f32(t259), 0);
       m204 = m182;
       m203 = m181;
       m197 = m175;
       m209 = m186;
       m210 = m187;
       m211 = m188;
       m212 = m189;
       m198 = m176;
       m214 = m191;
      }
      m234 = vreinterpretq_f32_f64(vsetq_lane_f64(m205, vdupq_n_f64(0), 0));
      m233 = vsetq_lane_f32(m204, vdupq_n_f32(0), 0);
      m232 = m203;
      m226 = m197;
      m238 = m209;
      m239 = m210;
      m240 = m211;
      m241 = m212;
      m227 = m198;
      m243 = m214;
      goto tail14;
     }
     tail6:;
     {
      u64 v102 = At<u64>(frame, 0x10);
      u64 v103 = At<u64>(frame, 0x18);
      m234 = m221;
      m233 = m220;
      m232 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103)));
      m226 = m219;
      m238 = JUNK_S(4);
      m239 = JUNK_S(5);
      m240 = JUNK_S(6);
      m241 = JUNK_S(7);
      m227 = v17;
      m243 = xj5_0;
     }
     tail14:;
     u32 v104 = (u32)At<u8>((void*)v8, 0xA24);
     At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m234), 0);
     At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m234), 1);
     At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m233), 0);
     At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m233), 1);
     f32 m299;
     f32 m300;
     f32 m307;
     f32 m308;
     f32 m309;
     f32 m310;
     v4f m304;
     v4f m303;
     u64 m312;
     if (v104 == 0) {
      m299 = 0.0f;
      m300 = m226;
      m307 = m238;
      m308 = m239;
      m309 = m240;
      m310 = m241;
      m304 = m234;
      m303 = m233;
      m312 = m243;
     } else {
      f32 v105 = self->mUnk370;
      f32 v106 = self->mUnk37C;
      f32 t260 = v105 + v106;
      f32 v107 = self->mUnk374;
      f32 v108 = self->mUnk380;
      f32 v109 = self->mUnk384;
      u64 v110 = At<u64>((void*)v8, 0xA0C);
      f32 t261 = v107 + v108;
      f32 v111 = self->mUnk378;
      u32 v112 = At<u32>((void*)v8, 0xA14);
      At<u32>(self, 0x73C) = v112;
      At<u64>(self, 0x734) = v110;
      f32 t262 = v111 + v109;
      f32 v113 = self->mUnk388;
      f32 t263 = t260 + v113;
      f32 v114 = self->mUnk38C;
      f32 t264 = t261 + v114;
      f32 v115 = self->mUnk390;
      f32 t265 = t263 * t263;
      f32 t266 = t262 + v115;
      f32 t267 = __builtin_elementwise_fma(t264, t264, t265);
      f32 t268 = __builtin_elementwise_fma(t266, t266, t267);
      f32 m249;
      if (!(t268 > 0.0f)) {
       m249 = 0.0f;
      } else {
       f64 v116 = At<f64>(G_71013BF2E0, 0);
       v4f t269 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t268, vdupq_n_f32(0), 0), 0), m232, 0);
       v4f t270 = vcombine_f32(vget_low_f32(vmaxq_f32(t269, vreinterpretq_f32_f64(vsetq_lane_f64(v116, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t271 = vcombine_f32(vrsqrte_f32(vget_low_f32(t270)), vdup_n_f32(0));
       v4f t272 = vcombine_f32(vmul_f32(vget_low_f32(t271), vget_low_f32(t271)), vdup_n_f32(0));
       v4f t273 = vcombine_f32(vrsqrts_f32(vget_low_f32(t270), vget_low_f32(t272)), vdup_n_f32(0));
       v4f t274 = vcombine_f32(vmul_f32(vget_low_f32(t271), vget_low_f32(t273)), vdup_n_f32(0));
       v4f t275 = vcombine_f32(vmul_f32(vget_low_f32(t274), vget_low_f32(t274)), vdup_n_f32(0));
       v4f t276 = vcombine_f32(vrsqrts_f32(vget_low_f32(t270), vget_low_f32(t275)), vdup_n_f32(0));
       v4f t277 = vcombine_f32(vmul_f32(vget_low_f32(t274), vget_low_f32(t276)), vdup_n_f32(0));
       f32 t278 = t268 * vgetq_lane_f32(t277, 0);
       m249 = t278;
      }
      v4f t279 = vcombine_f32(vmul_f32(vget_low_f32(m234), vget_low_f32(m234)), vdup_n_f32(0));
      f32 v117 = At<f32>((void*)v8, 0xA1C);
      f32 t280 = m249 / 70.0f;
      f32 t281 = 0.0f - t280;
      f32 t282 = (t281 >= 0.0f) ? 0.0f : t280;
      f32 t283 = t282 + -1.0f;
      f32 t284 = (t283 >= 0.0f) ? 1.0f : t282;
      f32 t285 = vgetq_lane_f32(m234, 1);
      f32 t286 = __builtin_elementwise_fma(t285, vgetq_lane_f32(m234, 1), vgetq_lane_f32(t279, 0));
      f32 t287 = __builtin_elementwise_fma(vgetq_lane_f32(m233, 0), vgetq_lane_f32(m233, 0), t286);
      f32 m251;
      if (!(t287 > 0.0f)) {
       m251 = 0.0f;
      } else {
       f64 v118 = At<f64>(G_71013BF2E0, 0);
       v4f t288 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t287, vdupq_n_f32(0), 0), 0), m232, 0);
       v4f t289 = vcombine_f32(vget_low_f32(vmaxq_f32(t288, vreinterpretq_f32_f64(vsetq_lane_f64(v118, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t290 = vcombine_f32(vrsqrte_f32(vget_low_f32(t289)), vdup_n_f32(0));
       v4f t291 = vcombine_f32(vmul_f32(vget_low_f32(t290), vget_low_f32(t290)), vdup_n_f32(0));
       v4f t292 = vcombine_f32(vrsqrts_f32(vget_low_f32(t289), vget_low_f32(t291)), vdup_n_f32(0));
       v4f t293 = vcombine_f32(vmul_f32(vget_low_f32(t290), vget_low_f32(t292)), vdup_n_f32(0));
       v4f t294 = vcombine_f32(vmul_f32(vget_low_f32(t293), vget_low_f32(t293)), vdup_n_f32(0));
       v4f t295 = vcombine_f32(vrsqrts_f32(vget_low_f32(t289), vget_low_f32(t294)), vdup_n_f32(0));
       v4f t296 = vcombine_f32(vmul_f32(vget_low_f32(t293), vget_low_f32(t295)), vdup_n_f32(0));
       [[gnu::nodebug]] f32 t297 = t287 * vgetq_lane_f32(t296, 0);
       m251 = t297;
      }
      f32 t298 = v117 * t284;
      f32 v119 = At<f32>((void*)v8, 0xA0C);
      [[gnu::nodebug]] f32 t299 = v119 * v119;
      f32 v120 = At<f32>((void*)v8, 0xA10);
      f32 v121 = At<f32>((void*)v8, 0xA14);
      [[gnu::nodebug]] f32 t300 = __builtin_elementwise_fma(v120, v120, t299);
      f32 v122 = At<f32>((void*)v8, 0xA20);
      f32 t301 = __builtin_elementwise_fma(v121, v121, t300);
      f32 m288;
      f32 m290;
      f32 m291;
      f32 m292;
      f32 m293;
      v4f m287;
      v4f m286;
      u64 m294;
      if (!(t301 > 0.0f)) {
       m288 = 0.0f;
       m290 = v120;
       m291 = v121;
       m292 = t301;
       m293 = m241;
       m287 = m234;
       m286 = m233;
       m294 = m243;
      } else {
       f32 m273;
       f32 m275;
       f32 m276;
       f32 m277;
       v4f m272;
       v4f m271;
       u64 m278;
       if (!(m251 > 1.1920928955078125e-07f)) {
        m273 = 0.0f;
        m275 = v120;
        m276 = v121;
        m277 = t301;
        m272 = m234;
        m271 = m233;
        m278 = m243;
       } else {
        v4f t302 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t301, vdupq_n_f32(0), 0), 0), m232, 0);
        f64 v123 = At<f64>(G_71013BF2E0, 0);
        v4f t303 = vcombine_f32(vget_low_f32(vmaxq_f32(t302, vreinterpretq_f32_f64(vsetq_lane_f64(v123, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t304 = vcombine_f32(vrsqrte_f32(vget_low_f32(t303)), vdup_n_f32(0));
        v4f t305 = vcombine_f32(vmul_f32(vget_low_f32(t304), vget_low_f32(t304)), vdup_n_f32(0));
        v4f t306 = vcombine_f32(vrsqrts_f32(vget_low_f32(t303), vget_low_f32(t305)), vdup_n_f32(0));
        v4f t307 = vcombine_f32(vmul_f32(vget_low_f32(t304), vget_low_f32(t306)), vdup_n_f32(0));
        v4f t308 = vcombine_f32(vmul_f32(vget_low_f32(t307), vget_low_f32(t307)), vdup_n_f32(0));
        v4f t309 = vcombine_f32(vrsqrts_f32(vget_low_f32(t303), vget_low_f32(t308)), vdup_n_f32(0));
        v4f t310 = vcombine_f32(vmul_f32(vget_low_f32(t307), vget_low_f32(t309)), vdup_n_f32(0));
        f32 t311 = t301 * vgetq_lane_f32(t310, 0);
        f32 m258;
        f32 m260;
        f32 m261;
        f32 m262;
        v4f m257;
        v4f m256;
        u64 m263;
        if (!(t311 > 1.1920928955078125e-07f)) {
         m258 = 0.0f;
         m260 = v120;
         m261 = v121;
         m262 = t311;
         m257 = m234;
         m256 = m233;
         m263 = m243;
        } else {
         f32 t312 = t285 * v120;
         f32 t313 = __builtin_elementwise_fma(vgetq_lane_f32(m234, 0), v119, t312);
         f32 t314 = m251 * t311;
         f32 t315 = __builtin_elementwise_fma(vgetq_lane_f32(m233, 0), v121, t313);
         f32 t316 = t315 / t314;
         f32 t317 = -1.0f - t316;
         f32 t318 = (t317 >= 0.0f) ? -1.0f : t316;
         f32 t319 = t318 + -1.0f;
         f32 t320 = (t319 >= 0.0f) ? 1.0f : t318;
         f32 r8 = Fn_acosf(t320);
         u64 xj8_0 = JUNK_X(0);
         f32 v124 = At<f32>(G_71013BE4D4, 0);
         [[gnu::nodebug]] f32 t321 = r8 * v124;
         u64 v125 = At<u64>(frame, 0x20);
         u64 v126 = At<u64>(frame, 0x28);
         u64 v127 = At<u64>(frame, 0x30);
         u64 v128 = At<u64>(frame, 0x38);
         m258 = t321;
         m260 = JUNK_S(4);
         m261 = JUNK_S(5);
         m262 = JUNK_S(6);
         m257 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v125), vcreate_u64(v126)));
         m256 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v127), vcreate_u64(v128)));
         m263 = xj8_0;
        }
        m273 = m258;
        m275 = m260;
        m276 = m261;
        m277 = m262;
        m272 = m257;
        m271 = m256;
        m278 = m263;
       }
       m288 = m273;
       m290 = m275;
       m291 = m276;
       m292 = m277;
       m293 = JUNK_S(7);
       m287 = m272;
       m286 = m271;
       m294 = m278;
      }
      [[gnu::nodebug]] f32 t322 = t298 * m288;
      f32 t323 = t322 * 10.0f;
      f32 t324 = v122 * t323;
      f32 t325 = t324 * f1;
      m299 = t325;
      m300 = t324;
      m307 = m290;
      m308 = m291;
      m309 = m292;
      m310 = m293;
      m304 = m287;
      m303 = m286;
      m312 = m294;
     }
     u32 v129 = (u32)At<u8>((void*)v8, 0x248);
     u32 v130 = (u32)At<u8>((void*)v8, 0x250);
     u64 v131 = At<u64>((void*)v8, 0x30);
     u64 t326 = (u64)(((v129 != 0x0u) ? v130 == 0x0u : 1) ? (u64)((u64)v131 + 0x158) : (u64)((u64)v8 + 0x1A0));
     u32 v132 = (u32)At<u8>((void*)t326, 0xA2);
     f32 m317;
     v4f m321;
     v4f m320;
     u64 m328;
     if (v132 == 0) {
      m317 = m299;
      m321 = m304;
      m320 = m303;
      m328 = m312;
     } else {
      u64 v133 = At<u64>((void*)v8, 0x870);
      u64 v134 = At<u64>((void*)v133, 0x0);
      u64 v135 = At<u64>((void*)v134, 0x30);
      ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v135)(v133, m299, m300, JUNK_S(2), JUNK_S(3), m307, m308, m309, m310);
      u64 v136 = At<u64>((void*)v8, 0x870);
      u64 v137 = At<u64>((void*)v136, 0x0);
      u64 v138 = At<u64>((void*)v137, 0x20);
      ((void (*)(u64, f32))v138)(v136, f1);
      u64 v139 = At<u64>((void*)v8, 0x870);
      u64 v140 = At<u64>((void*)v139, 0x0);
      u64 v141 = At<u64>((void*)v140, 0x50);
      f32 r11 = ((f32 (*)(u64))v141)(v139);
      u64 xj11_0 = JUNK_X(0);
      u64 v142 = At<u64>(frame, 0x20);
      u64 v143 = At<u64>(frame, 0x28);
      u64 v144 = At<u64>(frame, 0x30);
      u64 v145 = At<u64>(frame, 0x38);
      m317 = r11;
      m321 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v142), vcreate_u64(v143)));
      m320 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v144), vcreate_u64(v145)));
      m328 = xj11_0;
     }
     f32 t327 = __builtin_fabsf(m317);
     At<f32>((void*)v8, 0xA50) = m317;
     v4f m452;
     v4f m451;
     u64 m461;
     if (t327 < m227) {
      m452 = m321;
      m451 = m320;
      m461 = m328;
     } else {
      f32 v146 = At<f32>(self, 0x734);
      f32 t328 = __builtin_fabsf(v146);
      f32 v147 = At<f32>(G_71013BEE0C, 0);
      v4f m429;
      v4f m428;
      u64 m438;
      if (!(t328 < v147)) {
       goto tail15;
      }
      {
       f32 v148 = At<f32>(self, 0x738);
       f32 t329 = __builtin_fabsf(v148);
       if (!(t329 < v147)) {
        goto tail15;
       }
       f32 v149 = At<f32>(self, 0x73C);
       f32 t330 = __builtin_fabsf(v149);
       if (!(t330 < v147)) {
        goto tail15;
       }
       m429 = m321;
       m428 = m320;
       m438 = m328;
       goto tail17;
      }
      tail15:;
      {
       u32 t331 = __builtin_bit_cast(u32, vgetq_lane_f32(m321, 0));
       f32 m410;
       v4f m404;
       f32 m405;
       u64 m414;
       if ((u32)(0x7F800000u & (u32)~t331) == 0) {
        goto tail18;  // cold
       }
       {
        f32 t332 = vgetq_lane_f32(m321, 1);
        u32 t333 = __builtin_bit_cast(u32, t332);
        if ((u32)(0x7F800000u & (u32)~t333) == 0) {
         goto tail18;  // cold
        }
        u32 t334 = __builtin_bit_cast(u32, vgetq_lane_f32(m320, 0));
        if ((u32)(0x7F800000u & (u32)~t334) == 0) {
         goto tail18;  // cold
        }
        [[gnu::nodebug]] f32 t335 = t332 * t332;
        [[gnu::nodebug]] f32 t336 = __builtin_elementwise_fma(vgetq_lane_f32(m321, 0), vgetq_lane_f32(m321, 0), t335);
        f32 v150 = At<f32>(G_71013BE960, 0);
        [[gnu::nodebug]] f32 t337 = __builtin_elementwise_fma(vgetq_lane_f32(m320, 0), vgetq_lane_f32(m320, 0), t336);
        if (!(t337 >= v150)) {
         goto tail18;  // cold
        }
        u32 t338 = __builtin_bit_cast(u32, v146);
        u32 t339 = (u32)(t338 & 0x7F800000u);
        if (t339 == 0x7F800000u) {
         goto tail18;  // cold
        }
        u32 v151 = At<u32>(self, 0x738);
        if ((u32)(0x7F800000u & (u32)~v151) == 0) {
         goto tail18;  // cold
        }
        u32 v152 = At<u32>(self, 0x73C);
        if ((u32)(0x7F800000u & (u32)~v152) == 0) {
         goto tail18;  // cold
        }
        f32 t340 = __builtin_bit_cast(f32, v151);
        [[gnu::nodebug]] f32 t341 = t340 * t340;
        f32 t342 = __builtin_bit_cast(f32, v152);
        [[gnu::nodebug]] f32 t343 = __builtin_elementwise_fma(v146, v146, t341);
        [[gnu::nodebug]] f32 t344 = __builtin_elementwise_fma(t342, t342, t343);
        if (!(t344 >= v150)) {
         goto tail18;  // cold
        }
        f32 v153 = At<f32>(G_71013BEF24, 0);
        f32 t345 = m317 * v153;
        f32 v154 = At<f32>(G_71013BED30, 0);
        if (t345 > v154) {
         goto tail18;  // cold
        }
        f32 t346 = t332 * t340;
        f32 t347 = __builtin_elementwise_fma(vgetq_lane_f32(m321, 0), v146, t346);
        f32 t348 = __builtin_fabsf(t345);
        [[gnu::nodebug]] f32 t349 = __builtin_elementwise_fma(vgetq_lane_f32(m320, 0), t342, t347);
        f32 m335;
        if (t348 <= v154) {
         m335 = t345;
        } else {
         f32 v155 = At<f32>(G_71013BEE04, 0);
         f32 v156 = At<f32>(G_71013BEC34, 0);
         f32 v157 = At<f32>(G_71013BE478, 0);
         f32 v158 = At<f32>(G_71013BEB2C, 0);
         [[gnu::nodebug]] f32 t350 = t345 * v155;
         f32 t351 = __builtin_bit_cast(f32, (u32)(t350 != t350 ? 0 : t350 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t350 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t350));
         f32 t352 = (f32)__builtin_bit_cast(s32, t351);
         [[gnu::nodebug]] f32 t353 = __builtin_elementwise_fma(t352, v156, t345);
         f32 t354 = t353 + v158;
         f32 t355 = v158 - t353;
         f32 t356 = t353 + v157;
         f32 t357 = t353 + v156;
         f32 t358 = (t355 >= 0.0f) ? t356 : t353;
         f32 t359 = (t354 >= 0.0f) ? t357 : t358;
         m335 = t359;
        }
        [[gnu::nodebug]] f32 t360 = m335 * m335;
        f32 v159 = At<f32>(G_71013BE5A4, 0);
        f32 v160 = At<f32>(G_71013BE69C, 0);
        [[gnu::nodebug]] f32 t361 = t360 * t360;
        [[gnu::nodebug]] f32 t362 = __builtin_elementwise_fma(t360, v159, 1.0f);
        [[gnu::nodebug]] f32 t363 = __builtin_elementwise_fma(t361, v160, t362);
        [[gnu::nodebug]] f32 t364 = t360 * t361;
        f32 v161 = At<f32>(G_71013BE6E4, 0);
        [[gnu::nodebug]] f32 t365 = __builtin_elementwise_fma(t364, v161, t363);
        [[gnu::nodebug]] f32 t366 = t360 * t364;
        f32 v162 = At<f32>(G_71013BEF78, 0);
        f32 t367 = -(t349 * t349);
        [[gnu::nodebug]] f32 t368 = __builtin_elementwise_fma(t366, v162, t365);
        f32 t369 = t349 * t349;
        f32 t370 = (t349 >= 0.0f) ? t369 : t367;
        [[gnu::nodebug]] f32 t371 = t368 * t368;
        [[gnu::nodebug]] f32 t372 = -(t368 * t368);
        f32 t373 = (t368 >= 0.0f) ? t371 : t372;
        [[gnu::nodebug]] f32 t374 = t337 * t373;
        [[gnu::nodebug]] f32 t375 = t344 * t374;
        if (t370 > t375) {
         goto tail18;  // cold
        }
        v4f t376 = vcombine_f32(vmul_f32(vget_low_f32(m321), vget_low_f32(m321)), vdup_n_f32(0));
        v4f t377 = vsetq_lane_f32(vgetq_lane_f32(m320, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t378 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t377), 0), vreinterpretq_u64_f32(m321), 1));
        v4f t379 = vcombine_f32(vmul_f32(vget_low_f32(t377), vget_low_f32(t377)), vdup_n_f32(0));
        v4f t380 = vcombine_f32(vget_low_f32(vaddq_f32(t379, t376)), vdup_n_f32(0));
        v4f t381 = vcombine_f32(vpadd_f32(vget_low_f32(t380), vget_low_f32(t380)), vdup_n_f32(0));
        v4f t382 = vcombine_f32(vrsqrte_f32(vget_low_f32(t381)), vdup_n_f32(0));
        v4f t383 = vcombine_f32(vmul_f32(vget_low_f32(t382), vget_low_f32(t382)), vdup_n_f32(0));
        v4f t384 = vcombine_f32(vrsqrts_f32(vget_low_f32(t381), vget_low_f32(t383)), vdup_n_f32(0));
        v4f t385 = vcombine_f32(vmul_f32(vget_low_f32(t382), vget_low_f32(t384)), vdup_n_f32(0));
        v4f t386 = vcombine_f32(vmul_f32(vget_low_f32(t385), vget_low_f32(t385)), vdup_n_f32(0));
        v4f t387 = vcombine_f32(vrsqrts_f32(vget_low_f32(t381), vget_low_f32(t386)), vdup_n_f32(0));
        v4f t388 = vcombine_f32(vmul_f32(vget_low_f32(t385), vget_low_f32(t387)), vdup_n_f32(0));
        v4f t389 = vmulxq_laneq_f32(t378, t388, 0);
        f64 v163 = At<f64>(self, 0x734);
        f64 t390 = __builtin_bit_cast(f64, (u64)v152);
        v4f t391 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v163, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v163, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t392 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t390, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v163, vdupq_n_f64(0), 0))), 1));
        v4f t393 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t390, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t390, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        f32 t394 = vgetq_lane_f32(t389, 2);
        v4f t395 = vcombine_f32(vget_low_f32(vaddq_f32(t393, t391)), vdup_n_f32(0));
        f32 t396 = vgetq_lane_f32(t389, 1);
        v4f t397 = vcombine_f32(vpadd_f32(vget_low_f32(t395), vget_low_f32(t395)), vdup_n_f32(0));
        v4f t398 = vcombine_f32(vrsqrte_f32(vget_low_f32(t397)), vdup_n_f32(0));
        v4f t399 = vcombine_f32(vmul_f32(vget_low_f32(t398), vget_low_f32(t398)), vdup_n_f32(0));
        v4f t400 = vcombine_f32(vrsqrts_f32(vget_low_f32(t397), vget_low_f32(t399)), vdup_n_f32(0));
        v4f t401 = vcombine_f32(vmul_f32(vget_low_f32(t398), vget_low_f32(t400)), vdup_n_f32(0));
        v4f t402 = vcombine_f32(vmul_f32(vget_low_f32(t401), vget_low_f32(t401)), vdup_n_f32(0));
        v4f t403 = vcombine_f32(vrsqrts_f32(vget_low_f32(t397), vget_low_f32(t402)), vdup_n_f32(0));
        v4f t404 = vcombine_f32(vmul_f32(vget_low_f32(t401), vget_low_f32(t403)), vdup_n_f32(0));
        v4f t405 = vmulxq_laneq_f32(t392, t404, 0);
        f32 t406 = vgetq_lane_f32(t405, 1);
        f32 t407 = -(t406);
        f32 t408 = vgetq_lane_f32(t405, 2);
        [[gnu::nodebug]] f32 t409 = t407 * vgetq_lane_f32(t389, 2);
        f32 t410 = __builtin_elementwise_fma(t408, vgetq_lane_f32(t389, 1), t409);
        f32 t411 = -(t408);
        [[gnu::nodebug]] f32 t412 = t411 * vgetq_lane_f32(t389, 0);
        [[gnu::nodebug]] f32 t413 = __builtin_elementwise_fma(vgetq_lane_f32(t405, 0), vgetq_lane_f32(t389, 2), t412);
        f32 t414 = -(vgetq_lane_f32(t405, 0));
        u32 t415 = __builtin_bit_cast(u32, t410);
        [[gnu::nodebug]] f32 t416 = t414 * vgetq_lane_f32(t389, 1);
        [[gnu::nodebug]] f32 t417 = __builtin_elementwise_fma(t406, vgetq_lane_f32(t389, 0), t416);
        u32 t418 = (u32)(0x7F800000u & ~ t415);
        u32 t419 = __builtin_bit_cast(u32, t413);
        u32 t420 = (u32)(0x7F800000u & ~ t419);
        u32 t421 = __builtin_bit_cast(u32, t417);
        u32 t422 = (u32)(0x7F800000u & ~ t421);
        f32 m375;
        v4f m369;
        f32 m370;
        u64 m378;
        if (((t418 != 0x0u) ? t420 != 0x0u : 0) ? t422 == 0x0u : 1) {
         m375 = t396;
         m369 = t389;
         m370 = t394;
         m378 = m328;
        } else {
         [[gnu::nodebug]] f32 t423 = t413 * t413;
         [[gnu::nodebug]] f32 t424 = __builtin_elementwise_fma(t410, t410, t423);
         [[gnu::nodebug]] f32 t425 = __builtin_elementwise_fma(t417, t417, t424);
         f32 m353;
         v4f m347;
         f32 m348;
         u64 m356;
         if (!(t425 >= v150)) {
          m353 = t396;
          m347 = t389;
          m348 = t394;
          m356 = m328;
         } else {
          v4f t426 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t413, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t410, vdupq_n_f32(0), 0), 1);
          v4f t427 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t417, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
          v4f t428 = vcombine_f32(vmul_f32(vget_low_f32(t426), vget_low_f32(t426)), vdup_n_f32(0));
          At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t396);
          At<u64>(frame, 0x28) = 0x0;
          At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, t394);
          At<u64>(frame, 0x38) = 0x0;
          At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t389), 0);
          At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t389), 1);
          v4f t429 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t427), 0), vreinterpretq_u64_f32(t426), 1));
          v4f t430 = vcombine_f32(vmul_f32(vget_low_f32(t427), vget_low_f32(t427)), vdup_n_f32(0));
          v4f t431 = vcombine_f32(vget_low_f32(vaddq_f32(t430, t428)), vdup_n_f32(0));
          v4f t432 = vcombine_f32(vpadd_f32(vget_low_f32(t431), vget_low_f32(t431)), vdup_n_f32(0));
          v4f t433 = vcombine_f32(vrsqrte_f32(vget_low_f32(t432)), vdup_n_f32(0));
          v4f t434 = vcombine_f32(vmul_f32(vget_low_f32(t433), vget_low_f32(t433)), vdup_n_f32(0));
          v4f t435 = vcombine_f32(vrsqrts_f32(vget_low_f32(t432), vget_low_f32(t434)), vdup_n_f32(0));
          v4f t436 = vcombine_f32(vmul_f32(vget_low_f32(t433), vget_low_f32(t435)), vdup_n_f32(0));
          v4f t437 = vcombine_f32(vmul_f32(vget_low_f32(t436), vget_low_f32(t436)), vdup_n_f32(0));
          v4f t438 = vcombine_f32(vrsqrts_f32(vget_low_f32(t432), vget_low_f32(t437)), vdup_n_f32(0));
          v4f t439 = vcombine_f32(vmul_f32(vget_low_f32(t436), vget_low_f32(t438)), vdup_n_f32(0));
          v4f t440 = vmulxq_laneq_f32(t429, t439, 0);
          f32 t441 = -(t396);
          f32 t442 = t441 * vgetq_lane_f32(t440, 2);
          f32 t443 = -(t394);
          f32 t444 = __builtin_elementwise_fma(t394, vgetq_lane_f32(t440, 1), t442);
          f32 t445 = t443 * vgetq_lane_f32(t440, 0);
          f32 t446 = -(vgetq_lane_f32(t389, 0));
          f32 t447 = t446 * vgetq_lane_f32(t440, 1);
          f32 t448 = __builtin_elementwise_fma(t396, vgetq_lane_f32(t440, 0), t447);
          f32 t449 = __builtin_elementwise_fma(vgetq_lane_f32(t389, 0), vgetq_lane_f32(t440, 2), t445);
          f32 r12 = Fn_cosf(t345);
          u64 v164 = At<u64>(frame, 0x10);
          u64 v165 = At<u64>(frame, 0x18);
          f32 t450 = __builtin_bit_cast(f32, (u32)v164) * r12;
          u64 v166 = At<u64>(frame, 0x20);
          u64 v167 = At<u64>(frame, 0x28);
          f32 t451 = __builtin_bit_cast(f32, (u32)v166) * r12;
          u64 v168 = At<u64>(frame, 0x30);
          u64 v169 = At<u64>(frame, 0x38);
          f32 t452 = __builtin_bit_cast(f32, (u32)v168) * r12;
          f32 r13 = Fn_sinf(t345);
          u64 xj13_0 = JUNK_X(0);
          f32 t453 = r13 * t444;
          f32 t454 = r13 * t449;
          f32 t455 = r13 * t448;
          f32 t456 = t450 + t453;
          f32 t457 = t451 + t454;
          f32 t458 = t452 + t455;
          m353 = t457;
          m347 = vsetq_lane_f32(t456, vdupq_n_f32(0), 0);
          m348 = t458;
          m356 = xj13_0;
         }
         m375 = m353;
         m369 = m347;
         m370 = m348;
         m378 = m356;
        }
        m410 = m375;
        m404 = m369;
        m405 = m370;
        m414 = m378;
        goto tail21;
       }
       tail18:;
       {
        f32 v170 = At<f32>(self, 0x738);
        f32 v171 = At<f32>(self, 0x73C);
        m410 = v170;
        m404 = vsetq_lane_f32(v146, vdupq_n_f32(0), 0);
        m405 = v171;
        m414 = m328;
       }
       tail21:;
       v4f t459 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m410, vdupq_n_f32(0), 0), 0), m404, 1);
       m429 = vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(t459), 0), vdupq_n_f64(0), 0));
       m428 = vsetq_lane_f32(m405, vdupq_n_f32(0), 0);
       m438 = m414;
      }
      tail17:;
      m452 = m429;
      m451 = m428;
      m461 = m438;
     }
     m501 = m452;
     m500 = m451;
     m510 = m461;
     goto tail22;
    }
    tail2:;
    {
     u64 v172 = At<u64>(frame, 0x20);
     u64 v173 = At<u64>(frame, 0x28);
     u64 v174 = At<u64>(frame, 0x30);
     u64 v175 = At<u64>(frame, 0x38);
     m501 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v172), vcreate_u64(v173)));
     m500 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v174), vcreate_u64(v175)));
     m510 = m476;
    }
    tail22:;
    m538 = m501;
    m537 = m500;
    m547 = m510;
   }
   m575 = m538;
   m574 = m537;
   m584 = m547;
  }
  m612 = m575;
  m611 = m574;
  m621 = m584;
 }
 f32 t460 = vgetq_lane_f32(m612, 1);
 return {vgetq_lane_f32(m612, 0), t460, vgetq_lane_f32(m611, 0)};
}
