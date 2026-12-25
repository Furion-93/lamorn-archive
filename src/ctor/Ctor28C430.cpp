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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71017BF900[] __asm__("g_71017BF900");
extern u8 G_71017F3AB0[] __asm__("g_71017F3AB0");
extern u32 G_7101826D70 __asm__("g_7101826D70");
Result Fn_710028CBFC(void*, void*) __asm__("Fn_710028CBFC");
Result Fn_710028D2B4(void*, void*, u64, f32) __asm__("Fn_710028D2B4");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
f32 Fn_cosf(f32) __asm__("cosf");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_powf(f32, f32) __asm__("powf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj28C430 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x74];
 u32 mUnkAC;  // 0xAC
 u8 mPadB0[0x14];
 u32 mUnkC4;  // 0xC4
 u32 mUnkC8;  // 0xC8
 u8 mPadCC[0xC];
 u32 mUnkD8;  // 0xD8
 u8 mPadDC[0x2C];
 f32 mUnk108;  // 0x108
 f32 mUnk10C;  // 0x10C
 f32 mUnk110;  // 0x110
 u8 mPad114[0x18];
 f32 mUnk12C;  // 0x12C
 u8 mPad130[0x10];
 u64 mUnk140;  // 0x140
 u8 mPad148[0x10];
 u64 mUnk158;  // 0x158
 u8 mUnk160;  // 0x160
 u8 mPad161[0x1F];
 u64 mUnk180;  // 0x180
 u64 mUnk188;  // 0x188
 u64 mUnk190;  // 0x190
 u64 mUnk198;  // 0x198
 u8 mPad1A0[0x40];
 u32 mUnk1E0;  // 0x1E0
 u8 mPad1E4[0x4];
 u64 mUnk1E8;  // 0x1E8
};

Floats3f Fn_710028C430(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, Obj28C430* self, u8* a1, u64 a2) __asm__("Fn_710028C430");

// 0x710028C430
Floats3f Fn_710028C430(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, Obj28C430* self, u8* a1, u64 a2) {
 f32 s0r = 0.0f, s0r0 = 0.0f;
 alignas(16) u8 frame[0x1E0];
 u64 v0 = self->mUnk30;
 f32 v1 = self->mUnk108;
 f32 v2 = self->mUnk110;
 u32 v3 = (u32)At<u8>((void*)v0, 0x16C);
 At<u64>(frame, 0x40) = 0x0;
 At<u64>(frame, 0x48) = 0x0;
 f32 m10;
 v4f m11;
 v4f m12;
 v4f m13;
 if (v3 == 0) {
  u64 v4 = At<u64>(frame, 0x40);  // warm 1
  u64 v5 = At<u64>(frame, 0x48);  // warm 1
  u32 t0 = __builtin_bit_cast(u32, v1);  // warm 1
  u32 t1 = (u32)(0x7F800000u & ~ t0);  // warm 1
  v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 0);  // warm 1
  u32 t3 = __builtin_bit_cast(u32, v2);  // warm 1
  u32 t4 = (u32)(0x7F800000u & ~ t3);  // warm 1
  At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t2), 0);  // warm 1
  At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t2), 1);  // warm 1
  f32 m4;  // warm 1
  f32 m1;  // warm 1
  v4f m5;  // warm 1
  v4f m6;  // warm 1
  v4f m7;  // warm 1
  if ((t1 != 0x0u) ? t4 == 0x0u : 1) {  // warm 1
   m1 = f3;  // warm 1
   goto tail0;  // warm 1
  }
  {
   f32 v6 = G_71013BE960;  // cold
   f32 t5 = __builtin_elementwise_fma(v1, v1, 0.0f);  // cold
   f32 t6 = __builtin_elementwise_fma(v2, v2, t5);  // cold
   if (!(t6 >= v6)) {  // cold
    m1 = v6;  // cold
    goto tail0;  // cold
   }
   u64 v7 = At<u64>(frame, 0x40);  // cold
   u64 v8 = At<u64>(frame, 0x48);  // cold
   v4f t7 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))))), vdup_n_f32(0));  // cold
   v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
   v4f t9 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t8), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8)))), 1));  // cold
   v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(t8, t8)), vdup_n_f32(0));  // cold
   v4f t11 = vcombine_f32(vget_low_f32(vaddq_f32(t10, t7)), vdup_n_f32(0));  // cold
   v4f t12 = vcombine_f32(vpadd_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));  // cold
   v4f t13 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t12)), vdup_n_f32(0));  // cold
   v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t13)), vdup_n_f32(0));  // cold
   v4f t15 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t12, t14)), vdup_n_f32(0));  // cold
   v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t15)), vdup_n_f32(0));  // cold
   v4f t17 = vcombine_f32(vget_low_f32(vmulq_f32(t16, t16)), vdup_n_f32(0));  // cold
   v4f t18 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t12, t17)), vdup_n_f32(0));  // cold
   v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t16, t18)), vdup_n_f32(0));  // cold
   v4f t20 = vmulxq_laneq_f32(t9, t19, 0);  // cold
   f32 t21 = vgetq_lane_f32(t20, 2);  // cold
   At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 0);  // cold
   At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 1);  // cold
   m4 = t21;  // cold
   m5 = t16;  // cold
   m6 = t9;  // cold
   m7 = t17;  // cold
   goto tail1;  // cold
  }
  tail0:;
  {
   m4 = v2;  // cold
   m5 = vsetq_lane_f32(m1, vdupq_n_f32(0), 0);  // cold
   m6 = vsetq_lane_f32(f4, vdupq_n_f32(0), 0);  // cold
   m7 = vsetq_lane_f32(f5, vdupq_n_f32(0), 0);  // cold
  }
  tail1:;
  m10 = m4;  // cold
  m11 = m5;  // cold
  m12 = m6;  // cold
  m13 = m7;  // cold
 } else {
  m10 = 1.0f;
  m11 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
  m12 = vsetq_lane_f32(f4, vdupq_n_f32(0), 0);
  m13 = vsetq_lane_f32(f5, vdupq_n_f32(0), 0);
 }
 u32 v9 = self->mUnkD8;
 f32 m559;
 f32 m560;
 f32 m564;
 u64 m572;
 if (v9 == 0x1u) {
  goto tail2;
 }
 {
  [[gnu::nodebug]] f32 m16;
  if ((((u32)a2 >> 0) & 1) == 0) {
   goto tail3;  // cold
  } else {
   goto tail2;
  }
  tail3:;
  {
   u64 v10 = At<u64>(frame, 0x40);
   u64 v11 = At<u64>(frame, 0x48);
   f32 t22 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 1);
   m16 = t22;
   s0r0 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 0);
  }
  m559 = s0r0;
  m560 = m16;
  m564 = m10;
  m572 = (u64)(u64)self;
  goto tail5;
 }
 tail2:;
 {
  f32 v12 = self->mUnk12C;
  [[gnu::nodebug]] f32 m526;
  [[gnu::nodebug]] f32 m527;
  [[gnu::nodebug]] f32 m531;
  u64 m539;
  if (v12 > 0.0f) {
   f32 v13 = self->mUnk10C;  // cold
   m526 = v1;  // cold
   m527 = v13;  // cold
   m531 = v2;  // cold
   m539 = (u64)(u64)self;  // cold
  } else {
   u32 v14 = self->mUnkAC;
   u64 t23 = (u64)((u64)v14 & 0x1FFFFull);
   u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
   u64 v15 = At<u64>((void*)t25, 0x0);
   u64 v16 = At<u64>((void*)v15, 0x0);
   u64 v17 = At<u64>((void*)v16, 0x10);
   u64 r0 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v17)(v15, v1, v12, v2, vgetq_lane_f32(m11, 0), vgetq_lane_f32(m12, 0), vgetq_lane_f32(m13, 0));
   u32 v18 = At<u32>((void*)v15, 0x120);
   [[gnu::nodebug]] f32 m501;
   [[gnu::nodebug]] f32 m505;
   u64 m495;
   u64 m513;
   if ((u32)(v18 + 0x1u) == 0) {
    m495 = r0;  // cold
    goto tail6;  // cold
   }
   {
    u64 t26 = (u64)((u64)v18 & 0x1FFFFull);
    u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];
    u64 v19 = At<u64>((void*)t28, 0x0);
    if (v19 == 0) {
     m495 = r0;  // cold
     goto tail6;  // cold
    }
    u32 v20 = At<u32>((void*)v19, 0x18);
    [[gnu::nodebug]] v4f m447;
    [[gnu::nodebug]] f32 m446;
    [[gnu::nodebug]] f32 m467;
    [[gnu::nodebug]] f32 m471;
    u64 m456;
    u64 m479;
    if (v20 != v18) {
     m495 = r0;  // cold
     goto tail6;  // cold
    }
    {
     u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
     u32 t29 = (u32)(v21 & 0x6u);
     if (t29 != 0x2u) {
      m495 = r0;  // cold
      goto tail6;  // cold
     }
     u64 v22 = At<u64>((void*)v19, 0x20);
     if (v22 == 0) {
      m495 = r0;  // cold
      goto tail6;  // cold
     }
     u32 v23 = (u32)At<u8>((void*)v22, 0x1C);
     u32 t30 = (u32)(v23 & 0xF8u);
     if (t30 != 0xD8u) {
      m495 = r0;  // cold
      goto tail6;  // cold
     }
     u64 v24 = self->mUnk180;
     u64 v25 = self->mUnk188;
     At<u8>(frame, 0x8C) = 0x0;
     u64 v26 = self->mUnk190;
     u64 m231;
     u64 m438;
     if (v24 != 0) {
      u64 t31 = (u64)(v26 & 0x1ull);
      m231 = t31;
      goto tail11;
     }
     {
      u64 t32 = (u64)(v26 & 0x1ull);
      u64 t33 = (u64)(t32 | v25);
      u32 t34 = (u32)(((v26 != 0x0ull) ? t33 == 0x0ull : 1) ? 1 : 0);
      if (v25 != 0) {
       m231 = t32;
       goto tail11;
      }
      if (t34 == 0) {
       m231 = t32;
       goto tail11;
      }
      u64 v27 = self->mUnk198;
      u64 m22;
      u64 m227;
      if (v27 != 0) {
       m231 = t32;
       goto tail11;
      } else {
       new ((frame + 0x100)) Result(Fn_710028D2B4(self, a1, v22, f0));
       u32 v28 = (u32)At<u8>(frame, 0x124);
       if (v28 == 0) {
        m495 = 0x0;  // cold
        goto tail6;  // cold
       } else {
        u64 r2 = Fn_memcpy((frame + 0x68), (u64)(u64)(frame + 0x100), 0x24);
        m22 = r2;
        goto tail14;
       }
      }
      tail14:;
      {
       At<u8>(frame, 0x8C) = 0x1;
       u32 v29 = self->mUnk1E0;
       u64 m219;
       if (!(v29 != 0)) {
        goto tail16;
       }
       {
        u64 v30 = At<u64>((void*)v22, 0x38);
        u64 v31 = At<u64>((void*)v30, 0x0);
        u32 v32 = At<u32>((void*)v30, 0x18);
        u64 v33 = At<u64>((void*)v30, 0x20);
        At<u64>(frame, 0xA0) = v31;
        u64 v34 = At<u64>((void*)v30, 0x10);
        u32 v35 = At<u32>((void*)v30, 0x8);
        u32 v36 = At<u32>((void*)v30, 0x28);
        At<u32>(frame, 0x98) = v32;
        At<u64>(frame, 0x58) = v33;
        At<u64>(frame, 0x90) = v34;
        At<u32>(frame, 0xA8) = v35;
        At<u32>(frame, 0x60) = v36;
        if ((s32)v29 < (s32)0x1u) {
         goto tail16;
        }
        f32 v37 = At<f32>(frame, 0x68);
        f32 v38 = At<f32>(frame, 0x6C);
        f32 v39 = At<f32>(frame, 0x70);
        u64 m33;
        u64 l0 = m22;
        u64 l1 = 0x0;
        u64 l2 = 0x8;
        u64 l3 = (u64)v29;
        for (;;) {
         u64 v40 = self->mUnk1E8;
         u64 t35 = (u64)((u8*)v40) + l2;
         u64 v41 = At<u64>((void*)t35, 0x0);
         u64 m30;
         u64 m28;
         if (v41 == 0) {
          m30 = l3;
          m28 = v41;
          goto tail18;
         } else {
          u64 v42 = At<u64>(frame, 0xA0);
          At<u8>(frame, 0x140) = 0x0;
          At<void*>(frame, 0xB0) = G_71017BF900;
          At<u64>(frame, 0xB8) = v22;
          At<u8>(frame, 0xF0) = 0x1;
          At<f32>(frame, 0xCC) = v37;
          At<f32>(frame, 0xDC) = v38;
          At<u64>(frame, 0xC0) = v42;
          u32 v43 = At<u32>(frame, 0xA8);
          At<f32>(frame, 0xEC) = v39;
          At<u32>(frame, 0xC8) = v43;
          u64 v44 = At<u64>(frame, 0x90);
          At<u64>(frame, 0xD0) = v44;
          u32 v45 = At<u32>(frame, 0x98);
          At<u32>(frame, 0xD8) = v45;
          u64 v46 = At<u64>(frame, 0x58);
          At<u64>(frame, 0xE0) = v46;
          u32 v47 = At<u32>(frame, 0x60);
          At<u32>(frame, 0xE8) = v47;
          u64 v48 = self->mUnk20;
          At<void*>(frame, 0x100) = G_71017F3AB0;
          At<u64>(frame, 0x108) = v48;
          u64 v49 = At<u64>((void*)v41, 0x0);
          u64 v50 = At<u64>((void*)v49, 0x28);
          u64 r3 = ((u64 (*)(u64, void*, void*, void*))v50)(v41, a1, (frame + 0x100), (frame + 0xB0));
          if ((((u32)r3 >> 0) & 1) == 0) {
           m33 = r3;
           break;
          } else {
           u32 v51 = self->mUnk1E0;
           m30 = (u64)v51;
           m28 = r3;
           goto tail18;
          }
         }
         tail18:;
         {
          if ((s64)(u64)((u64)l1 + 0x1) < (s64)(u64)(s32)(u32)m30) {
           u64 nl0 = m28;
           u64 nl1 = (u64)((u64)l1 + 0x1);
           u64 nl2 = (u64)((u64)l2 + 0x10);
           u64 nl3 = m30;
           l0 = nl0;
           l1 = nl1;
           l2 = nl2;
           l3 = nl3;
           continue;
          } else {
           goto tail16;
          }
         }
        }
        m219 = m33;
        goto tail20;
       }
       tail16:;
       {
        f64 v52 = At<f64>(frame, 0x68);
        f32 v53 = At<f32>(frame, 0x70);
        At<u64>(frame, 0x20) = __builtin_bit_cast(u64, v52);
        At<u64>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, v53);
        At<u64>(frame, 0x38) = 0x0;
        u64 v54 = self->mUnk140;
        if (v54 != 0) {
         u32 v55 = self->mUnkD8;  // cold
         u64 m63;  // cold
         u64 m64;  // cold
         if (v55 == 0) {  // cold
          u64 v56 = self->mUnk20;  // cold
          u64 v57 = At<u64>((void*)v56, 0x38);  // cold
          Fn_memcpy((frame + 0xB0), v57, 0x30);  // cold
          m63 = v54;  // cold
          m64 = v56;  // cold
         } else {
          new ((frame + 0x100)) Result(Fn_710028CBFC(self, a1));  // cold
          f32 v58 = self->mUnk108;  // cold
          f32 v59 = self->mUnk10C;  // cold
          f32 v60 = At<f32>(frame, 0x100);  // cold
          f32 v61 = At<f32>(frame, 0x104);  // cold
          f32 v62 = At<f32>(frame, 0x110);  // cold
          f32 v63 = At<f32>(frame, 0x114);  // cold
          [[gnu::nodebug]] f32 t36 = v59 * v61;  // cold
          f32 v64 = At<f32>(frame, 0x120);  // cold
          f32 v65 = At<f32>(frame, 0x124);  // cold
          f32 v66 = self->mUnk110;  // cold
          [[gnu::nodebug]] f32 t37 = __builtin_elementwise_fma(v60, v58, t36);  // cold
          [[gnu::nodebug]] f32 t38 = v59 * v63;  // cold
          [[gnu::nodebug]] f32 t39 = __builtin_elementwise_fma(v62, v58, t38);  // cold
          f32 v67 = At<f32>(frame, 0x108);  // cold
          f32 v68 = At<f32>(frame, 0x10C);  // cold
          [[gnu::nodebug]] f32 t40 = v59 * v65;  // cold
          f32 v69 = At<f32>(frame, 0x118);  // cold
          f32 v70 = At<f32>(frame, 0x11C);  // cold
          [[gnu::nodebug]] f32 t41 = __builtin_elementwise_fma(v64, v58, t40);  // cold
          f32 v71 = At<f32>(frame, 0x128);  // cold
          f32 v72 = At<f32>(frame, 0x12C);  // cold
          At<f32>(frame, 0xA0) = v68;  // cold
          At<f32>(frame, 0xA4) = v70;  // cold
          At<f32>(frame, 0xA8) = v72;  // cold
          [[gnu::nodebug]] f32 t42 = __builtin_elementwise_fma(v67, v66, t37);  // cold
          [[gnu::nodebug]] f32 t43 = __builtin_elementwise_fma(v69, v66, t39);  // cold
          [[gnu::nodebug]] f32 t44 = __builtin_elementwise_fma(v71, v66, t41);  // cold
          f32 t45 = v68 + t42;  // cold
          f32 t46 = v70 + t43;  // cold
          f32 t47 = v72 + t44;  // cold
          At<f32>(frame, 0x90) = t45;  // cold
          At<f32>(frame, 0x94) = t46;  // cold
          At<f32>(frame, 0x98) = t47;  // cold
          new ((frame + 0xB0)) Result(Fn_LookAt12CDEC((frame + 0xA0), (frame + 0x90), G_71013BFA88, 1.9073486328125e-06f));  // cold
          u64 v73 = self->mUnk140;  // cold
          u64 v74 = self->mUnk20;  // cold
          m63 = v73;  // cold
          m64 = v74;  // cold
         }
         f32 v75 = At<f32>(frame, 0xBC);  // cold
         f32 v76 = At<f32>(frame, 0xCC);  // cold
         f32 v77 = At<f32>(frame, 0xDC);  // cold
         At<u32>(frame, 0x98) = 0x0;  // cold
         At<u64>(frame, 0x90) = 0x0;  // cold
         At<u32>(frame, 0x60) = 0x0;  // cold
         At<u64>(frame, 0x58) = 0x0;  // cold
         At<u8>(frame, 0x130) = 0x1;  // cold
         At<f32>(frame, 0xA0) = v75;  // cold
         At<f32>(frame, 0xA4) = v76;  // cold
         At<f32>(frame, 0xA8) = v77;  // cold
         Fn_memcpy((frame + 0x100), (u64)(u64)(frame + 0xB0), 0x30);  // cold
         u64 v78 = At<u64>((void*)m63, 0x0);  // cold
         u64 v79 = At<u64>((void*)v78, 0x88);  // cold
         u64 r8 = ((u64 (*)(u64, void*, u64, u64, void*, void*, void*, void*, void*, void*, void*))v79)(m63, a1, m64, v22, (frame + 0x68), (frame + 0x74), (frame + 0x80), (frame + 0xA0), (frame + 0x100), (frame + 0x90), (frame + 0x58));  // cold
         if (!((((u32)r8 >> 0) & 1) == 0)) {  // cold
          u32 v80 = At<u32>(frame, 0x90);  // cold
          if (!((u32)(0x7F800000u & (u32)~v80) == 0)) {  // cold
           u32 v81 = At<u32>(frame, 0x94);  // cold
           if (!((u32)(0x7F800000u & (u32)~v81) == 0)) {  // cold
            u32 v82 = At<u32>(frame, 0x98);  // cold
            if (!((u32)(0x7F800000u & (u32)~v82) == 0)) {  // cold
             f32 t48 = __builtin_bit_cast(f32, v80);  // cold
             f32 t49 = __builtin_bit_cast(f32, v81);  // cold
             [[gnu::nodebug]] f32 t50 = t49 * t49;  // cold
             f32 t51 = __builtin_bit_cast(f32, v82);  // cold
             [[gnu::nodebug]] f32 t52 = __builtin_elementwise_fma(t48, t48, t50);  // cold
             f32 v83 = G_71013BE960;  // cold
             [[gnu::nodebug]] f32 t53 = __builtin_elementwise_fma(t51, t51, t52);  // cold
             if (!(!(t53 >= v83))) {  // cold
              f32 v84 = At<f32>(frame, 0xA0);  // cold
              f32 v85 = At<f32>(frame, 0xA4);  // cold
              u64 v86 = self->mUnk30;  // cold
              f32 t54 = v85 + t49;  // cold
              f32 t55 = v84 + t48;  // cold
              f32 v87 = At<f32>(frame, 0xA8);  // cold
              f32 t56 = v87 + t51;  // cold
              f32 v88 = At<f32>((void*)v86, 0x15C);  // cold
              u32 v89 = G_7101826D70;  // cold
              f32 t57 = 1.0f - v88;  // cold
              f32 t58 = (v89 == 0x0u) ? 2.0f : 1.0f;  // cold
              f32 r9 = Fn_powf(t57, t58);  // cold
              f32 t59 = 1.0f - r9;  // cold
              u64 v90 = At<u64>(frame, 0x20);  // cold
              u64 v91 = At<u64>(frame, 0x28);  // cold
              f32 t60 = 1.0f - t59;  // cold
              [[gnu::nodebug]] f32 t61 = t55 * t59;  // cold
              [[gnu::nodebug]] f32 t62 = t54 * t59;  // cold
              [[gnu::nodebug]] f32 t63 = t56 * t59;  // cold
              [[gnu::nodebug]] f32 t64 = __builtin_elementwise_fma(t60, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v90), vcreate_u64(v91))), 0), t61);  // cold
              [[gnu::nodebug]] f32 t65 = __builtin_elementwise_fma(t60, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v90), vcreate_u64(v91))), 1), t62);  // cold
              u64 v92 = At<u64>(frame, 0x30);  // cold
              u64 v93 = At<u64>(frame, 0x38);  // cold
              [[gnu::nodebug]] f32 t66 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v92), t60, t63);  // cold
              v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 1);  // cold
              At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t67), 0);  // cold
              At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t67), 1);  // cold
              At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, t66);  // cold
              At<u64>(frame, 0x38) = 0x0;  // cold
             }
            }
           }
          }
         }
        }
        new ((frame + 0x100)) Result(Fn_710028CBFC(self, a1));
        new ((frame + 0xB0)) Result(Fn_InvertMatrix34((frame + 0x100)));
        u64 v94 = At<u64>(frame, 0xB0);
        u64 v95 = At<u64>(frame, 0xB8);
        u64 v96 = At<u64>(frame, 0xC0);
        u64 v97 = At<u64>(frame, 0xC8);
        u64 v98 = At<u64>(frame, 0xD0);
        u64 v99 = At<u64>(frame, 0xD8);
        u64 v100 = At<u64>(frame, 0x20);
        u64 v101 = At<u64>(frame, 0x28);
        u64 v102 = self->mUnk158;
        v4f t68 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99))));
        v4f t69 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99))));
        v4f t70 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t71 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t72 = vzip1q_f32(t68, t70);
        v4f t73 = vzip2q_f32(t68, t70);
        v4f t74 = vzip1q_f32(t69, t71);
        v4f t75 = vzip2q_f32(t69, t71);
        [[gnu::nodebug]] v4f t76 = vmulq_laneq_f32(t72, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), 0);
        u64 v103 = At<u64>(frame, 0x30);
        u64 v104 = At<u64>(frame, 0x38);
        [[gnu::nodebug]] v4f t77 = vfmaq_laneq_f32(t76, t73, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), 1);
        [[gnu::nodebug]] v4f t78 = vfmaq_laneq_f32(t77, t74, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104))), 0);
        v4f t79 = vaddq_f32(t75, t78);
        f32 t80 = vgetq_lane_f32(t79, 2);
        [[gnu::nodebug]] v4f m183;
        [[gnu::nodebug]] f32 m184;
        [[gnu::nodebug]] v4f m181;
        u64 m190;
        if (v102 == 0) {
         u64 v105 = At<u64>(frame, 0x40);
         u64 v106 = At<u64>(frame, 0x48);
         m183 = t79;
         m184 = t80;
         m181 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v105), vcreate_u64(v106)));
         m190 = v102;
        } else {
         u64 v107 = At<u64>(frame, 0x40);
         u64 v108 = At<u64>(frame, 0x48);
         u32 v109 = (u32)self->mUnk160;
         [[gnu::nodebug]] v4f m167;
         [[gnu::nodebug]] f32 m168;
         [[gnu::nodebug]] v4f m165;
         u64 m174;
         if (v109 == 0) {
          m167 = t79;
          m168 = t80;
          m165 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108)));
          m174 = v102;
         } else {
          u64 v110 = At<u64>((void*)v102, 0x0);
          u64 v111 = At<u64>((void*)v110, 0x18);
          At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t79), 0);
          At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t79), 1);
          At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, t80);
          At<u64>(frame, 0x38) = 0x0;
          u64 r12 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v111)(v102, vgetq_lane_f32(t75, 0), vgetq_lane_f32(t78, 0), __builtin_bit_cast(f32, (u32)v103), vgetq_lane_f32(t79, 0), t80);
          f32 v112 = At<f32>((void*)r12, 0x0);
          u64 v113 = self->mUnk158;
          u64 v114 = At<u64>((void*)v113, 0x0);
          u64 v115 = At<u64>((void*)v114, 0x20);
          u64 r13 = ((u64 (*)(u64))v115)(v113);
          f32 v116 = At<f32>((void*)r13, 0x0);
          f32 r14 = Fn_cosf(v116);
          f32 r15 = Fn_sinf(v116);
          f32 r16 = Fn_cosf(v112);
          f32 r17 = Fn_sinf(v112);
          u64 xj17_0 = JUNK_X(0);
          [[gnu::nodebug]] f32 t81 = r15 * r17;
          u64 v117 = At<u64>(frame, 0x20);
          u64 v118 = At<u64>(frame, 0x28);
          [[gnu::nodebug]] f32 t82 = r14 * r17;
          [[gnu::nodebug]] f32 t83 = r14 * r16;
          [[gnu::nodebug]] f32 t84 = r14 * 0.0f;
          [[gnu::nodebug]] f32 t85 = r15 * 0.0f;
          [[gnu::nodebug]] f32 t86 = r16 * 0.0f;
          f32 t87 = t81 - t84;
          [[gnu::nodebug]] f32 t88 = __builtin_elementwise_fma(t81, 0.0f, r14);
          f32 t89 = t85 + t82;
          [[gnu::nodebug]] f32 t90 = __builtin_elementwise_fma(t82, 0.0f, -(r15));
          [[gnu::nodebug]] f32 t91 = r15 * r16;
          [[gnu::nodebug]] f32 t92 = t87 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))), 1);
          [[gnu::nodebug]] f32 t93 = __builtin_elementwise_fma(r16, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))), 0), t92);
          [[gnu::nodebug]] f32 t94 = t91 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))), 1);
          [[gnu::nodebug]] f32 t95 = __builtin_elementwise_fma(-r17, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))), 0), t94);
          [[gnu::nodebug]] f32 t96 = t88 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))), 1);
          u64 v119 = At<u64>(frame, 0x30);
          u64 v120 = At<u64>(frame, 0x38);
          u64 v121 = At<u64>(frame, 0x40);
          u64 v122 = At<u64>(frame, 0x48);
          [[gnu::nodebug]] f32 t97 = __builtin_elementwise_fma(t86, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))), 0), t96);
          [[gnu::nodebug]] f32 t98 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v119), t89, t93);
          u64 v123 = At<u64>(frame, 0x30);
          u64 v124 = At<u64>(frame, 0x38);
          [[gnu::nodebug]] f32 t99 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v123), t90, t97);
          [[gnu::nodebug]] f32 t100 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v123), t83, t95);
          v4f t101 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 1);
          m167 = vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(t101), 0), vdupq_n_f64(0), 0));
          m168 = t100;
          m165 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v121), vcreate_u64(v122)));
          m174 = xj17_0;
         }
         m183 = m167;
         m184 = m168;
         m181 = m165;
         m190 = m174;
        }
        u32 v125 = self->mUnkC4;
        [[gnu::nodebug]] v4f m196;
        [[gnu::nodebug]] f32 m197;
        if ((u32)(v125 + 0x1u) != 0) {
         m196 = m183;
         m197 = m184;
        } else {
         f32 t102 = vgetq_lane_f32(m183, 1);
         [[gnu::nodebug]] f32 t103 = 0.0f * vgetq_lane_f32(m183, 1);
         f32 t104 = t103 - vgetq_lane_f32(m183, 0);
         [[gnu::nodebug]] f32 t105 = __builtin_elementwise_fma(m184, 0.0f, t104);
         [[gnu::nodebug]] f32 t106 = t105 * 0.0f;
         f32 t107 = vgetq_lane_f32(m183, 0) + t105;
         f32 t108 = t102 - t106;
         f32 t109 = m184 - t106;
         v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t107, vdupq_n_f32(0), 0), 1);
         m196 = t110;
         m197 = t109;
        }
        u32 v126 = self->mUnkC8;
        [[gnu::nodebug]] v4f m201;
        [[gnu::nodebug]] f32 m202;
        if ((u32)(v126 + 0x1u) != 0) {
         m201 = m196;
         m202 = m197;
        } else {
         f32 t111 = vgetq_lane_f32(m196, 1);
         [[gnu::nodebug]] f32 t112 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(m196, 0), t111);
         f32 t113 = __builtin_elementwise_fma(m197, 0.0f, t112);
         f32 t114 = t113 * 0.0f;
         f32 t115 = t111 - t113;
         f32 t116 = vgetq_lane_f32(m196, 0) - t114;
         f32 t117 = m197 - t114;
         v4f t118 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 1);
         m201 = t118;
         m202 = t117;
        }
        f32 t119 = vgetq_lane_f32(m201, 1);
        u32 t120 = __builtin_bit_cast(u32, vgetq_lane_f32(m201, 0));
        u32 t121 = (u32)(0x7F800000u & ~ t120);
        u32 t122 = __builtin_bit_cast(u32, t119);
        u32 t123 = (u32)(0x7F800000u & ~ t122);
        u32 t124 = __builtin_bit_cast(u32, m202);
        u32 t125 = (u32)(0x7F800000u & ~ t124);
        v4f m212;
        f32 m211;
        if (((t121 != 0x0u) ? t123 != 0x0u : 0) ? t125 == 0x0u : 1) {
         m212 = m181;
         m211 = m10;
        } else {
         f32 t126 = t119 * t119;
         f32 t127 = __builtin_elementwise_fma(vgetq_lane_f32(m201, 0), vgetq_lane_f32(m201, 0), t126);
         f32 v127 = G_71013BE960;
         f32 t128 = __builtin_elementwise_fma(m202, m202, t127);
         v4f m206;
         f32 m205;
         if (!(t128 >= v127)) {
          m206 = m181;
          m205 = m10;
         } else {
          v4f t129 = vcombine_f32(vget_low_f32(vmulq_f32(m201, m201)), vdup_n_f32(0));
          v4f t130 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m202, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
          v4f t131 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t130), 0), vreinterpretq_u64_f32(m201), 1));
          v4f t132 = vcombine_f32(vget_low_f32(vmulq_f32(t130, t130)), vdup_n_f32(0));
          v4f t133 = vcombine_f32(vget_low_f32(vaddq_f32(t132, t129)), vdup_n_f32(0));
          v4f t134 = vcombine_f32(vpadd_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
          v4f t135 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t134)), vdup_n_f32(0));
          v4f t136 = vcombine_f32(vget_low_f32(vmulq_f32(t135, t135)), vdup_n_f32(0));
          v4f t137 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t134, t136)), vdup_n_f32(0));
          v4f t138 = vcombine_f32(vget_low_f32(vmulq_f32(t135, t137)), vdup_n_f32(0));
          v4f t139 = vcombine_f32(vget_low_f32(vmulq_f32(t138, t138)), vdup_n_f32(0));
          v4f t140 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t134, t139)), vdup_n_f32(0));
          v4f t141 = vcombine_f32(vget_low_f32(vmulq_f32(t138, t140)), vdup_n_f32(0));
          v4f t142 = vmulxq_laneq_f32(t131, t141, 0);
          f32 t143 = vgetq_lane_f32(t142, 2);
          m206 = t142;
          m205 = t143;
         }
         m212 = m206;
         m211 = m205;
        }
        m447 = m212;
        m446 = m211;
        m456 = m190;
        goto tail8;
       }
       tail20:;
       m227 = m219;
      }
      m438 = m227;
      goto tail21;
     }
     tail11:;
     {
      u64 t144 = (u64)(v24 + (u64)((s64)v26 >> 1));
      u64 m234;
      if (m231 == 0) {
       m234 = v25;
      } else {
       u64 v128 = At<u64>((void*)t144, 0x0);
       u64 t145 = (u64)((u8*)v128) + v25;
       u64 v129 = At<u64>((void*)t145, 0x0);
       m234 = v129;
      }
      new ((frame + 0x68)) Result(((Result (*)(u64, void*, void*, f32))m234)(t144, a1, self, f0));
      At<u8>(frame, 0x8C) = 0x1;
      u32 v130 = self->mUnk1E0;
      u64 m430;
      if (!(v130 != 0)) {
       goto tail22;
      }
      {
       u64 v131 = At<u64>((void*)v22, 0x38);
       u64 v132 = At<u64>((void*)v131, 0x0);
       u32 v133 = At<u32>((void*)v131, 0x18);
       u64 v134 = At<u64>((void*)v131, 0x20);
       At<u64>(frame, 0xA0) = v132;
       u64 v135 = At<u64>((void*)v131, 0x10);
       u32 v136 = At<u32>((void*)v131, 0x8);
       u32 v137 = At<u32>((void*)v131, 0x28);
       At<u32>(frame, 0x98) = v133;
       At<u64>(frame, 0x58) = v134;
       At<u64>(frame, 0x90) = v135;
       At<u32>(frame, 0xA8) = v136;
       At<u32>(frame, 0x60) = v137;
       if ((s32)v130 < (s32)0x1u) {
        goto tail22;
       }
       f32 v138 = At<f32>(frame, 0x68);
       f32 v139 = At<f32>(frame, 0x6C);
       f32 v140 = At<f32>(frame, 0x70);
       u64 m244;
       u64 l4 = 0x0;
       u64 l5 = 0x8;
       u64 l6 = (u64)v130;
       for (;;) {
        u64 v141 = self->mUnk1E8;
        u64 t146 = (u64)((u8*)v141) + l5;
        u64 v142 = At<u64>((void*)t146, 0x0);
        u64 m241;
        if (v142 == 0) {
         m241 = l6;
         goto tail24;
        } else {
         u64 v143 = At<u64>(frame, 0xA0);
         At<u8>(frame, 0x140) = 0x0;
         At<void*>(frame, 0xB0) = G_71017BF900;
         At<u64>(frame, 0xB8) = v22;
         At<u8>(frame, 0xF0) = 0x1;
         At<f32>(frame, 0xCC) = v138;
         At<f32>(frame, 0xDC) = v139;
         At<u64>(frame, 0xC0) = v143;
         u32 v144 = At<u32>(frame, 0xA8);
         At<f32>(frame, 0xEC) = v140;
         At<u32>(frame, 0xC8) = v144;
         u64 v145 = At<u64>(frame, 0x90);
         At<u64>(frame, 0xD0) = v145;
         u32 v146 = At<u32>(frame, 0x98);
         At<u32>(frame, 0xD8) = v146;
         u64 v147 = At<u64>(frame, 0x58);
         At<u64>(frame, 0xE0) = v147;
         u32 v148 = At<u32>(frame, 0x60);
         At<u32>(frame, 0xE8) = v148;
         u64 v149 = self->mUnk20;
         At<void*>(frame, 0x100) = G_71017F3AB0;
         At<u64>(frame, 0x108) = v149;
         u64 v150 = At<u64>((void*)v142, 0x0);
         u64 v151 = At<u64>((void*)v150, 0x28);
         u64 r19 = ((u64 (*)(u64, void*, void*, void*))v151)(v142, a1, (frame + 0x100), (frame + 0xB0));
         if ((((u32)r19 >> 0) & 1) == 0) {
          m244 = r19;
          break;
         } else {
          u32 v152 = self->mUnk1E0;
          m241 = (u64)v152;
          goto tail24;
         }
        }
        tail24:;
        {
         if ((s64)(u64)((u64)l4 + 0x1) < (s64)(u64)(s32)(u32)m241) {
          u64 nl4 = (u64)((u64)l4 + 0x1);
          u64 nl5 = (u64)((u64)l5 + 0x10);
          u64 nl6 = m241;
          l4 = nl4;
          l5 = nl5;
          l6 = nl6;
          continue;
         } else {
          goto tail22;
         }
        }
       }
       m430 = m244;
       goto tail26;
      }
      tail22:;
      {
       f64 v153 = At<f64>(frame, 0x68);
       f32 v154 = At<f32>(frame, 0x70);
       At<u64>(frame, 0x20) = __builtin_bit_cast(u64, v153);
       At<u64>(frame, 0x28) = 0x0;
       At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, v154);
       At<u64>(frame, 0x38) = 0x0;
       u64 v155 = self->mUnk140;
       if (v155 != 0) {
        u32 v156 = self->mUnkD8;  // cold
        u64 m274;  // cold
        u64 m275;  // cold
        if (v156 == 0) {  // cold
         u64 v157 = self->mUnk20;  // cold
         u64 v158 = At<u64>((void*)v157, 0x38);  // cold
         Fn_memcpy((frame + 0xB0), v158, 0x30);  // cold
         m274 = v155;  // cold
         m275 = v157;  // cold
        } else {
         new ((frame + 0x100)) Result(Fn_710028CBFC(self, a1));  // cold
         f32 v159 = self->mUnk108;  // cold
         f32 v160 = self->mUnk10C;  // cold
         f32 v161 = At<f32>(frame, 0x100);  // cold
         f32 v162 = At<f32>(frame, 0x104);  // cold
         f32 v163 = At<f32>(frame, 0x110);  // cold
         f32 v164 = At<f32>(frame, 0x114);  // cold
         f32 t147 = v160 * v162;  // cold
         f32 v165 = At<f32>(frame, 0x120);  // cold
         f32 v166 = At<f32>(frame, 0x124);  // cold
         f32 v167 = self->mUnk110;  // cold
         f32 t148 = __builtin_elementwise_fma(v161, v159, t147);  // cold
         f32 t149 = v160 * v164;  // cold
         f32 t150 = __builtin_elementwise_fma(v163, v159, t149);  // cold
         f32 v168 = At<f32>(frame, 0x108);  // cold
         f32 v169 = At<f32>(frame, 0x10C);  // cold
         f32 t151 = v160 * v166;  // cold
         f32 v170 = At<f32>(frame, 0x118);  // cold
         f32 v171 = At<f32>(frame, 0x11C);  // cold
         f32 t152 = __builtin_elementwise_fma(v165, v159, t151);  // cold
         f32 v172 = At<f32>(frame, 0x128);  // cold
         f32 v173 = At<f32>(frame, 0x12C);  // cold
         At<f32>(frame, 0xA0) = v169;  // cold
         At<f32>(frame, 0xA4) = v171;  // cold
         At<f32>(frame, 0xA8) = v173;  // cold
         f32 t153 = __builtin_elementwise_fma(v168, v167, t148);  // cold
         f32 t154 = __builtin_elementwise_fma(v170, v167, t150);  // cold
         f32 t155 = __builtin_elementwise_fma(v172, v167, t152);  // cold
         f32 t156 = v169 + t153;  // cold
         f32 t157 = v171 + t154;  // cold
         f32 t158 = v173 + t155;  // cold
         At<f32>(frame, 0x90) = t156;  // cold
         At<f32>(frame, 0x94) = t157;  // cold
         At<f32>(frame, 0x98) = t158;  // cold
         new ((frame + 0xB0)) Result(Fn_LookAt12CDEC((frame + 0xA0), (frame + 0x90), G_71013BFA88, 1.9073486328125e-06f));  // cold
         u64 v174 = self->mUnk140;  // cold
         u64 v175 = self->mUnk20;  // cold
         m274 = v174;  // cold
         m275 = v175;  // cold
        }
        f32 v176 = At<f32>(frame, 0xBC);  // cold
        f32 v177 = At<f32>(frame, 0xCC);  // cold
        f32 v178 = At<f32>(frame, 0xDC);  // cold
        At<u32>(frame, 0x98) = 0x0;  // cold
        At<u64>(frame, 0x90) = 0x0;  // cold
        At<u32>(frame, 0x60) = 0x0;  // cold
        At<u64>(frame, 0x58) = 0x0;  // cold
        At<u8>(frame, 0x130) = 0x1;  // cold
        At<f32>(frame, 0xA0) = v176;  // cold
        At<f32>(frame, 0xA4) = v177;  // cold
        At<f32>(frame, 0xA8) = v178;  // cold
        Fn_memcpy((frame + 0x100), (u64)(u64)(frame + 0xB0), 0x30);  // cold
        u64 v179 = At<u64>((void*)m274, 0x0);  // cold
        u64 v180 = At<u64>((void*)v179, 0x88);  // cold
        u64 r24 = ((u64 (*)(u64, void*, u64, u64, void*, void*, void*, void*, void*, void*, void*))v180)(m274, a1, m275, v22, (frame + 0x68), (frame + 0x74), (frame + 0x80), (frame + 0xA0), (frame + 0x100), (frame + 0x90), (frame + 0x58));  // cold
        if (!((((u32)r24 >> 0) & 1) == 0)) {  // cold
         u32 v181 = At<u32>(frame, 0x90);  // cold
         if (!((u32)(0x7F800000u & (u32)~v181) == 0)) {  // cold
          u32 v182 = At<u32>(frame, 0x94);  // cold
          if (!((u32)(0x7F800000u & (u32)~v182) == 0)) {  // cold
           u32 v183 = At<u32>(frame, 0x98);  // cold
           if (!((u32)(0x7F800000u & (u32)~v183) == 0)) {  // cold
            f32 t159 = __builtin_bit_cast(f32, v181);  // cold
            f32 t160 = __builtin_bit_cast(f32, v182);  // cold
            f32 t161 = t160 * t160;  // cold
            f32 t162 = __builtin_bit_cast(f32, v183);  // cold
            f32 t163 = __builtin_elementwise_fma(t159, t159, t161);  // cold
            f32 v184 = G_71013BE960;  // cold
            f32 t164 = __builtin_elementwise_fma(t162, t162, t163);  // cold
            if (!(!(t164 >= v184))) {  // cold
             f32 v185 = At<f32>(frame, 0xA0);  // cold
             f32 v186 = At<f32>(frame, 0xA4);  // cold
             u64 v187 = self->mUnk30;  // cold
             f32 t165 = v186 + t160;  // cold
             f32 t166 = v185 + t159;  // cold
             f32 v188 = At<f32>(frame, 0xA8);  // cold
             f32 t167 = v188 + t162;  // cold
             f32 v189 = At<f32>((void*)v187, 0x15C);  // cold
             u32 v190 = G_7101826D70;  // cold
             f32 t168 = 1.0f - v189;  // cold
             f32 t169 = (v190 == 0x0u) ? 2.0f : 1.0f;  // cold
             f32 r25 = Fn_powf(t168, t169);  // cold
             f32 t170 = 1.0f - r25;  // cold
             u64 v191 = At<u64>(frame, 0x20);  // cold
             u64 v192 = At<u64>(frame, 0x28);  // cold
             f32 t171 = 1.0f - t170;  // cold
             f32 t172 = t166 * t170;  // cold
             f32 t173 = t165 * t170;  // cold
             f32 t174 = t167 * t170;  // cold
             f32 t175 = __builtin_elementwise_fma(t171, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v191), vcreate_u64(v192))), 0), t172);  // cold
             f32 t176 = __builtin_elementwise_fma(t171, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v191), vcreate_u64(v192))), 1), t173);  // cold
             u64 v193 = At<u64>(frame, 0x30);  // cold
             u64 v194 = At<u64>(frame, 0x38);  // cold
             f32 t177 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v193), t171, t174);  // cold
             v4f t178 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t176, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t175, vdupq_n_f32(0), 0), 1);  // cold
             At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t178), 0);  // cold
             At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t178), 1);  // cold
             At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, t177);  // cold
             At<u64>(frame, 0x38) = 0x0;  // cold
            }
           }
          }
         }
        }
       }
       new ((frame + 0x100)) Result(Fn_710028CBFC(self, a1));
       new ((frame + 0xB0)) Result(Fn_InvertMatrix34((frame + 0x100)));
       u64 v195 = At<u64>(frame, 0xB0);
       u64 v196 = At<u64>(frame, 0xB8);
       u64 v197 = At<u64>(frame, 0xC0);
       u64 v198 = At<u64>(frame, 0xC8);
       u64 v199 = At<u64>(frame, 0xD0);
       u64 v200 = At<u64>(frame, 0xD8);
       u64 v201 = At<u64>(frame, 0x20);
       u64 v202 = At<u64>(frame, 0x28);
       u64 v203 = self->mUnk158;
       v4f t179 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v195), vcreate_u64(v196))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v199), vcreate_u64(v200))));
       v4f t180 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v195), vcreate_u64(v196))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v199), vcreate_u64(v200))));
       v4f t181 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v197), vcreate_u64(v198))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
       v4f t182 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v197), vcreate_u64(v198))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
       v4f t183 = vzip1q_f32(t179, t181);
       v4f t184 = vzip2q_f32(t179, t181);
       v4f t185 = vzip1q_f32(t180, t182);
       v4f t186 = vzip2q_f32(t180, t182);
       v4f t187 = vmulq_laneq_f32(t183, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v201), vcreate_u64(v202))), 0);
       u64 v204 = At<u64>(frame, 0x30);
       u64 v205 = At<u64>(frame, 0x38);
       v4f t188 = vfmaq_laneq_f32(t187, t184, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v201), vcreate_u64(v202))), 1);
       v4f t189 = vfmaq_laneq_f32(t188, t185, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v204), vcreate_u64(v205))), 0);
       v4f t190 = vaddq_f32(t186, t189);
       f32 t191 = vgetq_lane_f32(t190, 2);
       v4f m394;
       f32 m395;
       v4f m392;
       u64 m401;
       if (v203 == 0) {
        u64 v206 = At<u64>(frame, 0x40);
        u64 v207 = At<u64>(frame, 0x48);
        m394 = t190;
        m395 = t191;
        m392 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v206), vcreate_u64(v207)));
        m401 = v203;
       } else {
        u64 v208 = At<u64>(frame, 0x40);
        u64 v209 = At<u64>(frame, 0x48);
        u32 v210 = (u32)self->mUnk160;
        v4f m378;
        f32 m379;
        [[gnu::nodebug]] v4f m376;
        u64 m385;
        if (v210 == 0) {
         m378 = t190;
         m379 = t191;
         m376 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v208), vcreate_u64(v209)));
         m385 = v203;
        } else {
         u64 v211 = At<u64>((void*)v203, 0x0);
         u64 v212 = At<u64>((void*)v211, 0x18);
         At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t190), 0);
         At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t190), 1);
         At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, t191);
         At<u64>(frame, 0x38) = 0x0;
         u64 r28 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v212)(v203, vgetq_lane_f32(t186, 0), vgetq_lane_f32(t189, 0), __builtin_bit_cast(f32, (u32)v204), vgetq_lane_f32(t190, 0), t191);
         f32 v213 = At<f32>((void*)r28, 0x0);
         u64 v214 = self->mUnk158;
         u64 v215 = At<u64>((void*)v214, 0x0);
         u64 v216 = At<u64>((void*)v215, 0x20);
         u64 r29 = ((u64 (*)(u64))v216)(v214);
         f32 v217 = At<f32>((void*)r29, 0x0);
         f32 r30 = Fn_cosf(v217);
         f32 r31 = Fn_sinf(v217);
         f32 r32 = Fn_cosf(v213);
         f32 r33 = Fn_sinf(v213);
         u64 xj33_0 = JUNK_X(0);
         [[gnu::nodebug]] f32 t192 = r31 * r33;
         u64 v218 = At<u64>(frame, 0x20);
         u64 v219 = At<u64>(frame, 0x28);
         [[gnu::nodebug]] f32 t193 = r30 * r33;
         [[gnu::nodebug]] f32 t194 = r30 * r32;
         [[gnu::nodebug]] f32 t195 = r30 * 0.0f;
         [[gnu::nodebug]] f32 t196 = r31 * 0.0f;
         [[gnu::nodebug]] f32 t197 = r32 * 0.0f;
         f32 t198 = t192 - t195;
         [[gnu::nodebug]] f32 t199 = __builtin_elementwise_fma(t192, 0.0f, r30);
         f32 t200 = t196 + t193;
         [[gnu::nodebug]] f32 t201 = __builtin_elementwise_fma(t193, 0.0f, -(r31));
         [[gnu::nodebug]] f32 t202 = r31 * r32;
         [[gnu::nodebug]] f32 t203 = t198 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219))), 1);
         [[gnu::nodebug]] f32 t204 = __builtin_elementwise_fma(r32, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219))), 0), t203);
         [[gnu::nodebug]] f32 t205 = t202 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219))), 1);
         [[gnu::nodebug]] f32 t206 = __builtin_elementwise_fma(-r33, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219))), 0), t205);
         [[gnu::nodebug]] f32 t207 = t199 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219))), 1);
         u64 v220 = At<u64>(frame, 0x30);
         u64 v221 = At<u64>(frame, 0x38);
         u64 v222 = At<u64>(frame, 0x40);
         u64 v223 = At<u64>(frame, 0x48);
         [[gnu::nodebug]] f32 t208 = __builtin_elementwise_fma(t197, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219))), 0), t207);
         [[gnu::nodebug]] f32 t209 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v220), t200, t204);
         u64 v224 = At<u64>(frame, 0x30);
         u64 v225 = At<u64>(frame, 0x38);
         [[gnu::nodebug]] f32 t210 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v224), t201, t208);
         [[gnu::nodebug]] f32 t211 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v224), t194, t206);
         v4f t212 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t210, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t209, vdupq_n_f32(0), 0), 1);
         m378 = vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(t212), 0), vdupq_n_f64(0), 0));
         m379 = t211;
         m376 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v222), vcreate_u64(v223)));
         m385 = xj33_0;
        }
        m394 = m378;
        m395 = m379;
        m392 = m376;
        m401 = m385;
       }
       u32 v226 = self->mUnkC4;
       [[gnu::nodebug]] v4f m407;
       [[gnu::nodebug]] f32 m408;
       if ((u32)(v226 + 0x1u) != 0) {
        m407 = m394;
        m408 = m395;
       } else {
        f32 t213 = vgetq_lane_f32(m394, 1);
        f32 t214 = 0.0f * vgetq_lane_f32(m394, 1);
        f32 t215 = t214 - vgetq_lane_f32(m394, 0);
        f32 t216 = __builtin_elementwise_fma(m395, 0.0f, t215);
        f32 t217 = t216 * 0.0f;
        f32 t218 = vgetq_lane_f32(m394, 0) + t216;
        f32 t219 = t213 - t217;
        f32 t220 = m395 - t217;
        v4f t221 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t219, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t218, vdupq_n_f32(0), 0), 1);
        m407 = t221;
        m408 = t220;
       }
       u32 v227 = self->mUnkC8;
       v4f m412;
       f32 m413;
       if ((u32)(v227 + 0x1u) != 0) {
        m412 = m407;
        m413 = m408;
       } else {
        f32 t222 = vgetq_lane_f32(m407, 1);
        f32 t223 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(m407, 0), t222);
        f32 t224 = __builtin_elementwise_fma(m408, 0.0f, t223);
        f32 t225 = t224 * 0.0f;
        f32 t226 = t222 - t224;
        f32 t227 = vgetq_lane_f32(m407, 0) - t225;
        f32 t228 = m408 - t225;
        v4f t229 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t226, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t227, vdupq_n_f32(0), 0), 1);
        m412 = t229;
        m413 = t228;
       }
       f32 t230 = vgetq_lane_f32(m412, 1);
       u32 t231 = __builtin_bit_cast(u32, vgetq_lane_f32(m412, 0));
       u32 t232 = (u32)(0x7F800000u & ~ t231);
       u32 t233 = __builtin_bit_cast(u32, t230);
       u32 t234 = (u32)(0x7F800000u & ~ t233);
       u32 t235 = __builtin_bit_cast(u32, m413);
       u32 t236 = (u32)(0x7F800000u & ~ t235);
       v4f m423;
       f32 m422;
       if (((t232 != 0x0u) ? t234 != 0x0u : 0) ? t236 == 0x0u : 1) {
        m423 = m392;
        m422 = m10;
       } else {
        f32 t237 = t230 * t230;
        f32 t238 = __builtin_elementwise_fma(vgetq_lane_f32(m412, 0), vgetq_lane_f32(m412, 0), t237);
        f32 v228 = G_71013BE960;
        f32 t239 = __builtin_elementwise_fma(m413, m413, t238);
        v4f m417;
        f32 m416;
        if (!(t239 >= v228)) {
         m417 = m392;
         m416 = m10;
        } else {
         v4f t240 = vcombine_f32(vget_low_f32(vmulq_f32(m412, m412)), vdup_n_f32(0));
         v4f t241 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m413, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         v4f t242 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t241), 0), vreinterpretq_u64_f32(m412), 1));
         v4f t243 = vcombine_f32(vget_low_f32(vmulq_f32(t241, t241)), vdup_n_f32(0));
         v4f t244 = vcombine_f32(vget_low_f32(vaddq_f32(t243, t240)), vdup_n_f32(0));
         v4f t245 = vcombine_f32(vpadd_f32(vget_low_f32(t244), vget_low_f32(t244)), vdup_n_f32(0));
         v4f t246 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t245)), vdup_n_f32(0));
         v4f t247 = vcombine_f32(vget_low_f32(vmulq_f32(t246, t246)), vdup_n_f32(0));
         v4f t248 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t245, t247)), vdup_n_f32(0));
         v4f t249 = vcombine_f32(vget_low_f32(vmulq_f32(t246, t248)), vdup_n_f32(0));
         v4f t250 = vcombine_f32(vget_low_f32(vmulq_f32(t249, t249)), vdup_n_f32(0));
         v4f t251 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t245, t250)), vdup_n_f32(0));
         v4f t252 = vcombine_f32(vget_low_f32(vmulq_f32(t249, t251)), vdup_n_f32(0));
         v4f t253 = vmulxq_laneq_f32(t242, t252, 0);
         f32 t254 = vgetq_lane_f32(t253, 2);
         m417 = t253;
         m416 = t254;
        }
        m423 = m417;
        m422 = m416;
       }
       m447 = m423;
       m446 = m422;
       m456 = m401;
       goto tail8;
      }
      tail26:;
      m438 = m430;
     }
     tail21:;
     m467 = 0.0f;
     s0r = 0.0f;
     m471 = 1.0f;
     m479 = m438;
     goto tail27;
    }
    tail8:;
    {
     f32 t255 = vgetq_lane_f32(m447, 1);
     m467 = t255;
     s0r = vgetq_lane_f32(m447, 0);
     m471 = m446;
     m479 = m456;
    }
    tail27:;
    m501 = m467;
    m505 = m471;
    m513 = m479;
    goto tail28;
   }
   tail6:;
   {
    u64 v229 = At<u64>(frame, 0x40);
    u64 v230 = At<u64>(frame, 0x48);
    f32 t256 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v229), vcreate_u64(v230))), 1);
    m501 = t256;
    s0r = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v229), vcreate_u64(v230))), 0);
    m505 = m10;
    m513 = m495;
   }
   tail28:;
   m526 = s0r;
   m527 = m501;
   m531 = m505;
   m539 = m513;
  }
  m559 = m526;
  m560 = m527;
  m564 = m531;
  m572 = m539;
 }
 tail5:;
 return {m559, m560, m564};
}
