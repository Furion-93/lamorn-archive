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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BF3F8[] __asm__("g_71013BF3F8");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
Floats3f Fn_710019C3D0(u64, void*) __asm__("Fn_710019C3D0");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
f32 Fn_acosf(u64, f32) __asm__("acosf");

struct Obj19B6E4 {
 f32 mUnk00;  // 0x00
 f32 mUnk04;  // 0x04
 f32 mUnk08;  // 0x08
};

void Fn_710019B6E4(Obj19B6E4* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_710019B6E4");

// 0x710019B6E4
void Fn_710019B6E4(Obj19B6E4* self, u8* a1, u8* a2, f32 f0) {
 alignas(16) u8 loc0[0x10];
 alignas(16) u8 loc10[0xA0];
 u64 m500;
 if (f0 <= 0.0f) {
  m500 = (u64)(u64)self;
 } else {
  u64 v0 = At<u64>(a1, 0x0);
  u64 v1 = At<u64>((void*)v0, 0xA8);
  u64 r0 = ((u64 (*)(void*, void*))v1)(a1, a2);
  u64 v2 = At<u64>(a1, 0x0);
  f32 v3 = At<f32>((void*)r0, 0x4);
  f32 v4 = At<f32>((void*)r0, 0xC);
  f32 v5 = At<f32>((void*)r0, 0x14);
  f32 v6 = At<f32>((void*)r0, 0x1C);
  f32 v7 = At<f32>((void*)r0, 0x24);
  f32 v8 = At<f32>((void*)r0, 0x2C);
  u64 v9 = At<u64>((void*)v2, 0x78);
  u64 r1 = ((u64 (*)(void*))v9)(a1);
  At<f32>(loc10, 0x68) = v7;
  At<f32>(loc10, 0x6C) = v5;
  void* m3;
  f32 m1;
  f32 m0;
  f32 m2;
  if ((((u32)r1 >> 0) & 1) != 0) {
   m3 = self;
   m1 = 0.0f;
   m0 = 0.0f;
   m2 = 0.0f;
  } else {
   f32 v10 = self->mUnk00;
   f32 v11 = self->mUnk04;
   f32 t0 = v4 - v10;
   f32 t1 = v6 - v11;
   f32 v12 = self->mUnk08;
   f32 t2 = v8 - v12;
   m3 = self;
   m1 = t0;
   m0 = t1;
   m2 = t2;
  }
  f32 t3 = 1.0f / f0;
  f32 t4 = t3 * m1;
  At<f32>((void*)m3, 0x24) = t4;
  At<f32>((void*)m3, 0x18) = m1;
  At<f32>((void*)m3, 0x1C) = m0;
  f32 t5 = t3 * m0;
  f32 t6 = t3 * m2;
  At<f32>((void*)m3, 0x20) = m2;
  At<u64>((void*)m3, 0x30) = 0x0;
  At<u32>((void*)m3, 0x38) = 0x0;
  At<f32>((void*)m3, 0x28) = t5;
  At<f32>((void*)m3, 0x2C) = t6;
  u64 v13 = At<u64>(a1, 0x0);
  u64 v14 = At<u64>((void*)v13, 0xD0);
  u64 r2 = ((u64 (*)(void*, void*, f32, f32, f32, f32))v14)(a1, a2, t5, t6, m2, t4);
  void* m26;
  if (r2 == 0) {
   m26 = a2;
  } else {
   u64 v15 = At<u64>((void*)r2, 0x0);
   u64 v16 = At<u64>((void*)v15, 0x80);
   u64 r3 = ((u64 (*)(u64, void*))v16)(r2, a2);
   void* m17;
   if (r3 == 0) {
    m17 = a2;
   } else {
    u64 v17 = At<u64>(a2, 0x6F02B8);
    u64 m10;
    if (v17 == 0) {
     Fn_710017316C(a2);
     u64 v18 = At<u64>(a2, 0x6F02B8);
     m10 = v18;
    } else {
     m10 = v17;
    }
    Floats3f r5 = Fn_710019C3D0(m10, (u8*)r3 + 0x10);
    At<f32>((void*)m3, 0x30) = r5.f0;
    At<f32>((void*)m3, 0x34) = r5.f1;
    At<f32>((void*)m3, 0x38) = r5.f2;
    m17 = a2;
   }
   m26 = m17;
  }
  u32 v19 = At<u32>((void*)m3, 0x24);
  f32 m232;
  if ((u32)(0x7F800000u & (u32)~v19) == 0) {
   goto tail0;
  }
  {
   u32 v20 = At<u32>((void*)m3, 0x28);
   if ((u32)(0x7F800000u & (u32)~v20) == 0) {
    goto tail0;
   }
   u32 v21 = At<u32>((void*)m3, 0x2C);
   if ((u32)(0x7F800000u & (u32)~v21) == 0) {
    goto tail0;
   }
   f32 t7 = __builtin_bit_cast(f32, v19);
   f32 t8 = __builtin_bit_cast(f32, v20);
   f32 t9 = t8 * t8;
   f32 t10 = __builtin_bit_cast(f32, v21);
   f32 t11 = __builtin_elementwise_fma(t7, t7, t9);
   f32 v22 = G_71013BE960;
   f32 t12 = __builtin_elementwise_fma(t10, t10, t11);
   if (!(t12 >= v22)) {
    goto tail0;
   }
   f32 t13 = __builtin_fabsf(t7);
   f32 v23 = G_71013BEE0C;
   f32 m219;
   if (!(t13 < v23)) {
    goto tail4;
   } else {
    f32 t14 = __builtin_fabsf(t8);
    if (!(t14 < v23)) {
     goto tail4;
    } else {
     f32 t15 = __builtin_fabsf(t10);
     if (t15 < v23) {
      goto tail0;
     } else {
      goto tail4;
     }
    }
   }
   tail4:;
   {
    u64 v24 = At<u64>((void*)m3, 0x24);
    v4f t16 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v25 = At<f32>((void*)m3, 0x7C);
    f32 v26 = At<f32>((void*)m3, 0x80);
    At<u64>((void*)m3, 0x7C) = v24;
    u32 v27 = At<u32>((void*)m3, 0x2C);
    f64 v28 = At<f64>((void*)m3, 0x7C);
    f64 t17 = __builtin_bit_cast(f64, (u64)v27);
    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t20 = vcombine_f32(vget_low_f32(vaddq_f32(t19, t18)), vdup_n_f32(0));
    v4f t21 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0))), 1));
    f32 v29 = At<f32>((void*)m3, 0x84);
    v4f t22 = vcombine_f32(vpadd_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
    v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));
    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
    v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
    v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));
    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
    v4f t30 = vmulxq_laneq_f32(t21, t29, 0);
    v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t29)), vdup_n_f32(0));
    At<f32>((void*)m3, 0x84) = vgetq_lane_f32(t30, 2);
    u32 t32 = __builtin_bit_cast(u32, v25);
    At<f64>((void*)m3, 0x7C) = vgetq_lane_f64(vreinterpretq_f64_f32(t30), 0);
    At<f32>((void*)m3, 0xF4) = vgetq_lane_f32(t31, 0);
    u32 v30 = At<u32>((void*)m3, 0x84);
    At<u32>((void*)m3, 0xC0) = v30;
    u64 v31 = At<u64>((void*)m3, 0x7C);
    At<u64>((void*)m3, 0xB8) = v31;
    f32 m134;
    v4f m132;
    v4f m135;
    v4f m136;
    f32 m137;
    if ((u32)(0x7F800000u & (u32)~t32) == 0) {
     m134 = 0.0f;
     m132 = t16;
     m135 = t31;
     m136 = t28;
     m137 = 0.0f;
    } else {
     u32 t33 = __builtin_bit_cast(u32, v26);
     f32 m118;
     v4f m116;
     v4f m119;
     v4f m120;
     f32 m121;
     if ((u32)(0x7F800000u & (u32)~t33) == 0) {
      m118 = 0.0f;
      m116 = t16;
      m119 = t31;
      m120 = t28;
      m121 = 0.0f;
     } else {
      u32 t34 = __builtin_bit_cast(u32, v29);
      f32 m102;
      v4f m100;
      v4f m103;
      v4f m104;
      f32 m105;
      if ((u32)(0x7F800000u & (u32)~t34) == 0) {
       m102 = 0.0f;
       m100 = t16;
       m103 = t31;
       m104 = t28;
       m105 = 0.0f;
      } else {
       f32 t35 = v26 * v26;
       f32 t36 = __builtin_elementwise_fma(v25, v25, t35);
       f32 t37 = __builtin_elementwise_fma(v29, v29, t36);
       f32 m86;
       v4f m84;
       f32 m87;
       v4f m88;
       f32 m89;
       if (!(t37 >= v22)) {
        m86 = 0.0f;
        m84 = t16;
        m87 = t37;
        m88 = t28;
        m89 = 0.0f;
       } else {
        u64 t38 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t30), 0));
        u64 t39 = (u64)(t38 >> 32);
        f32 t40 = __builtin_bit_cast(f32, (u32)t38);
        f32 t41 = vgetq_lane_f32(t30, 2);
        f32 t42 = __builtin_bit_cast(f32, (u32)t39);
        f32 t43 = t40 * t40;
        f32 t44 = __builtin_elementwise_fma(t42, t42, t43);
        f32 t45 = __builtin_elementwise_fma(t41, t41, t44);
        f32 m31;
        if (!(t45 > 0.0f)) {
         m31 = 0.0f;
        } else {
         f64 v32 = G_71013BF2E0;
         v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t16, 0);
         v4f t47 = vcombine_f32(vget_low_f32(vmaxq_f32(t46, vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t48 = vcombine_f32(vrsqrte_f32(vget_low_f32(t47)), vdup_n_f32(0));
         v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
         v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
         v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
         v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
         v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));
         v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
         f32 t55 = t45 * vgetq_lane_f32(t54, 0);
         m31 = t55;
        }
        f32 t56 = v25 * v25;
        f32 t57 = __builtin_elementwise_fma(v26, v26, t56);
        f32 t58 = __builtin_elementwise_fma(v29, v29, t57);
        f32 m64;
        v4f m68;
        f32 m71;
        f32 m72;
        f32 m73;
        if (!(t58 > 0.0f)) {
         m64 = 0.0f;
         m68 = t16;
         m71 = t40;
         m72 = t42;
         m73 = m31;
        } else {
         f32 m48;
         v4f m52;
         f32 m55;
         f32 m56;
         f32 m57;
         if (!(m31 > 1.1920928955078125e-07f)) {
          m48 = 0.0f;
          m52 = t16;
          m55 = t40;
          m56 = t42;
          m57 = m31;
         } else {
          f64 v33 = G_71013BF2E0;
          v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), t16, 0);
          v4f t60 = vcombine_f32(vget_low_f32(vmaxq_f32(t59, vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          v4f t61 = vcombine_f32(vrsqrte_f32(vget_low_f32(t60)), vdup_n_f32(0));
          v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
          v4f t63 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
          v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
          v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
          v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t65)), vdup_n_f32(0));
          v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
          f32 t68 = t58 * vgetq_lane_f32(t67, 0);
          f32 m32;
          v4f m36;
          f32 m39;
          f32 m40;
          f32 m41;
          if (!(t68 > 1.1920928955078125e-07f)) {
           m32 = 0.0f;
           m36 = t16;
           m39 = t40;
           m40 = t42;
           m41 = m31;
          } else {
           f32 t69 = v26 * t42;
           f32 t70 = __builtin_elementwise_fma(t40, v25, t69);
           f32 t71 = m31 * t68;
           At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t16), 0);
           At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t16), 1);
           f32 t72 = __builtin_elementwise_fma(t41, v29, t70);
           f32 t73 = t72 / t71;
           f32 t74 = -1.0f - t73;
           f32 t75 = (t74 >= 0.0f) ? -1.0f : t73;
           f32 t76 = t75 + -1.0f;
           f32 t77 = (t76 >= 0.0f) ? 1.0f : t75;
           f32 r6 = Fn_acosf(0x0, t77);
           u64 v34 = At<u64>(loc0, 0x0);
           u64 v35 = At<u64>(loc0, 0x8);
           m32 = r6;
           m36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35)));
           m39 = 0.0f;
           m40 = 0.0f;
           m41 = 0.0f;
          }
          m48 = m32;
          m52 = m36;
          m55 = m39;
          m56 = m40;
          m57 = m41;
         }
         m64 = m48;
         m68 = m52;
         m71 = m55;
         m72 = m56;
         m73 = m57;
        }
        f32 v36 = G_71013BE4D4;
        f32 t78 = m64 * v36;
        m86 = t78;
        m84 = m68;
        m87 = m71;
        m88 = vsetq_lane_f32(m72, vdupq_n_f32(0), 0);
        m89 = m73;
       }
       m102 = m86;
       m100 = m84;
       m103 = vsetq_lane_f32(m87, vdupq_n_f32(0), 0);
       m104 = m88;
       m105 = m89;
      }
      m118 = m102;
      m116 = m100;
      m119 = m103;
      m120 = m104;
      m121 = m105;
     }
     m134 = m118;
     m132 = m116;
     m135 = m119;
     m136 = m120;
     m137 = m121;
    }
    u64 v37 = At<u64>((void*)m3, 0x24);
    At<u64>((void*)m3, 0x94) = v37;
    u32 v38 = At<u32>((void*)m3, 0x2C);
    At<f32>((void*)m3, 0x104) = m134;
    f32 v39 = At<f32>((void*)m3, 0xD4);
    f32 v40 = At<f32>((void*)m3, 0xD8);
    At<u32>((void*)m3, 0x98) = 0x0;
    At<u32>((void*)m3, 0x9C) = v38;
    f32 v41 = At<f32>((void*)m3, 0xD0);
    f32 m200;
    f32 m196;
    f32 m206;
    v4f m197;
    v4f m207;
    v4f m208;
    f32 m209;
    if ((u32)(0x7F800000u & (u32)~(u32)v37) == 0) {
     m196 = m134;
     m197 = m135;
     goto tail7;
    }
    {
     u32 v42 = At<u32>((void*)m3, 0x9C);
     if ((u32)(0x7F800000u & (u32)~v42) == 0) {
      m196 = m134;
      m197 = m135;
      goto tail7;
     }
     f32 t79 = __builtin_bit_cast(f32, (u32)v37);
     f32 t80 = __builtin_elementwise_fma(t79, t79, 0.0f);
     f32 t81 = __builtin_bit_cast(f32, v42);
     f32 t82 = __builtin_elementwise_fma(t81, t81, t80);
     if (!(t82 >= v22)) {
      m196 = 0.0f;
      m197 = vsetq_lane_f32(t81, vdupq_n_f32(0), 0);
      goto tail7;
     }
     f64 v43 = At<f64>((void*)m3, 0x94);
     v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     f64 t84 = __builtin_bit_cast(f64, (u64)v42);
     v4f t85 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t84, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0))), 1));
     v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t84, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t84, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t87 = vcombine_f32(vget_low_f32(vaddq_f32(t86, t83)), vdup_n_f32(0));
     v4f t88 = vcombine_f32(vpadd_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
     v4f t89 = vcombine_f32(vrsqrte_f32(vget_low_f32(t88)), vdup_n_f32(0));
     v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
     v4f t91 = vcombine_f32(vrsqrts_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
     v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t91)), vdup_n_f32(0));
     v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
     v4f t94 = vcombine_f32(vrsqrts_f32(vget_low_f32(t88), vget_low_f32(t93)), vdup_n_f32(0));
     v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t94)), vdup_n_f32(0));
     v4f t96 = vmulxq_laneq_f32(t85, t95, 0);
     At<f64>((void*)m3, 0x94) = vgetq_lane_f64(vreinterpretq_f64_f32(t96), 0);
     At<f32>((void*)m3, 0x9C) = vgetq_lane_f32(t96, 2);
     v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t95)), vdup_n_f32(0));
     u32 v44 = At<u32>((void*)m3, 0x9C);
     u64 v45 = At<u64>((void*)m3, 0x94);
     At<u32>((void*)m3, 0xD8) = v44;
     At<u64>((void*)m3, 0xD0) = v45;
     At<f32>((void*)m3, 0xFC) = vgetq_lane_f32(t97, 0);
     f32 t98 = f0 * vgetq_lane_f32(t97, 0);
     f32 v46 = At<f32>((void*)m3, 0xD0);
     f32 v47 = At<f32>((void*)m3, 0xD4);
     f32 v48 = At<f32>((void*)m3, 0xD8);
     At<f32>((void*)m3, 0x114) = t98;
     f32 t99 = -(v48 * v41);
     f32 t100 = v46 * v46;
     f32 t101 = __builtin_elementwise_fma(v47, v47, t100);
     f32 t102 = __builtin_elementwise_fma(v40, v46, t99);
     f32 t103 = __builtin_elementwise_fma(v48, v48, t101);
     u32 t104 = (u32)((t102 < 0.0f) ? 1 : 0);
     f32 m146;
     if (!(t103 > 0.0f)) {
      m146 = 0.0f;
     } else {
      f64 v49 = G_71013BF2E0;
      v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 0), m132, 0);
      v4f t106 = vcombine_f32(vget_low_f32(vmaxq_f32(t105, vreinterpretq_f32_f64(vsetq_lane_f64(v49, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t107 = vcombine_f32(vrsqrte_f32(vget_low_f32(t106)), vdup_n_f32(0));
      v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
      v4f t109 = vcombine_f32(vrsqrts_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));
      v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t109)), vdup_n_f32(0));
      v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
      v4f t112 = vcombine_f32(vrsqrts_f32(vget_low_f32(t106), vget_low_f32(t111)), vdup_n_f32(0));
      v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t112)), vdup_n_f32(0));
      f32 t114 = t103 * vgetq_lane_f32(t113, 0);
      m146 = t114;
     }
     f32 t115 = v41 * v41;
     f32 t116 = __builtin_elementwise_fma(v39, v39, t115);
     u64 t117 = (u64)&((f32*)(G_71013BF3F8))[(u64)(u32)t104];
     f32 v50 = At<f32>((void*)t117, 0x0);
     f32 t118 = __builtin_elementwise_fma(v40, v40, t116);
     f32 m179;
     f32 m184;
     f32 m185;
     f32 m186;
     f32 m187;
     if (!(t118 > 0.0f)) {
      m179 = 0.0f;
      m184 = m146;
      m185 = v48;
      m186 = v46;
      m187 = v47;
     } else {
      f32 m163;
      f32 m168;
      f32 m169;
      f32 m170;
      f32 m171;
      if (!(m146 > 1.1920928955078125e-07f)) {
       m163 = 0.0f;
       m168 = m146;
       m169 = v48;
       m170 = v46;
       m171 = v47;
      } else {
       v4f t119 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t118, vdupq_n_f32(0), 0), 0), m132, 0);
       f64 v51 = G_71013BF2E0;
       v4f t120 = vcombine_f32(vget_low_f32(vmaxq_f32(t119, vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t121 = vcombine_f32(vrsqrte_f32(vget_low_f32(t120)), vdup_n_f32(0));
       v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t121), vget_low_f32(t121)), vdup_n_f32(0));
       v4f t123 = vcombine_f32(vrsqrts_f32(vget_low_f32(t120), vget_low_f32(t122)), vdup_n_f32(0));
       v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t121), vget_low_f32(t123)), vdup_n_f32(0));
       v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t124)), vdup_n_f32(0));
       v4f t126 = vcombine_f32(vrsqrts_f32(vget_low_f32(t120), vget_low_f32(t125)), vdup_n_f32(0));
       v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t126)), vdup_n_f32(0));
       f32 t128 = t118 * vgetq_lane_f32(t127, 0);
       f32 m147;
       f32 m152;
       f32 m153;
       f32 m154;
       f32 m155;
       if (!(t128 > 1.1920928955078125e-07f)) {
        m147 = 0.0f;
        m152 = m146;
        m153 = v48;
        m154 = v46;
        m155 = v47;
       } else {
        f32 t129 = v39 * v47;
        f32 t130 = __builtin_elementwise_fma(v46, v41, t129);
        f32 t131 = m146 * t128;
        f32 t132 = __builtin_elementwise_fma(v48, v40, t130);
        f32 t133 = t132 / t131;
        f32 t134 = -1.0f - t133;
        f32 t135 = (t134 >= 0.0f) ? -1.0f : t133;
        f32 t136 = t135 + -1.0f;
        f32 t137 = (t136 >= 0.0f) ? 1.0f : t135;
        f32 r7 = Fn_acosf(0x0, t137);
        m147 = r7;
        m152 = 0.0f;
        m153 = 0.0f;
        m154 = 0.0f;
        m155 = 0.0f;
       }
       m163 = m147;
       m168 = m152;
       m169 = m153;
       m170 = m154;
       m171 = m155;
      }
      m179 = m163;
      m184 = m168;
      m185 = m169;
      m186 = m170;
      m187 = m171;
     }
     f32 t138 = v50 * m179;
     m200 = t138;
     m206 = m184;
     m207 = vsetq_lane_f32(m185, vdupq_n_f32(0), 0);
     m208 = vsetq_lane_f32(m186, vdupq_n_f32(0), 0);
     m209 = m187;
     goto tail9;
    }
    tail7:;
    {
     At<u32>((void*)m3, 0x9C) = 0x0;
     At<u64>((void*)m3, 0x94) = 0x0;
     At<u32>((void*)m3, 0x114) = 0x0;
     At<u32>((void*)m3, 0xFC) = 0x0;
     m200 = 0.0f;
     m206 = m196;
     m207 = m197;
     m208 = m136;
     m209 = m137;
    }
    tail9:;
    At<f32>((void*)m3, 0x108) = m200;
    u64 v52 = At<u64>(a1, 0x0);
    u64 v53 = At<u64>((void*)v52, 0xF8);
    new ((loc10 + 0x0)) Result(((Result (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v53)(a1, m26, m200, JUNK_S(1), JUNK_S(2), JUNK_S(3), m206, vgetq_lane_f32(m207, 0), vgetq_lane_f32(m208, 0), m209));
    u32 v54 = (u32)At<u8>(loc10, 0xC);
    if (v54 == 0) {
     At<u32>((void*)m3, 0xB4) = 0x0;
     At<u64>((void*)m3, 0xAC) = 0x0;
    } else {
     u64 v55 = At<u64>(loc10, 0x0);
     At<u64>((void*)m3, 0xAC) = v55;
     u32 v56 = At<u32>(loc10, 0x8);
     At<u32>((void*)m3, 0xB4) = v56;
     At<u64>((void*)m3, 0xE8) = v55;
     At<u32>((void*)m3, 0xF0) = v56;
    }
    f32 v57 = At<f32>((void*)m3, 0x104);
    m219 = v57;
   }
   m232 = m219;
   goto tail10;
  }
  tail0:;
  {
   At<u32>((void*)m3, 0x84) = 0x0;
   At<u64>((void*)m3, 0x7C) = 0x0;
   At<u64>((void*)m3, 0x94) = 0x0;
   At<u32>((void*)m3, 0x9C) = 0x0;
   At<u32>((void*)m3, 0x114) = 0x0;
   At<u32>((void*)m3, 0xF4) = 0x0;
   At<u32>((void*)m3, 0xFC) = 0x0;
   At<u64>((void*)m3, 0x104) = 0x0;
   m232 = 0.0f;
  }
  tail10:;
  u64 v58 = At<u64>((void*)m3, 0x1B8);
  u32 v59 = At<u32>((void*)m3, 0x1A0);
  u64 t139 = (u64)((v58 == (u64)((u64)m3 + 0x1A4)) ? (u64)((u64)m3 + 0x1B8) : v58);
  u64 t140 = (u64)(t139 - 0x4ull);
  At<u64>((void*)m3, 0x1B8) = t140;
  At<f32>((void*)t139, -0x4) = m232;
  if (v59 != 0x5u) {
   u32 v60 = At<u32>((void*)m3, 0x1A0);
   u32 t141 = (u32)(v60 + 0x1u);
   At<u32>((void*)m3, 0x1A0) = t141;
  } else {
   u64 v61 = At<u64>((void*)m3, 0x1B8);
   At<u64>((void*)m3, 0x1C0) = v61;
  }
  u64 v62 = At<u64>((void*)m3, 0x178);
  f32 v63 = At<f32>((void*)m3, 0x108);
  u32 v64 = At<u32>((void*)m3, 0x160);
  u64 t142 = (u64)((v62 == (u64)((u64)m3 + 0x164)) ? (u64)((u64)m3 + 0x178) : v62);
  u64 t143 = (u64)(t142 - 0x4ull);
  At<u64>((void*)m3, 0x178) = t143;
  At<f32>((void*)t142, -0x4) = v63;
  if (v64 != 0x5u) {
   u32 v65 = At<u32>((void*)m3, 0x160);
   u32 t144 = (u32)(v65 + 0x1u);
   At<u32>((void*)m3, 0x160) = t144;
  } else {
   u64 v66 = At<u64>((void*)m3, 0x178);
   At<u64>((void*)m3, 0x180) = v66;
  }
  f32 v67 = At<f32>((void*)m3, 0x18);
  f32 v68 = At<f32>((void*)m3, 0x1C);
  f32 v69 = At<f32>((void*)m3, 0x30);
  f32 v70 = At<f32>((void*)m3, 0x34);
  f32 t145 = v68 - v70;
  f32 v71 = At<f32>((void*)m3, 0x38);
  f32 t146 = v67 - v69;
  f32 v72 = At<f32>((void*)m3, 0x20);
  f32 t147 = v72 - v71;
  At<f32>((void*)m3, 0x3C) = t146;
  At<f32>((void*)m3, 0x40) = t145;
  At<f32>((void*)m3, 0x44) = t147;
  u64 v73 = At<u64>(a1, 0x0);
  u64 v74 = At<u64>((void*)v73, 0x80);
  u64 r9 = ((u64 (*)(void*, void*, f32, f32, f32, f32))v74)(a1, m26, t146, t145, t147, v71);
  f32 m248;
  f32 m247;
  f32 m249;
  f32 m252;
  f32 m253;
  if ((((u32)r9 >> 0) & 1) != 0) {
   f32 v75 = At<f32>((void*)m3, 0x3C);
   f32 v76 = At<f32>((void*)m3, 0x40);
   f32 v77 = At<f32>((void*)m3, 0x44);
   f32 v78 = At<f32>(loc10, 0x68);
   f32 v79 = At<f32>(loc10, 0x6C);
   f32 t148 = v79 * v76;
   f32 t149 = __builtin_elementwise_fma(v75, v3, t148);
   f32 t150 = __builtin_elementwise_fma(v77, v78, t149);
   f32 t151 = v3 * t150;
   f32 t152 = v79 * t150;
   f32 t153 = v78 * t150;
   f32 t154 = v75 - t151;
   f32 t155 = v76 - t152;
   f32 t156 = v77 - t153;
   m248 = t154;
   m247 = t155;
   m249 = t156;
   m252 = t152;
   m253 = t153;
  } else {
   m248 = 0.0f;
   m247 = 0.0f;
   m249 = 0.0f;
   m252 = 0.0f;
   m253 = 0.0f;
  }
  u32 t157 = __builtin_bit_cast(u32, m248);
  At<f32>((void*)m3, 0x54) = m248;
  At<f32>((void*)m3, 0x58) = m247;
  At<f32>((void*)m3, 0x5C) = m249;
  f32 m258;
  f32 m259;
  f32 m260;
  u64 m265;
  f32 m263;
  f32 m264;
  if ((u32)(0x7F800000u & (u32)~t157) == 0) {
   goto tail11;
  }
  {
   u32 t158 = __builtin_bit_cast(u32, m247);
   if ((u32)(0x7F800000u & (u32)~t158) == 0) {
    goto tail11;
   }
   u32 t159 = __builtin_bit_cast(u32, m249);
   u32 t160 = (u32)(t159 & 0x7F800000u);
   if (t160 == 0x7F800000u) {
    goto tail11;
   }
   f32 t161 = m247 * m247;
   f32 t162 = __builtin_elementwise_fma(m248, m248, t161);
   f32 v80 = G_71013BE960;
   f32 t163 = __builtin_elementwise_fma(m249, m249, t162);
   if (!(t163 >= v80)) {
    goto tail11;
   }
   Floats3f r10 = Fn_Normalized((u8*)m3 + 0x54);
   u64 xj10_0 = JUNK_X(0);
   m258 = r10.f0;
   m259 = r10.f1;
   m260 = r10.f2;
   m265 = xj10_0;
   m263 = 0.0f;
   m264 = 0.0f;
   goto tail13;
  }
  tail11:;
  {
   f32 v81 = At<f32>((void*)m3, 0x60);
   f32 v82 = At<f32>((void*)m3, 0x64);
   f32 v83 = At<f32>((void*)m3, 0x68);
   m258 = v81;
   m259 = v82;
   m260 = v83;
   m265 = (u64)((u64)m3 + 0x54);
   m263 = m252;
   m264 = m253;
  }
  tail13:;
  f32 v84 = At<f32>((void*)m3, 0x3C);
  f32 t164 = t3 * v84;
  u32 t165 = __builtin_bit_cast(u32, t164);
  At<f32>((void*)m3, 0x48) = t164;
  At<f32>((void*)m3, 0x60) = m258;
  At<f32>((void*)m3, 0x64) = m259;
  f32 v85 = At<f32>((void*)m3, 0x40);
  f32 v86 = At<f32>((void*)m3, 0x44);
  At<f32>((void*)m3, 0x68) = m260;
  f32 t166 = t3 * v85;
  f32 t167 = t3 * v86;
  At<f32>((void*)m3, 0x4C) = t166;
  At<f32>((void*)m3, 0x50) = t167;
  f32 m466;
  f32 m467;
  f32 m473;
  v4f m474;
  v4f m475;
  f32 m476;
  if ((u32)(0x7F800000u & (u32)~t165) == 0) {
   goto tail14;
  }
  {
   u32 t168 = __builtin_bit_cast(u32, t166);
   if ((u32)(0x7F800000u & (u32)~t168) == 0) {
    goto tail14;
   }
   u32 t169 = __builtin_bit_cast(u32, t167);
   u32 t170 = (u32)(t169 & 0x7F800000u);
   if (t170 == 0x7F800000u) {
    goto tail14;
   }
   f32 t171 = t166 * t166;
   f32 t172 = __builtin_elementwise_fma(t164, t164, t171);
   f32 v87 = G_71013BE960;
   f32 t173 = __builtin_elementwise_fma(t167, t167, t172);
   if (!(t173 >= v87)) {
    goto tail14;
   }
   f32 t174 = __builtin_fabsf(t164);
   f32 v88 = G_71013BEE0C;
   f32 m441;
   f32 m442;
   f32 m447;
   v4f m448;
   v4f m449;
   f32 m450;
   if (!(t174 < v88)) {
    goto tail18;
   } else {
    f32 t175 = __builtin_fabsf(t166);
    if (!(t175 < v88)) {
     goto tail18;
    } else {
     f32 t176 = __builtin_fabsf(t167);
     if (t176 < v88) {
      goto tail14;
     } else {
      goto tail18;
     }
    }
   }
   tail18:;
   {
    u64 v89 = At<u64>((void*)m3, 0x48);
    u32 v90 = At<u32>((void*)m3, 0xC0);
    At<u32>((void*)m3, 0xCC) = v90;
    f32 v91 = At<f32>((void*)m3, 0x88);
    f32 v92 = At<f32>((void*)m3, 0x8C);
    At<u64>((void*)m3, 0x88) = v89;
    u32 v93 = At<u32>((void*)m3, 0x50);
    f64 v94 = At<f64>((void*)m3, 0x88);
    u32 t177 = __builtin_bit_cast(u32, v91);
    v4f t178 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v94, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v94, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f64 t179 = __builtin_bit_cast(f64, (u64)v93);
    u64 v95 = At<u64>((void*)m3, 0xB8);
    At<u64>((void*)m3, 0xC4) = v95;
    v4f t180 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t179, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t179, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t181 = vcombine_f32(vget_low_f32(vaddq_f32(t180, t178)), vdup_n_f32(0));
    v4f t182 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t179, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v94, vdupq_n_f64(0), 0))), 1));
    v4f t183 = vcombine_f32(vpadd_f32(vget_low_f32(t181), vget_low_f32(t181)), vdup_n_f32(0));
    v4f t184 = vcombine_f32(vrsqrte_f32(vget_low_f32(t183)), vdup_n_f32(0));
    v4f t185 = vcombine_f32(vmul_f32(vget_low_f32(t184), vget_low_f32(t184)), vdup_n_f32(0));
    v4f t186 = vcombine_f32(vrsqrts_f32(vget_low_f32(t183), vget_low_f32(t185)), vdup_n_f32(0));
    v4f t187 = vcombine_f32(vmul_f32(vget_low_f32(t184), vget_low_f32(t186)), vdup_n_f32(0));
    v4f t188 = vcombine_f32(vmul_f32(vget_low_f32(t187), vget_low_f32(t187)), vdup_n_f32(0));
    v4f t189 = vcombine_f32(vrsqrts_f32(vget_low_f32(t183), vget_low_f32(t188)), vdup_n_f32(0));
    v4f t190 = vcombine_f32(vmul_f32(vget_low_f32(t187), vget_low_f32(t189)), vdup_n_f32(0));
    v4f t191 = vmulxq_laneq_f32(t182, t190, 0);
    v4f t192 = vcombine_f32(vmul_f32(vget_low_f32(t183), vget_low_f32(t190)), vdup_n_f32(0));
    f32 v96 = At<f32>((void*)m3, 0x90);
    At<f32>((void*)m3, 0xF8) = vgetq_lane_f32(t192, 0);
    At<f64>((void*)m3, 0x88) = vgetq_lane_f64(vreinterpretq_f64_f32(t191), 0);
    At<f32>((void*)m3, 0x90) = vgetq_lane_f32(t191, 2);
    f32 m352;
    u64 m360;
    v4f m357;
    v4f m358;
    f32 m359;
    if ((u32)(0x7F800000u & (u32)~t177) == 0) {
     m352 = 0.0f;
     m360 = m265;
     m357 = t183;
     m358 = t189;
     m359 = 0.0f;
    } else {
     u32 t193 = __builtin_bit_cast(u32, v92);
     f32 m339;
     u64 m347;
     v4f m344;
     v4f m345;
     f32 m346;
     if ((u32)(0x7F800000u & (u32)~t193) == 0) {
      m339 = 0.0f;
      m347 = m265;
      m344 = t183;
      m345 = t189;
      m346 = 0.0f;
     } else {
      u32 t194 = __builtin_bit_cast(u32, v96);
      f32 m326;
      u64 m334;
      v4f m331;
      v4f m332;
      f32 m333;
      if ((u32)(0x7F800000u & (u32)~t194) == 0) {
       m326 = 0.0f;
       m334 = m265;
       m331 = t183;
       m332 = t189;
       m333 = 0.0f;
      } else {
       f32 t195 = v92 * v92;
       f32 t196 = __builtin_elementwise_fma(v91, v91, t195);
       f32 t197 = __builtin_elementwise_fma(v96, v96, t196);
       f32 m313;
       u64 m321;
       f32 m318;
       v4f m319;
       f32 m320;
       if (!(t197 >= v87)) {
        m313 = 0.0f;
        m321 = m265;
        m318 = t197;
        m319 = t189;
        m320 = 0.0f;
       } else {
        u64 t198 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t191), 0));
        u64 t199 = (u64)(t198 >> 32);
        f32 t200 = __builtin_bit_cast(f32, (u32)t198);
        f32 t201 = vgetq_lane_f32(t191, 2);
        f32 t202 = __builtin_bit_cast(f32, (u32)t199);
        f32 t203 = t200 * t200;
        f32 t204 = __builtin_elementwise_fma(t202, t202, t203);
        f32 t205 = __builtin_elementwise_fma(t201, t201, t204);
        f32 m271;
        if (!(t205 > 0.0f)) {
         m271 = 0.0f;
        } else {
         v4f t206 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
         f64 v97 = G_71013BF2E0;
         v4f t207 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t205, vdupq_n_f32(0), 0), 0), t206, 0);
         v4f t208 = vcombine_f32(vget_low_f32(vmaxq_f32(t207, vreinterpretq_f32_f64(vsetq_lane_f64(v97, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t209 = vcombine_f32(vrsqrte_f32(vget_low_f32(t208)), vdup_n_f32(0));
         v4f t210 = vcombine_f32(vmul_f32(vget_low_f32(t209), vget_low_f32(t209)), vdup_n_f32(0));
         v4f t211 = vcombine_f32(vrsqrts_f32(vget_low_f32(t208), vget_low_f32(t210)), vdup_n_f32(0));
         v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(t209), vget_low_f32(t211)), vdup_n_f32(0));
         v4f t213 = vcombine_f32(vmul_f32(vget_low_f32(t212), vget_low_f32(t212)), vdup_n_f32(0));
         v4f t214 = vcombine_f32(vrsqrts_f32(vget_low_f32(t208), vget_low_f32(t213)), vdup_n_f32(0));
         v4f t215 = vcombine_f32(vmul_f32(vget_low_f32(t212), vget_low_f32(t214)), vdup_n_f32(0));
         f32 t216 = t205 * vgetq_lane_f32(t215, 0);
         m271 = t216;
        }
        f32 t217 = v91 * v91;
        f32 t218 = __builtin_elementwise_fma(v92, v92, t217);
        f32 t219 = __builtin_elementwise_fma(v96, v96, t218);
        f32 m300;
        u64 m308;
        f32 m305;
        f32 m306;
        f32 m307;
        if (!(t219 > 0.0f)) {
         m300 = 0.0f;
         m308 = m265;
         m305 = t200;
         m306 = t202;
         m307 = m271;
        } else {
         f32 m287;
         u64 m295;
         f32 m292;
         f32 m293;
         f32 m294;
         if (!(m271 > 1.1920928955078125e-07f)) {
          m287 = 0.0f;
          m295 = m265;
          m292 = t200;
          m293 = t202;
          m294 = m271;
         } else {
          v4f t220 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
          f64 v98 = G_71013BF2E0;
          v4f t221 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t219, vdupq_n_f32(0), 0), 0), t220, 0);
          v4f t222 = vcombine_f32(vget_low_f32(vmaxq_f32(t221, vreinterpretq_f32_f64(vsetq_lane_f64(v98, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          v4f t223 = vcombine_f32(vrsqrte_f32(vget_low_f32(t222)), vdup_n_f32(0));
          v4f t224 = vcombine_f32(vmul_f32(vget_low_f32(t223), vget_low_f32(t223)), vdup_n_f32(0));
          v4f t225 = vcombine_f32(vrsqrts_f32(vget_low_f32(t222), vget_low_f32(t224)), vdup_n_f32(0));
          v4f t226 = vcombine_f32(vmul_f32(vget_low_f32(t223), vget_low_f32(t225)), vdup_n_f32(0));
          v4f t227 = vcombine_f32(vmul_f32(vget_low_f32(t226), vget_low_f32(t226)), vdup_n_f32(0));
          v4f t228 = vcombine_f32(vrsqrts_f32(vget_low_f32(t222), vget_low_f32(t227)), vdup_n_f32(0));
          v4f t229 = vcombine_f32(vmul_f32(vget_low_f32(t226), vget_low_f32(t228)), vdup_n_f32(0));
          f32 t230 = t219 * vgetq_lane_f32(t229, 0);
          f32 m274;
          u64 m282;
          f32 m279;
          f32 m280;
          f32 m281;
          if (!(t230 > 1.1920928955078125e-07f)) {
           m274 = 0.0f;
           m282 = m265;
           m279 = t200;
           m280 = t202;
           m281 = m271;
          } else {
           f32 t231 = v92 * t202;
           f32 t232 = __builtin_elementwise_fma(t200, v91, t231);
           f32 t233 = m271 * t230;
           f32 t234 = __builtin_elementwise_fma(t201, v96, t232);
           f32 t235 = t234 / t233;
           f32 t236 = -1.0f - t235;
           f32 t237 = (t236 >= 0.0f) ? -1.0f : t235;
           f32 t238 = t237 + -1.0f;
           f32 t239 = (t238 >= 0.0f) ? 1.0f : t237;
           f32 r11 = Fn_acosf(m265, t239);
           u64 xj11_0 = JUNK_X(0);
           f32 v99 = G_71013BE4D4;
           f32 t240 = r11 * v99;
           m274 = t240;
           m282 = xj11_0;
           m279 = 0.0f;
           m280 = 0.0f;
           m281 = 0.0f;
          }
          m287 = m274;
          m295 = m282;
          m292 = m279;
          m293 = m280;
          m294 = m281;
         }
         m300 = m287;
         m308 = m295;
         m305 = m292;
         m306 = m293;
         m307 = m294;
        }
        m313 = m300;
        m321 = m308;
        m318 = m305;
        m319 = vsetq_lane_f32(m306, vdupq_n_f32(0), 0);
        m320 = m307;
       }
       m326 = m313;
       m334 = m321;
       m331 = vsetq_lane_f32(m318, vdupq_n_f32(0), 0);
       m332 = m319;
       m333 = m320;
      }
      m339 = m326;
      m347 = m334;
      m344 = m331;
      m345 = m332;
      m346 = m333;
     }
     m352 = m339;
     m360 = m347;
     m357 = m344;
     m358 = m345;
     m359 = m346;
    }
    u64 v100 = At<u64>((void*)m3, 0x48);
    At<u64>((void*)m3, 0xA0) = v100;
    u32 v101 = At<u32>((void*)m3, 0x50);
    At<f32>((void*)m3, 0x10C) = m352;
    f32 v102 = At<f32>((void*)m3, 0xE0);
    f32 v103 = At<f32>((void*)m3, 0xE4);
    At<u32>((void*)m3, 0xA4) = 0x0;
    At<u32>((void*)m3, 0xA8) = v101;
    f32 v104 = At<f32>((void*)m3, 0xDC);
    f32 m423;
    f32 m424;
    f32 m429;
    v4f m419;
    v4f m430;
    v4f m420;
    v4f m431;
    f32 m432;
    if ((u32)(0x7F800000u & (u32)~(u32)v100) == 0) {
     m419 = m357;
     m420 = m358;
     goto tail21;
    }
    {
     u32 v105 = At<u32>((void*)m3, 0xA8);
     if ((u32)(0x7F800000u & (u32)~v105) == 0) {
      m419 = m357;
      m420 = m358;
      goto tail21;
     }
     f32 t241 = __builtin_bit_cast(f32, (u32)v100);
     f32 t242 = __builtin_elementwise_fma(t241, t241, 0.0f);
     f32 t243 = __builtin_bit_cast(f32, v105);
     f32 t244 = __builtin_elementwise_fma(t243, t243, t242);
     if (!(t244 >= v87)) {
      m419 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m420 = vsetq_lane_f32(t243, vdupq_n_f32(0), 0);
      goto tail21;
     }
     f64 v106 = At<f64>((void*)m3, 0xA0);
     v4f t245 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v106, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v106, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     f64 t246 = __builtin_bit_cast(f64, (u64)v105);
     v4f t247 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t246, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v106, vdupq_n_f64(0), 0))), 1));
     v4f t248 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t246, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t246, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t249 = vcombine_f32(vget_low_f32(vaddq_f32(t248, t245)), vdup_n_f32(0));
     v4f t250 = vcombine_f32(vpadd_f32(vget_low_f32(t249), vget_low_f32(t249)), vdup_n_f32(0));
     v4f t251 = vcombine_f32(vrsqrte_f32(vget_low_f32(t250)), vdup_n_f32(0));
     v4f t252 = vcombine_f32(vmul_f32(vget_low_f32(t251), vget_low_f32(t251)), vdup_n_f32(0));
     v4f t253 = vcombine_f32(vrsqrts_f32(vget_low_f32(t250), vget_low_f32(t252)), vdup_n_f32(0));
     v4f t254 = vcombine_f32(vmul_f32(vget_low_f32(t251), vget_low_f32(t253)), vdup_n_f32(0));
     v4f t255 = vcombine_f32(vmul_f32(vget_low_f32(t254), vget_low_f32(t254)), vdup_n_f32(0));
     v4f t256 = vcombine_f32(vrsqrts_f32(vget_low_f32(t250), vget_low_f32(t255)), vdup_n_f32(0));
     v4f t257 = vcombine_f32(vmul_f32(vget_low_f32(t254), vget_low_f32(t256)), vdup_n_f32(0));
     v4f t258 = vmulxq_laneq_f32(t247, t257, 0);
     At<f64>((void*)m3, 0xA0) = vgetq_lane_f64(vreinterpretq_f64_f32(t258), 0);
     At<f32>((void*)m3, 0xA8) = vgetq_lane_f32(t258, 2);
     v4f t259 = vcombine_f32(vmul_f32(vget_low_f32(t250), vget_low_f32(t257)), vdup_n_f32(0));
     u32 v107 = At<u32>((void*)m3, 0xA8);
     u64 v108 = At<u64>((void*)m3, 0xA0);
     At<u32>((void*)m3, 0xE4) = v107;
     At<u64>((void*)m3, 0xDC) = v108;
     At<f32>((void*)m3, 0x100) = vgetq_lane_f32(t259, 0);
     f32 t260 = f0 * vgetq_lane_f32(t259, 0);
     f32 v109 = At<f32>((void*)m3, 0xDC);
     f32 v110 = At<f32>((void*)m3, 0xE0);
     f32 v111 = At<f32>((void*)m3, 0xE4);
     At<f32>((void*)m3, 0x118) = t260;
     f32 t261 = -(v111 * v104);
     f32 t262 = v109 * v109;
     f32 t263 = __builtin_elementwise_fma(v110, v110, t262);
     f32 t264 = __builtin_elementwise_fma(v103, v109, t261);
     f32 t265 = __builtin_elementwise_fma(v111, v111, t263);
     u32 t266 = (u32)((t264 < 0.0f) ? 1 : 0);
     f32 m365;
     if (!(t265 > 0.0f)) {
      m365 = 0.0f;
     } else {
      v4f t267 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
      f64 v112 = G_71013BF2E0;
      v4f t268 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t265, vdupq_n_f32(0), 0), 0), t267, 0);
      v4f t269 = vcombine_f32(vget_low_f32(vmaxq_f32(t268, vreinterpretq_f32_f64(vsetq_lane_f64(v112, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t270 = vcombine_f32(vrsqrte_f32(vget_low_f32(t269)), vdup_n_f32(0));
      v4f t271 = vcombine_f32(vmul_f32(vget_low_f32(t270), vget_low_f32(t270)), vdup_n_f32(0));
      v4f t272 = vcombine_f32(vrsqrts_f32(vget_low_f32(t269), vget_low_f32(t271)), vdup_n_f32(0));
      v4f t273 = vcombine_f32(vmul_f32(vget_low_f32(t270), vget_low_f32(t272)), vdup_n_f32(0));
      v4f t274 = vcombine_f32(vmul_f32(vget_low_f32(t273), vget_low_f32(t273)), vdup_n_f32(0));
      v4f t275 = vcombine_f32(vrsqrts_f32(vget_low_f32(t269), vget_low_f32(t274)), vdup_n_f32(0));
      v4f t276 = vcombine_f32(vmul_f32(vget_low_f32(t273), vget_low_f32(t275)), vdup_n_f32(0));
      f32 t277 = t265 * vgetq_lane_f32(t276, 0);
      m365 = t277;
     }
     f32 t278 = v104 * v104;
     f32 t279 = __builtin_elementwise_fma(v102, v102, t278);
     u64 t280 = (u64)&((f32*)(G_71013BF3F8))[(u64)(u32)t266];
     f32 v113 = At<f32>((void*)t280, 0x0);
     f32 t281 = __builtin_elementwise_fma(v103, v103, t279);
     f32 m401;
     f32 m402;
     f32 m407;
     f32 m408;
     f32 m409;
     f32 m410;
     if (!(t281 > 0.0f)) {
      m401 = 0.0f;
      m402 = m352;
      m407 = v102;
      m408 = m365;
      m409 = v111;
      m410 = v109;
     } else {
      f32 m384;
      f32 m385;
      f32 m390;
      f32 m391;
      f32 m392;
      f32 m393;
      if (!(m365 > 1.1920928955078125e-07f)) {
       m384 = 0.0f;
       m385 = m352;
       m390 = v102;
       m391 = m365;
       m392 = v111;
       m393 = v109;
      } else {
       v4f t282 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
       f64 v114 = G_71013BF2E0;
       v4f t283 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t281, vdupq_n_f32(0), 0), 0), t282, 0);
       v4f t284 = vcombine_f32(vget_low_f32(vmaxq_f32(t283, vreinterpretq_f32_f64(vsetq_lane_f64(v114, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t285 = vcombine_f32(vrsqrte_f32(vget_low_f32(t284)), vdup_n_f32(0));
       v4f t286 = vcombine_f32(vmul_f32(vget_low_f32(t285), vget_low_f32(t285)), vdup_n_f32(0));
       v4f t287 = vcombine_f32(vrsqrts_f32(vget_low_f32(t284), vget_low_f32(t286)), vdup_n_f32(0));
       v4f t288 = vcombine_f32(vmul_f32(vget_low_f32(t285), vget_low_f32(t287)), vdup_n_f32(0));
       v4f t289 = vcombine_f32(vmul_f32(vget_low_f32(t288), vget_low_f32(t288)), vdup_n_f32(0));
       v4f t290 = vcombine_f32(vrsqrts_f32(vget_low_f32(t284), vget_low_f32(t289)), vdup_n_f32(0));
       v4f t291 = vcombine_f32(vmul_f32(vget_low_f32(t288), vget_low_f32(t290)), vdup_n_f32(0));
       f32 t292 = t281 * vgetq_lane_f32(t291, 0);
       f32 m367;
       f32 m368;
       f32 m373;
       f32 m374;
       f32 m375;
       f32 m376;
       if (!(t292 > 1.1920928955078125e-07f)) {
        m367 = 0.0f;
        m368 = m352;
        m373 = v102;
        m374 = m365;
        m375 = v111;
        m376 = v109;
       } else {
        f32 t293 = v102 * v110;
        f32 t294 = __builtin_elementwise_fma(v109, v104, t293);
        f32 t295 = m365 * t292;
        f32 t296 = __builtin_elementwise_fma(v111, v103, t294);
        f32 t297 = t296 / t295;
        f32 t298 = -1.0f - t297;
        f32 t299 = (t298 >= 0.0f) ? -1.0f : t297;
        f32 t300 = t299 + -1.0f;
        f32 t301 = (t300 >= 0.0f) ? 1.0f : t299;
        f32 r12 = Fn_acosf(m360, t301);
        f32 v115 = At<f32>((void*)m3, 0x10C);
        m367 = r12;
        m368 = v115;
        m373 = 0.0f;
        m374 = 0.0f;
        m375 = 0.0f;
        m376 = 0.0f;
       }
       m384 = m367;
       m385 = m368;
       m390 = m373;
       m391 = m374;
       m392 = m375;
       m393 = m376;
      }
      m401 = m384;
      m402 = m385;
      m407 = m390;
      m408 = m391;
      m409 = m392;
      m410 = m393;
     }
     f32 t302 = v113 * m401;
     m423 = t302;
     m424 = m402;
     m429 = m407;
     m430 = vsetq_lane_f32(m408, vdupq_n_f32(0), 0);
     m431 = vsetq_lane_f32(m409, vdupq_n_f32(0), 0);
     m432 = m410;
     goto tail23;
    }
    tail21:;
    {
     At<u32>((void*)m3, 0xA8) = 0x0;
     At<u64>((void*)m3, 0xA0) = 0x0;
     At<u32>((void*)m3, 0x118) = 0x0;
     At<u32>((void*)m3, 0x100) = 0x0;
     m423 = 0.0f;
     m424 = m352;
     m429 = v102;
     m430 = m419;
     m431 = m420;
     m432 = m359;
    }
    tail23:;
    m441 = m423;
    m442 = m424;
    m447 = m429;
    m448 = m430;
    m449 = m431;
    m450 = m432;
   }
   m466 = m441;
   m467 = m442;
   m473 = m447;
   m474 = m448;
   m475 = m449;
   m476 = m450;
   goto tail24;
  }
  tail14:;
  {
   At<u32>((void*)m3, 0x90) = 0x0;
   At<u64>((void*)m3, 0x88) = 0x0;
   At<u64>((void*)m3, 0xA0) = 0x0;
   At<u32>((void*)m3, 0xA8) = 0x0;
   At<u32>((void*)m3, 0x118) = 0x0;
   At<u32>((void*)m3, 0xF8) = 0x0;
   At<u32>((void*)m3, 0x100) = 0x0;
   At<u32>((void*)m3, 0x10C) = 0x0;
   m466 = 0.0f;
   m467 = 0.0f;
   m473 = v86;
   m474 = vsetq_lane_f32(m263, vdupq_n_f32(0), 0);
   m475 = vsetq_lane_f32(m264, vdupq_n_f32(0), 0);
   m476 = 0.0f;
  }
  tail24:;
  u64 v116 = At<u64>((void*)m3, 0x1B8);
  At<f32>((void*)m3, 0x110) = m466;
  u32 v117 = At<u32>((void*)m3, 0x1A0);
  u64 t303 = (u64)((v116 == (u64)((u64)m3 + 0x1A4)) ? (u64)((u64)m3 + 0x1B8) : v116);
  u64 t304 = (u64)(t303 - 0x4ull);
  At<u64>((void*)m3, 0x1B8) = t304;
  At<f32>((void*)t303, -0x4) = m467;
  if (v117 != 0x5u) {
   u32 v118 = At<u32>((void*)m3, 0x1A0);
   u32 t305 = (u32)(v118 + 0x1u);
   At<u32>((void*)m3, 0x1A0) = t305;
  } else {
   u64 v119 = At<u64>((void*)m3, 0x1B8);
   At<u64>((void*)m3, 0x1C0) = v119;
  }
  u64 v120 = At<u64>((void*)m3, 0x1F8);
  f32 v121 = At<f32>((void*)m3, 0x110);
  u32 v122 = At<u32>((void*)m3, 0x1E0);
  u64 t306 = (u64)((v120 == (u64)((u64)m3 + 0x1E4)) ? (u64)((u64)m3 + 0x1F8) : v120);
  u64 t307 = (u64)(t306 - 0x4ull);
  At<u64>((void*)m3, 0x1F8) = t307;
  At<f32>((void*)t306, -0x4) = v121;
  if (v122 != 0x5u) {
   u32 v123 = At<u32>((void*)m3, 0x1E0);
   u32 t308 = (u32)(v123 + 0x1u);
   At<u32>((void*)m3, 0x1E0) = t308;
  } else {
   u64 v124 = At<u64>((void*)m3, 0x1F8);
   At<u64>((void*)m3, 0x200) = v124;
  }
  u64 v125 = At<u64>((void*)m3, 0x0);
  At<f32>((void*)m3, 0x0) = v4;
  At<f32>((void*)m3, 0x4) = v6;
  At<u8>((void*)m3, 0x78) = 0x0;
  At<u32>((void*)m3, 0x74) = 0x0;
  At<u32>(loc10, 0x0) = 0x0;
  At<u64>((void*)m3, 0xC) = v125;
  u32 v126 = At<u32>((void*)m3, 0x8);
  At<f32>((void*)m3, 0x8) = v8;
  At<u32>((void*)m3, 0x14) = v126;
  u64 v127 = At<u64>(a1, 0x0);
  u64 v128 = At<u64>((void*)v127, 0x120);
  u64 r13 = ((u64 (*)(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v128)(a1, m26, (loc10 + 0x0), v121, m467, JUNK_S(2), JUNK_S(3), m473, vgetq_lane_f32(m474, 0), vgetq_lane_f32(m475, 0), m476);
  if ((((u32)r13 >> 0) & 1) == 0) {
   f32 v129 = At<f32>((void*)m3, 0x70);
   f32 v130 = At<f32>((void*)m3, 0x4);
   f32 t309 = v129 - v130;
   f32 t310 = (t309 >= 0.0f) ? v130 : v129;
   At<f32>((void*)m3, 0x70) = t310;
  } else {
   f32 v131 = At<f32>(loc10, 0x0);
   At<u8>((void*)m3, 0x78) = 0x1;
   f32 v132 = At<f32>((void*)m3, 0x6C);
   f32 t311 = v131 - v132;
   f32 v133 = At<f32>((void*)m3, 0x34);
   At<f32>((void*)m3, 0x6C) = v131;
   At<f32>((void*)m3, 0x70) = v131;
   f32 t312 = t311 - v133;
   At<f32>((void*)m3, 0x74) = t312;
  }
  m500 = r13;
 }
}
