// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA00[] __asm__("g_71013BEA00") __attribute__((aligned(8)));
extern u8 G_71013BEE48[] __asm__("g_71013BEE48") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_71004A9FB0(void*, u64) __asm__("Fn_71004A9FB0");
u64 Fn_71005938A0(void*, void*, u64, u64, void*, void*) __asm__("Fn_71005938A0");
u64 Fn_71005939B0(u64) __asm__("Fn_71005939B0");
u64 Fn_71005939F0(void*, void*) __asm__("Fn_71005939F0");
u64 Fn_Init593A5C(void*, u64, void*) __asm__("_Z10Init593A5CP9Obj593A5CPhS1_ffff");
Floats4f Fn_InitSoundSegment(void*, void*, void*) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");
u64 Fn_PassesThreshold8CDD40(u64, void*) __asm__("_Z21PassesThreshold8CDD40PKjPK11Value8CDD40");

struct Obj592B50 {
 u8 mPad0[0x18];
 u64 mUnk18;  // 0x18
 u8 mPad20[0x8];
 u64 mUnk28;  // 0x28
 u8 mPad30[0x8];
 u64 mUnk38;  // 0x38
 u8 mPad40[0x8];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x8];
 u64 mUnk58;  // 0x58
 u8 mPad60[0x8];
 u32 mUnk68;  // 0x68
 u32 mUnk6C;  // 0x6C
 u32 mUnk70;  // 0x70
 u8 mPad74[0x2];
 u8 mUnk76;  // 0x76
 u8 mPad77[0xD];
 f32 mUnk84;  // 0x84
 u8 mPad88[0x4];
 f32 mUnk8C;  // 0x8C
 f32 mUnk90;  // 0x90
 f32 mUnk94;  // 0x94
 f32 mUnk98;  // 0x98
 u8 mPad9C[0x8];
 u32 mUnkA4;  // 0xA4
 f32 mUnkA8;  // 0xA8
 u8 mUnkAC;  // 0xAC
 u8 mPadAD[0x3];
 f32 mUnkB0;  // 0xB0
};

u64 Init592B50(Obj592B50* self, u8* a1, f32 f0, f32 f1, f32 f2, u8* a2, u8* a3);

// 0x7100592B50
u64 Init592B50(Obj592B50* self, u8* a1, f32 f0, f32 f1, f32 f2, u8* a2, u8* a3) {
 alignas(16) u8 frame[0x110];
 f32 v0 = self->mUnk8C;
 f32 m54;
 void* m60;
 f32 m55;
 f32 m56;
 void* m61;
 u64 m58;
 if (!(v0 > 0.0f)) {
  u32 v1 = At<u32>(a3, 0x0);
  f32 m47;
  void* m53;
  u64 m45;
  u64 m51;
  if ((u32)(v1 + 0x1u) == 0) {
   m45 = (u64)(u64)self;
   goto tail0;
  }
  {
   u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
   u64 t1 = (u64)((u64)(u64)a1 + (t0 << 4));
   u64 t2 = (u64)((u8*)t1) + 0x570160ull;
   u64 v2 = At<u64>((void*)t2, 0x0);
   if (v2 == 0) {
    m45 = (u64)(u64)self;
    goto tail0;
   }
   u32 v3 = At<u32>((void*)v2, 0x18);
   if (v3 != v1) {
    m45 = (u64)(u64)self;
    goto tail0;
   }
   u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
   u32 t3 = (u32)(v4 & 0x6u);
   if (t3 != 0x2u) {
    m45 = (u64)(u64)self;
    goto tail0;
   }
   u64 v5 = At<u64>((void*)v2, 0x0);
   u64 v6 = At<u64>((void*)v5, 0x18);
   u64 r0 = ((u64 (*)(u64, f32))v6)(v2, v0);
   if ((u32)r0 != 0x7AA90231u) {
    m45 = r0;
    goto tail0;
   }
   u32 v7 = self->mUnk68;
   self->mUnk6C = v7;
   At<u32>(frame, 0xCC) = 0xFFFFFFFF;
   u64 v8 = At<u64>((void*)v2, 0x0);
   u64 v9 = At<u64>((void*)v8, 0xD0);
   u64 r1 = ((u64 (*)(u64, void*))v9)(v2, a1);
   if (!(r1 == 0)) {
    u64 v10 = At<u64>((void*)r1, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x80);
    u64 r2 = ((u64 (*)(u64, void*))v11)(r1, a1);
    if (!(r2 == 0)) {
     u32 v12 = At<u32>((void*)r2, 0x0);
     At<u32>(frame, 0xCC) = v12;
    }
   }
   Floats3f r3 = Fn_71004A9FB0(a1, v2);
   u64 xj3_0 = JUNK_X(0);
   u64 v13 = At<u64>(a2, 0x38);
   f32 v14 = At<f32>((void*)v13, 0x3C);
   f32 t4 = r3.f0 - v14;
   u32 t5 = __builtin_bit_cast(u32, t4);
   f32 m34;
   u64 m25;
   u64 m31;
   u64 m38;
   if ((u32)(0x7F800000u & (u32)~t5) == 0) {
    m25 = xj3_0;
    goto tail2;
   }
   {
    f32 v15 = At<f32>((void*)v13, 0x40);
    f32 t6 = r3.f1 - v15;
    u32 t7 = __builtin_bit_cast(u32, t6);
    if ((u32)(0x7F800000u & (u32)~t7) == 0) {
     m25 = xj3_0;
     goto tail2;
    }
    f32 v16 = At<f32>((void*)v13, 0x44);
    f32 t8 = r3.f2 - v16;
    u32 t9 = __builtin_bit_cast(u32, t8);
    if ((u32)(0x7F800000u & (u32)~t9) == 0) {
     m25 = xj3_0;
     goto tail2;
    }
    f32 t10 = t6 * t6;
    f32 t11 = __builtin_elementwise_fma(t4, t4, t10);
    f32 v17 = At<f32>(G_71013BE960, 0);
    f32 t12 = __builtin_elementwise_fma(t8, t8, t11);
    if (!(t12 >= v17)) {
     m25 = xj3_0;
     goto tail2;
    }
    u64 v18 = At<u64>((void*)v13, 0x3C);
    At<f32>(frame, 0xDC) = r3.f0;
    At<f32>(frame, 0xE0) = r3.f1;
    At<u64>(frame, 0xD0) = v18;
    u32 v19 = At<u32>((void*)v13, 0x44);
    At<u32>(frame, 0xD8) = v19;
    f32 v20 = At<f32>(frame, 0xD0);
    f32 v21 = At<f32>(frame, 0xD4);
    f32 t13 = r3.f1 - v21;
    f32 t14 = r3.f0 - v20;
    f32 v22 = At<f32>(frame, 0xD8);
    u32 t15 = __builtin_bit_cast(u32, t14);
    f32 t16 = r3.f2 - v22;
    At<f32>(frame, 0xE4) = r3.f2;
    At<f32>(frame, 0xE8) = t14;
    At<f32>(frame, 0xEC) = t13;
    At<f32>(frame, 0xF0) = t16;
    f32 m8;
    v4f m10;
    f32 m9;
    f32 m11;
    if ((u32)(0x7F800000u & (u32)~t15) == 0) {
     goto tail7;
    }
    {
     u32 t17 = __builtin_bit_cast(u32, t13);
     if ((u32)(0x7F800000u & (u32)~t17) == 0) {
      goto tail7;
     }
     u32 t18 = __builtin_bit_cast(u32, t16);
     u32 t19 = (u32)(t18 & 0x7F800000u);
     if (t19 == 0x7F800000u) {
      goto tail7;
     }
     f32 t20 = t13 * t13;
     f32 t21 = __builtin_elementwise_fma(t14, t14, t20);
     f32 t22 = __builtin_elementwise_fma(t16, t16, t21);
     f32 m2;
     v4f m4;
     f32 m3;
     f32 m5;
     if (!(t22 >= v17)) {
      m2 = t13;
      m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m3 = 0.0f;
      m5 = 0.0f;
     } else {
      f64 v23 = At<f64>(frame, 0xE8);
      v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      f64 t24 = __builtin_bit_cast(f64, (u64)t18);
      f32 t25 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)), 1);
      v4f t26 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t24, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0))), 1));
      v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t24, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t28 = vcombine_f32(vget_low_f32(vaddq_f32(t27, t23)), vdup_n_f32(0));
      v4f t29 = vcombine_f32(vpadd_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
      v4f t30 = vcombine_f32(vrsqrte_f32(vget_low_f32(t29)), vdup_n_f32(0));
      v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
      v4f t32 = vcombine_f32(vrsqrts_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
      v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
      v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
      v4f t35 = vcombine_f32(vrsqrts_f32(vget_low_f32(t29), vget_low_f32(t34)), vdup_n_f32(0));
      v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
      v4f t37 = vmulxq_laneq_f32(t26, t36, 0);
      f32 t38 = vgetq_lane_f32(t37, 2);
      f32 t39 = vgetq_lane_f32(t37, 1);
      m2 = t25;
      m4 = t37;
      m3 = t39;
      m5 = t38;
     }
     m8 = m2;
     m10 = m4;
     m9 = m3;
     m11 = m5;
     goto tail9;
    }
    tail7:;
    {
     m8 = t13;
     m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m9 = 0.0f;
     m11 = 0.0f;
    }
    tail9:;
    f32 t40 = t14 * t14;
    f32 t41 = __builtin_elementwise_fma(m8, m8, t40);
    At<f32>(frame, 0xF4) = vgetq_lane_f32(m10, 0);
    At<f32>(frame, 0xF8) = m9;
    At<f32>(frame, 0xFC) = m11;
    f32 t42 = __builtin_elementwise_fma(t16, t16, t41);
    f32 m14;
    if (!(t42 > 0.0f)) {
     m14 = 0.0f;
    } else {
     v4f t43 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
     f64 v24 = At<f64>(G_71013BF2E0, 0);
     v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), t43, 0);
     v4f t45 = vcombine_f32(vget_low_f32(vmaxq_f32(t44, vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t46 = vcombine_f32(vrsqrte_f32(vget_low_f32(t45)), vdup_n_f32(0));
     v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
     v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
     v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
     v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
     v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t50)), vdup_n_f32(0));
     v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
     f32 t53 = t42 * vgetq_lane_f32(t52, 0);
     m14 = t53;
    }
    u64 v25 = self->mUnk28;
    u32 v26 = At<u32>(G_71013CB294, 0);
    u64 v27 = At<u64>(G_71013BFA88, 0);
    u32 v28 = At<u32>(G_71013BFA88, 0x8);
    u64 v29 = self->mUnk38;
    At<f32>(frame, 0x100) = m14;
    At<u64>(frame, 0xC0) = 0x0;
    At<u64>(frame, 0x98) = 0xFFFFFFFF00000000;
    At<u64>(frame, 0xA0) = 0xFFFFFFFF;
    At<u32>(frame, 0xB8) = v26;
    At<u32>(frame, 0xBC) = v26;
    At<u64>(frame, 0xA8) = v27;
    At<u32>(frame, 0xB0) = v28;
    At<u32>(frame, 0xB4) = v26;
    u64 r4 = Fn_71005938A0(a1, (frame + 0xD0), v25, v29, (frame + 0xCC), (frame + 0x98));
    if (!((u32)r4 == 0x2u)) {
     m25 = r4;
     goto tail2;
    }
    At<void*>(frame, 0x8) = (frame + 0xB4);
    u64 r5 = Fn_71005939F0((frame + 0xB4), (frame + 0xA8));
    u32 t54 = (u32)((u32)r5 & 0x1u);
    u64 v30 = At<u64>(frame, 0x8);
    At<u8>(self, 0x74) = (u8)t54;
    u64 r6 = Fn_PassesThreshold8CDD40(v30, (frame + 0xA8));
    u32 t55 = (u32)((u32)r6 & 0x1u);
    u64 v31 = At<u64>(frame, 0x8);
    At<u8>(self, 0x75) = (u8)t55;
    u64 r7 = Fn_71005939B0(v31);
    u32 t56 = (u32)((u32)r7 & 0x1u);
    f32 v32 = At<f32>(frame, 0xA4);
    self->mUnk76 = (u8)t56;
    f32 v33 = At<f32>(frame, 0xF4);
    f32 v34 = At<f32>(frame, 0xF8);
    f32 v35 = At<f32>(frame, 0xFC);
    At<f32>(frame, 0x8C) = r3.f0;
    u64 v36 = At<u64>(a2, 0x38);
    f32 t57 = v32 * v33;
    f32 t58 = v32 * v34;
    f32 t59 = v32 * v35;
    f32 v37 = At<f32>((void*)v36, 0x3C);
    f32 v38 = At<f32>((void*)v36, 0x40);
    f32 t60 = t58 + v38;
    f32 t61 = t57 + v37;
    f32 v39 = At<f32>((void*)v36, 0x44);
    f32 t62 = t59 + v39;
    At<f32>(self, 0x78) = t61;
    At<f32>(self, 0x7C) = t60;
    At<f32>(self, 0x80) = t62;
    u64 v40 = At<u64>((void*)v2, 0x0);
    f32 t63 = r3.f1 + 0.25f;
    u64 v41 = At<u64>((void*)v40, 0xA8);
    At<f32>(frame, 0x90) = t63;
    At<f32>(frame, 0x94) = r3.f2;
    u64 r8 = ((u64 (*)(u64, void*, f32, f32, f32, f32, f32))v41)(v2, a1, t63, t61, t60, v39, v38);
    f32 v42 = At<f32>((void*)r8, 0xC);
    f32 v43 = At<f32>((void*)r8, 0x1C);
    At<f32>(frame, 0x80) = v42;
    At<f32>(frame, 0x84) = v43;
    f32 v44 = At<f32>((void*)r8, 0x2C);
    u64 v45 = At<u64>(a2, 0x38);
    At<f32>(frame, 0x88) = v44;
    Floats4f r9 = Fn_InitSoundSegment((frame + 0x48), (u8*)v45 + 0x3C, (frame + 0x8C));
    u64 v46 = self->mUnk28;
    u32 v47 = At<u32>(G_71013CB294, 0);
    u64 v48 = self->mUnk38;
    At<u64>(frame, 0xA8) = v27;
    At<u32>(frame, 0xB0) = v28;
    At<u64>(frame, 0x98) = 0xFFFFFFFF00000000;
    At<u64>(frame, 0xA0) = 0xFFFFFFFF;
    At<u64>(frame, 0xC0) = 0x0;
    At<u32>(frame, 0xB4) = v47;
    At<u32>(frame, 0xB8) = v47;
    At<u32>(frame, 0xBC) = v47;
    u64 r10 = Fn_71005938A0(a1, (frame + 0x48), v46, v48, (frame + 0xCC), (frame + 0x98));
    u64 v49 = At<u64>(a2, 0x38);
    Floats4f r11 = Fn_InitSoundSegment((frame + 0x14), (u8*)v49 + 0x3C, (frame + 0x80));
    u64 v50 = self->mUnk28;
    u32 v51 = At<u32>(G_71013CB294, 0);
    u64 v52 = self->mUnk38;
    At<u64>(frame, 0x98) = 0xFFFFFFFF00000000;
    At<u64>(frame, 0xA0) = 0xFFFFFFFF;
    At<u64>(frame, 0xA8) = v27;
    At<u32>(frame, 0xB0) = v28;
    At<u64>(frame, 0xC0) = 0x0;
    At<u32>(frame, 0xB4) = v51;
    At<u32>(frame, 0xB8) = v51;
    At<u32>(frame, 0xBC) = v51;
    u64 r12 = Fn_71005938A0(a1, (frame + 0x14), v50, v52, (frame + 0xCC), (frame + 0x98));
    f32 m19;
    if ((u32)r10 != 0x2u) {
     goto tail11;
    } else {
     if ((u32)r12 != 0x2u) {
      goto tail11;
     } else {
      self->mUnk68 = 0x1;
      u32 v53 = At<u32>(frame, 0x9C);
      self->mUnk70 = v53;
      goto tail12;
     }
    }
    tail11:;
    {
     u32 v54 = self->mUnk68;
     u32 v55 = At<u32>(frame, 0x9C);
     self->mUnk70 = v55;
     if (v54 != 0x1u) {
      m31 = r12;
      goto tail3;
     } else {
      goto tail12;
     }
    }
    tail12:;
    {
     f32 v56 = At<f32>(self, 0x88);
     f32 t64 = v56 + f0;
     At<f32>(self, 0x88) = t64;
     m19 = t64;
     goto tail14;
    }
    tail14:;
    m34 = m19;
    m38 = r12;
    goto tail15;
   }
   tail2:;
   {
    self->mUnk68 = 0x0;
    At<u16>(self, 0x74) = 0x0;
    self->mUnk76 = 0x0;
    self->mUnk90 = r3.f0;
    self->mUnk94 = r3.f1;
    self->mUnk98 = r3.f2;
    At<u64>(self, 0x78) = 0x0;
    At<u32>(self, 0x80) = 0x0;
    m31 = m25;
    goto tail3;
   }
   tail3:;
   {
    At<u32>(self, 0x88) = 0x0;
    m34 = 0.0f;
    m38 = m31;
    goto tail15;
   }
   tail15:;
   m47 = m34;
   m53 = a2;
   m51 = m38;
   goto tail16;
  }
  tail0:;
  {
   f32 v57 = At<f32>(self, 0x88);
   m47 = v57;
   m53 = a2;
   m51 = m45;
  }
  tail16:;
  f32 t65 = m47 * 0.5f;
  f32 t66 = 0.0f - t65;
  f32 t67 = (t66 >= 0.0f) ? 0.0f : t65;
  f32 t68 = t67 + -1.0f;
  f32 t69 = (t68 >= 0.0f) ? 1.0f : t67;
  self->mUnk84 = t69;
  f32 v58 = At<f32>(G_71013BEA00, 0);
  m54 = v58;
  m60 = a3;
  m55 = 1.0f;
  m56 = t66;
  m61 = m53;
  m58 = m51;
 } else {
  f32 v59 = At<f32>(self, 0x88);
  f32 t70 = v0 - f0;
  f32 t71 = v59 + f0;
  At<f32>(self, 0x88) = t71;
  f32 t72 = (t70 >= 0.0f) ? t70 : 0.0f;
  m54 = t72;
  m60 = a3;
  m55 = 0.0f;
  m56 = f2;
  m61 = a2;
  m58 = (u64)(u64)self;
 }
 self->mUnk8C = m54;
 u32 v60 = At<u32>((void*)m60, 0x0);
 u64 m138;
 if ((u32)(v60 + 0x1u) == 0) {
  m138 = m58;
 } else {
  u64 t73 = (u64)((u64)v60 & 0x1FFFFull);
  u64 t74 = (u64)((u64)(u64)a1 + (t73 << 4));
  u64 t75 = (u64)((u8*)t74) + 0x570160ull;
  u64 v61 = At<u64>((void*)t75, 0x0);
  u64 m134;
  if (v61 == 0) {
   m134 = m58;
  } else {
   u32 v62 = At<u32>((void*)v61, 0x18);
   u64 m130;
   if (v62 != v60) {
    m130 = m58;
   } else {
    u32 v63 = (u32)At<u8>((void*)v61, 0x1C);
    u32 t76 = (u32)(v63 & 0x6u);
    u64 m126;
    if (t76 != 0x2u) {
     m126 = m58;
    } else {
     u64 v64 = At<u64>((void*)v61, 0x0);
     u64 v65 = At<u64>((void*)v64, 0x18);
     u64 r13 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v65)(v61, m54, m55, m56, JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
     u64 m122;
     if ((u32)r13 != 0x7AA90231u) {
      m122 = r13;
     } else {
      At<u64>(self, 0x9C) = 0x7F7FFFFFFFFFFFFF;
      u64 v66 = At<u64>(a1, 0x10);
      u64 v67 = At<u64>((void*)v66, 0x8);
      u64 t77 = (u64)((u8*)v67) + 0x7F5D0ull;
      u64 v68 = At<u64>((void*)t77, 0x0);
      u64 v69 = At<u64>((void*)v68, 0x1A0);
      u64 m118;
      if (v69 == 0) {
       m118 = r13;
      } else {
       u64 v70 = At<u64>((void*)v69, 0x40);
       u64 v71 = At<u64>((void*)v69, 0x48);
       At<u64>(frame, 0x48) = v70;
       At<u64>(frame, 0x50) = v71;
       Floats3f r14 = Fn_71004A9FB0(a1, v61);
       u64 xj14_0 = JUNK_X(0);
       u64 v72 = At<u64>((void*)m61, 0x38);
       At<f32>(frame, 0x14) = r14.f0;
       At<f32>(frame, 0x18) = r14.f1;
       At<f32>(frame, 0x1C) = r14.f2;
       u64 v73 = At<u64>((void*)v72, 0x3C);
       u32 v74 = At<u32>((void*)v72, 0x44);
       At<void*>(frame, 0xF0) = a1;
       At<u32>(frame, 0xA0) = v74;
       At<u64>(frame, 0x98) = v73;
       At<void*>(frame, 0xD0) = (frame + 0x48);
       At<void*>(frame, 0xD8) = (frame + 0x98);
       At<void*>(frame, 0xE0) = (frame + 0x14);
       At<void*>(frame, 0xE8) = self;
       u64 v75 = At<u64>(a1, 0x6F0260);
       u64 v76 = At<u64>((void*)v75, 0x0);
       u64 v77 = At<u64>((void*)v75, 0x8);
       __atomic_add_fetch((u32*)((u8*)v77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 m107;
       if (v76 == 0) {
        m107 = xj14_0;
       } else {
        u64 v78 = At<u64>((void*)v76, 0x88);
        u64 v79 = At<u64>((void*)v78, 0x38);
        u64 v80 = At<u64>((void*)v79, 0x170);
        u64 v81 = At<u64>((void*)v80, 0x10);
        u64 m79;
        u64 m76;
        if (v81 != 0) {
         u64 m69;
         u64 l0 = v81;
         for (;;) {
          u64 v82 = At<u64>((void*)l0, 0x20);
          u64 r15 = Fn_Init593A5C((frame + 0xD0), v82, (u8*)l0 + 0x18);
          u64 v83 = At<u64>((void*)l0, 0x48);
          if (v83 != 0) {
           l0 = v83;
           continue;
          } else {
           m69 = r15;
           break;
          }
         }
         u64 v84 = At<u64>((void*)v76, 0x88);
         u64 v85 = At<u64>((void*)v84, 0x38);
         m79 = v85;
         m76 = m69;
        } else {
         m79 = v79;
         m76 = xj14_0;
        }
        u64 v86 = At<u64>((void*)m79, 0x180);
        u64 v87 = At<u64>((void*)v86, 0x10);
        if (!(v87 == 0)) {
         f32 v88 = At<f32>(self, 0xA0);
         v4f t82 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
         f32 v89 = At<f32>(frame, 0x98);
         f32 v90 = At<f32>(frame, 0x9C);
         f32 v91 = At<f32>(frame, 0xA0);
         f32 v92 = At<f32>(frame, 0x14);
         f32 v93 = At<f32>(frame, 0x18);
         f32 v94 = At<f32>(frame, 0x1C);
         f64 v95 = At<f64>(G_71013BF2E0, 0);
         u64 v96 = At<u64>(frame, 0x48);
         u64 v97 = At<u64>(frame, 0x50);
         f32 l1 = v88;
         u64 l2 = v87;
         for (;;) {
          u64 v98 = At<u64>((void*)l2, 0x20);
          u64 v99 = At<u64>((void*)v98, 0x90);
          u64 v100 = At<u64>((void*)v99, 0x10);
          f32 m90;
          if (v100 == v96) {
           u64 v101 = At<u64>((void*)v99, 0x18);
           f32 m88;
           if (v101 != v97) {
            m88 = l1;
           } else {
            u64 v102 = At<u64>((void*)v98, 0x38);
            f32 v103 = At<f32>((void*)v102, 0x3C);
            f32 v104 = At<f32>((void*)v102, 0x40);
            f32 v105 = At<f32>((void*)v102, 0x44);
            f32 t83 = v104 - v90;
            f32 t84 = v104 - v93;
            f32 t85 = v103 - v89;
            f32 t86 = v103 - v92;
            f32 t87 = v105 - v91;
            f32 t88 = v105 - v94;
            f32 t89 = t83 * t83;
            f32 t90 = t84 * t84;
            f32 t91 = __builtin_elementwise_fma(t85, t85, t89);
            f32 t92 = __builtin_elementwise_fma(t86, t86, t90);
            f32 t93 = __builtin_elementwise_fma(t87, t87, t91);
            f32 t94 = __builtin_elementwise_fma(t88, t88, t92);
            f32 t95 = t93 - t94;
            f32 t96 = (t95 >= 0.0f) ? t94 : t93;
            f32 m80;
            if (!(t96 > 0.0f)) {
             m80 = 0.0f;
            } else {
             v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t96, vdupq_n_f32(0), 0), 0), t82, 0);
             v4f t98 = vcombine_f32(vget_low_f32(vmaxq_f32(t97, vreinterpretq_f32_f64(vsetq_lane_f64(v95, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
             v4f t99 = vcombine_f32(vrsqrte_f32(vget_low_f32(t98)), vdup_n_f32(0));
             v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
             v4f t101 = vcombine_f32(vrsqrts_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
             v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
             v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
             v4f t104 = vcombine_f32(vrsqrts_f32(vget_low_f32(t98), vget_low_f32(t103)), vdup_n_f32(0));
             v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
             f32 t106 = t96 * vgetq_lane_f32(t105, 0);
             m80 = t106;
            }
            f32 m86;
            if (!(m80 < 30.0f)) {
             m86 = l1;
            } else {
             f32 m84;
             if (!(m80 < l1)) {
              m84 = l1;
             } else {
              u32 v106 = At<u32>((void*)l2, 0x18);
              At<f32>(self, 0xA0) = m80;
              At<u32>(self, 0x9C) = v106;
              m84 = m80;
             }
             m86 = m84;
            }
            m88 = m86;
           }
           m90 = m88;
          } else {
           m90 = l1;
          }
          u64 v107 = At<u64>((void*)l2, 0x190);
          if (v107 != 0) {
           f32 nl1 = m90;
           u64 nl2 = v107;
           l1 = nl1;
           l2 = nl2;
           continue;
          } else {
           break;
          }
         }
        }
        m107 = m76;
       }
       u32 m110;
       u32 t108 = __atomic_sub_fetch((u32*)((u8*)v77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m110 = t108;
       u64 m116;
       if ((s32)m110 <= (s32)0x0u) {
        u64 v108 = At<u64>((void*)v77, 0x0);
        u64 v109 = At<u64>((void*)v108, 0x8);
        u64 r16 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v109)(v77, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
        m116 = r16;
       } else {
        m116 = m107;
       }
       m118 = m116;
      }
      m122 = m118;
     }
     m126 = m122;
    }
    m130 = m126;
   }
   m134 = m130;
  }
  m138 = m134;
 }
 u32 v110 = self->mUnkA4;
 u64 m148;
 u64 m151;
 if (v110 != 0) {
  if ((s32)v110 >= (s32)0x2u) {
   self->mUnkAC = 0x0;
  }
  goto tail17;
 }
 {
  u32 v111 = (u32)self->mUnkAC;
  if (v111 != 0) {
   goto tail17;
  }
  m151 = m138;
  goto tail19;
 }
 tail17:;
 {
  f32 v112 = self->mUnkA8;
  f32 t111 = v112 - f0;
  self->mUnkA8 = t111;
  u64 m143;
  if (!(t111 <= 0.0f)) {
   m143 = m138;
  } else {
   u32 v113 = At<u32>((void*)m60, 0x0);
   if ((u32)(v113 + 0x1u) == 0) {
    m148 = m138;
    goto tail18;
   }
   u64 t112 = (u64)((u64)v113 & 0x1FFFFull);
   u64 t113 = (u64)((u64)(u64)a1 + (t112 << 4));
   u64 t114 = (u64)((u8*)t113) + 0x570160ull;
   u64 v114 = At<u64>((void*)t114, 0x0);
   if (v114 == 0) {
    m148 = m138;
    goto tail18;
   }
   u32 v115 = At<u32>((void*)v114, 0x18);
   if (v115 != v113) {
    m148 = m138;
    goto tail18;
   }
   u32 v116 = (u32)At<u8>((void*)v114, 0x1C);
   u32 t115 = (u32)(v116 & 0x6u);
   if (t115 != 0x2u) {
    m148 = m138;
    goto tail18;
   }
   u64 v117 = At<u64>((void*)v114, 0x0);
   u64 v118 = At<u64>((void*)v117, 0x18);
   u64 r17 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v118)(v114, t111, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
   if ((u32)r17 != 0x7AA90231u) {
    m148 = r17;
    goto tail18;
   }
   u64 v119 = At<u64>((void*)v114, 0x0);
   u64 v120 = At<u64>((void*)v119, 0xC8);
   u64 r18 = ((u64 (*)(u64))v120)(v114);
   u32 v121 = (u32)At<u8>((void*)r18, 0x78);
   if (!(v121 == 0)) {
    m148 = r18;
    goto tail18;
   }
   m143 = r18;
  }
  m151 = m143;
  goto tail19;
 }
 tail18:;
 {
  self->mUnkA4 = 0x0;
  self->mUnkAC = 0x0;
  m151 = m148;
  goto tail19;
 }
 tail19:;
 u32 v122 = At<u32>((void*)m60, 0x0);
 u64 m327;
 if ((u32)(v122 + 0x1u) == 0) {
  m327 = m151;
 } else {
  u64 t116 = (u64)((u64)v122 & 0x1FFFFull);
  u64 t118 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t116];
  u64 v123 = At<u64>((void*)t118, 0x0);
  u64 m321;
  if (v123 == 0) {
   m321 = m151;
  } else {
   u32 v124 = At<u32>((void*)v123, 0x18);
   u64 m315;
   if (v124 != v122) {
    m315 = m151;
   } else {
    u32 v125 = (u32)At<u8>((void*)v123, 0x1C);
    u32 t119 = (u32)(v125 & 0x6u);
    u64 m309;
    if (t119 != 0x2u) {
     m309 = m151;
    } else {
     u64 v126 = At<u64>((void*)v123, 0x0);
     u64 v127 = At<u64>((void*)v126, 0x18);
     u64 r19 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v127)(v123, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
     u64 m303;
     if ((u32)r19 != 0x7AA90231u) {
      m303 = r19;
     } else {
      u64 v128 = At<u64>((void*)v123, 0x20);
      u64 v129 = At<u64>((void*)v128, 0xF0);
      u64 v130 = (u64)(s32)At<u32>((void*)v128, 0xE8);
      u64 m156;
      u64 m161;
      if ((u32)v130 == 0) {
       m156 = v129;
       goto tail22;
      }
      {
       u64 t120 = (u64)(v130 << 2);
       u64 l3 = v129;
       u64 l4 = t120;
       for (;;) {
        u32 v131 = At<u32>((void*)l3, 0x0);
        if (v131 == 0x9007569Fu) {
         m156 = l3;
         goto tail22;
        } else {
         u64 t121 = (u64)(l4 - 0x4ull);
         if (l4 != 0x4ull) {
          u64 nl3 = (u64)((u64)l3 + 0x4);
          u64 nl4 = t121;
          l3 = nl3;
          l4 = nl4;
          continue;
         } else {
          break;
         }
        }
       }
       m161 = (u64)(u64)G_71013CE3C0;
       goto tail23;
      }
      tail22:;
      {
       u64 t122 = (u64)&((f32*)(v129))[v130];
       u64 m157;
       if (m156 == t122) {
        m157 = (u64)(u64)G_71013CE3C0;
       } else {
        u64 v132 = At<u64>((void*)v128, 0xB0);
        u64 t123 = (u64)(m156 - v129);
        u64 t124 = (u64)(v132 + t123);
        m157 = t124;
       }
       m161 = m157;
      }
      tail23:;
      u32 v133 = At<u32>((void*)m161, 0x0);
      f32 v134 = At<f32>(G_71013BEE48, 0);
      f32 m196;
      if ((u32)(v133 + 0x1u) == 0) {
       m196 = v134;
      } else {
       u64 t125 = (u64)((u64)v133 & 0x1FFFFull);
       u64 t127 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t125];
       u64 v135 = At<u64>((void*)t127, 0x0);
       f32 m189;
       if (v135 == 0) {
        m189 = v134;
       } else {
        u32 v136 = At<u32>((void*)v135, 0x18);
        f32 m182;
        if (v136 != v133) {
         m182 = v134;
        } else {
         u32 v137 = (u32)At<u8>((void*)v135, 0x1C);
         u32 t128 = (u32)(v137 & 0x6u);
         f32 m175;
         if (t128 != 0x2u) {
          m175 = v134;
         } else {
          u64 v138 = At<u64>((void*)v135, 0x0);
          u64 v139 = At<u64>((void*)v138, 0x10);
          u32 r20 = ((u32 (*)(u64))v139)(v135);
          f32 m168;
          if (r20 != 0x9007569Fu) {
           m168 = v134;
          } else {
           u64 v140 = At<u64>((void*)v135, 0x0);
           u64 v141 = At<u64>((void*)v140, 0x10);
           u32 r21 = ((u32 (*)(u64))v141)(v135);
           f32 m165;
           if (r21 != 0x9007569Fu) {
            m165 = v134;
           } else {
            u64 v142 = At<u64>((void*)v135, 0x30);
            f32 v143 = At<f32>((void*)v142, 0xDA8);
            m165 = v143;
           }
           m168 = m165;
          }
          m175 = m168;
         }
         m182 = m175;
        }
        m189 = m182;
       }
       m196 = m189;
      }
      u64 v144 = At<u64>((void*)v123, 0x0);
      u64 v145 = At<u64>((void*)v144, 0xA8);
      u64 r22 = ((u64 (*)(u64, void*))v145)(v123, a1);
      u64 v146 = At<u64>((void*)v123, 0x0);
      f32 v147 = At<f32>((void*)r22, 0x1C);
      f32 t129 = m196 + v147;
      f32 v148 = At<f32>((void*)r22, 0xC);
      f32 v149 = At<f32>((void*)r22, 0x2C);
      u64 v150 = At<u64>((void*)v146, 0xC8);
      u64 r23 = ((u64 (*)(u64, f32))v150)(v123, v147);
      u32 v151 = (u32)At<u8>((void*)r23, 0x78);
      u64 m277;
      f32 m272;
      u32 m289;
      if (!(v151 == 0)) {
       self->mUnkB0 = t129;
       goto tail24;
      }
      {
       f32 v152 = self->mUnkB0;
       if (t129 < v152) {
        goto tail24;
       }
       u32 v153 = (u32)self->mUnkAC;
       if (v153 == 0) {
        goto tail24;
       }
       u64 v154 = At<u64>((void*)v123, 0x20);
       u64 v155 = self->mUnk48;
       At<u32>(frame, 0x14) = 0xFFFFFFFF;
       u64 v156 = self->mUnk58;
       f32 t130 = m196 * 0.0f;
       u64 v157 = At<u64>((void*)v154, 0xF0);
       u64 v158 = (u64)(s32)At<u32>((void*)v154, 0xE8);
       u64 m204;
       u64 m209;
       if ((u32)v158 == 0) {
        m204 = v157;
        goto tail28;
       }
       {
        u64 t131 = (u64)(v158 << 2);
        u64 l5 = v157;
        u64 l6 = t131;
        for (;;) {
         u32 v159 = At<u32>((void*)l5, 0x0);
         if (v159 == 0x21C57D2Bu) {
          m204 = l5;
          goto tail28;
         } else {
          u64 t132 = (u64)(l6 - 0x4ull);
          if (l6 != 0x4ull) {
           u64 nl5 = (u64)((u64)l5 + 0x4);
           u64 nl6 = t132;
           l5 = nl5;
           l6 = nl6;
           continue;
          } else {
           break;
          }
         }
        }
        m209 = (u64)(u64)G_71013CE3C0;
        goto tail29;
       }
       tail28:;
       {
        u64 t133 = (u64)&((f32*)(v157))[v158];
        u64 m205;
        if (m204 == t133) {
         m205 = (u64)(u64)G_71013CE3C0;
        } else {
         u64 v160 = At<u64>((void*)v154, 0xB0);
         u64 t134 = (u64)(m204 - v157);
         u64 t135 = (u64)(v160 + t134);
         m205 = t135;
        }
        m209 = m205;
       }
       tail29:;
       f32 t136 = t130 + v148;
       f32 t137 = t130 + v149;
       u32 v161 = At<u32>((void*)m209, 0x0);
       if (!((u32)(v161 + 0x1u) == 0)) {
        u64 t138 = (u64)((u64)v161 & 0x1FFFFull);
        u64 t140 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t138];
        u64 v162 = At<u64>((void*)t140, 0x0);
        if (!(v162 == 0)) {
         u32 v163 = At<u32>((void*)v162, 0x18);
         if (!(v163 != v161)) {
          u32 v164 = (u32)At<u8>((void*)v162, 0x1C);
          u32 t141 = (u32)(v164 & 0x6u);
          if (!(t141 != 0x2u)) {
           u64 v165 = At<u64>((void*)v162, 0x0);
           u64 v166 = At<u64>((void*)v165, 0x10);
           u32 r24 = ((u32 (*)(u64, f32))v166)(v162, t130);
           if (!(r24 != 0x21C57D2Bu)) {
            u64 v167 = At<u64>((void*)v162, 0x0);
            u64 v168 = At<u64>((void*)v167, 0x10);
            u32 r25 = ((u32 (*)(u64))v168)(v162);
            if (!(r25 != 0x21C57D2Bu)) {
             u64 v169 = At<u64>(a1, 0x6F02B8);
             if (!(v169 == 0)) {
              u32 v170 = At<u32>((void*)v162, 0x140);
              if (!((u32)(v170 + 0x1u) == 0)) {
               u64 t142 = (u64)((u64)v170 & 0x7FFull);
               u64 t143 = (u64)&((u64*)(v169))[t142];
               u64 v171 = At<u64>((void*)t143, 0x10);
               if (!(v171 == 0)) {
                u32 v172 = At<u32>((void*)v171, 0x0);
                if (!(v172 != v170)) {
                 At<u32>(frame, 0x14) = v170;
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
       f32 t144 = t136 - t136;
       f32 t145 = t137 - t137;
       At<f32>(frame, 0xD8) = t137;
       At<f32>(frame, 0xDC) = t136;
       At<f32>(frame, 0xD0) = t136;
       At<f32>(frame, 0xD4) = t129;
       f32 t146 = t129 + -4.0f;
       u32 t147 = __builtin_bit_cast(u32, t144);
       At<f32>(frame, 0xE8) = t144;
       f32 t148 = t146 - t129;
       At<f32>(frame, 0xE0) = t146;
       At<f32>(frame, 0xE4) = t137;
       At<f32>(frame, 0xEC) = t148;
       At<f32>(frame, 0xF0) = t145;
       f32 m252;
       v4f m254;
       f32 m253;
       f32 m255;
       if ((u32)(0x7F800000u & (u32)~t147) == 0) {
        goto tail30;
       }
       {
        u32 t149 = __builtin_bit_cast(u32, t148);
        u32 t150 = (u32)(0x7F800000u & ~ t149);
        u32 t151 = __builtin_bit_cast(u32, t145);
        u32 t152 = (u32)(t151 & 0x7F800000u);
        if ((t150 != 0x0u) ? t152 == 0x7F800000u : 1) {
         goto tail30;
        }
        f32 t153 = t148 * t148;
        f32 t154 = __builtin_elementwise_fma(t144, t144, t153);
        f32 v173 = At<f32>(G_71013BE960, 0);
        f32 t155 = __builtin_elementwise_fma(t145, t145, t154);
        f32 m247;
        v4f m249;
        f32 m248;
        f32 m250;
        if (!(t155 >= v173)) {
         m247 = t148;
         m249 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         m248 = 0.0f;
         m250 = 0.0f;
        } else {
         f64 v174 = At<f64>(frame, 0xE8);
         v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v174, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v174, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         f64 t157 = __builtin_bit_cast(f64, (u64)t151);
         f32 t158 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v174, vdupq_n_f64(0), 0)), 1);
         v4f t159 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t157, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v174, vdupq_n_f64(0), 0))), 1));
         v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t157, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t157, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t161 = vcombine_f32(vget_low_f32(vaddq_f32(t160, t156)), vdup_n_f32(0));
         v4f t162 = vcombine_f32(vpadd_f32(vget_low_f32(t161), vget_low_f32(t161)), vdup_n_f32(0));
         v4f t163 = vcombine_f32(vrsqrte_f32(vget_low_f32(t162)), vdup_n_f32(0));
         v4f t164 = vcombine_f32(vmul_f32(vget_low_f32(t163), vget_low_f32(t163)), vdup_n_f32(0));
         v4f t165 = vcombine_f32(vrsqrts_f32(vget_low_f32(t162), vget_low_f32(t164)), vdup_n_f32(0));
         v4f t166 = vcombine_f32(vmul_f32(vget_low_f32(t163), vget_low_f32(t165)), vdup_n_f32(0));
         v4f t167 = vcombine_f32(vmul_f32(vget_low_f32(t166), vget_low_f32(t166)), vdup_n_f32(0));
         v4f t168 = vcombine_f32(vrsqrts_f32(vget_low_f32(t162), vget_low_f32(t167)), vdup_n_f32(0));
         v4f t169 = vcombine_f32(vmul_f32(vget_low_f32(t166), vget_low_f32(t168)), vdup_n_f32(0));
         v4f t170 = vmulxq_laneq_f32(t159, t169, 0);
         f32 t171 = vgetq_lane_f32(t170, 2);
         f32 t172 = vgetq_lane_f32(t170, 1);
         m247 = t158;
         m249 = t170;
         m248 = t172;
         m250 = t171;
        }
        m252 = m247;
        m254 = m249;
        m253 = m248;
        m255 = m250;
        goto tail31;
       }
       tail30:;
       {
        m252 = t148;
        m254 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m253 = 0.0f;
        m255 = 0.0f;
       }
       tail31:;
       f32 t173 = t144 * t144;
       f32 t174 = __builtin_elementwise_fma(m252, m252, t173);
       At<f32>(frame, 0xF4) = vgetq_lane_f32(m254, 0);
       At<f32>(frame, 0xF8) = m253;
       At<f32>(frame, 0xFC) = m255;
       f32 t175 = __builtin_elementwise_fma(t145, t145, t174);
       f32 m258;
       if (!(t175 > 0.0f)) {
        m258 = 0.0f;
       } else {
        v4f t176 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v175 = At<f64>(G_71013BF2E0, 0);
        v4f t177 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t175, vdupq_n_f32(0), 0), 0), t176, 0);
        v4f t178 = vcombine_f32(vget_low_f32(vmaxq_f32(t177, vreinterpretq_f32_f64(vsetq_lane_f64(v175, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t179 = vcombine_f32(vrsqrte_f32(vget_low_f32(t178)), vdup_n_f32(0));
        v4f t180 = vcombine_f32(vmul_f32(vget_low_f32(t179), vget_low_f32(t179)), vdup_n_f32(0));
        v4f t181 = vcombine_f32(vrsqrts_f32(vget_low_f32(t178), vget_low_f32(t180)), vdup_n_f32(0));
        v4f t182 = vcombine_f32(vmul_f32(vget_low_f32(t179), vget_low_f32(t181)), vdup_n_f32(0));
        v4f t183 = vcombine_f32(vmul_f32(vget_low_f32(t182), vget_low_f32(t182)), vdup_n_f32(0));
        v4f t184 = vcombine_f32(vrsqrts_f32(vget_low_f32(t178), vget_low_f32(t183)), vdup_n_f32(0));
        v4f t185 = vcombine_f32(vmul_f32(vget_low_f32(t182), vget_low_f32(t184)), vdup_n_f32(0));
        f32 t186 = t175 * vgetq_lane_f32(t185, 0);
        m258 = t186;
       }
       At<f32>(frame, 0x100) = m258;
       At<u64>(frame, 0x70) = 0x0;
       At<u64>(frame, 0x48) = 0xFFFFFFFF00000000;
       At<u64>(frame, 0x50) = 0xFFFFFFFF;
       u64 v176 = At<u64>(G_71013BFA88, 0);
       u32 v177 = At<u32>(G_71013BFA88, 0x8);
       At<u64>(frame, 0x58) = v176;
       u32 v178 = At<u32>(G_71013CB294, 0);
       At<u32>(frame, 0x68) = v178;
       At<u32>(frame, 0x6C) = v178;
       At<u32>(frame, 0x60) = v177;
       At<u32>(frame, 0x64) = v178;
       u64 r26 = Fn_71005938A0(a1, (frame + 0xD0), v155, v156, (frame + 0x14), (frame + 0x48));
       f32 m262;
       if ((u32)r26 == 0) {
        f32 v179 = self->mUnkB0;
        m262 = v179;
        goto tail32;
       }
       {
        f32 v180 = At<f32>(frame, 0x54);
        f32 t187 = m196 - v180;
        f32 t188 = t129 + t187;
        f32 v181 = self->mUnkB0;
        if (!(t188 > v181)) {
         m262 = v181;
         goto tail32;
        }
        u64 v182 = self->mUnk18;
        u64 v183 = At<u64>((void*)v182, 0x0);
        u64 v184 = At<u64>((void*)v183, 0x30);
        ((void (*)(u64, f32, f32))v184)(v182, t188, t188);
        goto tail33;
       }
       tail32:;
       {
        u64 v185 = self->mUnk18;
        m277 = v185;
        m272 = m262;
        goto tail25;
       }
       tail33:;
       m289 = 0x1;
       goto tail34;
      }
      tail24:;
      {
       u64 v186 = self->mUnk18;
       m277 = v186;
       m272 = t129;
       goto tail25;
      }
      tail25:;
      {
       u64 v187 = At<u64>((void*)m277, 0x0);
       u64 v188 = At<u64>((void*)v187, 0x30);
       ((void (*)(u64, f32, f32))v188)(m277, m272, JUNK_S(1));
       m289 = 0x0;
       goto tail34;
      }
      tail34:;
      u64 v189 = self->mUnk18;
      u64 v190 = At<u64>((void*)v189, 0x0);
      u64 v191 = At<u64>((void*)v190, 0x20);
      u64 r29 = ((u64 (*)(u64, f32))v191)(v189, f0);
      u64 m297;
      if (m289 != 0) {
       u64 v192 = self->mUnk18;
       u64 v193 = At<u64>((void*)v192, 0x0);
       u64 v194 = At<u64>((void*)v193, 0x50);
       f32 r30 = ((f32 (*)(u64))v194)(v192);
       u64 xj30_0 = JUNK_X(0);
       self->mUnkB0 = r30;
       m297 = xj30_0;
      } else {
       m297 = r29;
      }
      m303 = m297;
     }
     m309 = m303;
    }
    m315 = m309;
   }
   m321 = m315;
  }
  m327 = m321;
 }
 return m327;
}
