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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013D69EC[] __asm__("g_71013D69EC");
void Fn_7100982FC0(void*) __asm__("Fn_7100982FC0");
void Fn_7100983030(void*) __asm__("Fn_7100983030");
void Fn_71009830B8(void*) __asm__("Fn_71009830B8");
void Fn_71009831B8(void*) __asm__("Fn_71009831B8");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj9821A0 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u8 mPad10[0x8];
 u32 mUnk18;  // 0x18
 u32 mUnk1C;  // 0x1C
 u64 mUnk20;  // 0x20
 u8 mPad28[0x1C];
 f32 mUnk44;  // 0x44
 u8 mPad48[0x4];
 f32 mUnk4C;  // 0x4C
 u8 mPad50[0x1C];
 f32 mUnk6C;  // 0x6C
 f32 mUnk70;  // 0x70
 u8 mPad74[0x8];
 f32 mUnk7C;  // 0x7C
 f32 mUnk80;  // 0x80
 u8 mPad84[0x4];
 f32 mUnk88;  // 0x88
 u8 mPad8C[0x8];
 u32 mUnk94;  // 0x94
 f32 mUnk98;  // 0x98
 u8 mUnk9C;  // 0x9C
};

u32 Init9821A0(Obj9821A0* self, u8* a1, f32 f0);

// 0x71009821A0
u32 Init9821A0(Obj9821A0* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0x20];
 u32 v0 = self->mUnk18;
 u64 m32;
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
  m32 = v1;
  goto tail2;
 }
 tail0:;
 {
  m32 = 0x0;
 }
 tail2:;
 f32 v6 = At<f32>((void*)m32, 0x444);
 At<f32>((void*)m32, 0x448) = v6;
 u32 v7 = self->mUnk18;
 u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
 u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
 u64 v8 = At<u64>((void*)t6, 0x0);
 u64 v9 = At<u64>((void*)v8, 0x0);
 u64 v10 = At<u64>((void*)v9, 0x10);
 ((void (*)(u64, f32))v10)(v8, v6);
 u32 v11 = self->mUnk1C;
 u64 t7 = (u64)((u64)v11 & 0x1FFFFull);
 u64 v12 = At<u64>((void*)v8, 0x20);
 u64 v13 = At<u64>((void*)v12, 0x38);
 u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
 u64 v14 = At<u64>((void*)t9, 0x0);
 u64 v15 = At<u64>((void*)v14, 0x0);
 u64 v16 = At<u64>((void*)v15, 0x10);
 ((void (*)(u64))v16)(v14);
 u32 v17 = At<u32>((void*)v14, 0x120);
 v4f m53;
 if ((u32)(v17 + 0x1u) == 0) {
  goto tail3;
 }
 {
  u64 t10 = (u64)((u64)v17 & 0x1FFFFull);
  u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
  u64 v18 = At<u64>((void*)t12, 0x0);
  if (v18 == 0) {
   goto tail3;
  }
  u32 v19 = At<u32>((void*)v18, 0x18);
  if (v19 != v17) {
   goto tail3;
  }
  u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
  u32 t13 = (u32)(v20 & 0x6u);
  if (t13 != 0x2u) {
   goto tail3;
  }
  u64 v21 = At<u64>((void*)v18, 0x20);
  if (v21 == 0) {
   goto tail3;
  }
  u32 v22 = (u32)At<u8>((void*)v21, 0x1C);
  u32 t14 = (u32)(v22 & 0xF8u);
  if (t14 != 0xD8u) {
   goto tail3;
  }
  u64 v23 = At<u64>((void*)v21, 0x38);
  f32 v24 = At<f32>((void*)v13, 0xC);
  f32 v25 = At<f32>((void*)v13, 0x2C);
  f32 v26 = At<f32>((void*)v23, 0x3C);
  f32 t15 = v26 - v24;
  f32 v27 = At<f32>((void*)v23, 0x44);
  At<u32>(self, 0x58) = 0x0;
  f32 t16 = v27 - v25;
  u32 t17 = __builtin_bit_cast(u32, t15);
  At<f32>(self, 0x54) = t15;
  u32 t18 = (u32)(0x7F800000u & ~ t17);
  u32 t19 = __builtin_bit_cast(u32, t16);
  u32 t20 = (u32)(t19 & 0x7F800000u);
  v4f m45;
  if ((t18 != 0x0u) ? t20 == 0x7F800000u : 1) {
   goto tail8;
  }
  {
   f32 t21 = __builtin_elementwise_fma(t15, t15, 0.0f);
   f32 t22 = __builtin_elementwise_fma(t16, t16, t21);
   f32 v28 = At<f32>(G_71013BE960, 0);
   if (!(t22 >= v28)) {
    goto tail8;
   }
   f64 v29 = At<f64>(self, 0x54);
   v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   f64 t24 = __builtin_bit_cast(f64, (u64)t19);
   v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t24, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t26 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t24, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0))), 1));
   v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t23)), vdup_n_f32(0));
   v4f t28 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
   v4f t29 = vcombine_f32(vrsqrte_f32(vget_low_f32(t28)), vdup_n_f32(0));
   v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
   v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
   v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
   v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
   v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t33)), vdup_n_f32(0));
   v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
   v4f t36 = vmulxq_laneq_f32(t26, t35, 0);
   At<f64>(self, 0x54) = vgetq_lane_f64(vreinterpretq_f64_f32(t36), 0);
   At<f32>(self, 0x5C) = vgetq_lane_f32(t36, 2);
   v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t35)), vdup_n_f32(0));
   m45 = t37;
   goto tail9;
  }
  tail8:;
  {
   At<u32>(self, 0x5C) = 0x0;
   At<u64>(self, 0x54) = 0x0;
   m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
  }
  tail9:;
  m53 = m45;
  goto tail10;
 }
 tail3:;
 {
  u64 v30 = self->mUnk20;
  At<u64>(self, 0x54) = v30;
  u32 v31 = At<u32>(self, 0x28);
  At<u32>(self, 0x5C) = v31;
  m53 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
 }
 tail10:;
 u64 v32 = self->mUnk08;
 self->mUnk6C = vgetq_lane_f32(m53, 0);
 u32 v33 = (u32)At<u8>((void*)v32, 0x248);
 u64 m79;
 f32 m74;
 if (v33 == 0) {
  m79 = v32;
  m74 = 0.0f;
 } else {
  u32 v34 = self->mUnk18;
  u64 t38 = (u64)((u64)v34 & 0x1FFFFull);
  u64 t40 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t38];
  u64 v35 = At<u64>((void*)t40, 0x0);
  u64 v36 = At<u64>((void*)v35, 0x0);
  u64 v37 = At<u64>((void*)v36, 0x10);
  ((void (*)(u64, f32, f32, f32, f32, f32))v37)(v35, vgetq_lane_f32(m53, 0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
  u64 v38 = At<u64>((void*)v35, 0x20);
  f32 v39 = At<f32>((void*)v13, 0xC);
  f32 v40 = At<f32>((void*)v13, 0x1C);
  f32 v41 = At<f32>((void*)v13, 0x2C);
  f32 v42 = At<f32>((void*)v38, 0x144);
  f32 t41 = v42 - v39;
  f32 v43 = At<f32>((void*)v38, 0x154);
  f32 v44 = At<f32>((void*)v38, 0x164);
  f32 t42 = v43 - v40;
  f32 t43 = v44 - v41;
  u32 t44 = __builtin_bit_cast(u32, t41);
  At<f32>(self, 0x60) = t41;
  At<f32>(self, 0x64) = t42;
  u32 t45 = (u32)(0x7F800000u & ~ t44);
  u32 t46 = __builtin_bit_cast(u32, t43);
  u32 t47 = __builtin_bit_cast(u32, t42);
  u32 t48 = (u32)(t46 & 0x7F800000u);
  u32 t49 = (u32)(0x7F800000u & ~ t47);
  v4f m64;
  if (((t45 != 0x0u) ? t49 != 0x0u : 0) ? t48 == 0x7F800000u : 1) {
   goto tail11;
  }
  {
   f32 t50 = t42 * t42;
   f32 t51 = __builtin_elementwise_fma(t41, t41, t50);
   f32 t52 = __builtin_elementwise_fma(t43, t43, t51);
   f32 v45 = At<f32>(G_71013BE960, 0);
   if (!(t52 >= v45)) {
    goto tail11;
   }
   f64 v46 = At<f64>(self, 0x60);
   v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   f64 t54 = __builtin_bit_cast(f64, (u64)t46);
   v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t54, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t54, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t56 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t54, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0))), 1));
   v4f t57 = vcombine_f32(vget_low_f32(vaddq_f32(t55, t53)), vdup_n_f32(0));
   v4f t58 = vcombine_f32(vpadd_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
   v4f t59 = vcombine_f32(vrsqrte_f32(vget_low_f32(t58)), vdup_n_f32(0));
   v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
   v4f t61 = vcombine_f32(vrsqrts_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
   v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
   v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
   v4f t64 = vcombine_f32(vrsqrts_f32(vget_low_f32(t58), vget_low_f32(t63)), vdup_n_f32(0));
   v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
   v4f t66 = vmulxq_laneq_f32(t56, t65, 0);
   At<f64>(self, 0x60) = vgetq_lane_f64(vreinterpretq_f64_f32(t66), 0);
   At<f32>(self, 0x68) = vgetq_lane_f32(t66, 2);
   v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t65)), vdup_n_f32(0));
   m64 = t67;
   goto tail12;
  }
  tail11:;
  {
   At<u32>(self, 0x68) = 0x0;
   At<u64>(self, 0x60) = 0x0;
   m64 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
  }
  tail12:;
  u64 v47 = self->mUnk08;
  f32 v48 = At<f32>((void*)v47, 0x23C);
  f32 t68 = v48 - vgetq_lane_f32(m64, 0);
  self->mUnk70 = t68;
  m79 = v47;
  m74 = v41;
 }
 f32 v49 = self->mUnk7C;
 f32 t69 = v49 + f0;
 self->mUnk7C = t69;
 f32 v50 = self->mUnk80;
 f32 v51 = At<f32>(self, 0x84);
 f32 t70 = v51 + f0;
 At<f32>(self, 0x84) = t70;
 f32 m82;
 if (v50 > 0.0f) {
  f32 t71 = v50 - f0;  // cold
  self->mUnk80 = t71;  // cold
  m82 = t71;  // cold
 } else {
  m82 = v50;
 }
 u32 v52 = At<u32>(self, 0xA0);
 v4f t72 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
 f32 m452;
 f32 m460;
 v4f m485;
 if (v52 == 0x7u) {
  m452 = t69;
  goto tail13;
 }
 {
  v4f m440;
  if (v52 == 0x6u) {
   u32 v53 = self->mUnk94;
   f32 m83;
   if (v53 != 0) {
    if ((s32)v53 < (s32)0x1u) {
     goto tail17;
    } else {
     f32 v54 = self->mUnk98;
     m83 = v54;
     goto tail16;
    }
   } else {
    f32 v55 = At<f32>((void*)m79, 0x220);
    m83 = v55;
    goto tail16;
   }
   tail16:;
   {
    if (t70 >= m83) {
     At<u32>(self, 0x84) = 0x0;
     At<u64>(self, 0xA0) = 0x600000007;
     m452 = m83;
     goto tail13;
    } else {
     goto tail17;
    }
   }
   tail17:;
   {
    u64 v56 = At<u64>(self, 0x54);
    At<u32>(self, 0x50) = 0x0;
    At<u32>(self, 0x48) = 0x0;
    u32 v57 = At<u32>(self, 0x5C);
    At<u64>(self, 0x38) = v56;
    At<u32>(self, 0x40) = v57;
    At<u64>(self, 0x2C) = v56;
    At<u32>(self, 0x34) = v57;
    goto tail19;
   }
   tail19:;
   m440 = t72;
  } else {
   f32 v58 = At<f32>((void*)m79, 0x208);
   f32 m408;
   v4f m411;
   v4f m425;
   if (t69 < v58) {
    if (v52 != 0) {
     At<u32>(self, 0xA0) = 0x0;
     At<u32>(self, 0xA4) = v52;
     At<u32>(self, 0x84) = 0x0;
    }
    f32 v59 = At<f32>((void*)m79, 0x60);
    At<f32>(self, 0x50) = v59;
    f32 v60 = At<f32>((void*)m79, 0x20C);
    At<f32>(self, 0x48) = v60;
    f32 v61 = At<f32>(G_71013BEF24, 0);
    f32 v62 = At<f32>((void*)m79, 0x210);
    f32 t73 = v62 * v61;
    m408 = t73;
    m411 = t72;
    goto tail20;
   } else {
    u32 v63 = At<u32>(self, 0xA4);
    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t72), 0);
    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t72), 1);
    f32 m105;
    f32 m103;
    f32 m102;
    f32 m104;
    f32 m156;
    u64 m169;
    u32 m193;
    u64 m192;
    f32 m179;
    f32 m241;
    f32 m242;
    u32 m301;
    u64 m299;
    u64 m315;
    u64 m331;
    f32 m360;
    f32 m397;
    v4f m400;
    if (v63 != 0x7u) {
     goto tail21;
    } else {
     if (!(t70 > 0.5f)) {
      goto tail23;
     } else {
      goto tail21;
     }
    }
    tail21:;
    {
     f32 v64 = self->mUnk70;
     u32 t74 = (u32)(v52 & 0xFFFFFFFEu);
     f32 v65 = At<f32>((void*)m79, 0x240);
     if (t74 == 0x2u) {
      if (!(v64 < v65)) {
       goto tail23;
      } else {
       f32 v66 = At<f32>(self, 0x2C);
       f32 v67 = At<f32>(self, 0x30);
       f32 v68 = At<f32>(self, 0x60);
       f32 v69 = At<f32>(self, 0x64);
       f32 t75 = v67 * v69;
       f32 v70 = At<f32>(self, 0x34);
       f32 t76 = __builtin_elementwise_fma(v66, v68, t75);
       f32 v71 = At<f32>(self, 0x68);
       f32 t77 = __builtin_elementwise_fma(v70, v71, t76);
       if (!(t77 < 0.0f)) {
        goto tail23;
       } else {
        goto tail22;
       }
      }
     } else {
      if (v64 < v65) {
       goto tail22;
      } else {
       goto tail23;
      }
     }
    }
    tail22:;
    {
     At<u32>(self, 0xA0) = 0x5;
     goto tail27;
    }
    tail23:;
    {
     f32 v72 = At<f32>(self, 0x54);
     f32 v73 = At<f32>(self, 0x58);
     f32 v74 = At<f32>(self, 0x5C);
     f32 t78 = v72 * v72;
     f32 t79 = __builtin_elementwise_fma(v73, v73, t78);
     f32 t80 = __builtin_elementwise_fma(v74, v74, t79);
     f32 m101;
     if (!(t80 > 0.0f)) {
      m101 = 0.0f;
     } else {
      f64 v75 = At<f64>(G_71013BF2E0, 0);
      v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), t72, 0);
      v4f t82 = vcombine_f32(vget_low_f32(vmaxq_f32(t81, vreinterpretq_f32_f64(vsetq_lane_f64(v75, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t83 = vcombine_f32(vrsqrte_f32(vget_low_f32(t82)), vdup_n_f32(0));
      v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
      v4f t85 = vcombine_f32(vrsqrts_f32(vget_low_f32(t82), vget_low_f32(t84)), vdup_n_f32(0));
      v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
      v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
      v4f t88 = vcombine_f32(vrsqrts_f32(vget_low_f32(t82), vget_low_f32(t87)), vdup_n_f32(0));
      v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
      f32 t90 = t80 * vgetq_lane_f32(t89, 0);
      m101 = t90;
     }
     m105 = m101;
     m103 = v73;
     m102 = v72;
     m104 = v74;
     goto tail24;
    }
    tail24:;
    {
     f32 v76 = At<f32>(self, 0x2C);
     f32 v77 = At<f32>(self, 0x30);
     f32 t91 = v76 * v76;
     f32 t92 = __builtin_elementwise_fma(v77, v77, t91);
     f32 v78 = At<f32>(self, 0x34);
     f32 t93 = __builtin_elementwise_fma(v78, v78, t92);
     f32 m140;
     u64 m153;
     if (!(t93 > 0.0f)) {
      m140 = 0.0f;
      m153 = m79;
     } else {
      f32 m124;
      u64 m137;
      if (!(m105 > 1.1920928955078125e-07f)) {
       m124 = 0.0f;
       m137 = m79;
      } else {
       f64 v79 = At<f64>(G_71013BF2E0, 0);
       v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t93, vdupq_n_f32(0), 0), 0), t72, 0);
       v4f t95 = vcombine_f32(vget_low_f32(vmaxq_f32(t94, vreinterpretq_f32_f64(vsetq_lane_f64(v79, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t96 = vcombine_f32(vrsqrte_f32(vget_low_f32(t95)), vdup_n_f32(0));
       v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
       v4f t98 = vcombine_f32(vrsqrts_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));
       v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t98)), vdup_n_f32(0));
       v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
       v4f t101 = vcombine_f32(vrsqrts_f32(vget_low_f32(t95), vget_low_f32(t100)), vdup_n_f32(0));
       v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
       f32 t103 = t93 * vgetq_lane_f32(t102, 0);
       f32 m108;
       u64 m121;
       if (!(t103 > 1.1920928955078125e-07f)) {
        m108 = 0.0f;
        m121 = m79;
       } else {
        f32 t104 = m103 * v77;
        f32 t105 = __builtin_elementwise_fma(m102, v76, t104);
        f32 t106 = m105 * t103;
        f32 t107 = __builtin_elementwise_fma(m104, v78, t105);
        f32 t108 = t107 / t106;
        f32 t109 = -1.0f - t108;
        f32 t110 = (t109 >= 0.0f) ? -1.0f : t108;
        f32 t111 = t110 + -1.0f;
        f32 t112 = (t111 >= 0.0f) ? 1.0f : t110;
        f32 r4 = Fn_acosf(t112);
        u64 v80 = self->mUnk08;
        f32 v81 = At<f32>(G_71013BE4D4, 0);
        f32 t113 = r4 * v81;
        m108 = t113;
        m121 = v80;
       }
       m124 = m108;
       m137 = m121;
      }
      m140 = m124;
      m153 = m137;
     }
     m156 = m140;
     m169 = m153;
     goto tail25;
    }
    tail25:;
    {
     u32 v82 = (u32)self->mUnk9C;
     u32 m178;
     if (!(m156 < 15.0f)) {
      m178 = v82;
     } else {
      u32 m175;
      if (v82 != 0) {
       m175 = v82;
      } else {
       f32 v83 = At<f32>((void*)m169, 0x22C);
       f32 t114 = v83 * 1.5f;
       f32 v84 = self->mUnk6C;
       u32 m172;
       if (v84 < t114) {
        self->mUnk9C = 0x1;
        m172 = 0x1;
       } else {
        m172 = 0x0;
       }
       m175 = m172;
      }
      m178 = m175;
     }
     m193 = m178;
     m192 = m169;
     m179 = m156;
     goto tail26;
    }
    tail26:;
    {
     u32 v85 = At<u32>(self, 0xA0);
     if (v85 > 0x5u) {
      m301 = v85;  // cold
      m299 = m192;  // cold
      goto tail33;  // cold
     } else {
      switch (v85) {
      case 1:
       {
        if (m193 != 0) {
         At<u32>(self, 0xA4) = 0x1;
         goto tail31;
        } else {
         m331 = m192;
         goto tail35;
        }
       }
      case 4:
       {
        f32 v86 = At<f32>(self, 0x84);
        f32 v87 = self->mUnk88;
        if (v86 > v87) {
         self->mUnk9C = 0x0;  // cold
         m301 = 0x4;  // cold
         m299 = m192;  // cold
         goto tail33;  // cold
        } else {
         m241 = v86;
         m242 = v87;
         goto tail30;
        }
       }
      case 2:
       {
        f32 v88 = self->mUnk80;
        if (!(v88 <= 0.0f)) {
         goto tail32;
        } else {
         f32 v89 = self->mUnk6C;
         f32 v90 = At<f32>((void*)m192, 0x22C);
         if (v89 < v90) {
          At<u32>(self, 0xA4) = 0x2;
          goto tail28;
         } else {
          goto tail32;
         }
        }
       }
      case 5:
       {
        f32 v91 = At<f32>((void*)m192, 0x240);
        f32 v92 = At<f32>((void*)m192, 0x244);
        f32 t115 = v91 + v92;
        f32 v93 = self->mUnk70;
        if (v93 >= t115) {
         f32 v94 = self->mUnk6C;  // cold
         f32 v95 = At<f32>((void*)m192, 0x22C);  // cold
         At<u32>(self, 0xA4) = 0x5;  // cold
         if (!(v94 < v95)) {  // cold
          m315 = m192;  // cold
          goto tail34;  // cold
         } else {
          goto tail28;  // cold
         }
        } else {
         goto tail27;
        }
       }
      case 3:
       {
        if (m179 > 75.0f) {
         At<u32>(self, 0x84) = 0x0;  // cold
         At<u64>(self, 0xA0) = 0x300000004;  // cold
         m241 = m179;  // cold
         m242 = 75.0f;  // cold
         goto tail30;  // cold
        } else {
         goto tail29;
        }
       }
      case 0:
       {
        At<u32>(self, 0xA4) = 0x0;
        if (m193 != 0) {
         goto tail31;
        } else {
         m315 = m192;
         goto tail34;
        }
       }
      }
     }
    }
    tail27:;
    {
     Fn_71009830B8(self);
     goto tail15;
    }
    tail28:;
    {
     At<u32>(self, 0x84) = 0x0;
     At<u32>(self, 0xA0) = 0x3;
     goto tail29;
    }
    tail29:;
    {
     Fn_71009831B8(self);
     goto tail15;
    }
    tail30:;
    {
     Fn_7100982FC0(self);
     goto tail15;
    }
    tail31:;
    {
     At<u32>(self, 0x84) = 0x0;
     At<u32>(self, 0xA0) = 0x2;
     goto tail32;
    }
    tail32:;
    {
     Fn_7100983030(self);
     goto tail15;
    }
    tail33:;
    {
     At<u32>(self, 0xA4) = m301;
     m315 = m299;
     goto tail34;
    }
    tail34:;
    {
     At<u32>(self, 0x84) = 0x0;
     At<u32>(self, 0xA0) = 0x1;
     m331 = m315;
     goto tail35;
    }
    tail35:;
    {
     f32 v96 = At<f32>((void*)m331, 0x60);
     At<f32>(self, 0x50) = v96;
     f32 v97 = At<f32>(self, 0x84);
     f32 r9 = Fn_EvaluateCurveRaw((u8*)m331 + 0xB8, 0x0, v97);
     u32 v98 = (u32)(s8)At<u8>((void*)m331, 0xE2);
     f32 m353;
     if (v98 == 0x1u) {
      f32 v99 = At<f32>((void*)m331, 0xD8);
      f32 v100 = At<f32>((void*)m331, 0xDC);
      f32 t116 = v99 - r9;
      f32 t117 = (t116 >= 0.0f) ? v99 : r9;
      f32 t118 = t117 - v100;
      f32 t119 = (t118 >= 0.0f) ? v100 : t117;
      m353 = t119;
     } else {
      f32 m346;
      if (v98 == 0x2u) {
       f32 v101 = At<f32>((void*)m331, 0xD8);  // cold
       f32 v102 = At<f32>((void*)m331, 0xDC);  // cold
       f32 t120 = v102 - v101;  // cold
       f32 m341;  // cold
       if (!(t120 > 0.0f)) {  // cold
        m341 = v101;  // cold
       } else {
        f32 t121 = v102 + 1.1920928955078125e-07f;  // cold
        f32 m337;  // cold
        if (r9 > t121) {  // cold
         f32 t122 = r9 - v102;  // cold
         f32 t123 = t122 / t120;  // cold
         u32 t124 = (u32)(t123 != t123 ? 0 : t123 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t123 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t123);  // cold
         u32 t125 = (u32)(t124 + 0x1u);  // cold
         f32 t126 = (f32)(s32)t125;  // cold
         f32 t127 = __builtin_elementwise_fma(-(t120), t126, r9);  // cold
         m337 = t127;  // cold
        } else {
         f32 t128 = v101 + -1.1920928955078125e-07f;  // cold
         f32 m334;  // cold
         if (!(r9 < t128)) {  // cold
          m334 = r9;  // cold
         } else {
          f32 t129 = r9 - v101;  // cold
          f32 t130 = t129 / t120;  // cold
          u32 t131 = (u32)(t130 != t130 ? 0 : t130 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t130 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t130);  // cold
          u32 t132 = (u32)(((s32)(t131 - 0x0u) < 0) ? -t131 : t131);  // cold
          u32 t133 = (u32)(t132 + 0x1u);  // cold
          f32 t134 = (f32)(s32)t133;  // cold
          f32 t135 = __builtin_elementwise_fma(t120, t134, r9);  // cold
          m334 = t135;  // cold
         }
         m337 = m334;  // cold
        }
        m341 = m337;  // cold
       }
       m346 = m341;  // cold
      } else {
       m346 = r9;
      }
      m353 = m346;
     }
     m360 = m353;
     goto tail36;
    }
    tail36:;
    {
     At<f32>(self, 0x48) = m360;
     u64 v103 = self->mUnk08;
     f32 v104 = At<f32>(self, 0x84);
     f32 r10 = Fn_EvaluateCurveRaw((u8*)v103 + 0xE8, 0x0, v104);
     u32 v105 = (u32)(s8)At<u8>((void*)v103, 0x112);
     f32 m389;
     v4f m392;
     if (v105 == 0x1u) {
      f32 v106 = At<f32>((void*)v103, 0x108);
      f32 t136 = v106 - r10;
      f32 v107 = At<f32>((void*)v103, 0x10C);
      u64 v108 = At<u64>(frame, 0x10);
      u64 v109 = At<u64>(frame, 0x18);
      f32 t137 = (t136 >= 0.0f) ? v106 : r10;
      f32 t138 = t137 - v107;
      f32 t139 = (t138 >= 0.0f) ? v107 : t137;
      m389 = t139;
      m392 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v108), vcreate_u64(v109)));
     } else {
      u64 v110 = At<u64>(frame, 0x10);
      u64 v111 = At<u64>(frame, 0x18);
      f32 m382;
      if (v105 == 0x2u) {
       f32 v112 = At<f32>((void*)v103, 0x10C);  // cold
       f32 v113 = At<f32>((void*)v103, 0x108);  // cold
       f32 t140 = v112 - v113;  // cold
       f32 m377;  // cold
       if (!(t140 > 0.0f)) {  // cold
        m377 = v113;  // cold
       } else {
        f32 t141 = v112 + 1.1920928955078125e-07f;  // cold
        f32 m373;  // cold
        if (r10 > t141) {  // cold
         f32 t142 = r10 - v112;  // cold
         f32 t143 = t142 / t140;  // cold
         u32 t144 = (u32)(t143 != t143 ? 0 : t143 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t143 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t143);  // cold
         u32 t145 = (u32)(t144 + 0x1u);  // cold
         f32 t146 = (f32)(s32)t145;  // cold
         f32 t147 = __builtin_elementwise_fma(-(t140), t146, r10);  // cold
         m373 = t147;  // cold
        } else {
         f32 t148 = v113 + -1.1920928955078125e-07f;  // cold
         f32 m370;  // cold
         if (!(r10 < t148)) {  // cold
          m370 = r10;  // cold
         } else {
          f32 t149 = r10 - v113;  // cold
          f32 t150 = t149 / t140;  // cold
          u32 t151 = (u32)(t150 != t150 ? 0 : t150 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t150 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t150);  // cold
          u32 t152 = (u32)(((s32)(t151 - 0x0u) < 0) ? -t151 : t151);  // cold
          u32 t153 = (u32)(t152 + 0x1u);  // cold
          f32 t154 = (f32)(s32)t153;  // cold
          f32 t155 = __builtin_elementwise_fma(t140, t154, r10);  // cold
          m370 = t155;  // cold
         }
         m373 = m370;  // cold
        }
        m377 = m373;  // cold
       }
       m382 = m377;  // cold
      } else {
       m382 = r10;
      }
      m389 = m382;
      m392 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111)));
     }
     m397 = m389;
     m400 = m392;
     goto tail37;
    }
    tail37:;
    {
     f32 v114 = At<f32>(G_71013BEF24, 0);
     f32 t156 = m397 * v114;
     m408 = t156;
     m411 = m400;
     goto tail20;
    }
   }
   tail20:;
   {
    u64 v115 = At<u64>(self, 0x54);
    self->mUnk4C = m408;
    At<u64>(self, 0x38) = v115;
    u32 v116 = At<u32>(self, 0x5C);
    At<u32>(self, 0x40) = v116;
    m425 = m411;
   }
   m440 = m425;
  }
  m485 = m440;
  goto tail47;
 }
 tail13:;
 {
  f32 v117 = At<f32>((void*)m79, 0x218);
  At<f32>(self, 0x50) = v117;
  u32 v118 = self->mUnk18;
  u64 t157 = (u64)((u64)v118 & 0x1FFFFull);
  At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t72), 0);
  At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t72), 1);
  u64 t159 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t157];
  u64 v119 = At<u64>((void*)t159, 0x0);
  u64 v120 = At<u64>((void*)v119, 0x0);
  u64 v121 = At<u64>((void*)v120, 0x10);
  ((void (*)(u64, f32, f32, f32, f32, f32, f32))v121)(v119, v117, m452, m82, JUNK_S(3), JUNK_S(4), m74);
  u32 v122 = (u32)At<u8>((void*)v119, 0x450);
  f32 m454;
  if (v122 != 0) {
   f32 v123 = At<f32>((void*)v119, 0x44C);  // cold
   m454 = v123;  // cold
  } else {
   u32 v124 = self->mUnk94;
   u64 v125 = self->mUnk08;
   f32 v126 = At<f32>(self, 0x48);
   u64 t160 = (u64)(((s32)v124 < (s32)0x0u) ? 0x58ull : 0x214ull);
   u64 t161 = (u64)((u8*)v125) + t160;
   f32 v127 = At<f32>((void*)t161, 0x0);
   f32 t162 = v127 - v126;
   f32 t163 = (t162 >= 0.0f) ? v127 : v126;
   m454 = t163;
  }
  m460 = m454;
  goto tail14;
 }
 tail14:;
 {
  At<f32>(self, 0x48) = m460;
  goto tail15;
 }
 tail15:;
 {
  u64 v128 = At<u64>(frame, 0x10);
  u64 v129 = At<u64>(frame, 0x18);
  m485 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129)));
  goto tail47;
 }
 tail47:;
 f32 v130 = At<f32>(self, 0x38);
 f32 v131 = At<f32>(self, 0x3C);
 f32 t164 = v130 * v130;
 f32 t165 = __builtin_elementwise_fma(v131, v131, t164);
 u32 t166 = __builtin_bit_cast(u32, v130);
 f32 v132 = At<f32>(self, 0x40);
 f32 t167 = __builtin_elementwise_fma(v132, v132, t165);
 f32 m499;
 if (!(t167 > 0.0f)) {
  m499 = 0.0f;
 } else {
  f64 v133 = At<f64>(G_71013BF2E0, 0);
  v4f t168 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t167, vdupq_n_f32(0), 0), 0), m485, 0);
  v4f t169 = vcombine_f32(vget_low_f32(vmaxq_f32(t168, vreinterpretq_f32_f64(vsetq_lane_f64(v133, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
  v4f t170 = vcombine_f32(vrsqrte_f32(vget_low_f32(t169)), vdup_n_f32(0));
  v4f t171 = vcombine_f32(vmul_f32(vget_low_f32(t170), vget_low_f32(t170)), vdup_n_f32(0));
  v4f t172 = vcombine_f32(vrsqrts_f32(vget_low_f32(t169), vget_low_f32(t171)), vdup_n_f32(0));
  v4f t173 = vcombine_f32(vmul_f32(vget_low_f32(t170), vget_low_f32(t172)), vdup_n_f32(0));
  v4f t174 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t173)), vdup_n_f32(0));
  v4f t175 = vcombine_f32(vrsqrts_f32(vget_low_f32(t169), vget_low_f32(t174)), vdup_n_f32(0));
  v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t175)), vdup_n_f32(0));
  f32 t177 = t167 * vgetq_lane_f32(t176, 0);
  m499 = t177;
 }
 f32 v134 = At<f32>(self, 0x2C);
 f32 v135 = At<f32>(self, 0x30);
 f32 v136 = self->mUnk4C;
 f32 t178 = v134 * v134;
 f32 t179 = __builtin_elementwise_fma(v135, v135, t178);
 f32 v137 = At<f32>(self, 0x34);
 f32 t180 = __builtin_elementwise_fma(v137, v137, t179);
 u32 m545;
 f32 m532;
 f32 m539;
 f32 m540;
 if (!(t180 > 0.0f)) {
  m545 = t166;
  m532 = 0.0f;
  m539 = v135;
  m540 = v137;
 } else {
  u32 m530;
  f32 m517;
  f32 m524;
  f32 m525;
  if (!(m499 > 1.1920928955078125e-07f)) {
   m530 = t166;
   m517 = 0.0f;
   m524 = v135;
   m525 = v137;
  } else {
   v4f t181 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t180, vdupq_n_f32(0), 0), 0), m485, 0);
   f64 v138 = At<f64>(G_71013BF2E0, 0);
   v4f t182 = vcombine_f32(vget_low_f32(vmaxq_f32(t181, vreinterpretq_f32_f64(vsetq_lane_f64(v138, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t183 = vcombine_f32(vrsqrte_f32(vget_low_f32(t182)), vdup_n_f32(0));
   v4f t184 = vcombine_f32(vmul_f32(vget_low_f32(t183), vget_low_f32(t183)), vdup_n_f32(0));
   v4f t185 = vcombine_f32(vrsqrts_f32(vget_low_f32(t182), vget_low_f32(t184)), vdup_n_f32(0));
   v4f t186 = vcombine_f32(vmul_f32(vget_low_f32(t183), vget_low_f32(t185)), vdup_n_f32(0));
   v4f t187 = vcombine_f32(vmul_f32(vget_low_f32(t186), vget_low_f32(t186)), vdup_n_f32(0));
   v4f t188 = vcombine_f32(vrsqrts_f32(vget_low_f32(t182), vget_low_f32(t187)), vdup_n_f32(0));
   v4f t189 = vcombine_f32(vmul_f32(vget_low_f32(t186), vget_low_f32(t188)), vdup_n_f32(0));
   f32 t190 = t180 * vgetq_lane_f32(t189, 0);
   u32 m515;
   f32 m502;
   f32 m509;
   f32 m510;
   if (!(t190 > 1.1920928955078125e-07f)) {
    m515 = t166;
    m502 = 0.0f;
    m509 = v135;
    m510 = v137;
   } else {
    f32 t191 = v131 * v135;
    f32 t192 = __builtin_elementwise_fma(v130, v134, t191);
    f32 t193 = m499 * t190;
    f32 t194 = __builtin_elementwise_fma(v132, v137, t192);
    f32 t195 = t194 / t193;
    f32 t196 = -1.0f - t195;
    f32 t197 = (t196 >= 0.0f) ? -1.0f : t195;
    f32 t198 = t197 + -1.0f;
    f32 t199 = (t198 >= 0.0f) ? 1.0f : t197;
    f32 r12 = Fn_acosf(t199);
    u32 v139 = At<u32>(self, 0x38);
    m515 = v139;
    m502 = r12;
    m509 = 0.0f;
    m510 = 0.0f;
   }
   m530 = m515;
   m517 = m502;
   m524 = m509;
   m525 = m510;
  }
  m545 = m530;
  m532 = m517;
  m539 = m524;
  m540 = m525;
 }
 f32 m606;
 f32 m605;
 f32 m604;
 f32 m595;
 v4f m613;
 f32 m614;
 if ((u32)(0x7F800000u & (u32)~m545) == 0) {
  m595 = m539;  // cold
  goto tail48;  // cold
 }
 {
  u32 v140 = At<u32>(self, 0x3C);
  if ((u32)(0x7F800000u & (u32)~v140) == 0) {
   m595 = m539;  // cold
   goto tail48;  // cold
  }
  u32 v141 = At<u32>(self, 0x40);
  if ((u32)(0x7F800000u & (u32)~v141) == 0) {
   m595 = m539;  // cold
   goto tail48;  // cold
  }
  f32 t200 = __builtin_bit_cast(f32, m545);
  f32 t201 = __builtin_bit_cast(f32, v140);
  f32 t202 = t201 * t201;
  f32 t203 = __builtin_bit_cast(f32, v141);
  f32 t204 = __builtin_elementwise_fma(t200, t200, t202);
  f32 v142 = At<f32>(G_71013BE960, 0);
  f32 t205 = __builtin_elementwise_fma(t203, t203, t204);
  if (!(t205 >= v142)) {
   m595 = m539;  // cold
   goto tail48;  // cold
  }
  u32 v143 = At<u32>(self, 0x2C);
  if ((u32)(0x7F800000u & (u32)~v143) == 0) {
   m595 = m539;  // cold
   goto tail48;  // cold
  }
  u32 v144 = At<u32>(self, 0x30);
  if ((u32)(0x7F800000u & (u32)~v144) == 0) {
   m595 = m539;  // cold
   goto tail48;  // cold
  }
  u32 v145 = At<u32>(self, 0x34);
  if ((u32)(0x7F800000u & (u32)~v145) == 0) {
   m595 = m539;  // cold
   goto tail48;  // cold
  }
  f32 t206 = __builtin_bit_cast(f32, v143);
  f32 t207 = __builtin_bit_cast(f32, v144);
  f32 t208 = t207 * t207;
  f32 t209 = __builtin_bit_cast(f32, v145);
  f32 t210 = __builtin_elementwise_fma(t206, t206, t208);
  f32 t211 = __builtin_elementwise_fma(t209, t209, t210);
  if (!(t211 >= v142)) {
   m595 = t208;  // cold
   goto tail48;  // cold
  }
  f64 v146 = At<f64>(self, 0x2C);
  v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v146, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v146, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
  f64 t213 = __builtin_bit_cast(f64, (u64)v145);
  v4f t214 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t213, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v146, vdupq_n_f64(0), 0))), 1));
  v4f t215 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t213, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t213, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
  v4f t216 = vcombine_f32(vget_low_f32(vaddq_f32(t215, t212)), vdup_n_f32(0));
  v4f t217 = vcombine_f32(vpadd_f32(vget_low_f32(t216), vget_low_f32(t216)), vdup_n_f32(0));
  v4f t218 = vcombine_f32(vrsqrte_f32(vget_low_f32(t217)), vdup_n_f32(0));
  v4f t219 = vcombine_f32(vmul_f32(vget_low_f32(t218), vget_low_f32(t218)), vdup_n_f32(0));
  v4f t220 = vcombine_f32(vrsqrts_f32(vget_low_f32(t217), vget_low_f32(t219)), vdup_n_f32(0));
  v4f t221 = vcombine_f32(vmul_f32(vget_low_f32(t218), vget_low_f32(t220)), vdup_n_f32(0));
  v4f t222 = vcombine_f32(vmul_f32(vget_low_f32(t221), vget_low_f32(t221)), vdup_n_f32(0));
  v4f t223 = vcombine_f32(vrsqrts_f32(vget_low_f32(t217), vget_low_f32(t222)), vdup_n_f32(0));
  v4f t224 = vcombine_f32(vmul_f32(vget_low_f32(t221), vget_low_f32(t223)), vdup_n_f32(0));
  v4f t225 = vmulxq_laneq_f32(t214, t224, 0);
  f64 v147 = At<f64>(self, 0x38);
  f64 t226 = __builtin_bit_cast(f64, (u64)v141);
  v4f t227 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v147, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v147, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
  v4f t228 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t226, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v147, vdupq_n_f64(0), 0))), 1));
  v4f t229 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t226, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t226, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
  f32 t230 = vgetq_lane_f32(t225, 2);
  v4f t231 = vcombine_f32(vget_low_f32(vaddq_f32(t229, t227)), vdup_n_f32(0));
  f32 t232 = vgetq_lane_f32(t225, 1);
  v4f t233 = vcombine_f32(vpadd_f32(vget_low_f32(t231), vget_low_f32(t231)), vdup_n_f32(0));
  v4f t234 = vcombine_f32(vrsqrte_f32(vget_low_f32(t233)), vdup_n_f32(0));
  v4f t235 = vcombine_f32(vmul_f32(vget_low_f32(t234), vget_low_f32(t234)), vdup_n_f32(0));
  v4f t236 = vcombine_f32(vrsqrts_f32(vget_low_f32(t233), vget_low_f32(t235)), vdup_n_f32(0));
  v4f t237 = vcombine_f32(vmul_f32(vget_low_f32(t234), vget_low_f32(t236)), vdup_n_f32(0));
  v4f t238 = vcombine_f32(vmul_f32(vget_low_f32(t237), vget_low_f32(t237)), vdup_n_f32(0));
  v4f t239 = vcombine_f32(vrsqrts_f32(vget_low_f32(t233), vget_low_f32(t238)), vdup_n_f32(0));
  v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t237), vget_low_f32(t239)), vdup_n_f32(0));
  v4f t241 = vmulxq_laneq_f32(t228, t240, 0);
  f32 t242 = vgetq_lane_f32(t241, 1);
  f32 t243 = -(t242);
  f32 t244 = vgetq_lane_f32(t241, 2);
  f32 t245 = t243 * vgetq_lane_f32(t225, 2);
  f32 t246 = __builtin_elementwise_fma(t244, vgetq_lane_f32(t225, 1), t245);
  f32 t247 = -(t244);
  f32 t248 = t247 * vgetq_lane_f32(t225, 0);
  f32 t249 = __builtin_elementwise_fma(vgetq_lane_f32(t241, 0), vgetq_lane_f32(t225, 2), t248);
  f32 t250 = -(vgetq_lane_f32(t241, 0));
  u32 t251 = __builtin_bit_cast(u32, t246);
  f32 t252 = t250 * vgetq_lane_f32(t225, 1);
  f32 t253 = __builtin_elementwise_fma(t242, vgetq_lane_f32(t225, 0), t252);
  u32 t254 = (u32)(0x7F800000u & ~ t251);
  u32 t255 = __builtin_bit_cast(u32, t249);
  u32 t256 = (u32)(0x7F800000u & ~ t255);
  u32 t257 = __builtin_bit_cast(u32, t253);
  u32 t258 = (u32)(0x7F800000u & ~ t257);
  v4f m581;
  f32 m573;
  f32 m572;
  f32 m574;
  f32 m582;
  if (((t254 != 0x0u) ? t256 != 0x0u : 0) ? t258 == 0x0u : 1) {
   m581 = t225;
   m573 = t232;
   m572 = t230;
   m574 = f0;
   m582 = m540;
  } else {
   f32 t259 = t249 * t249;
   f32 t260 = __builtin_elementwise_fma(t246, t246, t259);
   f32 t261 = __builtin_elementwise_fma(t253, t253, t260);
   v4f m559;
   f32 m551;
   f32 m550;
   f32 m552;
   f32 m560;
   if (!(t261 >= v142)) {
    m559 = t225;
    m551 = t232;
    m550 = t230;
    m552 = f0;
    m560 = m540;
   } else {
    v4f t262 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t249, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t246, vdupq_n_f32(0), 0), 1);
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t225), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t225), 1);
    v4f t263 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t253, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t264 = vcombine_f32(vmul_f32(vget_low_f32(t262), vget_low_f32(t262)), vdup_n_f32(0));
    v4f t265 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t263), 0), vreinterpretq_u64_f32(t262), 1));
    v4f t266 = vcombine_f32(vmul_f32(vget_low_f32(t263), vget_low_f32(t263)), vdup_n_f32(0));
    v4f t267 = vcombine_f32(vget_low_f32(vaddq_f32(t266, t264)), vdup_n_f32(0));
    v4f t268 = vcombine_f32(vpadd_f32(vget_low_f32(t267), vget_low_f32(t267)), vdup_n_f32(0));
    v4f t269 = vcombine_f32(vrsqrte_f32(vget_low_f32(t268)), vdup_n_f32(0));
    v4f t270 = vcombine_f32(vmul_f32(vget_low_f32(t269), vget_low_f32(t269)), vdup_n_f32(0));
    v4f t271 = vcombine_f32(vrsqrts_f32(vget_low_f32(t268), vget_low_f32(t270)), vdup_n_f32(0));
    v4f t272 = vcombine_f32(vmul_f32(vget_low_f32(t269), vget_low_f32(t271)), vdup_n_f32(0));
    v4f t273 = vcombine_f32(vmul_f32(vget_low_f32(t272), vget_low_f32(t272)), vdup_n_f32(0));
    v4f t274 = vcombine_f32(vrsqrts_f32(vget_low_f32(t268), vget_low_f32(t273)), vdup_n_f32(0));
    At<f32>(frame, 0x10) = f0;
    v4f t275 = vcombine_f32(vmul_f32(vget_low_f32(t272), vget_low_f32(t274)), vdup_n_f32(0));
    f32 t276 = v136 * f0;
    v4f t277 = vmulxq_laneq_f32(t265, t275, 0);
    f32 t278 = -(t232);
    f32 t279 = (m532 > t276) ? t276 : m532;
    f32 t280 = t278 * vgetq_lane_f32(t277, 2);
    f32 t281 = -(t230);
    f32 t282 = __builtin_elementwise_fma(t230, vgetq_lane_f32(t277, 1), t280);
    f32 t283 = t281 * vgetq_lane_f32(t277, 0);
    f32 t284 = -(vgetq_lane_f32(t225, 0));
    f32 t285 = t284 * vgetq_lane_f32(t277, 1);
    f32 t286 = __builtin_elementwise_fma(t232, vgetq_lane_f32(t277, 0), t285);
    f32 t287 = __builtin_elementwise_fma(vgetq_lane_f32(t225, 0), vgetq_lane_f32(t277, 2), t283);
    f32 r13 = Fn_cosf(t279);
    u64 v148 = At<u64>(frame, 0x0);
    u64 v149 = At<u64>(frame, 0x8);
    f32 t288 = t232 * r13;
    f32 t289 = t230 * r13;
    f32 t290 = __builtin_bit_cast(f32, (u32)v148) * r13;
    f32 r14 = Fn_sinf(t279);
    f32 t291 = r14 * t282;
    f32 t292 = r14 * t287;
    f32 v150 = At<f32>(frame, 0x10);
    f32 t293 = r14 * t286;
    f32 t294 = t290 + t291;
    f32 t295 = t288 + t292;
    f32 t296 = t289 + t293;
    m559 = vsetq_lane_f32(t294, vdupq_n_f32(0), 0);
    m551 = t295;
    m550 = t296;
    m552 = v150;
    m560 = 0.0f;
   }
   m581 = m559;
   m573 = m551;
   m572 = m550;
   m574 = m552;
   m582 = m560;
  }
  At<f32>(self, 0x2C) = vgetq_lane_f32(m581, 0);
  At<f32>(self, 0x30) = m573;
  At<f32>(self, 0x34) = m572;
  m606 = m574;
  m605 = m573;
  m604 = m572;
  m613 = m581;
  m614 = m582;
  goto tail54;
 }
 tail48:;
 {
  u32 v151 = At<u32>(self, 0x40);
  At<u32>(self, 0x34) = v151;
  u64 v152 = At<u64>(self, 0x38);
  At<u64>(self, 0x2C) = v152;
  f32 v153 = At<f32>(self, 0x30);
  f32 v154 = At<f32>(self, 0x34);
  m606 = f0;
  m605 = v153;
  m604 = v154;
  m613 = vsetq_lane_f32(m595, vdupq_n_f32(0), 0);
  m614 = m540;
 }
 tail54:;
 f32 v155 = self->mUnk44;
 f32 v156 = At<f32>(self, 0x48);
 f32 v157 = At<f32>(self, 0x50);
 f32 t297 = v156 - v155;
 f32 t298 = v157 * m606;
 f32 t299 = t298 - t297;
 f32 t300 = (t297 >= 0.0f) ? 1.0f : -1.0f;
 f32 t301 = (t299 >= 0.0f) ? t297 : t298;
 f32 t302 = __builtin_elementwise_fma(t300, t301, v155);
 f32 t303 = 0.0f - t302;
 f32 t304 = (t303 >= 0.0f) ? 0.0f : t302;
 f32 t305 = t304 - v156;
 f32 t306 = (t305 >= 0.0f) ? v156 : t304;
 f32 v158 = At<f32>(self, 0x2C);
 self->mUnk44 = t306;
 f32 t307 = m605 * t306;
 f32 t308 = v158 * t306;
 f32 t309 = m604 * t306;
 At<f32>((void*)m32, 0x424) = t307;
 At<f32>((void*)m32, 0x420) = t308;
 At<f32>((void*)m32, 0x428) = t309;
 f32 v159 = self->mUnk44;
 At<f32>((void*)m32, 0x444) = v159;
 u64 v160 = self->mUnk20;
 f32 v161 = At<f32>(self, 0x28);
 At<u64>((void*)m32, 0x42C) = v160;
 u64 v162 = At<u64>((void*)m32, 0x570);
 At<f32>((void*)m32, 0x434) = v161;
 if (!(v162 != 0)) {
  u64 v163 = At<u64>((void*)m32, 0x580);
  u64 v164 = At<u64>((void*)m32, 0x578);
  u64 t310 = (u64)(v163 & 0x1ull);
  u64 t311 = (u64)(t310 | v164);
  u32 t312 = (u32)(((v163 != 0x0ull) ? t311 == 0x0ull : 1) ? 1 : 0);
  if (!(v164 != 0)) {
   if (!(t312 == 0)) {
    u64 v165 = At<u64>((void*)m32, 0x588);
    if (!(v165 != 0)) {
     u32 v166 = self->mUnk18;
     u64 t313 = (u64)((u64)v166 & 0x1FFFFull);
     u64 t315 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t313];
     u64 v167 = At<u64>((void*)t315, 0x0);
     u64 v168 = At<u64>((void*)v167, 0x0);
     u64 v169 = At<u64>((void*)v168, 0x10);
     ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v169)(v167, v161, t308, t307, t303, t298, t299, vgetq_lane_f32(m613, 0), m614);
     u32 v170 = At<u32>((void*)v167, 0xD8);
     u64 t316 = (u64)((u64)v170 & 0x1FFFFull);
     u64 t318 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t316];
     u64 v171 = At<u64>((void*)t318, 0x0);
     u64 v172 = At<u64>((void*)v171, 0x0);
     u64 v173 = At<u64>((void*)v172, 0x10);
     ((void (*)(u64))v173)(v171);
     f32 v174 = At<f32>((void*)m32, 0x420);
     f32 v175 = At<f32>((void*)m32, 0x424);
     f32 v176 = At<f32>((void*)v171, 0xB0);
     f32 v177 = At<f32>((void*)v171, 0xB4);
     f32 t319 = v174 + v176;
     f32 t320 = v175 + v177;
     f32 v178 = At<f32>((void*)m32, 0x428);
     f32 v179 = At<f32>((void*)m32, 0x42C);
     f32 v180 = At<f32>((void*)m32, 0x430);
     f32 v181 = At<f32>((void*)m32, 0x434);
     At<u8>((void*)v171, 0x114) = 0x1;
     At<f32>((void*)v171, 0xB0) = t319;
     At<f32>((void*)v171, 0xB4) = t320;
     f32 v182 = At<f32>((void*)v171, 0x10C);
     f32 v183 = At<f32>((void*)v171, 0xC8);
     f32 v184 = At<f32>((void*)v171, 0xCC);
     f32 v185 = At<f32>((void*)v171, 0xB8);
     f32 t321 = v182 + 1.0f;
     f32 t322 = v178 + v185;
     At<f32>((void*)v171, 0x10C) = t321;
     f32 t323 = v179 + v183;
     At<f32>((void*)v171, 0xB8) = t322;
     At<f32>((void*)v171, 0xC8) = t323;
     f32 t324 = v180 + v184;
     At<f32>((void*)v171, 0xCC) = t324;
     f32 v186 = At<f32>((void*)v171, 0xD0);
     f32 t325 = v181 + v186;
     At<f32>((void*)v171, 0xD0) = t325;
    }
   }
  }
 }
 return 0x1;
}
