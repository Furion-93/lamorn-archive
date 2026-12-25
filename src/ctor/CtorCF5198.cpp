// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
 f32 f0, f1, f2;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern u32 G_7101A67700 __asm__("g_7101A67700");
void Fn_7100089E38(u64, void*, void*) __asm__("Fn_7100089E38");
void Fn_7100191968(u64, void*, u32, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100191968");
void Fn_71001ED608(u64, void*, void*, f32, f32) __asm__("Fn_71001ED608");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjCF5198 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x60];
 u32 mUnk98;  // 0x98
 u8 mPad9C[0x4];
 u32 mUnkA0;  // 0xA0
 u8 mPadA4[0x4];
 u32 mUnkA8;  // 0xA8
 u8 mPadAC[0x5D4];
 f32 mUnk680;  // 0x680
};

void Fn_7100CF5198(ObjCF5198* self, u8* a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100CF5198");

// 0x7100CF5198
void Fn_7100CF5198(ObjCF5198* self, u8* a1, u64 a2, u64 a3, f32 f0) {
 alignas(16) u8 loc0[0x14];
 alignas(4) u8 loc14[0xC];
 u32 v0 = G_7101A67700;
 u64 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v0);
 u64 m0;
 if ((u32)((u32)r0 + 0x1u) == 0) {
  goto tail0;
 }
 {
  u32 t0 = (u32)((u32)r0 & 0x1FFFFu);
  u64 t1 = (u64)((u64)(u64)a1 + ((u64)(u32)t0 << 4));
  u64 t2 = (u64)((u8*)t1) + 0x570160ull;
  u64 v1 = At<u64>((void*)t2, 0x0);
  if (v1 == 0) {
   goto tail0;
  }
  u32 v2 = At<u32>((void*)v1, 0x18);
  if (v2 != (u32)r0) {
   goto tail0;
  }
  u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
  u32 t3 = (u32)(v3 & 0x6u);
  if (t3 != 0x2u) {
   goto tail0;
  }
  u64 v4 = At<u64>((void*)v1, 0x20);
  m0 = v4;
  goto tail2;
 }
 tail0:;
 {
  m0 = 0x0;
 }
 tail2:;
 u64 v5 = self->mUnk20;
 u64 v6 = At<u64>((void*)v5, 0x38);
 if ((u32)a2 != 0x1u) {
  if (!((u32)a2 != 0)) {
   if (!(m0 == 0)) {
    u64 v7 = At<u64>((void*)m0, 0x38);
    f32 v8 = At<f32>((void*)v6, 0xC);
    f32 v9 = At<f32>((void*)v6, 0x2C);
    f32 v10 = At<f32>((void*)v7, 0x3C);
    f32 t4 = v10 - v8;
    f32 v11 = At<f32>((void*)v7, 0x44);
    f32 t5 = v11 - v9;
    f32 t6 = t4 * t4;
    f32 t7 = __builtin_elementwise_fma(t5, t5, t6);
    f32 m1;
    if (!(t7 > 0.0f)) {
     m1 = 0.0f;
    } else {
     v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
     f64 v12 = At<f64>(G_71013BF2E0, 0);
     v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t8, 0);
     v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t9, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t11 = vcombine_f32(vrsqrte_f32(vget_low_f32(t10)), vdup_n_f32(0));
     v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
     v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
     v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
     v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
     v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t15)), vdup_n_f32(0));
     v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
     f32 t18 = t7 * vgetq_lane_f32(t17, 0);
     m1 = t18;
    }
    self->mUnk680 = m1;
   }
   At<u32>(self, 0x684) = 0x0;
  }
 } else {
  u64 v13 = self->mUnk30;
  f32 v14 = At<f32>(self, 0x684);
  f32 r1 = Fn_EvaluateCurveRaw((u8*)v13 + 0x508, 0x0, v14, JUNK_S(1), JUNK_S(2));
  u32 v15 = (u32)(s8)At<u8>((void*)v13, 0x532);
  f32 m23;
  if (v15 == 0x1u) {
   f32 v16 = At<f32>((void*)v13, 0x528);
   f32 t19 = v16 - r1;
   f32 v17 = At<f32>((void*)v13, 0x52C);
   f32 t20 = (t19 >= 0.0f) ? v16 : r1;
   f32 t21 = t20 - v17;
   f32 t22 = (t21 >= 0.0f) ? v17 : t20;
   m23 = t22;
  } else {
   f32 m18;
   if (v15 == 0x2u) {
    f32 v18 = At<f32>((void*)v13, 0x52C);
    f32 v19 = At<f32>((void*)v13, 0x528);
    f32 t23 = v18 - v19;
    f32 m14;
    if (!(t23 > 0.0f)) {
     m14 = v19;
    } else {
     f32 t24 = v18 + 1.1920928955078125e-07f;
     f32 m10;
     if (r1 > t24) {
      f32 t25 = r1 - v18;
      f32 t26 = t25 / t23;
      u32 t27 = (u32)(t26 != t26 ? 0 : t26 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t26 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t26);
      u32 t28 = (u32)(t27 + 0x1u);
      f32 t29 = (f32)(s32)t28;
      f32 t30 = __builtin_elementwise_fma(-(t23), t29, r1);
      m10 = t30;
     } else {
      f32 t31 = v19 + -1.1920928955078125e-07f;
      f32 m7;
      if (!(r1 < t31)) {
       m7 = r1;
      } else {
       f32 t32 = r1 - v19;
       f32 t33 = t32 / t23;
       u32 t34 = (u32)(t33 != t33 ? 0 : t33 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t33 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t33);
       u32 t35 = (u32)(((s32)(t34 - 0x0u) < 0) ? -t34 : t34);
       u32 t36 = (u32)(t35 + 0x1u);
       f32 t37 = (f32)(s32)t36;
       f32 t38 = __builtin_elementwise_fma(t23, t37, r1);
       m7 = t38;
      }
      m10 = m7;
     }
     m14 = m10;
    }
    m18 = m14;
   } else {
    m18 = r1;
   }
   m23 = m18;
  }
  if (!(m0 == 0)) {
   u64 v20 = At<u64>((void*)m0, 0x38);
   f32 v21 = At<f32>((void*)v6, 0xC);
   f32 v22 = At<f32>((void*)v20, 0x3C);
   f32 t39 = v21 - v22;
   f32 v23 = At<f32>((void*)v20, 0x44);
   u32 t40 = __builtin_bit_cast(u32, t39);
   v4f m37;
   f32 m36;
   f32 m38;
   if ((u32)(0x7F800000u & (u32)~t40) == 0) {
    m37 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m36 = 0.0f;
    m38 = 0.0f;
   } else {
    f32 v24 = At<f32>((void*)v6, 0x2C);
    f32 t41 = v24 - v23;
    u32 t42 = __builtin_bit_cast(u32, t41);
    v4f m33;
    f32 m32;
    f32 m34;
    if ((u32)(0x7F800000u & (u32)~t42) == 0) {
     m33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m32 = 0.0f;
     m34 = 0.0f;
    } else {
     f32 t43 = __builtin_elementwise_fma(t39, t39, 0.0f);
     f32 v25 = G_71013BE960;
     f32 t44 = __builtin_elementwise_fma(t41, t41, t43);
     v4f m29;
     f32 m28;
     f32 m30;
     if (!(t44 >= v25)) {
      m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m28 = 0.0f;
      m30 = 0.0f;
     } else {
      f64 t45 = __builtin_bit_cast(f64, (u64)t42);
      v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
      v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
      v4f t48 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t46), 1));
      v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t50 = vcombine_f32(vget_low_f32(vaddq_f32(t49, t47)), vdup_n_f32(0));
      v4f t51 = vcombine_f32(vpadd_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
      v4f t52 = vcombine_f32(vrsqrte_f32(vget_low_f32(t51)), vdup_n_f32(0));
      v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
      v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
      v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
      v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
      v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t56)), vdup_n_f32(0));
      v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
      v4f t59 = vmulxq_laneq_f32(t48, t58, 0);
      f32 t60 = vgetq_lane_f32(t59, 2);
      f32 t61 = vgetq_lane_f32(t59, 1);
      m29 = t59;
      m28 = t61;
      m30 = t60;
     }
     m33 = m29;
     m32 = m28;
     m34 = m30;
    }
    m37 = m33;
    m36 = m32;
    m38 = m34;
   }
   if (!(vgetq_lane_f32(m37, 0) == 0.0f)) {
    goto tail3;
   }
   {
    if (!(m36 == 0.0f)) {
     goto tail3;
    }
    if (!(m38 == 0.0f)) {
     goto tail3;
    }
    goto tail5;
   }
   tail3:;
   {
    f32 v26 = self->mUnk680;
    f32 t62 = 0.0f - v26;
    f32 t63 = __builtin_elementwise_fma(t62, m23, v26);
    f32 t64 = vgetq_lane_f32(m37, 0) * t63;
    f32 t65 = m36 * t63;
    f32 t66 = m38 * t63;
    f32 t67 = v22 + t64;
    f32 v27 = At<f32>((void*)v20, 0x40);
    u32 v28 = self->mUnkA8;
    f32 t68 = v23 + t66;
    u64 t69 = (u64)((u64)v28 & 0x1FFFFull);
    f32 t70 = v27 + t65;
    u64 t71 = (u64)((u64)(u64)a1 + (t69 << 4));
    At<f32>(loc14, 0x8) = t68;
    At<f32>(loc14, 0x0) = t67;
    At<f32>(loc14, 0x4) = t70;
    u64 t72 = (u64)((u8*)t71) + 0x570160ull;
    u64 v29 = At<u64>((void*)t72, 0x0);
    u64 v30 = At<u64>((void*)v29, 0x0);
    u64 v31 = At<u64>((void*)v30, 0x10);
    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v31)(v29, t68, v23, t67, t70, v27, m38, v26, t62);
    Fn_7100089E38(v29, a1, (loc14 + 0x0));
   }
   tail5:;
  }
  u32 v32 = self->mUnkA0;
  u64 t73 = (u64)((u64)v32 & 0x1FFFFull);
  u64 t75 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t73];
  u64 v33 = At<u64>((void*)t75, 0x0);
  u64 v34 = At<u64>((void*)v33, 0x0);
  u64 v35 = At<u64>((void*)v34, 0x10);
  ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v35)(v33, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
  u32 v36 = At<u32>((void*)v33, 0x120);
  if (!((u32)(v36 + 0x1u) == 0)) {
   u64 t76 = (u64)((u64)v36 & 0x1FFFFull);
   u64 t78 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t76];
   u64 v37 = At<u64>((void*)t78, 0x0);
   if (!(v37 == 0)) {
    u32 v38 = At<u32>((void*)v37, 0x18);
    if (!(v38 != v36)) {
     u32 v39 = (u32)At<u8>((void*)v37, 0x1C);
     u32 t79 = (u32)(v39 & 0x6u);
     if (!(t79 != 0x2u)) {
      u64 v40 = At<u64>((void*)v37, 0x20);
      if (!(v40 == 0)) {
       u32 v41 = (u32)At<u8>((void*)v40, 0x1C);
       u32 t80 = (u32)(v41 & 0xF8u);
       if (!(t80 != 0xD8u)) {
        u64 v42 = At<u64>((void*)v40, 0x38);
        f32 v43 = At<f32>((void*)v6, 0xC);
        f32 v44 = At<f32>((void*)v42, 0x3C);
        f32 t81 = v44 - v43;
        u32 t82 = __builtin_bit_cast(u32, t81);
        v4f m71;
        f32 m69;
        f32 m70;
        v4f m67;
        v4f m68;
        if ((u32)(0x7F800000u & (u32)~t82) == 0) {
         m71 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         m69 = 0.0f;
         m70 = 0.0f;
         m67 = vsetq_lane_f32(t81, vdupq_n_f32(0), 0);
         m68 = vsetq_lane_f32(v44, vdupq_n_f32(0), 0);
        } else {
         f32 v45 = At<f32>((void*)v6, 0x2C);
         f32 v46 = At<f32>((void*)v42, 0x44);
         f32 t83 = v46 - v45;
         u32 t84 = __builtin_bit_cast(u32, t83);
         v4f m65;
         f32 m63;
         f32 m64;
         v4f m61;
         v4f m62;
         if ((u32)(0x7F800000u & (u32)~t84) == 0) {
          m65 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          m63 = 0.0f;
          m64 = 0.0f;
          m61 = vsetq_lane_f32(t81, vdupq_n_f32(0), 0);
          m62 = vsetq_lane_f32(t83, vdupq_n_f32(0), 0);
         } else {
          f32 t85 = __builtin_elementwise_fma(t81, t81, 0.0f);
          f32 v47 = G_71013BE960;
          f32 t86 = __builtin_elementwise_fma(t83, t83, t85);
          v4f m59;
          f32 m57;
          f32 m58;
          v4f m55;
          v4f m56;
          if (!(t86 >= v47)) {
           m59 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m57 = 0.0f;
           m58 = 0.0f;
           m55 = vsetq_lane_f32(t81, vdupq_n_f32(0), 0);
           m56 = vsetq_lane_f32(t86, vdupq_n_f32(0), 0);
          } else {
           v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
           f64 t88 = __builtin_bit_cast(f64, (u64)t84);
           v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
           v4f t90 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t88, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t87), 1));
           v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t88, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t88, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
           v4f t92 = vcombine_f32(vget_low_f32(vaddq_f32(t91, t89)), vdup_n_f32(0));
           v4f t93 = vcombine_f32(vpadd_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
           v4f t94 = vcombine_f32(vrsqrte_f32(vget_low_f32(t93)), vdup_n_f32(0));
           v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
           v4f t96 = vcombine_f32(vrsqrts_f32(vget_low_f32(t93), vget_low_f32(t95)), vdup_n_f32(0));
           v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));
           v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));
           v4f t99 = vcombine_f32(vrsqrts_f32(vget_low_f32(t93), vget_low_f32(t98)), vdup_n_f32(0));
           v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));
           v4f t101 = vmulxq_laneq_f32(t90, t100, 0);
           f32 t102 = vgetq_lane_f32(t101, 2);
           f32 t103 = vgetq_lane_f32(t101, 1);
           m59 = t101;
           m57 = t103;
           m58 = t102;
           m55 = t100;
           m56 = t90;
          }
          m65 = m59;
          m63 = m57;
          m64 = m58;
          m61 = m55;
          m62 = m56;
         }
         m71 = m65;
         m69 = m63;
         m70 = m64;
         m67 = m61;
         m68 = m62;
        }
        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m71), 0);
        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m71), 1);
        if (!(vgetq_lane_f32(m71, 0) == 0.0f)) {
         goto tail6;
        }
        {
         if (!(m69 == 0.0f)) {
          goto tail6;
         }
         if (!(m70 == 0.0f)) {
          goto tail6;
         }
         goto tail8;
        }
        tail6:;
        {
         u32 v48 = self->mUnk98;
         u64 t104 = (u64)((u64)v48 & 0x1FFFFull);
         f32 v49 = At<f32>((void*)v6, 0x8);
         f32 v50 = At<f32>((void*)v6, 0x18);
         f32 v51 = At<f32>((void*)v6, 0x28);
         u64 t106 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t104];
         u64 v52 = At<u64>((void*)t106, 0x0);
         u64 v53 = At<u64>((void*)v52, 0x0);
         u64 v54 = At<u64>((void*)v53, 0x10);
         Floats3f r5 = ((Floats3f (*)(u64, f32, f32, f32, f32))v54)(v52, vgetq_lane_f32(m67, 0), vgetq_lane_f32(m68, 0), vgetq_lane_f32(m71, 0), JUNK_S(3));
         u64 v55 = At<u64>((void*)v52, 0x2E8);
         u64 v56 = self->mUnk30;
         f32 v57 = At<f32>(self, 0x684);
         u64 v58 = At<u64>((void*)v55, 0x0);
         f32 r6 = Fn_EvaluateCurveRaw((u8*)v56 + 0x538, 0x0, v57, r5.f1, r5.f2);
         u32 v59 = (u32)(s8)At<u8>((void*)v56, 0x562);
         v4f m87;
         f32 m81;
         f32 m88;
         if (v59 == 0x1u) {
          f32 v60 = At<f32>((void*)v56, 0x558);
          f32 t107 = v60 - r6;
          f32 v61 = At<f32>((void*)v56, 0x55C);
          f32 t108 = (t107 >= 0.0f) ? v60 : r6;
          f32 t109 = t108 - v61;
          f32 t110 = (t109 >= 0.0f) ? v61 : t108;
          m81 = t110;
          goto tail9;
         }
         {
          if (!(v59 == 0x2u)) {
           m81 = r6;
           goto tail9;
          }
          f32 v62 = At<f32>((void*)v56, 0x55C);
          f32 v63 = At<f32>((void*)v56, 0x558);
          f32 t111 = v62 - v63;
          if (!(t111 > 0.0f)) {
           m81 = v63;
           goto tail9;
          }
          f32 t112 = v62 + 1.1920928955078125e-07f;
          if (r6 > t112) {
           f32 t113 = r6 - v62;
           f32 t114 = t113 / t111;
           u32 t115 = (u32)(t114 != t114 ? 0 : t114 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t114 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t114);
           u32 t116 = (u32)(t115 + 0x1u);
           f32 t117 = (f32)(s32)t116;
           f32 t118 = __builtin_elementwise_fma(-(t111), t117, r6);
           m81 = t118;
           goto tail9;
          }
          u64 v64 = At<u64>(loc0, 0x0);
          u64 v65 = At<u64>(loc0, 0x8);
          f32 t119 = v63 + -1.1920928955078125e-07f;
          f32 m75;
          if (!(r6 < t119)) {
           m75 = r6;
          } else {
           f32 t120 = r6 - v63;
           f32 t121 = t120 / t111;
           u32 t122 = (u32)(t121 != t121 ? 0 : t121 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t121 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t121);
           u32 t123 = (u32)(((s32)(t122 - 0x0u) < 0) ? -t122 : t122);
           u32 t124 = (u32)(t123 + 0x1u);
           f32 t125 = (f32)(s32)t124;
           f32 t126 = __builtin_elementwise_fma(t111, t125, r6);
           m75 = t126;
          }
          m87 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65)));
          m88 = m75;
          goto tail10;
         }
         tail9:;
         {
          u64 v66 = At<u64>(loc0, 0x0);
          u64 v67 = At<u64>(loc0, 0x8);
          m87 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67)));
          m88 = m81;
         }
         tail10:;
         f32 t127 = v49 * v49;
         f32 t128 = __builtin_elementwise_fma(v50, v50, t127);
         f32 t129 = __builtin_elementwise_fma(v51, v51, t128);
         f32 m90;
         if (!(t129 > 0.0f)) {
          m90 = 0.0f;
         } else {
          v4f t130 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
          f64 v68 = At<f64>(G_71013BF2E0, 0);
          v4f t131 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t129, vdupq_n_f32(0), 0), 0), t130, 0);
          v4f t132 = vcombine_f32(vget_low_f32(vmaxq_f32(t131, vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          v4f t133 = vcombine_f32(vrsqrte_f32(vget_low_f32(t132)), vdup_n_f32(0));
          v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
          v4f t135 = vcombine_f32(vrsqrts_f32(vget_low_f32(t132), vget_low_f32(t134)), vdup_n_f32(0));
          v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t135)), vdup_n_f32(0));
          v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t136)), vdup_n_f32(0));
          v4f t138 = vcombine_f32(vrsqrts_f32(vget_low_f32(t132), vget_low_f32(t137)), vdup_n_f32(0));
          v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t138)), vdup_n_f32(0));
          f32 t140 = t129 * vgetq_lane_f32(t139, 0);
          m90 = t140;
         }
         f32 t141 = vgetq_lane_f32(m87, 0) * vgetq_lane_f32(m87, 0);
         f32 t142 = __builtin_elementwise_fma(m69, m69, t141);
         f32 t143 = __builtin_elementwise_fma(m70, m70, t142);
         f32 m107;
         v4f m111;
         if (!(t143 > 0.0f)) {
          m107 = 0.0f;
          m111 = m87;
         } else {
          f32 m100;
          v4f m104;
          if (!(m90 > 1.1920928955078125e-07f)) {
           m100 = 0.0f;
           m104 = m87;
          } else {
           v4f t144 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
           f64 v69 = At<f64>(G_71013BF2E0, 0);
           v4f t145 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t143, vdupq_n_f32(0), 0), 0), t144, 0);
           v4f t146 = vcombine_f32(vget_low_f32(vmaxq_f32(t145, vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
           v4f t147 = vcombine_f32(vrsqrte_f32(vget_low_f32(t146)), vdup_n_f32(0));
           v4f t148 = vcombine_f32(vmul_f32(vget_low_f32(t147), vget_low_f32(t147)), vdup_n_f32(0));
           v4f t149 = vcombine_f32(vrsqrts_f32(vget_low_f32(t146), vget_low_f32(t148)), vdup_n_f32(0));
           v4f t150 = vcombine_f32(vmul_f32(vget_low_f32(t147), vget_low_f32(t149)), vdup_n_f32(0));
           v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t150)), vdup_n_f32(0));
           v4f t152 = vcombine_f32(vrsqrts_f32(vget_low_f32(t146), vget_low_f32(t151)), vdup_n_f32(0));
           v4f t153 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t152)), vdup_n_f32(0));
           f32 t154 = t143 * vgetq_lane_f32(t153, 0);
           f32 m93;
           v4f m97;
           if (!(t154 > 1.1920928955078125e-07f)) {
            m93 = 0.0f;
            m97 = m87;
           } else {
            f32 t155 = m69 * v50;
            f32 t156 = __builtin_elementwise_fma(v49, vgetq_lane_f32(m87, 0), t155);
            f32 t157 = m90 * t154;
            f32 t158 = __builtin_elementwise_fma(v51, m70, t156);
            f32 t159 = t158 / t157;
            f32 t160 = -1.0f - t159;
            f32 t161 = (t160 >= 0.0f) ? -1.0f : t159;
            f32 t162 = t161 + -1.0f;
            f32 t163 = (t162 >= 0.0f) ? 1.0f : t161;
            f32 r7 = Fn_acosf(t163);
            u64 v70 = At<u64>(loc0, 0x0);
            u64 v71 = At<u64>(loc0, 0x8);
            m93 = r7;
            m97 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71)));
           }
           m100 = m93;
           m104 = m97;
          }
          m107 = m100;
          m111 = m104;
         }
         f32 v72 = At<f32>((void*)v58, 0x24);
         f32 v73 = G_71013BEF24;
         [[gnu::nodebug]] f32 t164 = v72 * v73;
         f32 t165 = m88 * t164;
         f32 t166 = t165 * f0;
         if (m107 <= t166) {
          At<f32>(loc14, 0x0) = vgetq_lane_f32(m111, 0);
          At<f32>(loc14, 0x4) = m69;
          At<f32>(loc14, 0x8) = m70;
         } else {
          f32 t167 = -(m69 * v51);
          f32 t168 = __builtin_elementwise_fma(v50, m70, t167);
          u32 t169 = __builtin_bit_cast(u32, t168);
          f32 m149;
          f32 m150;
          f32 m151;
          if ((u32)(0x7F800000u & (u32)~t169) == 0) {
           m149 = v49;
           m150 = v50;
           m151 = v51;
          } else {
           f32 t170 = -(m70 * v49);
           f32 t171 = __builtin_elementwise_fma(v51, vgetq_lane_f32(m111, 0), t170);
           u32 t172 = __builtin_bit_cast(u32, t171);
           f32 m138;
           f32 m139;
           f32 m140;
           if ((u32)(0x7F800000u & (u32)~t172) == 0) {
            m138 = v49;
            m139 = v50;
            m140 = v51;
           } else {
            f32 t173 = -(vgetq_lane_f32(m111, 0) * v50);
            f32 t174 = __builtin_elementwise_fma(v49, m69, t173);
            u32 t175 = __builtin_bit_cast(u32, t174);
            f32 m127;
            f32 m128;
            f32 m129;
            if ((u32)(0x7F800000u & (u32)~t175) == 0) {
             m127 = v49;
             m128 = v50;
             m129 = v51;
            } else {
             f32 t176 = t171 * t171;
             f32 t177 = __builtin_elementwise_fma(t168, t168, t176);
             f32 v74 = G_71013BE960;
             f32 t178 = __builtin_elementwise_fma(t174, t174, t177);
             f32 m116;
             f32 m117;
             f32 m118;
             if (!(t178 >= v74)) {
              m116 = v49;
              m117 = v50;
              m118 = v51;
             } else {
              v4f t179 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t171, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t168, vdupq_n_f32(0), 0), 1);
              v4f t180 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t174, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
              v4f t181 = vcombine_f32(vmul_f32(vget_low_f32(t179), vget_low_f32(t179)), vdup_n_f32(0));
              v4f t182 = vcombine_f32(vmul_f32(vget_low_f32(t180), vget_low_f32(t180)), vdup_n_f32(0));
              v4f t183 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t180), 0), vreinterpretq_u64_f32(t179), 1));
              v4f t184 = vcombine_f32(vget_low_f32(vaddq_f32(t182, t181)), vdup_n_f32(0));
              v4f t185 = vcombine_f32(vpadd_f32(vget_low_f32(t184), vget_low_f32(t184)), vdup_n_f32(0));
              v4f t186 = vcombine_f32(vrsqrte_f32(vget_low_f32(t185)), vdup_n_f32(0));
              v4f t187 = vcombine_f32(vmul_f32(vget_low_f32(t186), vget_low_f32(t186)), vdup_n_f32(0));
              v4f t188 = vcombine_f32(vrsqrts_f32(vget_low_f32(t185), vget_low_f32(t187)), vdup_n_f32(0));
              v4f t189 = vcombine_f32(vmul_f32(vget_low_f32(t186), vget_low_f32(t188)), vdup_n_f32(0));
              v4f t190 = vcombine_f32(vmul_f32(vget_low_f32(t189), vget_low_f32(t189)), vdup_n_f32(0));
              v4f t191 = vcombine_f32(vrsqrts_f32(vget_low_f32(t185), vget_low_f32(t190)), vdup_n_f32(0));
              v4f t192 = vcombine_f32(vmul_f32(vget_low_f32(t189), vget_low_f32(t191)), vdup_n_f32(0));
              v4f t193 = vmulxq_laneq_f32(t183, t192, 0);
              f32 t194 = -(v50);
              f32 t195 = t194 * vgetq_lane_f32(t193, 2);
              f32 t196 = -(v51);
              f32 t197 = __builtin_elementwise_fma(v51, vgetq_lane_f32(t193, 1), t195);
              f32 t198 = t196 * vgetq_lane_f32(t193, 0);
              f32 t199 = -(v49);
              f32 t200 = t199 * vgetq_lane_f32(t193, 1);
              f32 t201 = __builtin_elementwise_fma(v50, vgetq_lane_f32(t193, 0), t200);
              f32 t202 = __builtin_elementwise_fma(v49, vgetq_lane_f32(t193, 2), t198);
              f32 r8 = Fn_cosf(t166);
              f32 t203 = v49 * r8;
              f32 t204 = v50 * r8;
              f32 t205 = v51 * r8;
              f32 r9 = Fn_sinf(t166);
              f32 t206 = r9 * t197;
              f32 t207 = r9 * t202;
              f32 t208 = r9 * t201;
              f32 t209 = t203 + t206;
              f32 t210 = t204 + t207;
              f32 t211 = t205 + t208;
              m116 = t209;
              m117 = t210;
              m118 = t211;
             }
             m127 = m116;
             m128 = m117;
             m129 = m118;
            }
            m138 = m127;
            m139 = m128;
            m140 = m129;
           }
           m149 = m138;
           m150 = m139;
           m151 = m140;
          }
          At<f32>(loc14, 0x0) = m149;
          At<f32>(loc14, 0x4) = m150;
          At<f32>(loc14, 0x8) = m151;
         }
         Fn_71001ED608(v58, a1, (loc14 + 0x0), f0, f0);
        }
        tail8:;
       }
      }
     }
    }
   }
  }
  f32 v75 = At<f32>(self, 0x684);
  f32 t212 = v75 + f0;
  At<f32>(self, 0x684) = t212;
 }
 u32 v76 = self->mUnk98;
 u64 t213 = (u64)((u64)v76 & 0x1FFFFull);
 u64 t214 = (u64)((u64)(u64)a1 + (t213 << 4));
 u64 t215 = (u64)((u8*)t214) + 0x570160ull;
 u64 v77 = At<u64>((void*)t215, 0x0);
 u64 v78 = At<u64>((void*)v77, 0x0);
 u64 v79 = At<u64>((void*)v78, 0x10);
 Floats4f r11 = ((Floats4f (*)(u64, f32, f32, f32, f32))v79)(v77, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
 u64 v80 = At<u64>((void*)v77, 0x2E8);
 u64 v81 = At<u64>((void*)v80, 0x0);
 Fn_7100191968(v81, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0, r11.f1, r11.f2, r11.f3);
}
