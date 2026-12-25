// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
 f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEE48 __asm__("g_71013BEE48");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_71004A9FB0(void*, u64) __asm__("Fn_71004A9FB0");
u64 Fn_71004ABFE0(void*, u64, u64, void*, void*, void*, u64, void*, f32) __asm__("Fn_71004ABFE0") NOCAPTURE;
void Fn_71007D1A0C(void*, void*) __asm__("Fn_71007D1A0C") NOCAPTURE;
void Fn_71007D1B34(void*, void*) __asm__("Fn_71007D1B34");
u64 Fn_Get4AE3F0(void*, u64) __asm__("_Z9Get4AE3F0P9Obj4AE3F0Ph");
void Fn_Init7D18FC(void*) __asm__("_Z10Init7D18FCP9Obj7D18FC");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj136D66C {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u64 mUnk18;  // 0x18
 u8 mPad20[0x8];
 u64 mUnk28;  // 0x28
 u8 mPad30[0x1A8];
 f32 mUnk1D8;  // 0x1D8
};

void Init136D66C(Obj136D66C* self, u8* a1, u8* a2, u8* a3);

// 0x710136D66C
void Init136D66C(Obj136D66C* self, u8* a1, u8* a2, u8* a3) {
 alignas(16) u8 frame[0x60];
 Fn_71007D1B34(self, a1);
 u64 v0 = At<u64>(a2, 0x38);
 u32 v1 = At<u32>((void*)v0, 0x44);
 u64 v2 = At<u64>((void*)v0, 0x10);
 f32 v3 = At<f32>((void*)v0, 0x18);
 f32 v4 = At<f32>((void*)v0, 0x1C);
 u64 v5 = At<u64>((void*)v0, 0x20);
 At<u32>(frame, 0x58) = v1;
 u64 v6 = At<u64>((void*)v0, 0x3C);
 At<u64>(frame, 0x50) = v6;
 f32 v7 = At<f32>((void*)v0, 0x8);
 f32 v8 = At<f32>((void*)v0, 0xC);
 u32 v9 = At<u32>(a3, 0x0);
 f32 v10 = At<f32>((void*)v0, 0x28);
 f32 v11 = At<f32>((void*)v0, 0x2C);
 u64 v12 = At<u64>((void*)v0, 0x0);
 void* m439;
 f32 m429;
 f32 m430;
 f32 m426;
 u64 m444;
 f32 m436;
 u64 m445;
 f32 m435;
 u64 m446;
 f32 m425;
 if ((u32)(v9 + 0x1u) == 0) {
  m439 = self;
  m429 = v8;
  m430 = v4;
  m426 = v11;
  m444 = v12;
  m436 = v7;
  m445 = v2;
  m435 = v3;
  m446 = v5;
  m425 = v10;
 } else {
  u64 t0 = (u64)((u64)v9 & 0x1FFFFull);
  u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
  u64 v13 = At<u64>((void*)t2, 0x0);
  void* m414;
  f32 m404;
  f32 m405;
  f32 m401;
  u64 m417;
  f32 m411;
  u64 m418;
  f32 m410;
  u64 m419;
  f32 m400;
  if (v13 == 0) {
   m414 = self;
   m404 = v8;
   m405 = v4;
   m401 = v11;
   m417 = v12;
   m411 = v7;
   m418 = v2;
   m410 = v3;
   m419 = v5;
   m400 = v10;
  } else {
   u32 v14 = At<u32>((void*)v13, 0x18);
   void* m389;
   f32 m379;
   f32 m380;
   f32 m376;
   u64 m392;
   f32 m386;
   u64 m393;
   f32 m385;
   u64 m394;
   f32 m375;
   if (v14 != v9) {
    m389 = self;
    m379 = v8;
    m380 = v4;
    m376 = v11;
    m392 = v12;
    m386 = v7;
    m393 = v2;
    m385 = v3;
    m394 = v5;
    m375 = v10;
   } else {
    u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
    u32 t3 = (u32)(v15 & 0x6u);
    void* m364;
    f32 m354;
    f32 m355;
    f32 m351;
    u64 m367;
    f32 m361;
    u64 m368;
    f32 m360;
    u64 m369;
    f32 m350;
    if (t3 != 0x2u) {
     m364 = self;
     m354 = v8;
     m355 = v4;
     m351 = v11;
     m367 = v12;
     m361 = v7;
     m368 = v2;
     m360 = v3;
     m369 = v5;
     m350 = v10;
    } else {
     u64 v16 = At<u64>((void*)v13, 0x0);
     u64 v17 = At<u64>((void*)v16, 0x18);
     u64 r1 = ((u64 (*)(u64))v17)(v13);
     void* m339;
     f32 m329;
     f32 m330;
     f32 m326;
     u64 m342;
     f32 m336;
     u64 m343;
     f32 m335;
     u64 m344;
     f32 m325;
     if ((u32)r1 != 0x7AA90231u) {
      m339 = self;
      m329 = v8;
      m330 = v4;
      m326 = v11;
      m342 = v12;
      m336 = v7;
      m343 = v2;
      m335 = v3;
      m344 = v5;
      m325 = v10;
     } else {
      Floats3f r2 = Fn_71004A9FB0(a1, v13);
      At<f32>(frame, 0x50) = r2.f0;
      At<f32>(frame, 0x54) = r2.f1;
      At<f32>(frame, 0x58) = r2.f2;
      u64 v18 = At<u64>((void*)v13, 0x0);
      u64 v19 = At<u64>((void*)v18, 0xA8);
      u64 r3 = ((u64 (*)(u64, void*))v19)(v13, a1);
      u64 v20 = At<u64>((void*)v13, 0x0);
      f32 v21 = At<f32>((void*)r3, 0x8);
      f32 v22 = At<f32>((void*)r3, 0x18);
      f32 v23 = At<f32>((void*)r3, 0x28);
      u64 v24 = At<u64>((void*)r3, 0x0);
      u64 v25 = At<u64>((void*)r3, 0x10);
      u64 v26 = At<u64>((void*)r3, 0x20);
      u64 v27 = At<u64>((void*)v20, 0x10);
      u64 r4 = ((u64 (*)(u64))v27)(v13);
      At<f32>(frame, 0x2C) = v23;
      At<f32>(frame, 0x30) = v22;
      At<f32>(frame, 0x34) = v21;
      f32 m109;
      f32 m111;
      f32 m112;
      if ((u32)r4 != 0x3FFFCCB4u) {
       goto tail0;
      }
      {
       u32 v28 = (u32)At<u8>((void*)v13, 0x5BC);
       u32 m55;
       f32 m53;
       f32 m52;
       f32 m96;
       f32 m98;
       f32 m99;
       if (v28 == 0) {
        u32 v29 = (u32)At<u8>((void*)v13, 0x5B4);
        if (v29 == 0) {
         goto tail0;
        } else {
         f32 v30 = At<f32>((void*)v13, 0x5A4);
         f32 v31 = At<f32>((void*)v13, 0x5AC);
         u32 v32 = At<u32>(a1, 0x6F0924);
         m55 = v32;
         m53 = v30;
         m52 = v31;
         goto tail1;
        }
       }
       {
        u32 v33 = At<u32>(a1, 0x6F0924);
        u32 v34 = At<u32>((void*)v13, 0x5B8);
        u32 v35 = (u32)At<u8>((void*)v13, 0x5B4);
        f32 m1;
        f32 m0;
        f32 m42;
        f32 m44;
        f32 m45;
        if (v35 == 0) {
         if (v33 != v34) {
          goto tail0;
         } else {
          f32 v36 = At<f32>((void*)v13, 0x5A4);
          f32 v37 = At<f32>((void*)v13, 0x5AC);
          m1 = v36;
          m0 = v37;
          goto tail2;
         }
        } else {
         u32 v38 = At<u32>((void*)v13, 0x5B0);
         if (v33 == v34) {
          goto tail3;
         } else {
          if (v38 <= v34) {
           goto tail0;
          } else {
           goto tail3;
          }
         }
         tail3:;
         {
          f32 v39 = At<f32>((void*)v13, 0x5A4);
          f32 v40 = At<f32>((void*)v13, 0x5AC);
          if (v38 > v34) {
           m55 = v33;
           m53 = v39;
           m52 = v40;
           goto tail1;
          }
          m1 = v39;
          m0 = v40;
          goto tail2;
         }
        }
        tail2:;
        {
         f32 t4 = r2.f0 - m1;
         u32 t5 = __builtin_bit_cast(u32, t4);
         v4f m19;
         f32 m16;
         f32 m20;
         if ((u32)(0x7F800000u & (u32)~t5) == 0) {
          m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
          m16 = 0.0f;  // cold
          m20 = 0.0f;  // cold
         } else {
          f32 t6 = r2.f2 - m0;
          u32 t7 = __builtin_bit_cast(u32, t6);
          v4f m13;
          f32 m10;
          f32 m14;
          if ((u32)(0x7F800000u & (u32)~t7) == 0) {
           m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m10 = 0.0f;
           m14 = 0.0f;
          } else {
           f32 t8 = __builtin_elementwise_fma(t4, t4, 0.0f);
           f32 v41 = G_71013BE960;
           f32 t9 = __builtin_elementwise_fma(t6, t6, t8);
           v4f m7;
           f32 m4;
           f32 m8;
           if (!(t9 >= v41)) {
            m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m4 = 0.0f;
            m8 = 0.0f;
           } else {
            f64 t10 = __builtin_bit_cast(f64, (u64)t7);
            v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t12 = vcombine_f32(vget_low_f32(vmulq_f32(t11, t11)), vdup_n_f32(0));
            v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t11), 1));
            v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vget_low_f32(vaddq_f32(t14, t12)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vpadd_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t16)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t17)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t16, t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t16, t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t22)), vdup_n_f32(0));
            v4f t24 = vmulxq_laneq_f32(t13, t23, 0);
            f32 t25 = vgetq_lane_f32(t24, 2);
            f32 t26 = vgetq_lane_f32(t24, 1);
            m7 = t24;
            m4 = t26;
            m8 = t25;
           }
           m13 = m7;
           m10 = m4;
           m14 = m8;
          }
          m19 = m13;
          m16 = m10;
          m20 = m14;
         }
         u32 t27 = __builtin_bit_cast(u32, vgetq_lane_f32(m19, 0));
         f32 t28 = -(v21);
         f32 t29 = -(v22);
         f32 t30 = -(v23);
         f32 m36;
         f32 m37;
         f32 m38;
         if ((u32)(0x7F800000u & (u32)~t27) == 0) {
          m36 = t28;
          m37 = t29;
          m38 = t30;
         } else {
          u32 t31 = __builtin_bit_cast(u32, m16);
          f32 m30;
          f32 m31;
          f32 m32;
          if ((u32)(0x7F800000u & (u32)~t31) == 0) {
           m30 = t28;
           m31 = t29;
           m32 = t30;
          } else {
           u32 t32 = __builtin_bit_cast(u32, m20);
           f32 m25;
           f32 m26;
           f32 m27;
           if ((u32)(0x7F800000u & (u32)~t32) == 0) {
            m25 = t28;
            m26 = t29;
            m27 = t30;
           } else {
            f32 t33 = m16 * m16;
            f32 t34 = __builtin_elementwise_fma(vgetq_lane_f32(m19, 0), vgetq_lane_f32(m19, 0), t33);
            f32 v42 = G_71013BE960;
            f32 t35 = __builtin_elementwise_fma(m20, m20, t34);
            f32 m22;
            f32 m23;
            f32 m24;
            if (!(t35 >= v42)) {
             m22 = t28;
             m23 = t29;
             m24 = t30;
            } else {
             m22 = vgetq_lane_f32(m19, 0);
             m23 = m16;
             m24 = m20;
            }
            m25 = m22;
            m26 = m23;
            m27 = m24;
           }
           m30 = m25;
           m31 = m26;
           m32 = m27;
          }
          m36 = m30;
          m37 = m31;
          m38 = m32;
         }
         m42 = m36;
         m44 = m37;
         m45 = m38;
        }
        m96 = m42;
        m98 = m44;
        m99 = m45;
        goto tail6;
       }
       tail1:;
       {
        At<u32>((void*)v13, 0x5B8) = m55;
        At<u8>((void*)v13, 0x5BC) = 0x1;
        f32 t36 = r2.f0 - m53;
        u32 t37 = __builtin_bit_cast(u32, t36);
        v4f m73;
        f32 m70;
        f32 m74;
        if ((u32)(0x7F800000u & (u32)~t37) == 0) {
         m73 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
         m70 = 0.0f;  // warm 1
         m74 = 0.0f;  // warm 1
        } else {
         f32 t38 = r2.f2 - m52;
         u32 t39 = __builtin_bit_cast(u32, t38);
         v4f m67;
         f32 m64;
         f32 m68;
         if ((u32)(0x7F800000u & (u32)~t39) == 0) {
          m67 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          m64 = 0.0f;
          m68 = 0.0f;
         } else {
          f32 t40 = __builtin_elementwise_fma(t36, t36, 0.0f);
          f32 v43 = G_71013BE960;
          f32 t41 = __builtin_elementwise_fma(t38, t38, t40);
          v4f m61;
          f32 m58;
          f32 m62;
          if (!(t41 >= v43)) {
           m61 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m58 = 0.0f;
           m62 = 0.0f;
          } else {
           f64 t42 = __builtin_bit_cast(f64, (u64)t39);
           v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
           v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t43)), vdup_n_f32(0));
           v4f t45 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t43), 1));
           v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
           v4f t47 = vcombine_f32(vget_low_f32(vaddq_f32(t46, t44)), vdup_n_f32(0));
           v4f t48 = vcombine_f32(vpadd_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
           v4f t49 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t48)), vdup_n_f32(0));
           v4f t50 = vcombine_f32(vget_low_f32(vmulq_f32(t49, t49)), vdup_n_f32(0));
           v4f t51 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t48, t50)), vdup_n_f32(0));
           v4f t52 = vcombine_f32(vget_low_f32(vmulq_f32(t49, t51)), vdup_n_f32(0));
           v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t52)), vdup_n_f32(0));
           v4f t54 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t48, t53)), vdup_n_f32(0));
           v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t54)), vdup_n_f32(0));
           v4f t56 = vmulxq_laneq_f32(t45, t55, 0);
           f32 t57 = vgetq_lane_f32(t56, 2);
           f32 t58 = vgetq_lane_f32(t56, 1);
           m61 = t56;
           m58 = t58;
           m62 = t57;
          }
          m67 = m61;
          m64 = m58;
          m68 = m62;
         }
         m73 = m67;
         m70 = m64;
         m74 = m68;
        }
        u32 t59 = __builtin_bit_cast(u32, vgetq_lane_f32(m73, 0));
        f32 t60 = -(v21);
        f32 t61 = -(v22);
        f32 t62 = -(v23);
        f32 m90;
        f32 m91;
        f32 m92;
        if ((u32)(0x7F800000u & (u32)~t59) == 0) {
         m90 = t60;
         m91 = t61;
         m92 = t62;
        } else {
         u32 t63 = __builtin_bit_cast(u32, m70);
         f32 m84;
         f32 m85;
         f32 m86;
         if ((u32)(0x7F800000u & (u32)~t63) == 0) {
          m84 = t60;
          m85 = t61;
          m86 = t62;
         } else {
          u32 t64 = __builtin_bit_cast(u32, m74);
          f32 m79;
          f32 m80;
          f32 m81;
          if ((u32)(0x7F800000u & (u32)~t64) == 0) {
           m79 = t60;
           m80 = t61;
           m81 = t62;
          } else {
           f32 t65 = m70 * m70;
           f32 t66 = __builtin_elementwise_fma(vgetq_lane_f32(m73, 0), vgetq_lane_f32(m73, 0), t65);
           f32 v44 = G_71013BE960;
           f32 t67 = __builtin_elementwise_fma(m74, m74, t66);
           f32 m76;
           f32 m77;
           f32 m78;
           if (!(t67 >= v44)) {
            m76 = t60;
            m77 = t61;
            m78 = t62;
           } else {
            m76 = vgetq_lane_f32(m73, 0);
            m77 = m70;
            m78 = m74;
           }
           m79 = m76;
           m80 = m77;
           m81 = m78;
          }
          m84 = m79;
          m85 = m80;
          m86 = m81;
         }
         m90 = m84;
         m91 = m85;
         m92 = m86;
        }
        m96 = m90;
        m98 = m91;
        m99 = m92;
       }
       tail6:;
       m109 = m96;
       m111 = m98;
       m112 = m99;
       goto tail7;
      }
      tail0:;
      {
       f32 t68 = -(v21);
       f32 t69 = -(v22);
       f32 t70 = -(v23);
       m109 = t68;
       m111 = t69;
       m112 = t70;
      }
      tail7:;
      u64 v45 = self->mUnk10;
      f32 v46 = At<f32>((void*)v45, 0x204);
      f32 v47 = At<f32>((void*)v45, 0x20C);
      f32 t71 = m109 * v46;
      f32 t72 = m111 * v46;
      f32 t73 = m112 * v46;
      f32 t74 = v47 * 0.0f;
      f32 t75 = r2.f0 + t71;
      f32 t76 = r2.f2 + t73;
      f32 t77 = r2.f1 + t72;
      f32 t78 = t75 + t74;
      f32 v48 = At<f32>(a3, 0x78);
      f32 v49 = At<f32>(a3, 0x7C);
      f32 t79 = t76 + t74;
      f32 t80 = v47 + t77;
      f32 t81 = v48 * 0.5f;
      At<f32>(frame, 0x44) = t78;
      At<f32>(frame, 0x48) = t80;
      At<f32>(frame, 0x4C) = t79;
      f32 r5 = Fn_tanf(t81);
      u64 v50 = At<u64>(a1, 0x6F0298);
      f32 t82 = v49 * r5;
      u64 v51 = At<u64>((void*)v50, 0x10);
      f32 v52 = At<f32>((void*)v51, 0x98);
      f32 t83 = t82 * v52;
      f32 t84 = t83 * t83;
      f32 t85 = __builtin_elementwise_fma(t82, t82, t84);
      f32 t86 = __builtin_elementwise_fma(v49, v49, t85);
      f32 m120;
      if (!(t86 > 0.0f)) {
       m120 = 0.0f;
      } else {
       v4f t87 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
       f64 v53 = G_71013BF2E0;
       v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), t87, 0);
       v4f t89 = vcombine_f32(vget_low_f32(vmaxq_f32(t88, vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t90 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t89)), vdup_n_f32(0));
       v4f t91 = vcombine_f32(vget_low_f32(vmulq_f32(t90, t90)), vdup_n_f32(0));
       v4f t92 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t89, t91)), vdup_n_f32(0));
       v4f t93 = vcombine_f32(vget_low_f32(vmulq_f32(t90, t92)), vdup_n_f32(0));
       v4f t94 = vcombine_f32(vget_low_f32(vmulq_f32(t93, t93)), vdup_n_f32(0));
       v4f t95 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t89, t94)), vdup_n_f32(0));
       v4f t96 = vcombine_f32(vget_low_f32(vmulq_f32(t93, t95)), vdup_n_f32(0));
       f32 t97 = t86 * vgetq_lane_f32(t96, 0);
       m120 = t97;
      }
      f32 t98 = t78 - r2.f0;
      f32 v54 = G_71013BECC4;
      u32 t99 = __builtin_bit_cast(u32, t98);
      f32 t100 = v54 - m120;
      u32 t101 = (u32)(0x7F800000u & ~ t99);
      f32 t102 = t79 - r2.f2;
      f32 t103 = (t100 >= 0.0f) ? v54 : m120;
      f32 t104 = t80 - r2.f1;
      u32 t105 = __builtin_bit_cast(u32, t104);
      u32 t106 = (u32)(0x7F800000u & ~ t105);
      u32 t107 = __builtin_bit_cast(u32, t102);
      u32 t108 = (u32)(0x7F800000u & ~ t107);
      f32 m307;
      f32 m308;
      f32 m305;
      u64 m319;
      f32 m314;
      if (((t101 != 0x0u) ? t106 != 0x0u : 0) ? t108 == 0x0u : 1) {
       f32 v55 = At<f32>(frame, 0x34);  // warm 1
       m307 = t78;  // warm 1
       m308 = t80;  // warm 1
       m305 = t79;  // warm 1
       m319 = v24;  // warm 1
       m314 = v55;  // warm 1
      } else {
       f32 t109 = t104 * t104;
       f32 t110 = __builtin_elementwise_fma(t98, t98, t109);
       f32 v56 = G_71013BE960;
       f32 v57 = At<f32>(frame, 0x34);
       f32 t111 = __builtin_elementwise_fma(t102, t102, t110);
       f32 m286;
       f32 m287;
       f32 m285;
       u64 m298;
       f32 m293;
       if (!(t111 >= v56)) {
        m286 = t78;
        m287 = t80;
        m285 = t79;
        m298 = v24;
        m293 = v57;
       } else {
        v4f t112 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 1);
        u64 v58 = At<u64>((void*)v13, 0x20);
        v4f t113 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        u64 v59 = At<u64>((void*)v58, 0xF0);
        u64 v60 = (u64)(s32)At<u32>((void*)v58, 0xE8);
        v4f t114 = vcombine_f32(vget_low_f32(vmulq_f32(t112, t112)), vdup_n_f32(0));
        v4f t115 = vcombine_f32(vget_low_f32(vmulq_f32(t113, t113)), vdup_n_f32(0));
        v4f t116 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t113), 0), vreinterpretq_u64_f32(t112), 1));
        v4f t117 = vcombine_f32(vget_low_f32(vaddq_f32(t115, t114)), vdup_n_f32(0));
        v4f t118 = vcombine_f32(vpadd_f32(vget_low_f32(t117), vget_low_f32(t117)), vdup_n_f32(0));
        v4f t119 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t118)), vdup_n_f32(0));
        v4f t120 = vcombine_f32(vget_low_f32(vmulq_f32(t119, t119)), vdup_n_f32(0));
        v4f t121 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t118, t120)), vdup_n_f32(0));
        v4f t122 = vcombine_f32(vget_low_f32(vmulq_f32(t119, t121)), vdup_n_f32(0));
        v4f t123 = vcombine_f32(vget_low_f32(vmulq_f32(t122, t122)), vdup_n_f32(0));
        v4f t124 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t118, t123)), vdup_n_f32(0));
        v4f t125 = vcombine_f32(vget_low_f32(vmulq_f32(t122, t124)), vdup_n_f32(0));
        v4f t126 = vmulxq_laneq_f32(t116, t125, 0);
        v4f t127 = vcombine_f32(vget_low_f32(vmulq_f32(t118, t125)), vdup_n_f32(0));
        At<f32>(frame, 0x40) = vgetq_lane_f32(t127, 0);
        u64 m127;
        u64 m134;
        if ((u32)v60 == 0) {
         m127 = v59;
         goto tail8;
        }
        {
         u64 t128 = (u64)(v60 << 2);
         u64 l0 = v59;
         u64 l1 = t128;
         for (;;) {
          u32 v61 = At<u32>((void*)l0, 0x0);
          if (v61 == 0x9007569Fu) {
           m127 = l0;
           goto tail8;
          } else {
           u64 t129 = (u64)(l1 - 0x4ull);
           if (l1 != 0x4ull) {
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u64 nl1 = t129;
            l0 = nl0;
            l1 = nl1;
            continue;
           } else {
            break;
           }
          }
         }
         m134 = (u64)(u64)G_71013CE3C0;
         goto tail9;
        }
        tail8:;
        {
         u64 t130 = (u64)(v59 + (v60 << 2));
         u64 m130;
         if (m127 == t130) {
          m130 = (u64)(u64)G_71013CE3C0;  // warm 1
         } else {
          u64 v62 = At<u64>((void*)v58, 0xB0);
          u64 t131 = (u64)(m127 - v59);
          u64 t132 = (u64)(v62 + t131);
          m130 = t132;
         }
         m134 = m130;
        }
        tail9:;
        f32 t133 = vgetq_lane_f32(t126, 2);
        u32 v63 = At<u32>((void*)m134, 0x0);
        f32 v64 = G_71013BEE48;
        At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t126), 0);
        At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t126), 1);
        v4f m200;
        f32 m201;
        if ((u32)(v63 + 0x1u) == 0) {
         m200 = t126;
         m201 = v64;
        } else {
         u64 t134 = (u64)((u64)v63 & 0x1FFFFull);
         u64 t136 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t134];
         u64 v65 = At<u64>((void*)t136, 0x0);
         v4f m186;
         f32 m187;
         if (v65 == 0) {
          m186 = t126;
          m187 = v64;
         } else {
          u32 v66 = At<u32>((void*)v65, 0x18);
          v4f m172;
          f32 m173;
          if (v66 != v63) {
           m172 = t126;
           m173 = v64;
          } else {
           u32 v67 = (u32)At<u8>((void*)v65, 0x1C);
           u32 t137 = (u32)(v67 & 0x6u);
           v4f m158;
           f32 m159;
           if (t137 != 0x2u) {
            goto tail10;  // warm 1
           }
           {
            u64 v68 = At<u64>((void*)v65, 0x0);
            u64 v69 = At<u64>((void*)v68, 0x10);
            u64 r6 = ((u64 (*)(u64, f32, f32, f32, f32))v69)(v65, vgetq_lane_f32(t127, 0), vgetq_lane_f32(t118, 0), vgetq_lane_f32(t125, 0), vgetq_lane_f32(t126, 0));
            if ((u32)r6 != 0x9007569Fu) {
             goto tail10;  // warm 1
            }
            u64 v70 = At<u64>((void*)v65, 0x0);
            u64 v71 = At<u64>((void*)v70, 0x10);
            u64 r7 = ((u64 (*)(u64))v71)(v65);
            u64 v72 = At<u64>(frame, 0x10);
            u64 v73 = At<u64>(frame, 0x18);
            f32 m140;
            if ((u32)r7 != 0x9007569Fu) {
             m140 = v64;
            } else {
             u64 v74 = At<u64>((void*)v65, 0x30);
             f32 v75 = At<f32>((void*)v74, 0xDA8);
             m140 = v75;
            }
            m158 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73)));
            m159 = m140;
            goto tail11;
           }
           tail10:;
           {
            u64 v76 = At<u64>(frame, 0x10);
            u64 v77 = At<u64>(frame, 0x18);
            m158 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77)));
            m159 = v64;
           }
           tail11:;
           m172 = m158;
           m173 = m159;
          }
          m186 = m172;
          m187 = m173;
         }
         m200 = m186;
         m201 = m187;
        }
        f32 t138 = vgetq_lane_f32(m200, 1);
        At<u8>(frame, 0x3C) = 0x1;
        At<f32>(frame, 0x38) = m201;
        f32 v78 = G_71013BEEAC;
        At<u64>(frame, 0x8) = v24;
        f32 t139 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(m200, 0), t138);
        f32 t140 = __builtin_elementwise_fma(t133, 0.0f, t139);
        f32 t141 = __builtin_fabsf(t140);
        f32 t142 = t141 + -1.0f;
        f32 t143 = __builtin_fabsf(t142);
        f32 m225;
        if (t143 < v78) {
         m225 = 0.0f;
        } else {
         u64 v79 = At<u64>(frame, 0x10);
         u64 v80 = At<u64>(frame, 0x18);
         u32 t144 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v79));
         v4f m221;
         f32 m220;
         f32 m222;
         if ((u32)(0x7F800000u & (u32)~t144) == 0) {
          m221 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          m220 = 0.0f;
          m222 = 0.0f;
         } else {
          u32 t145 = __builtin_bit_cast(u32, t133);
          v4f m217;
          f32 m216;
          f32 m218;
          if ((u32)(0x7F800000u & (u32)~t145) == 0) {
           m217 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m216 = 0.0f;
           m218 = 0.0f;
          } else {
           f32 t146 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v79), __builtin_bit_cast(f32, (u32)v79), 0.0f);
           f32 t147 = __builtin_elementwise_fma(t133, t133, t146);
           v4f m213;
           f32 m212;
           f32 m214;
           if (!(t147 >= v56)) {
            m213 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m212 = 0.0f;
            m214 = 0.0f;
           } else {
            f64 t148 = __builtin_bit_cast(f64, (u64)t145);
            v4f t149 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t150 = vcombine_f32(vget_low_f32(vmulq_f32(t149, t149)), vdup_n_f32(0));
            v4f t151 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t148, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t149), 1));
            v4f t152 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t148, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t148, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t153 = vcombine_f32(vget_low_f32(vaddq_f32(t152, t150)), vdup_n_f32(0));
            v4f t154 = vcombine_f32(vpadd_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));
            v4f t155 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t154)), vdup_n_f32(0));
            v4f t156 = vcombine_f32(vget_low_f32(vmulq_f32(t155, t155)), vdup_n_f32(0));
            v4f t157 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t154, t156)), vdup_n_f32(0));
            v4f t158 = vcombine_f32(vget_low_f32(vmulq_f32(t155, t157)), vdup_n_f32(0));
            v4f t159 = vcombine_f32(vget_low_f32(vmulq_f32(t158, t158)), vdup_n_f32(0));
            v4f t160 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t154, t159)), vdup_n_f32(0));
            v4f t161 = vcombine_f32(vget_low_f32(vmulq_f32(t158, t160)), vdup_n_f32(0));
            v4f t162 = vmulxq_laneq_f32(t151, t161, 0);
            f32 t163 = vgetq_lane_f32(t162, 2);
            f32 t164 = 0.0f * vgetq_lane_f32(t162, 1);
            m213 = t162;
            m212 = t164;
            m214 = t163;
           }
           m217 = m213;
           m216 = m212;
           m218 = m214;
          }
          m221 = m217;
          m220 = m216;
          m222 = m218;
         }
         f32 t165 = __builtin_elementwise_fma(vgetq_lane_f32(m221, 0), 0.0f, m220);
         f32 t166 = m222 * 0.0f;
         f32 t167 = vgetq_lane_f32(m221, 0) - t166;
         f32 t168 = m222 + t165;
         f32 t169 = -1.0f - t168;
         f32 t170 = (t169 >= 0.0f) ? -1.0f : t168;
         f32 t171 = t170 + -1.0f;
         f32 t172 = (t171 >= 0.0f) ? 1.0f : t170;
         f32 r8 = Fn_acosf(t172);
         f32 t173 = -(r8);
         f32 t174 = (t167 < 0.0f) ? t173 : r8;
         f32 v81 = G_71013BEB2C;
         f32 t175 = v81 - t174;
         f32 v82 = G_71013BE478;
         f32 t176 = (t175 >= 0.0f) ? v81 : t174;
         f32 t177 = t176 + v81;
         f32 v83 = G_71013BED30;
         f32 t178 = (t177 >= 0.0f) ? v83 : t176;
         f32 v84 = G_71013BEE04;
         f32 t179 = t178 * v84;
         f32 t180 = __builtin_bit_cast(f32, (u32)(t179 != t179 ? 0 : t179 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t179 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t179));
         f32 t181 = (f32)__builtin_bit_cast(s32, t180);
         f32 t182 = __builtin_elementwise_fma(-(t181), v82, t178);
         f32 t183 = t182 + v82;
         f32 t184 = (t182 < 0.0f) ? t183 : t182;
         m225 = t184;
        }
        self->mUnk1D8 = m225;
        u64 v85 = At<u64>((void*)v13, 0x20);
        u64 v86 = self->mUnk18;
        u64 v87 = self->mUnk28;
        u64 r9 = Fn_Get4AE3F0(a1, v85);
        u64 r10 = Fn_71004ABFE0(a1, v86, v87, (frame + 0x50), (frame + 0x44), (frame + 0x38), (u64)(u32)r9, (frame + 0x40), t103);
        u64 v88 = At<u64>(frame, 0x10);
        u64 v89 = At<u64>(frame, 0x18);
        if (!((u32)r10 == 0)) {
         f32 v90 = At<f32>(frame, 0x40);
         f32 t185 = __builtin_bit_cast(f32, (u32)v88) * v90;
         f32 v91 = At<f32>(frame, 0x50);
         f32 v92 = At<f32>(frame, 0x54);
         f32 v93 = At<f32>(frame, 0x58);
         f32 t186 = t138 * v90;
         f32 t187 = t133 * v90;
         f32 t188 = t185 + v91;
         f32 t189 = t186 + v92;
         f32 t190 = t187 + v93;
         At<f32>(frame, 0x44) = t188;
         At<f32>(frame, 0x48) = t189;
         At<f32>(frame, 0x4C) = t190;
         if (!((u32)r10 == 0x1u)) {
          f32 m252;
          if (t143 < v78) {
           m252 = 0.0f;  // warm 1
          } else {
           u32 t191 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v88));
           v4f m248;
           f32 m247;
           f32 m249;
           if ((u32)(0x7F800000u & (u32)~t191) == 0) {
            m248 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m247 = 0.0f;
            m249 = 0.0f;
           } else {
            u32 t192 = __builtin_bit_cast(u32, t133);
            v4f m244;
            f32 m243;
            f32 m245;
            if ((u32)(0x7F800000u & (u32)~t192) == 0) {
             m244 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
             m243 = 0.0f;
             m245 = 0.0f;
            } else {
             f32 t193 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v88), __builtin_bit_cast(f32, (u32)v88), 0.0f);
             f32 t194 = __builtin_elementwise_fma(t133, t133, t193);
             v4f m240;
             f32 m239;
             f32 m241;
             if (!(t194 >= v56)) {
              m240 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
              m239 = 0.0f;
              m241 = 0.0f;
             } else {
              f64 t195 = __builtin_bit_cast(f64, (u64)t192);
              v4f t196 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
              v4f t197 = vcombine_f32(vget_low_f32(vmulq_f32(t196, t196)), vdup_n_f32(0));
              v4f t198 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t195, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t196), 1));
              v4f t199 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t195, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t195, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
              v4f t200 = vcombine_f32(vget_low_f32(vaddq_f32(t199, t197)), vdup_n_f32(0));
              v4f t201 = vcombine_f32(vpadd_f32(vget_low_f32(t200), vget_low_f32(t200)), vdup_n_f32(0));
              v4f t202 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t201)), vdup_n_f32(0));
              v4f t203 = vcombine_f32(vget_low_f32(vmulq_f32(t202, t202)), vdup_n_f32(0));
              v4f t204 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t201, t203)), vdup_n_f32(0));
              v4f t205 = vcombine_f32(vget_low_f32(vmulq_f32(t202, t204)), vdup_n_f32(0));
              v4f t206 = vcombine_f32(vget_low_f32(vmulq_f32(t205, t205)), vdup_n_f32(0));
              v4f t207 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t201, t206)), vdup_n_f32(0));
              v4f t208 = vcombine_f32(vget_low_f32(vmulq_f32(t205, t207)), vdup_n_f32(0));
              v4f t209 = vmulxq_laneq_f32(t198, t208, 0);
              f32 t210 = vgetq_lane_f32(t209, 2);
              f32 t211 = 0.0f * vgetq_lane_f32(t209, 1);
              m240 = t209;
              m239 = t211;
              m241 = t210;
             }
             m244 = m240;
             m243 = m239;
             m245 = m241;
            }
            m248 = m244;
            m247 = m243;
            m249 = m245;
           }
           f32 t212 = __builtin_elementwise_fma(vgetq_lane_f32(m248, 0), 0.0f, m247);
           f32 t213 = m249 * 0.0f;
           f32 t214 = vgetq_lane_f32(m248, 0) - t213;
           f32 t215 = m249 + t212;
           f32 t216 = -1.0f - t215;
           f32 t217 = (t216 >= 0.0f) ? -1.0f : t215;
           f32 t218 = t217 + -1.0f;
           f32 t219 = (t218 >= 0.0f) ? 1.0f : t217;
           f32 r11 = Fn_acosf(t219);
           f32 t220 = -(r11);
           f32 t221 = (t214 < 0.0f) ? t220 : r11;
           f32 v94 = G_71013BEB2C;
           f32 t222 = v94 - t221;
           f32 v95 = G_71013BE478;
           f32 t223 = (t222 >= 0.0f) ? v94 : t221;
           f32 t224 = t223 + v94;
           f32 v96 = G_71013BED30;
           f32 t225 = (t224 >= 0.0f) ? v96 : t223;
           f32 v97 = G_71013BEE04;
           f32 t226 = t225 * v97;
           f32 t227 = __builtin_bit_cast(f32, (u32)(t226 != t226 ? 0 : t226 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t226 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t226));
           f32 t228 = (f32)__builtin_bit_cast(s32, t227);
           f32 t229 = __builtin_elementwise_fma(-(t228), v95, t225);
           f32 t230 = t229 + v95;
           f32 t231 = (t229 < 0.0f) ? t230 : t229;
           m252 = t231;
          }
          self->mUnk1D8 = m252;
         }
        }
        f32 v98 = At<f32>(frame, 0x44);
        f32 v99 = At<f32>(frame, 0x48);
        f32 v100 = At<f32>(frame, 0x4C);
        f32 v101 = At<f32>(frame, 0x34);
        u64 v102 = At<u64>(frame, 0x8);
        m286 = v98;
        m287 = v99;
        m285 = v100;
        m298 = v102;
        m293 = v101;
       }
       m307 = m286;
       m308 = m287;
       m305 = m285;
       m319 = m298;
       m314 = m293;
      }
      f32 v103 = At<f32>(frame, 0x2C);
      f32 v104 = At<f32>(frame, 0x30);
      m339 = self;
      m329 = m307;
      m330 = m308;
      m326 = m305;
      m342 = m319;
      m336 = m314;
      m343 = v25;
      m335 = v104;
      m344 = v26;
      m325 = v103;
     }
     m364 = m339;
     m354 = m329;
     m355 = m330;
     m351 = m326;
     m367 = m342;
     m361 = m336;
     m368 = m343;
     m360 = m335;
     m369 = m344;
     m350 = m325;
    }
    m389 = m364;
    m379 = m354;
    m380 = m355;
    m376 = m351;
    m392 = m367;
    m386 = m361;
    m393 = m368;
    m385 = m360;
    m394 = m369;
    m375 = m350;
   }
   m414 = m389;
   m404 = m379;
   m405 = m380;
   m401 = m376;
   m417 = m392;
   m411 = m386;
   m418 = m393;
   m410 = m385;
   m419 = m394;
   m400 = m375;
  }
  m439 = m414;
  m429 = m404;
  m430 = m405;
  m426 = m401;
  m444 = m417;
  m436 = m411;
  m445 = m418;
  m435 = m410;
  m446 = m419;
  m425 = m400;
 }
 At<f32>(frame, 0x44) = m429;
 At<f32>(frame, 0x48) = m430;
 At<f32>(frame, 0x4C) = m426;
 Fn_71007D1A0C(m439, (frame + 0x44));
 At<f32>((void*)m439, 0x1A4) = m429;
 At<f32>((void*)m439, 0x1A8) = m430;
 At<f32>((void*)m439, 0x1AC) = m426;
 At<u64>(a3, 0x48) = m444;
 At<f32>(a3, 0x50) = m436;
 At<f32>(a3, 0x54) = m429;
 At<u64>(a3, 0x58) = m445;
 At<f32>(a3, 0x60) = m435;
 At<f32>(a3, 0x64) = m430;
 At<u64>(a3, 0x68) = m446;
 At<f32>(a3, 0x70) = m425;
 At<f32>(a3, 0x74) = m426;
 At<u8>((void*)m439, 0x1F0) = 0x0;
 At<u32>((void*)m439, 0x1EC) = 0x3F000000;
 Fn_Init7D18FC(m439);
}
