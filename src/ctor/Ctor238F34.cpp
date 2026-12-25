// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M (behaviour checked): synth tools/synth/Init238F34.py, equiv --real --no-step-in 0 different at 97/94 %,
// 26 states; only s1 at the +0x198 delegates (not an argument: the original leaves its placeholder). A wrong type
// id, block offset or copied flag is caught.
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
Floats4f Fn_7100239780(void*, void*) __asm__("Fn_7100239780");
Floats4f Fn_7100A87848(void*, void*) __asm__("Fn_7100A87848");
u64 Fn_Init239518(void*) __asm__("_Z10Init239518P9Obj239518ffff");

struct Obj238F34 {
 u8 mPad0[0x30];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x54];
 u32 mUnk8C;  // 0x8C
 u32 mUnk90;  // 0x90
 u8 mPad94[0x4];
 u32 mUnk98;  // 0x98
 u8 mPad9C[0x4];
 u64 mUnkA0;  // 0xA0
 u32 mUnkA8;  // 0xA8
 u8 mUnkAC;  // 0xAC
 u8 mPadAD[0x3];
 u64 mUnkB0;  // 0xB0
 u64 mUnkB8;  // 0xB8
 u64 mUnkC0;  // 0xC0
 u8 mPadC8[0x2C];
 u32 mUnkF4;  // 0xF4
 u8 mPadF8[0x18];
 u32 mUnk110;  // 0x110
 u8 mPad114[0x1];
 u8 mUnk115;  // 0x115
 u8 mUnk116;  // 0x116
 u8 mPad117[0x1];
 u32 mUnk118;  // 0x118
 u8 mPad11C[0x4];
 u64 mUnk120;  // 0x120
 u64 mUnk128;  // 0x128
 u64 mUnk130;  // 0x130
 u64 mUnk138;  // 0x138
 u64 mUnk140;  // 0x140
 u64 mUnk148;  // 0x148
 u64 mUnk150;  // 0x150
 u64 mUnk158;  // 0x158
 u32 mUnk160;  // 0x160
 u8 mPad164[0x4];
 u64 mUnk168;  // 0x168
 u32 mUnk170;  // 0x170
 u8 mPad174[0x4];
 u64 mUnk178;  // 0x178
 u8 mPad180[0x10];
 u32 mUnk190;  // 0x190
 u8 mPad194[0x4];
 u64 mUnk198;  // 0x198
};

u64 Init238F34(Obj238F34* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100238F34
u64 Init238F34(Obj238F34* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) {
 u64 m465;
 if ((u32)a2 != 0x1u) {
  m465 = (u64)(u64)self;
 } else {
  u64 t0 = (u64)(a1) + 0x6F0924ull;
  u32 v0 = At<u32>((void*)t0, 0x0);
  u32 v1 = self->mUnk118;
  u64 m322;
  if (v1 == v0) {
   m322 = (u64)(u64)self;
  } else {
   At<u64>(self, 0xD4) = 0x0;
   u64 v2 = (u64)(s32)self->mUnk160;
   self->mUnkF4 = 0x0;
   At<u64>(self, 0xEC) = 0x0;
   At<u64>(self, 0xDC) = 0x0;
   At<u64>(self, 0xE4) = 0x0;
   f32 m4;
   u64 m12;
   f32 m5;
   f32 m6;
   f32 m7;
   if ((u32)v2 == 0) {
    m4 = f0;
    m12 = (u64)(u64)self;
    m5 = f1;
    m6 = f2;
    m7 = f3;
   } else {
    u64 v3 = self->mUnk168;
    u64 t1 = (u64)(v3 + (v2 << 5));
    u64 m2;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    u64 l2 = a2;
    u64 l3 = v3;
    for (;;) {
     u64 v4 = At<u64>((void*)l3, 0x0);
     u64 v5 = At<u64>((void*)l3, 0x8);
     u64 v6 = At<u64>((void*)l3, 0x10);
     u64 t2 = (u64)(v4 + (u64)((s64)v6 >> 1));
     u64 m0;
     if ((((u32)v6 >> 0) & 1) == 0) {
      m0 = v5;
     } else {
      u64 v7 = At<u64>((void*)t2, 0x0);
      u64 t3 = (u64)((u8*)v7) + v5;
      u64 v8 = At<u64>((void*)t3, 0x0);
      m0 = v8;
     }
     u64 r0 = ((u64 (*)(u64, void*, f32))m0)(t2, a1, f0);
     if (((u32)r0 != 0x1u) ? (u8*)((u64)l3 + 0x20) != (u8*)t1 : 0) {
      f32 nl0 = 0.0f;
      u64 nl1 = r0;
      u64 nl3 = (u64)((u64)l3 + 0x20);
      l0 = nl0;
      l1 = nl1;
      l3 = nl3;
      continue;
     } else {
      m2 = r0;
      break;
     }
    }
    m4 = JUNK_S(0);
    m12 = m2;
    m5 = JUNK_S(1);
    m6 = JUNK_S(2);
    m7 = JUNK_S(3);
   }
   u64 v9 = self->mUnk30;
   u32 v10 = (u32)At<u8>((void*)v9, 0x18);
   f32 m234;
   f32 m235;
   f32 m236;
   f32 m237;
   if (v10 == 0) {
    m234 = m4;
    m235 = m5;
    m236 = m6;
    m237 = m7;
   } else {
    u64 v11 = (u64)(s32)self->mUnk170;
    f32 m211;
    f32 m212;
    f32 m213;
    f32 m214;
    if (!((u32)v11 != 0)) {
     goto tail0;
    }
    {
     u64 v12 = self->mUnk178;
     u64 t4 = (u64)(v12 + (v11 << 5));
     f32 l4 = m4;
     u64 l5 = m12;
     u64 l6 = v12;
     for (;;) {
      u64 v13 = At<u64>((void*)l6, 0x0);
      u64 v14 = At<u64>((void*)l6, 0x8);
      u64 v15 = At<u64>((void*)l6, 0x10);
      u64 t5 = (u64)(v13 + (u64)((s64)v15 >> 1));
      u64 m23;
      if ((((u32)v15 >> 0) & 1) == 0) {
       m23 = v14;
      } else {
       u64 v16 = At<u64>((void*)t5, 0x0);
       u64 t6 = (u64)((u8*)v16) + v14;
       u64 v17 = At<u64>((void*)t6, 0x0);
       m23 = v17;
      }
      u64 r1 = ((u64 (*)(u64, void*))m23)(t5, a1);
      if ((((u32)r1 >> 0) & 1) == 0) {
       break;
      } else {
       if ((u8*)((u64)l6 + 0x20) == (u8*)t4) {
        goto tail0;
       } else {
        f32 nl4 = 0.0f;
        u64 nl5 = r1;
        u64 nl6 = (u64)((u64)l6 + 0x20);
        l4 = nl4;
        l5 = nl5;
        l6 = nl6;
        continue;
       }
      }
     }
     m211 = JUNK_S(0);
     m212 = JUNK_S(1);
     m213 = JUNK_S(2);
     m214 = JUNK_S(3);
     goto tail1;
    }
    tail0:;
    {
     u32 v18 = self->mUnk110;
     f32 m190;
     f32 m191;
     f32 m192;
     f32 m193;
     if (v18 == 0x1u) {
      Floats4f r2 = Fn_7100239780(self, a1);  // cold
      m190 = r2.f0;  // cold
      m191 = r2.f1;  // cold
      m192 = r2.f2;  // cold
      m193 = r2.f3;  // cold
     } else {
      f32 m169;
      f32 m170;
      f32 m171;
      f32 m172;
      if (v18 == 0x3u) {
       u64 v19 = self->mUnk140;  // warm 1
       u64 v20 = self->mUnk148;  // warm 1
       u64 v21 = self->mUnk150;  // warm 1
       u64 m97;  // warm 1
       u64 m101;  // warm 1
       u64 m100;  // warm 1
       if (v19 != 0) {  // warm 1
        m97 = v21;  // warm 1
        m101 = v19;  // warm 1
        m100 = v20;  // warm 1
        goto tail2;  // warm 1
       }
       {
        u64 t7 = (u64)(v21 & 0x1ull);  // warm 1
        u64 t8 = (u64)(t7 | v20);  // warm 1
        u32 t9 = (u32)(((v21 != 0x0ull) ? t8 == 0x0ull : 1) ? 1 : 0);  // warm 1
        u64 m46;  // warm 1
        u64 m42;  // warm 1
        u64 m43;  // warm 1
        u64 m45;  // warm 1
        if (v20 != 0) {  // warm 1
         m46 = v19;  // warm 1
         m42 = v21;  // warm 1
         m43 = t7;  // warm 1
         m45 = v20;  // warm 1
         goto tail3;  // warm 1
        }
        {
         if (t9 == 0) {  // warm 1
          m46 = v19;  // warm 1
          m42 = v21;  // warm 1
          m43 = t7;  // warm 1
          m45 = v20;  // warm 1
          goto tail3;  // warm 1
         }
         u64 v22 = self->mUnk158;  // warm 1
         if (v22 != 0) {  // warm 1
          m46 = v19;  // warm 1
          m42 = v21;  // warm 1
          m43 = t7;  // warm 1
          m45 = v20;  // warm 1
          goto tail3;  // warm 1
         }
         u64 v23 = self->mUnk120;  // warm 1
         u64 v24 = self->mUnk128;  // warm 1
         u64 v25 = self->mUnk130;  // warm 1
         if (v23 != 0) {  // warm 1
          m97 = v25;  // warm 1
          m101 = v23;  // warm 1
          m100 = v24;  // warm 1
          goto tail2;  // warm 1
         }
         u64 t10 = (u64)(v25 & 0x1ull);  // warm 1
         u64 t11 = (u64)(t10 | v24);  // warm 1
         u32 t12 = (u32)(((v25 != 0x0ull) ? t11 == 0x0ull : 1) ? 1 : 0);  // warm 1
         if (v24 != 0) {  // warm 1
          m46 = v23;  // warm 1
          m42 = v25;  // warm 1
          m43 = t10;  // warm 1
          m45 = v24;  // warm 1
          goto tail3;  // warm 1
         }
         if (t12 == 0) {  // warm 1
          m46 = v23;  // warm 1
          m42 = v25;  // warm 1
          m43 = t10;  // warm 1
          m45 = v24;  // warm 1
          goto tail3;  // warm 1
         }
         u64 v26 = self->mUnk138;  // warm 1
         if (v26 != 0) {  // warm 1
          m46 = v23;  // warm 1
          m42 = v25;  // warm 1
          m43 = t10;  // warm 1
          m45 = v24;  // warm 1
          goto tail3;  // warm 1
         }
         goto tail9;  // warm 1
        }
        tail3:;
        {
         u64 t13 = (u64)(m46 + (u64)((s64)m42 >> 1));  // warm 1
         u64 m47;  // warm 1
         if (m43 == 0) {  // warm 1
          m47 = m45;  // warm 1
         } else {
          u64 v27 = At<u64>((void*)t13, 0x0);  // warm 1
          u64 t14 = (u64)((u8*)v27) + m45;  // warm 1
          u64 v28 = At<u64>((void*)t14, 0x0);  // warm 1
          m47 = v28;  // warm 1
         }
         u64 r3 = ((u64 (*)(u64, void*))m47)(t13, a1);  // warm 1
         if (!((u32)((u32)r3 + 0x1u) == 0)) {  // warm 1
          u32 t15 = (u32)((u32)r3 & 0x1FFFFu);  // warm 1
          u64 t16 = (u64)((u64)(u64)a1 + ((u64)(u32)t15 << 4));  // warm 1
          u64 t17 = (u64)((u8*)t16) + 0x570160ull;  // warm 1
          u64 v29 = At<u64>((void*)t17, 0x0);  // warm 1
          if (!(v29 == 0)) {  // warm 1
           u32 v30 = At<u32>((void*)v29, 0x18);  // warm 1
           if (!(v30 != (u32)r3)) {  // warm 1
            u32 v31 = (u32)At<u8>((void*)v29, 0x1C);  // warm 1
            u32 t18 = (u32)(v31 & 0x6u);  // warm 1
            if (!(t18 != 0x2u)) {  // warm 1
             u64 v32 = At<u64>((void*)v29, 0x20);  // warm 1
             if (!(v32 == 0)) {  // warm 1
              u64 v33 = At<u64>((void*)v32, 0x38);  // warm 1
              f32 v34 = At<f32>((void*)v33, 0x8);  // warm 1
              f32 v35 = At<f32>((void*)v33, 0x18);  // warm 1
              f32 v36 = At<f32>((void*)v33, 0x28);  // warm 1
              u32 t19 = __builtin_bit_cast(u32, v34);  // warm 1
              u32 t20 = (u32)(0x7F800000u & ~ t19);  // warm 1
              u32 t21 = __builtin_bit_cast(u32, v35);  // warm 1
              u32 t22 = (u32)(0x7F800000u & ~ t21);  // warm 1
              u32 t23 = __builtin_bit_cast(u32, v36);  // warm 1
              u32 t24 = (u32)(0x7F800000u & ~ t23);  // warm 1
              if (!(((t20 != 0x0u) ? t22 != 0x0u : 0) ? t24 == 0x0u : 1)) {  // warm 1
               f32 t25 = v35 * v35;  // warm 1
               f32 t26 = __builtin_elementwise_fma(v34, v34, t25);  // warm 1
               f32 v37 = At<f32>(G_71013BE960, 0);  // warm 1
               f32 t27 = __builtin_elementwise_fma(v36, v36, t26);  // warm 1
               if (!(!(t27 >= v37))) {  // warm 1
                f32 t28 = __builtin_elementwise_fma(v34, v34, 0.0f);  // warm 1
                f32 t29 = __builtin_elementwise_fma(v36, v36, t28);  // warm 1
                v4f m50;  // warm 1
                f32 m51;  // warm 1
                f32 m52;  // warm 1
                if (!(t29 >= v37)) {  // warm 1
                 m50 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                 m51 = 0.0f;  // warm 1
                 m52 = 0.0f;  // warm 1
                } else {
                 v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v34, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
                 f64 t31 = __builtin_bit_cast(f64, (u64)t23);  // warm 1
                 v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));  // warm 1
                 v4f t33 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t30), 1));  // warm 1
                 v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                 v4f t35 = vcombine_f32(vget_low_f32(vaddq_f32(t34, t32)), vdup_n_f32(0));  // warm 1
                 v4f t36 = vcombine_f32(vpadd_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));  // warm 1
                 v4f t37 = vcombine_f32(vrsqrte_f32(vget_low_f32(t36)), vdup_n_f32(0));  // warm 1
                 v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));  // warm 1
                 v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));  // warm 1
                 v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));  // warm 1
                 v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));  // warm 1
                 v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t41)), vdup_n_f32(0));  // warm 1
                 v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));  // warm 1
                 v4f t44 = vmulxq_laneq_f32(t33, t43, 0);  // warm 1
                 f32 t45 = vgetq_lane_f32(t44, 2);  // warm 1
                 f32 t46 = vgetq_lane_f32(t44, 1);  // warm 1
                 m50 = t44;  // warm 1
                 m51 = t46;  // warm 1
                 m52 = t45;  // warm 1
                }
                At<f32>(self, 0xC8) = vgetq_lane_f32(m50, 0);  // warm 1
                At<f32>(self, 0xCC) = m51;  // warm 1
                u64 v38 = At<u64>(self, 0xC8);  // warm 1
                At<f32>(self, 0xD0) = m52;  // warm 1
                At<u64>(self, 0xEC) = v38;  // warm 1
                u32 v39 = At<u32>(self, 0xD0);  // warm 1
                self->mUnkF4 = v39;  // warm 1
               }
              }
             }
            }
           }
          }
         }
        }
        tail9:;
        goto tail10;  // warm 1
       }
       tail2:;
       {
        u64 t47 = (u64)(m97 & 0x1ull);  // warm 1
        u64 t48 = (u64)(m101 + (u64)((s64)m97 >> 1));  // warm 1
        u64 m102;  // warm 1
        if (t47 == 0) {  // warm 1
         m102 = m100;  // warm 1
        } else {
         u64 v40 = At<u64>((void*)t48, 0x0);  // warm 1
         u64 t49 = (u64)((u8*)v40) + m100;  // warm 1
         u64 v41 = At<u64>((void*)t49, 0x0);  // warm 1
         m102 = v41;  // warm 1
        }
        u64 r4 = ((u64 (*)(u64, void*))m102)(t48, a1);  // warm 1
        if (!((u32)((u32)r4 + 0x1u) == 0)) {  // warm 1
         u32 t50 = (u32)((u32)r4 & 0x1FFFFu);  // warm 1
         u64 t51 = (u64)((u64)(u64)a1 + ((u64)(u32)t50 << 4));  // warm 1
         u64 t52 = (u64)((u8*)t51) + 0x570160ull;  // warm 1
         u64 v42 = At<u64>((void*)t52, 0x0);  // warm 1
         if (!(v42 == 0)) {  // warm 1
          u32 v43 = At<u32>((void*)v42, 0x18);  // warm 1
          if (!(v43 != (u32)r4)) {  // warm 1
           u32 v44 = (u32)At<u8>((void*)v42, 0x1C);  // warm 1
           u32 t53 = (u32)(v44 & 0x6u);  // warm 1
           if (!(t53 != 0x2u)) {  // warm 1
            u64 v45 = At<u64>((void*)v42, 0x20);  // warm 1
            if (!(v45 == 0)) {  // warm 1
             u64 v46 = At<u64>((void*)v45, 0x38);  // warm 1
             f32 v47 = At<f32>((void*)v46, 0x8);  // warm 1
             f32 v48 = At<f32>((void*)v46, 0x18);  // warm 1
             f32 v49 = At<f32>((void*)v46, 0x28);  // warm 1
             u32 t54 = __builtin_bit_cast(u32, v47);  // warm 1
             u32 t55 = (u32)(0x7F800000u & ~ t54);  // warm 1
             u32 t56 = __builtin_bit_cast(u32, v48);  // warm 1
             u32 t57 = (u32)(0x7F800000u & ~ t56);  // warm 1
             u32 t58 = __builtin_bit_cast(u32, v49);  // warm 1
             u32 t59 = (u32)(0x7F800000u & ~ t58);  // warm 1
             if (!(((t55 != 0x0u) ? t57 != 0x0u : 0) ? t59 == 0x0u : 1)) {  // warm 1
              f32 t60 = v48 * v48;  // warm 1
              f32 t61 = __builtin_elementwise_fma(v47, v47, t60);  // warm 1
              f32 v50 = At<f32>(G_71013BE960, 0);  // warm 1
              f32 t62 = __builtin_elementwise_fma(v49, v49, t61);  // warm 1
              if (!(!(t62 >= v50))) {  // warm 1
               f32 t63 = __builtin_elementwise_fma(v47, v47, 0.0f);  // warm 1
               f32 t64 = __builtin_elementwise_fma(v49, v49, t63);  // warm 1
               v4f m105;  // warm 1
               f32 m106;  // warm 1
               f32 m107;  // warm 1
               if (!(t64 >= v50)) {  // warm 1
                m105 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                m106 = 0.0f;  // warm 1
                m107 = 0.0f;  // warm 1
               } else {
                v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v47, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
                f64 t66 = __builtin_bit_cast(f64, (u64)t58);  // warm 1
                v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));  // warm 1
                v4f t68 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t66, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t65), 1));  // warm 1
                v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t66, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t66, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                v4f t70 = vcombine_f32(vget_low_f32(vaddq_f32(t69, t67)), vdup_n_f32(0));  // warm 1
                v4f t71 = vcombine_f32(vpadd_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));  // warm 1
                v4f t72 = vcombine_f32(vrsqrte_f32(vget_low_f32(t71)), vdup_n_f32(0));  // warm 1
                v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));  // warm 1
                v4f t74 = vcombine_f32(vrsqrts_f32(vget_low_f32(t71), vget_low_f32(t73)), vdup_n_f32(0));  // warm 1
                v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));  // warm 1
                v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));  // warm 1
                v4f t77 = vcombine_f32(vrsqrts_f32(vget_low_f32(t71), vget_low_f32(t76)), vdup_n_f32(0));  // warm 1
                v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));  // warm 1
                v4f t79 = vmulxq_laneq_f32(t68, t78, 0);  // warm 1
                f32 t80 = vgetq_lane_f32(t79, 2);  // warm 1
                f32 t81 = vgetq_lane_f32(t79, 1);  // warm 1
                m105 = t79;  // warm 1
                m106 = t81;  // warm 1
                m107 = t80;  // warm 1
               }
               At<f32>(self, 0xC8) = vgetq_lane_f32(m105, 0);  // warm 1
               At<f32>(self, 0xCC) = m106;  // warm 1
               u64 v51 = At<u64>(self, 0xC8);  // warm 1
               At<f32>(self, 0xD0) = m107;  // warm 1
               At<u64>(self, 0xEC) = v51;  // warm 1
               u32 v52 = At<u32>(self, 0xD0);  // warm 1
               self->mUnkF4 = v52;  // warm 1
              }
             }
            }
           }
          }
         }
        }
       }
       tail10:;
       m169 = JUNK_S(0);  // warm 1
       m170 = JUNK_S(1);  // warm 1
       m171 = JUNK_S(2);  // warm 1
       m172 = JUNK_S(3);  // warm 1
      } else {
       f32 m152;
       f32 m153;
       f32 m154;
       f32 m155;
       if (v18 == 0x2u) {
        Floats4f r5 = Fn_7100A87848(self, a1);  // warm 1
        m152 = r5.f0;  // warm 1
        m153 = r5.f1;  // warm 1
        m154 = r5.f2;  // warm 1
        m155 = r5.f3;  // warm 1
       } else {
        m152 = JUNK_S(0);
        m153 = JUNK_S(1);
        m154 = JUNK_S(2);
        m155 = JUNK_S(3);
       }
       m169 = m152;
       m170 = m153;
       m171 = m154;
       m172 = m155;
      }
      m190 = m169;
      m191 = m170;
      m192 = m171;
      m193 = m172;
     }
     m211 = m190;
     m212 = m191;
     m213 = m192;
     m214 = m193;
    }
    tail1:;
    m234 = m211;
    m235 = m212;
    m236 = m213;
    m237 = m214;
   }
   u64 r6 = Fn_Init239518(self);
   u32 v53 = (u32)self->mUnk116;
   self->mUnkAC = 0x0;
   u64 m308;
   if (v53 != 0) {
    u32 v54 = self->mUnk98;  // warm 1
    u64 m298;  // warm 1
    if ((u32)(v54 + 0x1u) == 0) {  // warm 1
     m298 = r6;  // warm 1
    } else {
     u64 t82 = (u64)((u64)v54 & 0x1FFFFull);  // warm 1
     u64 t83 = (u64)((u64)(u64)a1 + (t82 << 4));  // warm 1
     u64 t84 = (u64)((u8*)t83) + 0x570160ull;  // warm 1
     u64 v55 = At<u64>((void*)t84, 0x0);  // warm 1
     u64 m289;  // warm 1
     if (v55 == 0) {  // warm 1
      m289 = r6;  // warm 1
     } else {
      u32 v56 = At<u32>((void*)v55, 0x18);  // warm 1
      u64 m280;  // warm 1
      if (v56 != v54) {  // warm 1
       m280 = r6;  // warm 1
      } else {
       u32 v57 = (u32)At<u8>((void*)v55, 0x1C);  // warm 1
       u32 t85 = (u32)(v57 & 0x6u);  // warm 1
       u64 m271;  // warm 1
       if (t85 != 0x2u) {  // warm 1
        m271 = r6;  // warm 1
       } else {
        u64 v58 = At<u64>((void*)v55, 0x0);  // warm 1
        u64 v59 = At<u64>((void*)v58, 0x10);  // warm 1
        u64 r7 = ((u64 (*)(u64))v59)(v55);  // warm 1
        if (!((u32)r7 != 0x2D0F036Cu)) {  // warm 1
         u64 v60 = At<u64>((void*)v55, 0x58);  // warm 1
         if (!(v60 == 0)) {  // warm 1
          u32 v61 = (u32)At<u8>((void*)v60, 0x38);  // warm 1
          u64 t86 = (u64)((v61 == 0x0u) ? v60 : (u64)((u64)v60 + 0x28));  // warm 1
          u32 v62 = (u32)At<u8>((void*)t86, 0x10);  // warm 1
          if (!(v62 == 0)) {  // warm 1
           u32 v63 = At<u32>((void*)t86, 0x8);  // warm 1
           u64 v64 = At<u64>((void*)t86, 0x0);  // warm 1
           self->mUnkA0 = v64;  // warm 1
           u32 v65 = (u32)self->mUnkAC;  // warm 1
           self->mUnkA8 = v63;  // warm 1
           if (!(v65 != 0)) {  // warm 1
            self->mUnkAC = 0x1;  // warm 1
           }
          }
         }
        }
        m271 = r7;  // warm 1
       }
       m280 = m271;  // warm 1
      }
      m289 = m280;  // warm 1
     }
     m298 = m289;  // warm 1
    }
    m308 = m298;  // warm 1
   } else {
    m308 = r6;
   }
   u32 v66 = (u32)self->mUnk115;
   if (v66 == 0) {
    self->mUnkB8 = 0x0;  // warm 1
    self->mUnkC0 = 0x0;  // warm 1
    self->mUnkB0 = 0x0;  // warm 1
    At<u64>(self, 0xE4) = 0x0;  // warm 1
    At<u64>(self, 0xD4) = 0x0;  // warm 1
    At<u64>(self, 0xDC) = 0x0;  // warm 1
   }
   m322 = m308;
  }
  u32 v67 = self->mUnk8C;
  u64 m369;
  u64 m345;
  u64 m365;
  if ((u32)(v67 + 0x1u) == 0) {
   m345 = m322;  // warm 1
   goto tail11;  // warm 1
  }
  {
   u64 t87 = (u64)((u64)v67 & 0x1FFFFull);
   u64 t88 = (u64)((u64)(u64)a1 + (t87 << 4));
   u64 t89 = (u64)((u8*)t88) + 0x570160ull;
   u64 v68 = At<u64>((void*)t89, 0x0);
   if (v68 == 0) {
    m345 = m322;  // warm 1
    goto tail11;  // warm 1
   }
   u32 v69 = At<u32>((void*)v68, 0x18);
   if (v69 != v67) {
    m345 = m322;  // warm 1
    goto tail11;  // warm 1
   }
   u32 v70 = (u32)At<u8>((void*)v68, 0x1C);
   u32 t90 = (u32)(v70 & 0x6u);
   if (t90 != 0x2u) {
    m345 = m322;  // warm 1
    goto tail11;  // warm 1
   }
   u64 v71 = At<u64>((void*)v68, 0x0);
   u64 v72 = At<u64>((void*)v71, 0x10);
   u64 r8 = ((u64 (*)(u64))v72)(v68);
   if ((u32)r8 != 0xBCA078F7u) {
    m345 = r8;  // warm 1
    goto tail11;  // warm 1
   }
   m369 = v68;
   m365 = r8;
   goto tail13;
  }
  tail11:;
  {
   m369 = 0x0;
   m365 = m345;
  }
  tail13:;
  u64 v73 = At<u64>((void*)m369, 0x2E8);
  u64 v74 = At<u64>((void*)v73, 0x0);
  u64 v75 = At<u64>(self, 0xD4);
  u32 v76 = At<u32>(self, 0xDC);
  At<u32>((void*)v74, 0x638) = v76;
  At<u64>((void*)v74, 0x630) = v75;
  u64 v77 = At<u64>((void*)m369, 0x2E8);
  u64 v78 = At<u64>(self, 0xEC);
  u32 v79 = self->mUnkF4;
  u64 v80 = At<u64>((void*)v77, 0x0);
  At<u32>((void*)v80, 0x644) = v79;
  At<u64>((void*)v80, 0x63C) = v78;
  u64 v81 = At<u64>((void*)m369, 0x2E8);
  u64 v82 = At<u64>(self, 0xEC);
  u32 v83 = self->mUnkF4;
  u64 v84 = At<u64>((void*)v81, 0x0);
  At<u32>((void*)v84, 0x650) = v83;
  At<u64>((void*)v84, 0x648) = v82;
  u64 v85 = At<u64>((void*)m369, 0x2E8);
  u32 v86 = (u32)self->mUnkAC;
  u64 v87 = At<u64>((void*)v85, 0x0);
  u32 m378;
  if (v86 == 0) {
   m378 = v86;
   goto tail14;
  }
  {
   u64 v88 = self->mUnkA0;
   u32 v89 = self->mUnkA8;
   At<u64>((void*)v87, 0x620) = v88;
   u32 v90 = (u32)At<u8>((void*)v87, 0x62C);
   At<u32>((void*)v87, 0x628) = v89;
   if (!(v90 != 0)) {
    m378 = 0x1;
    goto tail14;
   }
   goto tail15;
  }
  tail14:;
  {
   At<u8>((void*)v87, 0x62C) = (u8)m378;
  }
  tail15:;
  u64 v91 = At<u64>((void*)m369, 0x2E8);
  u64 v92 = self->mUnk30;
  u64 v93 = At<u64>((void*)v91, 0x0);
  u32 v94 = (u32)At<u8>((void*)v92, 0x19);
  At<u8>((void*)v93, 0x7B6) = (u8)v94;
  f32 v95 = At<f32>(self, 0xD4);
  f32 t91 = __builtin_fabsf(v95);
  f32 v96 = At<f32>(G_71013BEE0C, 0);
  f32 m382;
  v4f m384;
  v4f m385;
  u64 m392;
  if (!(t91 < v96)) {
   m382 = t91;
   goto tail16;
  }
  {
   f32 v97 = At<f32>(self, 0xD8);
   f32 t92 = __builtin_fabsf(v97);
   if (!(t92 < v96)) {
    m382 = t92;
    goto tail16;
   }
   f32 v98 = At<f32>(self, 0xDC);
   f32 t93 = __builtin_fabsf(v98);
   if (!(t93 < v96)) {
    m382 = t93;
    goto tail16;
   }
   m384 = vsetq_lane_f32(v96, vdupq_n_f32(0), 0);
   m385 = vsetq_lane_f32(t93, vdupq_n_f32(0), 0);
   m392 = m365;
   goto tail18;
  }
  tail16:;
  {
   u32 v99 = self->mUnk90;
   u64 t94 = (u64)((u64)v99 & 0x1FFFFull);
   u64 t95 = (u64)((u64)(u64)a1 + (t94 << 4));
   u64 t96 = (u64)((u8*)t95) + 0x570160ull;
   u64 v100 = At<u64>((void*)t96, 0x0);
   u64 v101 = At<u64>((void*)v100, 0x0);
   u64 v102 = At<u64>((void*)v101, 0x10);
   u64 r9 = ((u64 (*)(u64, f32, f32))v102)(v100, v96, m382);
   u32 v103 = At<u32>(self, 0xDC);
   f64 v104 = At<f64>(self, 0xD4);
   v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v104, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v104, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   f64 t98 = __builtin_bit_cast(f64, (u64)v103);
   u32 v105 = (u32)At<u8>((void*)v100, 0x118);
   v4f t99 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t98, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v104, vdupq_n_f64(0), 0))), 1));
   v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t98, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t98, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t101 = vcombine_f32(vget_low_f32(vaddq_f32(t100, t97)), vdup_n_f32(0));
   v4f t102 = vcombine_f32(vpadd_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
   v4f t103 = vcombine_f32(vrsqrte_f32(vget_low_f32(t102)), vdup_n_f32(0));
   v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
   v4f t105 = vcombine_f32(vrsqrts_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
   v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));
   v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t106)), vdup_n_f32(0));
   v4f t108 = vcombine_f32(vrsqrts_f32(vget_low_f32(t102), vget_low_f32(t107)), vdup_n_f32(0));
   v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));
   v4f t110 = vmulxq_laneq_f32(t99, t109, 0);
   At<f64>((void*)v100, 0x10C) = vgetq_lane_f64(vreinterpretq_f64_f32(t110), 0);
   At<f32>((void*)v100, 0x114) = vgetq_lane_f32(t110, 2);
   if (!(v105 != 0)) {
    At<u8>((void*)v100, 0x118) = 0x1;
   }
   m384 = t110;
   m385 = t109;
   m392 = r9;
  }
  tail18:;
  u32 v106 = self->mUnk118;
  u64 m443;
  if (v106 == v0) {
   m443 = m392;
  } else {
   u64 v107 = (u64)(s32)self->mUnk190;
   u64 m421;
   if ((u32)v107 == 0) {
    m421 = m392;
   } else {
    u64 v108 = self->mUnk198;
    u64 t111 = (u64)(v108 + (v107 << 5));
    u64 m411;
    v4f l7 = m384;
    v4f l8 = m385;
    u64 l9 = m392;
    u64 l10 = v108;
    for (;;) {
     u64 v109 = At<u64>((void*)l10, 0x0);
     u64 v110 = At<u64>((void*)l10, 0x8);
     u64 v111 = At<u64>((void*)l10, 0x10);
     u64 t112 = (u64)(v109 + (u64)((s64)v111 >> 1));
     u64 m405;
     if ((((u32)v111 >> 0) & 1) == 0) {
      m405 = v110;
     } else {
      u64 v112 = At<u64>((void*)t112, 0x0);
      u64 t113 = (u64)((u8*)v112) + v110;
      u64 v113 = At<u64>((void*)t113, 0x0);
      m405 = v113;
     }
     u64 r10 = ((u64 (*)(u64, void*, void*, f32, f32, f32, f32))m405)(t112, a1, (u8*)self + 0xD4, f0, vgetq_lane_f32(l8, 0), JUNK_S(2), JUNK_S(3));
     if ((u8*)((u64)l10 + 0x20) != (u8*)t111) {
      v4f nl7 = vsetq_lane_f32(r10, vdupq_n_f32(0), 0);
      v4f nl8 = vsetq_lane_f32(r10, vdupq_n_f32(0), 0);
      u64 nl9 = r10;
      u64 nl10 = (u64)((u64)l10 + 0x20);
      l7 = nl7;
      l8 = nl8;
      l9 = nl9;
      l10 = nl10;
      continue;
     } else {
      m411 = r10;
      break;
     }
    }
    m421 = m411;
   }
   m443 = m421;
  }
  self->mUnk118 = v0;
  m465 = m443;
 }
 return m465;
}
