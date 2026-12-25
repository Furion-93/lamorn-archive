// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
void Fn_71000C62D0(void*, void*, f32) __asm__("Fn_71000C62D0");
u64 Fn_71000C6CD0(void*, void*, u32, void*, f32, f32, f32, f32) __asm__("Fn_71000C6CD0");
u64 Fn_71003284B8(void*, void*) __asm__("Fn_71003284B8");
u64 Fn_7100ACC09C(void*, u32) __asm__("Fn_7100ACC09C");
void Fn_Init327B44(void*, void*, u32) __asm__("_Z10Init327B44P9Obj327B44Phmf");
u64 Fn_InitCA3EC(void*, f32) __asm__("_Z9InitCA3ECP8ObjCA3ECf");
u64 Fn_VisitorACC11C_VisitAll(u64, void*) __asm__("_ZN13VisitorACC11C8VisitAllEP13ContextACC11C");

struct Obj326DD0 {
 u64 mUnk00;  // 0x00
 u8 mPad8[0x24];
 u32 mUnk2C;  // 0x2C
 u8 mPad30[0x8];
 u64 mUnk38;  // 0x38
 u8 mPad40[0x28];
 u32 mUnk68;  // 0x68
 u32 mUnk6C;  // 0x6C
 u64 mUnk70;  // 0x70
 u32 mUnk78;  // 0x78
 u8 mPad7C[0x124];
 u64 mUnk1A0;  // 0x1A0
 u64 mUnk1A8;  // 0x1A8
 u32 mUnk1B0;  // 0x1B0
 u8 mPad1B4[0x4];
 u16 mUnk1B8;  // 0x1B8
 u8 mPad1BA[0x16];
 u64 mUnk1D0;  // 0x1D0
 u8 mPad1D8[0x8];
 u32 mUnk1E0;  // 0x1E0
 u8 mPad1E4[0x2C];
 u32 mUnk210;  // 0x210
 u8 mPad214[0xC];
 u32 mUnk220;  // 0x220
 f32 mUnk224;  // 0x224
 f32 mUnk228;  // 0x228
 f32 mUnk22C;  // 0x22C
 u8 mPad230[0x8];
 u64 mUnk238;  // 0x238
 u8 mPad240[0x30];
 u16 mUnk270;  // 0x270
};

u32 Init326DD0(Obj326DD0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

// 0x7100326DD0
u32 Init326DD0(Obj326DD0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
 alignas(16) u8 loc0[0x1C];
 alignas(4) u8 loc1C[0xB4];
 u32 v0 = self->mUnk1E0;
 v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
 f32 v1 = At<f32>(a1, 0x58);
 u32 v2 = self->mUnk2C;
 f32 t1 = (f32)(s32)v0;
 At<u32>(a1, 0x64) = v2;
 At<u32>(a1, 0x68) = v0;
 At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
 At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
 At<f32>(a1, 0x6C) = t1;
 f32 m1;
 f32 m3;
 f32 m4;
 v4f m5;
 if (v0 == 0x1000000u) {
  At<u32>(a1, 0x74) = 0x0;
  m1 = 0.0f;
  m3 = t1;
  m4 = f3;
  m5 = vsetq_lane_f32(f4, vdupq_n_f32(0), 0);
 } else {
  f32 m0;
  if (v0 == 0) {
   m0 = 1.0f;
  } else {
   m0 = t1;
  }
  u64 v3 = At<u64>(loc0, 0x0);
  u64 v4 = At<u64>(loc0, 0x8);
  f32 t2 = (f32)(s32)v2;
  f32 t3 = v1 + t2;
  v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), 0);
  v4f t5 = vcombine_f32(vrecpe_f32(vget_low_f32(t4)), vdup_n_f32(0));
  v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t4)), vdup_n_f32(0));
  v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
  v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t4)), vdup_n_f32(0));
  v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
  f32 t10 = t3 * vgetq_lane_f32(t9, 0);
  f32 t11 = 0.0f - t10;
  f32 t12 = (t11 >= 0.0f) ? 0.0f : t10;
  f32 t13 = t12 + -1.0f;
  f32 t14 = (t13 >= 0.0f) ? 1.0f : t12;
  At<f32>(a1, 0x74) = t14;
  f32 t15 = t14 * 100.0f;
  m1 = t15;
  m3 = t13;
  m4 = t11;
  m5 = t4;
 }
 f32 t16 = __builtin_bit_cast(f32, (u32)(m1 != m1 ? 0 : m1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m1));
 u32 t17 = (u32)(m1 != m1 ? 0 : m1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m1);
 f32 t18 = (f32)__builtin_bit_cast(s32, t16);
 At<u32>(a1, 0x70) = t17;
 f32 t19 = m1 - t18;
 At<f32>(a1, 0x78) = t19;
 u64 v5 = self->mUnk1A0;
 u64 v6 = At<u64>((void*)v5, 0x10);
 u32 v7 = (u32)(s16)At<u16>((void*)v6, 0x2A);
 u64 m20;
 if ((s32)v7 < (s32)0x1u) {
  m20 = v5;
 } else {
  u64 v8 = self->mUnk38;
  f32 l0 = t19;
  f32 l1 = t18;
  f32 l2 = m3;
  f32 l3 = m4;
  v4f l4 = m5;
  u64 l5 = (u64)(u64)self;
  u64 l6 = 0x0;
  u64 l7 = 0x0;
  for (;;) {
   u64 v9 = At<u64>((void*)v6, 0x20);
   u64 t20 = (u64)(v9 + l6);
   u64 v10 = At<u64>((void*)t20, 0x0);
   u64 v11 = At<u64>((void*)v10, 0x10);
   Floats4f r0 = ((Floats4f (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v11)(t20, a1, (u64)v2, v8, l0, l1, l2, l3, vgetq_lane_f32(l4, 0));
   u64 xj0_0 = JUNK_X(0);
   u64 v12 = (u64)(s16)At<u16>((void*)v6, 0x2A);
   if ((s64)(u64)((u64)l7 + 0x1) < (s64)v12) {
    f32 nl0 = r0.f0;
    f32 nl1 = r0.f1;
    f32 nl2 = r0.f2;
    f32 nl3 = r0.f3;
    u64 nl5 = xj0_0;
    u64 nl6 = (u64)((u64)l6 + 0x18);
    u64 nl7 = (u64)((u64)l7 + 0x1);
    l0 = nl0;
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    l5 = nl5;
    l6 = nl6;
    l7 = nl7;
    continue;
   } else {
    break;
   }
  }
  u64 v13 = self->mUnk1A0;
  m20 = v13;
 }
 u64 v14 = At<u64>((void*)m20, 0xD8);
 if (v14 != 0) {
  u64 v15 = At<u64>((void*)v14, 0x0);
  u32 v16 = self->mUnk2C;
  u64 v17 = At<u64>((void*)v15, 0x28);
  ((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v17)(v14, a1, (u64)v16, (u8*)self + 0xB8, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
 }
 u64 v18 = self->mUnk238;
 u64 v19 = At<u64>(loc0, 0x0);
 u64 v20 = At<u64>(loc0, 0x8);
 u64 v21 = At<u64>((void*)v18, 0x38);
 f32 v22 = At<f32>((void*)v21, 0x0);
 v4f t21 = vsetq_lane_f32(v22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 0);
 v4f t22 = vcombine_f32(vrecpe_f32(vget_low_f32(t21)), vdup_n_f32(0));
 v4f t23 = vcombine_f32(vrecps_f32(vget_low_f32(t22), vget_low_f32(t21)), vdup_n_f32(0));
 v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t23)), vdup_n_f32(0));
 f32 v23 = At<f32>((void*)v21, 0x4);
 v4f t25 = vsetq_lane_f32(v23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 0);
 v4f t26 = vcombine_f32(vrecps_f32(vget_low_f32(t24), vget_low_f32(t21)), vdup_n_f32(0));
 v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
 v4f t28 = vcombine_f32(vrecpe_f32(vget_low_f32(t25)), vdup_n_f32(0));
 v4f t29 = vcombine_f32(vrecps_f32(vget_low_f32(t28), vget_low_f32(t25)), vdup_n_f32(0));
 v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t29)), vdup_n_f32(0));
 v4f t31 = vcombine_f32(vrecps_f32(vget_low_f32(t30), vget_low_f32(t25)), vdup_n_f32(0));
 v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t31)), vdup_n_f32(0));
 v4f t33 = vcombine_f32(vzip1_f32(vget_low_f32(t27), vget_low_f32(t32)), vdup_n_f32(0));
 f32 v24 = At<f32>((void*)v21, 0x8);
 v4f t34 = vsetq_lane_f32(v24, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 0);
 At<f64>((void*)v18, 0x48) = vgetq_lane_f64(vreinterpretq_f64_f32(t33), 0);
 v4f t35 = vcombine_f32(vrecpe_f32(vget_low_f32(t34)), vdup_n_f32(0));
 v4f t36 = vcombine_f32(vrecps_f32(vget_low_f32(t35), vget_low_f32(t34)), vdup_n_f32(0));
 v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t36)), vdup_n_f32(0));
 v4f t38 = vcombine_f32(vrecps_f32(vget_low_f32(t37), vget_low_f32(t34)), vdup_n_f32(0));
 v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t38)), vdup_n_f32(0));
 At<f32>((void*)v18, 0x50) = vgetq_lane_f32(t39, 0);
 u32 v25 = self->mUnk1B0;
 if (v25 != 0) {
  Fn_71000C62D0(self, a1, vgetq_lane_f32(t33, 0));
 }
 u64 v26 = self->mUnk1A0;
 u64 v27 = At<u64>((void*)v26, 0x2C0);
 u64 m43;
 if (v27 != 0) {
  u32 v28 = self->mUnk2C;
  At<u8>(loc1C, 0x0) = 0x1;
  u64 v29 = At<u64>((void*)v27, 0x0);
  u64 v30 = At<u64>((void*)v29, 0x10);
  u64 r3 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v30)(v27, a1, (u64)v28, (loc1C + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
  u32 v31 = At<u32>(self, 0xCC);
  u32 t40 = (u32)((v31 >> 3) & 0x1);
  u32 v32 = (u32)At<u8>(loc1C, 0x0);
  u64 m37;
  if (t40 == v32) {
   m37 = r3;
  } else {
   u64 v33 = self->mUnk00;
   u32 t41 = (u32)((v32 != 0x0u) ? 1 : 0);
   u64 v34 = At<u64>((void*)v33, 0xB0);
   u64 r4 = ((u64 (*)(void*, u32, u32))v34)(self, (u64)t41, 0x0);
   m37 = r4;
  }
  m43 = m37;
 } else {
  m43 = v27;
 }
 u32 v35 = (u32)self->mUnk270;
 u64 m111;
 if (((v35 >> 1) & 1) == 0) {
  m111 = m43;
 } else {
  u64 v36 = self->mUnk1A0;
  u32 v37 = (u32)At<u8>((void*)v36, 0x2E6);
  u64 m105;
  if (((v37 >> 6) & 1) != 0) {
   m105 = m43;
  } else {
   u32 v38 = (u32)At<u8>(self, 0xCD);
   u64 m99;
   if (((v38 >> 7) & 1) != 0) {
    m99 = m43;
   } else {
    u32 v39 = self->mUnk1B0;
    u32 v40 = (u32)(s16)self->mUnk1B8;
    u64 m93;
    if ((s32)v39 >= (s32)v40) {
     m93 = m43;
    } else {
     u32 v41 = (u32)At<u8>(a1, 0x60);
     u64 m87;
     if (v41 == 0) {
      m87 = m43;
     } else {
      u64 v42 = At<u64>((void*)v36, 0x2B8);
      u32 v43 = self->mUnk2C;
      At<u32>(loc1C, 0x40) = 0x0;
      u64 v44 = At<u64>((void*)v42, 0x0);
      u64 v45 = At<u64>((void*)v44, 0x28);
      Floats4f r5 = ((Floats4f (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v45)(v42, a1, (u64)v43, (loc1C + 0x40), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
      u64 xj5_0 = JUNK_X(0);
      u64 v46 = self->mUnk1A0;
      u32 v47 = (u32)At<u8>((void*)v46, 0x2E6);
      u32 m74;
      f32 m70;
      f32 m71;
      f32 m72;
      f32 m73;
      u64 m81;
      if (((v47 >> 5) & 1) != 0) {
       u32 v48 = At<u32>((void*)v46, 0xCC);
       u64 t42 = (u64)((u64)v48 & 0x7FFull);
       u64 v49 = self->mUnk38;
       u64 t43 = (u64)&((f32*)(v49))[t42];
       f32 v50 = At<f32>((void*)t43, 0x0);
       f32 v51 = At<f32>((void*)t43, 0x4);
       f32 t44 = v50 * v50;
       f32 t45 = __builtin_elementwise_fma(v51, v51, t44);
       f32 v52 = At<f32>((void*)t43, 0x8);
       f32 t46 = __builtin_elementwise_fma(v52, v52, t45);
       f32 m45;
       if (!(t46 > 0.0f)) {
        m45 = 0.0f;
       } else {
        u64 v53 = At<u64>(loc0, 0x0);
        u64 v54 = At<u64>(loc0, 0x8);
        f64 v55 = At<f64>(G_71013BF2E0, 0);
        v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), 0);
        v4f t48 = vcombine_f32(vget_low_f32(vmaxq_f32(t47, vreinterpretq_f32_f64(vsetq_lane_f64(v55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t49 = vcombine_f32(vrsqrte_f32(vget_low_f32(t48)), vdup_n_f32(0));
        v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
        v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
        v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
        v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
        v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t53)), vdup_n_f32(0));
        v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
        f32 t56 = t46 * vgetq_lane_f32(t55, 0);
        m45 = t56;
       }
       f32 v56 = At<f32>(loc1C, 0x40);
       f32 t57 = 0.0f - v56;
       f32 v57 = self->mUnk224;
       f32 t58 = (t57 >= 0.0f) ? 0.0f : v56;
       f32 t59 = m45 * t58;
       At<f32>(loc1C, 0x40) = t59;
       f32 t60 = v57 + t59;
       self->mUnk224 = t60;
       f32 m52;
       if (t60 < 1.0f) {
        u32 v58 = self->mUnk2C;
        if (v58 == 0) {
         u32 v59 = (u32)At<u8>((void*)v46, 0x2E6);
         if (((v59 >> 4) & 1) == 0) {
          goto tail3;
         } else {
          m52 = 1.0f;
          goto tail2;
         }
        } else {
         goto tail3;
        }
        tail3:;
        {
         f32 v60 = self->mUnk228;
         f32 t61 = m45 + v60;
         self->mUnk228 = t61;
         goto tail1;
        }
       } else {
        goto tail1;
       }
       tail1:;
       {
        if (!(!(t60 >= 1.0f))) {
         m52 = t60;
         goto tail2;
        }
        goto tail6;
       }
       tail2:;
       {
        f32 t62 = __builtin_bit_cast(f32, (u32)(m52 != m52 ? 0 : m52 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m52 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m52));
        u32 t63 = (u32)(m52 != m52 ? 0 : m52 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m52 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m52);
        At<u8>(loc1C, 0x30) = 0x0;
        f32 t64 = (f32)__builtin_bit_cast(s32, t62);
        f32 t65 = m52 - t64;
        self->mUnk224 = t65;
        m74 = t63;
        m70 = t58;
        m71 = m52;
        m72 = t65;
        m73 = 1.0f;
        goto tail0;
       }
       tail6:;
      } else {
       f32 v61 = At<f32>(loc1C, 0x40);
       f32 v62 = self->mUnk22C;
       f32 t66 = v61 * v62;
       u32 v63 = self->mUnk2C;
       f32 t67 = 0.0f - t66;
       f32 t68 = (t67 >= 0.0f) ? 0.0f : t66;
       f32 v64 = self->mUnk224;
       At<f32>(loc1C, 0x40) = t68;
       f32 t69 = v64 + t68;
       self->mUnk224 = t69;
       f32 m61;
       if (v63 == 0) {
        u32 v65 = (u32)At<u8>((void*)v46, 0x2E6);
        f32 m59;
        if (((v65 >> 4) & 1) == 0) {
         m59 = t69;
        } else {
         f32 t70 = __builtin_fmaxf(t69, 1.0f);
         self->mUnk224 = t70;
         m59 = t70;
        }
        m61 = m59;
       } else {
        m61 = t69;
       }
       if (m61 >= 1.0f) {
        f32 t71 = __builtin_bit_cast(f32, (u32)(m61 != m61 ? 0 : m61 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m61 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m61));
        u32 t72 = (u32)(m61 != m61 ? 0 : m61 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m61 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m61);
        At<u8>(loc1C, 0x30) = 0x0;
        f32 t73 = (f32)__builtin_bit_cast(s32, t71);
        f32 t74 = m61 - t73;
        self->mUnk224 = t74;
        m74 = t72;
        m70 = 0.0f;
        m71 = t74;
        m72 = t67;
        m73 = r5.f3;
        goto tail0;
       }
      }
      m81 = xj5_0;
      goto tail7;
      tail0:;
      {
       u64 r6 = Fn_71000C6CD0(self, a1, (u64)m74, (loc1C + 0x0), m70, m71, m72, m73);
       m81 = r6;
      }
      tail7:;
      m87 = m81;
     }
     m93 = m87;
    }
    m99 = m93;
   }
   m105 = m99;
  }
  m111 = m105;
 }
 u32 v66 = self->mUnk210;
 u64 m117;
 if (v66 != 0) {
  f32 v67 = At<f32>(a1, 0x5C);
  u64 r7 = Fn_InitCA3EC(self, v67);
  m117 = r7;
 } else {
  m117 = m111;
 }
 u64 v68 = self->mUnk1A0;
 u64 v69 = At<u64>((void*)v68, 0x4D0);
 u64 m125;
 u64 m123;
 if (v69 != 0) {
  u64 r8 = Fn_71003284B8(self, a1);
  u64 v70 = self->mUnk1A0;
  m125 = v70;
  m123 = r8;
 } else {
  m125 = v68;
  m123 = m117;
 }
 u32 v71 = (u32)At<u8>((void*)m125, 0x304);
 u64 m177;
 u64 m175;
 if (((v71 >> 1) & 1) == 0) {
  m177 = m125;
  m175 = m123;
 } else {
  u32 v72 = self->mUnk1B0;
  u64 m170;
  u64 m168;
  if (v72 != 0) {
   u64 v73 = self->mUnk1D0;
   At<u64>(a1, 0x28) = v73;
   u64 v74 = self->mUnk1A0;
   u64 v75 = At<u64>((void*)v74, 0x18);
   u64 m126;
   if (v75 == 0) {
    m126 = 0x0;
   } else {
    u64 v76 = (u64)(s32)At<u32>((void*)v75, 0x2C);
    m126 = v76;
   }
   u64 v77 = (u64)(s32)self->mUnk1B0;
   u64 m164;
   u64 m162;
   if ((u32)v77 == 0) {
    m164 = v74;
    m162 = m123;
   } else {
    u64 v78 = self->mUnk1A8;
    u64 t75 = (u64)(v78 + (u64)(s64)(s32)(u32)v77 * (u64)(s64)(s32)0x48u);
    u64 m157;
    u64 l8 = m123;
    u64 l9 = v78;
    for (;;) {
     u32 v79 = self->mUnk2C;
     u32 v80 = At<u32>((void*)l9, 0x0);
     u32 v81 = At<u32>((void*)l9, 0x4);
     u32 t76 = (u32)(v79 - v80);
     u32 t77 = (u32)(v81 - v80);
     u64 v82 = At<u64>(a1, 0x8);
     f32 v83 = At<f32>(a1, 0x58);
     f32 t78 = (f32)(s32)t77;
     u64 v84 = At<u64>((void*)v82, 0x18);
     u32 v85 = At<u32>((void*)v84, 0x8);
     At<u64>(a1, 0x40) = l9;
     At<u32>(a1, 0x7C) = t76;
     At<u32>(a1, 0x80) = t77;
     At<f32>(a1, 0x84) = t78;
     f32 t79 = (v85 == 0x1u) ? 0.0f : v83;
     f32 m128;
     if (t77 == 0x1000000u) {
      At<u32>(a1, 0x8C) = 0x0;
      m128 = 0.0f;
     } else {
      f32 m127;
      if (t77 == 0) {
       m127 = 1.0f;
      } else {
       m127 = t78;
      }
      f32 t80 = (f32)(s32)t76;
      f32 t81 = t79 + t80;
      u64 v86 = At<u64>(loc0, 0x0);
      u64 v87 = At<u64>(loc0, 0x8);
      v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m127, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))), 0);
      v4f t83 = vcombine_f32(vrecpe_f32(vget_low_f32(t82)), vdup_n_f32(0));
      v4f t84 = vcombine_f32(vrecps_f32(vget_low_f32(t83), vget_low_f32(t82)), vdup_n_f32(0));
      v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t84)), vdup_n_f32(0));
      v4f t86 = vcombine_f32(vrecps_f32(vget_low_f32(t85), vget_low_f32(t82)), vdup_n_f32(0));
      v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t86)), vdup_n_f32(0));
      f32 t88 = t81 * vgetq_lane_f32(t87, 0);
      f32 t89 = 0.0f - t88;
      f32 t90 = (t89 >= 0.0f) ? 0.0f : t88;
      f32 t91 = t90 + -1.0f;
      f32 t92 = (t91 >= 0.0f) ? 1.0f : t90;
      At<f32>(a1, 0x8C) = t92;
      f32 t93 = t92 * 100.0f;
      m128 = t93;
     }
     f32 t94 = __builtin_bit_cast(f32, (u32)(m128 != m128 ? 0 : m128 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m128 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m128));
     u32 t95 = (u32)(m128 != m128 ? 0 : m128 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m128 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m128);
     f32 t96 = (f32)__builtin_bit_cast(s32, t94);
     At<u32>(a1, 0x88) = t95;
     f32 t97 = m128 - t96;
     At<f32>(a1, 0x90) = t97;
     u64 v88 = At<u64>((void*)m125, 0x3B8);
     u64 m132;
     u64 m130;
     u64 m131;
     if (v88 != 0) {
      u32 v89 = At<u32>((void*)m125, 0x3D4);
      u64 t98 = (u64)(((u64)v89 >> 26) & 0x7);
      u64 t99 = (u64)((u64)v89 & 0x7FFull);
      u64 t100 = (u64)&((u64*)(a1 + 0x18))[t98];
      u64 v90 = At<u64>((void*)t100, 0x0);
      u64 t101 = (u64)&((f32*)(v90))[t99];
      u64 v91 = At<u64>((void*)v88, 0x0);
      u64 v92 = At<u64>((void*)v91, 0x30);
      m132 = v92;
      m130 = v88;
      m131 = t101;
      goto tail8;
     }
     {
      u32 v93 = (u32)At<u8>((void*)m125, 0x3EC);
      if (!((u32)(v93 & 0x21u) == 0)) {
       u32 v94 = At<u32>((void*)m125, 0x3CC);
       u64 t102 = (u64)(((u64)v94 >> 26) & 0x7);
       u64 v95 = At<u64>((void*)m125, 0x3A8);
       u64 t103 = (u64)((u64)v94 & 0x7FFull);
       u64 t104 = (u64)&((u64*)(a1 + 0x18))[t102];
       u64 v96 = At<u64>((void*)t104, 0x0);
       u64 t105 = (u64)&((f32*)(v96))[t103];
       u64 v97 = At<u64>((void*)v95, 0x0);
       u64 v98 = At<u64>((void*)v97, 0x50);
       m132 = v98;
       m130 = v95;
       m131 = t105;
       goto tail8;
      }
      goto tail9;
     }
     tail8:;
     {
      ((void (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))m132)(m130, a1, (u64)t76, m131, t97, t96, JUNK_S(2), JUNK_S(3), JUNK_S(4));
     }
     tail9:;
     u64 v99 = At<u64>((void*)m125, 0x3A0);
     if (!(v99 == 0)) {
      u32 v100 = At<u32>((void*)m125, 0x3C8);
      u64 t106 = (u64)(((u64)v100 >> 26) & 0x7);
      u64 t107 = (u64)((u64)v100 & 0x7FFull);
      u64 t108 = (u64)&((u64*)(a1 + 0x18))[t106];
      u64 v101 = At<u64>((void*)t108, 0x0);
      u64 t109 = (u64)&((f32*)(v101))[t107];
      u64 v102 = At<u64>((void*)v99, 0x0);
      u64 v103 = At<u64>((void*)v102, 0x30);
      ((void (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v103)(v99, a1, (u64)t76, t109, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
     }
     u32 v104 = (u32)At<u8>((void*)m125, 0x3EC);
     if (!(((v104 >> 1) & 1) == 0)) {
      u64 v105 = At<u64>((void*)m125, 0x3A8);
      if (!(v105 == 0)) {
       u32 v106 = At<u32>((void*)m125, 0x3CC);
       u64 t110 = (u64)(((u64)v106 >> 26) & 0x7);
       u64 t111 = (u64)((u64)v106 & 0x7FFull);
       u64 t112 = (u64)&((u64*)(a1 + 0x18))[t110];
       u64 v107 = At<u64>((void*)t112, 0x0);
       u64 t113 = (u64)&((f32*)(v107))[t111];
       u64 v108 = At<u64>((void*)v105, 0x0);
       u64 v109 = At<u64>((void*)v108, 0x50);
       ((void (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v109)(v105, a1, (u64)t76, t113, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
      }
     }
     u64 v110 = At<u64>((void*)m125, 0x3B0);
     if (!(v110 == 0)) {
      u32 v111 = At<u32>((void*)m125, 0x3D0);
      u64 t114 = (u64)(((u64)v111 >> 26) & 0x7);
      u64 t115 = (u64)((u64)v111 & 0x7FFull);
      u64 t116 = (u64)&((u64*)(a1 + 0x18))[t114];
      u64 v112 = At<u64>((void*)t116, 0x0);
      u64 t117 = (u64)&((f32*)(v112))[t115];
      u64 v113 = At<u64>((void*)v110, 0x0);
      u64 v114 = At<u64>((void*)v113, 0x30);
      ((void (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v114)(v110, a1, (u64)t76, t117, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
     }
     u64 v115 = At<u64>((void*)m125, 0x3C0);
     if (v115 != 0) {
      u32 v116 = At<u32>((void*)m125, 0x3D8);
      u64 t118 = (u64)(((u64)v116 >> 26) & 0x7);
      u64 t119 = (u64)((u64)v116 & 0x7FFull);
      u64 t120 = (u64)&((u64*)(a1 + 0x18))[t118];
      u64 v117 = At<u64>((void*)t120, 0x0);
      u64 t121 = (u64)&((f32*)(v117))[t119];
      u64 v118 = At<u64>((void*)v115, 0x0);
      u64 v119 = At<u64>((void*)v118, 0x30);
      ((void (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v119)(v115, a1, (u64)t76, t121, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
     }
     u64 v120 = self->mUnk1A0;
     u64 v121 = At<u64>((void*)v120, 0x420);
     u64 m154;
     if (v121 == 0) {
      m154 = v121;
     } else {
      u32 v122 = At<u32>((void*)v120, 0x42C);
      u64 t122 = (u64)(((u64)v122 >> 26) & 0x7);
      u64 t123 = (u64)((u64)v122 & 0x7FFull);
      u64 t124 = (u64)&((u64*)(a1 + 0x18))[t122];
      u64 v123 = At<u64>((void*)t124, 0x0);
      u64 t125 = (u64)&((f32*)(v123))[t123];
      u64 v124 = At<u64>((void*)v121, 0x0);
      u64 v125 = At<u64>((void*)v124, 0x58);
      u64 r14 = ((u64 (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v125)(v121, a1, (u64)t76, t125, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
      m154 = r14;
     }
     u64 v126 = At<u64>(a1, 0x28);
     u64 t126 = (u64)&((f32*)(v126))[m126];
     At<u64>(a1, 0x28) = t126;
     if ((u8*)((u64)l9 + 0x48) != (u8*)t75) {
      u64 nl8 = m154;
      u64 nl9 = (u64)((u64)l9 + 0x48);
      l8 = nl8;
      l9 = nl9;
      continue;
     } else {
      m157 = m154;
      break;
     }
    }
    u64 v127 = self->mUnk1A0;
    m164 = v127;
    m162 = m157;
   }
   m170 = m164;
   m168 = m162;
  } else {
   m170 = m125;
   m168 = m123;
  }
  m177 = m170;
  m175 = m168;
 }
 u32 v128 = (u32)At<u8>((void*)m177, 0x298);
 if (((v128 >> 1) & 1) != 0) {
  u64 v129 = (u64)(s32)self->mUnk78;
  u64 m184;
  if ((u32)v129 == 0) {
   m184 = m175;
  } else {
   u64 v130 = self->mUnk70;
   u64 t127 = (u64)(v129 << 4);
   u64 m182;
   u64 l10 = m175;
   u64 l11 = t127;
   u64 l12 = (u64)((u64)v130 + 0x8);
   for (;;) {
    u32 v131 = (u32)At<u8>((void*)l12, 0x0);
    u64 m181;
    if (v131 != 0) {
     u64 v132 = At<u64>((void*)l12, -0x8);
     u64 m180;
     if (v132 == 0) {
      m180 = v132;
     } else {
      u64 r15 = Fn_VisitorACC11C_VisitAll(v132, a1);
      m180 = r15;
     }
     m181 = m180;
    } else {
     m181 = l10;
    }
    u64 t128 = (u64)(l11 - 0x10ull);
    if (l11 != 0x10ull) {
     u64 nl10 = m181;
     u64 nl11 = t128;
     u64 nl12 = (u64)((u64)l12 + 0x10);
     l10 = nl10;
     l11 = nl11;
     l12 = nl12;
     continue;
    } else {
     m182 = m181;
     break;
    }
   }
   m184 = m182;
  }
  u32 v133 = (u32)At<u8>(a1, 0x60);
  if (!(v133 == 0)) {
   u32 v134 = self->mUnk2C;
   u32 v135 = self->mUnk220;
   if (!((s32)v134 <= (s32)v135)) {
    u64 v136 = self->mUnk1A0;
    u32 v137 = self->mUnk1E0;
    u64 v138 = At<u64>((void*)v136, 0x238);
    u32 m214;
    u32 m213;
    u64 m211;
    if (v138 != 0) {
     u32 m210;
     u32 m209;
     u64 m207;
     if (v134 != v137) {
      m210 = v134;
      m209 = v137;
      m207 = m184;
     } else {
      u64 v139 = At<u64>((void*)v136, 0x240);
      At<u32>(loc1C, 0x0) = 0x1;
      u32 m188;
      u64 m187;
      u64 m189;
      u64 m203;
      if (v139 == 0) {
       m188 = 0x1;
       m187 = v139;
       goto tail10;
      }
      {
       u64 v140 = At<u64>((void*)v139, 0x0);
       u64 v141 = At<u64>((void*)v140, 0x20);
       u64 r16 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v141)(v139, a1, 0x0, (loc1C + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
       u32 v142 = At<u32>(loc1C, 0x0);
       if (!((s32)v142 < (s32)0x1u)) {
        m188 = v142;
        m187 = r16;
        goto tail10;
       }
       m203 = r16;
       goto tail12;
      }
      tail10:;
      {
       u32 v143 = self->mUnk68;
       u32 v144 = self->mUnk6C;
       u32 t129 = (u32)(v143 + m188);
       if ((s32)t129 <= (s32)v144) {
        m189 = m187;
        goto tail11;
       }
       u32 t130 = (u32)((s32)v143 >> 2);
       u32 t131 = (u32)(((s32)t130 > (s32)0x4u) ? t130 : 0x4u);
       u32 t132 = (u32)(t131 + v144);
       u64 r17 = Fn_7100ACC09C((u8*)self + 0x60, (u64)t132);
       u32 v145 = At<u32>(loc1C, 0x0);
       if (!((s32)v145 < (s32)0x1u)) {
        m189 = r17;
        goto tail11;
       }
       m203 = r17;
       goto tail12;
      }
      tail11:;
      {
       u64 m195;
       u64 l13 = m189;
       u64 l14 = 0x0;
       for (;;) {
        u64 v146 = self->mUnk1A0;
        u64 v147 = At<u64>((void*)v146, 0x238);
        u64 v148 = self->mUnk00;
        u64 v149 = At<u64>((void*)v148, 0x188);
        u64 r18 = ((u64 (*)(void*, u64, u64, void*, f32, f32, f32, f32, f32))v149)(self, v147, 0x0, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
        u32 v150 = At<u32>(loc1C, 0x0);
        u32 t133 = (u32)((u32)l14 + 0x1u);
        if ((s32)t133 < (s32)v150) {
         u64 nl13 = r18;
         u64 nl14 = (u64)t133;
         l13 = nl13;
         l14 = nl14;
         continue;
        } else {
         m195 = r18;
         break;
        }
       }
       m203 = m195;
       goto tail12;
      }
      tail12:;
      u32 v151 = self->mUnk2C;
      u32 v152 = self->mUnk1E0;
      m210 = v151;
      m209 = v152;
      m207 = m203;
     }
     m214 = m210;
     m213 = m209;
     m211 = m207;
    } else {
     m214 = v134;
     m213 = v137;
     m211 = m184;
    }
    if (!((s32)m214 >= (s32)m213)) {
     u64 v153 = self->mUnk1A0;
     u64 v154 = At<u64>((void*)v153, 0x248);
     u64 m228;
     u64 m226;
     if (v154 != 0) {
      u32 v155 = (u32)self->mUnk270;
      u64 m225;
      u64 m223;
      if (((v155 >> 1) & 1) == 0) {
       m225 = v153;
       m223 = m211;
      } else {
       u32 v156 = At<u32>((void*)v153, 0x254);
       u32 m215;
       if (((v156 >> 30) & 1) != 0) {
        u64 t134 = (u64)(((u64)v156 >> 26) & 0x7);
        u32 t135 = (u32)(v156 & 0x7FFu);
        u64 t136 = (u64)((u64)(u64)a1 + (t134 << 3));
        u64 v157 = At<u64>((void*)t136, 0x18);
        u64 t137 = (u64)&((f32*)(v157))[(u64)(u32)t135];
        u32 v158 = At<u32>((void*)t137, 0x0);
        m215 = v158;
       } else {
        m215 = 0x10;
       }
       u32 t138 = (u32)(m214 - m215);
       u64 m222;
       u64 m220;
       if ((s32)m214 < (s32)m215) {
        m222 = v153;
        m220 = m211;
       } else {
        u32 v159 = At<u32>((void*)v153, 0x250);
        u32 m216;
        if (((v159 >> 30) & 1) != 0) {
         u64 t139 = (u64)(((u64)v159 >> 26) & 0x7);
         u32 t140 = (u32)(v159 & 0x7FFu);
         u64 t141 = (u64)((u64)(u64)a1 + (t139 << 3));
         u64 v160 = At<u64>((void*)t141, 0x18);
         u64 t142 = (u64)&((f32*)(v160))[(u64)(u32)t140];
         u32 v161 = At<u32>((void*)t142, 0x0);
         u32 t143 = (u32)(((s32)v161 > (s32)0x1u) ? v161 : 0x0u + 1);
         m216 = t143;
        } else {
         m216 = 0x10;
        }
        u32 t144 = (u32)(m216 == 0 ? 0 : ((s32)t138 == (u32)1 << 31 && (s32)m216 == -1) ? (s32)t138 : (s32)t138 / (s32)m216);
        u32 t145 = (u32)(t138 - t144 * m216);
        u64 m219;
        u64 m217;
        if (t145 != 0) {
         m219 = v153;
         m217 = m211;
        } else {
         u64 v162 = self->mUnk00;
         u64 v163 = At<u64>((void*)v162, 0x188);
         u64 r19 = ((u64 (*)(void*, u64, u64, void*, f32, f32, f32, f32, f32))v163)(self, v154, 0x0, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
         u64 v164 = self->mUnk1A0;
         m219 = v164;
         m217 = r19;
        }
        m222 = m219;
        m220 = m217;
       }
       m225 = m222;
       m223 = m220;
      }
      m228 = m225;
      m226 = m223;
     } else {
      m228 = v153;
      m226 = m211;
     }
     u64 v165 = (u64)(s32)At<u32>((void*)m228, 0x218);
     if (!((u32)v165 == 0)) {
      u64 v166 = At<u64>((void*)m228, 0x220);
      u64 t146 = (u64)&((u64*)(v166))[v165];
      u64 l15 = m226;
      u64 l16 = v166;
      u64 l17 = v165;
      for (;;) {
       u64 v167 = At<u64>((void*)l16, 0x0);
       u32 v168 = At<u32>((void*)v167, 0x28);
       u64 m229;
       if (((v168 >> 30) & 1) != 0) {
        u64 t147 = (u64)(((u64)v168 >> 26) & 0x7);
        u32 t148 = (u32)(v168 & 0x7FFu);
        u64 t149 = (u64)((u64)(u64)a1 + (t147 << 3));
        u64 v169 = At<u64>((void*)t149, 0x18);
        u64 t150 = (u64)&((f32*)(v169))[(u64)(u32)t148];
        m229 = t150;
       } else {
        m229 = (u64)(u64)(loc1C + 0x40);
       }
       u32 v170 = self->mUnk2C;
       u32 m259;
       u32 m258;
       u64 m265;
       u32 m264;
       u32 m271;
       u32 m268;
       u32 m263;
       u32 m267;
       u32 m279;
       u32 m280;
       u32 m281;
       u32 m291;
       u64 m306;
       u64 m260;
       u64 m262;
       u64 m266;
       u64 m276;
       u64 m286;
       u64 m301;
       u32 m303;
       u32 m311;
       u64 m307;
       u64 m309;
       u64 m323;
       u64 m310;
       u64 m324;
       u64 m321;
       u32 m290;
       u32 m304;
       u32 m308;
       u32 m322;
       u32 m341;
       u32 m347;
       u64 m340;
       u64 m344;
       u32 m359;
       u64 m356;
       u64 m357;
       u64 m370;
       u64 m358;
       u64 m371;
       u64 m369;
       u64 m387;
       u64 m391;
       if (v170 == 0) {
        u32 v171 = (u32)At<u8>((void*)v167, 0x14);
        if (!(v171 != 0)) {
         u32 v172 = At<u32>((void*)v167, 0x18);
         m259 = v172;
         m258 = 0x0;
         goto tail14;
        }
        m260 = l15;
        goto tail15;
       }
       {
        u32 v173 = (u32)At<u8>(a1, 0x60);
        if (!(v173 == 0)) {
         u32 v185 = (u32)At<u8>((void*)v167, 0x14);
         if (v185 == 0) {
          u32 v186 = At<u32>((void*)v167, 0x18);
          m259 = v186;
          m258 = v170;
          goto tail14;
         }
         m260 = l15;
         goto tail15;
        }
        u32 v174 = (u32)At<u8>((void*)v167, 0x14);
        u64 m232;
        if (v174 == 0) {
         u32 v175 = At<u32>((void*)v167, 0x18);
         u64 t151 = (u64)(((u64)v175 >> 26) & 0x7);
         u64 t152 = (u64)((u64)v175 & 0x7FFull);
         u64 t153 = (u64)((u64)(u64)a1 + (t151 << 3));
         u64 v176 = At<u64>((void*)t153, 0x18);
         u64 t154 = (u64)&((f32*)(v176))[t152];
         m232 = t154;
        } else {
         m232 = (u64)((u64)v167 + 0x10);
        }
        u32 v177 = At<u32>((void*)v167, 0x8);
        u32 v178 = At<u32>((void*)m232, 0x0);
        u32 m239;
        u32 m240;
        u32 m248;
        u32 m247;
        if ((s32)v177 >= (s32)v170) {
         goto tail29;
        }
        {
         if (v174 == 0) {
          goto tail29;
         }
         u32 v179 = At<u32>((void*)v167, 0x10);
         if (!((s32)v179 < (s32)0x1u)) {
          goto tail29;
         }
         goto tail33;
        }
        tail29:;
        {
         u32 v180 = At<u32>((void*)v167, 0xC);
         u32 m237;
         if ((s32)v178 < (s32)0x1u) {
          m237 = v170;
         } else {
          u32 m235;
          if ((s32)v180 >= (s32)v170) {
           m235 = v170;
          } else {
           u32 v181 = At<u32>((void*)m229, 0x0);
           u32 t155 = (u32)((v174 == 0x0u) ? v181 : v180);
           u32 t156 = (u32)(v170 - t155);
           u32 t157 = (u32)(v178 == 0 ? 0 : ((s32)t156 == (u32)1 << 31 && (s32)v178 == -1) ? (s32)t156 : (s32)t156 / (s32)v178);
           u32 t158 = (u32)(t156 - t157 * v178);
           u32 t159 = (u32)(t158 + v180);
           m235 = t159;
          }
          m237 = m235;
         }
         m239 = v180;
         m240 = m237;
         goto tail30;
        }
        tail30:;
        {
         u32 m244;
         u32 m243;
         if ((s32)m239 >= (s32)v170) {
          m244 = m240;
          m243 = 0x0;
         } else {
          u32 m242;
          u32 m241;
          if (m240 == m239) {
           u32 t160 = (u32)(m239 + v178);
           At<u32>((void*)m229, 0x0) = v170;
           m242 = t160;
           m241 = 0x1;
          } else {
           m242 = m240;
           m241 = 0x0;
          }
          m244 = m242;
          m243 = m241;
         }
         m248 = m244;
         m247 = m243;
         goto tail31;
        }
        tail31:;
        {
         if (!(((m248 >> 31) & 1) != 0)) {
          u64 v182 = (u64)(s32)At<u32>((void*)v167, 0x30);
          if (!((u32)v182 == 0)) {
           u64 v183 = At<u64>((void*)v167, 0x38);
           u64 t161 = (u64)&((u16*)(v182))[v182];
           u64 t162 = (u64)(t161 << 3);
           u64 l18 = t162;
           u64 l19 = v183;
           for (;;) {
            u32 v184 = At<u32>((void*)l19, 0x0);
            if (v184 == m248) {
             m306 = l19;
             m301 = l15;
             m303 = v184;
             m304 = m247;
             goto tail20;
            } else {
             u64 t163 = (u64)(l18 - 0x18ull);
             if (l18 != 0x18ull) {
              u64 nl18 = t163;
              u64 nl19 = (u64)((u64)l19 + 0x18);
              l18 = nl18;
              l19 = nl19;
              continue;
             } else {
              break;
             }
            }
           }
          }
         }
         m341 = m247;
         m340 = l15;
         goto tail23;
        }
        tail33:;
        m391 = l15;
        goto tail34;
       }
       tail14:;
       {
        u64 v187 = At<u64>((void*)v167, 0x20);
        u64 t164 = (u64)(((u64)m259 >> 26) & 0x7);
        u64 t165 = (u64)((u64)m259 & 0x7FFull);
        u64 t166 = (u64)((u64)(u64)a1 + (t164 << 3));
        u64 v188 = At<u64>((void*)t166, 0x18);
        u64 t167 = (u64)&((f32*)(v188))[t165];
        u64 v189 = At<u64>((void*)v187, 0x0);
        u64 v190 = At<u64>((void*)v189, 0x20);
        u64 r20 = ((u64 (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v190)(v187, a1, (u64)m258, t167, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
        m260 = r20;
        goto tail15;
       }
       tail15:;
       {
        u32 v191 = At<u32>((void*)v167, 0xC);
        At<u32>((void*)m229, 0x0) = v191;
        u32 v192 = (u32)At<u8>((void*)v167, 0x14);
        u64 m261;
        if (v192 == 0) {
         u32 v193 = At<u32>((void*)v167, 0x18);
         u64 t168 = (u64)(((u64)v193 >> 26) & 0x7);
         u64 t169 = (u64)((u64)v193 & 0x7FFull);
         u64 t170 = (u64)((u64)(u64)a1 + (t168 << 3));
         u64 v194 = At<u64>((void*)t170, 0x18);
         u64 t171 = (u64)&((f32*)(v194))[t169];
         m261 = t171;
        } else {
         m261 = (u64)((u64)v167 + 0x10);
        }
        m265 = m261;
        m264 = v192;
        m263 = v191;
        m262 = m260;
        goto tail16;
       }
       tail16:;
       {
        u32 v195 = At<u32>((void*)v167, 0x8);
        u32 v196 = At<u32>((void*)m265, 0x0);
        if ((s32)v195 >= (s32)v170) {
         m271 = v196;
         m268 = m264;
         m267 = m263;
         m266 = m262;
         goto tail17;
        }
        if (m264 == 0) {
         m271 = v196;
         m268 = m264;
         m267 = m263;
         m266 = m262;
         goto tail17;
        }
        u32 v197 = At<u32>((void*)v167, 0x10);
        if ((s32)v197 >= (s32)0x1u) {
         m271 = v196;
         m268 = m264;
         m267 = m263;
         m266 = m262;
         goto tail17;
        }
        m391 = m262;
        goto tail34;
       }
       tail17:;
       {
        u32 v198 = At<u32>((void*)v167, 0xC);
        u32 m275;
        if ((s32)m271 >= (s32)0x1u) {
         u32 m273;
         if ((s32)v198 >= (s32)v170) {
          m273 = v170;
         } else {
          u32 t172 = (u32)((m268 == 0x0u) ? m267 : v198);
          u32 t173 = (u32)(v170 - t172);
          u32 t174 = (u32)(m271 == 0 ? 0 : ((s32)t173 == (u32)1 << 31 && (s32)m271 == -1) ? (s32)t173 : (s32)t173 / (s32)m271);
          u32 t175 = (u32)(t173 - t174 * m271);
          u32 t176 = (u32)(t175 + v198);
          m273 = t176;
         }
         m275 = m273;
        } else {
         m275 = v170;
        }
        m279 = v198;
        m280 = m275;
        m281 = m271;
        m276 = m266;
        goto tail18;
       }
       tail18:;
       {
        u32 m285;
        u32 m284;
        if ((s32)m279 < (s32)v170) {
         u32 m283;
         u32 m282;
         if (m280 != m279) {
          m283 = m280;
          m282 = 0x0;
         } else {
          u32 t177 = (u32)(m279 + m281);
          At<u32>((void*)m229, 0x0) = v170;
          m283 = t177;
          m282 = 0x1;
         }
         m285 = m283;
         m284 = m282;
        } else {
         m285 = m280;
         m284 = 0x0;
        }
        m291 = m285;
        m286 = m276;
        m290 = m284;
        goto tail19;
       }
       tail19:;
       {
        if (!(((m291 >> 31) & 1) != 0)) {
         u64 v199 = (u64)(s32)At<u32>((void*)v167, 0x30);
         if (!((u32)v199 == 0)) {
          u64 v200 = At<u64>((void*)v167, 0x38);
          u64 t178 = (u64)&((u16*)(v199))[v199];
          u64 t179 = (u64)(t178 << 3);
          u64 l20 = t179;
          u64 l21 = v200;
          for (;;) {
           u32 v201 = At<u32>((void*)l21, 0x0);
           if (v201 == m291) {
            m306 = l21;
            m301 = m286;
            m303 = v201;
            m304 = m290;
            goto tail20;
           } else {
            u64 t180 = (u64)(l20 - 0x18ull);
            if (l20 != 0x18ull) {
             u64 nl20 = t180;
             u64 nl21 = (u64)((u64)l21 + 0x18);
             l20 = nl20;
             l21 = nl21;
             continue;
            } else {
             break;
            }
           }
          }
         }
        }
        m341 = m290;
        m340 = m286;
        goto tail23;
       }
       tail20:;
       {
        u64 v202 = (u64)(s32)At<u32>((void*)m306, 0x8);
        if (!((u32)v202 == 0)) {
         u64 v203 = At<u64>((void*)m306, 0x10);
         u64 t181 = (u64)(v203 + (v202 << 6));
         u64 l22 = m301;
         u64 l23 = (u64)m303;
         u64 l24 = v203;
         u64 l25 = m306;
         for (;;) {
          u32 v204 = (u32)At<u8>((void*)l24, 0x34);
          if (!(v204 != 0)) {
           u32 v213 = At<u32>((void*)l24, 0x20);
           m311 = v213;
           m307 = l22;
           m309 = l24;
           m310 = t181;
           m308 = m304;
           goto tail21;
          }
          if (!(v204 != 0x1u)) {
           u64 v208 = At<u64>((void*)l24, 0x28);
           u32 v209 = At<u32>(a1, 0x64);
           u64 v210 = At<u64>((void*)v208, 0x0);
           u64 v211 = At<u64>((void*)v210, 0x20);
           u64 r21 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v211)(v208, a1, (u64)v209, (loc1C + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
           u32 v212 = At<u32>(loc1C, 0x0);
           m311 = v212;
           m307 = r21;
           m309 = l24;
           m310 = t181;
           m308 = m304;
           goto tail21;
          }
          if (!(v204 != 0x2u)) {
           u32 v205 = At<u32>((void*)l24, 0x30);
           u64 t182 = (u64)(((u64)v205 >> 26) & 0x7);
           u64 t183 = (u64)((u64)v205 & 0x7FFull);
           u64 t184 = (u64)((u64)(u64)a1 + (t182 << 3));
           u64 v206 = At<u64>((void*)t184, 0x18);
           u64 t185 = (u64)&((f32*)(v206))[t183];
           u32 v207 = At<u32>((void*)t185, 0x0);
           m311 = v207;
           m307 = l22;
           m309 = l24;
           m310 = t181;
           m308 = m304;
           goto tail21;
          }
          m323 = l24;
          m324 = t181;
          m321 = l22;
          m322 = m304;
          goto tail22;
         }
        }
        m341 = m304;
        m340 = m301;
        goto tail23;
       }
       tail21:;
       {
        u64 m319;
        if ((s32)m311 < (s32)0x1u) {
         m319 = m307;
        } else {
         u64 m316;
         u64 l26 = m307;
         u64 l27 = (u64)m311;
         for (;;) {
          u64 v214 = self->mUnk00;
          u64 v215 = At<u64>((void*)m309, 0x38);
          u64 v216 = At<u64>((void*)m309, 0x18);
          u64 v217 = At<u64>((void*)v214, 0x188);
          u64 r22 = ((u64 (*)(void*, u64, u64, void*, f32, f32, f32, f32, f32))v217)(self, v215, v216, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
          u32 t186 = (u32)((u32)l27 - 0x1u);
          if ((u32)l27 != 0x1u) {
           u64 nl26 = r22;
           u64 nl27 = (u64)t186;
           l26 = nl26;
           l27 = nl27;
           continue;
          } else {
           m316 = r22;
           break;
          }
         }
         m319 = m316;
        }
        m323 = m309;
        m324 = m310;
        m321 = m319;
        m322 = m308;
        goto tail22;
       }
       tail22:;
       {
        u64 m338;
        if ((u8*)((u64)m323 + 0x40) != (u8*)m324) {
         u64 m337;
         u64 l28 = m321;
         u64 l29 = (u64)((u64)m323 + 0x40);
         for (;;) {
          u32 v218 = (u32)At<u8>((void*)l29, 0x34);
          u32 m326;
          u64 m325;
          u64 m336;
          if (!(v218 != 0)) {
           u32 v227 = At<u32>((void*)l29, 0x20);
           m326 = v227;
           m325 = l28;
           goto tail39;
          }
          {
           if (!(v218 != 0x1u)) {
            u64 v222 = At<u64>((void*)l29, 0x28);
            u32 v223 = At<u32>(a1, 0x64);
            u64 v224 = At<u64>((void*)v222, 0x0);
            u64 v225 = At<u64>((void*)v224, 0x20);
            u64 r23 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v225)(v222, a1, (u64)v223, (loc1C + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
            u32 v226 = At<u32>(loc1C, 0x0);
            m326 = v226;
            m325 = r23;
            goto tail39;
           }
           if (!(v218 != 0x2u)) {
            u32 v219 = At<u32>((void*)l29, 0x30);
            u64 t187 = (u64)(((u64)v219 >> 26) & 0x7);
            u64 t188 = (u64)((u64)v219 & 0x7FFull);
            u64 t189 = (u64)((u64)(u64)a1 + (t187 << 3));
            u64 v220 = At<u64>((void*)t189, 0x18);
            u64 t190 = (u64)&((f32*)(v220))[t188];
            u32 v221 = At<u32>((void*)t190, 0x0);
            m326 = v221;
            m325 = l28;
            goto tail39;
           }
           m336 = l28;
           goto tail41;
          }
          tail39:;
          {
           u64 m334;
           if ((s32)m326 < (s32)0x1u) {
            m334 = m325;
           } else {
            u64 m331;
            u64 l30 = m325;
            u64 l31 = (u64)m326;
            for (;;) {
             u64 v228 = self->mUnk00;
             u64 v229 = At<u64>((void*)l29, 0x38);
             u64 v230 = At<u64>((void*)l29, 0x18);
             u64 v231 = At<u64>((void*)v228, 0x188);
             ((void (*)(void*, u64, u64, void*, f32, f32, f32, f32, f32))v231)(self, v229, v230, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
             u64 xj24_0 = JUNK_X(0);
             u32 t191 = (u32)((u32)l31 - 0x1u);
             if ((u32)l31 != 0x1u) {
              u64 nl30 = xj24_0;
              u64 nl31 = (u64)t191;
              l30 = nl30;
              l31 = nl31;
              continue;
             } else {
              m331 = xj24_0;
              break;
             }
            }
            m334 = m331;
           }
           m336 = m334;
          }
          tail41:;
          if ((u8*)((u64)l29 + 0x40) != (u8*)m324) {
           u64 nl28 = m336;
           u64 nl29 = (u64)((u64)l29 + 0x40);
           l28 = nl28;
           l29 = nl29;
           continue;
          } else {
           m337 = m336;
           break;
          }
         }
         m338 = m337;
        } else {
         m338 = m321;
        }
        m341 = m322;
        m340 = m338;
        goto tail23;
       }
       tail23:;
       {
        if (!(m341 == 0)) {
         u32 v232 = At<u32>((void*)v167, 0x8);
         u32 v233 = At<u32>((void*)v167, 0xC);
         if ((s32)v232 >= (s32)v233) {
          if (!(((v233 >> 31) & 1) != 0)) {
           m347 = v233;
           m344 = m340;
           goto tail24;
          }
         } else {
          u32 v234 = (u32)At<u8>((void*)v167, 0x14);
          u32 v235 = At<u32>((void*)v167, 0x10);
          u32 t192 = (u32)(((v234 != 0x0u) ? (s32)v235 < (s32)0x1u : 0) ? 1 : 0);
          if (!(((v233 >> 31) & 1) != 0)) {
           if (((t192 >> 0) & 1) == 0) {
            m347 = v233;
            m344 = m340;
            goto tail24;
           }
          }
         }
         m387 = m340;
         goto tail27;
        }
        m391 = m340;
        goto tail34;
       }
       tail24:;
       {
        u64 v236 = (u64)(s32)At<u32>((void*)v167, 0x30);
        if (!((u32)v236 == 0)) {
         u64 v237 = At<u64>((void*)v167, 0x38);
         u64 t193 = (u64)&((u16*)(v236))[v236];
         u64 t194 = (u64)(t193 << 3);
         u64 l32 = t194;
         u64 l33 = (u64)((u64)v237 + 0x10);
         for (;;) {
          u32 v238 = At<u32>((void*)l33, -0x10);
          if (v238 == m347) {
           u64 v239 = (u64)(s32)At<u32>((void*)l33, -0x8);
           if ((u32)v239 == 0) {
            break;
           } else {
            u64 v240 = At<u64>((void*)l33, 0x0);
            u64 t195 = (u64)(v240 + (v239 << 6));
            u64 l34 = m344;
            u64 l35 = (u64)v238;
            u64 l36 = v240;
            u64 l37 = l33;
            for (;;) {
             u32 v241 = (u32)At<u8>((void*)l36, 0x34);
             if (!(v241 != 0)) {
              u32 v250 = At<u32>((void*)l36, 0x20);
              m359 = v250;
              m356 = l34;
              m357 = l36;
              m358 = t195;
              goto tail25;
             }
             if (!(v241 != 0x1u)) {
              u64 v245 = At<u64>((void*)l36, 0x28);
              u32 v246 = At<u32>(a1, 0x64);
              u64 v247 = At<u64>((void*)v245, 0x0);
              u64 v248 = At<u64>((void*)v247, 0x20);
              u64 r25 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v248)(v245, a1, (u64)v246, (loc1C + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
              u32 v249 = At<u32>(loc1C, 0x0);
              m359 = v249;
              m356 = r25;
              m357 = l36;
              m358 = t195;
              goto tail25;
             }
             if (!(v241 != 0x2u)) {
              u32 v242 = At<u32>((void*)l36, 0x30);
              u64 t196 = (u64)(((u64)v242 >> 26) & 0x7);
              u64 t197 = (u64)((u64)v242 & 0x7FFull);
              u64 t198 = (u64)((u64)(u64)a1 + (t196 << 3));
              u64 v243 = At<u64>((void*)t198, 0x18);
              u64 t199 = (u64)&((f32*)(v243))[t197];
              u32 v244 = At<u32>((void*)t199, 0x0);
              m359 = v244;
              m356 = l34;
              m357 = l36;
              m358 = t195;
              goto tail25;
             }
             m370 = l36;
             m371 = t195;
             m369 = l34;
             goto tail26;
            }
           }
          } else {
           u64 t200 = (u64)(l32 - 0x18ull);
           if (l32 != 0x18ull) {
            u64 nl32 = t200;
            u64 nl33 = (u64)((u64)l33 + 0x18);
            l32 = nl32;
            l33 = nl33;
            continue;
           } else {
            break;
           }
          }
         }
        }
        m387 = m344;
        goto tail27;
       }
       tail25:;
       {
        u64 m367;
        if ((s32)m359 < (s32)0x1u) {
         m367 = m356;
        } else {
         u64 m364;
         u64 l38 = m356;
         u64 l39 = (u64)m359;
         for (;;) {
          u64 v251 = self->mUnk00;
          u64 v252 = At<u64>((void*)m357, 0x38);
          u64 v253 = At<u64>((void*)m357, 0x18);
          u64 v254 = At<u64>((void*)v251, 0x188);
          u64 r26 = ((u64 (*)(void*, u64, u64, void*, f32, f32, f32, f32, f32))v254)(self, v252, v253, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
          u32 t201 = (u32)((u32)l39 - 0x1u);
          if ((u32)l39 != 0x1u) {
           u64 nl38 = r26;
           u64 nl39 = (u64)t201;
           l38 = nl38;
           l39 = nl39;
           continue;
          } else {
           m364 = r26;
           break;
          }
         }
         m367 = m364;
        }
        m370 = m357;
        m371 = m358;
        m369 = m367;
        goto tail26;
       }
       tail26:;
       {
        u64 m385;
        if ((u8*)((u64)m370 + 0x40) != (u8*)m371) {
         u64 m384;
         u64 l40 = m369;
         u64 l41 = (u64)((u64)m370 + 0x40);
         for (;;) {
          u32 v255 = (u32)At<u8>((void*)l41, 0x34);
          u32 m373;
          u64 m372;
          u64 m383;
          if (!(v255 != 0)) {
           u32 v264 = At<u32>((void*)l41, 0x20);
           m373 = v264;
           m372 = l40;
           goto tail45;
          }
          {
           if (!(v255 != 0x1u)) {
            u64 v259 = At<u64>((void*)l41, 0x28);
            u32 v260 = At<u32>(a1, 0x64);
            u64 v261 = At<u64>((void*)v259, 0x0);
            u64 v262 = At<u64>((void*)v261, 0x20);
            u64 r27 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v262)(v259, a1, (u64)v260, (loc1C + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
            u32 v263 = At<u32>(loc1C, 0x0);
            m373 = v263;
            m372 = r27;
            goto tail45;
           }
           if (!(v255 != 0x2u)) {
            u32 v256 = At<u32>((void*)l41, 0x30);
            u64 t202 = (u64)(((u64)v256 >> 26) & 0x7);
            u64 t203 = (u64)((u64)v256 & 0x7FFull);
            u64 t204 = (u64)((u64)(u64)a1 + (t202 << 3));
            u64 v257 = At<u64>((void*)t204, 0x18);
            u64 t205 = (u64)&((f32*)(v257))[t203];
            u32 v258 = At<u32>((void*)t205, 0x0);
            m373 = v258;
            m372 = l40;
            goto tail45;
           }
           m383 = l40;
           goto tail47;
          }
          tail45:;
          {
           u64 m381;
           if ((s32)m373 < (s32)0x1u) {
            m381 = m372;
           } else {
            u64 m378;
            u64 l42 = m372;
            u64 l43 = (u64)m373;
            for (;;) {
             u64 v265 = self->mUnk00;
             u64 v266 = At<u64>((void*)l41, 0x38);
             u64 v267 = At<u64>((void*)l41, 0x18);
             u64 v268 = At<u64>((void*)v265, 0x188);
             u64 r28 = ((u64 (*)(void*, u64, u64, void*, f32, f32, f32, f32, f32))v268)(self, v266, v267, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
             u32 t206 = (u32)((u32)l43 - 0x1u);
             if ((u32)l43 != 0x1u) {
              u64 nl42 = r28;
              u64 nl43 = (u64)t206;
              l42 = nl42;
              l43 = nl43;
              continue;
             } else {
              m378 = r28;
              break;
             }
            }
            m381 = m378;
           }
           m383 = m381;
          }
          tail47:;
          if ((u8*)((u64)l41 + 0x40) != (u8*)m371) {
           u64 nl40 = m383;
           u64 nl41 = (u64)((u64)l41 + 0x40);
           l40 = nl40;
           l41 = nl41;
           continue;
          } else {
           m384 = m383;
           break;
          }
         }
         m385 = m384;
        } else {
         m385 = m369;
        }
        m387 = m385;
        goto tail27;
       }
       tail27:;
       {
        u32 v269 = (u32)At<u8>((void*)v167, 0x14);
        u64 m390;
        if (v269 != 0) {
         m390 = m387;
        } else {
         u32 v270 = At<u32>((void*)v167, 0x18);
         u64 v271 = At<u64>((void*)v167, 0x20);
         u64 t207 = (u64)(((u64)v270 >> 26) & 0x7);
         u64 t208 = (u64)((u64)v270 & 0x7FFull);
         u64 t209 = (u64)((u64)(u64)a1 + (t207 << 3));
         u64 v272 = At<u64>((void*)t209, 0x18);
         u64 t210 = (u64)&((f32*)(v272))[t208];
         u64 v273 = At<u64>((void*)v271, 0x0);
         u64 v274 = At<u64>((void*)v273, 0x20);
         u64 r29 = ((u64 (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v274)(v271, a1, (u64)v170, t210, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
         m390 = r29;
        }
        m391 = m390;
        goto tail34;
       }
       tail34:;
       if ((u8*)((u64)l16 + 0x8) != (u8*)t146) {
        u64 nl15 = m391;
        u64 nl16 = (u64)((u64)l16 + 0x8);
        l15 = nl15;
        l16 = nl16;
        continue;
       } else {
        break;
       }
      }
     }
     u32 v275 = self->mUnk2C;
     self->mUnk220 = v275;
    }
   }
  }
 }
 u64 v276 = self->mUnk1A0;
 u64 v277 = At<u64>((void*)v276, 0x20);
 if (v277 != 0) {
  u32 v278 = self->mUnk1E0;
  Fn_Init327B44(self, a1, (u64)v278);
 }
 return 0x1;
}
