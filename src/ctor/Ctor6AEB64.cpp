// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEEA4 __asm__("g_71013BEEA4");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_710182C348[] __asm__("g_710182C348");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570") NOCAPTURE;
void Fn_710063E680(u64, u64, void*) __asm__("Fn_710063E680") NOCAPTURE;
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj6AEB64 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mPad18[0xC];
 f32 mUnk24;  // 0x24
 f32 mUnk28;  // 0x28
 f32 mUnk2C;  // 0x2C
 u8 mPad30[0xC];
 f32 mUnk3C;  // 0x3C
 f32 mUnk40;  // 0x40
 f32 mUnk44;  // 0x44
};

u64 Fn_71006AEB64(Obj6AEB64* self, u64 a1, u8* a2, u64 a3, u8* a4) __asm__("Fn_71006AEB64");

// 0x71006AEB64
u64 Fn_71006AEB64(Obj6AEB64* self, u64 a1, u8* a2, u64 a3, u8* a4) {
 alignas(16) u8 frame[0xC0];
 u64 v0 = self->mUnk10;
 u32 v1 = At<u32>(a2, 0x0);
 At<u32>(frame, 0xBC) = 0x0;
 f32 v2 = At<f32>((void*)v0, 0x13C);
 At<u32>(frame, 0xB4) = 0x0;
 At<u32>(frame, 0xB8) = v1;
 new ((frame + 0x80)) Result(Fn_71001F3570((frame + 0xB4), G_71013BFA7C));
 f32 v3 = At<f32>(a4, 0x50);
 f32 v4 = At<f32>(a4, 0x48);
 f32 v5 = At<f32>(a4, 0x4C);
 f32 v6 = At<f32>(a4, 0x60);
 f32 v7 = At<f32>(a4, 0x58);
 f32 v8 = At<f32>(a4, 0x5C);
 f32 v9 = At<f32>(a4, 0x70);
 f32 v10 = At<f32>(a4, 0x68);
 f32 v11 = At<f32>(a4, 0x6C);
 At<f32>(frame, 0x78) = v11;
 At<f32>(frame, 0x7C) = v8;
 u32 t0 = __builtin_bit_cast(u32, v3);
 f32 m12;
 f32 m11;
 f32 m10;
 v4f m9;
 f32 m5;
 f32 m7;
 f32 m6;
 if ((u32)(0x7F800000u & (u32)~t0) == 0) {
  goto tail0;
 }
 {
  u32 t1 = __builtin_bit_cast(u32, v9);
  u32 t2 = (u32)(t1 & 0x7F800000u);
  if (t2 == 0x7F800000u) {
   goto tail0;
  }
  f32 t3 = v9 * v9;
  f32 t4 = __builtin_elementwise_fma(v3, v3, t3);
  f32 v12 = G_71013BE960;
  if (!(t4 >= v12)) {
   goto tail0;
  }
  f32 t5 = __builtin_elementwise_fma(v3, v3, 0.0f);
  f32 t6 = __builtin_elementwise_fma(v9, v9, t5);
  if (!(t6 >= v12)) {
   goto tail0;
  }
  v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
  v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
  v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
  v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
  v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
  v4f t12 = vcombine_f32(vget_low_f32(vaddq_f32(t8, t10)), vdup_n_f32(0));
  v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 0), t11, 2);
  v4f t14 = vcombine_f32(vpadd_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
  v4f t15 = vcombine_f32(vrsqrte_f32(vget_low_f32(t14)), vdup_n_f32(0));
  v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
  v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
  v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
  v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
  v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t19)), vdup_n_f32(0));
  v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
  v4f t22 = vmulxq_laneq_f32(t13, t21, 0);
  f32 t23 = -0.0f * vgetq_lane_f32(t22, 0);
  f32 t24 = vgetq_lane_f32(t22, 2);
  f32 t25 = -0.0f * vgetq_lane_f32(t22, 1);
  f32 t26 = vgetq_lane_f32(t22, 1);
  f32 t27 = vgetq_lane_f32(t22, 0) + t25;
  f32 t28 = -(t24);
  f32 t29 = __builtin_elementwise_fma(-(t24), 0.0f, -(t23));
  f32 t30 = -(t27);
  f32 t31 = __builtin_elementwise_fma(-(t26), 0.0f, -(t28));
  At<u32>(frame, 0x78) = 0x0;
  At<f32>(frame, 0x7C) = 1.0f;
  m12 = t30;
  m11 = t29;
  m10 = t24;
  m9 = t22;
  m5 = t31;
  m7 = 0.0f;
  m6 = t26;
  goto tail2;
 }
 tail0:;
 {
  m12 = v10;
  m11 = v7;
  m10 = v9;
  m9 = vsetq_lane_f32(v3, vdupq_n_f32(0), 0);
  m5 = v4;
  m7 = v5;
  m6 = v6;
 }
 tail2:;
 At<f32>(frame, 0x44) = m12;
 At<f32>(frame, 0x48) = m11;
 f32 v13 = At<f32>(frame, 0x88);
 f32 v14 = At<f32>(frame, 0x98);
 At<u64>(frame, 0x50) = (u64)__builtin_bit_cast(u32, m10);
 At<u64>(frame, 0x58) = 0x0;
 At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(m9), 0);
 At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(m9), 1);
 f32 v15 = At<f32>(frame, 0xA8);
 f32 v16 = self->mUnk3C;
 f32 v17 = self->mUnk40;
 f32 v18 = self->mUnk44;
 u32 v19 = (u32)At<u8>(a4, 0x34);
 At<f32>(frame, 0x40) = v2;
 At<f32>(frame, 0x24) = v16;
 At<f32>(frame, 0x28) = v13;
 At<f32>(frame, 0x1C) = v17;
 At<f32>(frame, 0x20) = v14;
 At<f32>(frame, 0x14) = v18;
 At<f32>(frame, 0x18) = v15;
 f32 m37;
 f32 m34;
 if (v19 != 0) {
  f32 v20 = At<f32>(a4, 0x28);
  f32 v21 = At<f32>(a4, 0x30);
  m37 = v20;
  m34 = v21;
 } else {
  u32 v22 = At<u32>(a4, 0x0);
  f32 m30;
  f32 m27;
  if ((u32)(v22 + 0x1u) == 0) {
   goto tail3;
  }
  {
   u64 t32 = (u64)((u64)v22 & 0x1FFFFull);
   u64 t33 = (u64)((Stride<16>*)(u64)a1 + t32);
   u64 t34 = (u64)((u8*)t33) + 0x570160ull;
   u64 v23 = At<u64>((void*)t34, 0x0);
   if (v23 == 0) {
    goto tail3;
   }
   u32 v24 = At<u32>((void*)v23, 0x18);
   if (v24 != v22) {
    goto tail3;
   }
   u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
   u32 t35 = (u32)(v25 & 0x6u);
   if (t35 != 0x2u) {
    goto tail3;
   }
   u64 v26 = At<u64>((void*)v23, 0x0);
   u64 v27 = At<u64>((void*)v26, 0x18);
   u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v27)(v23, v13, v16, v14, v17, v15, v18, m12, JUNK_S(7));
   f32 m19;
   f32 m16;
   if ((u32)r1 != 0x7AA90231u) {
    m19 = 0.0f;
    m16 = 0.0f;
   } else {
    u64 v28 = At<u64>((void*)v23, 0x0);
    u64 v29 = At<u64>((void*)v28, 0xA8);
    u64 r2 = ((u64 (*)(u64, u64))v29)(v23, a1);
    f32 v30 = At<f32>((void*)r2, 0xC);
    f32 t36 = v30 + 0.0f;
    f32 v31 = At<f32>((void*)r2, 0x2C);
    f32 t37 = v31 + 0.0f;
    m19 = t36;
    m16 = t37;
   }
   m30 = m19;
   m27 = m16;
   goto tail5;
  }
  tail3:;
  {
   m30 = 0.0f;
   m27 = 0.0f;
  }
  tail5:;
  m37 = m30;
  m34 = m27;
 }
 At<u64>(frame, 0x80) = 0x0;
 At<u64>(frame, 0x88) = 0x0;
 Fn_710063E680(a3, a1, (frame + 0x80));
 u64 v32 = At<u64>(frame, 0x88);
 u64 v33 = (u64)(s32)At<u32>(frame, 0x80);
 u64 m56;
 f32 m52;
 f32 m51;
 if ((u32)v33 == 0) {
  goto tail6;
 }
 {
  u64 t38 = (u64)(v33 << 3);
  u64 m46;
  f32 m42;
  f32 m41;
  u64 l0 = 0x0;
  for (;;) {
   u64 t39 = (u64)((u8*)v32) + l0;
   u64 v34 = At<u64>((void*)t39, 0x0);
   if (v34 == 0) {
    if (t38 != (u64)((u64)l0 + 0x8)) {
     l0 = (u64)((u64)l0 + 0x8);
     continue;
    } else {
     goto tail6;
    }
   } else {
    u64 v35 = At<u64>((void*)v34, 0x0);
    u64 v36 = At<u64>((void*)v35, 0xA8);
    u64 r4 = ((u64 (*)(u64, u64))v36)(v34, a1);
    f32 v37 = At<f32>((void*)r4, 0xC);
    f32 v38 = At<f32>((void*)r4, 0x2C);
    u64 v39 = At<u64>(frame, 0x88);
    m46 = v39;
    m42 = v37;
    m41 = v38;
    break;
   }
  }
  m56 = m46;
  m52 = m42;
  m51 = m41;
  goto tail7;
 }
 tail6:;
 {
  m56 = v32;
  m52 = 0.0f;
  m51 = 0.0f;
 }
 tail7:;
 if (m56 != 0) {
  u64 v40 = At<u64>(G_710182C348, 0x10);
  u64 v41 = At<u64>(G_710182C348, 0);
  u64 t40 = (u64)(m56 - v41);
  u64 t41 = (u64)(t40 >> 17);
  u64 t42 = (u64)(t41 & 0x7FFFFFFFFFF8ull);
  u64 t43 = (u64)((u8*)v40) + t42;
  u64 v42 = At<u64>((void*)t43, 0x0);
  u64 v43 = At<u64>(G_710182C348, 0x20);
  u64 t44 = (u64)((v42 == 0x0ull) ? v43 : v42);
  if (!(t44 == 0)) {
   u64 v44 = At<u64>((void*)t44, 0x0);
   u64 v45 = At<u64>((void*)v44, 0x30);
   ((void (*)(u64, u64))v45)(t44, m56);
  }
 }
 f32 v46 = self->mUnk3C;
 f32 t45 = m37 - v46;
 f32 v47 = self->mUnk44;
 f32 t46 = m34 - v47;
 f32 t47 = t45 * t45;
 f32 t48 = __builtin_elementwise_fma(t46, t46, t47);
 v4f t49 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
 At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t49), 0);
 At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t49), 1);
 f32 m69;
 v4f m70;
 if (!(t48 > 0.0f)) {
  m69 = 0.0f;
  m70 = t49;
 } else {
  v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), t49, 0);
  f64 v48 = G_71013BF2E0;
  v4f t51 = vcombine_f32(vget_low_f32(vmaxq_f32(t50, vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
  v4f t52 = vcombine_f32(vrsqrte_f32(vget_low_f32(t51)), vdup_n_f32(0));
  v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
  v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
  v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
  v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
  v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t56)), vdup_n_f32(0));
  v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
  f32 t59 = t48 * vgetq_lane_f32(t58, 0);
  m69 = t59;
  m70 = t58;
 }
 u64 v49 = self->mUnk10;
 f32 r6 = Fn_EvaluateCurveRaw((u8*)v49 + 0x78, 0x0, m69, vgetq_lane_f32(m70, 0), JUNK_S(2));
 u32 v50 = (u32)(s8)At<u8>((void*)v49, 0xA2);
 At<f32>(frame, 0x4C) = m5;
 f32 m95;
 if (v50 == 0x1u) {
  f32 v51 = At<f32>((void*)v49, 0x98);
  f32 v52 = At<f32>((void*)v49, 0x9C);
  f32 t60 = v51 - r6;
  f32 t61 = (t60 >= 0.0f) ? v51 : r6;
  f32 t62 = t61 - v52;
  f32 t63 = (t62 >= 0.0f) ? v52 : t61;
  m95 = t63;
 } else {
  f32 m89;
  if (v50 == 0x2u) {
   f32 v53 = At<f32>((void*)v49, 0x98);
   f32 v54 = At<f32>((void*)v49, 0x9C);
   f32 t64 = v54 - v53;
   f32 m83;
   if (!(t64 > 0.0f)) {
    m83 = v53;
   } else {
    f32 t65 = v54 + 1.1920928955078125e-07f;
    f32 m78;
    if (r6 > t65) {
     f32 t66 = r6 - v54;
     f32 t67 = t66 / t64;
     u32 t68 = (u32)(t67 != t67 ? 0 : t67 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t67 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t67);
     u32 t69 = (u32)(t68 + 0x1u);
     f32 t70 = (f32)(s32)t69;
     f32 t71 = __builtin_elementwise_fma(-(t64), t70, r6);
     m78 = t71;
    } else {
     f32 t72 = v53 + -1.1920928955078125e-07f;
     f32 m74;
     if (!(r6 < t72)) {
      m74 = r6;
     } else {
      f32 t73 = r6 - v53;
      f32 t74 = t73 / t64;
      u32 t75 = (u32)(t74 != t74 ? 0 : t74 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t74 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t74);
      u32 t76 = (u32)(((s32)(t75 - 0x0u) < 0) ? -t75 : t75);
      u32 t77 = (u32)(t76 + 0x1u);
      f32 t78 = (f32)(s32)t77;
      f32 t79 = __builtin_elementwise_fma(t64, t78, r6);
      m74 = t79;
     }
     m78 = m74;
    }
    m83 = m78;
   }
   m89 = m83;
  } else {
   m89 = r6;
  }
  m95 = m89;
 }
 f32 t80 = m37 - m52;
 f32 t81 = m34 - m51;
 f32 t82 = t80 * t80;
 f32 t83 = __builtin_elementwise_fma(t81, t81, t82);
 f32 m100;
 if (!(t83 > 0.0f)) {
  m100 = 0.0f;
 } else {
  u64 v55 = At<u64>(frame, 0x30);
  u64 v56 = At<u64>(frame, 0x38);
  f64 v57 = G_71013BF2E0;
  v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), 0);
  v4f t85 = vcombine_f32(vget_low_f32(vmaxq_f32(t84, vreinterpretq_f32_f64(vsetq_lane_f64(v57, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
  v4f t86 = vcombine_f32(vrsqrte_f32(vget_low_f32(t85)), vdup_n_f32(0));
  v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
  v4f t88 = vcombine_f32(vrsqrts_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
  v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
  v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
  v4f t91 = vcombine_f32(vrsqrts_f32(vget_low_f32(t85), vget_low_f32(t90)), vdup_n_f32(0));
  v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t91)), vdup_n_f32(0));
  f32 t93 = t83 * vgetq_lane_f32(t92, 0);
  m100 = t93;
 }
 u64 v58 = self->mUnk10;
 f32 r7 = Fn_EvaluateCurveRaw((u8*)v58 + 0x48, 0x0, m100, JUNK_S(1), JUNK_S(2));
 u64 xj7_0 = JUNK_X(0);
 u32 v59 = (u32)(s8)At<u8>((void*)v58, 0x72);
 f32 m111;
 f32 m116;
 f32 m120;
 f32 m121;
 if (v59 == 0x1u) {
  f32 v60 = At<f32>((void*)v58, 0x68);
  f32 v61 = At<f32>((void*)v58, 0x6C);
  f32 t94 = v60 - r7;
  f32 t95 = (t94 >= 0.0f) ? v60 : r7;
  f32 t96 = t95 - v61;
  f32 t97 = (t96 >= 0.0f) ? v61 : t95;
  m111 = t97;
  goto tail8;
 }
 {
  f32 v62 = At<f32>(frame, 0x44);
  f32 v63 = At<f32>(frame, 0x48);
  f32 m104;
  f32 m108;
  f32 m109;
  if (v59 == 0x2u) {
   f32 v64 = At<f32>((void*)v58, 0x68);
   f32 v65 = At<f32>((void*)v58, 0x6C);
   f32 t98 = v65 - v64;
   if (!(t98 > 0.0f)) {
    m111 = v64;
    goto tail8;
   }
   f32 t99 = v65 + 1.1920928955078125e-07f;
   if (r7 > t99) {
    f32 t100 = r7 - v65;
    f32 t101 = t100 / t98;
    u32 t102 = (u32)(t101 != t101 ? 0 : t101 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t101 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t101);
    u32 t103 = (u32)(t102 + 0x1u);
    f32 t104 = (f32)(s32)t103;
    f32 t105 = __builtin_elementwise_fma(-(t98), t104, r7);
    m111 = t105;
    goto tail8;
   }
   f32 v66 = At<f32>(frame, 0x44);
   f32 v67 = At<f32>(frame, 0x48);
   f32 t106 = v64 + -1.1920928955078125e-07f;
   f32 m101;
   if (!(r7 < t106)) {
    m101 = r7;
   } else {
    f32 t107 = r7 - v64;
    f32 t108 = t107 / t98;
    u32 t109 = (u32)(t108 != t108 ? 0 : t108 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t108 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t108);
    u32 t110 = (u32)(((s32)(t109 - 0x0u) < 0) ? -t109 : t109);
    u32 t111 = (u32)(t110 + 0x1u);
    f32 t112 = (f32)(s32)t111;
    f32 t113 = __builtin_elementwise_fma(t98, t112, r7);
    m101 = t113;
   }
   m104 = m101;
   m108 = v67;
   m109 = v66;
  } else {
   m104 = r7;
   m108 = v63;
   m109 = v62;
  }
  m116 = m104;
  m120 = m108;
  m121 = m109;
  goto tail10;
 }
 tail8:;
 {
  f32 v68 = At<f32>(frame, 0x44);
  f32 v69 = At<f32>(frame, 0x48);
  m116 = m111;
  m120 = v69;
  m121 = v68;
 }
 tail10:;
 f32 v70 = self->mUnk3C;
 f32 v71 = At<f32>(frame, 0x4C);
 At<f32>(frame, 0x2C) = m7;
 At<f32>(frame, 0x30) = m6;
 f32 t114 = 1.0f - m116;
 u64 v72 = At<u64>(frame, 0x50);
 u64 v73 = At<u64>(frame, 0x58);
 u64 v74 = At<u64>(frame, 0x60);
 u64 v75 = At<u64>(frame, 0x68);
 f32 t115 = __builtin_elementwise_fma(t114, m95, m116);
 u64 v76 = self->mUnk10;
 f32 t116 = t80 * t115;
 f32 t117 = t81 * t115;
 f32 v77 = At<f32>((void*)v76, 0x40);
 f32 v78 = At<f32>((void*)v76, 0x44);
 f32 t118 = m52 + t116;
 f32 t119 = m51 + t117;
 f32 v79 = G_71013BEEAC;
 f32 t120 = t118 - v70;
 f32 v80 = self->mUnk44;
 f32 t121 = t119 - v80;
 f32 t122 = m120 * 0.0f;
 f32 t123 = __builtin_elementwise_fma(v71, t120, t122);
 f32 t124 = __builtin_elementwise_fma(m121, t121, t123);
 f32 v81 = At<f32>(frame, 0x78);
 f32 v82 = At<f32>(frame, 0x7C);
 f32 t125 = v82 * 0.0f;
 f32 t126 = __builtin_elementwise_fma(m7, t120, t125);
 f32 t127 = __builtin_elementwise_fma(v81, t121, t126);
 f32 t128 = m6 * 0.0f;
 f32 t129 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v74), t120, t128);
 f32 t130 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v72), t121, t129);
 f32 v83 = At<f32>((void*)v76, 0x30);
 f32 v84 = At<f32>((void*)v76, 0x34);
 f32 t131 = v77 - v84;
 f32 v85 = At<f32>((void*)v76, 0x38);
 f32 v86 = At<f32>((void*)v76, 0x3C);
 f32 t132 = v78 - v85;
 f32 t133 = v86 - v83;
 f32 t134 = t131 * t131;
 f32 t135 = __builtin_elementwise_fma(t133, t133, t134);
 f32 t136 = __builtin_elementwise_fma(t132, t132, t135);
 f32 t137 = __builtin_fabsf(t136);
 f32 m143;
 f32 m142;
 f32 m144;
 if (t137 < v79) {
  m143 = 0.0f;
  m142 = 0.0f;
  m144 = 0.0f;
 } else {
  f32 v87 = At<f32>((void*)v76, 0x18);
  f32 v88 = At<f32>((void*)v76, 0x1C);
  f32 v89 = At<f32>((void*)v76, 0x28);
  f32 v90 = At<f32>((void*)v76, 0x2C);
  f32 v91 = At<f32>((void*)v76, 0x20);
  f32 v92 = At<f32>((void*)v76, 0x24);
  f32 t138 = v92 - v87;
  f32 t139 = v89 - v88;
  f32 t140 = v90 - v91;
  f32 t141 = t139 * t139;
  f32 t142 = __builtin_elementwise_fma(t138, t138, t141);
  f32 t143 = __builtin_elementwise_fma(t140, t140, t142);
  f32 t144 = __builtin_fabsf(t143);
  f32 m130;
  f32 m129;
  f32 m131;
  if (t144 < v79) {
   m130 = 0.0f;
   m129 = 0.0f;
   m131 = 0.0f;
  } else {
   f32 t145 = v88 - t127;
   f32 t146 = (t145 >= 0.0f) ? v88 : t127;
   f32 t147 = t146 - v89;
   f32 t148 = (t147 >= 0.0f) ? v89 : t146;
   f32 t149 = v91 - t130;
   f32 t150 = (t149 >= 0.0f) ? v91 : t130;
   f32 t151 = t150 - v90;
   f32 t152 = __builtin_fabsf(t138);
   f32 t153 = (t151 >= 0.0f) ? v90 : t150;
   f32 m125;
   if (t152 < v79) {
    m125 = 0.0f;
   } else {
    f32 t154 = v87 - t124;
    f32 t155 = (t154 >= 0.0f) ? v87 : t124;
    f32 t156 = t155 - v92;
    f32 t157 = (t156 >= 0.0f) ? v92 : t155;
    f32 t158 = t157 - v87;
    f32 t159 = t158 / t138;
    m125 = t159;
   }
   f32 t160 = __builtin_fabsf(t139);
   f32 m127;
   if (t160 < v79) {
    m127 = 0.0f;
   } else {
    f32 t161 = t148 - v88;
    f32 t162 = t161 / t139;
    m127 = t162;
   }
   f32 t163 = __builtin_fabsf(t140);
   f32 m128;
   if (t163 < v79) {
    m128 = 0.0f;
   } else {
    f32 t164 = t153 - v91;
    f32 t165 = t164 / t140;
    m128 = t165;
   }
   f32 t166 = t133 * m125;
   f32 t167 = t131 * m127;
   f32 t168 = t132 * m128;
   f32 t169 = v83 + t166;
   f32 t170 = v84 + t167;
   f32 t171 = v85 + t168;
   m130 = t170;
   m129 = t169;
   m131 = t171;
  }
  m143 = m130;
  m142 = m129;
  m144 = m131;
 }
 u32 v93 = (u32)At<u8>((void*)v76, 0x14C);
 f32 m278;
 f32 m276;
 f32 m279;
 f32 m285;
 f32 m283;
 f32 m286;
 v4f m281;
 v4f m282;
 u64 m290;
 f32 m275;
 v4f m284;
 if (v93 == 0) {
  m278 = m143;
  m276 = m142;
  m279 = m144;
  m285 = m120;
  m283 = v71;
  m286 = m121;
  m281 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75)));
  m282 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73)));
  m290 = xj7_0;
  m275 = v83;
  m284 = vsetq_lane_f32(v85, vdupq_n_f32(0), 0);
 } else {
  u32 t172 = __builtin_bit_cast(u32, t124);
  f32 m164;
  if ((u32)(0x7F800000u & (u32)~t172) == 0) {
   m164 = 0.0f;
  } else {
   u32 t173 = __builtin_bit_cast(u32, t127);
   f32 m158;
   if ((u32)(0x7F800000u & (u32)~t173) == 0) {
    m158 = 0.0f;
   } else {
    u32 t174 = __builtin_bit_cast(u32, t130);
    f32 m154;
    if ((u32)(0x7F800000u & (u32)~t174) == 0) {
     m154 = 0.0f;
    } else {
     f32 t175 = t127 * t127;
     f32 t176 = __builtin_elementwise_fma(t124, t124, t175);
     f32 v94 = G_71013BE960;
     f32 t177 = __builtin_elementwise_fma(t130, t130, t176);
     f32 m150;
     if (!(t177 >= v94)) {
      m150 = 0.0f;
     } else {
      v4f t178 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t127, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t124, vdupq_n_f32(0), 0), 1);
      f64 t179 = __builtin_bit_cast(f64, (u64)t174);
      v4f t180 = vcombine_f32(vmul_f32(vget_low_f32(t178), vget_low_f32(t178)), vdup_n_f32(0));
      v4f t181 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t179, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t178), 1));
      v4f t182 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t179, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t179, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t183 = vcombine_f32(vget_low_f32(vaddq_f32(t182, t180)), vdup_n_f32(0));
      v4f t184 = vcombine_f32(vpadd_f32(vget_low_f32(t183), vget_low_f32(t183)), vdup_n_f32(0));
      v4f t185 = vcombine_f32(vrsqrte_f32(vget_low_f32(t184)), vdup_n_f32(0));
      v4f t186 = vcombine_f32(vmul_f32(vget_low_f32(t185), vget_low_f32(t185)), vdup_n_f32(0));
      v4f t187 = vcombine_f32(vrsqrts_f32(vget_low_f32(t184), vget_low_f32(t186)), vdup_n_f32(0));
      v4f t188 = vcombine_f32(vmul_f32(vget_low_f32(t185), vget_low_f32(t187)), vdup_n_f32(0));
      v4f t189 = vcombine_f32(vmul_f32(vget_low_f32(t188), vget_low_f32(t188)), vdup_n_f32(0));
      v4f t190 = vcombine_f32(vrsqrts_f32(vget_low_f32(t184), vget_low_f32(t189)), vdup_n_f32(0));
      v4f t191 = vcombine_f32(vmul_f32(vget_low_f32(t188), vget_low_f32(t190)), vdup_n_f32(0));
      v4f t192 = vmulxq_laneq_f32(t181, t191, 0);
      f32 t193 = vgetq_lane_f32(t192, 2);
      m150 = t193;
     }
     m154 = m150;
    }
    m158 = m154;
   }
   m164 = m158;
  }
  f32 v95 = G_71013BEEA4;
  f32 t194 = m164 + v95;
  At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t124);
  At<u64>(frame, 0x8) = 0x0;
  f32 t195 = 0.0f - t194;
  f32 t196 = (t195 >= 0.0f) ? 0.0f : t194;
  f32 t197 = t196 + -1.0f;
  f32 t198 = 1.0f - t196;
  f32 t199 = (t197 >= 0.0f) ? 0.0f : t198;
  f32 t200 = __builtin_elementwise_fma(-(m95), t199, 1.0f);
  f32 r8 = Fn_EvaluateCurveRaw((u8*)v76 + 0xD8, 0x0, m100, 0.0f, t197);
  u32 v96 = (u32)(s8)At<u8>((void*)v76, 0x102);
  f32 m185;
  if (v96 == 0x1u) {
   f32 v97 = At<f32>((void*)v76, 0xF8);
   f32 v98 = At<f32>((void*)v76, 0xFC);
   f32 t201 = v97 - r8;
   f32 t202 = (t201 >= 0.0f) ? v97 : r8;
   f32 t203 = t202 - v98;
   f32 t204 = (t203 >= 0.0f) ? v98 : t202;
   m185 = t204;
  } else {
   f32 m180;
   if (v96 == 0x2u) {
    f32 v99 = At<f32>((void*)v76, 0xF8);
    f32 v100 = At<f32>((void*)v76, 0xFC);
    f32 t205 = v100 - v99;
    f32 m176;
    if (!(t205 > 0.0f)) {
     m176 = v99;
    } else {
     f32 t206 = v100 + 1.1920928955078125e-07f;
     f32 m172;
     if (r8 > t206) {
      f32 t207 = r8 - v100;
      f32 t208 = t207 / t205;
      u32 t209 = (u32)(t208 != t208 ? 0 : t208 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t208 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t208);
      u32 t210 = (u32)(t209 + 0x1u);
      f32 t211 = (f32)(s32)t210;
      f32 t212 = __builtin_elementwise_fma(-(t205), t211, r8);
      m172 = t212;
     } else {
      f32 t213 = v99 + -1.1920928955078125e-07f;
      f32 m169;
      if (!(r8 < t213)) {
       m169 = r8;
      } else {
       f32 t214 = r8 - v99;
       f32 t215 = t214 / t205;
       u32 t216 = (u32)(t215 != t215 ? 0 : t215 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t215 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t215);
       u32 t217 = (u32)(((s32)(t216 - 0x0u) < 0) ? -t216 : t216);
       u32 t218 = (u32)(t217 + 0x1u);
       f32 t219 = (f32)(s32)t218;
       f32 t220 = __builtin_elementwise_fma(t205, t219, r8);
       m169 = t220;
      }
      m172 = m169;
     }
     m176 = m172;
    }
    m180 = m176;
   } else {
    m180 = r8;
   }
   m185 = m180;
  }
  f32 t221 = t200 * m185;
  u64 v101 = self->mUnk10;
  f32 t222 = t221 * 0.0f;
  f32 t223 = m143 - t221;
  f32 v102 = At<f32>((void*)v101, 0x13C);
  f32 t224 = m142 - t222;
  f32 t225 = m144 - t222;
  f32 t226 = 10.0f - v102;
  u64 m244;
  f32 m237;
  f32 m238;
  f32 m239;
  if (!(t130 > t226)) {
   m244 = v101;
   m237 = t224;
   m238 = t223;
   m239 = t225;
  } else {
   f32 t227 = t130 + 20.0f;
   f32 r9 = Fn_EvaluateCurveRaw((u8*)v101 + 0x108, 0x0, t227, 10.0f, 0.0f);
   u32 v103 = (u32)(s8)At<u8>((void*)v101, 0x132);
   f32 m212;
   if (v103 == 0x1u) {
    f32 v104 = At<f32>((void*)v101, 0x128);
    f32 t228 = v104 - r9;
    f32 v105 = At<f32>((void*)v101, 0x12C);
    f32 t229 = (t228 >= 0.0f) ? v104 : r9;
    f32 t230 = t229 - v105;
    f32 t231 = (t230 >= 0.0f) ? v105 : t229;
    m212 = t231;
   } else {
    f32 m206;
    if (v103 == 0x2u) {
     f32 v106 = At<f32>((void*)v101, 0x12C);
     f32 v107 = At<f32>((void*)v101, 0x128);
     f32 t232 = v106 - v107;
     f32 m200;
     if (!(t232 > 0.0f)) {
      m200 = v107;
     } else {
      f32 t233 = v106 + 1.1920928955078125e-07f;
      f32 m195;
      if (r9 > t233) {
       f32 t234 = r9 - v106;
       f32 t235 = t234 / t232;
       u32 t236 = (u32)(t235 != t235 ? 0 : t235 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t235 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t235);
       u32 t237 = (u32)(t236 + 0x1u);
       f32 t238 = (f32)(s32)t237;
       f32 t239 = __builtin_elementwise_fma(-(t232), t238, r9);
       m195 = t239;
      } else {
       f32 t240 = v107 + -1.1920928955078125e-07f;
       f32 m191;
       if (!(r9 < t240)) {
        m191 = r9;
       } else {
        f32 t241 = r9 - v107;
        f32 t242 = t241 / t232;
        u32 t243 = (u32)(t242 != t242 ? 0 : t242 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t242 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t242);
        u32 t244 = (u32)(((s32)(t243 - 0x0u) < 0) ? -t243 : t243);
        u32 t245 = (u32)(t244 + 0x1u);
        f32 t246 = (f32)(s32)t245;
        f32 t247 = __builtin_elementwise_fma(t232, t246, r9);
        m191 = t247;
       }
       m195 = m191;
      }
      m200 = m195;
     }
     m206 = m200;
    } else {
     m206 = r9;
    }
    m212 = m206;
   }
   u64 v108 = self->mUnk10;
   f32 r10 = Fn_EvaluateCurveRaw((u8*)v108 + 0xA8, 0x0, m100, JUNK_S(1), JUNK_S(2));
   u32 v109 = (u32)(s8)At<u8>((void*)v108, 0xD2);
   f32 m230;
   if (v109 == 0x1u) {
    f32 v110 = At<f32>((void*)v108, 0xC8);
    f32 v111 = At<f32>((void*)v108, 0xCC);
    f32 t248 = v110 - r10;
    f32 t249 = (t248 >= 0.0f) ? v110 : r10;
    f32 t250 = t249 - v111;
    f32 t251 = (t250 >= 0.0f) ? v111 : t249;
    m230 = t251;
   } else {
    f32 m225;
    if (v109 == 0x2u) {
     f32 v112 = At<f32>((void*)v108, 0xC8);
     f32 v113 = At<f32>((void*)v108, 0xCC);
     f32 t252 = v113 - v112;
     f32 m221;
     if (!(t252 > 0.0f)) {
      m221 = v112;
     } else {
      f32 t253 = v113 + 1.1920928955078125e-07f;
      f32 m217;
      if (r10 > t253) {
       f32 t254 = r10 - v113;
       f32 t255 = t254 / t252;
       u32 t256 = (u32)(t255 != t255 ? 0 : t255 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t255 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t255);
       u32 t257 = (u32)(t256 + 0x1u);
       f32 t258 = (f32)(s32)t257;
       f32 t259 = __builtin_elementwise_fma(-(t252), t258, r10);
       m217 = t259;
      } else {
       f32 t260 = v112 + -1.1920928955078125e-07f;
       f32 m214;
       if (!(r10 < t260)) {
        m214 = r10;
       } else {
        f32 t261 = r10 - v112;
        f32 t262 = t261 / t252;
        u32 t263 = (u32)(t262 != t262 ? 0 : t262 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t262 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t262);
        u32 t264 = (u32)(((s32)(t263 - 0x0u) < 0) ? -t263 : t263);
        u32 t265 = (u32)(t264 + 0x1u);
        f32 t266 = (f32)(s32)t265;
        f32 t267 = __builtin_elementwise_fma(t252, t266, r10);
        m214 = t267;
       }
       m217 = m214;
      }
      m221 = m217;
     }
     m225 = m221;
    } else {
     m225 = r10;
    }
    m230 = m225;
   }
   f32 t268 = m212 * m230;
   u64 v114 = self->mUnk10;
   f32 t269 = t268 * 0.0f;
   f32 t270 = t225 + t268;
   f32 t271 = t224 + t269;
   f32 t272 = t223 + t269;
   m244 = v114;
   m237 = t271;
   m238 = t272;
   m239 = t270;
  }
  f32 t273 = 0.0f - t200;
  f32 t274 = (t273 >= 0.0f) ? 0.0f : t200;
  f32 t275 = t274 + -1.0f;
  f32 t276 = (t275 >= 0.0f) ? 1.0f : t274;
  u64 v115 = At<u64>(frame, 0x0);
  u64 v116 = At<u64>(frame, 0x8);
  f32 t277 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v115));
  f32 r11 = Fn_EvaluateCurveRaw((u8*)m244 + 0x108, 0x0, t277, 1.0f, 0.0f);
  u64 xj11_0 = JUNK_X(0);
  u32 v117 = (u32)(s8)At<u8>((void*)m244, 0x132);
  f32 m259;
  f32 m264;
  v4f m270;
  f32 m271;
  f32 m269;
  f32 m272;
  v4f m267;
  v4f m268;
  if (v117 == 0x1u) {
   f32 v118 = At<f32>((void*)m244, 0x128);
   f32 t278 = v118 - r11;
   f32 v119 = At<f32>((void*)m244, 0x12C);
   f32 t279 = (t278 >= 0.0f) ? v118 : r11;
   f32 t280 = t279 - v119;
   f32 t281 = (t280 >= 0.0f) ? v119 : t279;
   m259 = t281;
   goto tail11;
  }
  {
   u64 v120 = At<u64>(frame, 0x50);
   u64 v121 = At<u64>(frame, 0x58);
   u64 v122 = At<u64>(frame, 0x60);
   u64 v123 = At<u64>(frame, 0x68);
   f32 v124 = At<f32>(frame, 0x48);
   f32 v125 = At<f32>(frame, 0x4C);
   f32 v126 = At<f32>(frame, 0x44);
   f32 m249;
   v4f m255;
   f32 m256;
   f32 m254;
   f32 m257;
   v4f m252;
   v4f m253;
   if (!(v117 == 0x2u)) {
    goto tail12;
   }
   {
    f32 v127 = At<f32>((void*)m244, 0x12C);
    f32 v128 = At<f32>((void*)m244, 0x128);
    f32 t282 = v127 - v128;
    if (!(t282 > 0.0f)) {
     m259 = v128;
     goto tail11;
    }
    f32 t283 = v127 + 1.1920928955078125e-07f;
    if (r11 > t283) {
     f32 t284 = r11 - v127;
     f32 t285 = t284 / t282;
     u32 t286 = (u32)(t285 != t285 ? 0 : t285 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t285 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t285);
     u32 t287 = (u32)(t286 + 0x1u);
     f32 t288 = (f32)(s32)t287;
     f32 t289 = __builtin_elementwise_fma(-(t282), t288, r11);
     m259 = t289;
     goto tail11;
    }
    f32 v129 = At<f32>(frame, 0x48);
    f32 v130 = At<f32>(frame, 0x4C);
    u64 v131 = At<u64>(frame, 0x50);
    u64 v132 = At<u64>(frame, 0x58);
    u64 v133 = At<u64>(frame, 0x60);
    u64 v134 = At<u64>(frame, 0x68);
    f32 t290 = v128 + -1.1920928955078125e-07f;
    f32 v135 = At<f32>(frame, 0x44);
    u64 v136 = At<u64>(frame, 0x0);
    u64 v137 = At<u64>(frame, 0x8);
    f32 m246;
    if (!(r11 < t290)) {
     m246 = r11;
    } else {
     f32 t291 = r11 - v128;
     f32 t292 = t291 / t282;
     u32 t293 = (u32)(t292 != t292 ? 0 : t292 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t292 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t292);
     u32 t294 = (u32)(((s32)(t293 - 0x0u) < 0) ? -t293 : t293);
     u32 t295 = (u32)(t294 + 0x1u);
     f32 t296 = (f32)(s32)t295;
     f32 t297 = __builtin_elementwise_fma(t282, t296, r11);
     m246 = t297;
    }
    m249 = m246;
    m255 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v136), vcreate_u64(v137)));
    m256 = v129;
    m254 = v130;
    m257 = v135;
    m252 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134)));
    m253 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v131), vcreate_u64(v132)));
    goto tail14;
   }
   tail12:;
   {
    u64 v138 = At<u64>(frame, 0x0);
    u64 v139 = At<u64>(frame, 0x8);
    m249 = r11;
    m255 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v138), vcreate_u64(v139)));
    m256 = v124;
    m254 = v125;
    m257 = v126;
    m252 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123)));
    m253 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121)));
   }
   tail14:;
   m264 = m249;
   m270 = m255;
   m271 = m256;
   m269 = m254;
   m272 = m257;
   m267 = m252;
   m268 = m253;
   goto tail15;
  }
  tail11:;
  {
   u64 v140 = At<u64>(frame, 0x50);
   u64 v141 = At<u64>(frame, 0x58);
   u64 v142 = At<u64>(frame, 0x60);
   u64 v143 = At<u64>(frame, 0x68);
   f32 v144 = At<f32>(frame, 0x48);
   f32 v145 = At<f32>(frame, 0x4C);
   f32 v146 = At<f32>(frame, 0x44);
   u64 v147 = At<u64>(frame, 0x0);
   u64 v148 = At<u64>(frame, 0x8);
   m264 = m259;
   m270 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148)));
   m271 = v144;
   m269 = v145;
   m272 = v146;
   m267 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v142), vcreate_u64(v143)));
   m268 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v140), vcreate_u64(v141)));
  }
  tail15:;
  u64 v149 = self->mUnk10;
  f32 t298 = t276 * m264;
  f32 v150 = At<f32>((void*)v149, 0x140);
  f32 t299 = t298 * v150;
  f32 t300 = -(t298 * v150);
  f32 t301 = (vgetq_lane_f32(m270, 0) >= 0.0f) ? t299 : t300;
  f32 t302 = t301 * 0.0f;
  f32 t303 = m237 + t301;
  f32 t304 = m238 + t302;
  f32 t305 = m239 + t302;
  m278 = t304;
  m276 = t303;
  m279 = t305;
  m285 = m271;
  m283 = m269;
  m286 = m272;
  m281 = m267;
  m282 = m268;
  m290 = xj11_0;
  m275 = t302;
  m284 = m270;
 }
 f32 t306 = m278 * m278;
 f32 t307 = __builtin_elementwise_fma(m276, m276, t306);
 f32 t308 = __builtin_elementwise_fma(m279, m279, t307);
 f32 t309 = __builtin_fabsf(t308);
 f32 m294;
 f32 m295;
 v4f m297;
 if (t309 < v79) {
  m294 = t309;
  m295 = m275;
  m297 = m284;
 } else {
  f32 v151 = At<f32>(frame, 0x28);
  f32 v152 = At<f32>(frame, 0x2C);
  f32 t310 = v152 * m278;
  f32 v153 = At<f32>(frame, 0x40);
  f32 v154 = At<f32>(frame, 0x20);
  f32 v155 = At<f32>(frame, 0x18);
  f32 v156 = At<f32>(frame, 0x78);
  f32 v157 = At<f32>(frame, 0x7C);
  f32 t311 = v157 * m278;
  f32 t312 = __builtin_elementwise_fma(m285, m276, t311);
  f32 t313 = __builtin_elementwise_fma(m283, m276, t310);
  f32 t314 = v153 * v151;
  f32 t315 = v153 * v154;
  f32 t316 = v153 * v155;
  f32 v158 = At<f32>(frame, 0x30);
  f32 t317 = v156 * m278;
  f32 t318 = __builtin_elementwise_fma(m286, m276, t317);
  f32 t319 = __builtin_elementwise_fma(vgetq_lane_f32(m281, 0), m279, t313);
  f32 t320 = __builtin_elementwise_fma(vgetq_lane_f32(m282, 0), m279, t318);
  f32 t321 = __builtin_elementwise_fma(v158, m279, t312);
  f32 v159 = At<f32>(frame, 0x24);
  f32 t322 = t314 + v159;
  f32 v160 = At<f32>(frame, 0x1C);
  f32 t323 = t315 + v160;
  f32 v161 = At<f32>(frame, 0x14);
  f32 t324 = t322 + t319;
  f32 t325 = t316 + v161;
  f32 t326 = t323 + t321;
  self->mUnk24 = t324;
  self->mUnk28 = t326;
  f32 t327 = t325 + t320;
  self->mUnk2C = t327;
  m294 = t327;
  m295 = t326;
  m297 = vsetq_lane_f32(t322, vdupq_n_f32(0), 0);
 }
 return m290;
}
