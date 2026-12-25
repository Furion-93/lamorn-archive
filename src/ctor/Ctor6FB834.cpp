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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BEA10[] __asm__("g_71013BEA10");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern u8 G_71013BF2F0[] __asm__("g_71013BF2F0");
Floats3f Fn_710009BEF8(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009BEF8");
f32 Fn_710009D860(void*, void*, u64, u64, void*, f32, f32, f32) __asm__("Fn_710009D860");
Floats4f Fn_7100152420(void*, void*, void*) __asm__("Fn_7100152420");
Floats4f Fn_71001A0F24(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001A0F24");
f32 Fn_71001A11A0(void*, void*, u64, u64, void*, f32, f32, f32) __asm__("Fn_71001A11A0");
u64 Fn_7100216650(u64, void*, void*, u64, u32, u64) __asm__("Fn_7100216650");
Floats3f Fn_71003567F0(void*, void*, u64, f32) __asm__("Fn_71003567F0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats4f Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
Result Fn_WithTranslation40C28C(u64, void*) __asm__("_Z21WithTranslation40C28CRK8Matrix34PKf");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj6FB834 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x48];
 u32 mUnk80;  // 0x80
 u32 mUnk84;  // 0x84
 u32 mUnk88;  // 0x88
 u32 mUnk8C;  // 0x8C
 u8 mPad90[0x88];
 f32 mUnk118;  // 0x118
 f32 mUnk11C;  // 0x11C
 f32 mUnk120;  // 0x120
 f32 mUnk124;  // 0x124
 f32 mUnk128;  // 0x128
 f32 mUnk12C;  // 0x12C
 u8 mUnk130;  // 0x130
 u8 mPad131[0x3];
 u8 mUnk134;  // 0x134
 u8 mUnk135;  // 0x135
 u8 mPad136[0x7];
 u8 mUnk13D;  // 0x13D
};

u64 Fn_71006FB834(Obj6FB834* self, u8* a1, f32 f0) __asm__("Fn_71006FB834");

// 0x71006FB834
u64 Fn_71006FB834(Obj6FB834* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0x120];
 u32 v0 = self->mUnk80;
 u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
 u64 t1 = (u64)(t0 << 4);
 u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
 u64 v1 = At<u64>((void*)t2, 0x0);
 u64 v2 = At<u64>((void*)v1, 0x0);
 u64 v3 = At<u64>((void*)v2, 0x10);
 u64 r0 = ((u64 (*)(u64))v3)(v1);
 u64 v4 = At<u64>((void*)v1, 0x260);
 u64 v5 = At<u64>((void*)v4, 0xF8);
 u32 v6 = (u32)At<u16>((void*)v5, 0x16);
 u64 t3 = (u64)(v5 + (u64)v6);
 u32 v7 = (u32)At<u16>((void*)t3, 0x2A);
 u64 m352;
 if ((v5 != 0x0ull) ? v7 == 0x0u : 1) {
  m352 = r0;
 } else {
  u32 v8 = (u32)self->mUnk135;
  f32 v9 = self->mUnk118;
  u32 t4 = (u32)((v8 == 0x0u) ? 1 : 0);
  f32 t5 = v9 + f0;
  u64 t6 = (u64)&((f32*)(G_71013BF2F0))[(u64)(u32)t4];
  f32 v10 = At<f32>((void*)t6, 0x0);
  u32 v11 = self->mUnk8C;
  self->mUnk118 = t5;
  f32 t7 = t5 / v10;
  f32 t8 = 0.0f - t7;
  f32 t9 = (t8 >= 0.0f) ? 0.0f : t7;
  f32 t10 = t9 + -1.0f;
  f32 t11 = (t10 >= 0.0f) ? 1.0f : t9;
  u64 m13;
  u64 m4;
  u64 m11;
  if ((u32)(v11 + 0x1u) == 0) {
   m4 = r0;
   goto tail0;
  }
  {
   u64 t12 = (u64)((u64)v11 & 0x1FFFFull);
   u64 t13 = (u64)(t12 << 4);
   u64 t14 = (u64)((u8*)a1 + 0x570160) + t13;
   u64 v12 = At<u64>((void*)t14, 0x0);
   if (v12 == 0) {
    m4 = r0;
    goto tail0;
   }
   u32 v13 = At<u32>((void*)v12, 0x18);
   if (v13 != v11) {
    m4 = r0;
    goto tail0;
   }
   u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
   u32 t15 = (u32)(v14 & 0x6u);
   if (t15 != 0x2u) {
    m4 = r0;
    goto tail0;
   }
   u64 v15 = At<u64>((void*)v12, 0x0);
   u64 v16 = At<u64>((void*)v15, 0x10);
   u64 r1 = ((u64 (*)(u64, f32, f32, f32))v16)(v12, t9, t10, t8);
   if ((u32)r1 != 0x5FF35B9Cu) {
    m4 = r1;
    goto tail0;
   }
   m13 = v12;
   m11 = r1;
   goto tail2;
  }
  tail0:;
  {
   m13 = 0x0;
   m11 = m4;
  }
  tail2:;
  u32 v17 = (u32)self->mUnk134;
  u64 m76;
  if (v17 != 0) {
   self->mUnk134 = 0x0;
   m76 = m11;
  } else {
   f32 v18 = G_71013BEEAC;
   f32 t16 = __builtin_fabsf(f0);
   f32 m15;
   f32 m17;
   f32 m16;
   if (t16 < v18) {
    m15 = t16;
    m17 = 0.0f;
    m16 = v18;
   } else {
    u64 t17 = (u64)(t3 + (u64)(s16)v7);
    f32 v19 = self->mUnk11C;
    f32 v20 = At<f32>((void*)t17, 0x18);
    f32 t18 = v20 / f0;
    f32 t19 = t18 * v19;
    m15 = t18;
    m17 = t19;
    m16 = v19;
   }
   u32 v21 = (u32)self->mUnk135;
   f32 m58;
   u64 m62;
   u64 m69;
   if (!(v21 == 0)) {
    u32 v40 = self->mUnk88;
    u64 t44 = (u64)((u64)v40 & 0x1FFFFull);
    u64 t45 = (u64)(t44 << 4);
    u64 t46 = (u64)((u8*)a1 + 0x570160) + t45;
    u64 v41 = At<u64>((void*)t46, 0x0);
    u64 v42 = At<u64>((void*)v41, 0x0);
    u64 v43 = At<u64>((void*)v42, 0x10);
    ((void (*)(u64, f32, f32, f32))v43)(v41, m15, m16, JUNK_S(2));
    u64 v44 = (u64)(s32)At<u32>((void*)v41, 0x100);
    u64 t47 = (u64)(v44 << 4);
    u64 v45 = At<u64>((void*)v41, 0xF8);
    u64 t48 = (u64)((u8*)v45) + t47;
    u64 v46 = At<u64>((void*)t48, 0x0);
    u64 v47 = At<u64>((void*)v46, 0x0);
    u64 v48 = At<u64>((void*)v47, 0x60);
    f32 r5 = ((f32 (*)(u64, void*))v48)(v46, a1);
    u64 xj5_0 = JUNK_X(0);
    f32 v49 = self->mUnk128;
    f32 m57;
    if (v49 > r5) {
     f32 t49 = r5 - v49;
     f32 t50 = __builtin_elementwise_fma(t49, t11, v49);
     m57 = t50;
    } else {
     f32 t51 = v49 - m17;
     f32 t52 = (t51 >= 0.0f) ? v49 : m17;
     m57 = t52;
    }
    m58 = m57;
    m62 = xj5_0;
    goto tail3;
   }
   {
    u64 v22 = self->mUnk30;
    u32 v23 = At<u32>((void*)v22, 0xA8);
    u64 m53;
    if (v23 == 0) {
     m53 = m11;
    } else {
     u64 v24 = self->mUnk20;
     u64 v25 = At<u64>((void*)v24, 0x38);
     Floats3f r2 = Fn_71003567F0((u8*)m13 + 0x40, a1, v25, m15);
     u64 xj2_0 = JUNK_X(0);
     u64 v26 = self->mUnk30;
     u64 v27 = At<u64>((void*)v26, 0xB0);
     u64 v28 = (u64)(s32)At<u32>((void*)v26, 0xA8);
     u64 t20 = (u64)(v27 + (u64)(s64)(s32)(u32)v28 * (u64)(s64)(s32)0x1Cu);
     f32 v29 = At<f32>((void*)t20, -0x1C);
     u64 m46;
     if (!(r2.f0 < v29)) {
      m46 = xj2_0;
     } else {
      u32 v30 = (u32)self->mUnk130;
      f32 m19;
      if (v30 == 0) {
       f32 v31 = self->mUnk128;
       self->mUnk130 = 0x1;
       self->mUnk12C = v31;
       m19 = v31;
      } else {
       m19 = v29;
      }
      f32 r3 = Fn_EvaluateCurveRaw((u8*)v26 + 0x98, 0x0, r2.f0, m19, r2.f2);
      u64 xj3_0 = JUNK_X(0);
      u32 v32 = (u32)(s8)At<u8>((void*)v26, 0xC2);
      f32 m37;
      if (v32 == 0x1u) {
       f32 v33 = At<f32>((void*)v26, 0xB8);
       f32 v34 = At<f32>((void*)v26, 0xBC);
       f32 t21 = v33 - r3;
       f32 t22 = (t21 >= 0.0f) ? v33 : r3;
       f32 t23 = t22 - v34;
       f32 t24 = (t23 >= 0.0f) ? v34 : t22;
       m37 = t24;
      } else {
       f32 m32;
       if (v32 == 0x2u) {
        f32 v35 = At<f32>((void*)v26, 0xB8);
        f32 v36 = At<f32>((void*)v26, 0xBC);
        f32 t25 = v36 - v35;
        f32 m28;
        if (!(t25 > 0.0f)) {
         m28 = v35;
        } else {
         f32 t26 = v36 + 1.1920928955078125e-07f;
         f32 m24;
         if (r3 > t26) {
          f32 t27 = r3 - v36;
          f32 t28 = t27 / t25;
          u32 t29 = (u32)(t28 != t28 ? 0 : t28 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t28 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t28);
          u32 t30 = (u32)(t29 + 0x1u);
          f32 t31 = (f32)(s32)t30;
          f32 t32 = __builtin_elementwise_fma(-(t25), t31, r3);
          m24 = t32;
         } else {
          f32 t33 = v35 + -1.1920928955078125e-07f;
          f32 m21;
          if (!(r3 < t33)) {
           m21 = r3;
          } else {
           f32 t34 = r3 - v35;
           f32 t35 = t34 / t25;
           u32 t36 = (u32)(t35 != t35 ? 0 : t35 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t35 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t35);
           u32 t37 = (u32)(((s32)(t36 - 0x0u) < 0) ? -t36 : t36);
           u32 t38 = (u32)(t37 + 0x1u);
           f32 t39 = (f32)(s32)t38;
           f32 t40 = __builtin_elementwise_fma(t25, t39, r3);
           m21 = t40;
          }
          m24 = m21;
         }
         m28 = m24;
        }
        m32 = m28;
       } else {
        m32 = r3;
       }
       m37 = m32;
      }
      f32 v37 = self->mUnk12C;
      f32 t41 = m37 * v37;
      self->mUnk128 = t41;
      m46 = xj3_0;
     }
     m53 = m46;
    }
    u32 v38 = (u32)self->mUnk130;
    if (!(v38 != 0)) {
     f32 v39 = self->mUnk128;
     f32 t42 = m17 - v39;
     f32 t43 = __builtin_elementwise_fma(t42, t11, v39);
     m58 = t43;
     m62 = m53;
     goto tail3;
    }
    m69 = m53;
    goto tail4;
   }
   tail3:;
   {
    self->mUnk128 = m58;
    m69 = m62;
   }
   tail4:;
   m76 = m69;
  }
  u32 v50 = At<u32>((void*)m13, 0x140);
  u64 v51 = self->mUnk20;
  f32 v52 = self->mUnk128;
  f32 t53 = v52 * f0;
  f32 t54 = (v50 == 0x0u) ? 1.0f : -1.0f;
  u64 v53 = At<u64>((void*)v51, 0x38);
  f32 t55 = t53 * t54;
  f32 v54 = At<f32>((void*)v53, 0xC);
  f32 v55 = At<f32>((void*)v53, 0x1C);
  f32 v56 = At<f32>((void*)v53, 0x2C);
  f32 t56 = __builtin_fabsf(t55);
  At<f32>(frame, 0x74) = v54;
  At<f32>(frame, 0x78) = v55;
  At<f32>(frame, 0x7C) = v56;
  f32 t57 = __builtin_elementwise_fma(t11, 10.0f, 0.0f);
  self->mUnk124 = t57;
  u32 v57 = At<u32>((void*)m13, 0x150);
  u64 m93;
  u64 m83;
  u64 m91;
  if ((u32)(v57 + 0x1u) == 0) {
   m83 = m76;
   goto tail5;
  }
  {
   u64 t58 = (u64)((u64)v57 & 0x1FFFFull);
   u64 t59 = (u64)(t58 << 4);
   u64 t60 = (u64)((u8*)a1 + 0x570160) + t59;
   u64 v58 = At<u64>((void*)t60, 0x0);
   if (v58 == 0) {
    m83 = m76;
    goto tail5;
   }
   u32 v59 = At<u32>((void*)v58, 0x18);
   if (v59 != v57) {
    m83 = m76;
    goto tail5;
   }
   u32 v60 = (u32)At<u8>((void*)v58, 0x1C);
   u32 t61 = (u32)(v60 & 0x6u);
   if (t61 != 0x2u) {
    m83 = m76;
    goto tail5;
   }
   u64 v61 = At<u64>((void*)v58, 0x0);
   u64 v62 = At<u64>((void*)v61, 0x10);
   u64 r6 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v62)(v58, 0.0f, 10.0f, v55, v56, JUNK_S(4));
   if ((u32)r6 != 0xF0240D23u) {
    m83 = r6;
    goto tail5;
   }
   m93 = v58;
   m91 = r6;
   goto tail7;
  }
  tail5:;
  {
   m93 = 0x0;
   m91 = m83;
  }
  tail7:;
  f32 v63 = G_71013BEEAC;
  f32 t62 = t57 * f0;
  u64 m340;
  if (t56 < v63) {
   u64 m102;
   if (m93 == 0) {
    m102 = m91;
   } else {
    Floats4f r7 = Fn_71001A0F24((u8*)m93 + 0xC0, (frame + 0x74), 0x3F800000BF800000, 0x3F800000, 0.0f, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
    Floats3f r8 = Fn_710009BEF8((u8*)m93 + 0xC0, r7.f0, r7.f1, r7.f2, r7.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
    f32 v64 = At<f32>(frame, 0x74);
    f32 v65 = At<f32>(frame, 0x78);
    f32 v66 = At<f32>(frame, 0x7C);
    f32 t63 = r8.f1 - v65;
    f32 t64 = r8.f0 - v64;
    At<f32>(frame, 0x68) = t64;
    At<f32>(frame, 0x6C) = t63;
    f32 t65 = r8.f2 - v66;
    At<f32>(frame, 0x70) = t65;
    f32 r9 = Fn_SafeNormalize73A394((frame + 0x68));
    f32 v67 = At<f32>(frame, 0x68);
    f32 v68 = At<f32>(frame, 0x6C);
    f32 v69 = At<f32>(frame, 0x70);
    f32 t66 = (r9 > t62) ? t62 : r9;
    f32 t67 = v67 * t66;
    f32 t68 = t66 * v68;
    f32 t69 = t66 * v69;
    f32 t70 = v64 + t67;
    f32 t71 = v65 + t68;
    f32 t72 = v66 + t69;
    At<f32>(frame, 0x2C) = t70;
    At<f32>(frame, 0x30) = t71;
    At<f32>(frame, 0x34) = t72;
    new ((frame + 0x38)) Result(Fn_WithTranslation40C28C(v53, (frame + 0x2C)));
    u32 v70 = self->mUnk84;
    u64 t73 = (u64)((u64)v70 & 0x1FFFFull);
    u64 t74 = (u64)(t73 << 4);
    u64 t75 = (u64)((u8*)a1 + 0x570160) + t74;
    u64 v71 = At<u64>((void*)t75, 0x0);
    u64 v72 = At<u64>((void*)v71, 0x0);
    u64 v73 = At<u64>((void*)v72, 0x10);
    ((void (*)(u64))v73)(v71);
    u64 r12 = Fn_7100216650(v71, a1, (frame + 0x38), 0x1, 0x0, 0x0);
    m102 = r12;
   }
   m340 = m102;
  } else {
   u64 m320;
   if (m93 == 0) {
    m320 = m91;
   } else {
    f32 v74 = self->mUnk120;
    At<u64>(frame, 0x38) = 0x3F800000BF800000;
    At<u64>(frame, 0x40) = 0x3F800000;
    u32 v75 = At<u32>((void*)m93, 0x170);
    u32 v76 = At<u32>((void*)m93, 0x100);
    u32 t76 = (u32)(v76 - 0x1u);
    f32 m105;
    if (v75 == 0x3u) {
     f32 r13 = Fn_71001A11A0((u8*)m93 + 0xC0, (frame + 0x74), 0x0, (u64)t76, (frame + 0x38), v74, JUNK_S(1), JUNK_S(2));
     m105 = r13;
    } else {
     f32 r14 = Fn_710009D860((u8*)m93 + 0xC0, (frame + 0x74), 0x0, (u64)t76, (frame + 0x38), v74, JUNK_S(1), JUNK_S(2));
     m105 = r14;
    }
    self->mUnk120 = m105;
    f32 t77 = t55 + m105;
    Floats4f r15 = ((Floats4f (*)(void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_710009BEF8)((u8*)m93 + 0xC0, t77, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
    At<f32>(frame, 0xD8) = r15.f1;
    At<f32>(frame, 0xDC) = r15.f0;
    f32 v77 = self->mUnk120;
    f32 t78 = t55 + v77;
    f32 t79 = t54 + t78;
    Floats3f r16 = Fn_710009BEF8((u8*)m93 + 0xC0, t79, r15.f1, r15.f2, r15.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
    f32 v78 = At<f32>((void*)v53, 0x8);
    At<f32>(frame, 0x28) = t62;
    u32 v79 = (u32)self->mUnk13D;
    f32 m117;
    v4f m118;
    f32 m116;
    f32 m119;
    if (v79 != 0) {
     f32 v80 = At<f32>((void*)v53, 0x28);
     f32 v81 = At<f32>((void*)v53, 0x18);
     m117 = v80;
     m118 = vsetq_lane_f32(v78, vdupq_n_f32(0), 0);
     m116 = v81;
     m119 = v80;
    } else {
     u32 t80 = __builtin_bit_cast(u32, v78);
     f32 v82 = At<f32>((void*)v53, 0x28);
     f32 m113;
     v4f m114;
     f32 m112;
     if ((u32)(0x7F800000u & (u32)~t80) == 0) {
      goto tail8;
     }
     {
      u32 t81 = __builtin_bit_cast(u32, v82);
      if ((u32)(0x7F800000u & (u32)~t81) == 0) {
       goto tail8;
      }
      f32 v83 = G_71013BE960;
      f32 t82 = __builtin_elementwise_fma(v78, v78, 0.0f);
      f32 t83 = __builtin_elementwise_fma(v82, v82, t82);
      if (!(t83 >= v83)) {
       goto tail8;
      }
      f64 t84 = __builtin_bit_cast(f64, (u64)t81);
      v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v78, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
      v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
      v4f t87 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t84, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t85), 1));
      v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t84, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t84, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t89 = vcombine_f32(vget_low_f32(vaddq_f32(t88, t86)), vdup_n_f32(0));
      v4f t90 = vcombine_f32(vpadd_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
      v4f t91 = vcombine_f32(vrsqrte_f32(vget_low_f32(t90)), vdup_n_f32(0));
      v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
      v4f t93 = vcombine_f32(vrsqrts_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
      v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t93)), vdup_n_f32(0));
      v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
      v4f t96 = vcombine_f32(vrsqrts_f32(vget_low_f32(t90), vget_low_f32(t95)), vdup_n_f32(0));
      v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));
      v4f t98 = vmulxq_laneq_f32(t87, t97, 0);
      f32 t99 = vgetq_lane_f32(t98, 2);
      f32 t100 = vgetq_lane_f32(t98, 1);
      m113 = t99;
      m114 = t98;
      m112 = t100;
      goto tail10;
     }
     tail8:;
     {
      m113 = 0.0f;
      m114 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m112 = 0.0f;
     }
     tail10:;
     m117 = m113;
     m118 = m114;
     m116 = m112;
     m119 = v82;
    }
    f32 v84 = At<f32>(frame, 0xDC);
    f32 t101 = __builtin_fabsf(r16.f0 - v84);
    f32 v85 = At<f32>(G_71013BEA10, 0);
    f32 m163;
    v4f m165;
    f32 m162;
    if (!(t101 < v85)) {
     goto tail11;
    }
    {
     f32 v86 = At<f32>(frame, 0xD8);
     f32 t102 = __builtin_fabsf(r16.f1 - v86);
     if (!(t102 < v85)) {
      goto tail11;
     }
     f32 t103 = __builtin_fabsf(r16.f2 - r15.f2);
     if (!(t103 < v85)) {
      goto tail11;
     }
     m163 = m117;
     m165 = m118;
     m162 = m116;
     goto tail13;
    }
    tail11:;
    {
     f32 v87 = At<f32>(frame, 0xDC);
     f32 t104 = r16.f0 - v87;
     v4f m135;
     f32 m136;
     f32 m137;
     if (v79 != 0) {
      f32 v88 = At<f32>(frame, 0xD8);
      f32 t105 = r16.f2 - r15.f2;
      f32 t106 = r16.f1 - v88;
      m135 = vsetq_lane_f32(t104, vdupq_n_f32(0), 0);
      m136 = t106;
      m137 = t105;
     } else {
      u32 t107 = __builtin_bit_cast(u32, t104);
      v4f m129;
      f32 m130;
      f32 m131;
      if ((u32)(0x7F800000u & (u32)~t107) == 0) {
       m129 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m130 = 0.0f;
       m131 = 0.0f;
      } else {
       f32 t108 = r16.f2 - r15.f2;
       u32 t109 = __builtin_bit_cast(u32, t108);
       v4f m125;
       f32 m126;
       f32 m127;
       if ((u32)(0x7F800000u & (u32)~t109) == 0) {
        m125 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m126 = 0.0f;
        m127 = 0.0f;
       } else {
        f32 v89 = G_71013BE960;
        f32 t110 = __builtin_elementwise_fma(t104, t104, 0.0f);
        f32 t111 = __builtin_elementwise_fma(t108, t108, t110);
        v4f m121;
        f32 m122;
        f32 m123;
        if (!(t111 >= v89)) {
         m121 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         m122 = 0.0f;
         m123 = 0.0f;
        } else {
         f64 t112 = __builtin_bit_cast(f64, (u64)t109);
         v4f t113 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
         v4f t115 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t112, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t113), 1));
         v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t112, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t112, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t117 = vcombine_f32(vget_low_f32(vaddq_f32(t116, t114)), vdup_n_f32(0));
         v4f t118 = vcombine_f32(vpadd_f32(vget_low_f32(t117), vget_low_f32(t117)), vdup_n_f32(0));
         v4f t119 = vcombine_f32(vrsqrte_f32(vget_low_f32(t118)), vdup_n_f32(0));
         v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t119)), vdup_n_f32(0));
         v4f t121 = vcombine_f32(vrsqrts_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
         v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t121)), vdup_n_f32(0));
         v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
         v4f t124 = vcombine_f32(vrsqrts_f32(vget_low_f32(t118), vget_low_f32(t123)), vdup_n_f32(0));
         v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
         v4f t126 = vmulxq_laneq_f32(t115, t125, 0);
         f32 t127 = vgetq_lane_f32(t126, 2);
         f32 t128 = vgetq_lane_f32(t126, 1);
         m121 = t126;
         m122 = t128;
         m123 = t127;
        }
        m125 = m121;
        m126 = m122;
        m127 = m123;
       }
       m129 = m125;
       m130 = m126;
       m131 = m127;
      }
      m135 = m129;
      m136 = m130;
      m137 = m131;
     }
     u32 t129 = __builtin_bit_cast(u32, vgetq_lane_f32(m135, 0));
     f32 m153;
     v4f m155;
     f32 m152;
     if ((u32)(0x7F800000u & (u32)~t129) == 0) {
      goto tail14;
     }
     {
      u32 t130 = __builtin_bit_cast(u32, m136);
      if ((u32)(0x7F800000u & (u32)~t130) == 0) {
       goto tail14;
      }
      u32 t131 = __builtin_bit_cast(u32, m137);
      if ((u32)(0x7F800000u & (u32)~t131) == 0) {
       goto tail14;
      }
      f32 t132 = m136 * m136;
      f32 t133 = __builtin_elementwise_fma(vgetq_lane_f32(m135, 0), vgetq_lane_f32(m135, 0), t132);
      f32 v90 = G_71013BE960;
      f32 t134 = __builtin_elementwise_fma(m137, m137, t133);
      f32 m144;
      v4f m146;
      f32 m143;
      if (!(t134 >= v90)) {
       m144 = 0.0f;
       m146 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m143 = 0.0f;
      } else {
       v4f t135 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m136, vdupq_n_f32(0), 0), 0), m135, 1);
       f64 t136 = __builtin_bit_cast(f64, (u64)t131);
       v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t135)), vdup_n_f32(0));
       v4f t138 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t136, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t135), 1));
       v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t136, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t136, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t140 = vcombine_f32(vget_low_f32(vaddq_f32(t139, t137)), vdup_n_f32(0));
       v4f t141 = vcombine_f32(vpadd_f32(vget_low_f32(t140), vget_low_f32(t140)), vdup_n_f32(0));
       v4f t142 = vcombine_f32(vrsqrte_f32(vget_low_f32(t141)), vdup_n_f32(0));
       v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t142)), vdup_n_f32(0));
       v4f t144 = vcombine_f32(vrsqrts_f32(vget_low_f32(t141), vget_low_f32(t143)), vdup_n_f32(0));
       v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t144)), vdup_n_f32(0));
       v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t145), vget_low_f32(t145)), vdup_n_f32(0));
       v4f t147 = vcombine_f32(vrsqrts_f32(vget_low_f32(t141), vget_low_f32(t146)), vdup_n_f32(0));
       v4f t148 = vcombine_f32(vmul_f32(vget_low_f32(t145), vget_low_f32(t147)), vdup_n_f32(0));
       v4f t149 = vmulxq_laneq_f32(t138, t148, 0);
       f32 t150 = vgetq_lane_f32(t149, 2);
       f32 t151 = vgetq_lane_f32(t149, 1);
       m144 = t150;
       m146 = t149;
       m143 = t151;
      }
      m153 = m144;
      m155 = m146;
      m152 = m143;
      goto tail16;
     }
     tail14:;
     {
      m153 = 0.0f;
      m155 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m152 = 0.0f;
     }
     tail16:;
     m163 = m153;
     m165 = m155;
     m162 = m152;
    }
    tail13:;
    f32 v91 = At<f32>(self, 0x10C);
    f32 t152 = __builtin_fabsf(v91);
    f32 v92 = At<f32>(G_71013BEE0C, 0);
    f32 v93 = At<f32>(self, 0x110);
    f32 m180;
    f32 m181;
    if (!(t152 < v92)) {
     m180 = v91;
     m181 = v93;
    } else {
     f32 t153 = __builtin_fabsf(v93);
     f32 m176;
     f32 m177;
     if (!(t153 < v92)) {
      m176 = v91;
      m177 = v93;
     } else {
      f32 v94 = At<f32>(self, 0x114);
      f32 t154 = __builtin_fabsf(v94);
      f32 m173;
      f32 m174;
      if (t154 < v92) {
       f32 m170;
       f32 m171;
       f32 m169;
       if (v79 != 0) {
        f32 v95 = At<f32>((void*)v53, 0x18);
        m170 = v78;
        m171 = v95;
        m169 = m119;
       } else {
        m170 = vgetq_lane_f32(m165, 0);
        m171 = m162;
        m169 = m163;
       }
       At<f32>(self, 0x10C) = m170;
       At<f32>(self, 0x110) = m171;
       At<f32>(self, 0x114) = m169;
       m173 = m170;
       m174 = m171;
      } else {
       m173 = v91;
       m174 = v93;
      }
      m176 = m173;
      m177 = m174;
     }
     m180 = m176;
     m181 = m177;
    }
    f32 v96 = At<f32>(self, 0x114);
    v4f t155 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v97 = G_71013BEF24;
    f32 t156 = f0 * 180.0f;
    f32 t157 = m180 * m180;
    f32 t158 = __builtin_elementwise_fma(m181, m181, t157);
    f32 t159 = __builtin_elementwise_fma(v96, v96, t158);
    f32 m183;
    if (!(t159 > 0.0f)) {
     m183 = 0.0f;
    } else {
     f64 v98 = At<f64>(G_71013BF2E0, 0);
     v4f t160 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t159, vdupq_n_f32(0), 0), 0), t155, 0);
     v4f t161 = vcombine_f32(vget_low_f32(vmaxq_f32(t160, vreinterpretq_f32_f64(vsetq_lane_f64(v98, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t162 = vcombine_f32(vrsqrte_f32(vget_low_f32(t161)), vdup_n_f32(0));
     v4f t163 = vcombine_f32(vmul_f32(vget_low_f32(t162), vget_low_f32(t162)), vdup_n_f32(0));
     v4f t164 = vcombine_f32(vrsqrts_f32(vget_low_f32(t161), vget_low_f32(t163)), vdup_n_f32(0));
     v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(t162), vget_low_f32(t164)), vdup_n_f32(0));
     v4f t166 = vcombine_f32(vmul_f32(vget_low_f32(t165), vget_low_f32(t165)), vdup_n_f32(0));
     v4f t167 = vcombine_f32(vrsqrts_f32(vget_low_f32(t161), vget_low_f32(t166)), vdup_n_f32(0));
     v4f t168 = vcombine_f32(vmul_f32(vget_low_f32(t165), vget_low_f32(t167)), vdup_n_f32(0));
     f32 t169 = t159 * vgetq_lane_f32(t168, 0);
     m183 = t169;
    }
    f32 t170 = t156 * v97;
    f32 t171 = vgetq_lane_f32(m165, 0) * vgetq_lane_f32(m165, 0);
    f32 t172 = __builtin_elementwise_fma(m162, m162, t171);
    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t155), 0);
    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t155), 1);
    f32 t173 = __builtin_elementwise_fma(m163, m163, t172);
    f32 m198;
    v4f m201;
    if (!(t173 > 0.0f)) {
     m198 = 0.0f;
     m201 = m165;
    } else {
     f32 m191;
     v4f m194;
     if (!(m183 > 1.1920928955078125e-07f)) {
      m191 = 0.0f;
      m194 = m165;
     } else {
      f64 v99 = At<f64>(G_71013BF2E0, 0);
      v4f t174 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t173, vdupq_n_f32(0), 0), 0), t155, 0);
      v4f t175 = vcombine_f32(vget_low_f32(vmaxq_f32(t174, vreinterpretq_f32_f64(vsetq_lane_f64(v99, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t176 = vcombine_f32(vrsqrte_f32(vget_low_f32(t175)), vdup_n_f32(0));
      v4f t177 = vcombine_f32(vmul_f32(vget_low_f32(t176), vget_low_f32(t176)), vdup_n_f32(0));
      v4f t178 = vcombine_f32(vrsqrts_f32(vget_low_f32(t175), vget_low_f32(t177)), vdup_n_f32(0));
      v4f t179 = vcombine_f32(vmul_f32(vget_low_f32(t176), vget_low_f32(t178)), vdup_n_f32(0));
      v4f t180 = vcombine_f32(vmul_f32(vget_low_f32(t179), vget_low_f32(t179)), vdup_n_f32(0));
      v4f t181 = vcombine_f32(vrsqrts_f32(vget_low_f32(t175), vget_low_f32(t180)), vdup_n_f32(0));
      v4f t182 = vcombine_f32(vmul_f32(vget_low_f32(t179), vget_low_f32(t181)), vdup_n_f32(0));
      f32 t183 = t173 * vgetq_lane_f32(t182, 0);
      f32 m184;
      v4f m187;
      if (!(t183 > 1.1920928955078125e-07f)) {
       m184 = 0.0f;
       m187 = m165;
      } else {
       f32 t184 = m162 * m181;
       f32 t185 = __builtin_elementwise_fma(m180, vgetq_lane_f32(m165, 0), t184);
       f32 t186 = m183 * t183;
       At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m165), 0);
       At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m165), 1);
       f32 t187 = __builtin_elementwise_fma(v96, m163, t185);
       f32 t188 = t187 / t186;
       f32 t189 = -1.0f - t188;
       f32 t190 = (t189 >= 0.0f) ? -1.0f : t188;
       f32 t191 = t190 + -1.0f;
       f32 t192 = (t191 >= 0.0f) ? 1.0f : t190;
       f32 r17 = Fn_acosf(t192);
       u64 v100 = At<u64>(frame, 0x0);
       u64 v101 = At<u64>(frame, 0x8);
       m184 = r17;
       m187 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101)));
      }
      m191 = m184;
      m194 = m187;
     }
     m198 = m191;
     m201 = m194;
    }
    v4f m277;
    f32 m274;
    f32 m275;
    f32 m279;
    if (m198 < t170) {
     m277 = m201;
     m274 = m162;
     m275 = m163;
     m279 = r15.f2;
    } else {
     f32 v102 = At<f32>(self, 0x110);
     f32 v103 = At<f32>(self, 0x114);
     f32 t193 = -(m162 * v103);
     f32 t194 = __builtin_elementwise_fma(v102, m163, t193);
     f32 v104 = At<f32>(self, 0x10C);
     u32 t195 = __builtin_bit_cast(u32, t194);
     f32 m241;
     f32 m242;
     f32 m248;
     f32 m250;
     if ((u32)(0x7F800000u & (u32)~t195) == 0) {
      m241 = v104;
      m242 = v102;
      m248 = v103;
      m250 = r15.f2;
     } else {
      f32 t196 = -(m163 * v104);
      f32 t197 = __builtin_elementwise_fma(v103, vgetq_lane_f32(m201, 0), t196);
      u32 t198 = __builtin_bit_cast(u32, t197);
      f32 m229;
      f32 m230;
      f32 m236;
      f32 m238;
      if ((u32)(0x7F800000u & (u32)~t198) == 0) {
       m229 = v104;
       m230 = v102;
       m236 = v103;
       m238 = r15.f2;
      } else {
       f32 t199 = -(vgetq_lane_f32(m201, 0) * v102);
       f32 t200 = __builtin_elementwise_fma(v104, m162, t199);
       u32 t201 = __builtin_bit_cast(u32, t200);
       f32 m217;
       f32 m218;
       f32 m224;
       f32 m226;
       if ((u32)(0x7F800000u & (u32)~t201) == 0) {
        m217 = v104;
        m218 = v102;
        m224 = v103;
        m226 = r15.f2;
       } else {
        f32 t202 = t197 * t197;
        f32 t203 = __builtin_elementwise_fma(t194, t194, t202);
        f32 v105 = G_71013BE960;
        f32 t204 = __builtin_elementwise_fma(t200, t200, t203);
        f32 m205;
        f32 m206;
        f32 m212;
        f32 m214;
        if (!(t204 >= v105)) {
         m205 = v104;
         m206 = v102;
         m212 = v103;
         m214 = r15.f2;
        } else {
         v4f t205 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t197, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t194, vdupq_n_f32(0), 0), 1);
         v4f t206 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t200, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         v4f t207 = vcombine_f32(vmul_f32(vget_low_f32(t205), vget_low_f32(t205)), vdup_n_f32(0));
         v4f t208 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t206), 0), vreinterpretq_u64_f32(t205), 1));
         v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t206), vget_low_f32(t206)), vdup_n_f32(0));
         v4f t210 = vcombine_f32(vget_low_f32(vaddq_f32(t209, t207)), vdup_n_f32(0));
         v4f t211 = vcombine_f32(vpadd_f32(vget_low_f32(t210), vget_low_f32(t210)), vdup_n_f32(0));
         v4f t212 = vcombine_f32(vrsqrte_f32(vget_low_f32(t211)), vdup_n_f32(0));
         v4f t213 = vcombine_f32(vmul_f32(vget_low_f32(t212), vget_low_f32(t212)), vdup_n_f32(0));
         v4f t214 = vcombine_f32(vrsqrts_f32(vget_low_f32(t211), vget_low_f32(t213)), vdup_n_f32(0));
         v4f t215 = vcombine_f32(vmul_f32(vget_low_f32(t212), vget_low_f32(t214)), vdup_n_f32(0));
         v4f t216 = vcombine_f32(vmul_f32(vget_low_f32(t215), vget_low_f32(t215)), vdup_n_f32(0));
         v4f t217 = vcombine_f32(vrsqrts_f32(vget_low_f32(t211), vget_low_f32(t216)), vdup_n_f32(0));
         v4f t218 = vcombine_f32(vmul_f32(vget_low_f32(t215), vget_low_f32(t217)), vdup_n_f32(0));
         f32 t219 = -(v102);
         v4f t220 = vmulxq_laneq_f32(t208, t218, 0);
         f32 t221 = t219 * vgetq_lane_f32(t220, 2);
         f32 t222 = __builtin_elementwise_fma(v103, vgetq_lane_f32(t220, 1), t221);
         f32 t223 = -(v103);
         f32 t224 = t223 * vgetq_lane_f32(t220, 0);
         f32 t225 = __builtin_elementwise_fma(v104, vgetq_lane_f32(t220, 2), t224);
         f32 t226 = -(v104);
         f32 t227 = t226 * vgetq_lane_f32(t220, 1);
         f32 t228 = __builtin_elementwise_fma(v102, vgetq_lane_f32(t220, 0), t227);
         f32 r18 = Fn_cosf(t170);
         f32 v106 = At<f32>(self, 0x10C);
         At<f32>(frame, 0x0) = r15.f2;
         f32 t229 = r18 * v106;
         f32 v107 = At<f32>(self, 0x110);
         f32 t230 = r18 * v107;
         f32 v108 = At<f32>(self, 0x114);
         f32 t231 = r18 * v108;
         f32 r19 = Fn_sinf(t170);
         f32 t232 = t222 * r19;
         f32 t233 = t225 * r19;
         f32 t234 = t228 * r19;
         f32 t235 = t229 + t232;
         f32 v109 = At<f32>(frame, 0x0);
         f32 t236 = t230 + t233;
         f32 t237 = t231 + t234;
         m205 = t235;
         m206 = t236;
         m212 = t237;
         m214 = v109;
        }
        m217 = m205;
        m218 = m206;
        m224 = m212;
        m226 = m214;
       }
       m229 = m217;
       m230 = m218;
       m236 = m224;
       m238 = m226;
      }
      m241 = m229;
      m242 = m230;
      m248 = m236;
      m250 = m238;
     }
     u32 t238 = __builtin_bit_cast(u32, m241);
     v4f m266;
     f32 m263;
     f32 m264;
     if ((u32)(0x7F800000u & (u32)~t238) == 0) {
      goto tail17;
     }
     {
      u32 t239 = __builtin_bit_cast(u32, m242);
      if ((u32)(0x7F800000u & (u32)~t239) == 0) {
       goto tail17;
      }
      u32 t240 = __builtin_bit_cast(u32, m248);
      if ((u32)(0x7F800000u & (u32)~t240) == 0) {
       goto tail17;
      }
      f32 t241 = m242 * m242;
      f32 t242 = __builtin_elementwise_fma(m241, m241, t241);
      f32 v110 = G_71013BE960;
      f32 t243 = __builtin_elementwise_fma(m248, m248, t242);
      v4f m258;
      f32 m255;
      f32 m256;
      if (!(t243 >= v110)) {
       m258 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m255 = 0.0f;
       m256 = 0.0f;
      } else {
       v4f t244 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m242, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m241, vdupq_n_f32(0), 0), 1);
       f64 t245 = __builtin_bit_cast(f64, (u64)t240);
       v4f t246 = vcombine_f32(vmul_f32(vget_low_f32(t244), vget_low_f32(t244)), vdup_n_f32(0));
       v4f t247 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t245, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t244), 1));
       v4f t248 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t245, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t245, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t249 = vcombine_f32(vget_low_f32(vaddq_f32(t248, t246)), vdup_n_f32(0));
       v4f t250 = vcombine_f32(vpadd_f32(vget_low_f32(t249), vget_low_f32(t249)), vdup_n_f32(0));
       v4f t251 = vcombine_f32(vrsqrte_f32(vget_low_f32(t250)), vdup_n_f32(0));
       v4f t252 = vcombine_f32(vmul_f32(vget_low_f32(t251), vget_low_f32(t251)), vdup_n_f32(0));
       v4f t253 = vcombine_f32(vrsqrts_f32(vget_low_f32(t250), vget_low_f32(t252)), vdup_n_f32(0));
       v4f t254 = vcombine_f32(vmul_f32(vget_low_f32(t251), vget_low_f32(t253)), vdup_n_f32(0));
       v4f t255 = vcombine_f32(vmul_f32(vget_low_f32(t254), vget_low_f32(t254)), vdup_n_f32(0));
       v4f t256 = vcombine_f32(vrsqrts_f32(vget_low_f32(t250), vget_low_f32(t255)), vdup_n_f32(0));
       v4f t257 = vcombine_f32(vmul_f32(vget_low_f32(t254), vget_low_f32(t256)), vdup_n_f32(0));
       v4f t258 = vmulxq_laneq_f32(t247, t257, 0);
       f32 t259 = vgetq_lane_f32(t258, 2);
       f32 t260 = vgetq_lane_f32(t258, 1);
       m258 = t258;
       m255 = t260;
       m256 = t259;
      }
      m266 = m258;
      m263 = m255;
      m264 = m256;
      goto tail19;
     }
     tail17:;
     {
      m266 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m263 = 0.0f;
      m264 = 0.0f;
     }
     tail19:;
     m277 = m266;
     m274 = m263;
     m275 = m264;
     m279 = m250;
    }
    u64 v111 = At<u64>(self, 0x10C);
    u32 v112 = At<u32>(self, 0x114);
    At<f32>(frame, 0x68) = vgetq_lane_f32(m277, 0);
    At<f32>(frame, 0x6C) = m274;
    At<f32>(frame, 0x70) = m275;
    At<u64>(frame, 0x38) = v111;
    At<u32>(frame, 0x40) = v112;
    At<u32>(frame, 0x2C) = 0x40C90FDB;
    Floats4f r20 = Fn_7100152420((frame + 0x38), (frame + 0x68), (frame + 0x2C));
    Floats4f r21 = Fn_RotationToQuat(v53);
    f32 t261 = r20.f2 * r21.f2;
    f32 t262 = __builtin_elementwise_fma(r20.f1, r21.f1, t261);
    f32 t263 = r20.f1 * r21.f0;
    f32 t264 = __builtin_elementwise_fma(r20.f0, r21.f1, t263);
    f32 t265 = r20.f2 * r21.f0;
    f32 t266 = __builtin_elementwise_fma(r20.f0, r21.f2, t265);
    f32 t267 = r20.f3 * r21.f0;
    f32 t268 = __builtin_elementwise_fma(r20.f0, r21.f3, t267);
    f32 t269 = __builtin_elementwise_fma(r20.f3, r21.f3, t262);
    f32 t270 = __builtin_elementwise_fma(r20.f2, r21.f3, t264);
    f32 t271 = __builtin_elementwise_fma(r20.f3, r21.f1, t266);
    f32 t272 = __builtin_elementwise_fma(r20.f1, r21.f2, t268);
    f32 t273 = __builtin_elementwise_fma(r20.f0, r21.f0, -(t269));
    f32 t274 = __builtin_elementwise_fma(-(r21.f2), r20.f3, t270);
    f32 t275 = __builtin_elementwise_fma(-(r21.f3), r20.f1, t271);
    f32 t276 = __builtin_elementwise_fma(-(r21.f1), r20.f2, t272);
    f32 v113 = At<f32>(frame, 0x74);
    f32 v114 = At<f32>(frame, 0x78);
    f32 v115 = At<f32>(frame, 0xDC);
    f32 t277 = v115 - v113;
    f32 v116 = At<f32>(frame, 0x7C);
    u32 t278 = __builtin_bit_cast(u32, t277);
    v4f m298;
    f32 m299;
    v4f m300;
    f32 m297;
    if ((u32)(0x7F800000u & (u32)~t278) == 0) {
     f32 v117 = At<f32>(frame, 0x28);
     m298 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m299 = v117;
     m300 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m297 = 0.0f;
    } else {
     f32 v118 = At<f32>(frame, 0xD8);
     f32 t279 = v118 - v114;
     f32 v119 = At<f32>(frame, 0x28);
     u32 t280 = __builtin_bit_cast(u32, t279);
     v4f m292;
     v4f m293;
     f32 m290;
     if ((u32)(0x7F800000u & (u32)~t280) == 0) {
      goto tail20;
     }
     {
      f32 t281 = m279 - v116;
      u32 t282 = __builtin_bit_cast(u32, t281);
      if ((u32)(0x7F800000u & (u32)~t282) == 0) {
       goto tail20;
      }
      f32 t283 = t279 * t279;
      f32 t284 = __builtin_elementwise_fma(t277, t277, t283);
      f32 t285 = __builtin_elementwise_fma(t281, t281, t284);
      f32 v120 = G_71013BE960;
      v4f m284;
      v4f m285;
      f32 m282;
      if (!(t285 >= v120)) {
       m284 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m285 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m282 = 0.0f;
      } else {
       v4f t286 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t279, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t277, vdupq_n_f32(0), 0), 1);
       f64 t287 = __builtin_bit_cast(f64, (u64)t282);
       v4f t288 = vcombine_f32(vmul_f32(vget_low_f32(t286), vget_low_f32(t286)), vdup_n_f32(0));
       v4f t289 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t287, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t286), 1));
       v4f t290 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t287, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t287, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t291 = vcombine_f32(vget_low_f32(vaddq_f32(t290, t288)), vdup_n_f32(0));
       v4f t292 = vcombine_f32(vpadd_f32(vget_low_f32(t291), vget_low_f32(t291)), vdup_n_f32(0));
       v4f t293 = vcombine_f32(vrsqrte_f32(vget_low_f32(t292)), vdup_n_f32(0));
       v4f t294 = vcombine_f32(vmul_f32(vget_low_f32(t293), vget_low_f32(t293)), vdup_n_f32(0));
       v4f t295 = vcombine_f32(vrsqrts_f32(vget_low_f32(t292), vget_low_f32(t294)), vdup_n_f32(0));
       v4f t296 = vcombine_f32(vmul_f32(vget_low_f32(t293), vget_low_f32(t295)), vdup_n_f32(0));
       v4f t297 = vcombine_f32(vmul_f32(vget_low_f32(t296), vget_low_f32(t296)), vdup_n_f32(0));
       v4f t298 = vcombine_f32(vrsqrts_f32(vget_low_f32(t292), vget_low_f32(t297)), vdup_n_f32(0));
       v4f t299 = vcombine_f32(vmul_f32(vget_low_f32(t296), vget_low_f32(t298)), vdup_n_f32(0));
       v4f t300 = vmulxq_laneq_f32(t289, t299, 0);
       v4f t301 = vcombine_f32(vmul_f32(vget_low_f32(t292), vget_low_f32(t299)), vdup_n_f32(0));
       f32 t302 = vgetq_lane_f32(t300, 2);
       m284 = t301;
       m285 = t300;
       m282 = t302;
      }
      m292 = m284;
      m293 = m285;
      m290 = m282;
      goto tail21;
     }
     tail20:;
     {
      m292 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m293 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m290 = 0.0f;
     }
     tail21:;
     m298 = m292;
     m299 = v119;
     m300 = m293;
     m297 = m290;
    }
    f32 t303 = t274 + t274;
    u32 v121 = self->mUnk84;
    f32 t304 = t275 + t275;
    u64 t305 = (u64)((u64)v121 & 0x1FFFFull);
    f32 t306 = (vgetq_lane_f32(m298, 0) > m299) ? m299 : vgetq_lane_f32(m298, 0);
    f32 t307 = t274 * t303;
    f32 t308 = t273 * t304;
    u64 t309 = (u64)(t305 << 4);
    f32 t310 = t306 * vgetq_lane_f32(m300, 0);
    f32 t311 = t306 * vgetq_lane_f32(m300, 1);
    f32 t312 = m297 * t306;
    f32 v122 = At<f32>(frame, 0x70);
    f32 t313 = v113 + t310;
    f32 t314 = v114 + t311;
    f32 t315 = v116 + t312;
    f32 t316 = t313 - v113;
    f32 v123 = At<f32>(frame, 0x68);
    f32 v124 = At<f32>(frame, 0x6C);
    f32 t317 = t314 - v114;
    f32 t318 = t315 - v116;
    u64 t319 = (u64)((u8*)a1 + 0x570160) + t309;
    u64 v125 = At<u64>((void*)t319, 0x0);
    f32 t320 = v124 * t317;
    f32 t321 = __builtin_elementwise_fma(t316, v123, t320);
    f32 t322 = __builtin_elementwise_fma(t318, v122, t321);
    f32 t323 = v123 * t322;
    f32 t324 = v124 * t322;
    f32 t325 = v122 * t322;
    f32 t326 = t56 * v122;
    f32 t327 = t56 * v123;
    f32 t328 = t56 * v124;
    f32 t329 = t318 - t325;
    f32 t330 = t316 - t323;
    f32 t331 = t317 - t324;
    f32 t332 = t276 + t276;
    f32 t333 = t275 * t304;
    f32 t334 = t273 * t303;
    f32 t335 = t275 * t303;
    f32 t336 = t276 * t303;
    f32 t337 = t276 * t304;
    f32 t338 = v116 + t329;
    f32 t339 = v113 + t330;
    f32 t340 = v114 + t331;
    f32 t341 = t273 * t332;
    f32 t342 = t276 * t332;
    f32 t343 = t326 + t338;
    f32 t344 = t327 + t339;
    f32 t345 = 1.0f - t333;
    f32 t346 = t328 + t340;
    f32 t347 = t335 - t341;
    f32 t348 = t343 - v116;
    f32 t349 = 1.0f - t307;
    f32 t350 = t345 - t342;
    f32 t351 = t344 - v113;
    f32 t352 = t346 - v114;
    f32 t353 = t336 + t308;
    f32 t354 = t335 + t341;
    f32 t355 = t337 - t334;
    f32 t356 = t336 - t308;
    f32 t357 = t334 + t337;
    f32 t358 = t349 - t342;
    f32 t359 = t349 - t333;
    At<f32>(frame, 0x38) = t350;
    At<f32>(frame, 0x3C) = t347;
    At<f32>(frame, 0x40) = t353;
    At<f32>(frame, 0x44) = t344;
    At<f32>(frame, 0x50) = t355;
    At<f32>(frame, 0x54) = t346;
    At<f32>(frame, 0x58) = t356;
    At<f32>(frame, 0x5C) = t357;
    At<f32>(frame, 0x48) = t354;
    At<f32>(frame, 0x4C) = t358;
    At<f32>(frame, 0x60) = t359;
    At<f32>(frame, 0x64) = t343;
    u64 v126 = At<u64>((void*)v125, 0x0);
    u64 v127 = At<u64>((void*)v126, 0x10);
    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v127)(v125, t353, t354, t359, t358, t355, t356, t357, t343);
    Fn_7100216650(v125, a1, (frame + 0x38), 0x1, 0x0, 0x0);
    f32 t360 = 1.0f / f0;
    f32 t361 = t360 * t351;
    f32 t362 = t360 * t352;
    f32 t363 = t360 * t348;
    f32 t364 = t361 * t361;
    f32 t365 = __builtin_elementwise_fma(t362, t362, t364);
    f32 t366 = __builtin_elementwise_fma(t363, t363, t365);
    f32 m305;
    if (!(t366 > 0.0f)) {
     m305 = 0.0f;
    } else {
     u64 v128 = At<u64>(frame, 0x10);
     u64 v129 = At<u64>(frame, 0x18);
     f64 v130 = At<f64>(G_71013BF2E0, 0);
     v4f t367 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t366, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), 0);
     v4f t368 = vcombine_f32(vget_low_f32(vmaxq_f32(t367, vreinterpretq_f32_f64(vsetq_lane_f64(v130, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t369 = vcombine_f32(vrsqrte_f32(vget_low_f32(t368)), vdup_n_f32(0));
     v4f t370 = vcombine_f32(vmul_f32(vget_low_f32(t369), vget_low_f32(t369)), vdup_n_f32(0));
     v4f t371 = vcombine_f32(vrsqrts_f32(vget_low_f32(t368), vget_low_f32(t370)), vdup_n_f32(0));
     v4f t372 = vcombine_f32(vmul_f32(vget_low_f32(t369), vget_low_f32(t371)), vdup_n_f32(0));
     v4f t373 = vcombine_f32(vmul_f32(vget_low_f32(t372), vget_low_f32(t372)), vdup_n_f32(0));
     v4f t374 = vcombine_f32(vrsqrts_f32(vget_low_f32(t368), vget_low_f32(t373)), vdup_n_f32(0));
     v4f t375 = vcombine_f32(vmul_f32(vget_low_f32(t372), vget_low_f32(t374)), vdup_n_f32(0));
     f32 t376 = t366 * vgetq_lane_f32(t375, 0);
     m305 = t376;
    }
    u32 v131 = self->mUnk88;
    u64 t377 = (u64)((u64)v131 & 0x1FFFFull);
    u64 t378 = (u64)(t377 << 4);
    u64 t379 = (u64)((u8*)a1 + 0x570160) + t378;
    u64 v132 = At<u64>((void*)t379, 0x0);
    u64 v133 = At<u64>((void*)v132, 0x0);
    u64 v134 = At<u64>((void*)v133, 0x10);
    u64 r24 = ((u64 (*)(u64, f32, f32, f32, f32))v134)(v132, t366, JUNK_S(1), JUNK_S(2), JUNK_S(3));
    f32 v135 = At<f32>((void*)v132, 0x444);
    At<f32>((void*)v132, 0x420) = t361;
    At<f32>((void*)v132, 0x424) = t362;
    f32 v136 = At<f32>(frame, 0x40);
    f32 v137 = At<f32>(frame, 0x50);
    At<f32>((void*)v132, 0x428) = t363;
    At<f32>((void*)v132, 0x444) = m305;
    f32 v138 = At<f32>(frame, 0x60);
    u64 v139 = At<u64>(frame, 0x68);
    At<f32>((void*)v132, 0x448) = v135;
    At<f32>((void*)v132, 0x42C) = v136;
    At<f32>((void*)v132, 0x430) = v137;
    At<f32>((void*)v132, 0x434) = v138;
    At<u64>(self, 0x10C) = v139;
    u32 v140 = At<u32>(frame, 0x70);
    At<u32>(self, 0x114) = v140;
    m320 = r24;
   }
   m340 = m320;
  }
  m352 = m340;
 }
 return m352;
}
