// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_710130F130[] __asm__("g_710130F130");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEA88 __asm__("g_71013BEA88");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
Floats4f Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_7100265040(void*, void*, void*, void*, void*, void*, void*) __asm__("Fn_7100265040");
void Fn_7100265674(void*, void*, u64, u64) __asm__("Fn_7100265674");
void _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent(void*, void*, u64, void*) __asm__("_ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent");
u64 Fn_710080A180(void*, void*) __asm__("Fn_710080A180");
void Fn_7100823718(u64, void*) __asm__("Fn_7100823718");
f32 Fn_71009091F0(u64) __asm__("Fn_71009091F0");
u64 Fn_7100969C28(void*, void*) __asm__("Fn_7100969C28");
Floats4f Fn_7100D0FC10(void*, void*, void*, f32) __asm__("Fn_7100D0FC10");
Floats4f Fn_710130EEB0(void*, void*, void*) __asm__("Fn_710130EEB0");
u64 Fn_710130F45C(void*, void*) __asm__("Fn_710130F45C");
void Fn_7101310980(u64, void*, void*, void*) __asm__("Fn_7101310980");
u64 Fn_Get47BDEC(u64, u64, u64) __asm__("_Z9Get47BDECP9Obj47BDECmm");
void Fn_b5_Object301C94(void*, u64) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj6971E8 {
 u8 mPad0[0x18];
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x45E];
 u8 mUnk496;  // 0x496
};

void Init6971E8(Obj6971E8* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u8* a6);

// 0x71006971E8
void Init6971E8(Obj6971E8* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u8* a6) {
 alignas(16) u8 frame[0x620];
 self->mUnk496 = 0x0;
 u64 v0 = self->mUnk30;
 u64 v1 = At<u64>(a1, 0x6F0288);
 At<u64>(frame, 0x10) = a4;
 _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent((frame + 0x100), (u8*)v0 + 0x260, v1, self);
 u64 r1 = Fn_7100969C28(a2, a1);
 void* m112;
 if (r1 == 0) {
  goto tail0;
 }
 {
  u64 v2 = At<u64>((void*)r1, 0x0);
  u64 v3 = At<u64>((void*)v2, 0x10);
  u32 r2 = ((u32 (*)(u64))v3)(r1);
  if (r2 != 0x4A304F57u) {
   goto tail0;
  } else {
   goto tail1;
  }
  tail1:;
  {
   u32 v4 = At<u32>(frame, 0x188);
   u32 t0 = (u32)(v4 & 0xFFFFFFFDu);
   At<u32>(frame, 0x188) = t0;
  }
  m112 = a2;
  goto tail3;
 }
 tail0:;
 {
  u64 r3 = Fn_710130F45C(a2, a1);
  void* m97;
  if (r3 == 0) {
   goto tail4;
  }
  {
   u64 v5 = At<u64>((void*)r3, 0x0);
   u64 v6 = At<u64>((void*)v5, 0x10);
   u32 r4 = ((u32 (*)(u64))v6)(r3);
   if (r4 == 0x2871BE2Au) {
    goto tail5;
   } else {
    goto tail4;
   }
   tail5:;
   {
    u32 v7 = At<u32>(frame, 0x188);
    u32 t1 = (u32)(v7 & 0xFFFFFFFDu);
    At<u32>(frame, 0x188) = t1;
   }
   m97 = a2;
   goto tail7;
  }
  tail4:;
  {
   u64 v8 = At<u64>(a2, 0xF0);
   u64 v9 = (u64)(s32)At<u32>(a2, 0xE8);
   u64 m18;
   u64 m24;
   if ((u32)v9 == 0) {
    m18 = v8;  // cold
    goto tail8;  // cold
   }
   {
    u64 t2 = (u64)(v9 << 2);
    u64 l0 = v8;
    u64 l1 = t2;
    for (;;) {
     u32 v10 = At<u32>((void*)l0, 0x0);
     if (v10 == 0x77E8FA5Cu) {
      m18 = l0;  // cold
      goto tail8;  // cold
     } else {
      u64 t3 = (u64)(l1 - 0x4ull);
      if (l1 != 0x4ull) {
       u64 nl0 = (u64)((u64)l0 + 0x4);
       u64 nl1 = t3;
       l0 = nl0;
       l1 = nl1;
       continue;
      } else {
       break;
      }
     }
    }
    m24 = (u64)(u64)G_71013CE3C0;
    goto tail9;
   }
   tail8:;
   {
    u64 t4 = (u64)&((f32*)(v8))[v9];
    u64 m21;
    if (m18 == t4) {
     m21 = (u64)(u64)G_71013CE3C0;
    } else {
     u64 v11 = At<u64>(a2, 0xB0);
     u64 t5 = (u64)(m18 - v8);
     u64 t6 = (u64)(v11 + t5);
     m21 = t6;
    }
    m24 = m21;
   }
   tail9:;
   u32 v12 = At<u32>((void*)m24, 0x0);
   if (!((u32)(v12 + 0x1u) == 0)) {
    u64 t7 = (u64)((u64)v12 & 0x1FFFFull);
    u64 t8 = (u64)((u64)(u64)a1 + (t7 << 4));
    u64 t9 = (u64)((u8*)t8) + 0x570160ull;
    u64 v13 = At<u64>((void*)t9, 0x0);
    if (!(v13 == 0)) {
     u32 v14 = At<u32>((void*)v13, 0x18);
     if (!(v14 != v12)) {
      u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
      u32 t10 = (u32)(v15 & 0x6u);
      if (!(t10 != 0x2u)) {
       u64 v16 = At<u64>((void*)v13, 0x0);
       u64 v17 = At<u64>((void*)v16, 0x10);
       u32 r5 = ((u32 (*)(u64))v17)(v13);
       if (!(r5 != 0x77E8FA5Cu)) {
        u64 v18 = At<u64>((void*)v13, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x10);
        u32 r6 = ((u32 (*)(u64))v19)(v13);
        if (r6 == 0x77E8FA5Cu) {
         u32 v20 = At<u32>(frame, 0x188);
         u32 t11 = (u32)(v20 & 0xFFFFFFFDu);
         At<u32>(frame, 0x188) = t11;
        }
       }
      }
     }
    }
   }
   m97 = a2;
  }
  tail7:;
  m112 = m97;
 }
 tail3:;
 u32 v21 = At<u32>(a6, 0x0);
 if (!(v21 != 0)) {
  u64 v22 = At<u64>((void*)m112, 0xF0);
  u64 v23 = (u64)(s32)At<u32>((void*)m112, 0xE8);
  u64 m120;
  u64 m126;
  if ((u32)v23 == 0) {
   m120 = v22;
   goto tail10;
  }
  {
   u64 t12 = (u64)(v23 << 2);
   u64 l2 = v22;
   u64 l3 = t12;
   for (;;) {
    u32 v24 = At<u32>((void*)l2, 0x0);
    if (v24 == 0x7240E1B9u) {
     m120 = l2;
     goto tail10;
    } else {
     u64 t13 = (u64)(l3 - 0x4ull);
     if (l3 != 0x4ull) {
      u64 nl2 = (u64)((u64)l2 + 0x4);
      u64 nl3 = t13;
      l2 = nl2;
      l3 = nl3;
      continue;
     } else {
      break;
     }
    }
   }
   m126 = (u64)(u64)G_71013CE3C0;
   goto tail11;
  }
  tail10:;
  {
   u64 t14 = (u64)&((f32*)(v22))[v23];
   u64 m123;
   if (m120 == t14) {
    m123 = (u64)(u64)G_71013CE3C0;  // cold
   } else {
    u64 v25 = At<u64>((void*)m112, 0xB0);
    u64 t15 = (u64)(m120 - v22);
    u64 t16 = (u64)(v25 + t15);
    m123 = t16;
   }
   m126 = m123;
  }
  tail11:;
  u32 v26 = At<u32>((void*)m126, 0x0);
  if ((u32)(v26 + 0x1u) != 0) {
   u64 t17 = (u64)((u64)v26 & 0x1FFFFull);
   u64 t18 = (u64)((u64)(u64)a1 + (t17 << 4));
   u64 t19 = (u64)((u8*)t18) + 0x570160ull;
   u64 v27 = At<u64>((void*)t19, 0x0);
   if (!(v27 == 0)) {
    u32 v28 = At<u32>((void*)v27, 0x18);
    if (!(v28 != v26)) {
     u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
     u32 t20 = (u32)(v29 & 0x6u);
     if (!(t20 != 0x2u)) {
      u64 v30 = At<u64>((void*)v27, 0x0);
      u64 v31 = At<u64>((void*)v30, 0x10);
      u32 r7 = ((u32 (*)(u64))v31)(v27);
      if (!(r7 != 0x7240E1B9u)) {
       u64 v32 = At<u64>((void*)v27, 0x0);
       u64 v33 = At<u64>((void*)v32, 0x10);
       u32 r8 = ((u32 (*)(u64))v33)(v27);
       if (!(r8 != 0x7240E1B9u)) {
        u32 v34 = At<u32>(frame, 0x188);
        At<u32>(frame, 0x4E0) = 0x40C00000;
        u32 t21 = (u32)(v34 | 0x4u);
        At<u32>(frame, 0x188) = t21;
       }
      }
     }
    }
   }
  }
 }
 u64 v35 = self->mUnk20;
 u64 v36 = At<u64>((void*)m112, 0x38);
 u64 v37 = At<u64>((void*)v35, 0x38);
 f32 v38 = At<f32>((void*)v36, 0x3C);
 f32 v39 = At<f32>((void*)v37, 0x3C);
 f32 t22 = v38 - v39;
 u32 t23 = __builtin_bit_cast(u32, t22);
 f32 m217;
 f32 m218;
 f32 m221;
 if ((u32)(0x7F800000u & (u32)~t23) == 0) {
  goto tail12;  // cold
 }
 {
  f32 v40 = At<f32>((void*)v36, 0x40);
  f32 v41 = At<f32>((void*)v37, 0x40);
  f32 t24 = v40 - v41;
  u32 t25 = __builtin_bit_cast(u32, t24);
  if ((u32)(0x7F800000u & (u32)~t25) == 0) {
   goto tail12;  // cold
  }
  f32 v42 = At<f32>((void*)v36, 0x44);
  f32 v43 = At<f32>((void*)v37, 0x44);
  f32 t26 = v42 - v43;
  u32 t27 = __builtin_bit_cast(u32, t26);
  if ((u32)(0x7F800000u & (u32)~t27) == 0) {
   goto tail12;  // cold
  }
  f32 t28 = t24 * t24;
  f32 t29 = __builtin_elementwise_fma(t22, t22, t28);
  f32 v44 = G_71013BE960;
  f32 t30 = __builtin_elementwise_fma(t26, t26, t29);
  f32 m205;
  f32 m206;
  f32 m209;
  if (!(t30 >= v44)) {
   m205 = 0.0f;
   m206 = 0.5f;
   m209 = 0.0f;
  } else {
   v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 1);
   f64 t32 = __builtin_bit_cast(f64, (u64)t27);
   v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
   v4f t34 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t32, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t31), 1));
   v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t32, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t32, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t36 = vcombine_f32(vget_low_f32(vaddq_f32(t35, t33)), vdup_n_f32(0));
   v4f t37 = vcombine_f32(vpadd_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
   v4f t38 = vcombine_f32(vrsqrte_f32(vget_low_f32(t37)), vdup_n_f32(0));
   v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
   v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
   v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
   v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
   v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t42)), vdup_n_f32(0));
   v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
   v4f t45 = vmulxq_laneq_f32(t34, t44, 0);
   f32 t46 = 1.5f * vgetq_lane_f32(t45, 0);
   f32 t47 = 1.5f * vgetq_lane_f32(t45, 1);
   f32 t48 = 1.5f * vgetq_lane_f32(t45, 2);
   f32 t49 = t46 + 0.0f;
   f32 t50 = t47 + 0.5f;
   f32 t51 = t48 + 0.0f;
   m205 = t49;
   m206 = t50;
   m209 = t51;
  }
  m217 = m205;
  m218 = m206;
  m221 = m209;
  goto tail14;
 }
 tail12:;
 {
  m217 = 0.0f;
  m218 = 0.5f;
  m221 = 0.0f;
 }
 tail14:;
 u64 v45 = At<u64>(a6, 0x80);
 At<u32>(frame, 0x4C8) = 0x3;
 u64 v46 = (u64)(s32)At<u32>(a6, 0x0);
 u32 v47 = self->mUnk18;
 u32 v48 = At<u32>((void*)m112, 0x18);
 At<f32>(frame, 0x4CC) = m217;
 At<f32>(frame, 0x4D0) = m218;
 At<f32>(frame, 0x4D4) = m221;
 At<u8>(frame, 0x538) = 0x0;
 At<u32>(frame, 0x68) = v47;
 At<u32>(frame, 0x6C) = v48;
 u64 t52 = (u64)&((f32*)(v45))[v46];
 At<u32>(frame, 0x70) = 0x0;
 At<u8>(frame, 0x74) = 0x0;
 At<u32>(frame, 0x78) = 0x0;
 At<void*>(frame, 0xF0) = (frame + 0x7C);
 At<u64>(frame, 0xE0) = 0x0;
 At<u64>(frame, 0xE8) = 0x0;
 Fn_7100265674((frame + 0x70), (frame + 0x7C), v45, t52);
 u64 v49 = (u64)(s32)At<u32>((void*)m112, 0xE8);
 At<u64>(frame, 0xF8) = 0x1;
 u64 v50 = At<u64>((void*)m112, 0xF0);
 u64 m230;
 u64 m236;
 if ((u32)v49 == 0) {
  m230 = v50;
  goto tail15;
 }
 {
  u64 t53 = (u64)(v49 << 2);
  u64 l4 = v50;
  u64 l5 = t53;
  for (;;) {
   u32 v51 = At<u32>((void*)l4, 0x0);
   if (v51 == 0xE685F923u) {
    m230 = l4;
    goto tail15;
   } else {
    u64 t54 = (u64)(l5 - 0x4ull);
    if (l5 != 0x4ull) {
     u64 nl4 = (u64)((u64)l4 + 0x4);
     u64 nl5 = t54;
     l4 = nl4;
     l5 = nl5;
     continue;
    } else {
     break;
    }
   }
  }
  m236 = (u64)(u64)G_71013CE3C0;
  goto tail16;
 }
 tail15:;
 {
  u64 t55 = (u64)&((f32*)(v50))[v49];
  u64 m233;
  if (m230 == t55) {
   m233 = (u64)(u64)G_71013CE3C0;  // cold
  } else {
   u64 v52 = At<u64>((void*)m112, 0xB0);
   u64 t56 = (u64)(m230 - v50);
   u64 t57 = (u64)(v52 + t56);
   m233 = t57;
  }
  m236 = m233;
 }
 tail16:;
 u32 v53 = At<u32>((void*)m236, 0x0);
 if ((u32)(v53 + 0x1u) == 0) {
  goto tail17;
 }
 {
  u64 t58 = (u64)((u64)v53 & 0x1FFFFull);
  u64 t59 = (u64)((u64)(u64)a1 + (t58 << 4));
  u64 t60 = (u64)((u8*)t59) + 0x570160ull;
  u64 v54 = At<u64>((void*)t60, 0x0);
  if (v54 == 0) {
   goto tail17;
  }
  u32 v55 = At<u32>((void*)v54, 0x18);
  if (v55 != v53) {
   goto tail17;
  }
  u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
  u32 t61 = (u32)(v56 & 0x6u);
  if (t61 != 0x2u) {
   goto tail17;
  }
  u64 v57 = At<u64>((void*)v54, 0x0);
  u64 v58 = At<u64>((void*)v57, 0x10);
  u32 r10 = ((u32 (*)(u64))v58)(v54);
  if (r10 != 0xE685F923u) {
   goto tail17;
  }
  u32 v59 = At<u32>(frame, 0x188);
  u32 t62 = (u32)(v59 & 0xFFFFFFFDu);
  At<u32>(frame, 0x188) = t62;
  Fn_7101310980(v54, a1, (frame + 0x68), (frame + 0x100));
  goto tail21;
 }
 tail17:;
 {
  At<void*>(frame, 0x48) = self;
  At<void*>(frame, 0x50) = G_710130F130;
  At<u64>(frame, 0x58) = 0x0;
  At<u64>(frame, 0x60) = 0x0;
  At<u64>(frame, 0x38) = 0x0;
  At<u64>(frame, 0x40) = 0x0;
  At<u64>(frame, 0x28) = 0x0;
  At<u64>(frame, 0x30) = 0x0;
  At<u64>(frame, 0x18) = 0x0;
  At<u64>(frame, 0x20) = 0x0;
  Fn_7100265040(a1, (frame + 0x68), (frame + 0x100), (frame + 0x100), (frame + 0x28), (frame + 0x18), (frame + 0x48));
 }
 tail21:;
 u64 v60 = At<u64>(frame, 0xE8);
 u64 m275;
 if (v60 != 0) {
  u64 v61 = G_710182C358;
  u64 v62 = G_710182C348;
  u64 t63 = (u64)(v60 - v62);
  u64 t64 = (u64)(t63 >> 17);
  u64 t65 = (u64)(t64 & 0x7FFFFFFFFFF8ull);
  u64 t66 = (u64)((u8*)v61) + t65;
  u64 v63 = At<u64>((void*)t66, 0x0);
  u64 v64 = G_710182C368;
  u64 t67 = (u64)((v63 == 0x0ull) ? v64 : v63);
  u64 m267;
  if (t67 == 0) {
   m267 = v60;
  } else {
   u64 v65 = At<u64>((void*)t67, 0x0);
   u64 v66 = At<u64>((void*)v65, 0x30);
   Pair2 p13 = ((Pair2 (*)(u64, u64))v66)(t67, v60);
   u64 r13 = p13.x;
   u64 y13 = p13.y;
   m267 = y13;
  }
  m275 = m267;
 } else {
  m275 = v60;
 }
 Fn_b5_Object301C94((frame + 0x100), m275);
 u64 r15 = Fn_710080A180(m112, a1);
 f32 m308;
 if (r15 == 0) {
  m308 = 0.0f;
 } else {
  u32 v67 = (u32)At<u8>((void*)r15, 0x9C6);
  f32 v68 = At<f32>((void*)r15, 0x9AC);
  u32 v69 = (u32)At<u8>((void*)r15, 0x89A);
  f32 t68 = (v67 == 0x0u) ? 1.0f : 0.0f;
  f32 t69 = ((v69 == 0x0u) ? v68 > 0.0f : 0) ? t68 : 0.0f;
  f32 m299;
  if (!(t69 == 0.0f)) {
   goto tail22;
  }
  {
   if (!(v67 == 0)) {
    f32 v70 = At<f32>((void*)r15, 0x9C8);
    f32 v71 = G_71013BEA88;
    if (!(!(v70 <= v71))) {
     goto tail22;
    }
   }
   m299 = 0.0f;
   goto tail23;
  }
  tail22:;
  {
   u32 v72 = At<u32>((void*)r15, 0xA08);
   u64 v73 = self->mUnk20;
   void* m284;
   if (v73 != 0) {
    m284 = (u8*)v73 + 0x18;  // cold
   } else {
    m284 = G_71013CE3C0;
   }
   u32 v74 = At<u32>((void*)m284, 0x0);
   f32 m290;
   if (v72 == v74) {
    m290 = 0.0f;
   } else {
    Fn_7100823718(r15, a1);
    u64 v75 = At<u64>((void*)r15, 0x608);
    f32 m285;
    if (v75 == 0) {
     m285 = 0.0f;
    } else {
     f32 v76 = At<f32>((void*)v75, 0x464);
     m285 = v76;
    }
    m290 = m285;
   }
   m299 = m290;
  }
  tail23:;
  m308 = m299;
 }
 f32 t70 = __builtin_fabsf(m308);
 f32 v77 = G_71013BEEAC;
 void* m567;
 f32 m_s0;
 f32 m662;
 f32 m663;
 f32 m664;
 f32 m665;
 u64 m666;
 if (!(t70 < v77)) {
  m567 = a3;
  m_s0 = m308;
  goto tail24;
 }
 {
  u64 v78 = At<u64>((void*)m112, 0xF0);
  At<u64>(frame, 0x8) = a5;
  u64 v79 = (u64)(s32)At<u32>((void*)m112, 0xE8);
  u64 m317;
  u64 m323;
  if ((u32)v79 == 0) {
   m317 = v78;
   goto tail25;
  }
  {
   u64 t71 = (u64)(v79 << 2);
   u64 l6 = v78;
   u64 l7 = t71;
   for (;;) {
    u32 v80 = At<u32>((void*)l6, 0x0);
    if (v80 == 0x392DCDF1u) {
     m317 = l6;
     goto tail25;
    } else {
     u64 t72 = (u64)(l7 - 0x4ull);
     if (l7 != 0x4ull) {
      u64 nl6 = (u64)((u64)l6 + 0x4);
      u64 nl7 = t72;
      l6 = nl6;
      l7 = nl7;
      continue;
     } else {
      break;
     }
    }
   }
   m323 = (u64)(u64)G_71013CE3C0;
   goto tail26;
  }
  tail25:;
  {
   u64 t73 = (u64)&((f32*)(v78))[v79];
   u64 m320;
   if (m317 == t73) {
    m320 = (u64)(u64)G_71013CE3C0;  // cold
   } else {
    u64 v81 = At<u64>((void*)m112, 0xB0);
    u64 t74 = (u64)(m317 - v78);
    u64 t75 = (u64)(v81 + t74);
    m320 = t75;
   }
   m323 = m320;
  }
  tail26:;
  u32 v82 = At<u32>((void*)m323, 0x0);
  u64 m555;
  if ((u32)(v82 + 0x1u) != 0) {
   u64 t76 = (u64)((u64)v82 & 0x1FFFFull);
   u64 t77 = (u64)(t76 << 4);
   u64 t78 = (u64)((u8*)a1 + 0x570160) + t77;
   u64 v83 = At<u64>((void*)t78, 0x0);
   if (v83 == 0) {
    goto tail27;
   } else {
    u32 v84 = At<u32>((void*)v83, 0x18);
    if (v84 != v82) {
     goto tail27;
    } else {
     u32 v85 = (u32)At<u8>((void*)v83, 0x1C);
     u32 t79 = (u32)(v85 & 0x6u);
     if (t79 != 0x2u) {
      goto tail27;
     } else {
      u64 v86 = At<u64>((void*)v83, 0x0);
      u64 v87 = At<u64>((void*)v86, 0x10);
      u32 r17 = ((u32 (*)(u64, f32, f32))v87)(v83, t70, JUNK_S(1));
      if (r17 != 0x392DCDF1u) {
       goto tail27;
      } else {
       u64 v88 = At<u64>((void*)v83, 0x0);
       u64 v89 = At<u64>((void*)v88, 0x10);
       u32 r18 = ((u32 (*)(u64))v89)(v83);
       if (r18 != 0x392DCDF1u) {
        goto tail27;
       } else {
        u64 v90 = At<u64>((void*)m112, 0xF0);
        u64 v91 = (u64)(s32)At<u32>((void*)m112, 0xE8);
        u64 m332;
        u64 m338;
        if ((u32)v91 == 0) {
         m332 = v90;  // cold
         goto tail33;  // cold
        }
        {
         u64 t80 = (u64)(v91 << 2);
         u64 l8 = v90;
         u64 l9 = t80;
         for (;;) {
          u32 v92 = At<u32>((void*)l8, 0x0);
          if (v92 == 0x3175DF36u) {
           m332 = l8;  // cold
           goto tail33;  // cold
          } else {
           u64 t81 = (u64)(l9 - 0x4ull);
           if (l9 != 0x4ull) {
            u64 nl8 = (u64)((u64)l8 + 0x4);
            u64 nl9 = t81;
            l8 = nl8;
            l9 = nl9;
            continue;
           } else {
            break;
           }
          }
         }
         m338 = (u64)(u64)G_71013CE3C0;
         goto tail34;
        }
        tail33:;
        {
         u64 t82 = (u64)&((f32*)(v90))[v91];
         u64 m335;
         if (m332 == t82) {
          m335 = (u64)(u64)G_71013CE3C0;
         } else {
          u64 v93 = At<u64>((void*)m112, 0xB0);
          u64 t83 = (u64)(m332 - v90);
          u64 t84 = (u64)(v93 + t83);
          m335 = t84;
         }
         m338 = m335;
        }
        tail34:;
        u32 v94 = At<u32>((void*)m338, 0x0);
        if ((u32)(v94 + 0x1u) == 0) {
         goto tail27;
        } else {
         u64 t85 = (u64)((u64)v94 & 0x1FFFFull);
         u64 t86 = (u64)(t85 << 4);
         u64 t87 = (u64)((u8*)a1 + 0x570160) + t86;
         u64 v95 = At<u64>((void*)t87, 0x0);
         if (v95 == 0) {
          goto tail27;
         } else {
          u32 v96 = At<u32>((void*)v95, 0x18);
          if (v96 != v94) {
           goto tail27;
          } else {
           u32 v97 = (u32)At<u8>((void*)v95, 0x1C);
           u32 t88 = (u32)(v97 & 0x6u);
           if (t88 != 0x2u) {
            goto tail27;
           } else {
            u64 v98 = At<u64>((void*)v95, 0x0);
            u64 v99 = At<u64>((void*)v98, 0x10);
            u32 r19 = ((u32 (*)(u64))v99)(v95);
            if (r19 != 0x3175DF36u) {
             goto tail27;
            } else {
             u64 v100 = At<u64>((void*)v95, 0x0);
             u64 v101 = At<u64>((void*)v100, 0x10);
             u32 r20 = ((u32 (*)(u64))v101)(v95);
             if (r20 != 0x3175DF36u) {
              goto tail27;
             } else {
              u32 v102 = (u32)At<u8>((void*)v95, 0x1C);
              u32 t89 = (u32)(v102 & 0xF8u);
              if (t89 != 0xD8u) {
               goto tail27;
              } else {
               f32 v103 = At<f32>((void*)v95, 0x464);
               f32 t90 = __builtin_fabsf(v103);
               if (t90 < v77) {
                goto tail27;
               } else {
                goto tail42;
               }
               tail42:;
               {
                m567 = a3;
                m_s0 = v103;
                goto tail24;
               }
              }
             }
            }
           }
          }
         }
        }
       }
      }
     }
    }
   }
  } else {
   goto tail27;
  }
  tail27:;
  {
   u64 r21 = Fn_7100969C28(m112, a1);
   u64 m545;
   if (r21 == 0) {
    goto tail45;  // cold
   } else {
    u64 v104 = At<u64>((void*)r21, 0x0);
    u64 v105 = At<u64>((void*)v104, 0x10);
    u32 r22 = ((u32 (*)(u64))v105)(r21);
    if (r22 != 0x4A304F57u) {
     goto tail45;  // cold
    } else {
     goto tail46;
    }
    tail46:;
    {
     f32 v106 = At<f32>(a3, 0xED4);
     m567 = a3;
     m_s0 = v106;
     goto tail24;
    }
   }
   tail45:;
   {
    u64 r23 = Fn_710130F45C(m112, a1);
    u64 m365;
    u64 m535;
    if (r23 == 0) {
     m365 = r23;
     goto tail49;
    } else {
     u64 v107 = At<u64>((void*)r23, 0x0);
     u64 v108 = At<u64>((void*)v107, 0x10);
     u64 r24 = ((u64 (*)(u64))v108)(r23);
     if ((u32)r24 == 0x2871BE2Au) {
      goto tail50;
     } else {
      m365 = r24;
      goto tail49;
     }
     tail50:;
     {
      f32 v109 = At<f32>(a3, 0xED4);
      m567 = a3;
      m_s0 = v109;
      goto tail24;
     }
    }
    tail49:;
    {
     u64 v110 = At<u64>((void*)m112, 0xF0);
     u64 v111 = (u64)(s32)At<u32>((void*)m112, 0xE8);
     u64 m371;
     u64 m377;
     if ((u32)v111 == 0) {
      m371 = v110;
      goto tail53;
     }
     {
      u64 t91 = (u64)(v111 << 2);
      u64 l10 = v110;
      u64 l11 = t91;
      for (;;) {
       u32 v112 = At<u32>((void*)l10, 0x0);
       if (v112 == 0x77E8FA5Cu) {
        m371 = l10;
        goto tail53;
       } else {
        u64 t92 = (u64)(l11 - 0x4ull);
        if (l11 != 0x4ull) {
         u64 nl10 = (u64)((u64)l10 + 0x4);
         u64 nl11 = t92;
         l10 = nl10;
         l11 = nl11;
         continue;
        } else {
         break;
        }
       }
      }
      m377 = (u64)(u64)G_71013CE3C0;
      goto tail54;
     }
     tail53:;
     {
      u64 t93 = (u64)&((f32*)(v110))[v111];
      u64 m374;
      if (m371 == t93) {
       m374 = (u64)(u64)G_71013CE3C0;
      } else {
       u64 v113 = At<u64>((void*)m112, 0xB0);
       u64 t94 = (u64)(m371 - v110);
       u64 t95 = (u64)(v113 + t94);
       m374 = t95;
      }
      m377 = m374;
     }
     tail54:;
     u32 v114 = At<u32>((void*)m377, 0x0);
     u64 m384;
     u64 m525;
     if ((u32)(v114 + 0x1u) == 0) {
      m384 = m365;
      goto tail55;
     } else {
      u64 t96 = (u64)((u64)v114 & 0x1FFFFull);
      u64 t97 = (u64)((u64)(u64)a1 + (t96 << 4));
      u64 t98 = (u64)((u8*)t97) + 0x570160ull;
      u64 v115 = At<u64>((void*)t98, 0x0);
      if (v115 == 0) {
       m384 = m365;
       goto tail55;
      } else {
       u32 v116 = At<u32>((void*)v115, 0x18);
       if (v116 != v114) {
        m384 = m365;
        goto tail55;
       } else {
        u32 v117 = (u32)At<u8>((void*)v115, 0x1C);
        u32 t99 = (u32)(v117 & 0x6u);
        if (t99 != 0x2u) {
         m384 = m365;
         goto tail55;
        } else {
         u64 v118 = At<u64>((void*)v115, 0x0);
         u64 v119 = At<u64>((void*)v118, 0x10);
         u64 r25 = ((u64 (*)(u64))v119)(v115);
         if ((u32)r25 != 0x77E8FA5Cu) {
          m384 = r25;
          goto tail55;
         } else {
          u64 v120 = At<u64>((void*)v115, 0x0);
          u64 v121 = At<u64>((void*)v120, 0x10);
          u64 r26 = ((u64 (*)(u64))v121)(v115);
          if ((u32)r26 == 0x77E8FA5Cu) {
           f32 v122 = At<f32>(a3, 0xED4);
           m_s0 = v122;
           goto tail60;
          } else {
           m384 = r26;
           goto tail55;
          }
          tail60:;
          {
           m567 = a3;
           goto tail24;
          }
         }
        }
       }
      }
     }
     tail55:;
     {
      u64 v123 = At<u64>((void*)m112, 0xF0);
      u64 v124 = (u64)(s32)At<u32>((void*)m112, 0xE8);
      u64 m396;
      u64 m402;
      if ((u32)v124 == 0) {
       m396 = v123;
       goto tail63;
      }
      {
       u64 t100 = (u64)(v124 << 2);
       u64 l12 = v123;
       u64 l13 = t100;
       for (;;) {
        u32 v125 = At<u32>((void*)l12, 0x0);
        if (v125 == 0x6548CFCCu) {
         m396 = l12;
         goto tail63;
        } else {
         u64 t101 = (u64)(l13 - 0x4ull);
         if (l13 != 0x4ull) {
          u64 nl12 = (u64)((u64)l12 + 0x4);
          u64 nl13 = t101;
          l12 = nl12;
          l13 = nl13;
          continue;
         } else {
          break;
         }
        }
       }
       m402 = (u64)(u64)G_71013CE3C0;
       goto tail64;
      }
      tail63:;
      {
       u64 t102 = (u64)&((f32*)(v123))[v124];
       u64 m399;
       if (m396 == t102) {
        m399 = (u64)(u64)G_71013CE3C0;
       } else {
        u64 v126 = At<u64>((void*)m112, 0xB0);
        u64 t103 = (u64)(m396 - v123);
        u64 t104 = (u64)(v126 + t103);
        m399 = t104;
       }
       m402 = m399;
      }
      tail64:;
      u32 v127 = At<u32>((void*)m402, 0x0);
      u64 m515;
      if ((u32)(v127 + 0x1u) == 0) {
       m515 = m384;
      } else {
       u64 t105 = (u64)((u64)v127 & 0x1FFFFull);
       u64 t106 = (u64)((u64)(u64)a1 + (t105 << 4));
       u64 t107 = (u64)((u8*)t106) + 0x570160ull;
       u64 v128 = At<u64>((void*)t107, 0x0);
       u64 m506;
       if (v128 == 0) {
        m506 = m384;
       } else {
        u32 v129 = At<u32>((void*)v128, 0x18);
        u64 m497;
        if (v129 != v127) {
         m497 = m384;
        } else {
         u32 v130 = (u32)At<u8>((void*)v128, 0x1C);
         u32 t108 = (u32)(v130 & 0x6u);
         u64 m488;
         if (t108 != 0x2u) {
          m488 = m384;
         } else {
          u64 v131 = At<u64>((void*)v128, 0x0);
          u64 v132 = At<u64>((void*)v131, 0x10);
          u64 r27 = ((u64 (*)(u64))v132)(v128);
          u64 m479;
          if ((u32)r27 != 0x6548CFCCu) {
           m479 = r27;
          } else {
           u64 v133 = At<u64>((void*)v128, 0x0);
           u64 v134 = At<u64>((void*)v133, 0x10);
           u64 r28 = ((u64 (*)(u64))v134)(v128);
           u64 m470;
           if ((u32)r28 != 0x6548CFCCu) {
            m470 = r28;
           } else {
            u32 v135 = (u32)At<u8>((void*)v128, 0x1C);
            u32 t109 = (u32)(v135 & 0xF8u);
            u64 m461;
            if (t109 != 0xD8u) {
             m461 = r28;
            } else {
             u64 v136 = At<u64>(frame, 0x10);
             u32 v137 = At<u32>((void*)v136, 0x0);
             u64 m430;
             u64 m452;
             if ((u32)(v137 + 0x1u) == 0) {
              u64 v138 = At<u64>(frame, 0x8);
              u32 v139 = At<u32>((void*)v138, 0x0);
              u64 r29 = Fn_Get47BDEC(v128, (u64)v139, JUNK_X(2));
              m430 = r29;
              goto tail65;
             }
             {
              u64 v140 = At<u64>((void*)v128, 0xC0);
              u64 v141 = (u64)(s32)At<u32>((void*)v140, 0x10);
              if (!((u32)v141 == 0)) {
               u64 v142 = At<u64>((void*)v140, 0x18);
               u64 t110 = (u64)(v141 << 3);
               u64 l14 = t110;
               u64 l15 = v142;
               for (;;) {
                u64 v143 = At<u64>((void*)l15, 0x0);
                u64 t111 = (u64)(v143 + 0x1598ull);
                u32 v144 = (u32)At<u8>((void*)t111, 0x24);
                if (v144 == 0) {
                 goto tail66;
                } else {
                 u32 v145 = At<u32>((void*)v143, 0x1590);
                 if (v145 == v137) {
                  u32 v146 = (u32)At<u8>((void*)t111, 0x0);
                  u64 v147 = At<u64>((void*)v128, 0xF0);
                  if ((v146 != 0xFEu) ? v147 == 0x0ull : 1) {
                   break;
                  } else {
                   u64 m410;
                   u64 l16 = v147;
                   u64 l17 = 0x0;
                   for (;;) {
                    u32 v148 = (u32)At<u8>((void*)l16, 0x1C);
                    u64 t112 = (u64)((v148 < v146) ? l17 : l16);
                    u64 t113 = (u64)((v148 < v146) ? (u64)((u64)l16 + 0x8) : l16);
                    u64 v149 = At<u64>((void*)t113, 0x0);
                    if (v149 != 0) {
                     u64 nl16 = v149;
                     u64 nl17 = t112;
                     l16 = nl16;
                     l17 = nl17;
                     continue;
                    } else {
                     m410 = t112;
                     break;
                    }
                   }
                   if (m410 == 0) {
                    break;
                   } else {
                    u32 v150 = (u32)At<u8>((void*)m410, 0x1C);
                    if (v150 > v146) {
                     break;
                    } else {
                     u32 v151 = At<u32>((void*)m410, 0x20);
                     u64 v152 = At<u64>((void*)v128, 0xD0);
                     u64 t114 = (u64)(v152 + (u64)(u64)(u32)v151 * (u64)(u64)(u32)0x538u);
                     m430 = t114;
                     goto tail65;
                    }
                   }
                  }
                 } else {
                  u32 v153 = At<u32>((void*)v143, 0x1594);
                  if (v153 == v137) {
                   u32 v154 = (u32)At<u8>((void*)t111, 0x0);
                   u64 v155 = At<u64>((void*)v128, 0xF0);
                   if ((v154 != 0xFEu) ? v155 == 0x0ull : 1) {
                    break;
                   } else {
                    u64 m413;
                    u64 l18 = v155;
                    u64 l19 = 0x0;
                    for (;;) {
                     u32 v156 = (u32)At<u8>((void*)l18, 0x1C);
                     u64 t115 = (u64)((v156 < v154) ? l19 : l18);
                     u64 t116 = (u64)((v156 < v154) ? (u64)((u64)l18 + 0x8) : l18);
                     u64 v157 = At<u64>((void*)t116, 0x0);
                     if (v157 != 0) {
                      u64 nl18 = v157;
                      u64 nl19 = t115;
                      l18 = nl18;
                      l19 = nl19;
                      continue;
                     } else {
                      m413 = t115;
                      break;
                     }
                    }
                    if (m413 == 0) {
                     break;
                    } else {
                     u32 v158 = (u32)At<u8>((void*)m413, 0x1C);
                     if (v158 > v154) {
                      break;
                     } else {
                      u32 v159 = At<u32>((void*)m413, 0x20);
                      u64 v160 = At<u64>((void*)v128, 0xD0);
                      u64 t117 = (u64)(v160 + (u64)(u64)(u32)v159 * (u64)(u64)(u32)0x538u);
                      m430 = t117;
                      goto tail65;
                     }
                    }
                   }
                  } else {
                   goto tail66;
                  }
                 }
                }
                tail66:;
                {
                 u64 t118 = (u64)(l14 - 0x8ull);
                 if (l14 != 0x8ull) {
                  u64 nl14 = t118;
                  u64 nl15 = (u64)((u64)l15 + 0x8);
                  l14 = nl14;
                  l15 = nl15;
                  continue;
                 } else {
                  break;
                 }
                }
               }
              }
              m452 = r28;
              goto tail68;
             }
             tail65:;
             {
              u64 m443;
              if (m430 == 0) {
               m443 = m430;
              } else {
               f32 r30 = Fn_71009091F0(m430);
               u64 xj30_0 = JUNK_X(0);
               f32 t119 = __builtin_fabsf(r30);
               if (!(t119 < v77)) {
                m567 = a3;
                m_s0 = r30;
                goto tail24;
               }
               m443 = xj30_0;
              }
              m452 = m443;
             }
             tail68:;
             m461 = m452;
            }
            m470 = m461;
           }
           m479 = m470;
          }
          m488 = m479;
         }
         m497 = m488;
        }
        m506 = m497;
       }
       m515 = m506;
      }
      m525 = m515;
     }
     m535 = m525;
    }
    m545 = m535;
   }
   m555 = m545;
  }
  m662 = 0.0f;
  m663 = 0.0f;
  m664 = 0.0f;
  m665 = 0.0f;
  m666 = m555;
  goto tail69;
 }
 tail24:;
 {
  Floats4f r31 = Fn_7100D0FC10(self, a1, m567, m_s0);
  u64 xj31_0 = JUNK_X(0);
  u32 v161 = (u32)self->mUnk496;
  f32 m651;
  f32 m652;
  f32 m653;
  f32 m654;
  u64 m655;
  if (v161 != 0) {
   m651 = r31.f0;
   m652 = r31.f1;
   m653 = r31.f2;
   m654 = r31.f3;
   m655 = xj31_0;
  } else {
   u64 v162 = self->mUnk30;
   u64 v163 = At<u64>((void*)v162, 0x19C);
   f32 m640;
   f32 m641;
   f32 m642;
   f32 m643;
   u64 m644;
   if (!(v163 == 0)) {
    goto tail70;
   }
   {
    u64 v164 = At<u64>((void*)v162, 0x1A4);
    if (v164 != 0) {
     goto tail70;
    }
    m640 = r31.f0;
    m641 = r31.f1;
    m642 = r31.f2;
    m643 = r31.f3;
    m644 = xj31_0;
    goto tail71;
   }
   tail70:;
   {
    u32 v165 = (u32)At<u16>((void*)m112, 0x8C);
    f32 m629;
    f32 m630;
    f32 m631;
    f32 m632;
    u64 m633;
    if (((v165 >> 11) & 1) == 0) {
     m629 = r31.f0;
     m630 = r31.f1;
     m631 = r31.f2;
     m632 = r31.f3;
     m633 = xj31_0;
    } else {
     u64 v166 = At<u64>((void*)m112, 0x38);
     Floats4f r32 = Fn_710130EEB0(self, a1, (u8*)v166 + 0x3C);
     u64 xj32_0 = JUNK_X(0);
     u64 v167 = (u64)(s32)At<u32>(a6, 0x0);
     f32 m618;
     f32 m619;
     f32 m620;
     f32 m621;
     u64 m622;
     if ((u32)v167 == 0) {
      m618 = r32.f0;
      m619 = r32.f1;
      m620 = r32.f2;
      m621 = r32.f3;
      m622 = xj32_0;
     } else {
      u64 v168 = At<u64>(a6, 0x80);
      u64 t120 = (u64)(v167 << 2);
      f32 m608;
      f32 m609;
      f32 m610;
      f32 m611;
      u64 m612;
      u64 l20 = v168;
      u64 l21 = t120;
      for (;;) {
       u64 v169 = At<u64>(a1, 0x6F02B8);
       u64 m580;
       f32 m574;
       f32 m575;
       f32 m576;
       f32 m577;
       u64 m578;
       if (v169 == 0) {
        Floats4f r33 = Fn_710017316C(a1);
        u64 xj33_0 = JUNK_X(0);
        u64 v170 = At<u64>(a1, 0x6F02B8);
        m580 = v170;
        m574 = r33.f0;
        m575 = r33.f1;
        m576 = r33.f2;
        m577 = r33.f3;
        m578 = xj33_0;
       } else {
        m580 = v169;
        m574 = 0.0f;
        m575 = 0.0f;
        m576 = 0.0f;
        m577 = 0.0f;
        m578 = 0x0;
       }
       u32 v171 = At<u32>((void*)l20, 0x0);
       f32 m599;
       f32 m600;
       f32 m601;
       f32 m602;
       u64 m603;
       if ((u32)(v171 + 0x1u) == 0) {
        m599 = m574;
        m600 = m575;
        m601 = m576;
        m602 = m577;
        m603 = m578;
       } else {
        u64 t121 = (u64)((u64)v171 & 0x7FFull);
        u64 t122 = (u64)&((u64*)(m580))[t121];
        u64 v172 = At<u64>((void*)t122, 0x10);
        f32 m590;
        f32 m591;
        f32 m592;
        f32 m593;
        u64 m594;
        if (v172 == 0) {
         m590 = m574;
         m591 = m575;
         m592 = m576;
         m593 = m577;
         m594 = m578;
        } else {
         u32 v173 = At<u32>((void*)v172, 0x0);
         f32 m581;
         f32 m582;
         f32 m583;
         f32 m584;
         u64 m585;
         if (v173 != v171) {
          m581 = m574;
          m582 = m575;
          m583 = m576;
          m584 = m577;
          m585 = m578;
         } else {
          f64 v174 = At<f64>((void*)v172, 0x28);
          f64 v175 = At<f64>((void*)v172, 0x30);
          f64 v176 = At<f64>((void*)v172, 0x120);
          f64 v177 = At<f64>((void*)v172, 0x128);
          f64 v178 = At<f64>((void*)v172, 0x38);
          f64 t123 = v175 - v177;
          f64 v179 = At<f64>((void*)v172, 0x130);
          f64 t124 = v174 - v176;
          f64 t125 = v178 - v179;
          f32 t126 = (f32)t123;
          f32 t127 = (f32)t124;
          At<f32>(frame, 0x104) = t126;
          At<f32>(frame, 0x100) = t127;
          f32 t128 = (f32)t125;
          At<f32>(frame, 0x108) = t128;
          Floats4f r34 = Fn_710130EEB0(self, a1, (frame + 0x100));
          u64 xj34_0 = JUNK_X(0);
          m581 = r34.f0;
          m582 = r34.f1;
          m583 = r34.f2;
          m584 = r34.f3;
          m585 = xj34_0;
         }
         m590 = m581;
         m591 = m582;
         m592 = m583;
         m593 = m584;
         m594 = m585;
        }
        m599 = m590;
        m600 = m591;
        m601 = m592;
        m602 = m593;
        m603 = m594;
       }
       u64 t129 = (u64)(l21 - 0x4ull);
       if (l21 != 0x4ull) {
        u64 nl20 = (u64)((u64)l20 + 0x4);
        u64 nl21 = t129;
        l20 = nl20;
        l21 = nl21;
        continue;
       } else {
        m608 = m599;
        m609 = m600;
        m610 = m601;
        m611 = m602;
        m612 = m603;
        break;
       }
      }
      m618 = m608;
      m619 = m609;
      m620 = m610;
      m621 = m611;
      m622 = m612;
     }
     m629 = m618;
     m630 = m619;
     m631 = m620;
     m632 = m621;
     m633 = m622;
    }
    m640 = m629;
    m641 = m630;
    m642 = m631;
    m643 = m632;
    m644 = m633;
   }
   tail71:;
   m651 = m640;
   m652 = m641;
   m653 = m642;
   m654 = m643;
   m655 = m644;
  }
  m662 = m651;
  m663 = m652;
  m664 = m653;
  m665 = m654;
  m666 = m655;
 }
 tail69:;
 return;
}
