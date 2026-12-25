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
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE9E0[] __asm__("g_71013CE9E0");
extern u8 G_71013CF53E[] __asm__("g_71013CF53E");
extern const u32 G_71013D1760 __asm__("g_71013D1760");
extern const u32 G_71013D1764 __asm__("g_71013D1764");
extern const u32 G_71013D176C __asm__("g_71013D176C");
extern u8 G_710179F8A0[] __asm__("g_710179F8A0");
Floats3f Fn_710009BEF8(u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009BEF8");
f32 Fn_710009D860(u64, void*, u32, u32, void*, f32, f32, f32) __asm__("Fn_710009D860");
f32 Fn_71001A11A0(u64, void*, u32, u32, void*, f32, f32, f32) __asm__("Fn_71001A11A0");
Result Fn_71001F3140(u64) __asm__("Fn_71001F3140");
u64 Fn_7100321464(u64, void*, u32, u32) __asm__("Fn_7100321464");
void Fn_71003421CC(void*, u32) __asm__("Fn_71003421CC");
void Fn_7100342374(void*, u32) __asm__("Fn_7100342374");
Floats4f Fn_71003425CC(void*, void*) __asm__("Fn_71003425CC");
u64 Fn_71003427AC(void*, u64, f32, f32, f32, f32, f32, f32) __asm__("Fn_71003427AC");
u64 Fn_710077CDFC(u64, void*) __asm__("Fn_710077CDFC");
Floats4f Fn_71007C0AF0(void*, void*) __asm__("Fn_71007C0AF0");
f32 Fn_7100BB0B50(u64, u64) __asm__("Fn_7100BB0B50");
Floats3f Fn_71011EFF10(u64, void*) __asm__("Fn_71011EFF10");
u64 Fn_FindLinkedTarget0A6F8C(u64, void*, u32) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_InitBB39A0(void*, u32, u32) __asm__("_Z10InitBB39A0P9ObjBB39A0mm");
Floats3f Fn_Mover7F0140_Predict(void*) __asm__("_ZNK11Mover7F01407PredictEv");
f32 Fn_acosf(f32) __asm__("acosf");
u64 Fn_b5_Dtor3E51B0(void*) __asm__("_ZN2b510Dtor3E51B0D1Ev");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");
void Fn_memset(void*, int, u32) __asm__("memset");

struct ObjE91158 {
 u8 mPad0[0xC];
 u32 mUnk0C;  // 0x0C
 u32 mUnk10;  // 0x10
 u8 mPad14[0x4];
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x3C];
 f32 mUnk58;  // 0x58
 u8 mPad5C[0xC];
 u64 mUnk68;  // 0x68
 u8 mPad70[0x8];
 u32 mUnk78;  // 0x78
 u8 mPad7C[0x54];
 u64 mUnkD0;  // 0xD0
 u8 mPadD8[0x58];
 f32 mUnk130;  // 0x130
 f32 mUnk134;  // 0x134
 f32 mUnk138;  // 0x138
 f32 mUnk13C;  // 0x13C
 f32 mUnk140;  // 0x140
 f32 mUnk144;  // 0x144
 f32 mUnk148;  // 0x148
 f32 mUnk14C;  // 0x14C
 u64 mUnk150;  // 0x150
 u32 mUnk158;  // 0x158
 u32 mUnk15C;  // 0x15C
 f32 mUnk160;  // 0x160
 f32 mUnk164;  // 0x164
 f32 mUnk168;  // 0x168
 f32 mUnk16C;  // 0x16C
 f32 mUnk170;  // 0x170
 u8 mPad174[0x1C8];
 f32 mUnk33C;  // 0x33C
 f32 mUnk340;  // 0x340
};

u64 InitE91158(ObjE91158* self, u8* a1, u8* a2);

// 0x7100E91158
u64 InitE91158(ObjE91158* self, u8* a1, u8* a2) {
 alignas(16) u8 loc0[0x18];
 alignas(8) u8 loc18[0x1A8];
 u32 v0 = self->mUnk10;
 u64 m446;
 if ((u32)(v0 + 0x1u) == 0) {
  m446 = (u64)(u64)self;
 } else {
  u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
  u64 t1 = (u64)(t0 << 4);
  u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
  u64 v1 = At<u64>((void*)t2, 0x0);
  u64 m420;
  if (v1 == 0) {
   m420 = (u64)(u64)self;
  } else {
   u32 v2 = At<u32>((void*)v1, 0x18);
   u64 m388;
   if (v2 != v0) {
    m388 = (u64)(u64)self;
   } else {
    u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
    u32 t3 = (u32)(v3 & 0x6u);
    u64 m356;
    if (t3 != 0x2u) {
     m356 = (u64)(u64)self;
    } else {
     u64 v4 = At<u64>((void*)v1, 0x38);
     u64 v5 = At<u64>(a2, 0x38);
     f32 v6 = At<f32>((void*)v4, 0x3C);
     f32 v7 = At<f32>((void*)v4, 0x40);
     f32 v8 = At<f32>((void*)v5, 0x3C);
     f32 v9 = At<f32>((void*)v5, 0x40);
     f32 t4 = v7 - v9;
     f32 v10 = At<f32>((void*)v5, 0x44);
     f32 t5 = v6 - v8;
     f32 v11 = At<f32>((void*)v4, 0x44);
     f32 t6 = v11 - v10;
     f32 t7 = t5 * t5;
     f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
     v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
     f32 t10 = __builtin_elementwise_fma(t6, t6, t8);
     At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 0);
     At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 1);
     f32 m0;
     if (!(t10 > 0.0f)) {
      m0 = 0.0f;  // cold
     } else {
      v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t9, 0);
      f64 v12 = G_71013BF2E0;
      v4f t12 = vcombine_f32(vget_low_f32(vmaxq_f32(t11, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
      v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
      v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
      v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
      [[gnu::nodebug]] v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
      v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t17)), vdup_n_f32(0));
      [[gnu::nodebug]] v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
      [[gnu::nodebug]] f32 t20 = t10 * vgetq_lane_f32(t19, 0);
      m0 = t20;
     }
     self->mUnk148 = m0;
     u64 v13 = At<u64>((void*)v1, 0x38);
     f32 v14 = At<f32>((void*)v13, 0x8);
     f32 v15 = At<f32>((void*)v13, 0x18);
     f32 v16 = At<f32>((void*)v13, 0x28);
     u64 v17 = At<u64>(a2, 0x38);
     f32 v18 = At<f32>((void*)v17, 0x8);
     f32 v19 = At<f32>((void*)v17, 0x18);
     f32 v20 = At<f32>((void*)v17, 0x28);
     [[gnu::nodebug]] f32 t21 = v15 * v19;
     [[gnu::nodebug]] f32 t22 = __builtin_elementwise_fma(v14, v18, t21);
     [[gnu::nodebug]] f32 t23 = __builtin_elementwise_fma(v16, v20, t22);
     f32 t24 = -1.0f - t23;
     f32 t25 = (t24 >= 0.0f) ? -1.0f : t23;
     f32 t26 = t25 + -1.0f;
     f32 t27 = (t26 >= 0.0f) ? 1.0f : t25;
     f32 r0 = Fn_acosf(t27);
     self->mUnk14C = r0;
     u64 v21 = At<u64>(a2, 0x38);
     new ((loc18 + 0x20)) Result(Fn_71001F3140(v21));
     u64 v22 = At<u64>(loc18, 0x20);
     self->mUnk150 = v22;
     u32 v23 = At<u32>(loc18, 0x28);
     self->mUnk158 = v23;
     f32 v24 = At<f32>(a2, 0x394);
     self->mUnk164 = v24;
     u64 v25 = At<u64>(a2, 0x38);
     f32 v26 = At<f32>((void*)v25, 0x8);
     f32 v27 = At<f32>((void*)v25, 0x18);
     f32 v28 = At<f32>((void*)v25, 0x28);
     u32 v29 = self->mUnk158;
     self->mUnk15C = v29;
     self->mUnk168 = v26;
     self->mUnk16C = v27;
     self->mUnk170 = v28;
     u64 v30 = At<u64>(a2, 0x38);
     u64 v31 = At<u64>((void*)v1, 0x38);
     f32 r2 = Fn_7100BB0B50(v30, v31);
     self->mUnk160 = r2;
     u32 v32 = self->mUnk0C;
     u32 v33 = At<u32>((void*)v1, 0x1C0);
     u64 r3 = Fn_InitBB39A0(a1, (u64)v32, (u64)v33);
     u64 m18;
     u64 m8;
     u64 m16;
     if ((u32)((u32)r3 + 0x1u) == 0) {
      m8 = r3;
      goto tail0;
     }
     {
      u32 t28 = (u32)((u32)r3 & 0x1FFFFu);
      u64 t29 = (u64)(((u64)t28 & 0xFFFFFFFF) << 4);
      u64 t30 = (u64)((u8*)a1 + 0x570160) + t29;
      u64 v34 = At<u64>((void*)t30, 0x0);
      if (v34 == 0) {
       m8 = r3;
       goto tail0;
      }
      u32 v35 = At<u32>((void*)v34, 0x18);
      if (v35 != (u32)r3) {
       m8 = r3;
       goto tail0;
      }
      u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
      u32 t31 = (u32)(v36 & 0x6u);
      if (t31 != 0x2u) {
       m8 = r3;
       goto tail0;
      }
      u64 v37 = At<u64>((void*)v34, 0x0);
      u64 v38 = At<u64>((void*)v37, 0x10);
      u64 r4 = ((u64 (*)(u64))v38)(v34);
      if ((u32)r4 != 0x1349E5ACu) {
       m8 = r4;
       goto tail0;
      }
      m18 = v34;
      m16 = r4;
      goto tail2;
     }
     tail0:;
     {
      m18 = 0x0;
      m16 = m8;
     }
     tail2:;
     u32 v39 = self->mUnk18;
     u32 t32 = (u32)(v39 - 0x2u);
     u64 m232;
     if (t32 > 0x6u) {
      m232 = m16;
     } else {
      u64 m215;
      switch (t32) {
      case 0:
      case 5:
       {
        u64 m83;
        u64 m154;
        if (m18 == 0) {
         m83 = m16;
         goto tail3;
        }
        {
         u32 v40 = G_71013D1760;
         u64 r5 = Fn_7100321464(m18, (u8*)a1 + 0x38, (u64)v40, 0xF0240D23);
         if ((u32)((u32)r5 + 0x1u) == 0) {
          m83 = r5;
          goto tail3;
         }
         u32 t33 = (u32)((u32)r5 & 0x1FFFFu);
         u64 t34 = (u64)(((u64)t33 & 0xFFFFFFFF) << 4);
         u64 t35 = (u64)((u8*)a1 + 0x570160) + t34;
         u64 v41 = At<u64>((void*)t35, 0x0);
         if (v41 == 0) {
          m83 = r5;
          goto tail3;
         }
         u32 v42 = At<u32>((void*)v41, 0x18);
         if (v42 != (u32)r5) {
          m83 = r5;
          goto tail3;
         }
         u32 v43 = (u32)At<u8>((void*)v41, 0x1C);
         u32 t36 = (u32)(v43 & 0x6u);
         u64 m75;
         if (t36 != 0x2u) {
          m83 = r5;
          goto tail3;
         }
         {
          u64 v44 = At<u64>((void*)v41, 0x0);
          u64 v45 = At<u64>((void*)v44, 0x10);
          u64 r6 = ((u64 (*)(u64))v45)(v41);
          if ((u32)r6 != 0xF0240D23u) {
           m83 = r6;
           goto tail3;
          }
          u32 v46 = self->mUnk18;
          if (v46 != 0x7u) {
           goto tail7;
          }
          Floats4f r7 = Fn_71007C0AF0((u8*)self + 0x178, (u8*)v41 + 0xC0);
          u64 xj7_1 = JUNK_X(1);
          u64 r8 = Fn_71003427AC((u8*)self + 0x178, xj7_1, r7.f0, r7.f1, r7.f2, r7.f3, JUNK_S(4), JUNK_S(5));
          m75 = r8;
          goto tail9;
         }
         tail7:;
         {
          f32 v47 = self->mUnk58;
          u64 t37 = (u64)((v41 == 0x0ull) ? (u64)((u64)self + 0x1C) : (u64)((u64)v41 + 0x170));
          At<u8>(loc18, 0x28) = 0x0;
          u32 v48 = At<u32>((void*)t37, 0x0);
          At<void*>(loc18, 0x20) = G_710179F8A0;
          Fn_memset((loc18 + 0x30), 0x0, 0x60);
          Fn_memcpy((loc18 + 0x90), G_71013CE9E0, 0x38);
          At<u32>(loc18, 0xC8) = 0x0;
          At<f32>(loc18, 0xCC) = v47;
          At<u64>(loc18, 0xD8) = 0x0;
          At<u64>(loc18, 0xE0) = 0x0;
          At<u32>(loc18, 0xF8) = 0x0;
          At<u32>(loc18, 0xD0) = v48;
          At<u32>(loc18, 0xD4) = 0xFFFFFFFF;
          At<u64>(loc18, 0xE8) = 0x0;
          At<u64>(loc18, 0xF0) = 0x0;
          u64 v49 = At<u64>((void*)v1, 0x38);
          u64 v50 = At<u64>((void*)v49, 0x3C);
          u32 v51 = At<u32>((void*)v49, 0x44);
          At<u64>(loc18, 0x10) = v50;
          u64 v52 = At<u64>(a2, 0x38);
          At<u32>(loc18, 0x18) = v51;
          u64 v53 = At<u64>((void*)v52, 0x3C);
          At<u64>(loc18, 0x0) = v53;
          u32 v54 = At<u32>((void*)v52, 0x44);
          At<u32>(loc18, 0x8) = v54;
          Fn_7100342374((loc18 + 0x20), 0x5);
          Fn_71003421CC((loc18 + 0x20), 0x5);
          Fn_71003425CC((loc18 + 0x20), (loc18 + 0x0));
          void* m63;
          if (v41 == 0) {
           f32 v55 = At<f32>(loc18, 0x10);
           f32 v56 = At<f32>(loc18, 0x14);
           f32 v57 = At<f32>(loc18, 0x18);
           f32 v58 = At<f32>(loc18, 0x0);
           f32 t38 = v55 - v58;
           f32 t39 = v58 + t38;
           f32 v59 = At<f32>(loc18, 0x4);
           f32 v60 = At<f32>(loc18, 0x8);
           f32 t40 = v57 - v60;
           f32 t41 = v59 + 0.0f;
           f32 t42 = v60 + t40;
           At<f32>(loc18, 0x100) = t39;
           At<f32>(loc18, 0x104) = t41;
           At<f32>(loc18, 0x108) = t42;
           Fn_71003425CC((loc18 + 0x20), (loc18 + 0x100));
           u64 v61 = At<u64>((void*)v1, 0x38);
           f32 v62 = At<f32>((void*)v61, 0x8);
           f32 v63 = At<f32>((void*)v61, 0x28);
           v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v62, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
           u32 t44 = __builtin_bit_cast(u32, v62);
           v4f m37;
           f32 m38;
           if ((u32)(0x7F800000u & (u32)~t44) == 0) {
            m37 = t43;
            m38 = v63;
           } else {
            u32 t45 = __builtin_bit_cast(u32, v63);
            v4f m31;
            f32 m32;
            if ((u32)(0x7F800000u & (u32)~t45) == 0) {
             m31 = t43;
             m32 = v63;
            } else {
             f32 t46 = __builtin_elementwise_fma(v62, v62, 0.0f);
             f32 v64 = G_71013BE960;
             f32 t47 = __builtin_elementwise_fma(v63, v63, t46);
             v4f m27;
             f32 m28;
             if (!(t47 >= v64)) {
              m27 = t43;
              m28 = v63;
             } else {
              v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v63, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
              v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
              v4f t50 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t48), 0), vreinterpretq_u64_f32(t43), 1));
              v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
              v4f t52 = vcombine_f32(vget_low_f32(vaddq_f32(t51, t49)), vdup_n_f32(0));
              v4f t53 = vcombine_f32(vpadd_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
              v4f t54 = vcombine_f32(vrsqrte_f32(vget_low_f32(t53)), vdup_n_f32(0));
              v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
              v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
              v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
              v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
              v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t58)), vdup_n_f32(0));
              v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
              v4f t61 = vmulxq_laneq_f32(t50, t60, 0);
              f32 t62 = vgetq_lane_f32(t61, 2);
              m27 = t61;
              m28 = t62;
             }
             m31 = m27;
             m32 = m28;
            }
            m37 = m31;
            m38 = m32;
           }
           f32 t63 = t38 * t38;
           f32 t64 = __builtin_elementwise_fma(t40, t40, t63);
           f32 m44;
           if (!(t64 > 0.0f)) {
            m44 = 0.0f;
           } else {
            u64 v65 = At<u64>(loc0, 0x0);
            u64 v66 = At<u64>(loc0, 0x8);
            f64 v67 = G_71013BF2E0;
            v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))), 0);
            v4f t66 = vcombine_f32(vget_low_f32(vmaxq_f32(t65, vreinterpretq_f32_f64(vsetq_lane_f64(v67, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t67 = vcombine_f32(vrsqrte_f32(vget_low_f32(t66)), vdup_n_f32(0));
            v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
            v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
            v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
            v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
            v4f t72 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t71)), vdup_n_f32(0));
            v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
            f32 t74 = t64 * vgetq_lane_f32(t73, 0);
            m44 = t74;
           }
           f32 t75 = m44 * vgetq_lane_f32(m37, 0);
           f32 t76 = m44 * vgetq_lane_f32(m37, 1);
           f32 t77 = m38 * m44;
           f32 t78 = v55 - t75;
           f32 t79 = v56 - t76;
           At<f32>(loc18, 0x100) = t78;
           At<f32>(loc18, 0x104) = t79;
           f32 t80 = v57 - t77;
           At<f32>(loc18, 0x108) = t80;
           Fn_71003425CC((loc18 + 0x20), (loc18 + 0x100));
           m63 = (loc18 + 0x10);
          } else {
           Floats3f r16 = Fn_71011EFF10((u64)((u64)v41 + 0xC0), (loc18 + 0x0));
           At<u64>(loc18, 0x100) = 0x3F800000BF800000;
           At<u64>(loc18, 0x108) = 0x3F800000;
           u32 v68 = At<u32>((void*)v41, 0x170);
           u32 v69 = At<u32>((void*)v41, 0x100);
           u32 t81 = (u32)(v69 - 0x1u);
           f32 m47;
           if (v68 == 0x3u) {
            f32 r17 = Fn_71001A11A0((u64)((u64)v41 + 0xC0), (loc18 + 0x10), 0x0, (u64)t81, (loc18 + 0x100), r16.f0, r16.f1, r16.f2);  // cold
            m47 = r17;  // cold
           } else {
            f32 r18 = Fn_710009D860((u64)((u64)v41 + 0xC0), (loc18 + 0x10), 0x0, (u64)t81, (loc18 + 0x100), r16.f0, r16.f1, r16.f2);
            m47 = r18;
           }
           Floats3f r19 = Fn_710009BEF8((u64)((u64)v41 + 0xC0), r16.f0, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
           At<f32>(loc18, 0x100) = r19.f0;
           At<f32>(loc18, 0x104) = r19.f1;
           At<f32>(loc18, 0x108) = r19.f2;
           Floats4f r20 = Fn_71003425CC((loc18 + 0x20), (loc18 + 0x100));
           f32 t82 = r16.f0 + m47;
           f32 t83 = t82 * 0.5f;
           Floats3f r21 = Fn_710009BEF8((u64)((u64)v41 + 0xC0), t83, 0.5f, r20.f2, r20.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
           At<f32>(loc18, 0x100) = r21.f0;
           At<f32>(loc18, 0x104) = r21.f1;
           At<f32>(loc18, 0x108) = r21.f2;
           Floats4f r22 = Fn_71003425CC((loc18 + 0x20), (loc18 + 0x100));
           Floats3f r23 = Fn_710009BEF8((u64)((u64)v41 + 0xC0), m47, r22.f1, r22.f2, r22.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
           At<f32>(loc18, 0x100) = r23.f0;
           At<f32>(loc18, 0x104) = r23.f1;
           At<f32>(loc18, 0x108) = r23.f2;
           m63 = (loc18 + 0x100);
          }
          Fn_71003425CC((loc18 + 0x20), m63);
          Fn_71003425CC((loc18 + 0x20), (loc18 + 0x10));
          Floats4f r26 = Fn_71007C0AF0((u8*)self + 0x178, (loc18 + 0x20));
          u64 xj26_1 = JUNK_X(1);
          Fn_71003427AC((u8*)self + 0x178, xj26_1, r26.f0, r26.f1, r26.f2, r26.f3, JUNK_S(4), JUNK_S(5));
          u64 r28 = Fn_b5_Dtor3E51B0((loc18 + 0x20));
          m75 = r28;
         }
         tail9:;
         m154 = m75;
         goto tail10;
        }
        tail3:;
        {
         u32 v70 = self->mUnk18;
         u64 m137;
         if (v70 == 0x7u) {
          m137 = m83;
         } else {
          f32 v71 = self->mUnk58;
          u64 t84 = (u64)((0x0ull == 0x0ull) ? (u64)((u64)self + 0x1C) : 0x170ull);
          At<u8>(loc18, 0x28) = 0x0;
          u32 v72 = At<u32>((void*)t84, 0x0);
          At<void*>(loc18, 0x20) = G_710179F8A0;
          Fn_memset((loc18 + 0x30), 0x0, 0x60);
          Fn_memcpy((loc18 + 0x90), G_71013CE9E0, 0x38);
          At<u32>(loc18, 0xC8) = 0x0;
          At<f32>(loc18, 0xCC) = v71;
          At<u64>(loc18, 0xD8) = 0x0;
          At<u64>(loc18, 0xE0) = 0x0;
          At<u32>(loc18, 0xF8) = 0x0;
          At<u32>(loc18, 0xD0) = v72;
          At<u32>(loc18, 0xD4) = 0xFFFFFFFF;
          At<u64>(loc18, 0xE8) = 0x0;
          At<u64>(loc18, 0xF0) = 0x0;
          u64 v73 = At<u64>((void*)v1, 0x38);
          u64 v74 = At<u64>((void*)v73, 0x3C);
          u32 v75 = At<u32>((void*)v73, 0x44);
          At<u64>(loc18, 0x10) = v74;
          u64 v76 = At<u64>(a2, 0x38);
          At<u32>(loc18, 0x18) = v75;
          u64 v77 = At<u64>((void*)v76, 0x3C);
          At<u64>(loc18, 0x0) = v77;
          u32 v78 = At<u32>((void*)v76, 0x44);
          At<u32>(loc18, 0x8) = v78;
          Fn_7100342374((loc18 + 0x20), 0x5);
          Fn_71003421CC((loc18 + 0x20), 0x5);
          Fn_71003425CC((loc18 + 0x20), (loc18 + 0x0));
          void* m125;
          if (0x0ull == 0) {
           f32 v79 = At<f32>(loc18, 0x10);
           f32 v80 = At<f32>(loc18, 0x14);
           f32 v81 = At<f32>(loc18, 0x18);
           f32 v82 = At<f32>(loc18, 0x0);
           f32 t85 = v79 - v82;
           f32 t86 = v82 + t85;
           f32 v83 = At<f32>(loc18, 0x4);
           f32 v84 = At<f32>(loc18, 0x8);
           f32 t87 = v81 - v84;
           f32 t88 = v83 + 0.0f;
           f32 t89 = v84 + t87;
           At<f32>(loc18, 0x100) = t86;
           At<f32>(loc18, 0x104) = t88;
           At<f32>(loc18, 0x108) = t89;
           Fn_71003425CC((loc18 + 0x20), (loc18 + 0x100));
           u64 v85 = At<u64>((void*)v1, 0x38);
           f32 v86 = At<f32>((void*)v85, 0x8);
           f32 v87 = At<f32>((void*)v85, 0x28);
           v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v86, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
           u32 t91 = __builtin_bit_cast(u32, v86);
           v4f m99;
           f32 m100;
           if ((u32)(0x7F800000u & (u32)~t91) == 0) {
            m99 = t90;
            m100 = v87;
           } else {
            u32 t92 = __builtin_bit_cast(u32, v87);
            v4f m93;
            f32 m94;
            if ((u32)(0x7F800000u & (u32)~t92) == 0) {
             m93 = t90;
             m94 = v87;
            } else {
             f32 t93 = __builtin_elementwise_fma(v86, v86, 0.0f);
             f32 v88 = G_71013BE960;
             f32 t94 = __builtin_elementwise_fma(v87, v87, t93);
             v4f m89;
             f32 m90;
             if (!(t94 >= v88)) {
              m89 = t90;
              m90 = v87;
             } else {
              v4f t95 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v87, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
              v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
              v4f t97 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t95), 0), vreinterpretq_u64_f32(t90), 1));
              v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
              v4f t99 = vcombine_f32(vget_low_f32(vaddq_f32(t98, t96)), vdup_n_f32(0));
              v4f t100 = vcombine_f32(vpadd_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
              v4f t101 = vcombine_f32(vrsqrte_f32(vget_low_f32(t100)), vdup_n_f32(0));
              v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
              v4f t103 = vcombine_f32(vrsqrts_f32(vget_low_f32(t100), vget_low_f32(t102)), vdup_n_f32(0));
              v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
              v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t104)), vdup_n_f32(0));
              v4f t106 = vcombine_f32(vrsqrts_f32(vget_low_f32(t100), vget_low_f32(t105)), vdup_n_f32(0));
              v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
              v4f t108 = vmulxq_laneq_f32(t97, t107, 0);
              f32 t109 = vgetq_lane_f32(t108, 2);
              m89 = t108;
              m90 = t109;
             }
             m93 = m89;
             m94 = m90;
            }
            m99 = m93;
            m100 = m94;
           }
           f32 t110 = t85 * t85;
           f32 t111 = __builtin_elementwise_fma(t87, t87, t110);
           f32 m106;
           if (!(t111 > 0.0f)) {
            m106 = 0.0f;
           } else {
            u64 v89 = At<u64>(loc0, 0x0);
            u64 v90 = At<u64>(loc0, 0x8);
            f64 v91 = G_71013BF2E0;
            v4f t112 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t111, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), 0);
            v4f t113 = vcombine_f32(vget_low_f32(vmaxq_f32(t112, vreinterpretq_f32_f64(vsetq_lane_f64(v91, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t114 = vcombine_f32(vrsqrte_f32(vget_low_f32(t113)), vdup_n_f32(0));
            v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t114), vget_low_f32(t114)), vdup_n_f32(0));
            v4f t116 = vcombine_f32(vrsqrts_f32(vget_low_f32(t113), vget_low_f32(t115)), vdup_n_f32(0));
            v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(t114), vget_low_f32(t116)), vdup_n_f32(0));
            v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t117), vget_low_f32(t117)), vdup_n_f32(0));
            v4f t119 = vcombine_f32(vrsqrts_f32(vget_low_f32(t113), vget_low_f32(t118)), vdup_n_f32(0));
            v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t117), vget_low_f32(t119)), vdup_n_f32(0));
            f32 t121 = t111 * vgetq_lane_f32(t120, 0);
            m106 = t121;
           }
           f32 t122 = m106 * vgetq_lane_f32(m99, 0);
           f32 t123 = m106 * vgetq_lane_f32(m99, 1);
           f32 t124 = m100 * m106;
           f32 t125 = v79 - t122;
           f32 t126 = v80 - t123;
           At<f32>(loc18, 0x100) = t125;
           At<f32>(loc18, 0x104) = t126;
           f32 t127 = v81 - t124;
           At<f32>(loc18, 0x108) = t127;
           Fn_71003425CC((loc18 + 0x20), (loc18 + 0x100));
           m125 = (loc18 + 0x10);
          } else {
           Floats3f r36 = Fn_71011EFF10(0xC0, (loc18 + 0x0));
           At<u64>(loc18, 0x100) = 0x3F800000BF800000;
           At<u64>(loc18, 0x108) = 0x3F800000;
           u64 t128 = ({ u64 z_ = 0x0; __asm__("" : "+r"(z_)); z_; });
           u32 v92 = At<u32>((void*)t128, 0x170);
           u64 t129 = ({ u64 z_ = 0x0; __asm__("" : "+r"(z_)); z_; });
           u32 v93 = At<u32>((void*)t129, 0x100);
           u32 t130 = (u32)(v93 - 0x1u);
           f32 m109;
           if (v92 == 0x3u) {
            f32 r37 = Fn_71001A11A0(0xC0, (loc18 + 0x10), 0x0, (u64)t130, (loc18 + 0x100), r36.f0, r36.f1, r36.f2);  // cold
            m109 = r37;  // cold
           } else {
            f32 r38 = Fn_710009D860(0xC0, (loc18 + 0x10), 0x0, (u64)t130, (loc18 + 0x100), r36.f0, r36.f1, r36.f2);
            m109 = r38;
           }
           Floats3f r39 = Fn_710009BEF8(0xC0, r36.f0, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
           At<f32>(loc18, 0x100) = r39.f0;
           At<f32>(loc18, 0x104) = r39.f1;
           At<f32>(loc18, 0x108) = r39.f2;
           Floats4f r40 = Fn_71003425CC((loc18 + 0x20), (loc18 + 0x100));
           f32 t131 = r36.f0 + m109;
           f32 t132 = t131 * 0.5f;
           Floats3f r41 = Fn_710009BEF8(0xC0, t132, 0.5f, r40.f2, r40.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
           At<f32>(loc18, 0x100) = r41.f0;
           At<f32>(loc18, 0x104) = r41.f1;
           At<f32>(loc18, 0x108) = r41.f2;
           Floats4f r42 = Fn_71003425CC((loc18 + 0x20), (loc18 + 0x100));
           Floats3f r43 = Fn_710009BEF8(0xC0, m109, r42.f1, r42.f2, r42.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
           At<f32>(loc18, 0x100) = r43.f0;
           At<f32>(loc18, 0x104) = r43.f1;
           At<f32>(loc18, 0x108) = r43.f2;
           m125 = (loc18 + 0x100);
          }
          Fn_71003425CC((loc18 + 0x20), m125);
          Fn_71003425CC((loc18 + 0x20), (loc18 + 0x10));
          Floats4f r46 = Fn_71007C0AF0((u8*)self + 0x178, (loc18 + 0x20));
          u64 xj46_1 = JUNK_X(1);
          Fn_71003427AC((u8*)self + 0x178, xj46_1, r46.f0, r46.f1, r46.f2, r46.f3, JUNK_S(4), JUNK_S(5));
          u64 r48 = Fn_b5_Dtor3E51B0((loc18 + 0x20));
          m137 = r48;
         }
         m154 = m137;
        }
        tail10:;
        m215 = m154;
       }
       break;
      case 1:
       {
        Floats3f r49 = Fn_Mover7F0140_Predict((u8*)a2 + 0x31C);
        u64 xj49_0 = JUNK_X(0);
        self->mUnk33C = r49.f0;
        self->mUnk340 = r49.f2;
        u64 m197;
        if (m18 == 0) {
         m197 = xj49_0;
        } else {
         u32 v94 = G_71013D176C;
         u64 r50 = Fn_FindLinkedTarget0A6F8C(m18, (u8*)a1 + 0x38, (u64)v94);
         u64 m189;
         if ((u32)((u32)r50 + 0x1u) == 0) {
          m189 = r50;
         } else {
          u32 t133 = (u32)((u32)r50 & 0x1FFFFu);
          u64 t134 = (u64)(((u64)t133 & 0xFFFFFFFF) << 4);
          u64 t135 = (u64)((u8*)a1 + 0x570160) + t134;
          u64 v95 = At<u64>((void*)t135, 0x0);
          u64 m182;
          if (v95 == 0) {
           m182 = r50;
          } else {
           u32 v96 = At<u32>((void*)v95, 0x18);
           u64 m175;
           if (v96 != (u32)r50) {
            m175 = r50;
           } else {
            u32 v97 = (u32)At<u8>((void*)v95, 0x1C);
            u32 t136 = (u32)(v97 & 0x6u);
            u64 m168;
            if (t136 != 0x2u) {
             m168 = r50;
            } else {
             u64 v98 = At<u64>((void*)v95, 0x0);
             u64 v99 = At<u64>((void*)v98, 0x10);
             u64 r51 = ((u64 (*)(u64))v99)(v95);
             if (!((u32)r51 != 0x749749F1u)) {
              u64 v100 = At<u64>((void*)v95, 0x38);
              f32 v101 = At<f32>((void*)v100, 0x3C);
              f32 v102 = At<f32>((void*)v100, 0x44);
              self->mUnk33C = v101;
              self->mUnk340 = v102;
             }
             m168 = r51;
            }
            m175 = m168;
           }
           m182 = m175;
          }
          m189 = m182;
         }
         m197 = m189;
        }
        m215 = m197;
       }
       break;
      case 4:
       {
        u64 r52 = Fn_710077CDFC(v1, (u8*)a2 + 0x364);
        m215 = r52;
       }
       break;
      case 6:
       {
        u64 v103 = self->mUnk68;
        f32 v104 = self->mUnk148;
        u64 v105 = At<u64>((void*)v103, 0x0);
        u64 v106 = At<u64>((void*)v105, 0x38);
        ((void (*)(u64, f32))v106)(v103, v104);
        f32 v107 = self->mUnk130;
        f32 t137 = v107 * v107;
        f32 v108 = self->mUnk134;
        f32 t138 = __builtin_elementwise_fma(v108, v108, t137);
        f32 v109 = self->mUnk138;
        u64 v110 = self->mUnk68;
        f32 t139 = __builtin_elementwise_fma(v109, v109, t138);
        f32 m201;
        v4f m202;
        if (!(t139 > 0.0f)) {
         m201 = 0.0f;  // warm 1
         m202 = vsetq_lane_f32(v109, vdupq_n_f32(0), 0);  // warm 1
        } else {
         u64 v111 = At<u64>(loc0, 0x0);
         u64 v112 = At<u64>(loc0, 0x8);
         f64 v113 = G_71013BF2E0;
         v4f t140 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t139, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), 0);
         v4f t141 = vcombine_f32(vget_low_f32(vmaxq_f32(t140, vreinterpretq_f32_f64(vsetq_lane_f64(v113, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t142 = vcombine_f32(vrsqrte_f32(vget_low_f32(t141)), vdup_n_f32(0));
         v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t142)), vdup_n_f32(0));
         v4f t144 = vcombine_f32(vrsqrts_f32(vget_low_f32(t141), vget_low_f32(t143)), vdup_n_f32(0));
         v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t144)), vdup_n_f32(0));
         v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t145), vget_low_f32(t145)), vdup_n_f32(0));
         v4f t147 = vcombine_f32(vrsqrts_f32(vget_low_f32(t141), vget_low_f32(t146)), vdup_n_f32(0));
         v4f t148 = vcombine_f32(vmul_f32(vget_low_f32(t145), vget_low_f32(t147)), vdup_n_f32(0));
         f32 t149 = t139 * vgetq_lane_f32(t148, 0);
         m201 = t149;
         m202 = t148;
        }
        u64 v114 = At<u64>((void*)v110, 0x0);
        f32 t150 = -(m201);
        u64 v115 = At<u64>((void*)v114, 0x40);
        u64 r54 = ((u64 (*)(u64, f32, f32, f32, f32))v115)(v110, t150, vgetq_lane_f32(m202, 0), JUNK_S(2), JUNK_S(3));
        m215 = r54;
       }
       break;
      case 2:
      case 3:
       {
        m215 = m16;
       }
       break;
      }
      m232 = m215;
     }
     u32 v116 = self->mUnk78;
     u64 m335;
     u64 m322;
     if (v116 == 0x8u) {
      u32 v117 = (u32)At<u8>(a2, 0x350);
      u64 m254;
      u64 m252;
      f32 m247;
      v4f m248;
      if (v117 == 0) {
       goto tail12;
      }
      {
       u32 v118 = (u32)At<u8>((void*)v1, 0x350);
       if (v118 == 0) {
        goto tail12;
       }
       f32 v119 = At<f32>(a2, 0x348);
       f32 v120 = At<f32>(a2, 0x344);
       f32 v121 = At<f32>((void*)v1, 0x344);
       f32 t151 = v120 - v121;
       f32 v122 = At<f32>((void*)v1, 0x348);
       f32 v123 = At<f32>(a2, 0x34C);
       f32 v124 = At<f32>((void*)v1, 0x34C);
       f32 t152 = v119 - v122;
       f32 t153 = v123 - v124;
       f32 t154 = t151 * t151;
       f32 t155 = __builtin_elementwise_fma(t152, t152, t154);
       f32 t156 = __builtin_elementwise_fma(t153, t153, t155);
       f32 m239;
       v4f m240;
       v4f m241;
       if (!(t156 > 0.0f)) {
        m239 = 0.0f;
        m240 = vsetq_lane_f32(t154, vdupq_n_f32(0), 0);
        m241 = vsetq_lane_f32(v121, vdupq_n_f32(0), 0);
       } else {
        u64 v125 = At<u64>(loc0, 0x0);
        u64 v126 = At<u64>(loc0, 0x8);
        f64 v127 = G_71013BF2E0;
        v4f t157 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t156, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v125), vcreate_u64(v126))), 0);
        v4f t158 = vcombine_f32(vget_low_f32(vmaxq_f32(t157, vreinterpretq_f32_f64(vsetq_lane_f64(v127, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t159 = vcombine_f32(vrsqrte_f32(vget_low_f32(t158)), vdup_n_f32(0));
        v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(t159), vget_low_f32(t159)), vdup_n_f32(0));
        v4f t161 = vcombine_f32(vrsqrts_f32(vget_low_f32(t158), vget_low_f32(t160)), vdup_n_f32(0));
        v4f t162 = vcombine_f32(vmul_f32(vget_low_f32(t159), vget_low_f32(t161)), vdup_n_f32(0));
        v4f t163 = vcombine_f32(vmul_f32(vget_low_f32(t162), vget_low_f32(t162)), vdup_n_f32(0));
        v4f t164 = vcombine_f32(vrsqrts_f32(vget_low_f32(t158), vget_low_f32(t163)), vdup_n_f32(0));
        v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(t162), vget_low_f32(t164)), vdup_n_f32(0));
        f32 t166 = t156 * vgetq_lane_f32(t165, 0);
        m239 = t166;
        m240 = t162;
        m241 = t163;
       }
       u64 v128 = self->mUnkD0;
       u64 v129 = At<u64>((void*)v128, 0x0);
       u64 v130 = At<u64>((void*)v129, 0x38);
       ((void (*)(u64, f32, f32, f32, f32, f32, f32))v130)(v128, m239, t156, vgetq_lane_f32(m240, 0), vgetq_lane_f32(m241, 0), v122, v124);
       f32 v131 = self->mUnk13C;
       f32 t167 = v131 * v131;
       f32 v132 = self->mUnk140;
       f32 t168 = __builtin_elementwise_fma(v132, v132, t167);
       f32 v133 = self->mUnk144;
       u64 v134 = self->mUnkD0;
       f32 t169 = __builtin_elementwise_fma(v133, v133, t168);
       f32 m245;
       v4f m242;
       if (!(t169 > 0.0f)) {
        m245 = 0.0f;
        m242 = vsetq_lane_f32(v133, vdupq_n_f32(0), 0);
       } else {
        u64 v135 = At<u64>(loc0, 0x0);
        u64 v136 = At<u64>(loc0, 0x8);
        f64 v137 = G_71013BF2E0;
        v4f t170 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t169, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v135), vcreate_u64(v136))), 0);
        v4f t171 = vcombine_f32(vget_low_f32(vmaxq_f32(t170, vreinterpretq_f32_f64(vsetq_lane_f64(v137, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t172 = vcombine_f32(vrsqrte_f32(vget_low_f32(t171)), vdup_n_f32(0));
        v4f t173 = vcombine_f32(vmul_f32(vget_low_f32(t172), vget_low_f32(t172)), vdup_n_f32(0));
        v4f t174 = vcombine_f32(vrsqrts_f32(vget_low_f32(t171), vget_low_f32(t173)), vdup_n_f32(0));
        v4f t175 = vcombine_f32(vmul_f32(vget_low_f32(t172), vget_low_f32(t174)), vdup_n_f32(0));
        v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(t175), vget_low_f32(t175)), vdup_n_f32(0));
        v4f t177 = vcombine_f32(vrsqrts_f32(vget_low_f32(t171), vget_low_f32(t176)), vdup_n_f32(0));
        v4f t178 = vcombine_f32(vmul_f32(vget_low_f32(t175), vget_low_f32(t177)), vdup_n_f32(0));
        f32 t179 = t169 * vgetq_lane_f32(t178, 0);
        m245 = t179;
        m242 = t178;
       }
       u64 v138 = At<u64>((void*)v134, 0x0);
       f32 t180 = -(m245);
       u64 v139 = At<u64>((void*)v138, 0x40);
       m254 = v139;
       m252 = v134;
       m247 = t180;
       m248 = m242;
       goto tail13;
      }
      tail12:;
      {
       self->mUnk78 = 0x7;
       goto tail11;
      }
      tail13:;
      u64 r56 = ((u64 (*)(u64, f32, f32, f32, f32))m254)(m252, m247, vgetq_lane_f32(m248, 0), JUNK_S(2), JUNK_S(3));
      m322 = r56;
     } else {
      if (v116 == 0x7u) {
       goto tail11;
      }
      u64 m310;
      if (v116 != 0x6u) {
       m310 = m232;
      } else {
       u64 m299;
       if (m18 == 0) {
        m299 = m232;
       } else {
        u32 v140 = G_71013D1764;
        u64 r57 = Fn_7100321464(m18, (u8*)a1 + 0x38, (u64)v140, 0xF0240D23);
        u64 m290;
        if ((u32)((u32)r57 + 0x1u) == 0) {
         m290 = r57;
        } else {
         u32 t181 = (u32)((u32)r57 & 0x1FFFFu);
         u64 t182 = (u64)(((u64)t181 & 0xFFFFFFFF) << 4);
         u64 t183 = (u64)((u8*)a1 + 0x570160) + t182;
         u64 v141 = At<u64>((void*)t183, 0x0);
         u64 m282;
         if (v141 == 0) {
          m282 = r57;
         } else {
          u32 v142 = At<u32>((void*)v141, 0x18);
          u64 m274;
          if (v142 != (u32)r57) {
           m274 = r57;
          } else {
           u32 v143 = (u32)At<u8>((void*)v141, 0x1C);
           u32 t184 = (u32)(v143 & 0x6u);
           u64 m266;
           if (t184 != 0x2u) {
            m266 = r57;
           } else {
            u64 v144 = At<u64>((void*)v141, 0x0);
            u64 v145 = At<u64>((void*)v144, 0x10);
            u64 r58 = ((u64 (*)(u64))v145)(v141);
            u64 m259;
            if ((u32)r58 != 0xF0240D23u) {
             m259 = r58;
            } else {
             Floats4f r59 = Fn_71007C0AF0((u8*)self + 0x258, (u8*)v141 + 0xC0);
             u64 xj59_1 = JUNK_X(1);
             u64 r60 = Fn_71003427AC((u8*)self + 0x258, xj59_1, r59.f0, r59.f1, r59.f2, r59.f3, JUNK_S(4), JUNK_S(5));
             m259 = r60;
            }
            m266 = m259;
           }
           m274 = m266;
          }
          m282 = m274;
         }
         m290 = m282;
        }
        m299 = m290;
       }
       m310 = m299;
      }
      m322 = m310;
     }
     m335 = m322;
     goto tail14;
     tail11:;
     {
      u64 v146 = self->mUnkD0;
      f32 v147 = self->mUnk14C;
      f32 v148 = G_71013BE4D4;
      f32 t185 = v147 * v148;
      u64 v149 = At<u64>((void*)v146, 0x0);
      u64 v150 = At<u64>((void*)v149, 0x38);
      u64 r61 = ((u64 (*)(u64, f32, f32))v150)(v146, t185, v148);
      m335 = r61;
     }
     tail14:;
     m356 = m335;
    }
    m388 = m356;
   }
   m420 = m388;
  }
  m446 = m420;
 }
 return m446;
}
