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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_EvaluateCurveRaw(void*, u32, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_FlaggedKeyTable_IsFlagged(u64, void*) __asm__("_ZNK15FlaggedKeyTable9IsFlaggedERKj");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj1323704 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u8 mPad10[0x8];
 u32 mUnk18;  // 0x18
 f32 mUnk1C;  // 0x1C
 f32 mUnk20;  // 0x20
 f32 mUnk24;  // 0x24
 f32 mUnk28;  // 0x28
 u8 mPad2C[0x8];
 u8 mUnk34;  // 0x34
};

u32 Init1323704(Obj1323704* self, u8* a1, f32 f0);

// 0x7101323704
u32 Init1323704(Obj1323704* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0xC0];
 u32 v0 = self->mUnk18;
 u64 m12;
 if ((u32)(v0 + 0x1u) == 0) {
  goto tail0;
 }
 {
  u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
  u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
  u64 t2 = (u64)((u8*)t1) + 0x570160ull;
  u64 v1 = At<u64>((void*)t2, 0x0);
  if (v1 == 0) {
   goto tail0;
  }
  u32 v2 = At<u32>((void*)v1, 0x18);
  if (v2 != v0) {
   goto tail0;
  }
  u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
  u32 t3 = (u32)(v3 & 0x6u);
  if (t3 != 0x2u) {
   goto tail0;
  }
  u64 v4 = At<u64>((void*)v1, 0x0);
  u64 v5 = At<u64>((void*)v4, 0x10);
  u64 r0 = ((u64 (*)(u64))v5)(v1);
  if ((u32)r0 != 0x228A335Du) {
   goto tail0;
  }
  m12 = v1;
  goto tail2;
 }
 tail0:;
 {
  m12 = 0x0;
 }
 tail2:;
 u64 v6 = At<u64>((void*)m12, 0x20);
 u64 v7 = At<u64>((void*)v6, 0xF0);
 u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m15;
 u64 m20;
 if ((u32)v8 == 0) {
  m15 = v7;
  goto tail3;
 }
 {
  u64 t4 = (u64)(v8 << 2);
  u64 l0 = v7;
  u64 l1 = t4;
  for (;;) {
   u32 v9 = At<u32>((void*)l0, 0x0);
   if (v9 == 0xC0AF4F1Du) {
    m15 = l0;
    goto tail3;
   } else {
    u64 t5 = (u64)(l1 - 0x4ull);
    if (l1 != 0x4ull) {
     u64 nl0 = (u64)((u64)l0 + 0x4);
     u64 nl1 = t5;
     l0 = nl0;
     l1 = nl1;
     continue;
    } else {
     break;
    }
   }
  }
  m20 = (u64)(u64)G_71013CE3C0;
  goto tail4;
 }
 tail3:;
 {
  u64 t6 = (u64)(v7 + (v8 << 2));
  u64 m16;
  if (m15 == t6) {
   m16 = (u64)(u64)G_71013CE3C0;  // cold
  } else {
   u64 v10 = At<u64>((void*)v6, 0xB0);
   u64 t7 = (u64)(m15 - v7);
   u64 t8 = (u64)(v10 + t7);
   m16 = t8;
  }
  m20 = m16;
 }
 tail4:;
 u32 v11 = At<u32>((void*)m20, 0x0);
 u64 t9 = (u64)((u64)v11 & 0x1FFFFull);
 u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
 u64 v12 = At<u64>((void*)t11, 0x0);
 u64 v13 = At<u64>((void*)v12, 0x0);
 u64 v14 = At<u64>((void*)v13, 0x10);
 ((void (*)(u64))v14)(v12);
 u64 v15 = At<u64>((void*)v12, 0x0);
 u64 v16 = At<u64>((void*)v15, 0x10);
 ((void (*)(u64))v16)(v12);
 u64 v17 = At<u64>((void*)v12, 0x30);
 u64 r3 = Fn_FlaggedKeyTable_IsFlagged(v12, (u8*)v17 + 0xA4);
 if (!((((u32)r3 >> 0) & 1) != 0)) {
  u64 r4 = Fn_FlaggedKeyTable_IsFlagged(v12, (u8*)v17 + 0x90);
  if (!((((u32)r4 >> 0) & 1) != 0)) {
   u32 v18 = self->mUnk18;
   u64 t12 = (u64)((u64)v18 & 0x1FFFFull);
   u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
   u64 v19 = At<u64>((void*)t14, 0x0);
   u64 v20 = At<u64>((void*)v19, 0x0);
   u64 v21 = At<u64>((void*)v20, 0x10);
   ((void (*)(u64))v21)(v19);
   u64 v22 = At<u64>((void*)v19, 0x20);
   f32 v23 = At<f32>((void*)v19, 0x444);
   u64 v24 = self->mUnk08;
   u32 v25 = (u32)At<u8>((void*)v19, 0x450);
   u64 v26 = At<u64>((void*)v22, 0x38);
   void* m24;
   if (v25 != 0) {
    m24 = (u8*)v19 + 0x44C;  // cold
   } else {
    m24 = (u8*)v24 + 0xE8;
   }
   f32 v27 = At<f32>((void*)m24, 0x0);
   f32 t15 = __builtin_fabsf(v27 - v23);
   f32 v28 = G_71013BEEAC;
   f32 v29 = At<f32>((void*)v26, 0x8);
   f32 v30 = At<f32>((void*)v26, 0x18);
   f32 v31 = At<f32>((void*)v26, 0x28);
   u32 v32 = (u32)self->mUnk34;
   f32 m77;
   if ((!(t15 < v28)) ? v32 == 0x0u : 0) {
    f32 m69;
    if (!(v27 > v23)) {
     f32 v33 = At<f32>(self, 0x30);
     At<u32>(self, 0x2C) = 0x0;
     f32 v34 = At<f32>((void*)v24, 0xF8);
     f32 t16 = v33 + f0;
     f32 t17 = t16 - v34;
     f32 t18 = (t17 >= 0.0f) ? v34 : t16;
     At<f32>(self, 0x30) = t18;
     f32 v35 = At<f32>((void*)v24, 0xF8);
     f32 t19 = t18 / v35;
     f32 r6 = Fn_EvaluateCurveRaw((u8*)v24 + 0xB8, 0x0, t19, v35, t17);
     u32 v36 = (u32)(s8)At<u8>((void*)v24, 0xE2);
     f32 m41;
     if (v36 == 0x1u) {
      f32 v37 = At<f32>((void*)v24, 0xD8);  // cold
      f32 v38 = At<f32>((void*)v24, 0xDC);  // cold
      f32 t20 = v37 - r6;  // cold
      f32 t21 = (t20 >= 0.0f) ? v37 : r6;  // cold
      f32 t22 = t21 - v38;  // cold
      f32 t23 = (t22 >= 0.0f) ? v38 : t21;  // cold
      m41 = t23;  // cold
     } else {
      f32 m36;
      if (v36 == 0x2u) {
       f32 v39 = At<f32>((void*)v24, 0xD8);  // cold
       f32 v40 = At<f32>((void*)v24, 0xDC);  // cold
       f32 t24 = v40 - v39;  // cold
       f32 m32;  // cold
       if (!(t24 > 0.0f)) {  // cold
        m32 = v39;  // cold
       } else {
        f32 t25 = v40 + 1.1920928955078125e-07f;  // cold
        f32 m28;  // cold
        if (r6 > t25) {  // cold
         f32 t26 = r6 - v40;  // cold
         f32 t27 = t26 / t24;  // cold
         u32 t28 = (u32)(t27 != t27 ? 0 : t27 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t27 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t27);  // cold
         u32 t29 = (u32)(t28 + 0x1u);  // cold
         f32 t30 = (f32)(s32)t29;  // cold
         f32 t31 = __builtin_elementwise_fma(-(t24), t30, r6);  // cold
         m28 = t31;  // cold
        } else {
         f32 t32 = v39 + -1.1920928955078125e-07f;  // cold
         f32 m25;  // cold
         if (!(r6 < t32)) {  // cold
          m25 = r6;  // cold
         } else {
          f32 t33 = r6 - v39;  // cold
          f32 t34 = t33 / t24;  // cold
          u32 t35 = (u32)(t34 != t34 ? 0 : t34 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t34 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t34);  // cold
          u32 t36 = (u32)(((s32)(t35 - 0x0u) < 0) ? -t35 : t35);  // cold
          u32 t37 = (u32)(t36 + 0x1u);  // cold
          f32 t38 = (f32)(s32)t37;  // cold
          f32 t39 = __builtin_elementwise_fma(t24, t38, r6);  // cold
          m25 = t39;  // cold
         }
         m28 = m25;  // cold
        }
        m32 = m28;  // cold
       }
       m36 = m32;  // cold
      } else {
       m36 = r6;
      }
      m41 = m36;
     }
     f32 v41 = At<f32>((void*)v24, 0xF4);
     f32 t40 = -(m41 * v41);
     f32 t41 = __builtin_elementwise_fma(t40, f0, v23);
     f32 t42 = v27 - t41;
     f32 t43 = (t42 >= 0.0f) ? v27 : t41;
     m69 = t43;
    } else {
     f32 v42 = At<f32>(self, 0x2C);
     At<u32>(self, 0x30) = 0x0;
     f32 v43 = At<f32>((void*)v24, 0xF0);
     f32 t44 = v42 + f0;
     f32 t45 = t44 - v43;
     f32 t46 = (t45 >= 0.0f) ? v43 : t44;
     At<f32>(self, 0x2C) = t46;
     f32 v44 = At<f32>((void*)v24, 0xF0);
     f32 t47 = t46 / v44;
     f32 r7 = Fn_EvaluateCurveRaw((u8*)v24 + 0x88, 0x0, t47, v44, t45);
     u32 v45 = (u32)(s8)At<u8>((void*)v24, 0xB2);
     f32 m62;
     if (v45 == 0x1u) {
      f32 v46 = At<f32>((void*)v24, 0xA8);  // cold
      f32 v47 = At<f32>((void*)v24, 0xAC);  // cold
      f32 t48 = v46 - r7;  // cold
      f32 t49 = (t48 >= 0.0f) ? v46 : r7;  // cold
      f32 t50 = t49 - v47;  // cold
      f32 t51 = (t50 >= 0.0f) ? v47 : t49;  // cold
      m62 = t51;  // cold
     } else {
      f32 m57;
      if (v45 == 0x2u) {
       f32 v48 = At<f32>((void*)v24, 0xA8);  // cold
       f32 v49 = At<f32>((void*)v24, 0xAC);  // cold
       f32 t52 = v49 - v48;  // cold
       f32 m53;  // cold
       if (!(t52 > 0.0f)) {  // cold
        m53 = v48;  // cold
       } else {
        f32 t53 = v49 + 1.1920928955078125e-07f;  // cold
        f32 m49;  // cold
        if (r7 > t53) {  // cold
         f32 t54 = r7 - v49;  // cold
         f32 t55 = t54 / t52;  // cold
         u32 t56 = (u32)(t55 != t55 ? 0 : t55 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t55 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t55);  // cold
         u32 t57 = (u32)(t56 + 0x1u);  // cold
         f32 t58 = (f32)(s32)t57;  // cold
         f32 t59 = __builtin_elementwise_fma(-(t52), t58, r7);  // cold
         m49 = t59;  // cold
        } else {
         f32 t60 = v48 + -1.1920928955078125e-07f;  // cold
         f32 m46;  // cold
         if (!(r7 < t60)) {  // cold
          m46 = r7;  // cold
         } else {
          f32 t61 = r7 - v48;  // cold
          f32 t62 = t61 / t52;  // cold
          u32 t63 = (u32)(t62 != t62 ? 0 : t62 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t62 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t62);  // cold
          u32 t64 = (u32)(((s32)(t63 - 0x0u) < 0) ? -t63 : t63);  // cold
          u32 t65 = (u32)(t64 + 0x1u);  // cold
          f32 t66 = (f32)(s32)t65;  // cold
          f32 t67 = __builtin_elementwise_fma(t52, t66, r7);  // cold
          m46 = t67;  // cold
         }
         m49 = m46;  // cold
        }
        m53 = m49;  // cold
       }
       m57 = m53;  // cold
      } else {
       m57 = r7;
      }
      m62 = m57;
     }
     f32 v50 = At<f32>((void*)v24, 0xEC);
     f32 t68 = m62 * v50;
     f32 t69 = __builtin_elementwise_fma(t68, f0, v23);
     f32 t70 = v27 - t69;
     f32 t71 = (t70 >= 0.0f) ? t69 : v27;
     m69 = t71;
    }
    self->mUnk28 = m69;
    m77 = m69;
   } else {
    self->mUnk28 = v27;
    At<u64>(self, 0x2C) = 0x0;
    m77 = v27;
   }
   f32 t72 = v29 * m77;
   f32 t73 = v30 * m77;
   self->mUnk1C = t72;
   self->mUnk20 = t73;
   f32 t74 = v31 * m77;
   self->mUnk24 = t74;
   u64 v51 = At<u64>((void*)v19, 0x20);
   u64 v52 = At<u64>((void*)v51, 0x38);
   f32 v53 = At<f32>((void*)v52, 0x3C);
   f32 v54 = At<f32>((void*)v52, 0x40);
   f32 v55 = At<f32>((void*)v52, 0x44);
   u32 v56 = (u32)At<u8>((void*)v19, 0x3BC);
   f32 m83;
   f32 m85;
   f32 m84;
   if (v56 == 0) {
    m83 = v53;
    m85 = v54;
    m84 = v55;
   } else {
    f32 v57 = At<f32>((void*)v19, 0x3B0);
    f32 v58 = At<f32>((void*)v19, 0x3B4);
    f32 v59 = At<f32>((void*)v19, 0x3B8);
    m83 = v57;
    m85 = v58;
    m84 = v59;
   }
   f32 t75 = m83 - v53;
   u32 t76 = __builtin_bit_cast(u32, t75);
   f32 m180;
   f32 m181;
   f32 m187;
   if ((u32)(0x7F800000u & (u32)~t76) == 0) {
    m180 = t72;
    m181 = t73;
    m187 = t74;
   } else {
    f32 t77 = m85 - v54;
    u32 t78 = __builtin_bit_cast(u32, t77);
    f32 m167;
    f32 m168;
    f32 m174;
    if ((u32)(0x7F800000u & (u32)~t78) == 0) {
     m167 = t72;
     m168 = t73;
     m174 = t74;
    } else {
     f32 t79 = m84 - v55;
     u32 t80 = __builtin_bit_cast(u32, t79);
     f32 m154;
     f32 m155;
     f32 m161;
     if ((u32)(0x7F800000u & (u32)~t80) == 0) {
      m154 = t72;
      m155 = t73;
      m161 = t74;
     } else {
      f32 t81 = t77 * t77;
      f32 t82 = __builtin_elementwise_fma(t75, t75, t81);
      f32 v60 = G_71013BE960;
      f32 t83 = __builtin_elementwise_fma(t79, t79, t82);
      f32 m141;
      f32 m142;
      f32 m148;
      if (!(t83 >= v60)) {
       m141 = t72;
       m142 = t73;
       m148 = t74;
      } else {
       u32 v61 = self->mUnk18;
       u64 t84 = (u64)((u64)v61 & 0x1FFFFull);
       v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 1);
       At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t77);
       At<u64>(frame, 0x8) = 0x0;
       At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t75);
       At<u64>(frame, 0x18) = 0x0;
       u64 t87 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t84];
       u64 v62 = At<u64>((void*)t87, 0x0);
       u64 v63 = At<u64>((void*)v62, 0x0);
       u64 v64 = At<u64>((void*)v63, 0x10);
       At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t85), 0);
       At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t85), 1);
       At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, t79);
       At<u64>(frame, 0x38) = 0x0;
       ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v64)(v62, vgetq_lane_f32(t85, 0), t73, t74, t83, t79, m84, t75, t77);
       u32 v65 = At<u32>((void*)v62, 0xC8);
       u64 t88 = (u64)((u64)v65 & 0x1FFFFull);
       u64 t90 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t88];
       u64 v66 = At<u64>((void*)t90, 0x0);
       u64 v67 = At<u64>((void*)v66, 0x0);
       u64 v68 = At<u64>((void*)v67, 0x10);
       ((void (*)(u64))v68)(v66);
       u64 v69 = At<u64>((void*)v66, 0x2E8);
       v4f t91 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
       u64 v70 = At<u64>((void*)v69, 0x0);
       f32 v71 = At<f32>((void*)v70, 0x24);
       f32 v72 = G_71013BEF24;
       f32 t92 = v71 * f0;
       f32 t93 = v29 * v29;
       f32 t94 = __builtin_elementwise_fma(v30, v30, t93);
       f32 t95 = __builtin_elementwise_fma(v31, v31, t94);
       f32 m86;
       if (!(t95 > 0.0f)) {
        m86 = 0.0f;
       } else {
        f64 v73 = G_71013BF2E0;
        v4f t96 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0), t91, 0);
        v4f t97 = vcombine_f32(vget_low_f32(vmaxq_f32(t96, vreinterpretq_f32_f64(vsetq_lane_f64(v73, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t98 = vcombine_f32(vrsqrte_f32(vget_low_f32(t97)), vdup_n_f32(0));
        v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
        v4f t100 = vcombine_f32(vrsqrts_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));
        v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
        v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
        v4f t103 = vcombine_f32(vrsqrts_f32(vget_low_f32(t97), vget_low_f32(t102)), vdup_n_f32(0));
        v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
        f32 t105 = t95 * vgetq_lane_f32(t104, 0);
        m86 = t105;
       }
       u64 v74 = At<u64>(frame, 0x0);
       u64 v75 = At<u64>(frame, 0x8);
       u64 v76 = At<u64>(frame, 0x10);
       u64 v77 = At<u64>(frame, 0x18);
       f32 t106 = t92 * v72;
       f32 t107 = __builtin_bit_cast(f32, (u32)v76) * __builtin_bit_cast(f32, (u32)v76);
       u64 v78 = At<u64>(frame, 0x30);
       u64 v79 = At<u64>(frame, 0x38);
       f32 t108 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v74), __builtin_bit_cast(f32, (u32)v74), t107);
       f32 t109 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v78), __builtin_bit_cast(f32, (u32)v78), t108);
       f32 m101;
       v4f m105;
       if (!(t109 > 0.0f)) {
        m101 = 0.0f;
        m105 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79)));
       } else {
        f32 m94;
        v4f m98;
        if (!(m86 > 1.1920928955078125e-07f)) {
         m94 = 0.0f;
         m98 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79)));
        } else {
         v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t109, vdupq_n_f32(0), 0), 0), t91, 0);
         f64 v80 = G_71013BF2E0;
         v4f t111 = vcombine_f32(vget_low_f32(vmaxq_f32(t110, vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t112 = vcombine_f32(vrsqrte_f32(vget_low_f32(t111)), vdup_n_f32(0));
         v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));
         v4f t114 = vcombine_f32(vrsqrts_f32(vget_low_f32(t111), vget_low_f32(t113)), vdup_n_f32(0));
         v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t114)), vdup_n_f32(0));
         v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));
         v4f t117 = vcombine_f32(vrsqrts_f32(vget_low_f32(t111), vget_low_f32(t116)), vdup_n_f32(0));
         v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t117)), vdup_n_f32(0));
         f32 t119 = t109 * vgetq_lane_f32(t118, 0);
         f32 m87;
         v4f m91;
         if (!(t119 > 1.1920928955078125e-07f)) {
          m87 = 0.0f;
          m91 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79)));
         } else {
          f32 t120 = v30 * __builtin_bit_cast(f32, (u32)v74);
          f32 t121 = __builtin_elementwise_fma(v29, __builtin_bit_cast(f32, (u32)v76), t120);
          f32 t122 = m86 * t119;
          f32 t123 = __builtin_elementwise_fma(v31, __builtin_bit_cast(f32, (u32)v78), t121);
          f32 t124 = t123 / t122;
          f32 t125 = -1.0f - t124;
          f32 t126 = (t125 >= 0.0f) ? -1.0f : t124;
          f32 t127 = t126 + -1.0f;
          f32 t128 = (t127 >= 0.0f) ? 1.0f : t126;
          f32 r10 = Fn_acosf(t128);
          u64 v81 = At<u64>(frame, 0x30);
          u64 v82 = At<u64>(frame, 0x38);
          m87 = r10;
          m91 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82)));
         }
         m94 = m87;
         m98 = m91;
        }
        m101 = m94;
        m105 = m98;
       }
       u64 v83 = At<u64>(frame, 0x20);
       u64 v84 = At<u64>(frame, 0x28);
       v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84))))), vdup_n_f32(0));
       v4f t130 = vsetq_lane_f32(vgetq_lane_f32(m105, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t131 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t130), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84)))), 1));
       v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t130), vget_low_f32(t130)), vdup_n_f32(0));
       v4f t133 = vcombine_f32(vget_low_f32(vaddq_f32(t132, t129)), vdup_n_f32(0));
       v4f t134 = vcombine_f32(vpadd_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
       v4f t135 = vcombine_f32(vrsqrte_f32(vget_low_f32(t134)), vdup_n_f32(0));
       v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t135)), vdup_n_f32(0));
       v4f t137 = vcombine_f32(vrsqrts_f32(vget_low_f32(t134), vget_low_f32(t136)), vdup_n_f32(0));
       v4f t138 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t137)), vdup_n_f32(0));
       v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
       v4f t140 = vcombine_f32(vrsqrts_f32(vget_low_f32(t134), vget_low_f32(t139)), vdup_n_f32(0));
       v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t140)), vdup_n_f32(0));
       v4f t142 = vmulxq_laneq_f32(t131, t141, 0);
       f32 t143 = vgetq_lane_f32(t142, 2);
       f32 t144 = vgetq_lane_f32(t142, 1);
       f32 m130;
       f32 m131;
       f32 m137;
       if (!(m101 > t106)) {
        f32 v85 = self->mUnk28;
        f32 t145 = vgetq_lane_f32(t142, 0) * v85;
        f32 t146 = t144 * v85;
        f32 t147 = t143 * v85;
        m130 = t145;
        m131 = t146;
        m137 = t147;
       } else {
        f32 t148 = -(t144 * v31);
        f32 t149 = __builtin_elementwise_fma(v30, t143, t148);
        f32 t150 = -(t143 * v29);
        f32 t151 = __builtin_elementwise_fma(v31, vgetq_lane_f32(t142, 0), t150);
        u32 t152 = __builtin_bit_cast(u32, t149);
        f32 t153 = -(vgetq_lane_f32(t142, 0) * v30);
        f32 t154 = __builtin_elementwise_fma(v29, t144, t153);
        u32 t155 = (u32)(0x7F800000u & ~ t152);
        u32 t156 = __builtin_bit_cast(u32, t151);
        u32 t157 = (u32)(0x7F800000u & ~ t156);
        u32 t158 = __builtin_bit_cast(u32, t154);
        u32 t159 = (u32)(0x7F800000u & ~ t158);
        f32 m121;
        f32 m122;
        f32 m123;
        if (((t155 != 0x0u) ? t157 != 0x0u : 0) ? t159 == 0x0u : 1) {
         m121 = v29;
         m122 = v30;
         m123 = v31;
        } else {
         f32 t160 = t151 * t151;
         f32 t161 = __builtin_elementwise_fma(t149, t149, t160);
         f32 t162 = __builtin_elementwise_fma(t154, t154, t161);
         f32 m110;
         f32 m111;
         f32 m112;
         if (!(t162 >= v60)) {
          m110 = v29;
          m111 = v30;
          m112 = v31;
         } else {
          v4f t163 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t151, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t149, vdupq_n_f32(0), 0), 1);
          v4f t164 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t154, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
          v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(t163), vget_low_f32(t163)), vdup_n_f32(0));
          v4f t166 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t164), 0), vreinterpretq_u64_f32(t163), 1));
          v4f t167 = vcombine_f32(vmul_f32(vget_low_f32(t164), vget_low_f32(t164)), vdup_n_f32(0));
          v4f t168 = vcombine_f32(vget_low_f32(vaddq_f32(t167, t165)), vdup_n_f32(0));
          v4f t169 = vcombine_f32(vpadd_f32(vget_low_f32(t168), vget_low_f32(t168)), vdup_n_f32(0));
          v4f t170 = vcombine_f32(vrsqrte_f32(vget_low_f32(t169)), vdup_n_f32(0));
          v4f t171 = vcombine_f32(vmul_f32(vget_low_f32(t170), vget_low_f32(t170)), vdup_n_f32(0));
          v4f t172 = vcombine_f32(vrsqrts_f32(vget_low_f32(t169), vget_low_f32(t171)), vdup_n_f32(0));
          v4f t173 = vcombine_f32(vmul_f32(vget_low_f32(t170), vget_low_f32(t172)), vdup_n_f32(0));
          v4f t174 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t173)), vdup_n_f32(0));
          v4f t175 = vcombine_f32(vrsqrts_f32(vget_low_f32(t169), vget_low_f32(t174)), vdup_n_f32(0));
          v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t175)), vdup_n_f32(0));
          f32 t177 = -(v30);
          v4f t178 = vmulxq_laneq_f32(t166, t176, 0);
          f32 t179 = t177 * vgetq_lane_f32(t178, 2);
          f32 t180 = -(v31);
          f32 t181 = __builtin_elementwise_fma(v31, vgetq_lane_f32(t178, 1), t179);
          f32 t182 = t180 * vgetq_lane_f32(t178, 0);
          f32 t183 = -(v29);
          f32 t184 = t183 * vgetq_lane_f32(t178, 1);
          f32 t185 = __builtin_elementwise_fma(v30, vgetq_lane_f32(t178, 0), t184);
          f32 t186 = __builtin_elementwise_fma(v29, vgetq_lane_f32(t178, 2), t182);
          f32 r11 = Fn_cosf(t106);
          f32 t187 = v29 * r11;
          f32 t188 = v30 * r11;
          f32 t189 = v31 * r11;
          f32 r12 = Fn_sinf(t106);
          f32 t190 = r12 * t181;
          f32 t191 = r12 * t186;
          f32 t192 = r12 * t185;
          f32 t193 = t187 + t190;
          f32 t194 = t188 + t191;
          f32 t195 = t189 + t192;
          m110 = t193;
          m111 = t194;
          m112 = t195;
         }
         m121 = m110;
         m122 = m111;
         m123 = m112;
        }
        f32 v86 = self->mUnk28;
        f32 t196 = m121 * v86;
        f32 t197 = m122 * v86;
        f32 t198 = m123 * v86;
        m130 = t196;
        m131 = t197;
        m137 = t198;
       }
       self->mUnk1C = m130;
       self->mUnk20 = m131;
       self->mUnk24 = m137;
       m141 = m130;
       m142 = m131;
       m148 = m137;
      }
      m154 = m141;
      m155 = m142;
      m161 = m148;
     }
     m167 = m154;
     m168 = m155;
     m174 = m161;
    }
    m180 = m167;
    m181 = m168;
    m187 = m174;
   }
   At<f32>((void*)m12, 0x420) = m180;
   At<f32>((void*)m12, 0x424) = m181;
   At<f32>((void*)m12, 0x428) = m187;
   f32 v87 = self->mUnk28;
   At<f32>((void*)m12, 0x444) = v87;
   f32 v88 = self->mUnk28;
   f32 t199 = __builtin_fabsf(v88);
   v4f m194;
   f32 m195;
   f32 m193;
   if (!(t199 < v28)) {
    v4f t200 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m181, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m180, vdupq_n_f32(0), 0), 1);
    v4f t201 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m187, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t202 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m180, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t203 = vcombine_f32(vmul_f32(vget_low_f32(t201), vget_low_f32(t201)), vdup_n_f32(0));
    v4f t204 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m181, vdupq_n_f32(0), 0), 0), t202, 1);
    v4f t205 = vcombine_f32(vmul_f32(vget_low_f32(t200), vget_low_f32(t200)), vdup_n_f32(0));
    v4f t206 = vcombine_f32(vget_low_f32(vaddq_f32(t203, t205)), vdup_n_f32(0));
    v4f t207 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m187, vdupq_n_f32(0), 0), 0), t204, 2);
    v4f t208 = vcombine_f32(vpadd_f32(vget_low_f32(t206), vget_low_f32(t206)), vdup_n_f32(0));
    v4f t209 = vcombine_f32(vrsqrte_f32(vget_low_f32(t208)), vdup_n_f32(0));
    v4f t210 = vcombine_f32(vmul_f32(vget_low_f32(t209), vget_low_f32(t209)), vdup_n_f32(0));
    v4f t211 = vcombine_f32(vrsqrts_f32(vget_low_f32(t208), vget_low_f32(t210)), vdup_n_f32(0));
    v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(t209), vget_low_f32(t211)), vdup_n_f32(0));
    v4f t213 = vcombine_f32(vmul_f32(vget_low_f32(t212), vget_low_f32(t212)), vdup_n_f32(0));
    v4f t214 = vcombine_f32(vrsqrts_f32(vget_low_f32(t208), vget_low_f32(t213)), vdup_n_f32(0));
    v4f t215 = vcombine_f32(vmul_f32(vget_low_f32(t212), vget_low_f32(t214)), vdup_n_f32(0));
    v4f t216 = vmulxq_laneq_f32(t207, t215, 0);
    f32 t217 = vgetq_lane_f32(t216, 2);
    f32 t218 = vgetq_lane_f32(t216, 1);
    m194 = t216;
    m195 = t218;
    m193 = t217;
   } else {
    u32 v89 = self->mUnk18;
    u64 t219 = (u64)((u64)v89 & 0x1FFFFull);
    u64 t221 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t219];
    u64 v90 = At<u64>((void*)t221, 0x0);
    u64 v91 = At<u64>((void*)v90, 0x0);
    u64 v92 = At<u64>((void*)v91, 0x10);
    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v92)(v90, m180, m181, m187, t199, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
    u64 v93 = At<u64>((void*)v90, 0x20);
    u64 v94 = At<u64>((void*)v93, 0x38);
    f32 v95 = At<f32>((void*)v94, 0x8);
    f32 v96 = At<f32>((void*)v94, 0x18);
    f32 v97 = At<f32>((void*)v94, 0x28);
    m194 = vsetq_lane_f32(v95, vdupq_n_f32(0), 0);
    m195 = v96;
    m193 = v97;
   }
   u64 v98 = At<u64>((void*)m12, 0x570);
   At<f32>((void*)m12, 0x42C) = vgetq_lane_f32(m194, 0);
   At<f32>((void*)m12, 0x430) = m195;
   At<f32>((void*)m12, 0x434) = m193;
   if (!(v98 != 0)) {
    u64 v99 = At<u64>((void*)m12, 0x580);
    u64 v100 = At<u64>((void*)m12, 0x578);
    u64 t222 = (u64)(v99 & 0x1ull);
    u64 t223 = (u64)(t222 | v100);
    u32 t224 = (u32)(((v99 != 0x0ull) ? t223 == 0x0ull : 1) ? 1 : 0);
    if (!(v100 != 0)) {
     if (!(t224 == 0)) {
      u64 v101 = At<u64>((void*)m12, 0x588);
      if (!(v101 != 0)) {
       u32 v102 = self->mUnk18;
       u64 t225 = (u64)((u64)v102 & 0x1FFFFull);
       u64 t227 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t225];
       u64 v103 = At<u64>((void*)t227, 0x0);
       u64 v104 = At<u64>((void*)v103, 0x0);
       u64 v105 = At<u64>((void*)v104, 0x10);
       ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v105)(v103, m193, vgetq_lane_f32(m194, 0), m195, JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
       u32 v106 = At<u32>((void*)v103, 0xD8);
       u64 t228 = (u64)((u64)v106 & 0x1FFFFull);
       u64 t230 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t228];
       u64 v107 = At<u64>((void*)t230, 0x0);
       u64 v108 = At<u64>((void*)v107, 0x0);
       u64 v109 = At<u64>((void*)v108, 0x10);
       ((void (*)(u64))v109)(v107);
       f32 v110 = At<f32>((void*)v107, 0x10C);
       f32 v111 = At<f32>((void*)m12, 0x420);
       f32 t231 = v110 + 1.0f;
       f32 v112 = At<f32>((void*)m12, 0x424);
       f32 v113 = At<f32>((void*)v107, 0xB0);
       f32 v114 = At<f32>((void*)v107, 0xB4);
       f32 v115 = At<f32>((void*)m12, 0x428);
       f32 v116 = At<f32>((void*)m12, 0x42C);
       f32 t232 = v112 + v114;
       f32 v117 = At<f32>((void*)m12, 0x430);
       f32 v118 = At<f32>((void*)v107, 0xB8);
       f32 t233 = v111 + v113;
       f32 v119 = At<f32>((void*)m12, 0x434);
       At<f32>((void*)v107, 0x10C) = t231;
       At<u8>((void*)v107, 0x114) = 0x1;
       f32 t234 = v115 + v118;
       At<f32>((void*)v107, 0xB0) = t233;
       At<f32>((void*)v107, 0xB4) = t232;
       f32 v120 = At<f32>((void*)v107, 0xC8);
       f32 v121 = At<f32>((void*)v107, 0xCC);
       f32 t235 = v117 + v121;
       At<f32>((void*)v107, 0xB8) = t234;
       f32 t236 = v116 + v120;
       At<f32>((void*)v107, 0xC8) = t236;
       At<f32>((void*)v107, 0xCC) = t235;
       f32 v122 = At<f32>((void*)v107, 0xD0);
       f32 t237 = v119 + v122;
       At<f32>((void*)v107, 0xD0) = t237;
      }
     }
    }
   }
  }
 }
 return 0x1;
}
