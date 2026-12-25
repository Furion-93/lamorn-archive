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
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE5C0[] __asm__("g_71013BE5C0") __attribute__((aligned(8)));
extern u8 G_71013BE5F4[] __asm__("g_71013BE5F4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEB4C[] __asm__("g_71013BEB4C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BF4F0[] __asm__("g_71013BF4F0");
extern u8 G_71017BE490[] __asm__("g_71017BE490");
extern u8 G_71018ECDCC[] __asm__("g_71018ECDCC") __attribute__((aligned(4)));
extern u8 G_71018ECDD0[] __asm__("g_71018ECDD0") __attribute__((aligned(8)));
extern u8 G_71018ECDD4[] __asm__("g_71018ECDD4") __attribute__((aligned(4)));
Floats4f Fn_710028C430(void*, void*, u32, f32) __asm__("Fn_710028C430");
Result Fn_710028CBFC(void*, void*) __asm__("Fn_710028CBFC");
void Fn_710028D520(void*, void*) __asm__("Fn_710028D520");
Result Fn_710055147C(void*, void*) __asm__("Fn_710055147C");
void Fn_ApplyBlendToTargets0C3ED4(u64, void*, void*, void*, f32) __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");
Floats4f Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
Floats4f Fn_RotateTowardLimited(void*, void*, void*) __asm__("_Z19RotateTowardLimitedPK11Vec3_650E90S1_PKf");
void Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");
f32 Fn_acosf(u64, u64, f32) __asm__("acosf");
f32 Fn_asinf(f32) __asm__("asinf");
f32 Fn_atan2f(u64, f32, f32) __asm__("atan2f");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj28B308 {
 u8 mPad0[0x18];
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x10];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x50];
 u32 mUnkA0;  // 0xA0
 u32 mUnkA4;  // 0xA4
 u8 mPadA8[0x4];
 u32 mUnkAC;  // 0xAC
 u8 mPadB0[0x4];
 u32 mUnkB4;  // 0xB4
 u64 mUnkB8;  // 0xB8
 u8 mPadC0[0x4];
 u32 mUnkC4;  // 0xC4
 u32 mUnkC8;  // 0xC8
 u32 mUnkCC;  // 0xCC
 u8 mPadD0[0x8];
 u32 mUnkD8;  // 0xD8
 u8 mPadDC[0x4];
 f32 mUnkE0;  // 0xE0
 u8 mUnkE4;  // 0xE4
 u8 mPadE5[0x3];
 f32 mUnkE8;  // 0xE8
 u8 mUnkEC;  // 0xEC
 u8 mPadED[0x3];
 f32 mUnkF0;  // 0xF0
 f32 mUnkF4;  // 0xF4
 u8 mPadF8[0x10];
 f32 mUnk108;  // 0x108
 f32 mUnk10C;  // 0x10C
 f32 mUnk110;  // 0x110
 f32 mUnk114;  // 0x114
 u8 mUnk118;  // 0x118
 u8 mPad119[0x13];
 f32 mUnk12C;  // 0x12C
 u8 mPad130[0x8];
 u64 mUnk138;  // 0x138
 u8 mPad140[0x18];
 u64 mUnk158;  // 0x158
 u8 mUnk160;  // 0x160
 u8 mPad161[0x3F];
 u64 mUnk1A0;  // 0x1A0
 u64 mUnk1A8;  // 0x1A8
 u64 mUnk1B0;  // 0x1B0
 u64 mUnk1B8;  // 0x1B8
 u8 mPad1C0[0x4B];
 u8 mUnk20B;  // 0x20B
};

void Init28B308(Obj28B308* self, f32 f0, u8* a1);

// 0x710028B308
void Init28B308(Obj28B308* self, f32 f0, u8* a1) {
 alignas(16) u8 frame[0x220];
 u32 v0 = (u32)self->mUnk20B;
 v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
 At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
 At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
 void* m300;
 if (v0 != 0) {
  m300 = a1;
 } else {
  u32 v1 = self->mUnkA0;
  void* m298;
  if ((u32)(v1 + 0x1u) == 0) {
   goto tail0;
  }
  {
   u64 t1 = (u64)((u64)v1 & 0x1FFFFull);
   u64 t2 = (u64)((u64)a1 + (t1 << 4));
   u64 t3 = (u64)((u8*)t2) + 0x570160ull;
   u64 v2 = At<u64>((void*)t3, 0x0);
   if (v2 == 0) {
    goto tail0;
   }
   u32 v3 = At<u32>((void*)v2, 0x18);
   if (v3 != v1) {
    goto tail0;
   }
   u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
   u32 t4 = (u32)(v4 & 0x6u);
   if (t4 != 0x2u) {
    goto tail0;
   }
   u64 v5 = At<u64>((void*)v2, 0x0);
   u64 v6 = At<u64>((void*)v5, 0x10);
   u32 r0 = ((u32 (*)(u64, f32))v6)(v2, vgetq_lane_f32(t0, 0));
   if (r0 != 0xBCA078F7u) {
    goto tail0;
   }
   u32 v7 = self->mUnkCC;
   if ((u32)(v7 + 0x1u) == 0) {
    goto tail0;
   }
   u64 v8 = At<u64>((void*)v2, 0x2E8);
   u64 v9 = At<u64>((void*)v8, 0x0);
   u64 v10 = At<u64>((void*)v9, 0x8);
   u32 v11 = (u32)At<u16>((void*)v10, 0x16);
   u64 t5 = (u64)(v10 + (u64)v11);
   u64 t6 = (u64)(((u64)v7 >> 21) & 0x7);
   u64 t7 = (u64)&((u64*)(t5))[t6];
   u64 v12 = At<u64>((void*)t7, 0x30);
   if (v12 == 0) {
    goto tail0;
   }
   u64 t8 = (u64)((u64)v7 & 0x3Full);
   u64 t9 = (u64)(((u64)v7 >> 6) & 0x3FFFFFF);
   u32 t10 = (u32)((v7 >> 11) & 0x1F);
   u64 t11 = (u64)&((u64*)(v12))[t8];
   u64 v13 = At<u64>((void*)t11, 0x0);
   u64 t12 = (u64)&((f32*)(v13))[(u64)(u32)t10];
   u32 v14 = At<u32>((void*)t12, 0x4);
   u32 t13 = (u32)(v14 >> ((u32)t9 & 31));
   if (!(((t13 >> 0) & 1) != 0)) {
    goto tail0;
   }
   m298 = a1;
   goto tail7;
  }
  tail0:;
  {
   u32 v15 = self->mUnkA4;
   f32 m46;
   void* m296;
   if ((u32)(v15 + 0x1u) == 0) {
    m46 = f0;
    goto tail8;
   }
   {
    u64 t14 = (u64)((u64)v15 & 0x1FFFFull);
    u64 t15 = (u64)((u64)a1 + (t14 << 4));
    u64 t16 = (u64)((u8*)t15) + 0x570160ull;
    u64 v16 = At<u64>((void*)t16, 0x0);
    if (v16 == 0) {
     goto tail9;
    }
    {
     u32 v17 = At<u32>((void*)v16, 0x18);
     if (v17 != v15) {
      goto tail9;
     }
     u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
     u32 t17 = (u32)(v18 & 0x6u);
     if (t17 != 0x2u) {
      goto tail9;
     }
     u64 v19 = At<u64>((void*)v16, 0x0);
     u64 v20 = At<u64>((void*)v19, 0x10);
     u32 r1 = ((u32 (*)(u64, f32))v20)(v16, f0);
     if (r1 != 0x86692789u) {
      goto tail9;
     }
     u32 v21 = At<u32>((void*)v16, 0xCF8);
     if (!(v21 == 0x2u)) {
      goto tail9;
     }
     goto tail13;
    }
    tail9:;
    {
     u32 v22 = self->mUnkA4;
     f32 m32;
     if ((u32)(v22 + 0x1u) == 0) {
      m32 = f0;
     } else {
      u64 t18 = (u64)((u64)v22 & 0x1FFFFull);
      u64 t19 = (u64)((u64)a1 + (t18 << 4));
      u64 t20 = (u64)((u8*)t19) + 0x570160ull;
      u64 v23 = At<u64>((void*)t20, 0x0);
      f32 m26;
      if (v23 == 0) {
       m26 = f0;
      } else {
       u32 v24 = At<u32>((void*)v23, 0x18);
       f32 m20;
       if (v24 != v22) {
        m20 = f0;
       } else {
        u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
        u32 t21 = (u32)(v25 & 0x6u);
        f32 m14;
        if (t21 != 0x2u) {
         m14 = f0;
        } else {
         u64 v26 = At<u64>((void*)v23, 0x0);
         u64 v27 = At<u64>((void*)v26, 0x10);
         u32 r2 = ((u32 (*)(u64, f32))v27)(v23, f0);
         f32 m13;
         if (r2 != 0x86692789u) {
          m13 = f0;
         } else {
          u32 v28 = At<u32>((void*)v23, 0xCF8);
          f32 m12;
          if (v28 != 0) {
           f32 v29 = At<f32>((void*)v23, 0xD08);  // cold
           f32 t22 = v29 * f0;  // cold
           m12 = t22;  // cold
          } else {
           m12 = f0;
          }
          m13 = m12;
         }
         m14 = m13;
        }
        m20 = m14;
       }
       m26 = m20;
      }
      m32 = m26;
     }
     m46 = m32;
     goto tail8;
    }
    tail13:;
    m296 = a1;
    goto tail14;
   }
   tail8:;
   {
    f32 v30 = self->mUnk12C;
    f32 t23 = v30 - f0;
    u64 v31 = self->mUnk30;
    f32 t24 = 0.0f - t23;
    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, m46);
    At<u64>(frame, 0x8) = 0x0;
    f32 t25 = (t24 >= 0.0f) ? 0.0f : t23;
    self->mUnk12C = t25;
    u32 v32 = (u32)At<u8>((void*)v31, 0x175);
    void* m140;
    v4f m134;
    if (v32 != 0) {
     u32 v33 = self->mUnkD8;  // warm 1
     void* m133;  // warm 1
     v4f m127;  // warm 1
     if (v33 == 0) {  // warm 1
      m133 = a1;  // warm 1
      m127 = vsetq_lane_f32(m46, vdupq_n_f32(0), 0);  // warm 1
     } else {
      void* m126;  // warm 1
      v4f m120;  // warm 1
      if (!(t25 <= 0.0f)) {  // warm 1
       m126 = a1;  // warm 1
       m120 = vsetq_lane_f32(m46, vdupq_n_f32(0), 0);  // warm 1
      } else {
       f32 v34 = At<f32>(self, 0x124);  // warm 1
       f32 v35 = At<f32>((void*)v31, 0x164);  // warm 1
       void* m119;  // warm 1
       v4f m113;  // warm 1
       if (!(v34 > v35)) {  // warm 1
        m119 = a1;  // warm 1
        m113 = vsetq_lane_f32(m46, vdupq_n_f32(0), 0);  // warm 1
       } else {
        u64 v36 = self->mUnk138;  // warm 1
        void* m112;  // warm 1
        v4f m106;  // warm 1
        if (v36 == 0) {  // warm 1
         m112 = a1;  // warm 1
         m106 = vsetq_lane_f32(m46, vdupq_n_f32(0), 0);  // warm 1
        } else {
         u32 v37 = self->mUnkAC;  // warm 1
         u64 t26 = (u64)((u64)v37 & 0x1FFFFull);  // warm 1
         u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];  // warm 1
         u64 v38 = At<u64>((void*)t28, 0x0);  // warm 1
         u64 v39 = At<u64>((void*)v38, 0x0);  // warm 1
         u64 v40 = At<u64>((void*)v39, 0x10);  // warm 1
         ((void (*)(u64, f32, f32, f32, f32))v40)(v38, m46, v35, v34, t23);  // warm 1
         u64 v41 = At<u64>(frame, 0x0);  // warm 1
         u64 v42 = At<u64>(frame, 0x8);  // warm 1
         u32 v43 = At<u32>((void*)v38, 0x120);  // warm 1
         v4f m98;  // warm 1
         if ((u32)(v43 + 0x1u) == 0) {  // warm 1
          m98 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42)));  // warm 1
         } else {
          u64 t29 = (u64)((u64)v43 & 0x1FFFFull);  // warm 1
          u64 t31 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t29];  // warm 1
          u64 v44 = At<u64>((void*)t31, 0x0);  // warm 1
          v4f m90;  // warm 1
          if (v44 == 0) {  // warm 1
           m90 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42)));  // warm 1
          } else {
           u32 v45 = At<u32>((void*)v44, 0x18);  // warm 1
           v4f m82;  // warm 1
           if (v45 != v43) {  // warm 1
            m82 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42)));  // warm 1
           } else {
            u32 v46 = (u32)At<u8>((void*)v44, 0x1C);  // warm 1
            u32 t32 = (u32)(v46 & 0x6u);  // warm 1
            v4f m74;  // warm 1
            if (t32 != 0x2u) {  // warm 1
             m74 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42)));  // warm 1
            } else {
             u64 v47 = At<u64>((void*)v44, 0x20);  // warm 1
             v4f m66;  // warm 1
             if (v47 == 0) {  // warm 1
              m66 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42)));  // warm 1
             } else {
              u32 v48 = (u32)At<u8>((void*)v47, 0x1C);  // warm 1
              u32 t33 = (u32)(v48 & 0xF8u);  // warm 1
              v4f m58;  // warm 1
              if (t33 != 0xD8u) {  // warm 1
               m58 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42)));  // warm 1
              } else {
               u64 v49 = At<u64>((void*)v47, 0x38);  // warm 1
               At<u32>(frame, 0xC0) = 0x0;  // warm 1
               At<u64>(frame, 0xB0) = 0x0;  // warm 1
               At<u64>(frame, 0xB8) = 0x0;  // warm 1
               At<u64>(frame, 0xA0) = v47;  // warm 1
               At<u64>(frame, 0xA8) = 0x0;  // warm 1
               Fn_memcpy((u64)(u64)(frame + 0xD8), v49, 0x30);  // warm 1
               u64 v50 = self->mUnk20;  // warm 1
               At<u8>(frame, 0x108) = 0x1;  // warm 1
               u32 v51 = At<u32>((void*)v47, 0x18);  // warm 1
               At<u8>(frame, 0x110) = 0x1;  // warm 1
               At<u64>(frame, 0x38) = 0x0;  // warm 1
               At<u64>(frame, 0x40) = 0x0;  // warm 1
               At<u32>(frame, 0x48) = 0x0;  // warm 1
               At<u32>(frame, 0x10C) = v51;  // warm 1
               At<u64>(frame, 0x28) = v50;  // warm 1
               At<u64>(frame, 0x30) = 0x0;  // warm 1
               u64 v52 = At<u64>((void*)v50, 0x38);  // warm 1
               Fn_memcpy((u64)(u64)(frame + 0x60), v52, 0x30);  // warm 1
               At<u8>(frame, 0x90) = 0x1;  // warm 1
               u32 v53 = At<u32>((void*)v50, 0x18);  // warm 1
               At<void*>(frame, 0x118) = G_71017BE490;  // warm 1
               At<void*>(frame, 0x120) = self;  // warm 1
               At<u8>(frame, 0x98) = 0x1;  // warm 1
               At<u32>(frame, 0x148) = 0x0;  // warm 1
               At<u64>(frame, 0x130) = 0x0;  // warm 1
               At<u32>(frame, 0x94) = v53;  // warm 1
               u64 v54 = At<u64>(frame, 0x10C);  // warm 1
               At<u64>(frame, 0x194) = v54;  // warm 1
               At<u64>(frame, 0x138) = 0x0;  // warm 1
               At<u64>(frame, 0x140) = 0x0;  // warm 1
               Fn_memcpy((u64)(u64)(frame + 0x160), (u64)(u64)(frame + 0xD8), 0x30);  // warm 1
               At<u8>(frame, 0x190) = 0x1;  // warm 1
               At<u64>(frame, 0x1B8) = 0x0;  // warm 1
               u64 t34 = (u64)(((v47 < (u64)(u64)((frame + 0xC0))) ? v47 >= (u64)(u64)((frame + 0xA0)) : 0) ? (u64)(u64)((frame + 0x150)) : v47);  // warm 1
               At<u32>(frame, 0x1C0) = 0x0;  // warm 1
               At<u64>(frame, 0x128) = t34;  // warm 1
               u64 v55 = At<u64>(frame, 0x94);  // warm 1
               At<u64>(frame, 0x1A8) = 0x0;  // warm 1
               At<u64>(frame, 0x1B0) = 0x0;  // warm 1
               At<u64>(frame, 0x20C) = v55;  // warm 1
               Fn_memcpy((u64)(u64)(frame + 0x1D8), (u64)(u64)(frame + 0x60), 0x30);  // warm 1
               u64 v56 = self->mUnk138;  // warm 1
               At<u8>(frame, 0x208) = 0x1;  // warm 1
               u64 t35 = (u64)(((v50 < (u64)(u64)((frame + 0x48))) ? v50 >= (u64)(u64)((frame + 0x28)) : 0) ? (u64)(u64)((frame + 0x1C8)) : v50);  // warm 1
               At<u64>(frame, 0x1A0) = t35;  // warm 1
               u64 v57 = At<u64>((void*)v56, 0x0);  // warm 1
               u64 v58 = At<u64>((void*)v57, 0x20);  // warm 1
               u32 r8 = ((u32 (*)(u64, void*, void*))v58)(v56, a1, (frame + 0x118));  // warm 1
               if (((r8 >> 0) & 1) != 0) {  // warm 1
                u64 v59 = self->mUnk20;  // warm 1
                u64 v60 = At<u64>((void*)v59, 0x90);  // warm 1
                u64 v61 = self->mUnk30;  // warm 1
                f32 v62 = At<f32>((void*)v61, 0xF0);  // warm 1
                f32 v63 = At<f32>((void*)v61, 0xF4);  // warm 1
                f32 r9 = Fn_RandomRangeF(v60, v62, v63);  // warm 1
                self->mUnk12C = r9;  // warm 1
               }
               u64 v64 = At<u64>(frame, 0x0);  // warm 1
               u64 v65 = At<u64>(frame, 0x8);  // warm 1
               m58 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65)));  // warm 1
              }
              m66 = m58;  // warm 1
             }
             m74 = m66;  // warm 1
            }
            m82 = m74;  // warm 1
           }
           m90 = m82;  // warm 1
          }
          m98 = m90;  // warm 1
         }
         m112 = a1;  // warm 1
         m106 = m98;  // warm 1
        }
        m119 = m112;  // warm 1
        m113 = m106;  // warm 1
       }
       m126 = m119;  // warm 1
       m120 = m113;  // warm 1
      }
      m133 = m126;  // warm 1
      m127 = m120;  // warm 1
     }
     m140 = m133;  // warm 1
     m134 = m127;  // warm 1
    } else {
     m140 = a1;
     m134 = vsetq_lane_f32(m46, vdupq_n_f32(0), 0);
    }
    Floats4f r10 = Fn_710028C430(self, m140, 0x0, vgetq_lane_f32(m134, 0));
    u64 v66 = self->mUnk30;
    u32 v67 = (u32)At<u8>((void*)v66, 0x177);
    f32 m141;
    f32 m142;
    f32 m143;
    f32 m144;
    if (v67 != 0) {
     f32 v68 = At<f32>((void*)v66, 0x168);  // warm 1
     f32 t36 = v68 * f0;  // warm 1
     f32 v69 = self->mUnk108;  // warm 1
     f32 t37 = 1.0f - t36;  // warm 1
     f32 t38 = r10.f0 * t36;  // warm 1
     f32 t39 = r10.f1 * t36;  // warm 1
     f32 t40 = r10.f2 * t36;  // warm 1
     f32 t41 = __builtin_elementwise_fma(v69, t37, t38);  // warm 1
     f32 v70 = self->mUnk10C;  // warm 1
     f32 t42 = __builtin_elementwise_fma(v70, t37, t39);  // warm 1
     f32 v71 = self->mUnk110;  // warm 1
     f32 t43 = __builtin_elementwise_fma(v71, t37, t40);  // warm 1
     m141 = t41;  // warm 1
     m142 = t42;  // warm 1
     m143 = t43;  // warm 1
     m144 = t36;  // warm 1
    } else {
     m141 = r10.f0;
     m142 = r10.f1;
     m143 = r10.f2;
     m144 = r10.f3;
    }
    u64 v72 = self->mUnk158;
    self->mUnk108 = m141;
    self->mUnk10C = m142;
    self->mUnk110 = m143;
    f32 m151;
    f32 m153;
    f32 m154;
    u64 m155;
    if (v72 == 0) {
     m151 = m141;
     m153 = m143;
     m154 = m144;
     m155 = v72;
    } else {
     u32 v73 = (u32)self->mUnk160;
     f32 m145;
     f32 m147;
     f32 m148;
     u64 m149;
     if (v73 != 0) {
      u64 v74 = At<u64>((void*)v72, 0x0);  // warm 1
      u64 v75 = At<u64>((void*)v74, 0x30);  // warm 1
      Floats4f r11 = ((Floats4f (*)(u64, void*, void*, f32, f32, f32, f32, f32, f32))v75)(v72, m140, self, f0, m142, m143, JUNK_S(3), JUNK_S(4), JUNK_S(5));  // warm 1
      u64 xj11_0 = JUNK_X(0);  // warm 1
      f32 v76 = self->mUnk108;  // warm 1
      m145 = v76;  // warm 1
      m147 = r11.f2;  // warm 1
      m148 = r11.f3;  // warm 1
      m149 = xj11_0;  // warm 1
     } else {
      m145 = m141;
      m147 = m143;
      m148 = m144;
      m149 = v72;
     }
     m151 = m145;
     m153 = m147;
     m154 = m148;
     m155 = m149;
    }
    f32 v77 = At<f32>(G_71013BEE0C, 0);
    f32 v78 = At<f32>(self, 0xFC);
    f32 t44 = __builtin_fabsf(v78 - m151);
    f32 m157;
    f32 m158;
    f32 m234;
    if (!(t44 < v77)) {
     m157 = t44;
     m158 = v78;
     goto tail15;
    }
    {
     f32 v79 = At<f32>(self, 0x100);
     f32 v80 = self->mUnk10C;
     f32 t45 = __builtin_fabsf(v79 - v80);
     if (!(t45 < v77)) {
      m157 = t45;
      m158 = v80;
      goto tail15;
     }
     f32 v81 = At<f32>(self, 0x104);
     f32 v82 = self->mUnk110;
     f32 t46 = __builtin_fabsf(v81 - v82);
     if (!(t46 < v77)) {
      m157 = t46;
      m158 = v82;
      goto tail15;
     }
     At<u32>(self, 0xF8) = 0x0;
     m234 = t46;
     goto tail17;
    }
    tail15:;
    {
     u32 v83 = (u32)self->mUnk118;
     f32 m179;
     f32 m190;
     f32 m181;
     f32 m188;
     f32 m182;
     f32 m189;
     u64 m183;
     u64 m191;
     if (v83 != 0) {
      f32 v84 = self->mUnk114;  // warm 1
      m179 = v84;  // warm 1
      m181 = m153;  // warm 1
      m182 = m154;  // warm 1
      m183 = m155;  // warm 1
      goto tail18;  // warm 1
     }
     {
      u64 v85 = self->mUnk1A0;
      u64 v86 = self->mUnk1A8;
      u64 v87 = self->mUnk1B0;
      u64 m169;
      f32 m176;
      f32 m174;
      f32 m175;
      u64 m177;
      if (v85 != 0) {
       u64 t47 = (u64)(v87 & 0x1ull);  // warm 1
       m169 = t47;  // warm 1
       goto tail19;  // warm 1
      } else {
       u64 t48 = (u64)(v87 & 0x1ull);
       u64 t49 = (u64)(t48 | v86);
       u32 t50 = (u32)(((v87 != 0x0ull) ? t49 == 0x0ull : 1) ? 1 : 0);
       if (v86 != 0) {
        m169 = t48;  // warm 1
        goto tail19;  // warm 1
       } else {
        if (t50 == 0) {
         m169 = t48;  // warm 1
         goto tail19;  // warm 1
        } else {
         u64 v88 = self->mUnk1B8;
         if (v88 != 0) {
          m169 = t48;  // warm 1
          goto tail19;  // warm 1
         } else {
          u32 v89 = self->mUnkAC;
          u64 t51 = (u64)((u64)v89 & 0x1FFFFull);
          u64 t53 = (u64)&((Elem10*)((u8*)m140 + 0x570160))[t51];
          u64 v90 = At<u64>((void*)t53, 0x0);
          u64 v91 = At<u64>((void*)v90, 0x0);
          u64 v92 = At<u64>((void*)v91, 0x10);
          Floats4f r12 = ((Floats4f (*)(u64, f32, f32, f32, f32, f32, f32))v92)(v90, m157, m158, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
          u64 xj12_0 = JUNK_X(0);
          u32 v93 = At<u32>((void*)v90, 0x120);
          f32 m167;
          if ((u32)(v93 + 0x1u) == 0) {
           goto tail22;  // warm 1
          }
          {
           u64 t54 = (u64)((u64)v93 & 0x1FFFFull);
           u64 t56 = (u64)&((Elem10*)((u8*)m140 + 0x570160))[t54];
           u64 v94 = At<u64>((void*)t56, 0x0);
           u64 m160;
           f32 m162;
           if (v94 == 0) {
            goto tail22;  // warm 1
           }
           {
            u32 v95 = At<u32>((void*)v94, 0x18);
            if (v95 != v93) {
             goto tail22;  // warm 1
            }
            u32 v96 = (u32)At<u8>((void*)v94, 0x1C);
            u32 t57 = (u32)(v96 & 0x6u);
            if (t57 != 0x2u) {
             goto tail22;  // warm 1
            }
            u64 v97 = At<u64>((void*)v94, 0x20);
            if (v97 == 0) {
             goto tail22;  // warm 1
            }
            u32 v98 = (u32)At<u8>((void*)v97, 0x1C);
            u32 t58 = (u32)(v98 & 0xF8u);
            if (t58 != 0xD8u) {
             goto tail22;  // warm 1
            }
            u32 v99 = self->mUnkD8;
            u64 v100 = self->mUnk30;
            if (v99 == 0x2u) {
             m160 = v100;  // warm 1
             goto tail23;  // warm 1
            }
            f32 v101 = At<f32>((void*)v100, 0x148);
            m162 = v101;
            goto tail25;
           }
           tail23:;
           {
            f32 v102 = At<f32>((void*)m160, 0x14C);
            m162 = v102;
           }
           tail25:;
           m167 = m162;
           goto tail26;
          }
          tail22:;
          {
           u64 v103 = self->mUnk30;
           f32 v104 = At<f32>((void*)v103, 0x14C);
           m167 = v104;
          }
          tail26:;
          m179 = m167;
          m181 = r12.f2;
          m182 = r12.f3;
          m183 = xj12_0;
          goto tail18;
         }
        }
       }
      }
      tail19:;
      {
       u64 t59 = (u64)(v85 + (u64)((s64)v87 >> 1));
       u64 m170;
       if (m169 == 0) {
        m170 = v86;
       } else {
        u64 v105 = At<u64>((void*)t59, 0x0);
        u64 t60 = (u64)((u8*)v105) + v86;
        u64 v106 = At<u64>((void*)t60, 0x0);
        m170 = v106;
       }
       Floats4f r13 = ((Floats4f (*)(u64, void*, f32, f32, f32, f32, f32, f32))m170)(t59, m140, m157, m158, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
       u64 xj13_0 = JUNK_X(0);
       m176 = r13.f0;
       m174 = r13.f2;
       m175 = r13.f3;
       m177 = xj13_0;
      }
      m190 = m176;
      m188 = m174;
      m189 = m175;
      m191 = m177;
      goto tail28;
     }
     tail18:;
     {
      f32 v107 = At<f32>(G_71013BEF24, 0);
      f32 t61 = m179 * v107;
      m190 = t61;
      m188 = m181;
      m189 = m182;
      m191 = m183;
     }
     tail28:;
     u64 v108 = self->mUnk30;
     u32 v109 = (u32)self->mUnkEC;
     u64 t62 = (u64)((v109 == 0x0u) ? (u64)((u64)v108 + 0x150) : (u64)((u64)self + 0xE8));
     f32 v110 = At<f32>((void*)t62, 0x0);
     f32 m229;
     if (!(v110 >= 180.0f)) {
      goto tail29;
     }
     {
      f32 v111 = At<f32>((void*)v108, 0x154);
      if (!(v111 >= 180.0f)) {
       goto tail29;
      }
      u64 v112 = At<u64>(frame, 0x0);
      u64 v113 = At<u64>(frame, 0x8);
      f32 t63 = __builtin_bit_cast(f32, (u32)v112) * m190;
      At<f32>(frame, 0x118) = t63;
      Floats4f r14 = Fn_RotateTowardLimited((u8*)self + 0xFC, (u8*)self + 0x108, (frame + 0x118));
      f32 t64 = r14.f1 + r14.f1;
      f32 t65 = r14.f2 + r14.f2;
      f32 t66 = r14.f3 + r14.f3;
      f32 t67 = r14.f0 * t64;
      f32 t68 = r14.f0 * t65;
      f32 t69 = r14.f0 * t66;
      f32 t70 = r14.f2 * t65;
      f32 t71 = r14.f1 * t64;
      f32 t72 = r14.f2 * t64;
      f32 t73 = r14.f3 * t64;
      f32 t74 = r14.f3 * t65;
      f32 t75 = r14.f3 * t66;
      f32 t76 = 1.0f - t70;
      f32 t77 = t72 - t69;
      f32 t78 = 1.0f - t71;
      f32 v114 = At<f32>(self, 0xFC);
      f32 v115 = At<f32>(self, 0x100);
      f32 t79 = t73 + t68;
      f32 t80 = t72 + t69;
      f32 v116 = At<f32>(self, 0x104);
      f32 t81 = t74 - t67;
      f32 t82 = t76 - t75;
      f32 t83 = t78 - t75;
      f32 t84 = v115 * t77;
      f32 t85 = __builtin_elementwise_fma(v114, t82, t84);
      f32 t86 = v115 * t83;
      f32 t87 = __builtin_elementwise_fma(v114, t80, t86);
      f32 t88 = __builtin_elementwise_fma(v116, t79, t85);
      f32 t89 = __builtin_elementwise_fma(v116, t81, t87);
      u32 t90 = __builtin_bit_cast(u32, t88);
      At<f32>(self, 0xFC) = t88;
      At<f32>(self, 0x100) = t89;
      v4f m199;
      f32 m200;
      if ((u32)(0x7F800000u & (u32)~t90) == 0) {
       goto tail30;
      }
      {
       u32 t91 = __builtin_bit_cast(u32, t89);
       if ((u32)(0x7F800000u & (u32)~t91) == 0) {
        goto tail30;
       }
       f32 t92 = t73 - t68;
       f32 t93 = t67 + t74;
       f32 t94 = t78 - t70;
       f32 t95 = v115 * t93;
       f32 t96 = __builtin_elementwise_fma(v114, t92, t95);
       f32 t97 = __builtin_elementwise_fma(v116, t94, t96);
       u32 t98 = __builtin_bit_cast(u32, t97);
       u32 t99 = (u32)(t98 & 0x7F800000u);
       if (t99 == 0x7F800000u) {
        goto tail30;
       }
       f32 t100 = t89 * t89;
       f32 t101 = __builtin_elementwise_fma(t88, t88, t100);
       f32 v117 = At<f32>(G_71013BE960, 0);
       f32 t102 = __builtin_elementwise_fma(t97, t97, t101);
       if (!(t102 >= v117)) {
        goto tail30;
       }
       f64 v118 = At<f64>(self, 0xFC);
       v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v118, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v118, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       f64 t104 = __builtin_bit_cast(f64, (u64)t98);
       v4f t105 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t104, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v118, vdupq_n_f64(0), 0))), 1));
       v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t104, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t104, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t107 = vcombine_f32(vget_low_f32(vaddq_f32(t106, t103)), vdup_n_f32(0));
       v4f t108 = vcombine_f32(vpadd_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
       v4f t109 = vcombine_f32(vrsqrte_f32(vget_low_f32(t108)), vdup_n_f32(0));
       v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t109)), vdup_n_f32(0));
       v4f t111 = vcombine_f32(vrsqrts_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));
       v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t111)), vdup_n_f32(0));
       v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));
       v4f t114 = vcombine_f32(vrsqrts_f32(vget_low_f32(t108), vget_low_f32(t113)), vdup_n_f32(0));
       v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t114)), vdup_n_f32(0));
       v4f t116 = vmulxq_laneq_f32(t105, t115, 0);
       f32 t117 = vgetq_lane_f32(t116, 2);
       At<f64>(self, 0xFC) = vgetq_lane_f64(vreinterpretq_f64_f32(t116), 0);
       At<f32>(self, 0x104) = vgetq_lane_f32(t116, 2);
       m199 = t116;
       m200 = t117;
       goto tail33;
      }
      tail30:;
      {
       At<u32>(self, 0x104) = 0x0;
       At<u64>(self, 0xFC) = 0x0;
       m199 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m200 = 0.0f;
      }
      tail33:;
      f32 t118 = -(vgetq_lane_f32(m199, 0));
      f32 r15 = Fn_atan2f(0x0, t118, m200);
      self->mUnkF0 = r15;
      f32 v119 = At<f32>(self, 0x100);
      f32 t119 = -1.0f - v119;
      f32 t120 = (t119 >= 0.0f) ? -1.0f : v119;
      f32 t121 = t120 + -1.0f;
      f32 t122 = (t121 >= 0.0f) ? 1.0f : t120;
      f32 r16 = Fn_asinf(t122);
      f32 v120 = At<f32>(G_71013BE4D4, 0);
      f32 v121 = At<f32>(G_71013BE5F4, 0);
      [[gnu::nodebug]] f32 t123 = m190 * v120;
      f32 t124 = t123 * v121;
      f32 t125 = __builtin_fabsf(t124);
      self->mUnkF4 = r16;
      At<f32>(self, 0xF8) = t125;
      m229 = r16;
      goto tail34;
     }
     tail29:;
     {
      f32 v122 = self->mUnk108;
      f32 t126 = -(v122);
      f32 v123 = self->mUnk110;
      f32 r17 = Fn_atan2f(m191, t126, v123);
      f32 v124 = self->mUnk10C;
      u32 t127 = (u32)((r17 >= 0.0f) ? 1 : 0);
      f32 t128 = -1.0f - v124;
      f32 t129 = (t128 >= 0.0f) ? -1.0f : v124;
      f32 t130 = t129 + -1.0f;
      f32 t131 = (t130 >= 0.0f) ? 1.0f : t129;
      Floats4f r18 = ((Floats4f (*)(f32))Fn_asinf)(t131);
      new ((frame + 0x118)) Result(Fn_710028CBFC(self, m140));
      f32 v125 = At<f32>(frame, 0x12C);
      f32 v126 = At<f32>(G_71013BE9B0, 0);
      f32 t132 = __builtin_fabsf(r17);
      u64 t133 = (u64)(G_71013BF4F0) + ((u64)(u32)t127 << 2);
      f32 v127 = At<f32>((void*)t133, 0x0);
      u64 v128 = self->mUnk30;
      f32 v129 = At<f32>((void*)v128, 0x150);
      f32 t134 = v127 - r17;
      f32 t135 = ((v125 < 0.0f) ? t132 > v126 : 0) ? t134 : r17;
      f32 v130 = self->mUnkF0;
      f32 v131 = self->mUnkF4;
      f32 t136 = r18.f0 - v131;
      f32 t137 = t135 - v130;
      f32 t138 = (t137 >= 0.0f) ? 1.0f : -1.0f;
      f32 t139 = (t136 >= 0.0f) ? 1.0f : -1.0f;
      f32 m208;
      if (!(v129 >= 180.0f)) {
       m208 = t138;
      } else {
       f32 v132 = At<f32>(G_71013BE4D4, 0);
       f32 t140 = t137 * v132;
       f32 t141 = __builtin_fabsf(t140);
       f32 t142 = -(t138);
       f32 t143 = (!(t141 > 180.0f)) ? t138 : t142;
       m208 = t143;
      }
      f32 v133 = At<f32>((void*)v128, 0x154);
      f32 m210;
      if (!(v133 >= 180.0f)) {
       m210 = t139;
      } else {
       f32 v134 = At<f32>(G_71013BE4D4, 0);
       f32 t144 = t136 * v134;
       f32 t145 = __builtin_fabsf(t144);
       f32 t146 = -(t139);
       f32 t147 = (!(t145 > 180.0f)) ? t139 : t146;
       m210 = t147;
      }
      u64 v135 = At<u64>(frame, 0x0);
      u64 v136 = At<u64>(frame, 0x8);
      f32 t148 = __builtin_fabsf(t137);
      f32 t149 = __builtin_fabsf(t136);
      f32 t150 = __builtin_bit_cast(f32, (u32)v135) * m190;
      f32 t151 = t150 - t148;
      f32 t152 = t150 - t149;
      f32 t153 = (t151 >= 0.0f) ? t148 : t150;
      f32 t154 = t153 * m208;
      f32 v137 = At<f32>(G_71013BEF24, 0);
      u32 v138 = (u32)self->mUnkE4;
      f32 t155 = (t152 >= 0.0f) ? t149 : t150;
      f32 v139 = self->mUnkE0;
      u32 v140 = (u32)self->mUnkEC;
      f32 t156 = t155 * m210;
      f32 t157 = v130 + t154;
      f32 t158 = v131 + t156;
      self->mUnkF0 = t157;
      self->mUnkF4 = t158;
      f32 v141 = At<f32>((void*)v128, 0x150);
      f32 t159 = -(v141);
      f32 t160 = (v138 == 0x0u) ? t159 : v139;
      f32 v142 = self->mUnkE8;
      f32 t161 = t160 * v137;
      f32 t162 = (v140 == 0x0u) ? v141 : v142;
      f32 t163 = t161 - t157;
      f32 t164 = t162 * v137;
      f32 t165 = (t163 >= 0.0f) ? t161 : t157;
      f32 t166 = t165 - t164;
      f32 t167 = (t166 >= 0.0f) ? t164 : t165;
      f32 v143 = At<f32>(G_71013BEB4C, 0);
      self->mUnkF0 = t167;
      f32 t168 = __builtin_fabsf(t167);
      f32 v144 = At<f32>((void*)v128, 0x154);
      f32 t169 = v144 * v143;
      f32 t170 = v144 * v137;
      f32 t171 = t169 - t158;
      f32 t172 = (t171 >= 0.0f) ? t169 : t158;
      f32 t173 = t172 - t170;
      f32 t174 = (t173 >= 0.0f) ? t170 : t172;
      f32 v145 = At<f32>(G_71013BED30, 0);
      self->mUnkF4 = t174;
      f32 m213;
      if (t168 <= v145) {
       m213 = t167;
      } else {
       f32 v146 = At<f32>(G_71013BEE04, 0);
       f32 v147 = At<f32>(G_71013BEC34, 0);
       f32 v148 = At<f32>(G_71013BE478, 0);
       f32 v149 = At<f32>(G_71013BEB2C, 0);
       f32 t175 = t167 * v146;
       f32 t176 = __builtin_bit_cast(f32, (u32)(t175 != t175 ? 0 : t175 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t175 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t175));
       f32 t177 = (f32)__builtin_bit_cast(s32, t176);
       f32 t178 = __builtin_elementwise_fma(t177, v147, t167);
       f32 t179 = t178 + v149;
       f32 t180 = v149 - t178;
       f32 t181 = t178 + v148;
       f32 t182 = t178 + v147;
       f32 t183 = (t180 >= 0.0f) ? t181 : t178;
       f32 t184 = (t179 >= 0.0f) ? t182 : t183;
       m213 = t184;
      }
      f32 t185 = m213 * m213;
      f32 v150 = At<f32>(G_71013BEC3C, 0);
      f32 t186 = m213 * t185;
      f32 t187 = m213 * v150;
      f32 v151 = At<f32>(G_71013BEF7C, 0);
      f32 t188 = t185 * t186;
      f32 t189 = __builtin_elementwise_fma(t186, v151, t187);
      f32 v152 = At<f32>(G_71013BE8FC, 0);
      f32 t190 = __builtin_elementwise_fma(t188, v152, t189);
      f32 t191 = t185 * t188;
      f32 v153 = At<f32>(G_71013BE9B4, 0);
      f32 m216;
      if (t168 <= v145) {
       m216 = t167;
      } else {
       f32 v154 = At<f32>(G_71013BEE04, 0);
       f32 v155 = At<f32>(G_71013BEC34, 0);
       f32 v156 = At<f32>(G_71013BE478, 0);
       f32 v157 = At<f32>(G_71013BEB2C, 0);
       f32 t192 = t167 * v154;
       f32 t193 = __builtin_bit_cast(f32, (u32)(t192 != t192 ? 0 : t192 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t192 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t192));
       f32 t194 = (f32)__builtin_bit_cast(s32, t193);
       f32 t195 = __builtin_elementwise_fma(t194, v155, t167);
       f32 t196 = t195 + v157;
       f32 t197 = v157 - t195;
       f32 t198 = t195 + v156;
       f32 t199 = t195 + v155;
       f32 t200 = (t197 >= 0.0f) ? t198 : t195;
       f32 t201 = (t196 >= 0.0f) ? t199 : t200;
       m216 = t201;
      }
      f32 t202 = __builtin_elementwise_fma(-(t191), v153, -(t190));
      f32 t203 = m216 * m216;
      f32 v158 = At<f32>(G_71013BE5A4, 0);
      f32 v159 = At<f32>(G_71013BE69C, 0);
      f32 t204 = t203 * t203;
      f32 t205 = __builtin_elementwise_fma(t203, v158, 1.0f);
      f32 t206 = __builtin_elementwise_fma(t204, v159, t205);
      f32 t207 = t203 * t204;
      f32 v160 = At<f32>(G_71013BE6E4, 0);
      f32 t208 = __builtin_elementwise_fma(t207, v160, t206);
      f32 t209 = t203 * t207;
      f32 v161 = At<f32>(G_71013BEF78, 0);
      f32 t210 = __builtin_elementwise_fma(t209, v161, t208);
      f32 t211 = __builtin_fabsf(t174);
      f32 m220;
      if (t211 <= v145) {
       m220 = t174;
      } else {
       f32 v162 = At<f32>(G_71013BEE04, 0);
       f32 v163 = At<f32>(G_71013BEC34, 0);
       f32 v164 = At<f32>(G_71013BE478, 0);
       f32 v165 = At<f32>(G_71013BEB2C, 0);
       f32 t212 = t174 * v162;
       f32 t213 = __builtin_bit_cast(f32, (u32)(t212 != t212 ? 0 : t212 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t212 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t212));
       f32 t214 = (f32)__builtin_bit_cast(s32, t213);
       f32 t215 = __builtin_elementwise_fma(t214, v163, t174);
       f32 t216 = t215 + v165;
       f32 t217 = v165 - t215;
       f32 t218 = t215 + v164;
       f32 t219 = t215 + v163;
       f32 t220 = (t217 >= 0.0f) ? t218 : t215;
       f32 t221 = (t216 >= 0.0f) ? t219 : t220;
       m220 = t221;
      }
      f32 t222 = m220 * m220;
      f32 t223 = m220 * v150;
      At<f32>(self, 0x104) = t210;
      f32 t224 = m220 * t222;
      f32 t225 = t222 * t224;
      f32 t226 = __builtin_elementwise_fma(t224, v151, t223);
      f32 t227 = t222 * t225;
      f32 t228 = __builtin_elementwise_fma(t225, v152, t226);
      f32 t229 = __builtin_elementwise_fma(t227, v153, t228);
      At<f32>(self, 0xFC) = t202;
      At<f32>(self, 0x100) = t229;
      f32 m225;
      f32 m221;
      if (!(__builtin_bit_cast(f32, (u32)v135) > 0.0f)) {
       m225 = 0.0f;
       m221 = v130;
      } else {
       u64 v166 = At<u64>(frame, 0x10);
       u64 v167 = At<u64>(frame, 0x18);
       f32 t230 = t174 - v131;
       f32 v168 = At<f32>(G_71013BE4D4, 0);
       f32 t231 = t167 - v130;
       v4f t232 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v135), vcreate_u64(v136))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v166), vcreate_u64(v167))), 0);
       v4f t233 = vcombine_f32(vrecpe_f32(vget_low_f32(t232)), vdup_n_f32(0));
       v4f t234 = vcombine_f32(vrecps_f32(vget_low_f32(t233), vget_low_f32(t232)), vdup_n_f32(0));
       v4f t235 = vcombine_f32(vmul_f32(vget_low_f32(t233), vget_low_f32(t234)), vdup_n_f32(0));
       f32 t236 = t230 * v168;
       v4f t237 = vcombine_f32(vrecps_f32(vget_low_f32(t235), vget_low_f32(t232)), vdup_n_f32(0));
       v4f t238 = vcombine_f32(vmul_f32(vget_low_f32(t235), vget_low_f32(t237)), vdup_n_f32(0));
       f32 t239 = t231 * v168;
       f32 t240 = t236 * vgetq_lane_f32(t238, 0);
       f32 t241 = t239 * vgetq_lane_f32(t238, 0);
       f32 t242 = t240 * t240;
       f32 t243 = t241 * t241;
       f32 t244 = t242 + t243;
       v4f t245 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t244, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v166), vcreate_u64(v167))), 0);
       v4f t246 = vcombine_f32(vrsqrte_f32(vget_low_f32(t245)), vdup_n_f32(0));
       v4f t247 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t245, vdupq_n_f32(0)))), vdup_n_f32(0));
       v4f t248 = vcombine_f32(vmul_f32(vget_low_f32(t246), vget_low_f32(t246)), vdup_n_f32(0));
       v4f t249 = vcombine_f32(vrsqrts_f32(vget_low_f32(t245), vget_low_f32(t248)), vdup_n_f32(0));
       v4f t250 = vcombine_f32(vmul_f32(vget_low_f32(t246), vget_low_f32(t249)), vdup_n_f32(0));
       v4f t251 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t250), vreinterpretq_u32_f32(t247)))), vdup_n_f32(0));
       f32 t252 = t244 * vgetq_lane_f32(t251, 0);
       m225 = t252;
       m221 = t244;
      }
      At<f32>(self, 0xF8) = m225;
      m229 = m221;
     }
     tail34:;
     m234 = m229;
    }
    tail17:;
    u32 v169 = self->mUnkB4;
    if (!((u32)(v169 + 0x1u) == 0)) {
     u64 t253 = (u64)((u64)v169 & 0x1FFFFull);
     u64 t254 = (u64)((u64)(u64)m140 + (t253 << 4));
     u64 t255 = (u64)((u8*)t254) + 0x570160ull;
     u64 v170 = At<u64>((void*)t255, 0x0);
     if (!(v170 == 0)) {
      u32 v171 = At<u32>((void*)v170, 0x18);
      if (!(v171 != v169)) {
       u32 v172 = (u32)At<u8>((void*)v170, 0x1C);
       u32 t256 = (u32)(v172 & 0x6u);
       if (!(t256 != 0x2u)) {
        u64 v173 = At<u64>((void*)v170, 0x20);
        if (v173 != 0) {
         new ((frame + 0x118)) Result(Fn_710055147C(self, m140));  // warm 1
         u64 v174 = At<u64>((void*)v173, 0x38);  // warm 1
         f32 v175 = At<f32>(frame, 0x118);  // warm 1
         f32 v176 = At<f32>((void*)v174, 0x0);  // warm 1
         f32 t257 = __builtin_fabsf(v175 - v176);  // warm 1
         if (!(t257 < 1.1920928955078125e-07f)) {  // warm 1
          goto tail35;  // warm 1
         }
         {
          f32 v177 = At<f32>(frame, 0x11C);  // warm 1
          f32 v178 = At<f32>((void*)v174, 0x4);  // warm 1
          f32 t258 = __builtin_fabsf(v177 - v178);  // warm 1
          if (!(t258 < 1.1920928955078125e-07f)) {  // warm 1
           goto tail35;  // warm 1
          }
          f32 v179 = At<f32>(frame, 0x120);  // warm 1
          f32 v180 = At<f32>((void*)v174, 0x8);  // warm 1
          f32 t259 = __builtin_fabsf(v179 - v180);  // warm 1
          if (!(t259 < 1.1920928955078125e-07f)) {  // warm 1
           goto tail35;  // warm 1
          }
          f32 v181 = At<f32>(frame, 0x124);  // warm 1
          f32 v182 = At<f32>((void*)v174, 0xC);  // warm 1
          f32 t260 = __builtin_fabsf(v181 - v182);  // warm 1
          if (!(t260 < 1.1920928955078125e-07f)) {  // warm 1
           goto tail35;  // warm 1
          }
          f32 v183 = At<f32>(frame, 0x128);  // warm 1
          f32 v184 = At<f32>((void*)v174, 0x10);  // warm 1
          f32 t261 = __builtin_fabsf(v183 - v184);  // warm 1
          if (!(t261 < 1.1920928955078125e-07f)) {  // warm 1
           goto tail35;  // warm 1
          }
          f32 v185 = At<f32>(frame, 0x12C);  // warm 1
          f32 v186 = At<f32>((void*)v174, 0x14);  // warm 1
          f32 t262 = __builtin_fabsf(v185 - v186);  // warm 1
          if (!(t262 < 1.1920928955078125e-07f)) {  // warm 1
           goto tail35;  // warm 1
          }
          f32 v187 = At<f32>(frame, 0x130);  // warm 1
          f32 v188 = At<f32>((void*)v174, 0x18);  // warm 1
          f32 t263 = __builtin_fabsf(v187 - v188);  // warm 1
          if (!(t263 < 1.1920928955078125e-07f)) {  // warm 1
           goto tail35;  // warm 1
          }
          f32 v189 = At<f32>(frame, 0x134);  // warm 1
          f32 v190 = At<f32>((void*)v174, 0x1C);  // warm 1
          f32 t264 = __builtin_fabsf(v189 - v190);  // warm 1
          if (!(t264 < 1.1920928955078125e-07f)) {  // warm 1
           goto tail35;  // warm 1
          }
          f32 v191 = At<f32>(frame, 0x138);  // warm 1
          f32 v192 = At<f32>((void*)v174, 0x20);  // warm 1
          f32 t265 = __builtin_fabsf(v191 - v192);  // warm 1
          if (!(t265 < 1.1920928955078125e-07f)) {  // warm 1
           goto tail35;  // warm 1
          }
          f32 v193 = At<f32>(frame, 0x13C);  // warm 1
          f32 v194 = At<f32>((void*)v174, 0x24);  // warm 1
          f32 t266 = __builtin_fabsf(v193 - v194);  // warm 1
          if (!(t266 < 1.1920928955078125e-07f)) {  // warm 1
           goto tail35;  // warm 1
          }
          f32 v195 = At<f32>(frame, 0x140);  // warm 1
          f32 v196 = At<f32>((void*)v174, 0x28);  // warm 1
          f32 t267 = __builtin_fabsf(v195 - v196);  // warm 1
          if (!(t267 < 1.1920928955078125e-07f)) {  // warm 1
           goto tail35;  // warm 1
          }
          f32 v197 = At<f32>(frame, 0x144);  // warm 1
          f32 v198 = At<f32>((void*)v174, 0x2C);  // warm 1
          f32 t268 = __builtin_fabsf(v197 - v198);  // warm 1
          if (!(t268 < 1.1920928955078125e-07f)) {  // warm 1
           goto tail35;  // warm 1
          }
          goto tail46;  // warm 1
         }
         tail35:;
         {
          Fn_memcpy(v174, (u64)(u64)(frame + 0x118), 0x30);  // warm 1
          f32 v199 = At<f32>(frame, 0x124);  // warm 1
          f32 v200 = At<f32>(frame, 0x134);  // warm 1
          f32 v201 = At<f32>(frame, 0x144);  // warm 1
          u64 v202 = At<u64>((void*)v173, 0x38);  // warm 1
          At<f32>((void*)v202, 0x3C) = v199;  // warm 1
          At<f32>((void*)v202, 0x40) = v200;  // warm 1
          At<f32>((void*)v202, 0x44) = v201;  // warm 1
          u64 v203 = At<u64>((void*)v173, 0x178);  // warm 1
          if (!(v203 == 0)) {  // warm 1
           f32 l0 = v199;  // warm 1
           f32 l1 = v200;  // warm 1
           f32 l2 = v201;  // warm 1
           u64 l3 = v203;  // warm 1
           for (;;) {  // warm 1
            u64 v204 = At<u64>((void*)l3, 0x18);  // warm 1
            u64 v205 = At<u64>((void*)l3, 0x20);  // warm 1
            u64 v206 = At<u64>((void*)l3, 0x28);  // warm 1
            u64 t269 = (u64)(v204 + (u64)((s64)v206 >> 1));  // warm 1
            u64 m239;  // warm 1
            if ((((u32)v206 >> 0) & 1) == 0) {  // warm 1
             m239 = v205;  // warm 1
            } else {
             u64 v207 = At<u64>((void*)t269, 0x0);  // warm 1
             u64 t270 = (u64)((u8*)v207) + v205;  // warm 1
             u64 v208 = At<u64>((void*)t270, 0x0);  // warm 1
             m239 = v208;  // warm 1
            }
            u64 v209 = At<u64>((void*)l3, 0x10);  // warm 1
            Floats3f r22 = ((Floats3f (*)(u64, u64, f32, f32, f32))m239)(t269, v173, l0, l1, l2);  // warm 1
            if (v209 == 0) {  // warm 1
             break;
            } else {
             f32 nl0 = r22.f0;  // warm 1
             f32 nl1 = r22.f1;  // warm 1
             f32 nl2 = r22.f2;  // warm 1
             u64 nl3 = v209;  // warm 1
             l0 = nl0;  // warm 1
             l1 = nl1;  // warm 1
             l2 = nl2;  // warm 1
             l3 = nl3;  // warm 1
             continue;
            }
           }
          }
         }
         tail46:;
        }
       }
      }
     }
    }
    u64 v210 = self->mUnk30;
    u32 v211 = (u32)At<u8>((void*)v210, 0x170);
    u32 m283;
    if (v211 != 0) {
     goto tail47;
    }
    {
     u32 v212 = self->mUnkD8;
     if (!(v212 != 0x1u)) {
      goto tail47;
     }
     m283 = v212;
     goto tail48;
    }
    tail47:;
    {
     u32 v213 = self->mUnkA0;
     if (!((u32)(v213 + 0x1u) == 0)) {
      u64 t271 = (u64)((u64)v213 & 0x1FFFFull);
      u64 t272 = (u64)((u64)(u64)m140 + (t271 << 4));
      u64 t273 = (u64)((u8*)t272) + 0x570160ull;
      u64 v214 = At<u64>((void*)t273, 0x0);
      if (!(v214 == 0)) {
       u32 v215 = At<u32>((void*)v214, 0x18);
       if (!(v215 != v213)) {
        u32 v216 = (u32)At<u8>((void*)v214, 0x1C);
        u32 t274 = (u32)(v216 & 0x6u);
        if (!(t274 != 0x2u)) {
         u64 v217 = At<u64>((void*)v214, 0x0);
         u64 v218 = At<u64>((void*)v217, 0x10);
         u32 r23 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v218)(v214, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
         if (!(r23 != 0xBCA078F7u)) {
          u64 v219 = At<u64>((void*)v214, 0x2E8);
          u32 v220 = self->mUnkC4;
          u64 v221 = At<u64>((void*)v219, 0x0);
          u64 v222 = At<u64>((void*)v221, 0x8);
          if (!((u32)(v220 + 0x1u) == 0)) {
           f32 v223 = self->mUnkF0;
           f32 v224 = At<f32>(G_71013BE4D4, 0);
           f32 t275 = v223 * v224;
           u32 v225 = (u32)At<u16>((void*)v222, 0x16);
           u64 t276 = (u64)(v222 + (u64)v225);
           if (((v220 >> 31) & 1) != 0) {
            u32 t277 = __builtin_bit_cast(u32, t275);  // warm 1
            Fn_RunOpsE56A68(t276, (u64)v220, (u64)t277);  // warm 1
           } else {
            u64 t278 = (u64)(((u64)v220 >> 21) & 0x7);
            u64 t279 = (u64)((u64)v220 & 0x3Full);
            u64 t280 = (u64)&((u64*)(t276))[t278];
            u64 v226 = At<u64>((void*)t280, 0x30);
            u64 t281 = (u64)((u8*)v226) + (t279 << 3);
            u64 v227 = At<u64>((void*)t281, 0x0);
            u32 t282 = (u32)((v220 >> 6) & 0x3FF);
            u64 t283 = (u64)(v227 + ((u64)(u32)t282 << 2));
            At<f32>((void*)t283, 0x4) = t275;
           }
          }
          u32 v228 = self->mUnkC8;
          if ((u32)(v228 + 0x1u) != 0) {
           f32 v229 = self->mUnkF4;  // warm 1
           f32 v230 = At<f32>(G_71013BE4D4, 0);  // warm 1
           f32 t284 = v229 * v230;  // warm 1
           u32 v231 = (u32)At<u16>((void*)v222, 0x16);  // warm 1
           u64 t285 = (u64)(v222 + (u64)v231);  // warm 1
           if (((v228 >> 31) & 1) != 0) {  // warm 1
            u32 t286 = __builtin_bit_cast(u32, t284);  // warm 1
            Fn_RunOpsE56A68(t285, (u64)v228, (u64)t286);  // warm 1
           } else {
            u64 t287 = (u64)(((u64)v228 >> 21) & 0x7);  // warm 1
            u64 t288 = (u64)((u64)v228 & 0x3Full);  // warm 1
            u64 t289 = (u64)(t285 + (t287 << 3));  // warm 1
            u64 v232 = At<u64>((void*)t289, 0x30);  // warm 1
            u64 t290 = (u64)((u8*)v232) + (t288 << 3);  // warm 1
            u64 v233 = At<u64>((void*)t290, 0x0);  // warm 1
            u32 t291 = (u32)((v228 >> 6) & 0x3FF);  // warm 1
            u64 t292 = (u64)(v233 + ((u64)(u32)t291 << 2));  // warm 1
            At<f32>((void*)t292, 0x4) = t284;  // warm 1
           }
          }
         }
        }
       }
      }
     }
     u32 v234 = self->mUnkD8;
     m283 = v234;
    }
    tail48:;
    if (m283 == 0x2u) {
     f32 v235 = At<f32>(self, 0xFC);  // warm 1
     f32 v236 = At<f32>(G_71018ECDCC, 0);  // warm 1
     f32 t293 = __builtin_fabsf(v235 - v236);  // warm 1
     if (!(!(t293 < v77))) {  // warm 1
      f32 v237 = At<f32>(self, 0x100);  // warm 1
      f32 v238 = At<f32>(G_71018ECDD0, 0);  // warm 1
      f32 t294 = __builtin_fabsf(v237 - v238);  // warm 1
      if (!(!(t294 < v77))) {  // warm 1
       f32 v239 = At<f32>(self, 0x104);  // warm 1
       f32 v240 = At<f32>(G_71018ECDD4, 0);  // warm 1
       f32 t295 = __builtin_fabsf(v239 - v240);  // warm 1
       if (!(!(t295 < v77))) {  // warm 1
        Fn_710028D520(self, m140);  // warm 1
        u64 v241 = self->mUnk48;  // warm 1
        self->mUnkD8 = 0x0;  // warm 1
        if (!(v241 == 0)) {  // warm 1
         u64 v242 = At<u64>((void*)v241, 0x0);  // warm 1
         u64 v243 = At<u64>((void*)v242, 0x10);  // warm 1
         ((void (*)(u64, void*, u64))v243)(v241, (u8*)self + 0x40, 0x0);  // warm 1
        }
       }
      }
     }
    }
    m296 = m140;
   }
   tail14:;
   m298 = m296;
  }
  tail7:;
  m300 = m298;
 }
 u32 v244 = self->mUnkD8;
 if (!(v244 != 0x1u)) {
  f32 v245 = At<f32>(self, 0xFC);
  f32 v246 = At<f32>(self, 0x100);
  f32 t296 = v245 * v245;
  f32 t297 = __builtin_elementwise_fma(v246, v246, t296);
  f32 v247 = At<f32>(self, 0x104);
  f32 t298 = __builtin_elementwise_fma(v247, v247, t297);
  f32 m302;
  v4f m301;
  if (!(t298 > 0.0f)) {
   u64 v248 = At<u64>(frame, 0x10);  // warm 1
   u64 v249 = At<u64>(frame, 0x18);  // warm 1
   m302 = 0.0f;  // warm 1
   m301 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v248), vcreate_u64(v249)));  // warm 1
  } else {
   u64 v250 = At<u64>(frame, 0x10);
   u64 v251 = At<u64>(frame, 0x18);
   f64 v252 = At<f64>(G_71013BF2E0, 0);
   v4f t299 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t298, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v250), vcreate_u64(v251))), 0);
   v4f t300 = vcombine_f32(vget_low_f32(vmaxq_f32(t299, vreinterpretq_f32_f64(vsetq_lane_f64(v252, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t301 = vcombine_f32(vrsqrte_f32(vget_low_f32(t300)), vdup_n_f32(0));
   v4f t302 = vcombine_f32(vmul_f32(vget_low_f32(t301), vget_low_f32(t301)), vdup_n_f32(0));
   v4f t303 = vcombine_f32(vrsqrts_f32(vget_low_f32(t300), vget_low_f32(t302)), vdup_n_f32(0));
   v4f t304 = vcombine_f32(vmul_f32(vget_low_f32(t301), vget_low_f32(t303)), vdup_n_f32(0));
   v4f t305 = vcombine_f32(vmul_f32(vget_low_f32(t304), vget_low_f32(t304)), vdup_n_f32(0));
   v4f t306 = vcombine_f32(vrsqrts_f32(vget_low_f32(t300), vget_low_f32(t305)), vdup_n_f32(0));
   v4f t307 = vcombine_f32(vmul_f32(vget_low_f32(t304), vget_low_f32(t306)), vdup_n_f32(0));
   f32 t308 = t298 * vgetq_lane_f32(t307, 0);
   m302 = t308;
   m301 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v250), vcreate_u64(v251)));
  }
  f32 v253 = self->mUnk108;
  f32 t309 = v253 * v253;
  f32 v254 = self->mUnk10C;
  f32 t310 = __builtin_elementwise_fma(v254, v254, t309);
  f32 v255 = self->mUnk110;
  f32 t311 = __builtin_elementwise_fma(v255, v255, t310);
  if (!(t311 > 0.0f)) {
   goto tail49;
  }
  {
   if (!(m302 > 1.1920928955078125e-07f)) {
    goto tail49;
   }
   v4f t312 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t311, vdupq_n_f32(0), 0), 0), m301, 0);
   f64 v256 = At<f64>(G_71013BF2E0, 0);
   v4f t313 = vcombine_f32(vget_low_f32(vmaxq_f32(t312, vreinterpretq_f32_f64(vsetq_lane_f64(v256, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t314 = vcombine_f32(vrsqrte_f32(vget_low_f32(t313)), vdup_n_f32(0));
   v4f t315 = vcombine_f32(vmul_f32(vget_low_f32(t314), vget_low_f32(t314)), vdup_n_f32(0));
   v4f t316 = vcombine_f32(vrsqrts_f32(vget_low_f32(t313), vget_low_f32(t315)), vdup_n_f32(0));
   v4f t317 = vcombine_f32(vmul_f32(vget_low_f32(t314), vget_low_f32(t316)), vdup_n_f32(0));
   v4f t318 = vcombine_f32(vmul_f32(vget_low_f32(t317), vget_low_f32(t317)), vdup_n_f32(0));
   v4f t319 = vcombine_f32(vrsqrts_f32(vget_low_f32(t313), vget_low_f32(t318)), vdup_n_f32(0));
   v4f t320 = vcombine_f32(vmul_f32(vget_low_f32(t317), vget_low_f32(t319)), vdup_n_f32(0));
   f32 t321 = t311 * vgetq_lane_f32(t320, 0);
   if (!(t321 > 1.1920928955078125e-07f)) {
    goto tail49;
   }
   f32 t322 = v246 * v254;
   f32 t323 = __builtin_elementwise_fma(v245, v253, t322);
   f32 t324 = m302 * t321;
   f32 t325 = __builtin_elementwise_fma(v247, v255, t323);
   f32 t326 = t325 / t324;
   f32 t327 = -1.0f - t326;
   f32 t328 = (t327 >= 0.0f) ? -1.0f : t326;
   f32 t329 = t328 + -1.0f;
   f32 t330 = (t329 >= 0.0f) ? 1.0f : t328;
   f32 r28 = Fn_acosf(JUNK_X(0), JUNK_X(1), t330);
   f32 v257 = At<f32>(G_71013BE5C0, 0);
   if (!(!(r28 < v257))) {
    goto tail49;
   }
   f32 v258 = At<f32>(self, 0x128);
   f32 t331 = v258 + f0;
   At<f32>(self, 0x128) = t331;
   if (!(!(t331 > 0.25f))) {
    At<u32>(self, 0x124) = 0x0;
   }
   goto tail52;
  }
  tail49:;
  {
   f32 v259 = At<f32>(self, 0x124);
   At<u32>(self, 0x128) = 0x0;
   f32 t332 = v259 + f0;
   At<f32>(self, 0x124) = t332;
  }
  tail52:;
 }
 u64 v260 = self->mUnkB8;
 if (v260 != 0) {
  u64 v261 = self->mUnk30;  // warm 1
  f32 v262 = At<f32>(self, 0xF8);  // warm 1
  Floats4f r29 = Fn_EvaluateCurveAt((u8*)v261 + 0x118, 0x0, v262);  // warm 1
  u32 v263 = self->mUnk18;  // warm 1
  At<u8>(frame, 0x14C) = 0x0;  // warm 1
  At<u32>(frame, 0x118) = v263;  // warm 1
  Fn_ApplyBlendToTargets0C3ED4(v260, m300, self, (frame + 0x118), r29.f0);  // warm 1
 }
}
