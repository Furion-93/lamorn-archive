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

struct Floats4f {
 f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
 u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
 return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BED94[] __asm__("g_71013BED94") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013D0DDC[] __asm__("g_71013D0DDC");
extern u8 G_710179FA20[] __asm__("g_710179FA20");
extern u8 G_71017B8A28[] __asm__("g_71017B8A28");
extern u8 G_71017B8A78[] __asm__("g_71017B8A78");
extern u8 G_71017B8AF8[] __asm__("g_71017B8AF8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101827610[] __asm__("g_7101827610") __attribute__((aligned(8)));
Result Fn_71003550BC(void*, void*, f32, f32, f32, f32) __asm__("Fn_71003550BC") NOCAPTURE;
Result Fn_71005CEDD0(void*, u64, void*, f32, f32, f32) __asm__("Fn_71005CEDD0") NOCAPTURE;
Floats4f Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_asinf(f32) __asm__("asinf");

struct Obj5CE060 {
 u8 mData[1];
};

Floats4f Fn_71005CE060(Obj5CE060* self, u32 a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2) __asm__("Fn_71005CE060");

// 0x71005CE060
Floats4f Fn_71005CE060(Obj5CE060* self, u32 a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2) {
 alignas(16) u8 frame[0x140];
 u32 v0 = At<u32>(a3, 0xC8);
 u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
 u64 t2 = (u64)&((Elem10*)((u8*)self + 0x570160))[t0];
 u64 v1 = At<u64>((void*)t2, 0x0);
 u64 v2 = At<u64>((void*)v1, 0x0);
 u64 v3 = At<u64>((void*)v2, 0x10);
 Floats4f r0 = ((Floats4f (*)(u64))v3)(v1);
 u64 v4 = At<u64>((void*)v1, 0x2E8);
 u64 v5 = At<u64>((void*)v4, 0x0);
 u32 v6 = (u32)At<u8>((void*)v5, 0x56D);
 u32 v7 = At<u32>((void*)v5, 0x4E0);
 void* m229;
 void* m233;
 void* m240;
 f32 m236;
 f32 m239;
 f32 m232;
 f32 m237;
 f32 m238;
 f32 m235;
 if ((v6 != 0x0u) ? v7 == 0x0u : 1) {
  m229 = a2;
  goto tail0;
 }
 {
  f32 v8 = At<f32>(a3, 0x370);
  f32 v9 = At<f32>(a2, 0xA0);
  f32 t3 = v8 - v9;
  u64 v10 = At<u64>(a3, 0x20);
  u64 v11 = At<u64>((void*)v10, 0x38);
  f32 t4 = (t3 >= 0.0f) ? v9 : v8;
  new ((frame + 0x90)) Result(Fn_71003550BC(a3, self, t4, v9, t3, r0.f3));
  u32 v12 = (u32)At<u8>(frame, 0x9C);
  if (v12 == 0) {
   m229 = a2;
   goto tail0;
  }
  f32 v13 = At<f32>((void*)v11, 0xC);
  f32 v14 = At<f32>(frame, 0x90);
  f32 v15 = At<f32>((void*)v11, 0x1C);
  At<f32>(frame, 0xF8) = f0;
  f32 t5 = v14 - v13;
  f32 v16 = At<f32>((void*)v11, 0x2C);
  u32 t6 = __builtin_bit_cast(u32, t5);
  v4f m14;
  if ((u32)(0x7F800000u & (u32)~t6) == 0) {
   m14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
  } else {
   f32 v17 = At<f32>(frame, 0x94);
   f32 t7 = v17 - v15;
   u32 t8 = __builtin_bit_cast(u32, t7);
   v4f m10;
   if ((u32)(0x7F800000u & (u32)~t8) == 0) {
    m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   } else {
    f32 v18 = At<f32>(frame, 0x98);
    f32 t9 = v18 - v16;
    u32 t10 = __builtin_bit_cast(u32, t9);
    v4f m7;
    if ((u32)(0x7F800000u & (u32)~t10) == 0) {
     m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    } else {
     f32 t11 = t7 * t7;
     f32 t12 = __builtin_elementwise_fma(t5, t5, t11);
     f32 v19 = At<f32>(G_71013BE960, 0);
     f32 t13 = __builtin_elementwise_fma(t9, t9, t12);
     v4f m3;
     if (!(t13 >= v19)) {
      m3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     } else {
      v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 1);
      v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
      f64 t16 = __builtin_bit_cast(f64, (u64)t10);
      v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t18 = vcombine_f32(vget_low_f32(vaddq_f32(t17, t15)), vdup_n_f32(0));
      v4f t19 = vcombine_f32(vpadd_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
      v4f t20 = vcombine_f32(vrsqrte_f32(vget_low_f32(t19)), vdup_n_f32(0));
      v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
      v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
      v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
      v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
      v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t24)), vdup_n_f32(0));
      v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
      v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t26)), vdup_n_f32(0));
      m3 = t27;
     }
     m7 = m3;
    }
    m10 = m7;
   }
   m14 = m10;
  }
  f32 t28 = __builtin_fabsf(vgetq_lane_f32(m14, 0));
  f32 v20 = At<f32>(G_71013BEEAC, 0);
  At<f32>(frame, 0xFC) = v20;
  At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m14), 0);
  At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m14), 1);
  if (t28 < v20) {
   f32 v21 = At<f32>(frame, 0xF8);
   m233 = a2;
   m232 = v21;
   goto tail1;
  }
  f32 v22 = At<f32>((void*)v11, 0x18);
  f32 v23 = At<f32>((void*)v11, 0x28);
  At<f32>(frame, 0x18) = v22;
  At<f32>(frame, 0x1C) = v23;
  f32 v24 = At<f32>((void*)v11, 0x4);
  f32 v25 = At<f32>((void*)v11, 0x8);
  f32 v26 = At<f32>((void*)v11, 0x14);
  f32 v27 = At<f32>((void*)v11, 0x24);
  u32 v28 = (u32)At<u8>(a3, 0x553);
  At<f32>(frame, 0x20) = v25;
  At<f32>(frame, 0x28) = v26;
  At<f32>(frame, 0x2C) = v27;
  f32 m60;
  v4f m58;
  f32 m70;
  v4f m64;
  f32 m59;
  f32 m65;
  f32 m66;
  f32 m67;
  if (v28 == 0) {
   goto tail3;
  }
  {
   u64 v29 = (u64)(s32)At<u32>(a3, 0x100);
   u64 v30 = At<u64>(a3, 0xF8);
   u64 t30 = (u64)&((Elem10*)((u8*)v30))[v29];
   u64 v31 = At<u64>((void*)t30, 0x0);
   u64 v32 = At<u64>((void*)v31, 0x0);
   u64 v33 = At<u64>((void*)v32, 0x70);
   u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v33)(v31, v27, v22, v26, vgetq_lane_f32(m14, 0), JUNK_S(4));
   if ((u32)a1 != 0) {
    goto tail3;
   }
   if (!((((u32)r2 >> 0) & 1) != 0)) {
    goto tail3;
   }
   f32 t31 = t4 + 0.5f;
   new ((frame + 0x54)) Result(Fn_71003550BC(a3, self, t31, JUNK_S(1), JUNK_S(2), JUNK_S(3)));
   u32 v34 = (u32)At<u8>(frame, 0x60);
   if (v34 == 0) {
    goto tail3;
   }
   f32 v35 = At<f32>(frame, 0x54);
   At<f32>(frame, 0x24) = v35;
   f32 t32 = __builtin_fabsf(v35 - v13);
   f32 v36 = At<f32>(G_71013BEE0C, 0);
   f32 m17;
   f32 m35;
   v4f m31;
   f32 m29;
   f32 m37;
   f32 m46;
   v4f m40;
   f32 m32;
   f32 m41;
   f32 m27;
   f32 m33;
   f32 m42;
   f32 m34;
   f32 m43;
   if (t32 < v36) {
    f32 v37 = At<f32>(frame, 0x58);
    f32 t33 = __builtin_fabsf(v37 - v15);
    if (!(t33 < v36)) {
     m17 = v37;
     goto tail10;
    } else {
     f32 v38 = At<f32>(frame, 0x5C);
     f32 t34 = __builtin_fabsf(v38 - v16);
     if (!(t34 < v36)) {
      m17 = v37;
      goto tail10;
     } else {
      goto tail3;
     }
    }
   } else {
    f32 v39 = At<f32>(frame, 0x58);
    m17 = v39;
    goto tail10;
   }
   tail10:;
   {
    f32 v40 = At<f32>(frame, 0x90);
    f32 v41 = At<f32>(frame, 0x24);
    f32 t35 = v41 - v40;
    f32 v42 = At<f32>(frame, 0x5C);
    u32 t36 = __builtin_bit_cast(u32, t35);
    if ((u32)(0x7F800000u & (u32)~t36) == 0) {
     m29 = v42;
     m27 = m17;
     goto tail11;
    }
    f32 v43 = At<f32>(frame, 0x94);
    f32 t37 = m17 - v43;
    u32 t38 = __builtin_bit_cast(u32, t37);
    if ((u32)(0x7F800000u & (u32)~t38) == 0) {
     m29 = v42;
     m27 = m17;
     goto tail11;
    }
    f32 v44 = At<f32>(frame, 0x98);
    f32 t39 = v42 - v44;
    u32 t40 = __builtin_bit_cast(u32, t39);
    f32 m25;
    v4f m22;
    f32 m23;
    f32 m24;
    if ((u32)(0x7F800000u & (u32)~t40) == 0) {
     f32 v45 = At<f32>(frame, 0xF8);
     m25 = 0.0f;
     m22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m23 = 0.0f;
     m24 = v45;
    } else {
     f32 t41 = t37 * t37;
     f32 t42 = __builtin_elementwise_fma(t35, t35, t41);
     f32 v46 = At<f32>(G_71013BE960, 0);
     f32 v47 = At<f32>(frame, 0xF8);
     f32 t43 = __builtin_elementwise_fma(t39, t39, t42);
     f32 m20;
     v4f m18;
     f32 m19;
     if (!(t43 >= v46)) {
      m20 = 0.0f;
      m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m19 = 0.0f;
     } else {
      v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 1);
      f64 t45 = __builtin_bit_cast(f64, (u64)t40);
      v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
      v4f t47 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t44), 1));
      v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t49 = vcombine_f32(vget_low_f32(vaddq_f32(t48, t46)), vdup_n_f32(0));
      v4f t50 = vcombine_f32(vpadd_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
      v4f t51 = vcombine_f32(vrsqrte_f32(vget_low_f32(t50)), vdup_n_f32(0));
      v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
      v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
      v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
      v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
      v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t55)), vdup_n_f32(0));
      v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
      v4f t58 = vmulxq_laneq_f32(t47, t57, 0);
      f32 t59 = vgetq_lane_f32(t58, 2);
      f32 t60 = vgetq_lane_f32(t58, 1);
      m20 = t60;
      m18 = t58;
      m19 = t59;
     }
     m25 = m20;
     m22 = m18;
     m23 = m19;
     m24 = v47;
    }
    m35 = m25;
    m31 = m22;
    m37 = v42;
    m32 = m23;
    m33 = m17;
    m34 = m24;
    goto tail12;
   }
   tail11:;
   {
    f32 v48 = At<f32>(frame, 0xF8);
    m35 = 0.0f;
    m31 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m37 = m29;
    m32 = 0.0f;
    m33 = m27;
    m34 = v48;
    goto tail12;
   }
   tail12:;
   {
    v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m35, vdupq_n_f32(0), 0), 0), m31, 1);
    m46 = m37;
    m40 = t61;
    m41 = m32;
    m42 = m33;
    m43 = m34;
    goto tail14;
   }
   tail14:;
   m70 = m46;
   m64 = m40;
   m65 = m41;
   m66 = m42;
   m67 = m43;
   goto tail16;
  }
  tail3:;
  {
   f32 v49 = At<f32>(frame, 0x90);
   f32 t62 = v49 - v13;
   u32 t63 = __builtin_bit_cast(u32, t62);
   if ((u32)(0x7F800000u & (u32)~t63) == 0) {
    goto tail4;
   }
   f32 v50 = At<f32>(frame, 0x94);
   f32 t64 = v50 - v15;
   u32 t65 = __builtin_bit_cast(u32, t64);
   if ((u32)(0x7F800000u & (u32)~t65) == 0) {
    goto tail4;
   }
   f32 v51 = At<f32>(frame, 0x98);
   f32 t66 = v51 - v16;
   u32 t67 = __builtin_bit_cast(u32, t66);
   if ((u32)(0x7F800000u & (u32)~t67) == 0) {
    goto tail5;
   }
   f32 t68 = t64 * t64;
   f32 t69 = __builtin_elementwise_fma(t62, t62, t68);
   f32 v52 = At<f32>(G_71013BE960, 0);
   f32 t70 = __builtin_elementwise_fma(t66, t66, t69);
   f32 m51;
   v4f m49;
   f32 m50;
   if (!(t70 >= v52)) {
    m51 = 0.0f;
    m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m50 = 0.0f;
   } else {
    v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 1);
    f64 t72 = __builtin_bit_cast(f64, (u64)t67);
    v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));
    v4f t74 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t72, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t71), 1));
    v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t72, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t72, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t76 = vcombine_f32(vget_low_f32(vaddq_f32(t75, t73)), vdup_n_f32(0));
    v4f t77 = vcombine_f32(vpadd_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
    v4f t78 = vcombine_f32(vrsqrte_f32(vget_low_f32(t77)), vdup_n_f32(0));
    v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
    v4f t80 = vcombine_f32(vrsqrts_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
    v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
    v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t81)), vdup_n_f32(0));
    v4f t83 = vcombine_f32(vrsqrts_f32(vget_low_f32(t77), vget_low_f32(t82)), vdup_n_f32(0));
    v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t83)), vdup_n_f32(0));
    v4f t85 = vmulxq_laneq_f32(t74, t84, 0);
    f32 t86 = vgetq_lane_f32(t85, 2);
    f32 t87 = vgetq_lane_f32(t85, 1);
    m51 = t87;
    m49 = t85;
    m50 = t86;
   }
   m60 = m51;
   m58 = m49;
   m59 = m50;
   goto tail6;
  }
  tail4:;
  {
   goto tail5;
  }
  tail5:;
  {
   m60 = 0.0f;
   m58 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   m59 = 0.0f;
   goto tail6;
  }
  tail6:;
  {
   v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m60, vdupq_n_f32(0), 0), 0), m58, 1);
   At<f32>(frame, 0x24) = v13;
   f32 v53 = At<f32>(frame, 0xF8);
   m70 = v16;
   m64 = t88;
   m65 = m59;
   m66 = v15;
   m67 = v53;
   goto tail16;
  }
  tail16:;
  u32 v54 = (u32)At<u8>(a2, 0xA9);
  At<f32>(frame, 0x14) = m70;
  f32 m113;
  f32 m107;
  f32 m109;
  f32 m110;
  if (v54 == 0) {
   goto tail18;
  }
  {
   f32 v55 = At<f32>((void*)v11, 0x0);
   f32 v56 = At<f32>((void*)v11, 0x10);
   f32 t89 = v56 * vgetq_lane_f32(m64, 1);
   f32 t90 = __builtin_elementwise_fma(v55, vgetq_lane_f32(m64, 0), t89);
   f32 v57 = At<f32>((void*)v11, 0x20);
   f32 v58 = At<f32>(G_71013BEF18, 0);
   f32 t91 = __builtin_elementwise_fma(v57, m65, t90);
   f32 t92 = __builtin_fabsf(t91);
   if (t92 < v58) {
    goto tail18;
   }
   f32 t93 = -1.0f - t91;
   f32 t94 = (t93 >= 0.0f) ? -1.0f : t91;
   f32 t95 = t94 + -1.0f;
   f32 t96 = (t95 >= 0.0f) ? 1.0f : t94;
   f32 r4 = Fn_asinf(t96);
   f32 v59 = At<f32>(frame, 0xFC);
   f32 t97 = __builtin_fabsf(r4);
   f32 v60 = At<f32>(G_71013BE9B0, 0);
   f32 m91;
   f32 m92;
   f32 m95;
   if (t97 < v59) {
    goto tail19;
   }
   {
    u32 v61 = At<u32>(a2, 0x58);
    if ((s32)v61 < (s32)0x1u) {
     goto tail19;
    }
    u32 v62 = At<u32>(a3, 0xC8);
    u64 t98 = (u64)((u64)v62 & 0x1FFFFull);
    u64 t100 = (u64)&((Elem10*)((u8*)self + 0x570160))[t98];
    u64 v63 = At<u64>((void*)t100, 0x0);
    u64 v64 = At<u64>((void*)v63, 0x0);
    u64 v65 = At<u64>((void*)v64, 0x10);
    ((void (*)(u64, f32, f32))v65)(v63, t97, v59);
    u64 v66 = (u64)(s32)At<u32>(a2, 0x58);
    if ((u32)v66 == 0) {
     goto tail19;
    }
    u64 v67 = At<u64>((void*)v63, 0x2E8);
    f32 v68 = At<f32>(frame, 0xFC);
    u64 t101 = (u64)(v66 + (v66 << 1));
    u64 t102 = (u64)(t101 << 2);
    u64 v69 = At<u64>((void*)v67, 0x0);
    u64 v70 = (u64)(s32)At<u32>((void*)v69, 0x4E0);
    u64 t103 = (u64)(G_71013D0DDC) + (v70 << 2);
    u32 v71 = At<u32>((void*)t103, 0x0);
    u64 v72 = At<u64>(a2, 0x60);
    f32 m75;
    f32 m76;
    f32 m79;
    u64 l0 = t102;
    u64 l1 = (u64)((u64)v72 + 0x4);
    for (;;) {
     f32 v73 = At<f32>((void*)l1, 0x4);
     f32 t104 = __builtin_fabsf(v73);
     if (t104 < v68) {
      goto tail21;
     } else {
      u32 v74 = At<u32>((void*)l1, -0x4);
      if ((s32)v71 >= (s32)v74) {
       u64 v75 = At<u64>(frame, 0x30);
       u64 v76 = At<u64>(frame, 0x38);
       f32 t105 = __builtin_bit_cast(f32, (u32)v75) / r4;
       f32 t106 = t105 / v73;
       f32 v77 = At<f32>((void*)l1, 0x0);
       f32 v78 = At<f32>(G_71013BED94, 0);
       f32 v79 = At<f32>(G_71013BE478, 0);
       f32 t107 = v77 * v78;
       f32 t108 = t107 * v79;
       f32 t109 = 90.0f - v77;
       f32 t110 = t108 / t106;
       f32 t111 = (t109 >= 0.0f) ? 90.0f : v77;
       m75 = t108;
       m76 = t110;
       m79 = t111;
       break;
      } else {
       goto tail21;
      }
     }
     tail21:;
     {
      u64 t112 = (u64)(l0 - 0xCull);
      if (l0 != 0xCull) {
       u64 nl0 = t112;
       u64 nl1 = (u64)((u64)l1 + 0xC);
       l0 = nl0;
       l1 = nl1;
       continue;
      } else {
       m75 = v60;
       m76 = r4;
       m79 = 90.0f;
       break;
      }
     }
    }
    m91 = m75;
    m92 = m76;
    m95 = m79;
    goto tail23;
   }
   tail19:;
   {
    m91 = v60;
    m92 = r4;
    m95 = 90.0f;
   }
   tail23:;
   f32 t113 = -(m91);
   f32 t114 = t113 - m92;
   f32 t115 = (t114 >= 0.0f) ? t113 : m92;
   f32 t116 = t115 - m91;
   f32 t117 = (t116 >= 0.0f) ? m91 : t115;
   m113 = m95;
   m107 = m66;
   m109 = t117;
   m110 = m67;
   goto tail24;
  }
  tail18:;
  {
   m113 = 90.0f;
   m107 = m66;
   m109 = 0.0f;
   m110 = m67;
  }
  tail24:;
  u32 v80 = (u32)At<u8>(a2, 0xAA);
  f32 m223;
  f32 m219;
  f32 m222;
  f32 m217;
  if (v80 != 0) {
   At<f32>(frame, 0x10) = m113;
   f32 m125;
   f32 m126;
   f32 m124;
   u32 m145;
   f32 m141;
   f32 m139;
   f32 m138;
   f32 m150;
   f32 m161;
   f32 m127;
   f32 m142;
   f32 m154;
   f32 m166;
   v4f m164;
   f32 m153;
   f32 m165;
   if ((u64)a4 == 0) {
    f32 v81 = At<f32>(frame, 0x28);
    f32 v82 = At<f32>(frame, 0x2C);
    m125 = v24;
    m126 = v82;
    m124 = v24;
    m127 = v81;
    goto tail25;
   }
   {
    f32 v83 = At<f32>(frame, 0x28);
    f32 v84 = At<f32>(frame, 0x2C);
    u32 v85 = (u32)At<u8>(a4, 0x10);
    f32 m116;
    f32 m117;
    f32 m118;
    if (v85 == 0) {
     m116 = v24;
     m117 = v84;
     m118 = v83;
    } else {
     f32 v86 = At<f32>(a4, 0x0);
     f32 v87 = At<f32>(a4, 0x4);
     f32 v88 = At<f32>(a4, 0x8);
     m116 = v86;
     m117 = v88;
     m118 = v87;
    }
    u32 v89 = (u32)At<u8>(a4, 0x38);
    u64 t118 = (u64)((v89 == 0x0u) ? (u64)(u64)a4 : (u64)((u64)a4 + 0x28));
    u64 t119 = (u64)((v89 == 0x0u) ? 0x0ull : 0x28ull);
    u32 v90 = (u32)At<u8>((void*)t118, 0x10);
    f32 m121;
    if (v90 == 0) {
     m121 = v24;
    } else {
     u64 t120 = (u64)(a4) + t119;
     f32 v91 = At<f32>((void*)t120, 0x0);
     f32 v92 = At<f32>((void*)t118, 0x4);
     f32 v93 = At<f32>((void*)t118, 0x8);
     At<f32>(frame, 0x28) = v92;
     At<f32>(frame, 0x2C) = v93;
     m121 = v91;
    }
    if (!(v85 != 0)) {
     m125 = m116;
     m126 = m117;
     m124 = m121;
     m127 = m118;
     goto tail25;
    }
    m161 = m121;
    m166 = m118;
    m164 = vsetq_lane_f32(m116, vdupq_n_f32(0), 0);
    m165 = m117;
    goto tail28;
   }
   tail25:;
   {
    u32 v94 = At<u32>(a3, 0x18);
    u32 v95 = At<u32>(G_7101827610, 0x8);
    u32 v96 = At<u32>(G_7101827610, 0);
    u32 v97 = At<u32>(G_7101827610, 0x20);
    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, m125);
    At<u64>(frame, 0x8) = 0x0;
    u32 t121 = (u32)(v95 | v96);
    u32 v98 = At<u32>(G_7101827610, 0xC);
    u64 t122 = (u64)((u64)v97 << 32);
    u32 t123 = (u32)(t121 | v98);
    u64 t124 = (u64)((u64)t123 << 32);
    u64 r6 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
    At<u32>((void*)r6, 0x8) = 0x1;
    At<void*>((void*)r6, 0x0) = G_71017B8A28;
    At<void*>((void*)r6, 0x18) = G_710179FA20;
    At<u64>((void*)r6, 0x20) = t122;
    At<void*>((void*)r6, 0x10) = G_71017B8AF8;
    At<void*>((void*)r6, 0x28) = G_71017B8A78;
    At<u64>((void*)r6, 0x30) = t124;
    At<void*>(frame, 0x40) = (u8*)r6 + 0x10;
    At<u64>(frame, 0x48) = r6;
    __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
    f32 v99 = At<f32>(frame, 0x14);
    u32 m133;
    u32 t130 = __atomic_sub_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
    m133 = t130;
    f32 m134;
    if ((s32)m133 <= (s32)0x0u) {
     u64 v100 = At<u64>(G_7101825338, 0);
     u64 v101 = At<u64>((void*)v100, 0x8);
     ((void (*)(void*, f32, f32, f32))v101)(G_7101825338, JUNK_S(0), JUNK_S(1), v99);
     m134 = m124;
    } else {
     m134 = m124;
    }
    m145 = v94;
    m141 = v99;
    m139 = m126;
    m138 = m134;
    m142 = m127;
    goto tail26;
   }
   tail26:;
   {
    f32 v102 = At<f32>(frame, 0x24);
    new ((frame + 0x54)) Result(Fn_71005CEDD0(self, (u64)m145, (frame + 0x40), v102, m107, m141));
    u64 v103 = At<u64>(frame, 0x48);
    u32 m149;
    u32 t134 = __atomic_sub_fetch((u32*)((u8*)v103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m149 = t134;
    if ((s32)m149 <= (s32)0x0u) {
     u64 v104 = At<u64>(frame, 0x48);
     u64 v105 = At<u64>((void*)v104, 0x0);
     u64 v106 = At<u64>((void*)v105, 0x8);
     ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v106)(v104, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), m139);
    }
    m150 = m138;
    m154 = m142;
    m153 = m139;
    goto tail27;
   }
   tail27:;
   {
    u64 v107 = At<u64>(frame, 0x0);
    u64 v108 = At<u64>(frame, 0x8);
    u32 v109 = (u32)At<u8>(frame, 0x8C);
    f32 m160;
    v4f m158;
    f32 m159;
    if (v109 == 0) {
     m160 = m154;
     m158 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108)));
     m159 = m153;
    } else {
     f32 v110 = At<f32>(frame, 0x54);
     f32 v111 = At<f32>(frame, 0x58);
     f32 v112 = At<f32>(frame, 0x6C);
     f32 v113 = At<f32>(frame, 0x70);
     f32 v114 = At<f32>(frame, 0x5C);
     f32 v115 = At<f32>(frame, 0x60);
     f32 t137 = v115 - v110;
     f32 t138 = v112 - v110;
     f32 v116 = At<f32>(frame, 0x64);
     f32 v117 = At<f32>(frame, 0x68);
     f32 t139 = v117 - v114;
     f32 t140 = v116 - v111;
     f32 t141 = v113 - v111;
     f32 v118 = At<f32>(frame, 0x74);
     f32 t142 = v118 - v114;
     f32 t143 = -(t141 * t139);
     f32 t144 = __builtin_elementwise_fma(t140, t142, t143);
     f32 t145 = -(t142 * t137);
     f32 t146 = __builtin_elementwise_fma(t139, t138, t145);
     f32 t147 = -(t138 * t140);
     f32 t148 = __builtin_elementwise_fma(t137, t141, t147);
     v4f t149 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t144, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t150 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t146, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t144, vdupq_n_f32(0), 0), 1);
     v4f t151 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t148, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t152 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t146, vdupq_n_f32(0), 0), 0), t149, 1);
     v4f t153 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t148, vdupq_n_f32(0), 0), 0), t152, 2);
     v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t151)), vdup_n_f32(0));
     v4f t155 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t150)), vdup_n_f32(0));
     v4f t156 = vcombine_f32(vget_low_f32(vaddq_f32(t154, t155)), vdup_n_f32(0));
     v4f t157 = vcombine_f32(vpadd_f32(vget_low_f32(t156), vget_low_f32(t156)), vdup_n_f32(0));
     v4f t158 = vcombine_f32(vrsqrte_f32(vget_low_f32(t157)), vdup_n_f32(0));
     v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t158), vget_low_f32(t158)), vdup_n_f32(0));
     v4f t160 = vcombine_f32(vrsqrts_f32(vget_low_f32(t157), vget_low_f32(t159)), vdup_n_f32(0));
     v4f t161 = vcombine_f32(vmul_f32(vget_low_f32(t158), vget_low_f32(t160)), vdup_n_f32(0));
     v4f t162 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t161)), vdup_n_f32(0));
     v4f t163 = vcombine_f32(vrsqrts_f32(vget_low_f32(t157), vget_low_f32(t162)), vdup_n_f32(0));
     v4f t164 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t163)), vdup_n_f32(0));
     v4f t165 = vmulxq_laneq_f32(t153, t164, 0);
     f32 t166 = vgetq_lane_f32(t165, 2);
     f32 t167 = vgetq_lane_f32(t165, 1);
     m160 = t167;
     m158 = t165;
     m159 = t166;
    }
    m161 = m150;
    m166 = m160;
    m164 = m158;
    m165 = m159;
    goto tail28;
   }
   tail28:;
   f32 v119 = At<f32>(frame, 0x18);
   f32 t168 = m161 * m161;
   f32 v120 = At<f32>(frame, 0x20);
   f32 v121 = At<f32>(frame, 0x28);
   f32 t169 = v119 * m166;
   f32 t170 = __builtin_elementwise_fma(v120, vgetq_lane_f32(m164, 0), t169);
   f32 v122 = At<f32>(frame, 0x1C);
   f32 t171 = __builtin_elementwise_fma(v121, v121, t168);
   f32 v123 = At<f32>(frame, 0x2C);
   f32 t172 = __builtin_elementwise_fma(v122, m165, t170);
   f32 t173 = __builtin_elementwise_fma(v123, v123, t171);
   v4f t174 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
   f32 t175 = (t172 >= 0.0f) ? 1.0f : -1.0f;
   f32 m171;
   if (!(t173 > 0.0f)) {
    m171 = 0.0f;
   } else {
    f64 v124 = At<f64>(G_71013BF2E0, 0);
    v4f t176 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t173, vdupq_n_f32(0), 0), 0), t174, 0);
    v4f t177 = vcombine_f32(vget_low_f32(vmaxq_f32(t176, vreinterpretq_f32_f64(vsetq_lane_f64(v124, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t178 = vcombine_f32(vrsqrte_f32(vget_low_f32(t177)), vdup_n_f32(0));
    v4f t179 = vcombine_f32(vmul_f32(vget_low_f32(t178), vget_low_f32(t178)), vdup_n_f32(0));
    v4f t180 = vcombine_f32(vrsqrts_f32(vget_low_f32(t177), vget_low_f32(t179)), vdup_n_f32(0));
    v4f t181 = vcombine_f32(vmul_f32(vget_low_f32(t178), vget_low_f32(t180)), vdup_n_f32(0));
    v4f t182 = vcombine_f32(vmul_f32(vget_low_f32(t181), vget_low_f32(t181)), vdup_n_f32(0));
    v4f t183 = vcombine_f32(vrsqrts_f32(vget_low_f32(t177), vget_low_f32(t182)), vdup_n_f32(0));
    v4f t184 = vcombine_f32(vmul_f32(vget_low_f32(t181), vget_low_f32(t183)), vdup_n_f32(0));
    f32 t185 = t173 * vgetq_lane_f32(t184, 0);
    m171 = t185;
   }
   f32 t186 = vgetq_lane_f32(m164, 0) * vgetq_lane_f32(m164, 0);
   f32 t187 = __builtin_elementwise_fma(m166, m166, t186);
   f32 t188 = __builtin_elementwise_fma(m165, m165, t187);
   f32 m184;
   if (!(t188 > 0.0f)) {
    m184 = 0.0f;
   } else {
    f32 m179;
    if (!(m171 > 1.1920928955078125e-07f)) {
     m179 = 0.0f;
    } else {
     v4f t189 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t188, vdupq_n_f32(0), 0), 0), t174, 0);
     f64 v125 = At<f64>(G_71013BF2E0, 0);
     v4f t190 = vcombine_f32(vget_low_f32(vmaxq_f32(t189, vreinterpretq_f32_f64(vsetq_lane_f64(v125, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t191 = vcombine_f32(vrsqrte_f32(vget_low_f32(t190)), vdup_n_f32(0));
     v4f t192 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t191)), vdup_n_f32(0));
     v4f t193 = vcombine_f32(vrsqrts_f32(vget_low_f32(t190), vget_low_f32(t192)), vdup_n_f32(0));
     v4f t194 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t193)), vdup_n_f32(0));
     v4f t195 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t194)), vdup_n_f32(0));
     v4f t196 = vcombine_f32(vrsqrts_f32(vget_low_f32(t190), vget_low_f32(t195)), vdup_n_f32(0));
     v4f t197 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t196)), vdup_n_f32(0));
     f32 t198 = t188 * vgetq_lane_f32(t197, 0);
     f32 m174;
     if (!(t198 > 1.1920928955078125e-07f)) {
      m174 = 0.0f;
     } else {
      f32 v126 = At<f32>(frame, 0x28);
      f32 v127 = At<f32>(frame, 0x2C);
      f32 t199 = v126 * m166;
      f32 t200 = __builtin_elementwise_fma(m161, vgetq_lane_f32(m164, 0), t199);
      f32 t201 = __builtin_elementwise_fma(v127, m165, t200);
      f32 t202 = m171 * t198;
      f32 t203 = t201 / t202;
      f32 t204 = -1.0f - t203;
      f32 t205 = (t204 >= 0.0f) ? -1.0f : t203;
      f32 t206 = t205 + -1.0f;
      f32 t207 = (t206 >= 0.0f) ? 1.0f : t205;
      f32 r10 = Fn_acosf(t207);
      m174 = r10;
     }
     m179 = m174;
    }
    m184 = m179;
   }
   f32 v128 = At<f32>(frame, 0xFC);
   f32 t208 = __builtin_fabsf(m184);
   f32 t209 = -(t175);
   f32 m206;
   f32 m208;
   f32 m211;
   f32 m207;
   if (t208 < v128) {
    goto tail29;
   }
   {
    u32 v129 = At<u32>(a2, 0x90);
    if ((s32)v129 < (s32)0x1u) {
     goto tail29;
    }
    u32 v130 = At<u32>(a3, 0xC8);
    u64 t210 = (u64)((u64)v130 & 0x1FFFFull);
    u64 t212 = (u64)&((Elem10*)((u8*)self + 0x570160))[t210];
    u64 v131 = At<u64>((void*)t212, 0x0);
    u64 v132 = At<u64>((void*)v131, 0x0);
    u64 v133 = At<u64>((void*)v132, 0x10);
    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v133)(v131, t208, v128, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
    f32 v134 = At<f32>(frame, 0xF8);
    u64 v135 = (u64)(s32)At<u32>(a2, 0x90);
    f32 m197;
    f32 m201;
    f32 m198;
    if ((u32)v135 == 0) {
     f32 v136 = At<f32>(frame, 0x10);
     m197 = m184;
     m201 = v136;
     m198 = 90.0f;
    } else {
     u64 v137 = At<u64>((void*)v131, 0x2E8);
     u64 v138 = At<u64>(frame, 0x30);
     u64 v139 = At<u64>(frame, 0x38);
     u64 t213 = (u64)(v135 + (v135 << 1));
     f32 v140 = At<f32>(frame, 0x10);
     u64 t214 = (u64)(t213 << 2);
     f32 v141 = At<f32>(frame, 0xFC);
     u64 v142 = At<u64>((void*)v137, 0x0);
     u64 v143 = (u64)(s32)At<u32>((void*)v142, 0x4E0);
     u64 t215 = (u64)(G_71013D0DDC) + (v143 << 2);
     u32 v144 = At<u32>((void*)t215, 0x0);
     u64 v145 = At<u64>(a2, 0x98);
     f32 m189;
     f32 m190;
     u64 l2 = t214;
     u64 l3 = (u64)((u64)v145 + 0x4);
     for (;;) {
      f32 v146 = At<f32>((void*)l3, 0x4);
      f32 t216 = __builtin_fabsf(v146);
      if (t216 < v141) {
       goto tail30;
      } else {
       u32 v147 = At<u32>((void*)l3, -0x4);
       if ((s32)v144 >= (s32)v147) {
        f32 t217 = __builtin_bit_cast(f32, (u32)v138) / m184;
        f32 t218 = t217 / v146;
        f32 v148 = At<f32>((void*)l3, 0x0);
        f32 v149 = At<f32>(G_71013BED94, 0);
        f32 v150 = At<f32>(G_71013BE478, 0);
        f32 t219 = v148 * v149;
        f32 t220 = t219 * v150;
        f32 t221 = 90.0f - v148;
        f32 t222 = t220 / t218;
        f32 t223 = (t221 >= 0.0f) ? 90.0f : v148;
        m189 = t222;
        m190 = t223;
        break;
       } else {
        goto tail30;
       }
      }
      tail30:;
      {
       u64 t224 = (u64)(l2 - 0xCull);
       if (l2 != 0xCull) {
        u64 nl2 = t224;
        u64 nl3 = (u64)((u64)l3 + 0xC);
        l2 = nl2;
        l3 = nl3;
        continue;
       } else {
        m189 = m184;
        m190 = 90.0f;
        break;
       }
      }
     }
     m197 = m189;
     m201 = v140;
     m198 = m190;
    }
    m206 = m197;
    m208 = v134;
    m211 = m201;
    m207 = m198;
    goto tail32;
   }
   tail29:;
   {
    f32 v151 = At<f32>(frame, 0xF8);
    f32 v152 = At<f32>(frame, 0x10);
    m206 = m184;
    m208 = v151;
    m211 = v152;
    m207 = 90.0f;
   }
   tail32:;
   f32 v153 = At<f32>(G_71013BE8F4, 0);
   f32 t225 = v153 - m206;
   f32 t226 = (t225 >= 0.0f) ? v153 : m206;
   f32 t227 = t226 + v153;
   f32 v154 = At<f32>(G_71013BE9B0, 0);
   f32 t228 = (t227 >= 0.0f) ? v154 : t226;
   f32 t229 = t228 * t209;
   m223 = t229;
   m219 = m208;
   m222 = m211;
   m217 = m207;
  } else {
   m223 = 0.0f;
   m219 = m110;
   m222 = m113;
   m217 = 90.0f;
  }
  m240 = a2;
  m236 = m109;
  m239 = m223;
  m237 = m219;
  m238 = m222;
  m235 = m217;
  goto tail33;
 }
 tail0:;
 {
  m233 = m229;
  m232 = f0;
  goto tail1;
 }
 tail1:;
 {
  m240 = m233;
  m236 = 0.0f;
  m239 = 0.0f;
  m237 = m232;
  m238 = 90.0f;
  m235 = 90.0f;
  goto tail33;
 }
 tail33:;
 f32 v155 = At<f32>(G_71013BE4D4, 0);
 u32 v156 = (u32)At<u8>((void*)m240, 0xA8);
 f32 t230 = m236 * v155;
 f32 t231 = m239 * v155;
 f32 t232 = t230 - m237;
 f32 t233 = t231 - f1;
 f32 m293;
 f32 m291;
 f32 m294;
 if (v156 != 0) {
  f32 t234 = __builtin_fabsf(t232);
  Floats4f r12 = Fn_EvaluateCurveRaw(m240, 0x0, t234, t230, JUNK_S(2), 0.0f);
  u32 v157 = (u32)(s8)At<u8>((void*)m240, 0x2A);
  f32 m265;
  f32 m267;
  f32 m268;
  f32 m266;
  if (v157 == 0x1u) {
   f32 v158 = At<f32>((void*)m240, 0x20);
   f32 v159 = At<f32>((void*)m240, 0x24);
   f32 t235 = v158 - r12.f0;
   f32 t236 = (t235 >= 0.0f) ? v158 : r12.f0;
   f32 t237 = t236 - v159;
   f32 t238 = (t237 >= 0.0f) ? v159 : t236;
   m265 = v159;
   m267 = t237;
   m268 = r12.f3;
   m266 = t238;
  } else {
   f32 m259;
   f32 m261;
   f32 m262;
   f32 m260;
   if (v157 == 0x2u) {
    f32 v160 = At<f32>((void*)m240, 0x20);
    f32 v161 = At<f32>((void*)m240, 0x24);
    f32 t239 = v161 - v160;
    f32 m253;
    f32 m255;
    f32 m256;
    f32 m254;
    if (!(t239 > 0.0f)) {
     m253 = v160;
     m255 = v161;
     m256 = r12.f3;
     m254 = v160;
    } else {
     f32 t240 = v161 + 1.1920928955078125e-07f;
     f32 m249;
     f32 m251;
     f32 m250;
     if (r12.f0 > t240) {
      f32 t241 = r12.f0 - v161;
      f32 t242 = t241 / t239;
      u32 t243 = (u32)(t242 != t242 ? 0 : t242 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t242 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t242);
      u32 t244 = (u32)(t243 + 0x1u);
      f32 t245 = (f32)(s32)t244;
      f32 t246 = __builtin_elementwise_fma(-(t239), t245, r12.f0);
      m249 = t245;
      m251 = v161;
      m250 = t246;
     } else {
      f32 t247 = v160 + -1.1920928955078125e-07f;
      f32 m246;
      f32 m247;
      if (!(r12.f0 < t247)) {
       m246 = v160;
       m247 = r12.f0;
      } else {
       f32 t248 = r12.f0 - v160;
       f32 t249 = t248 / t239;
       u32 t250 = (u32)(t249 != t249 ? 0 : t249 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t249 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t249);
       u32 t251 = (u32)(((s32)(t250 - 0x0u) < 0) ? -t250 : t250);
       u32 t252 = (u32)(t251 + 0x1u);
       f32 t253 = (f32)(s32)t252;
       f32 t254 = __builtin_elementwise_fma(t239, t253, r12.f0);
       m246 = t253;
       m247 = t254;
      }
      m249 = m246;
      m251 = t247;
      m250 = m247;
     }
     m253 = m249;
     m255 = m251;
     m256 = t240;
     m254 = m250;
    }
    m259 = m253;
    m261 = m255;
    m262 = m256;
    m260 = m254;
   } else {
    m259 = r12.f1;
    m261 = r12.f2;
    m262 = r12.f3;
    m260 = r12.f0;
   }
   m265 = m259;
   m267 = m261;
   m268 = m262;
   m266 = m260;
  }
  f32 t255 = __builtin_fabsf(t233);
  f32 r13 = ((f32 (*)(void*, u64, f32))Fn_EvaluateCurveRaw)(m240, 0x0, t255);
  u32 v162 = (u32)(s8)At<u8>((void*)m240, 0x2A);
  f32 m286;
  if (v162 == 0x1u) {
   f32 v163 = At<f32>((void*)m240, 0x20);
   f32 v164 = At<f32>((void*)m240, 0x24);
   f32 t256 = v163 - r13;
   f32 t257 = (t256 >= 0.0f) ? v163 : r13;
   f32 t258 = t257 - v164;
   f32 t259 = (t258 >= 0.0f) ? v164 : t257;
   m286 = t259;
  } else {
   f32 m281;
   if (v162 == 0x2u) {
    f32 v165 = At<f32>((void*)m240, 0x20);
    f32 v166 = At<f32>((void*)m240, 0x24);
    f32 t260 = v166 - v165;
    f32 m277;
    if (!(t260 > 0.0f)) {
     m277 = v165;
    } else {
     f32 t261 = v166 + 1.1920928955078125e-07f;
     f32 m273;
     if (r13 > t261) {
      f32 t262 = r13 - v166;
      f32 t263 = t262 / t260;
      u32 t264 = (u32)(t263 != t263 ? 0 : t263 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t263 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t263);
      u32 t265 = (u32)(t264 + 0x1u);
      f32 t266 = (f32)(s32)t265;
      f32 t267 = __builtin_elementwise_fma(-(t260), t266, r13);
      m273 = t267;
     } else {
      f32 t268 = v165 + -1.1920928955078125e-07f;
      f32 m270;
      if (!(r13 < t268)) {
       m270 = r13;
      } else {
       f32 t269 = r13 - v165;
       f32 t270 = t269 / t260;
       u32 t271 = (u32)(t270 != t270 ? 0 : t270 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t270 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t270);
       u32 t272 = (u32)(((s32)(t271 - 0x0u) < 0) ? -t271 : t271);
       u32 t273 = (u32)(t272 + 0x1u);
       f32 t274 = (f32)(s32)t273;
       f32 t275 = __builtin_elementwise_fma(t260, t274, r13);
       m270 = t275;
      }
      m273 = m270;
     }
     m277 = m273;
    }
    m281 = m277;
   } else {
    m281 = r13;
   }
   m286 = m281;
  }
  m293 = m266;
  m291 = m286;
  m294 = m238;
 } else {
  f32 v167 = At<f32>((void*)m240, 0xA4);
  m293 = v167;
  m291 = v167;
  m294 = m238;
 }
 f32 t276 = -(m293 * f2);
 f32 t277 = m293 * f2;
 f32 t278 = m291 * f2;
 f32 t279 = -(m291 * f2);
 f32 t280 = t276 - t232;
 f32 t281 = (t280 >= 0.0f) ? t276 : t232;
 f32 t282 = t281 - t277;
 f32 t283 = (t282 >= 0.0f) ? t277 : t281;
 f32 t284 = -(m294);
 f32 t285 = m237 + t283;
 f32 t286 = t284 - t285;
 f32 t287 = (t286 >= 0.0f) ? t284 : t285;
 f32 t288 = t287 - m294;
 f32 t289 = (t288 >= 0.0f) ? m294 : t287;
 f32 t290 = t279 - t233;
 f32 t291 = (t290 >= 0.0f) ? t279 : t233;
 f32 t292 = t291 - t278;
 f32 t293 = -(m235);
 f32 t294 = (t292 >= 0.0f) ? t278 : t291;
 f32 t295 = f1 + t294;
 f32 t296 = t293 - t295;
 f32 t297 = (t296 >= 0.0f) ? t293 : t295;
 f32 t298 = t297 - m235;
 f32 t299 = (t298 >= 0.0f) ? m235 : t297;
 return {t289, t299, t289, t296};
}
