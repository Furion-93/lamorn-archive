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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const u64 G_71013BE320 __asm__("g_71013BE320");
extern const u64 G_71013BE328 __asm__("g_71013BE328");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE74C __asm__("g_71013BE74C");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern const f64 G_71013BF300 __asm__("g_71013BF300");
extern u8 G_71013C2F00[] __asm__("g_71013C2F00");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D5D08[] __asm__("g_71013D5D08");
extern u8 G_71019D9428 __asm__("g_71019D9428");
void Fn_71000F2774(void*, f32) __asm__("Fn_71000F2774");
f32 Fn_71000F2AB8(void*, f32) __asm__("Fn_71000F2AB8");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440") NOCAPTURE;
u64 Fn_GetF22E4(u64, void*) __asm__("_Z8GetF22E4P8ObjF22E4m");
void Fn_InitF248C(void*, void*, u64, void*, void*, void*, u64, f32, f32, f32) __asm__("_Z9InitF248CP8ObjF248CPhS1_S1_S1_S1_jfff") NOCAPTURE;
u64 Fn_NearlyEqual2D(u64, void*, f32) __asm__("_Z13NearlyEqual2DPK5Vec2fS1_f");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_") NOCAPTURE;
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjF12BC {
 u32 mUnk00;  // 0x00
 u8 mUnk04;  // 0x04
 u8 mUnk05;  // 0x05
 u8 mPad6[0xA];
 f32 mUnk10;  // 0x10
 u8 mPad14[0x1C];
 f32 mUnk30;  // 0x30
 u8 mPad34[0x4];
 u32 mUnk38;  // 0x38
 u8 mPad3C[0x10];
 u32 mUnk4C;  // 0x4C
 u32 mUnk50;  // 0x50
 u8 mPad54[0x8];
 f32 mUnk5C;  // 0x5C
 f32 mUnk60;  // 0x60
 f32 mUnk64;  // 0x64
 u8 mPad68[0x40];
 f32 mUnkA8;  // 0xA8
 u8 mPadAC[0x4];
 f32 mUnkB0;  // 0xB0
 f32 mUnkB4;  // 0xB4
 f32 mUnkB8;  // 0xB8
 u8 mPadBC[0xC];
 u8 mUnkC8;  // 0xC8
 u8 mPadC9[0x3];
 u32 mUnkCC;  // 0xCC
 u8 mPadD0[0x28];
 f32 mUnkF8;  // 0xF8
 f32 mUnkFC;  // 0xFC
 f32 mUnk100;  // 0x100
};

u64 Fn_71000F12BC(ObjF12BC* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5, f32 f0, f32 f1) __asm__("Fn_71000F12BC");

// 0x71000F12BC
u64 Fn_71000F12BC(ObjF12BC* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5, f32 f0, f32 f1) {
 alignas(8) u8 loc8[0x58];
 alignas(16) u8 loc60[0x20];
 u32 v0 = (u32)self->mUnk05;
 u32 v1 = (u32)self->mUnk04;
 u32 m803;
 u64 m786;
 u64 m822;
 [[gnu::nodebug]] f32 m769;
 [[gnu::nodebug]] f32 m805;
 if (v0 != 0) {
  u32 m767;
  u64 m750;
  [[gnu::nodebug]] f32 m733;
  if (v1 == 0) {
   m767 = 0x1;
   m750 = (u64)(u64)self;
   m733 = f0;
  } else {
   u64 v2 = At<u64>(a2, 0x0);
   At<u64>(self, 0x3C) = v2;
   u64 v3 = At<u64>(a3, 0x0);
   At<void*>(loc8, 0x38) = (u8*)self + 0x3C;
   At<u64>(self, 0x44) = v3;
   u32 t0 = (u32)((u32)a4 & 0x1u);
   self->mUnkC8 = (u8)t0;
   u64 t1 = (u64)(a1) + 0x6F0298ull;
   u64 v4 = At<u64>((void*)t1, 0x0);
   u64 v5 = At<u64>((void*)v4, 0x8);
   u64 v6 = At<u64>((void*)v5, 0x188);
   u64 m1;
   if (v6 != 0) {
    m1 = (u64)((u64)v6 + 0x18);
   } else {
    u64 v7 = At<u64>((void*)v5, 0x190);
    u64 t2 = (u64)((v7 == 0x0ull) ? (u64)((u64)v5 + 0x8) : (u64)((u64)v7 + 0x18));
    m1 = t2;
   }
   u32 v8 = At<u32>((void*)m1, 0x0);
   u64 m8;
   if ((u32)(v8 + 0x1u) == 0) {
    goto tail1;
   }
   {
    u64 t3 = (u64)((u64)v8 & 0x1FFFFull);
    u64 t4 = (u64)((u64)(u64)a1 + (t3 << 4));
    u64 t5 = (u64)((u8*)t4) + 0x570160ull;
    u64 v9 = At<u64>((void*)t5, 0x0);
    if (v9 == 0) {
     goto tail1;
    }
    u32 v10 = At<u32>((void*)v9, 0x18);
    if (v10 != v8) {
     goto tail1;
    }
    u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
    u32 t6 = (u32)(v11 & 0x6u);
    if (t6 != 0x2u) {
     goto tail1;
    }
    m8 = v9;
    goto tail3;
   }
   tail1:;
   {
    m8 = 0x0;
   }
   tail3:;
   u32 v12 = self->mUnk00;
   [[gnu::nodebug]] f32 m710;
   [[gnu::nodebug]] f32 m711;
   [[gnu::nodebug]] f32 m713;
   u64 m701;
   u64 m721;
   if ((u32)(v12 + 0x1u) == 0) {
    u64 v13 = At<u64>((void*)m8, 0x38);
    u64 r0 = Fn_memcpy((u8*)self + 0x8, v13, 0x30);
    m701 = r0;
    goto tail4;
   }
   {
    v4f t7 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u64 t8 = (u64)((u64)v12 & 0x1FFFFull);
    u64 t9 = (u64)(t8 << 4);
    u64 t10 = (u64)((u8*)a1 + 0x570160) + t9;
    u64 v14 = At<u64>((void*)t10, 0x0);
    At<u64>(loc8, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t7), 0);
    At<u64>(loc8, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t7), 1);
    if (!(v14 == 0)) {
     u32 v15 = At<u32>((void*)v14, 0x18);
     if (!(v15 != v12)) {
      u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
      u32 t11 = (u32)(v16 & 0x6u);
      if (!(t11 != 0x2u)) {
       u64 v17 = At<u64>((void*)v14, 0x0);
       u64 v18 = At<u64>((void*)v17, 0x18);
       u64 r1 = ((u64 (*)(u64, f32))v18)(v14, vgetq_lane_f32(t7, 0));
       if (!((u32)r1 != 0x7AA90231u)) {
        u64 v19 = At<u64>((void*)v14, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x88);
        Floats3f r2 = ((Floats3f (*)(u64, void*, u64))v20)(v14, a1, m8);
        f32 v21 = self->mUnk10;
        u32 t12 = __builtin_bit_cast(u32, v21);
        [[gnu::nodebug]] v4f m22;
        [[gnu::nodebug]] f32 m21;
        [[gnu::nodebug]] f32 m23;
        [[gnu::nodebug]] v4f m20;
        [[gnu::nodebug]] f32 m24;
        if ((u32)(0x7F800000u & (u32)~t12) == 0) {
         m22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         m21 = 0.0f;
         m23 = 0.0f;
         m20 = vsetq_lane_f32(v21, vdupq_n_f32(0), 0);
         m24 = 0.0f;
        } else {
         f32 v22 = self->mUnk30;
         u32 t13 = __builtin_bit_cast(u32, v22);
         [[gnu::nodebug]] v4f m17;
         [[gnu::nodebug]] f32 m16;
         [[gnu::nodebug]] f32 m18;
         [[gnu::nodebug]] v4f m15;
         if ((u32)(0x7F800000u & (u32)~t13) == 0) {
          m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          m16 = 0.0f;
          m18 = 0.0f;
          m15 = vsetq_lane_f32(v21, vdupq_n_f32(0), 0);
         } else {
          [[gnu::nodebug]] f32 t14 = __builtin_elementwise_fma(v21, v21, 0.0f);
          f32 v23 = G_71013BE960;
          [[gnu::nodebug]] f32 t15 = __builtin_elementwise_fma(v22, v22, t14);
          [[gnu::nodebug]] v4f m13;
          [[gnu::nodebug]] f32 m12;
          [[gnu::nodebug]] f32 m14;
          [[gnu::nodebug]] v4f m11;
          if (!(t15 >= v23)) {
           m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m12 = 0.0f;
           m14 = 0.0f;
           m11 = vsetq_lane_f32(v21, vdupq_n_f32(0), 0);
          } else {
           v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v21, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
           f64 t17 = __builtin_bit_cast(f64, (u64)t13);
           [[gnu::nodebug]] v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
           v4f t19 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t16), 1));
           [[gnu::nodebug]] v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
           v4f t21 = vcombine_f32(vget_low_f32(vaddq_f32(t20, t18)), vdup_n_f32(0));
           v4f t22 = vcombine_f32(vpadd_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
           v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));
           [[gnu::nodebug]] v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
           v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
           [[gnu::nodebug]] v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
           [[gnu::nodebug]] v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
           v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));
           [[gnu::nodebug]] v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
           [[gnu::nodebug]] v4f t30 = vmulxq_laneq_f32(t19, t29, 0);
           f32 t31 = vgetq_lane_f32(t30, 2);
           f32 t32 = vgetq_lane_f32(t30, 1);
           m13 = t30;
           m12 = t32;
           m14 = t31;
           m11 = t29;
          }
          m17 = m13;
          m16 = m12;
          m18 = m14;
          m15 = m11;
         }
         m22 = m17;
         m21 = m16;
         m23 = m18;
         m20 = m15;
         m24 = v22;
        }
        At<f32>(loc60, 0xC) = vgetq_lane_f32(m22, 0);
        At<f32>(loc60, 0x10) = m21;
        At<f32>(loc60, 0x14) = m23;
        [[gnu::nodebug]] v4f m36;
        [[gnu::nodebug]] f32 m37;
        [[gnu::nodebug]] f32 m34;
        if (!(f1 > 0.0f)) {
         m36 = m20;
         m37 = m21;
         m34 = 0.0f;
        } else {
         f32 v24 = self->mUnkB0;
         f32 v25 = self->mUnkB4;
         f32 t33 = r2.f1 - v25;
         f32 t34 = r2.f0 - v24;
         f32 v26 = self->mUnkB8;
         f32 t35 = r2.f2 - v26;
         [[gnu::nodebug]] f32 t36 = t34 * t34;
         [[gnu::nodebug]] f32 t37 = __builtin_elementwise_fma(t33, t33, t36);
         [[gnu::nodebug]] f32 t38 = __builtin_elementwise_fma(t35, t35, t37);
         [[gnu::nodebug]] f32 m27;
         [[gnu::nodebug]] v4f m30;
         if (!(t38 > 0.0f)) {
          m27 = 0.0f;
          m30 = vsetq_lane_f32(v26, vdupq_n_f32(0), 0);
         } else {
          u64 v27 = At<u64>(loc8, 0x48);
          u64 v28 = At<u64>(loc8, 0x50);
          f64 v29 = G_71013BF2E0;
          v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), 0);
          v4f t40 = vcombine_f32(vget_low_f32(vmaxq_f32(t39, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));
          [[gnu::nodebug]] v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
          v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
          [[gnu::nodebug]] v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
          [[gnu::nodebug]] v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
          v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t45)), vdup_n_f32(0));
          [[gnu::nodebug]] v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
          [[gnu::nodebug]] f32 t48 = t38 * vgetq_lane_f32(t47, 0);
          m27 = t48;
          m30 = t45;
         }
         f32 t49 = m27 / f1;
         m36 = m30;
         m37 = v25;
         m34 = t49;
        }
        u64 v30 = At<u64>((void*)v14, 0x20);
        u64 v31 = At<u64>((void*)v30, 0xF0);
        u64 v32 = (u64)(s32)At<u32>((void*)v30, 0xE8);
        u64 m42;
        u64 m49;
        if ((u32)v32 == 0) {
         m42 = v31;
         goto tail5;
        }
        {
         u64 t50 = (u64)(v32 << 2);
         u64 l0 = v31;
         u64 l1 = t50;
         for (;;) {
          u32 v33 = At<u32>((void*)l0, 0x0);
          if (v33 == 0xA6893ABu) {
           m42 = l0;
           goto tail5;
          } else {
           u64 t51 = (u64)(l1 - 0x4ull);
           if (l1 != 0x4ull) {
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u64 nl1 = t51;
            l0 = nl0;
            l1 = nl1;
            continue;
           } else {
            break;
           }
          }
         }
         m49 = (u64)(u64)G_71013CE3C0;
         goto tail6;
        }
        tail5:;
        {
         u64 t52 = (u64)&((f32*)(v31))[v32];
         u64 m45;
         if (m42 == t52) {
          m45 = (u64)(u64)G_71013CE3C0;
         } else {
          u64 v34 = At<u64>((void*)v30, 0xB0);
          u64 t53 = (u64)(m42 - v31);
          u64 t54 = (u64)(v34 + t53);
          m45 = t54;
         }
         m49 = m45;
        }
        tail6:;
        u32 v35 = At<u32>((void*)m49, 0x0);
        if (!((u32)(v35 + 0x1u) == 0)) {
         u64 t55 = (u64)((u64)v35 & 0x1FFFFull);
         u64 t56 = (u64)(t55 << 4);
         u64 t57 = (u64)((u8*)a1 + 0x570160) + t56;
         u64 v36 = At<u64>((void*)t57, 0x0);
         if (!(v36 == 0)) {
          u32 v37 = At<u32>((void*)v36, 0x18);
          if (!(v37 != v35)) {
           u32 v38 = (u32)At<u8>((void*)v36, 0x1C);
           u32 t58 = (u32)(v38 & 0x6u);
           if (!(t58 != 0x2u)) {
            u64 v39 = At<u64>((void*)v36, 0x0);
            u64 v40 = At<u64>((void*)v39, 0x10);
            u64 r3 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v40)(v36, JUNK_S(0), JUNK_S(1), JUNK_S(2), vgetq_lane_f32(m36, 0), m37, vgetq_lane_f32(m22, 0), m23, m24);
            if (!((u32)r3 != 0xA6893ABu)) {
             u64 v41 = At<u64>((void*)v36, 0x0);
             u64 v42 = At<u64>((void*)v41, 0x10);
             u64 r4 = ((u64 (*)(u64))v42)(v36);
             if (!((u32)r4 != 0xA6893ABu)) {
              u64 r5 = Fn_GetF22E4(v36, a1);
              if ((((u32)r5 >> 0) & 1) != 0) {
               f32 v43 = At<f32>(self, 0xC0);
               At<u32>(self, 0xC4) = 0x0;
               f32 t59 = v43 + f1;
               At<f32>(self, 0xC0) = t59;
              } else {
               f32 v44 = At<f32>(self, 0xC4);
               At<u32>(self, 0xC0) = 0x0;
               f32 t60 = v44 + f1;
               At<f32>(self, 0xC4) = t60;
              }
             }
            }
           }
          }
         }
        }
        u32 v45 = (u32)self->mUnkC8;
        if (!(v45 == 0)) {
         self->mUnkCC = 0x0;
        }
        u32 v46 = (u32)At<u8>(a5, 0x19);
        u64 v47 = At<u64>(loc8, 0x38);
        Fn_InitF248C((u8*)self + 0xCC, a1, v47, (u8*)self + 0x44, (loc60 + 0xC), (u8*)self + 0x5C, (u64)v46, m34, f0, f1);
       }
      }
     }
    }
    u64 v48 = At<u64>((void*)m8, 0x38);
    u32 v49 = self->mUnk00;
    u64 r7 = Fn_memcpy((u8*)self + 0x8, v48, 0x30);
    if ((u32)(v49 + 0x1u) == 0) {
     m701 = r7;
     goto tail4;
    }
    u64 t61 = (u64)((u64)v49 & 0x1FFFFull);
    u64 t62 = (u64)((u64)((u64)a1 + 0x570160) + (t61 << 4));
    u64 v50 = At<u64>((void*)t62, 0x0);
    [[gnu::nodebug]] f32 m677;
    [[gnu::nodebug]] f32 m678;
    [[gnu::nodebug]] f32 m680;
    u64 m688;
    if (v50 == 0) {
     m677 = 0.0f;
     m678 = 0.0f;
     m680 = 0.0f;
     m688 = r7;
    } else {
     u32 v51 = At<u32>((void*)v50, 0x18);
     [[gnu::nodebug]] f32 m626;
     [[gnu::nodebug]] f32 m627;
     [[gnu::nodebug]] f32 m617;
     [[gnu::nodebug]] f32 m618;
     [[gnu::nodebug]] f32 m620;
     u64 m628;
     if (v51 != v49) {
      m626 = 0.0f;
      m627 = 0.0f;
      m617 = 0.0f;
      m618 = 0.0f;
      m620 = 0.0f;
      m628 = r7;
     } else {
      u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
      u32 t63 = (u32)(v52 & 0x6u);
      [[gnu::nodebug]] f32 m605;
      [[gnu::nodebug]] f32 m606;
      [[gnu::nodebug]] f32 m596;
      [[gnu::nodebug]] f32 m597;
      [[gnu::nodebug]] f32 m599;
      u64 m607;
      if (t63 != 0x2u) {
       m605 = 0.0f;
       m606 = 0.0f;
       m596 = 0.0f;
       m597 = 0.0f;
       m599 = 0.0f;
       m607 = r7;
      } else {
       u64 v53 = At<u64>((void*)v50, 0x0);
       u64 v54 = At<u64>((void*)v53, 0x18);
       u64 r8 = ((u64 (*)(u64))v54)(v50);
       [[gnu::nodebug]] f32 m584;
       [[gnu::nodebug]] f32 m585;
       [[gnu::nodebug]] f32 m575;
       [[gnu::nodebug]] f32 m576;
       [[gnu::nodebug]] f32 m578;
       u64 m586;
       if ((u32)r8 != 0x7AA90231u) {
        m584 = 0.0f;
        m585 = 0.0f;
        m575 = 0.0f;
        m576 = 0.0f;
        m578 = 0.0f;
        m586 = r8;
       } else {
        u64 v55 = At<u64>((void*)v50, 0x20);
        u64 v56 = At<u64>((void*)v55, 0x38);
        f32 v57 = At<f32>((void*)v56, 0x3C);
        At<f32>(loc8, 0x44) = v57;
        f32 v58 = At<f32>((void*)v56, 0x40);
        f32 v59 = At<f32>((void*)v56, 0x44);
        u64 v60 = At<u64>((void*)v50, 0x0);
        u64 v61 = At<u64>((void*)v60, 0x10);
        At<f32>(loc8, 0x30) = v58;
        u64 r9 = ((u64 (*)(u64, f32))v61)(v50, v58);
        [[gnu::nodebug]] f32 m542;
        [[gnu::nodebug]] f32 m563;
        [[gnu::nodebug]] f32 m543;
        [[gnu::nodebug]] f32 m564;
        [[gnu::nodebug]] f32 m554;
        [[gnu::nodebug]] f32 m555;
        [[gnu::nodebug]] f32 m536;
        [[gnu::nodebug]] f32 m557;
        u64 m544;
        u64 m565;
        if ((u32)r9 != 0x3FFFCCB4u) {
         m542 = 0.0f;
         m543 = 0.0f;
         m536 = v59;
         m544 = r9;
         goto tail7;
        }
        {
         u64 v62 = At<u64>((void*)v50, 0x0);
         u64 v63 = At<u64>((void*)v62, 0x88);
         Floats3f r10 = ((Floats3f (*)(u64, void*, u64))v63)(v50, a1, m8);
         u64 v64 = At<u64>((void*)v50, 0x0);
         u64 v65 = At<u64>((void*)v64, 0xA8);
         u64 r11 = ((u64 (*)(u64, void*))v65)(v50, a1);
         f32 v66 = self->mUnk10;
         u32 t64 = __builtin_bit_cast(u32, v66);
         [[gnu::nodebug]] v4f m232;
         [[gnu::nodebug]] f32 m228;
         [[gnu::nodebug]] f32 m229;
         if ((u32)(0x7F800000u & (u32)~t64) == 0) {
          m232 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          m228 = 0.0f;
          m229 = 0.0f;
         } else {
          f32 v67 = self->mUnk30;
          u32 t65 = __builtin_bit_cast(u32, v67);
          [[gnu::nodebug]] v4f m225;
          [[gnu::nodebug]] f32 m221;
          [[gnu::nodebug]] f32 m222;
          if ((u32)(0x7F800000u & (u32)~t65) == 0) {
           m225 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m221 = 0.0f;
           m222 = 0.0f;
          } else {
           [[gnu::nodebug]] f32 t66 = __builtin_elementwise_fma(v66, v66, 0.0f);
           f32 v68 = G_71013BE960;
           [[gnu::nodebug]] f32 t67 = __builtin_elementwise_fma(v67, v67, t66);
           [[gnu::nodebug]] v4f m218;
           [[gnu::nodebug]] f32 m214;
           [[gnu::nodebug]] f32 m215;
           if (!(t67 >= v68)) {
            m218 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m214 = 0.0f;
            m215 = 0.0f;
           } else {
            v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v66, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            f64 t69 = __builtin_bit_cast(f64, (u64)t65);
            v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
            v4f t71 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t69, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t68), 1));
            [[gnu::nodebug]] v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t69, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t69, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t73 = vcombine_f32(vget_low_f32(vaddq_f32(t72, t70)), vdup_n_f32(0));
            v4f t74 = vcombine_f32(vpadd_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
            v4f t75 = vcombine_f32(vrsqrte_f32(vget_low_f32(t74)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
            v4f t77 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
            v4f t80 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t79)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t82 = vmulxq_laneq_f32(t71, t81, 0);
            f32 t83 = vgetq_lane_f32(t82, 2);
            f32 t84 = vgetq_lane_f32(t82, 1);
            m218 = t82;
            m214 = t84;
            m215 = t83;
           }
           m225 = m218;
           m221 = m214;
           m222 = m215;
          }
          m232 = m225;
          m228 = m221;
          m229 = m222;
         }
         [[gnu::nodebug]] f32 m241;
         if (!(f1 > 0.0f)) {
          m241 = 0.0f;
         } else {
          f32 v69 = self->mUnkB0;
          f32 v70 = self->mUnkB4;
          f32 t85 = r10.f1 - v70;
          f32 v71 = self->mUnkB8;
          f32 t86 = r10.f0 - v69;
          f32 t87 = r10.f2 - v71;
          [[gnu::nodebug]] f32 t88 = t86 * t86;
          [[gnu::nodebug]] f32 t89 = __builtin_elementwise_fma(t85, t85, t88);
          [[gnu::nodebug]] f32 t90 = __builtin_elementwise_fma(t87, t87, t89);
          [[gnu::nodebug]] f32 m234;
          if (!(t90 > 0.0f)) {
           m234 = 0.0f;
          } else {
           u64 v72 = At<u64>(loc8, 0x48);
           u64 v73 = At<u64>(loc8, 0x50);
           f64 v74 = G_71013BF2E0;
           v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))), 0);
           v4f t92 = vcombine_f32(vget_low_f32(vmaxq_f32(t91, vreinterpretq_f32_f64(vsetq_lane_f64(v74, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
           v4f t93 = vcombine_f32(vrsqrte_f32(vget_low_f32(t92)), vdup_n_f32(0));
           [[gnu::nodebug]] v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
           v4f t95 = vcombine_f32(vrsqrts_f32(vget_low_f32(t92), vget_low_f32(t94)), vdup_n_f32(0));
           [[gnu::nodebug]] v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t95)), vdup_n_f32(0));
           [[gnu::nodebug]] v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
           v4f t98 = vcombine_f32(vrsqrts_f32(vget_low_f32(t92), vget_low_f32(t97)), vdup_n_f32(0));
           [[gnu::nodebug]] v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t98)), vdup_n_f32(0));
           f32 t100 = t90 * vgetq_lane_f32(t99, 0);
           m234 = t100;
          }
          f32 t101 = m234 / f1;
          m241 = t101;
         }
         f32 v75 = self->mUnkF8;
         f32 v76 = At<f32>(loc8, 0x44);
         f32 t102 = v76 - v75;
         u32 t103 = __builtin_bit_cast(u32, t102);
         [[gnu::nodebug]] v4f m254;
         [[gnu::nodebug]] f32 m253;
         [[gnu::nodebug]] f32 m255;
         if ((u32)(0x7F800000u & (u32)~t103) == 0) {
          m254 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          m253 = 0.0f;
          m255 = 0.0f;
         } else {
          f32 v77 = self->mUnk100;
          f32 t104 = v59 - v77;
          u32 t105 = __builtin_bit_cast(u32, t104);
          [[gnu::nodebug]] v4f m250;
          [[gnu::nodebug]] f32 m249;
          [[gnu::nodebug]] f32 m251;
          if ((u32)(0x7F800000u & (u32)~t105) == 0) {
           m250 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m249 = 0.0f;
           m251 = 0.0f;
          } else {
           [[gnu::nodebug]] f32 t106 = __builtin_elementwise_fma(t102, t102, 0.0f);
           f32 v78 = G_71013BE960;
           [[gnu::nodebug]] f32 t107 = __builtin_elementwise_fma(t104, t104, t106);
           [[gnu::nodebug]] v4f m246;
           [[gnu::nodebug]] f32 m245;
           [[gnu::nodebug]] f32 m247;
           if (!(t107 >= v78)) {
            m246 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m245 = 0.0f;
            m247 = 0.0f;
           } else {
            f64 t108 = __builtin_bit_cast(f64, (u64)t105);
            v4f t109 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            [[gnu::nodebug]] v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t109)), vdup_n_f32(0));
            v4f t111 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t108, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t109), 1));
            [[gnu::nodebug]] v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t108, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t108, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t113 = vcombine_f32(vget_low_f32(vaddq_f32(t112, t110)), vdup_n_f32(0));
            v4f t114 = vcombine_f32(vpadd_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
            v4f t115 = vcombine_f32(vrsqrte_f32(vget_low_f32(t114)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));
            v4f t117 = vcombine_f32(vrsqrts_f32(vget_low_f32(t114), vget_low_f32(t116)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t117)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t118)), vdup_n_f32(0));
            v4f t120 = vcombine_f32(vrsqrts_f32(vget_low_f32(t114), vget_low_f32(t119)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t122 = vmulxq_laneq_f32(t111, t121, 0);
            f32 t123 = vgetq_lane_f32(t122, 2);
            f32 t124 = vgetq_lane_f32(t122, 1);
            m246 = t122;
            m245 = t124;
            m247 = t123;
           }
           m250 = m246;
           m249 = m245;
           m251 = m247;
          }
          m254 = m250;
          m253 = m249;
          m255 = m251;
         }
         f32 v79 = At<f32>((void*)r11, 0x4);
         f32 v80 = At<f32>((void*)r11, 0x8);
         f32 v81 = At<f32>((void*)r11, 0x14);
         f32 v82 = At<f32>((void*)r11, 0x18);
         At<f32>(loc60, 0x0) = vgetq_lane_f32(m254, 0);
         At<f32>(loc60, 0x4) = m253;
         f32 v83 = At<f32>((void*)r11, 0x24);
         f32 v84 = At<f32>((void*)r11, 0x28);
         At<f32>(loc60, 0x8) = m255;
         u32 v85 = (u32)G_71019D9428;
         [[gnu::nodebug]] v4f m274;
         [[gnu::nodebug]] f32 m273;
         [[gnu::nodebug]] f32 m275;
         if (v85 != 0) {
          m274 = m254;
          m273 = m253;
          m275 = m255;
         } else {
          u64 v86 = At<u64>((void*)v50, 0x588);
          u64 v87 = At<u64>((void*)v50, 0x580);
          f32 v88 = At<f32>((void*)v87, 0x0);
          u64 t125 = (u64)((v86 == (u64)((u64)v50 + 0x51C)) ? (u64)((u64)v50 + 0x57C) : v86);
          f32 v89 = At<f32>((void*)t125, -0xC);
          f32 t126 = v88 - v89;
          u32 t127 = __builtin_bit_cast(u32, t126);
          [[gnu::nodebug]] v4f m268;
          [[gnu::nodebug]] f32 m267;
          [[gnu::nodebug]] f32 m269;
          if ((u32)(0x7F800000u & (u32)~t127) == 0) {
           m268 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m267 = 0.0f;
           m269 = 0.0f;
          } else {
           f32 v90 = At<f32>((void*)v87, 0x8);
           f32 v91 = At<f32>((void*)t125, -0x4);
           f32 t128 = v90 - v91;
           u32 t129 = __builtin_bit_cast(u32, t128);
           [[gnu::nodebug]] v4f m264;
           [[gnu::nodebug]] f32 m263;
           [[gnu::nodebug]] f32 m265;
           if ((u32)(0x7F800000u & (u32)~t129) == 0) {
            m264 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m263 = 0.0f;
            m265 = 0.0f;
           } else {
            [[gnu::nodebug]] f32 t130 = __builtin_elementwise_fma(t126, t126, 0.0f);
            f32 v92 = G_71013BE960;
            [[gnu::nodebug]] f32 t131 = __builtin_elementwise_fma(t128, t128, t130);
            [[gnu::nodebug]] v4f m260;
            [[gnu::nodebug]] f32 m259;
            [[gnu::nodebug]] f32 m261;
            if (!(t131 >= v92)) {
             m260 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
             m259 = 0.0f;
             m261 = 0.0f;
            } else {
             f64 t132 = __builtin_bit_cast(f64, (u64)t129);
             v4f t133 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t126, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
             [[gnu::nodebug]] v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
             v4f t135 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t132, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t133), 1));
             [[gnu::nodebug]] v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t132, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t132, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
             v4f t137 = vcombine_f32(vget_low_f32(vaddq_f32(t136, t134)), vdup_n_f32(0));
             v4f t138 = vcombine_f32(vpadd_f32(vget_low_f32(t137), vget_low_f32(t137)), vdup_n_f32(0));
             v4f t139 = vcombine_f32(vrsqrte_f32(vget_low_f32(t138)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t140 = vcombine_f32(vmul_f32(vget_low_f32(t139), vget_low_f32(t139)), vdup_n_f32(0));
             v4f t141 = vcombine_f32(vrsqrts_f32(vget_low_f32(t138), vget_low_f32(t140)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t139), vget_low_f32(t141)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t142)), vdup_n_f32(0));
             v4f t144 = vcombine_f32(vrsqrts_f32(vget_low_f32(t138), vget_low_f32(t143)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t144)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t146 = vmulxq_laneq_f32(t135, t145, 0);
             f32 t147 = vgetq_lane_f32(t146, 2);
             f32 t148 = vgetq_lane_f32(t146, 1);
             m260 = t146;
             m259 = t148;
             m261 = t147;
            }
            m264 = m260;
            m263 = m259;
            m265 = m261;
           }
           m268 = m264;
           m267 = m263;
           m269 = m265;
          }
          At<f32>(loc60, 0x0) = vgetq_lane_f32(m268, 0);
          At<f32>(loc60, 0x4) = m267;
          At<f32>(loc60, 0x8) = m269;
          m274 = m268;
          m273 = m267;
          m275 = m269;
         }
         u32 t149 = __builtin_bit_cast(u32, vgetq_lane_f32(m274, 0));
         At<f32>(loc8, 0x34) = v59;
         [[gnu::nodebug]] f32 m311;
         [[gnu::nodebug]] v4f m310;
         [[gnu::nodebug]] f32 m306;
         [[gnu::nodebug]] f32 m305;
         [[gnu::nodebug]] f32 m304;
         if ((u32)(0x7F800000u & (u32)~t149) == 0) {
          goto tail8;
         }
         {
          u32 t150 = __builtin_bit_cast(u32, m273);
          if ((u32)(0x7F800000u & (u32)~t150) == 0) {
           goto tail8;
          }
          u32 t151 = __builtin_bit_cast(u32, m275);
          u32 t152 = (u32)(t151 & 0x7F800000u);
          if (t152 == 0x7F800000u) {
           goto tail8;
          }
          f32 t153 = m273 * m273;
          [[gnu::nodebug]] f32 t154 = __builtin_elementwise_fma(vgetq_lane_f32(m274, 0), vgetq_lane_f32(m274, 0), t153);
          f32 v93 = G_71013BE960;
          [[gnu::nodebug]] f32 t155 = __builtin_elementwise_fma(m275, m275, t154);
          [[gnu::nodebug]] f32 m292;
          [[gnu::nodebug]] v4f m291;
          [[gnu::nodebug]] f32 m287;
          [[gnu::nodebug]] f32 m286;
          [[gnu::nodebug]] f32 m285;
          if (t155 >= v93) {
           At<f32>(loc8, 0x0) = v79;
           At<f32>(loc8, 0x4) = m241;
           At<u64>(loc8, 0x8) = (u64)__builtin_bit_cast(u32, v80);
           At<u64>(loc8, 0x10) = 0x0;
           At<u64>(loc8, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m232), 0);
           At<u64>(loc8, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m232), 1);
           Fn_NormalizedSafe((loc60 + 0xC), (loc60 + 0x0));
           f32 r13 = Fn_710069F440((loc60 + 0xC));
           u64 v94 = At<u64>(loc8, 0x8);
           u64 v95 = At<u64>(loc8, 0x10);
           u64 v96 = At<u64>(loc8, 0x18);
           u64 v97 = At<u64>(loc8, 0x20);
           f32 v98 = At<f32>(loc8, 0x0);
           f32 v99 = At<f32>(loc8, 0x4);
           m292 = __builtin_bit_cast(f32, (u32)v94);
           m291 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97)));
           m287 = v98;
           m286 = r13;
           m285 = v99;
          } else {
           m292 = v80;
           m291 = m232;
           m287 = v79;
           m286 = 0.0f;
           m285 = m241;
          }
          m311 = m292;
          m310 = m291;
          m306 = m287;
          m305 = m286;
          m304 = m285;
          goto tail10;
         }
         tail8:;
         {
          m311 = v80;
          m310 = m232;
          m306 = v79;
          m305 = 0.0f;
          m304 = m241;
         }
         tail10:;
         [[gnu::nodebug]] f32 t156 = __builtin_elementwise_fma(m311, 0.0f, v82);
         f32 v100 = G_71013BEEAC;
         [[gnu::nodebug]] f32 t157 = __builtin_elementwise_fma(v84, 0.0f, t156);
         f32 t158 = __builtin_fabsf(t157);
         f32 t159 = t158 + -1.0f;
         f32 t160 = __builtin_fabsf(t159);
         [[gnu::nodebug]] v4f m332;
         [[gnu::nodebug]] f32 m333;
         [[gnu::nodebug]] f32 m339;
         [[gnu::nodebug]] f32 m336;
         [[gnu::nodebug]] f32 m335;
         if (t160 < v100) {
          [[gnu::nodebug]] f32 t161 = v81 * m228;
          [[gnu::nodebug]] f32 t162 = __builtin_elementwise_fma(vgetq_lane_f32(m310, 0), m306, t161);
          At<f32>(loc8, 0x18) = m305;
          [[gnu::nodebug]] f32 t163 = -(v81 * m228);
          [[gnu::nodebug]] f32 t164 = __builtin_elementwise_fma(-(vgetq_lane_f32(m310, 0)), m306, t163);
          [[gnu::nodebug]] f32 t165 = __builtin_elementwise_fma(m229, v83, t162);
          [[gnu::nodebug]] f32 t166 = __builtin_elementwise_fma(-(m229), v83, t164);
          if (!(t165 > t166)) {
           f32 t167 = -(m306);
           At<u32>(loc60, 0x10) = 0x0;
           At<f32>(loc60, 0xC) = t167;
           f32 t168 = -(v83);
           At<f32>(loc60, 0x14) = t168;
          } else {
           At<f32>(loc60, 0xC) = m306;
           At<u32>(loc60, 0x10) = 0x0;
           At<f32>(loc60, 0x14) = v83;
          }
          Floats3f r14 = Fn_SafeNormalized((loc60 + 0xC));
          u64 xj14_0 = JUNK_X(0);
          f32 v101 = At<f32>(loc8, 0x18);
          m332 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(__builtin_bit_cast(u32, r14.f0)), vcreate_u64(0)));
          m333 = r14.f1;
          m339 = r14.f2;
          m336 = v101;
          m335 = m304;
         } else {
          u32 t169 = __builtin_bit_cast(u32, m311);
          [[gnu::nodebug]] v4f m327;
          [[gnu::nodebug]] f32 m328;
          [[gnu::nodebug]] f32 m329;
          if ((u32)(0x7F800000u & (u32)~t169) == 0) {
           m327 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m328 = 0.0f;
           m329 = 0.0f;
          } else {
           u32 t170 = __builtin_bit_cast(u32, v84);
           [[gnu::nodebug]] v4f m323;
           [[gnu::nodebug]] f32 m324;
           [[gnu::nodebug]] f32 m325;
           if ((u32)(0x7F800000u & (u32)~t170) == 0) {
            m323 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m324 = 0.0f;
            m325 = 0.0f;
           } else {
            f32 v102 = G_71013BE960;
            [[gnu::nodebug]] f32 t171 = __builtin_elementwise_fma(m311, m311, 0.0f);
            [[gnu::nodebug]] f32 t172 = __builtin_elementwise_fma(v84, v84, t171);
            [[gnu::nodebug]] v4f m319;
            [[gnu::nodebug]] f32 m320;
            [[gnu::nodebug]] f32 m321;
            if (!(t172 >= v102)) {
             m319 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
             m320 = 0.0f;
             m321 = 0.0f;
            } else {
             f64 t173 = __builtin_bit_cast(f64, (u64)t170);
             v4f t174 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m311, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
             [[gnu::nodebug]] v4f t175 = vcombine_f32(vmul_f32(vget_low_f32(t174), vget_low_f32(t174)), vdup_n_f32(0));
             v4f t176 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t173, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t174), 1));
             [[gnu::nodebug]] v4f t177 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t173, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t173, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
             v4f t178 = vcombine_f32(vget_low_f32(vaddq_f32(t177, t175)), vdup_n_f32(0));
             v4f t179 = vcombine_f32(vpadd_f32(vget_low_f32(t178), vget_low_f32(t178)), vdup_n_f32(0));
             v4f t180 = vcombine_f32(vrsqrte_f32(vget_low_f32(t179)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t181 = vcombine_f32(vmul_f32(vget_low_f32(t180), vget_low_f32(t180)), vdup_n_f32(0));
             v4f t182 = vcombine_f32(vrsqrts_f32(vget_low_f32(t179), vget_low_f32(t181)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t183 = vcombine_f32(vmul_f32(vget_low_f32(t180), vget_low_f32(t182)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t184 = vcombine_f32(vmul_f32(vget_low_f32(t183), vget_low_f32(t183)), vdup_n_f32(0));
             v4f t185 = vcombine_f32(vrsqrts_f32(vget_low_f32(t179), vget_low_f32(t184)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t186 = vcombine_f32(vmul_f32(vget_low_f32(t183), vget_low_f32(t185)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t187 = vmulxq_laneq_f32(t176, t186, 0);
             f32 t188 = vgetq_lane_f32(t187, 2);
             f32 t189 = vgetq_lane_f32(t187, 1);
             m319 = t187;
             m320 = t189;
             m321 = t188;
            }
            m323 = m319;
            m324 = m320;
            m325 = m321;
           }
           m327 = m323;
           m328 = m324;
           m329 = m325;
          }
          m332 = m327;
          m333 = m328;
          m339 = m329;
          m336 = m305;
          m335 = m304;
         }
         u32 t190 = __builtin_bit_cast(u32, vgetq_lane_f32(m332, 0));
         [[gnu::nodebug]] v4f m372;
         [[gnu::nodebug]] f32 m374;
         [[gnu::nodebug]] f32 m373;
         if ((u32)(0x7F800000u & (u32)~t190) == 0) {
          m372 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          m374 = 0.0f;
          m373 = 0.0f;
         } else {
          u32 t191 = __builtin_bit_cast(u32, m333);
          [[gnu::nodebug]] v4f m364;
          [[gnu::nodebug]] f32 m366;
          [[gnu::nodebug]] f32 m365;
          if ((u32)(0x7F800000u & (u32)~t191) == 0) {
           m364 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m366 = 0.0f;
           m365 = 0.0f;
          } else {
           u32 t192 = __builtin_bit_cast(u32, m339);
           [[gnu::nodebug]] v4f m358;
           [[gnu::nodebug]] f32 m360;
           [[gnu::nodebug]] f32 m359;
           if ((u32)(0x7F800000u & (u32)~t192) == 0) {
            m358 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m360 = 0.0f;
            m359 = 0.0f;
           } else {
            [[gnu::nodebug]] f32 t193 = m333 * m333;
            [[gnu::nodebug]] f32 t194 = __builtin_elementwise_fma(vgetq_lane_f32(m332, 0), vgetq_lane_f32(m332, 0), t193);
            [[gnu::nodebug]] f32 t195 = __builtin_elementwise_fma(m339, m339, t194);
            f32 v103 = G_71013BE960;
            [[gnu::nodebug]] v4f m352;
            [[gnu::nodebug]] f32 m354;
            [[gnu::nodebug]] f32 m353;
            if (!(t195 >= v103)) {
             m352 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
             m354 = 0.0f;
             m353 = 0.0f;
            } else {
             v4f t196 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m333, vdupq_n_f32(0), 0), 0), m332, 1);
             f64 t197 = __builtin_bit_cast(f64, (u64)t192);
             [[gnu::nodebug]] v4f t198 = vcombine_f32(vmul_f32(vget_low_f32(t196), vget_low_f32(t196)), vdup_n_f32(0));
             v4f t199 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t197, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t196), 1));
             [[gnu::nodebug]] v4f t200 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t197, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t197, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
             v4f t201 = vcombine_f32(vget_low_f32(vaddq_f32(t200, t198)), vdup_n_f32(0));
             v4f t202 = vcombine_f32(vpadd_f32(vget_low_f32(t201), vget_low_f32(t201)), vdup_n_f32(0));
             v4f t203 = vcombine_f32(vrsqrte_f32(vget_low_f32(t202)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t204 = vcombine_f32(vmul_f32(vget_low_f32(t203), vget_low_f32(t203)), vdup_n_f32(0));
             v4f t205 = vcombine_f32(vrsqrts_f32(vget_low_f32(t202), vget_low_f32(t204)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t206 = vcombine_f32(vmul_f32(vget_low_f32(t203), vget_low_f32(t205)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t207 = vcombine_f32(vmul_f32(vget_low_f32(t206), vget_low_f32(t206)), vdup_n_f32(0));
             v4f t208 = vcombine_f32(vrsqrts_f32(vget_low_f32(t202), vget_low_f32(t207)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t206), vget_low_f32(t208)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t210 = vmulxq_laneq_f32(t199, t209, 0);
             f32 t211 = vgetq_lane_f32(t210, 2);
             f32 t212 = vgetq_lane_f32(t210, 1);
             m352 = t210;
             m354 = t212;
             m353 = t211;
            }
            m358 = m352;
            m360 = m354;
            m359 = m353;
           }
           m364 = m358;
           m366 = m360;
           m365 = m359;
          }
          m372 = m364;
          m374 = m366;
          m373 = m365;
         }
         [[gnu::nodebug]] f32 t213 = __builtin_elementwise_fma(vgetq_lane_f32(m372, 0), 0.0f, m374);
         [[gnu::nodebug]] f32 t214 = __builtin_elementwise_fma(m373, 0.0f, t213);
         f32 t215 = __builtin_fabsf(t214);
         f32 t216 = t215 + -1.0f;
         f32 t217 = __builtin_fabsf(t216);
         [[gnu::nodebug]] f32 m398;
         [[gnu::nodebug]] f32 m403;
         [[gnu::nodebug]] f32 m399;
         if (t217 < v100) {
          m398 = m335;
          m403 = 0.0f;
          m399 = m336;
         } else {
          u32 t218 = __builtin_bit_cast(u32, vgetq_lane_f32(m372, 0));
          [[gnu::nodebug]] v4f m388;
          [[gnu::nodebug]] f32 m387;
          [[gnu::nodebug]] f32 m389;
          if ((u32)(0x7F800000u & (u32)~t218) == 0) {
           m388 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m387 = 0.0f;
           m389 = 0.0f;
          } else {
           u32 t219 = __builtin_bit_cast(u32, m373);
           [[gnu::nodebug]] v4f m383;
           [[gnu::nodebug]] f32 m382;
           [[gnu::nodebug]] f32 m384;
           if ((u32)(0x7F800000u & (u32)~t219) == 0) {
            m383 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m382 = 0.0f;
            m384 = 0.0f;
           } else {
            [[gnu::nodebug]] f32 t220 = __builtin_elementwise_fma(vgetq_lane_f32(m372, 0), vgetq_lane_f32(m372, 0), 0.0f);
            f32 v104 = G_71013BE960;
            [[gnu::nodebug]] f32 t221 = __builtin_elementwise_fma(m373, m373, t220);
            [[gnu::nodebug]] v4f m378;
            [[gnu::nodebug]] f32 m377;
            [[gnu::nodebug]] f32 m379;
            if (!(t221 >= v104)) {
             m378 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
             m377 = 0.0f;
             m379 = 0.0f;
            } else {
             v4f t222 = vsetq_lane_f32(vgetq_lane_f32(m372, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
             f64 t223 = __builtin_bit_cast(f64, (u64)t219);
             [[gnu::nodebug]] v4f t224 = vcombine_f32(vmul_f32(vget_low_f32(t222), vget_low_f32(t222)), vdup_n_f32(0));
             v4f t225 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t223, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t222), 1));
             [[gnu::nodebug]] v4f t226 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t223, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t223, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
             v4f t227 = vcombine_f32(vget_low_f32(vaddq_f32(t226, t224)), vdup_n_f32(0));
             v4f t228 = vcombine_f32(vpadd_f32(vget_low_f32(t227), vget_low_f32(t227)), vdup_n_f32(0));
             v4f t229 = vcombine_f32(vrsqrte_f32(vget_low_f32(t228)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t230 = vcombine_f32(vmul_f32(vget_low_f32(t229), vget_low_f32(t229)), vdup_n_f32(0));
             v4f t231 = vcombine_f32(vrsqrts_f32(vget_low_f32(t228), vget_low_f32(t230)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t232 = vcombine_f32(vmul_f32(vget_low_f32(t229), vget_low_f32(t231)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t233 = vcombine_f32(vmul_f32(vget_low_f32(t232), vget_low_f32(t232)), vdup_n_f32(0));
             v4f t234 = vcombine_f32(vrsqrts_f32(vget_low_f32(t228), vget_low_f32(t233)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t235 = vcombine_f32(vmul_f32(vget_low_f32(t232), vget_low_f32(t234)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t236 = vmulxq_laneq_f32(t225, t235, 0);
             f32 t237 = vgetq_lane_f32(t236, 2);
             [[gnu::nodebug]] f32 t238 = 0.0f * vgetq_lane_f32(t236, 1);
             m378 = t236;
             m377 = t238;
             m379 = t237;
            }
            m383 = m378;
            m382 = m377;
            m384 = m379;
           }
           m388 = m383;
           m387 = m382;
           m389 = m384;
          }
          f32 t239 = __builtin_elementwise_fma(vgetq_lane_f32(m388, 0), 0.0f, m387);
          f32 t240 = m389 * 0.0f;
          f32 t241 = vgetq_lane_f32(m388, 0) - t240;
          f32 t242 = m389 + t239;
          f32 t243 = -1.0f - t242;
          f32 t244 = (t243 >= 0.0f) ? -1.0f : t242;
          f32 t245 = t244 + -1.0f;
          f32 t246 = (t245 >= 0.0f) ? 1.0f : t244;
          f32 r15 = Fn_acosf(t246);
          f32 t247 = -(r15);
          f32 t248 = (t241 < 0.0f) ? t247 : r15;
          f32 v105 = G_71013BEB2C;
          f32 t249 = v105 - t248;
          f32 v106 = G_71013BE478;
          f32 t250 = (t249 >= 0.0f) ? v105 : t248;
          f32 t251 = t250 + v105;
          f32 v107 = G_71013BED30;
          f32 t252 = (t251 >= 0.0f) ? v107 : t250;
          f32 v108 = G_71013BEE04;
          [[gnu::nodebug]] f32 t253 = t252 * v108;
          f32 t254 = __builtin_bit_cast(f32, (u32)(t253 != t253 ? 0 : t253 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t253 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t253));
          f32 t255 = (f32)__builtin_bit_cast(s32, t254);
          f32 t256 = __builtin_elementwise_fma(-(t255), v106, t252);
          f32 t257 = t256 + v106;
          f32 t258 = (t256 < 0.0f) ? t257 : t256;
          m398 = m335;
          m403 = t258;
          m399 = m336;
         }
         f32 v109 = At<f32>(loc60, 0x0);
         f32 t259 = __builtin_fabsf(v109);
         f32 v110 = G_71013BEE0C;
         u32 m414;
         if (!(t259 < v110)) {
          goto tail11;
         }
         {
          f32 v111 = At<f32>(loc60, 0x4);
          f32 t260 = __builtin_fabsf(v111);
          if (!(t260 < v110)) {
           goto tail11;
          }
          f32 v112 = At<f32>(loc60, 0x8);
          f32 t261 = __builtin_fabsf(v112);
          u32 t262 = (u32)((t261 < v110) ? 1 : 0);
          m414 = t262;
          goto tail12;
         }
         tail11:;
         {
          m414 = 0x0;
         }
         tail12:;
         u32 v113 = self->mUnk50;
         u32 t263 = (u32)(m414 ^ 0x1u);
         u32 t264 = (u32)((m398 < 10.0f) ? 0x0u : t263);
         u32 m423;
         if (v113 != t264) {
          self->mUnk50 = t264;
          At<u32>(self, 0x58) = 0x0;
          goto tail13;
         }
         {
          f32 v114 = At<f32>(self, 0x58);
          f32 t265 = v114 + f1;
          f32 v115 = G_71013BE964;
          At<f32>(self, 0x58) = t265;
          if (!(t265 >= v115)) {
           goto tail13;
          }
          {
           u32 v116 = self->mUnk4C;
           if (!(v116 != t264)) {
            goto tail14;
           }
           self->mUnk4C = t264;
           At<u32>(self, 0x54) = 0x0;
           goto tail15;
          }
          tail14:;
          {
           f32 v117 = At<f32>(self, 0x54);
           f32 t266 = v117 + f1;
           At<f32>(self, 0x54) = t266;
          }
          tail15:;
          m423 = t264;
          goto tail16;
         }
         tail13:;
         {
          u32 v118 = self->mUnk4C;
          f32 v119 = At<f32>(self, 0x54);
          f32 t267 = v119 + f1;
          At<f32>(self, 0x54) = t267;
          m423 = v118;
         }
         tail16:;
         f32 v120 = G_71013BE4D4;
         f32 t268 = (m423 == 0x0u) ? m403 : m399;
         [[gnu::nodebug]] f32 t269 = t268 * v120;
         Fn_71000F2774((u8*)self + 0x68, t269);
         f32 r17 = Fn_71000F2AB8((u8*)self + 0x68, f1);
         f32 v121 = G_71013BEE04;
         f32 v122 = G_71013BED30;
         f32 v123 = G_71013BEF24;
         [[gnu::nodebug]] f32 t270 = r17 * v123;
         [[gnu::nodebug]] f32 t271 = t270 * v121;
         f32 t272 = __builtin_bit_cast(f32, (u32)(t271 != t271 ? 0 : t271 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t271 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t271));
         f32 t273 = (f32)__builtin_bit_cast(s32, t272);
         f32 v124 = G_71013BE478;
         f32 t274 = __builtin_elementwise_fma(-(t273), v124, t270);
         f32 t275 = t274 + v124;
         f32 t276 = (t274 < 0.0f) ? t275 : t274;
         f32 v125 = At<f32>(self, 0x54);
         f32 t277 = __builtin_elementwise_fma(v125, 90.0f, 10.0f);
         f32 v126 = self->mUnkA8;
         f32 t278 = (t276 < v126) ? -1.0f : 1.0f;
         f32 t279 = t277 * f1;
         f32 t280 = __builtin_fabsf(t276 - v126);
         [[gnu::nodebug]] f32 m426;
         if (t280 > v122) {
          f32 t281 = v124 - t280;
          [[gnu::nodebug]] f32 t282 = t281 * t278;
          f32 v127 = G_71013BE74C;
          [[gnu::nodebug]] f32 t283 = t282 * v127;
          m426 = t283;
         } else {
          [[gnu::nodebug]] f32 t284 = t278 * t280;
          [[gnu::nodebug]] f32 t285 = t284 * v120;
          m426 = t285;
         }
         f32 t286 = __builtin_fabsf(m426);
         [[gnu::nodebug]] f32 m429;
         if (!(t286 < t279)) {
          f32 t287 = -(t279);
          f32 t288 = (m426 < 0.0f) ? t287 : t279;
          [[gnu::nodebug]] f32 t289 = t288 * v123;
          f32 t290 = v126 + t289;
          [[gnu::nodebug]] f32 t291 = t290 * v121;
          f32 t292 = __builtin_bit_cast(f32, (u32)(t291 != t291 ? 0 : t291 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t291 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t291));
          f32 t293 = (f32)__builtin_bit_cast(s32, t292);
          [[gnu::nodebug]] f32 t294 = __builtin_elementwise_fma(-(t293), v124, t290);
          f32 t295 = t294 + v124;
          f32 t296 = (t294 < 0.0f) ? t295 : t294;
          m429 = t296;
         } else {
          m429 = t276;
         }
         self->mUnkA8 = m429;
         f64 v128 = G_71013BF300;
         [[gnu::nodebug]] f32 t297 = m429 * 0.5f;
         v4f t298 = vcombine_f32(vpadd_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v128, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v128, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t299 = vcombine_f32(vrsqrte_f32(vget_low_f32(t298)), vdup_n_f32(0));
         [[gnu::nodebug]] v4f t300 = vcombine_f32(vmul_f32(vget_low_f32(t299), vget_low_f32(t299)), vdup_n_f32(0));
         v4f t301 = vcombine_f32(vrsqrts_f32(vget_low_f32(t298), vget_low_f32(t300)), vdup_n_f32(0));
         [[gnu::nodebug]] v4f t302 = vcombine_f32(vmul_f32(vget_low_f32(t299), vget_low_f32(t301)), vdup_n_f32(0));
         [[gnu::nodebug]] v4f t303 = vcombine_f32(vmul_f32(vget_low_f32(t302), vget_low_f32(t302)), vdup_n_f32(0));
         v4f t304 = vcombine_f32(vrsqrts_f32(vget_low_f32(t298), vget_low_f32(t303)), vdup_n_f32(0));
         [[gnu::nodebug]] v4f t305 = vcombine_f32(vmul_f32(vget_low_f32(t302), vget_low_f32(t304)), vdup_n_f32(0));
         u64 v129 = G_71013BE320;
         u64 v130 = G_71013BE328;
         [[gnu::nodebug]] v4f t306 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v129), vcreate_u64(v130))), t305, 0);
         At<u64>(loc8, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t306), 0);
         At<u64>(loc8, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t306), 1);
         f32 r18 = Fn_cosf(t297);
         f32 r19 = Fn_sinf(t297);
         u64 xj19_0 = JUNK_X(0);
         u64 v131 = At<u64>(loc8, 0x18);
         u64 v132 = At<u64>(loc8, 0x20);
         [[gnu::nodebug]] f32 t307 = r19 * __builtin_bit_cast(f32, (u32)v131);
         [[gnu::nodebug]] f32 t308 = r19 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v131), vcreate_u64(v132))), 1);
         [[gnu::nodebug]] f32 t309 = r19 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v131), vcreate_u64(v132))), 2);
         [[gnu::nodebug]] f32 t310 = t307 * 0.0f;
         [[gnu::nodebug]] f32 t311 = t308 * 0.0f;
         [[gnu::nodebug]] f32 t312 = __builtin_elementwise_fma(t307, 0.0f, t311);
         [[gnu::nodebug]] f32 t313 = t309 * 0.0f;
         [[gnu::nodebug]] f32 t314 = __builtin_elementwise_fma(r18, 0.0f, t313);
         [[gnu::nodebug]] f32 t315 = __builtin_elementwise_fma(r18, 0.0f, t308);
         f32 t316 = r18 + t310;
         [[gnu::nodebug]] f32 t317 = __builtin_elementwise_fma(t309, -0.0f, t315);
         f32 t318 = t309 + t312;
         f32 t319 = t314 - t307;
         [[gnu::nodebug]] f32 t320 = __builtin_elementwise_fma(t308, -0.0f, t316);
         [[gnu::nodebug]] f32 t321 = t308 * t318;
         [[gnu::nodebug]] f32 t322 = __builtin_elementwise_fma(t319, r18, t321);
         [[gnu::nodebug]] f32 t323 = t307 * t318;
         [[gnu::nodebug]] f32 t324 = t309 * t318;
         [[gnu::nodebug]] f32 t325 = __builtin_elementwise_fma(t317, r18, t323);
         [[gnu::nodebug]] f32 t326 = __builtin_elementwise_fma(t320, r18, t324);
         [[gnu::nodebug]] f32 t327 = __builtin_elementwise_fma(-(t320), t307, t322);
         [[gnu::nodebug]] f32 t328 = __builtin_elementwise_fma(-(t319), t309, t325);
         [[gnu::nodebug]] f32 t329 = __builtin_elementwise_fma(-(t317), t308, t326);
         [[gnu::nodebug]] f32 t330 = __builtin_elementwise_fma(t309, t317, t327);
         f32 v133 = At<f32>(self, 0x3C);
         [[gnu::nodebug]] f32 t331 = __builtin_elementwise_fma(t308, t320, t328);
         [[gnu::nodebug]] f32 t332 = __builtin_elementwise_fma(t307, t319, t329);
         u32 t333 = __builtin_bit_cast(u32, v133);
         self->mUnk5C = t331;
         self->mUnk60 = t330;
         self->mUnk64 = t332;
         [[gnu::nodebug]] f32 m451;
         if ((u32)(0x7F800000u & (u32)~t333) == 0) {
          m451 = v133;
         } else {
          f32 v134 = At<f32>(self, 0x40);
          u32 t334 = __builtin_bit_cast(u32, v134);
          u32 t335 = (u32)(t334 & 0x7F800000u);
          [[gnu::nodebug]] f32 m444;
          if (t335 == 0x7F800000u) {
           m444 = v133;
          } else {
           [[gnu::nodebug]] f32 t336 = v134 * v134;
           [[gnu::nodebug]] f32 t337 = __builtin_elementwise_fma(v133, v133, t336);
           f32 v135 = G_71013BE960;
           [[gnu::nodebug]] f32 m437;
           if (t337 >= v135) {
            [[gnu::nodebug]] f32 t338 = v133 * v133;
            [[gnu::nodebug]] f32 t339 = __builtin_elementwise_fma(v134, v134, t338);
            [[gnu::nodebug]] f32 m431;
            if (!(t339 > 0.0f)) {
             m431 = 0.0f;
            } else {
             u64 v136 = At<u64>(loc8, 0x48);
             u64 v137 = At<u64>(loc8, 0x50);
             f64 v138 = G_71013BF2E0;
             v4f t340 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t339, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v136), vcreate_u64(v137))), 0);
             v4f t341 = vcombine_f32(vget_low_f32(vmaxq_f32(t340, vreinterpretq_f32_f64(vsetq_lane_f64(v138, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
             v4f t342 = vcombine_f32(vrsqrte_f32(vget_low_f32(t341)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t343 = vcombine_f32(vmul_f32(vget_low_f32(t342), vget_low_f32(t342)), vdup_n_f32(0));
             v4f t344 = vcombine_f32(vrsqrts_f32(vget_low_f32(t341), vget_low_f32(t343)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t345 = vcombine_f32(vmul_f32(vget_low_f32(t342), vget_low_f32(t344)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t346 = vcombine_f32(vmul_f32(vget_low_f32(t345), vget_low_f32(t345)), vdup_n_f32(0));
             v4f t347 = vcombine_f32(vrsqrts_f32(vget_low_f32(t341), vget_low_f32(t346)), vdup_n_f32(0));
             [[gnu::nodebug]] v4f t348 = vcombine_f32(vmul_f32(vget_low_f32(t345), vget_low_f32(t347)), vdup_n_f32(0));
             [[gnu::nodebug]] f32 t349 = t339 * vgetq_lane_f32(t348, 0);
             m431 = t349;
            }
            f32 t350 = 1.0f / m431;
            [[gnu::nodebug]] f32 t351 = v133 * t350;
            [[gnu::nodebug]] f32 t352 = v134 * t350;
            f32 t353 = __builtin_fabsf(t351);
            f32 t354 = __builtin_fabsf(t352);
            [[gnu::nodebug]] f32 m436;
            if (!(t353 > t354)) {
             f32 t355 = v133 / t354;
             m436 = t355;
            } else {
             f32 t356 = v133 / t353;
             m436 = t356;
            }
            f32 t357 = -1.0f - m436;
            f32 t358 = (t357 >= 0.0f) ? -1.0f : m436;
            f32 t359 = t358 + -1.0f;
            f32 t360 = (t359 >= 0.0f) ? 1.0f : t358;
            m437 = t360;
           } else {
            m437 = v133;
           }
           m444 = m437;
          }
          m451 = m444;
         }
         f32 v139 = At<f32>(loc8, 0x34);
         u32 v140 = self->mUnk38;
         u32 m515;
         [[gnu::nodebug]] f32 m510;
         [[gnu::nodebug]] f32 m524;
         [[gnu::nodebug]] f32 m511;
         [[gnu::nodebug]] f32 m525;
         [[gnu::nodebug]] f32 m505;
         [[gnu::nodebug]] f32 m519;
         [[gnu::nodebug]] f32 m506;
         [[gnu::nodebug]] f32 m520;
         u64 m512;
         u64 m526;
         [[gnu::nodebug]] f32 m496;
         [[gnu::nodebug]] f32 m497;
         [[gnu::nodebug]] f32 m491;
         [[gnu::nodebug]] f32 m492;
         u64 m498;
         if (v140 != 0) {
          u32 m473;
          [[gnu::nodebug]] f32 m468;
          [[gnu::nodebug]] f32 m482;
          [[gnu::nodebug]] f32 m469;
          [[gnu::nodebug]] f32 m483;
          [[gnu::nodebug]] f32 m477;
          [[gnu::nodebug]] f32 m478;
          u64 m470;
          u64 m484;
          if (v140 != 0x1u) {
           m473 = 0x0;
           m468 = t319;
           m469 = t328;
           m470 = xj19_0;
           goto tail18;
          }
          {
           u32 v141 = self->mUnkCC;
           if (!(v141 == 0)) {
            m542 = t319;
            m543 = t328;
            m536 = v139;
            m544 = xj19_0;
            goto tail7;
           }
           u64 v142 = At<u64>(loc8, 0x38);
           u64 r20 = Fn_NearlyEqual2D(v142, G_71013D5D08, v110);
           f32 v143 = G_71013BEC88;
           u64 r21 = Fn_NearlyEqual2D((u64)((u64)self + 0x44), G_71013C2F00, v143);
           u32 v144 = (u32)self->mUnkC8;
           u32 m461;
           [[gnu::nodebug]] f32 m459;
           [[gnu::nodebug]] f32 m460;
           if (v144 != 0) {
            f32 v145 = At<f32>(loc8, 0x44);
            f32 v146 = At<f32>(loc8, 0x30);
            if (f1 > 0.0f) {
             m515 = 0x0;
             m510 = 0.0f;
             m511 = 0.0f;
             m505 = v145;
             m506 = v146;
             m512 = r21;
             goto tail17;
            }
            m461 = 0x0;
            m459 = v145;
            m460 = v146;
           } else {
            if (!(f1 > 0.0f)) {
             m473 = v144;
             m468 = 0.0f;
             m469 = 0.0f;
             m470 = r21;
             goto tail18;
            }
            u32 t361 = (u32)((u32)r20 & (u32)r21);
            if (((t361 >> 0) & 1) == 0) {
             m473 = v144;
             m468 = 0.0f;
             m469 = 0.0f;
             m470 = r21;
             goto tail18;
            }
            f32 v147 = At<f32>(loc8, 0x44);
            f32 v148 = At<f32>(loc8, 0x30);
            u32 v149 = self->mUnkCC;
            if (!(v149 == 0)) {
             m515 = v144;
             m510 = 0.0f;
             m511 = 0.0f;
             m505 = v147;
             m506 = v148;
             m512 = r21;
             goto tail17;
            }
            m461 = v144;
            m459 = v147;
            m460 = v148;
           }
           self->mUnk38 = m461;
           m482 = 0.0f;
           m483 = 0.0f;
           m477 = m459;
           m478 = m460;
           m484 = r21;
           goto tail21;
          }
          tail18:;
          {
           f32 v150 = At<f32>(loc8, 0x44);
           f32 v151 = At<f32>(loc8, 0x30);
           self->mUnk38 = m473;
           m482 = m468;
           m483 = m469;
           m477 = v150;
           m478 = v151;
           m484 = m470;
          }
          tail21:;
          m496 = m482;
          m497 = m483;
          m491 = m477;
          m492 = m478;
          m498 = m484;
         } else {
          f32 t362 = __builtin_fabsf(m451);
          if (t362 > 0.5f) {
           f32 v152 = At<f32>(loc8, 0x44);
           f32 v153 = At<f32>(loc8, 0x30);
           m515 = 0x1;
           m510 = t319;
           m511 = t328;
           m505 = v152;
           m506 = v153;
           m512 = xj19_0;
           goto tail17;
          }
          f32 v154 = At<f32>(self, 0x44);
          f32 t363 = __builtin_fabsf(v154);
          f32 v155 = At<f32>(loc8, 0x44);
          f32 v156 = At<f32>(loc8, 0x30);
          if (t363 > f0) {
           m515 = 0x1;
           m510 = t319;
           m511 = t328;
           m505 = v155;
           m506 = v156;
           m512 = xj19_0;
           goto tail17;
          }
          m496 = t319;
          m497 = t328;
          m491 = v155;
          m492 = v156;
          m498 = xj19_0;
         }
         m524 = m496;
         m525 = m497;
         m519 = m491;
         m520 = m492;
         m526 = m498;
         goto tail23;
         tail17:;
         {
          At<u32>(self, 0xAC) = 0x3F000000;
          self->mUnk38 = m515;
          m524 = m510;
          m525 = m511;
          m519 = m505;
          m520 = m506;
          m526 = m512;
         }
         tail23:;
         m563 = m524;
         m564 = m525;
         m554 = m519;
         m555 = m520;
         m557 = v139;
         m565 = m526;
         goto tail24;
        }
        tail7:;
        {
         f32 v157 = At<f32>(loc8, 0x44);
         f32 v158 = At<f32>(loc8, 0x30);
         m563 = m542;
         m564 = m543;
         m554 = v157;
         m555 = v158;
         m557 = m536;
         m565 = m544;
        }
        tail24:;
        m584 = m563;
        m585 = m564;
        m575 = m554;
        m576 = m555;
        m578 = m557;
        m586 = m565;
       }
       m605 = m584;
       m606 = m585;
       m596 = m575;
       m597 = m576;
       m599 = m578;
       m607 = m586;
      }
      m626 = m605;
      m627 = m606;
      m617 = m596;
      m618 = m597;
      m620 = m599;
      m628 = m607;
     }
     u64 v159 = At<u64>((void*)t62, 0x0);
     u64 m671;
     if (v159 == 0) {
      m671 = m628;
     } else {
      u32 v160 = At<u32>((void*)v159, 0x18);
      u64 m660;
      if (v160 != v49) {
       m660 = m628;
      } else {
       u32 v161 = (u32)At<u8>((void*)v159, 0x1C);
       u32 t364 = (u32)(v161 & 0x6u);
       u64 m649;
       if (t364 != 0x2u) {
        m649 = m628;
       } else {
        u64 v162 = At<u64>((void*)v159, 0x0);
        u64 v163 = At<u64>((void*)v162, 0x18);
        u64 r22 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v163)(v159, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), m626, m627);
        u64 m640;
        if ((u32)r22 != 0x7AA90231u) {
         m640 = r22;
        } else {
         u64 v164 = At<u64>((void*)v159, 0x0);
         u64 v165 = At<u64>((void*)v164, 0xA8);
         u64 r23 = ((u64 (*)(u64, void*))v165)(v159, a1);
         f32 v166 = At<f32>((void*)r23, 0xC);
         f32 v167 = At<f32>((void*)r23, 0x1C);
         f32 v168 = At<f32>((void*)r23, 0x2C);
         self->mUnkB0 = v166;
         self->mUnkB4 = v167;
         self->mUnkB8 = v168;
         m640 = r23;
        }
        m649 = m640;
       }
       m660 = m649;
      }
      m671 = m660;
     }
     m677 = m617;
     m678 = m618;
     m680 = m620;
     m688 = m671;
    }
    m710 = m677;
    m711 = m678;
    m713 = m680;
    m721 = m688;
    goto tail25;
   }
   tail4:;
   {
    m710 = 0.0f;
    m711 = 0.0f;
    m713 = 0.0f;
    m721 = m701;
   }
   tail25:;
   f32 v169 = At<f32>(self, 0xAC);
   self->mUnkF8 = m710;
   self->mUnkFC = m711;
   self->mUnk100 = m713;
   u32 v170 = (u32)self->mUnk05;
   f32 t365 = v169 + f1;
   At<f32>(self, 0xAC) = t365;
   m767 = v170;
   m750 = m721;
   m733 = t365;
  }
  m803 = m767;
  m786 = m750;
  m769 = m733;
  goto tail0;
 }
 {
  if (v1 != 0) {
   m803 = 0x0;
   m786 = (u64)(u64)self;
   m769 = f0;
   goto tail0;
  }
  m822 = (u64)(u64)self;
  m805 = f0;
  goto tail26;
 }
 tail0:;
 {
  self->mUnk04 = (u8)m803;
  m822 = m786;
  m805 = m769;
 }
 tail26:;
 return m822;
}
