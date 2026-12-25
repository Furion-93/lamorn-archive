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

struct Pair2 {
 u64 x, y;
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
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats3f Fn_71002C1614(u64, u64) __asm__("Fn_71002C1614");
Floats3f Fn_7100372B80(void*, u64) __asm__("Fn_7100372B80");
void Fn_71003EE768(u64, u64, void*, void*) __asm__("Fn_71003EE768") NOCAPTURE;
void Fn_7100A265B4(void*, u64, u64, void*, f32) __asm__("Fn_7100A265B4") NOCAPTURE;
u64 Fn_7100AFB46C(u64, void*, void*, u64) __asm__("Fn_7100AFB46C") NOCAPTURE;
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj371E58 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x90];
 u32 mUnkC8;  // 0xC8
 u8 mPadCC[0x4];
 u32 mUnkD0;  // 0xD0
 u8 mPadD4[0x8];
 u32 mUnkDC;  // 0xDC
 u8 mPadE0[0x18];
 u64 mUnkF8;  // 0xF8
 u32 mUnk100;  // 0x100
 u8 mPad104[0x12C];
 f32 mUnk230;  // 0x230
 f32 mUnk234;  // 0x234
 f32 mUnk238;  // 0x238
 f32 mUnk23C;  // 0x23C
 f32 mUnk240;  // 0x240
 f32 mUnk244;  // 0x244
 u8 mPad248[0x150];
 u32 mUnk398;  // 0x398
 u32 mUnk39C;  // 0x39C
 u8 mPad3A0[0x6C];
 f32 mUnk40C;  // 0x40C
 u8 mPad410[0x143];
 u8 mUnk553;  // 0x553
};

u32 Fn_7100371E58(Obj371E58* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100371E58");

// 0x7100371E58
u32 Fn_7100371E58(Obj371E58* self, u8* a1, u8* a2, u8* a3) {
 alignas(16) u8 frame[0x170];
 f32 v0 = At<f32>(a2, 0x0);
 f32 v1 = At<f32>(a2, 0x4);
 f32 v2 = At<f32>(a2, 0x8);
 u32 v3 = self->mUnk39C;
 u64 m34;
 f32 m28;
 f32 m26;
 f32 m39;
 f32 m24;
 f32 m37;
 f32 m27;
 f32 m40;
 f32 m25;
 f32 m38;
 f32 m42;
 u64 m32;
 u64 m45;
 f32 m41;
 u32 m48;
 u64 m47;
 f32 m15;
 f32 m16;
 u64 m19;
 u64 m21;
 if (v3 == 0x1u) {
  u32 v4 = self->mUnkDC;  // cold
  At<void*>(frame, 0x28) = a2;  // cold
  u64 t0 = (u64)((u64)v4 & 0x1FFFFull);  // cold
  u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];  // cold
  u64 v5 = At<u64>((void*)t2, 0x0);  // cold
  u64 v6 = At<u64>((void*)v5, 0x0);  // cold
  u64 v7 = At<u64>((void*)v6, 0x10);  // cold
  Pair2 p0 = ((Pair2 (*)(u64))v7)(v5);  // cold
  u64 r0 = p0.x;  // cold
  u64 y0 = p0.y;  // cold
  u64 v8 = At<u64>((void*)v5, 0xA8);  // cold
  u64 v9 = At<u64>((void*)v8, 0x8);  // cold
  f32 m8;  // cold
  f32 m9;  // cold
  u64 m5;  // cold
  u64 m12;  // cold
  u64 m13;  // cold
  if (v9 == 0) {  // cold
   m5 = y0;  // cold
   goto tail1;  // cold
  } else {
   f32 v10 = At<f32>((void*)v9, 0x588);  // cold
   At<u8>(frame, 0x88) = 0x0;  // cold
   Fn_7100A265B4((frame + 0x8C), 0xFFFFFFFF, 0xFFFFFFFF, (frame + 0x7C), v10);  // cold
   u64 v11 = At<u64>(frame, 0x28);  // cold
   At<u32>(frame, 0x120) = 0xFFFFFFFF;  // cold
   Fn_71003EE768(v9, v11, (frame + 0x120), (frame + 0x8C));  // cold
   u32 v12 = At<u32>(frame, 0x120);  // cold
   if (((v12 >> 31) & 1) != 0) {  // cold
    m5 = (u64)v12;  // cold
    goto tail1;  // cold
   } else {
    Floats3f r3 = Fn_71002C1614(v9, (u64)v12);  // cold
    u64 xj3_1 = JUNK_X(1);  // cold
    u64 v13 = self->mUnk20;  // cold
    u64 v14 = At<u64>((void*)v13, 0x38);  // cold
    f32 v15 = At<f32>((void*)v14, 0xC);  // cold
    f32 v16 = At<f32>((void*)v14, 0x2C);  // cold
    m34 = v14;  // cold
    m28 = r3.f1;  // cold
    m26 = r3.f0;  // cold
    m24 = v15;  // cold
    m27 = r3.f2;  // cold
    m25 = v16;  // cold
    m32 = xj3_1;  // cold
    goto tail0;  // cold
   }
  }
  tail1:;
  {
   u64 v17 = self->mUnk20;  // cold
   u64 v18 = At<u64>((void*)v17, 0x38);  // cold
   f32 v19 = At<f32>((void*)v18, 0xC);  // cold
   f32 v20 = At<f32>((void*)v18, 0x2C);  // cold
   m8 = v19;  // cold
   m9 = v20;  // cold
   m12 = m5;  // cold
   m13 = v18;  // cold
  }
  m15 = m8;  // cold
  m16 = m9;  // cold
  m19 = m12;  // cold
  m21 = m13;  // cold
 } else {
  u32 v21 = self->mUnkD0;
  u64 t3 = (u64)((u64)v21 & 0x1FFFFull);
  u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
  u64 v22 = At<u64>((void*)t5, 0x0);
  u64 v23 = At<u64>((void*)v22, 0x0);
  u64 v24 = At<u64>((void*)v23, 0x10);
  Pair2 p4 = ((Pair2 (*)(u64))v24)(v22);
  u64 r4 = p4.x;
  u64 y4 = p4.y;
  u32 v25 = At<u32>((void*)v22, 0xD8);
  u64 v26 = self->mUnk20;
  u64 v27 = At<u64>((void*)v26, 0x38);
  f32 v28 = At<f32>((void*)v27, 0xC);
  f32 v29 = At<f32>((void*)v27, 0x2C);
  if (!(v25 != 0x5u)) {
   m34 = v27;
   m28 = v1;
   m26 = v0;
   m24 = v28;
   m27 = v2;
   m25 = v29;
   m32 = y4;
   goto tail0;
  }
  m15 = v28;
  m16 = v29;
  m19 = y4;
  m21 = v27;
 }
 m39 = v0;
 m37 = m15;
 m40 = v2;
 m38 = m16;
 m42 = 0.0f;
 m45 = m19;
 m41 = v1;
 m48 = 0x1;
 m47 = m21;
 goto tail3;
 tail0:;
 {
  f32 v30 = At<f32>((void*)m34, 0x1C);
  f32 t6 = m28 - v30;
  m39 = m26;
  m37 = m24;
  m40 = m27;
  m38 = m25;
  m42 = t6;
  m45 = m32;
  m41 = m28;
  m48 = 0x0;
  m47 = m34;
 }
 tail3:;
 f32 t7 = m39 - m37;
 f32 t8 = m40 - m38;
 u64 v31 = self->mUnk30;
 f32 t9 = m42 * m42;
 f32 v32 = At<f32>((void*)v31, 0x100);
 f32 t10 = __builtin_elementwise_fma(t7, t7, t9);
 f32 t11 = __builtin_elementwise_fma(t8, t8, t10);
 f32 t12 = v32 * v32;
 u32 m587;
 if (t11 > t12) {
  goto tail4;
 }
 {
  u32 v33 = self->mUnkC8;
  At<f32>(frame, 0x28) = m42;
  u64 t13 = (u64)((u64)v33 & 0x1FFFFull);
  u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
  u64 v34 = At<u64>((void*)t15, 0x0);
  u64 v35 = At<u64>((void*)v34, 0x0);
  u64 v36 = At<u64>((void*)v35, 0x10);
  ((void (*)(u64, u64, f32, f32, f32))v36)(v34, m45, t12, t10, m42);
  f32 v37 = At<f32>((void*)v34, 0x2FC);
  At<f32>(frame, 0x1C) = m40;
  At<f32>(frame, 0x20) = m39;
  At<f32>(frame, 0x24) = m41;
  f32 v38 = At<f32>((void*)v34, 0x334);
  f32 v39 = At<f32>((void*)v34, 0x338);
  f32 t16 = v37 * v38;
  f32 v40 = At<f32>((void*)v34, 0x300);
  u64 v41 = self->mUnk20;
  u64 v42 = At<u64>((void*)v41, 0x38);
  f32 t17 = v40 * v39;
  f32 v43 = At<f32>((void*)v34, 0x304);
  f32 v44 = At<f32>((void*)v34, 0x33C);
  f32 t18 = v43 * v44;
  f32 v45 = At<f32>((void*)v42, 0x0);
  f32 v46 = At<f32>((void*)v42, 0x4);
  f32 t19 = t17 * v46;
  f32 t20 = __builtin_elementwise_fma(v45, t16, t19);
  f32 v47 = At<f32>((void*)v42, 0x8);
  f32 t21 = __builtin_elementwise_fma(v47, t18, t20);
  f32 v48 = At<f32>((void*)v42, 0x20);
  f32 v49 = At<f32>((void*)v42, 0x24);
  f32 t22 = t17 * v49;
  f32 v50 = At<f32>((void*)v42, 0x28);
  f32 t23 = __builtin_elementwise_fma(v48, t16, t22);
  f32 t24 = __builtin_elementwise_fma(v50, t18, t23);
  v4f m82;
  f32 m84;
  f32 m77;
  f32 m83;
  f32 m80;
  f32 m81;
  if (m48 != 0) {
   At<f32>(frame, 0x8C) = t21;  // cold
   At<u32>(frame, 0x90) = 0x0;  // cold
   At<f32>(frame, 0x94) = t24;  // cold
   Floats3f r6 = Fn_SafeNormalized((frame + 0x8C));  // cold
   f32 v51 = At<f32>(frame, 0x28);  // cold
   m82 = vsetq_lane_f32(r6.f0, vdupq_n_f32(0), 0);  // cold
   m84 = r6.f1;  // cold
   m77 = r6.f2;  // cold
   m83 = v51;  // cold
   m80 = t18;  // cold
   m81 = v50;  // cold
  } else {
   u32 t25 = __builtin_bit_cast(u32, t21);
   v4f m71;
   f32 m73;
   f32 m66;
   f32 m62;
   f32 m72;
   f32 m69;
   f32 m60;
   f32 m70;
   if ((u32)(0x7F800000u & (u32)~t25) == 0) {
    f32 v52 = At<f32>(frame, 0x28);  // cold
    m62 = v52;  // cold
    m60 = v50;  // cold
    goto tail5;  // cold
   }
   {
    f32 v53 = At<f32>((void*)v42, 0x10);
    f32 v54 = At<f32>((void*)v42, 0x14);
    f32 t26 = t17 * v54;
    f32 v55 = At<f32>(frame, 0x28);
    f32 t27 = __builtin_elementwise_fma(v53, t16, t26);
    f32 v56 = At<f32>((void*)v42, 0x18);
    f32 t28 = __builtin_elementwise_fma(v56, t18, t27);
    u32 t29 = __builtin_bit_cast(u32, t28);
    if ((u32)(0x7F800000u & (u32)~t29) == 0) {
     m62 = v55;  // cold
     m60 = v53;  // cold
     goto tail5;  // cold
    }
    u32 t30 = __builtin_bit_cast(u32, t24);
    if ((u32)(0x7F800000u & (u32)~t30) == 0) {
     m62 = v55;  // cold
     m60 = v53;  // cold
     goto tail5;  // cold
    }
    f32 t31 = t28 * t28;
    f32 t32 = __builtin_elementwise_fma(t21, t21, t31);
    f32 v57 = At<f32>(G_71013BE960, 0);
    f32 t33 = __builtin_elementwise_fma(t24, t24, t32);
    v4f m56;
    f32 m57;
    f32 m53;
    if (!(t33 >= v57)) {
     m56 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m57 = 0.0f;
     m53 = 0.0f;
    } else {
     v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 1);
     f64 t35 = __builtin_bit_cast(f64, (u64)t30);
     v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t34)), vdup_n_f32(0));
     v4f t37 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t34), 1));
     v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t36)), vdup_n_f32(0));
     v4f t40 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
     v4f t41 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t40)), vdup_n_f32(0));
     v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(t41, t41)), vdup_n_f32(0));
     v4f t43 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t40, t42)), vdup_n_f32(0));
     v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t41, t43)), vdup_n_f32(0));
     v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t44)), vdup_n_f32(0));
     v4f t46 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t40, t45)), vdup_n_f32(0));
     v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t46)), vdup_n_f32(0));
     v4f t48 = vmulxq_laneq_f32(t37, t47, 0);
     f32 t49 = vgetq_lane_f32(t48, 2);
     f32 t50 = vgetq_lane_f32(t48, 1);
     m56 = t48;
     m57 = t50;
     m53 = t49;
    }
    m71 = m56;
    m73 = m57;
    m66 = m53;
    m72 = v55;
    m69 = t32;
    m70 = v53;
    goto tail7;
   }
   tail5:;
   {
    m71 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m73 = 0.0f;
    m66 = 0.0f;
    m72 = m62;
    m69 = t18;
    m70 = m60;
   }
   tail7:;
   m82 = m71;
   m84 = m73;
   m77 = m66;
   m83 = m72;
   m80 = m69;
   m81 = m70;
  }
  f32 t51 = __builtin_fabsf(vgetq_lane_f32(m82, 0));
  f32 v58 = At<f32>(G_71013BEE0C, 0);
  f32 m161;
  f32 m162;
  v4f m160;
  f32 m155;
  f32 m158;
  f32 m159;
  if (!(t51 < v58)) {
   m161 = m83;
   m162 = m84;
   m160 = m82;
   m155 = m77;
   m158 = m80;
   m159 = m81;
  } else {
   f32 t52 = __builtin_fabsf(m84);
   f32 m146;
   f32 m147;
   v4f m145;
   f32 m140;
   f32 m143;
   f32 m144;
   if (!(t52 < v58)) {
    m146 = m83;
    m147 = m84;
    m145 = m82;
    m140 = m77;
    m143 = m80;
    m144 = m81;
   } else {
    f32 t53 = __builtin_fabsf(m77);
    f32 m131;
    f32 m132;
    v4f m130;
    f32 m125;
    f32 m128;
    f32 m129;
    if (t53 < v58) {
     u64 v59 = self->mUnk20;
     Floats3f r7 = Fn_7100372B80(a1, v59);
     f32 m119;
     f32 m120;
     v4f m118;
     f32 m115;
     if (m48 == 0) {
      f32 v60 = At<f32>(frame, 0x28);  // cold
      m119 = v60;  // cold
      m120 = r7.f1;  // cold
      m118 = vsetq_lane_f32(r7.f0, vdupq_n_f32(0), 0);  // cold
      m115 = r7.f2;  // cold
     } else {
      u32 t54 = __builtin_bit_cast(u32, r7.f0);
      f32 m110;
      f32 m111;
      v4f m109;
      f32 m106;
      if ((u32)(0x7F800000u & (u32)~t54) == 0) {
       f32 v61 = At<f32>(frame, 0x28);  // cold
       m110 = v61;  // cold
       m111 = 0.0f;  // cold
       m109 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
       m106 = 0.0f;  // cold
      } else {
       u32 t55 = __builtin_bit_cast(u32, r7.f2);
       f32 v62 = At<f32>(frame, 0x28);
       f32 m103;
       v4f m102;
       f32 m99;
       if ((u32)(0x7F800000u & (u32)~t55) == 0) {
        m103 = 0.0f;
        m102 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m99 = 0.0f;
       } else {
        f32 t56 = __builtin_elementwise_fma(r7.f0, r7.f0, 0.0f);
        f32 t57 = __builtin_elementwise_fma(r7.f2, r7.f2, t56);
        f32 v63 = At<f32>(G_71013BE960, 0);
        f32 m96;
        v4f m95;
        f32 m92;
        if (!(t57 >= v63)) {
         m96 = 0.0f;
         m95 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         m92 = 0.0f;
        } else {
         v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r7.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         f64 t59 = __builtin_bit_cast(f64, (u64)t55);
         v4f t60 = vcombine_f32(vget_low_f32(vmulq_f32(t58, t58)), vdup_n_f32(0));
         v4f t61 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t58), 1));
         v4f t62 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t63 = vcombine_f32(vget_low_f32(vaddq_f32(t62, t60)), vdup_n_f32(0));
         v4f t64 = vcombine_f32(vpadd_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
         v4f t65 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t64)), vdup_n_f32(0));
         v4f t66 = vcombine_f32(vget_low_f32(vmulq_f32(t65, t65)), vdup_n_f32(0));
         v4f t67 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t64, t66)), vdup_n_f32(0));
         v4f t68 = vcombine_f32(vget_low_f32(vmulq_f32(t65, t67)), vdup_n_f32(0));
         v4f t69 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t68)), vdup_n_f32(0));
         v4f t70 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t64, t69)), vdup_n_f32(0));
         v4f t71 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t70)), vdup_n_f32(0));
         v4f t72 = vmulxq_laneq_f32(t61, t71, 0);
         f32 t73 = vgetq_lane_f32(t72, 2);
         f32 t74 = vgetq_lane_f32(t72, 1);
         m96 = t74;
         m95 = t72;
         m92 = t73;
        }
        m103 = m96;
        m102 = m95;
        m99 = m92;
       }
       m110 = v62;
       m111 = m103;
       m109 = m102;
       m106 = m99;
      }
      m119 = m110;
      m120 = m111;
      m118 = m109;
      m115 = m106;
     }
     m131 = m119;
     m132 = m120;
     m130 = m118;
     m125 = m115;
     m128 = 0.0f;
     m129 = 0.0f;
    } else {
     m131 = m83;
     m132 = m84;
     m130 = m82;
     m125 = m77;
     m128 = m80;
     m129 = m81;
    }
    m146 = m131;
    m147 = m132;
    m145 = m130;
    m140 = m125;
    m143 = m128;
    m144 = m129;
   }
   m161 = m146;
   m162 = m147;
   m160 = m145;
   m155 = m140;
   m158 = m143;
   m159 = m144;
  }
  u64 v64 = self->mUnk30;
  f32 v65 = At<f32>((void*)v64, 0x10C);
  f32 v66 = At<f32>(G_71013BEF24, 0);
  f32 v67 = At<f32>(G_71013BED30, 0);
  f32 t75 = v65 * v66;
  f32 m173;
  f32 m174;
  f32 m177;
  f32 m178;
  u32 m530;
  if (t75 > v67) {
   m173 = v65;
   m174 = t75;
   m177 = m158;
   m178 = m159;
   goto tail8;
  } else {
   f32 t76 = m161 * m162;
   f32 t77 = __builtin_elementwise_fma(vgetq_lane_f32(m160, 0), t7, t76);
   f32 t78 = __builtin_fabsf(t75);
   f32 t79 = __builtin_elementwise_fma(m155, t8, t77);
   f32 m168;
   f32 m172;
   if (t78 <= v67) {
    m168 = t75;
    m172 = m159;
   } else {
    f32 v68 = At<f32>(G_71013BEE04, 0);
    f32 v69 = At<f32>(G_71013BEC34, 0);
    f32 t80 = t75 * v68;
    f32 t81 = __builtin_bit_cast(f32, (u32)(t80 != t80 ? 0 : t80 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t80 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t80));
    f32 t82 = (f32)__builtin_bit_cast(s32, t81);
    f32 t83 = __builtin_elementwise_fma(t82, v69, t75);
    f32 t84 = t83 + v69;
    f32 v70 = At<f32>(G_71013BE478, 0);
    f32 v71 = At<f32>(G_71013BEB2C, 0);
    f32 t85 = t83 + v70;
    f32 t86 = t83 + v71;
    f32 t87 = v71 - t83;
    f32 t88 = (t87 >= 0.0f) ? t85 : t83;
    f32 t89 = (t86 >= 0.0f) ? t84 : t88;
    m168 = t89;
    m172 = t86;
   }
   f32 t90 = m168 * m168;
   f32 v72 = At<f32>(G_71013BE5A4, 0);
   f32 v73 = At<f32>(G_71013BE69C, 0);
   f32 t91 = t90 * t90;
   f32 t92 = __builtin_elementwise_fma(t90, v72, 1.0f);
   f32 t93 = __builtin_elementwise_fma(t91, v73, t92);
   f32 t94 = t90 * t91;
   f32 v74 = At<f32>(G_71013BE6E4, 0);
   f32 t95 = __builtin_elementwise_fma(t94, v74, t93);
   f32 t96 = t90 * t94;
   f32 v75 = At<f32>(G_71013BEF78, 0);
   f32 t97 = -(t79 * t79);
   f32 t98 = __builtin_elementwise_fma(t96, v75, t95);
   f32 t99 = t79 * t79;
   f32 t100 = (t79 >= 0.0f) ? t99 : t97;
   f32 t101 = t98 * t98;
   f32 t102 = -(t98 * t98);
   f32 t103 = (t98 >= 0.0f) ? t101 : t102;
   f32 t104 = m162 * m162;
   f32 t105 = __builtin_elementwise_fma(vgetq_lane_f32(m160, 0), vgetq_lane_f32(m160, 0), t104);
   f32 t106 = __builtin_elementwise_fma(m155, m155, t105);
   f32 t107 = t106 * t103;
   f32 t108 = t11 * t107;
   if (!(t100 > t108)) {
    goto tail4;
   } else {
    m173 = t100;
    m174 = t108;
    m177 = t97;
    m178 = m172;
    goto tail8;
   }
  }
  tail8:;
  {
   At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m160), 0);
   At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m160), 1);
   f32 m213;
   f32 m214;
   f32 m220;
   f32 m221;
   v4f m222;
   f32 m223;
   f32 m224;
   f32 m216;
   f32 m225;
   u32 m510;
   if ((u64)a3 == 0) {
    m213 = m173;
    m214 = m174;
    m220 = m177;
    m221 = m178;
    m222 = m160;
    m223 = m161;
    m224 = m162;
    m216 = m155;
    m225 = t11;
    goto tail10;
   } else {
    At<f32>(frame, 0x10) = m162;
    At<f32>(frame, 0x14) = m155;
    At<f32>(frame, 0x18) = t11;
    void* m182;
    f32 m181;
    f32 m179;
    f32 m180;
    if (((m48 >> 0) & 1) != 0) {
     m182 = a3;  // cold
     m181 = 0.0f;  // cold
     m179 = m173;  // cold
     m180 = m174;  // cold
    } else {
     f32 v76 = At<f32>(a3, 0x4);
     f32 v77 = At<f32>(frame, 0x24);
     f32 t109 = v76 - v77;
     m182 = a3;
     m181 = t109;
     m179 = v76;
     m180 = v77;
    }
    f32 v78 = At<f32>((void*)m182, 0x8);
    f32 v79 = At<f32>((void*)m182, 0x0);
    u32 v80 = (u32)self->mUnk553;
    f32 m199;
    f32 m194;
    if (v80 == 0) {
     m199 = m161;
     m194 = m181;
     goto tail11;
    } else {
     u64 v81 = (u64)(s32)self->mUnk100;
     u64 v82 = self->mUnkF8;
     u64 t111 = (u64)&((Elem10*)((u8*)v82))[v81];
     u64 v83 = At<u64>((void*)t111, 0x0);
     u64 v84 = At<u64>((void*)v83, 0x0);
     u64 v85 = At<u64>((void*)v84, 0x70);
     u64 r8 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v85)(v83, m179, m180, JUNK_S(2), JUNK_S(3), m177, m178, vgetq_lane_f32(m160, 0), m161);
     f32 v86 = At<f32>(frame, 0x28);
     if ((((u32)r8 >> 0) & 1) == 0) {
      m199 = v86;
      m194 = m181;
      goto tail11;
     } else {
      f32 v87 = self->mUnk23C;
      f32 t112 = __builtin_fabsf(v87);
      if (!(t112 < v58)) {
       goto tail13;
      } else {
       f32 v88 = self->mUnk240;
       f32 t113 = __builtin_fabsf(v88);
       if (!(t113 < v58)) {
        goto tail13;
       } else {
        f32 v89 = self->mUnk244;
        f32 t114 = __builtin_fabsf(v89);
        if (t114 < v58) {
         m199 = v86;
         m194 = m181;
         goto tail11;
        } else {
         goto tail13;
        }
       }
      }
      tail13:;
      {
       f32 v90 = self->mUnk230;
       f32 t115 = __builtin_fabsf(v90);
       if (t115 < v58) {
        f32 v91 = self->mUnk234;
        f32 t116 = __builtin_fabsf(v91);
        if (!(t116 < v58)) {
         m199 = v86;
         m194 = m181;
         goto tail11;
        } else {
         f32 v92 = self->mUnk238;
         f32 t117 = __builtin_fabsf(v92);
         if (!(t117 < v58)) {
          m199 = v86;
          m194 = m181;
          goto tail11;
         } else {
          goto tail18;
         }
        }
        tail18:;
        {
         f32 v93 = At<f32>(frame, 0x1C);
         f32 v94 = At<f32>(frame, 0x20);
         f32 t118 = v86 * m181;
         f32 t119 = __builtin_fabsf(v66);
         f32 t120 = v79 - v94;
         f32 t121 = v78 - v93;
         f32 t122 = __builtin_elementwise_fma(t7, t120, t118);
         f32 t123 = __builtin_elementwise_fma(t8, t121, t122);
         f32 m185;
         f32 m190;
         if (t119 <= v67) {
          m185 = v66;
          m190 = v86;
         } else {
          f32 v95 = At<f32>(G_71013BEE04, 0);
          f32 v96 = At<f32>(G_71013BEC34, 0);
          f32 v97 = At<f32>(G_71013BE478, 0);
          f32 v98 = At<f32>(G_71013BEB2C, 0);
          f32 t124 = v66 * v95;
          f32 t125 = __builtin_bit_cast(f32, (u32)(t124 != t124 ? 0 : t124 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t124 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t124));
          f32 t126 = (f32)__builtin_bit_cast(s32, t125);
          f32 t127 = __builtin_elementwise_fma(t126, v96, v66);
          f32 t128 = t127 + v98;
          f32 t129 = v98 - t127;
          f32 t130 = t127 + v97;
          f32 t131 = t127 + v96;
          f32 t132 = (t129 >= 0.0f) ? t130 : t127;
          f32 t133 = (t128 >= 0.0f) ? t131 : t132;
          m185 = t133;
          m190 = t128;
         }
         f32 t134 = m185 * m185;
         f32 v99 = At<f32>(G_71013BE5A4, 0);
         f32 v100 = At<f32>(G_71013BE69C, 0);
         f32 t135 = t134 * t134;
         f32 t136 = __builtin_elementwise_fma(t134, v99, 1.0f);
         f32 v101 = At<f32>(frame, 0x14);
         f32 v102 = At<f32>(frame, 0x18);
         f32 v103 = At<f32>(frame, 0x10);
         f32 t137 = __builtin_elementwise_fma(t135, v100, t136);
         f32 t138 = t134 * t135;
         f32 v104 = At<f32>(G_71013BE6E4, 0);
         f32 t139 = __builtin_elementwise_fma(t138, v104, t137);
         f32 t140 = t134 * t138;
         f32 v105 = At<f32>(G_71013BEF78, 0);
         f32 t141 = -(t123 * t123);
         f32 t142 = __builtin_elementwise_fma(t140, v105, t139);
         f32 t143 = t123 * t123;
         f32 t144 = (t123 >= 0.0f) ? t143 : t141;
         f32 t145 = t142 * t142;
         f32 t146 = -(t142 * t142);
         f32 t147 = (t142 >= 0.0f) ? t145 : t146;
         f32 t148 = m181 * m181;
         f32 t149 = __builtin_elementwise_fma(t120, t120, t148);
         f32 t150 = v102 * t147;
         f32 t151 = __builtin_elementwise_fma(t121, t121, t149);
         f32 t152 = t151 * t150;
         if (t144 > t152) {
          goto tail4;
         } else {
          m213 = t152;
          m214 = t120;
          m220 = t148;
          m221 = t146;
          m222 = vsetq_lane_f32(t149, vdupq_n_f32(0), 0);
          m223 = m190;
          m224 = v103;
          m216 = v101;
          m225 = v102;
          goto tail10;
         }
        }
       } else {
        m199 = v86;
        m194 = m181;
        goto tail11;
       }
      }
     }
    }
    tail11:;
    {
     f32 v106 = self->mUnk40C;
     if (v106 > v67) {
      goto tail4;
     } else {
      f32 v107 = At<f32>(frame, 0x1C);
      f32 v108 = At<f32>(frame, 0x20);
      f32 t153 = m199 * m194;
      f32 t154 = __builtin_fabsf(v106);
      f32 t155 = v79 - v108;
      f32 t156 = v78 - v107;
      f32 t157 = __builtin_elementwise_fma(t7, t155, t153);
      f32 t158 = __builtin_elementwise_fma(t8, t156, t157);
      f32 m206;
      f32 m211;
      if (t154 <= v67) {
       m206 = v106;
       m211 = m199;
      } else {
       f32 v109 = At<f32>(G_71013BEE04, 0);
       f32 v110 = At<f32>(G_71013BEC34, 0);
       f32 v111 = At<f32>(G_71013BE478, 0);
       f32 v112 = At<f32>(G_71013BEB2C, 0);
       f32 t159 = v106 * v109;
       f32 t160 = __builtin_bit_cast(f32, (u32)(t159 != t159 ? 0 : t159 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t159 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t159));
       f32 t161 = (f32)__builtin_bit_cast(s32, t160);
       f32 t162 = __builtin_elementwise_fma(t161, v110, v106);
       f32 t163 = t162 + v112;
       f32 t164 = v112 - t162;
       f32 t165 = t162 + v111;
       f32 t166 = t162 + v110;
       f32 t167 = (t164 >= 0.0f) ? t165 : t162;
       f32 t168 = (t163 >= 0.0f) ? t166 : t167;
       m206 = t168;
       m211 = t163;
      }
      f32 t169 = m206 * m206;
      f32 v113 = At<f32>(G_71013BE5A4, 0);
      f32 v114 = At<f32>(G_71013BE69C, 0);
      f32 t170 = t169 * t169;
      f32 t171 = __builtin_elementwise_fma(t169, v113, 1.0f);
      f32 v115 = At<f32>(frame, 0x14);
      f32 v116 = At<f32>(frame, 0x18);
      f32 v117 = At<f32>(frame, 0x10);
      f32 t172 = __builtin_elementwise_fma(t170, v114, t171);
      f32 t173 = t169 * t170;
      f32 v118 = At<f32>(G_71013BE6E4, 0);
      f32 t174 = __builtin_elementwise_fma(t173, v118, t172);
      f32 t175 = t169 * t173;
      f32 v119 = At<f32>(G_71013BEF78, 0);
      f32 t176 = -(t158 * t158);
      f32 t177 = __builtin_elementwise_fma(t175, v119, t174);
      f32 t178 = t158 * t158;
      f32 t179 = (t158 >= 0.0f) ? t178 : t176;
      f32 t180 = t177 * t177;
      f32 t181 = -(t177 * t177);
      f32 t182 = (t177 >= 0.0f) ? t180 : t181;
      f32 t183 = m194 * m194;
      f32 t184 = __builtin_elementwise_fma(t155, t155, t183);
      f32 t185 = v116 * t182;
      f32 t186 = __builtin_elementwise_fma(t156, t156, t184);
      f32 t187 = t186 * t185;
      if (t179 > t187) {
       goto tail4;
      } else {
       m213 = t187;
       m214 = t155;
       m220 = t183;
       m221 = t181;
       m222 = vsetq_lane_f32(t184, vdupq_n_f32(0), 0);
       m223 = m211;
       m224 = v117;
       m216 = v115;
       m225 = v116;
       goto tail10;
      }
     }
    }
   }
   tail10:;
   {
    u32 v120 = self->mUnkC8;
    u64 t188 = (u64)((u64)v120 & 0x1FFFFull);
    u64 t190 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t188];
    u64 v121 = At<u64>((void*)t190, 0x0);
    u64 v122 = At<u64>((void*)v121, 0x0);
    u64 v123 = At<u64>((void*)v122, 0x10);
    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v123)(v121, m213, m214, JUNK_S(2), JUNK_S(3), m220, m221, vgetq_lane_f32(m222, 0), m223);
    u64 v124 = At<u64>((void*)v121, 0x2E8);
    u64 v125 = At<u64>((void*)v124, 0x0);
    At<u64>(frame, 0x34) = 0xFFFFFFFF;
    u32 v126 = self->mUnk398;
    u32 m352;
    u64 m354;
    if (v126 != 0) {
     if (!(v126 != 0x1u)) {
      u64 v127 = At<u64>((void*)v125, 0x758);
      At<u64>(frame, 0x118) = 0xFFFFFFFFFFFFFFFF;
      At<u64>(frame, 0xD8) = 0x8E7DEE56B;
      At<u64>(frame, 0xE0) = 0x400000005;
      At<u64>(frame, 0xE8) = 0x400000000;
      At<u64>(frame, 0xF0) = 0x400000000;
      u64 v128 = At<u64>((void*)v125, 0x748);
      At<u64>(frame, 0xF8) = 0x400000000;
      At<u64>(frame, 0x100) = 0xFFFFFFFFFFFFFFFF;
      u64 v129 = At<u64>((void*)v125, 0x750);
      At<u64>(frame, 0x108) = 0xFFFFFFFFFFFFFFFF;
      At<u64>(frame, 0x110) = 0xFFFFFFFFFFFFFFFF;
      u64 m235;
      if (v128 != 0) {
       u64 t191 = (u64)(v127 & 0x1ull);
       m235 = t191;
       goto tail24;
      }
      {
       u64 t192 = (u64)(v127 & 0x1ull);
       u64 t193 = (u64)(t192 | v129);
       u32 t194 = (u32)(((v127 != 0x0ull) ? t193 == 0x0ull : 1) ? 1 : 0);
       if (v129 != 0) {
        m235 = t192;
        goto tail24;
       }
       if (t194 == 0) {
        m235 = t192;
        goto tail24;
       }
       u64 v130 = At<u64>((void*)v125, 0x760);
       if (v130 != 0) {
        m235 = t192;
        goto tail24;
       }
       At<u32>(frame, 0x8C) = 0xE7DEE56B;
       At<u32>(frame, 0x90) = 0x8;
       u64 l0 = v130;
       for (;;) {
        u64 t195 = (u64)((u64)(u64)((frame + 0xE0)) + l0);
        u64 t196 = (u64)((u64)(u64)((frame + 0x94)) + l0);
        u32 v131 = At<u32>((void*)t195, 0x0);
        u32 v132 = At<u32>((void*)t195, 0x4);
        At<u32>((void*)t196, 0x0) = v131;
        At<u32>((void*)t196, 0x4) = v132;
        if ((u64)((u64)l0 + 0x8) != 0x40ull) {
         l0 = (u64)((u64)l0 + 0x8);
         continue;
        } else {
         break;
        }
       }
       goto tail27;
      }
      tail24:;
      {
       u64 t197 = (u64)(v128 + (u64)((s64)v127 >> 1));
       u64 m239;
       if (m235 == 0) {
        m239 = v129;
       } else {
        u64 v133 = At<u64>((void*)t197, 0x0);
        u64 t198 = (u64)((u8*)v133) + v129;
        u64 v134 = At<u64>((void*)t198, 0x0);
        m239 = v134;
       }
       new ((frame + 0x120)) Result(((Result (*)(u64, void*, void*))m239)(t197, a1, (frame + 0xD8)));
       u32 v135 = At<u32>(frame, 0x120);
       u32 v136 = At<u32>(frame, 0x124);
       u64 t199 = (u64)(s32)v136;
       At<u32>(frame, 0x8C) = v135;
       At<u32>(frame, 0x90) = (u32)t199;
       if (!((u32)t199 == 0)) {
        u64 l1 = (u64)(u64)(frame + 0x128);
        u64 l2 = t199;
        u64 l3 = (u64)(u64)(frame + 0x94);
        for (;;) {
         u32 v137 = At<u32>((void*)l1, 0x0);
         u32 v138 = At<u32>((void*)l1, 0x4);
         u64 t200 = (u64)(l2 - 0x1ull);
         At<u32>((void*)l3, 0x0) = v137;
         At<u32>((void*)l3, 0x4) = v138;
         if (l2 != 0x1ull) {
          u64 nl1 = (u64)((u64)l1 + 0x8);
          u64 nl2 = t200;
          u64 nl3 = (u64)((u64)l3 + 0x8);
          l1 = nl1;
          l2 = nl2;
          l3 = nl3;
          continue;
         } else {
          break;
         }
        }
       }
      }
      tail27:;
      At<u8>(frame, 0xD4) = 0x1;
      u64 v139 = (u64)(s32)At<u32>(frame, 0x90);
      At<u32>(frame, 0x120) = 0xE7DEE56B;
      At<u32>(frame, 0x124) = (u32)v139;
      if ((u32)v139 == 0) {
       m352 = 0xE7DEE56B;  // cold
       m354 = v139;  // cold
       goto tail23;  // cold
      }
      u64 l4 = v139;
      u64 l5 = 0x8;
      for (;;) {
       u64 t201 = (u64)((u64)(u64)((frame + 0x8C)) + l5);
       u64 t202 = (u64)((u64)(u64)((frame + 0x120)) + l5);
       u64 t203 = (u64)(l4 - 0x1ull);
       u32 v140 = At<u32>((void*)t201, 0x0);
       u32 v141 = At<u32>((void*)t201, 0x4);
       At<u32>((void*)t202, 0x0) = v140;
       At<u32>((void*)t202, 0x4) = v141;
       if (l4 != 0x1ull) {
        u64 nl4 = t203;
        u64 nl5 = (u64)((u64)l5 + 0x8);
        l4 = nl4;
        l5 = nl5;
        continue;
       } else {
        break;
       }
      }
      u32 v142 = At<u32>(frame, 0x120);
      u32 v143 = At<u32>(frame, 0x124);
      u64 t204 = (u64)(s32)v143;
      At<u32>(frame, 0x34) = v142;
      if (!((u32)t204 == 0)) {
       u64 t205 = (u64)((u64)(u64)((frame + 0x128)) + (t204 << 3));
       u64 l6 = (u64)(u64)(frame + 0x3C);
       u64 l7 = (u64)(u64)(frame + 0x128);
       for (;;) {
        u32 v144 = At<u32>((void*)l7, 0x0);
        u32 v145 = At<u32>((void*)l7, 0x4);
        At<u32>((void*)l6, 0x0) = v144;
        At<u32>((void*)l6, 0x4) = v145;
        if ((u64)((u64)l7 + 0x8) != t205) {
         u64 nl6 = (u64)((u64)l6 + 0x8);
         u64 nl7 = (u64)((u64)l7 + 0x8);
         l6 = nl6;
         l7 = nl7;
         continue;
        } else {
         break;
        }
       }
      }
      At<u32>(frame, 0x38) = (u32)t204;
     }
    } else {
     u64 v146 = At<u64>((void*)v125, 0x758);
     At<u64>(frame, 0x118) = 0xFFFFFFFFFFFFFFFF;
     At<u64>(frame, 0xD8) = 0x851B08DF0;
     At<u64>(frame, 0xE0) = 0x400000005;
     At<u64>(frame, 0xE8) = 0x400000000;
     At<u64>(frame, 0xF0) = 0x400000000;
     At<u64>(frame, 0xF8) = 0x200000000;
     At<u64>(frame, 0x100) = 0x400000000;
     u64 v147 = At<u64>((void*)v125, 0x748);
     At<u64>(frame, 0x108) = 0x400000000;
     At<u64>(frame, 0x110) = 0xFFFFFFFFFFFFFFFF;
     u64 v148 = At<u64>((void*)v125, 0x750);
     u64 m290;
     if (v147 != 0) {
      u64 t206 = (u64)(v146 & 0x1ull);
      m290 = t206;
      goto tail28;
     }
     {
      u64 t207 = (u64)(v146 & 0x1ull);
      u64 t208 = (u64)(t207 | v148);
      u32 t209 = (u32)(((v146 != 0x0ull) ? t208 == 0x0ull : 1) ? 1 : 0);
      if (v148 != 0) {
       m290 = t207;
       goto tail28;
      }
      if (t209 == 0) {
       m290 = t207;
       goto tail28;
      }
      u64 v149 = At<u64>((void*)v125, 0x760);
      if (v149 != 0) {
       m290 = t207;
       goto tail28;
      }
      At<u32>(frame, 0x8C) = 0x51B08DF0;
      At<u32>(frame, 0x90) = 0x8;
      u64 l8 = v149;
      for (;;) {
       u64 t210 = (u64)((u64)(u64)((frame + 0xE0)) + l8);
       u64 t211 = (u64)((u64)(u64)((frame + 0x94)) + l8);
       u32 v150 = At<u32>((void*)t210, 0x0);
       u32 v151 = At<u32>((void*)t210, 0x4);
       At<u32>((void*)t211, 0x0) = v150;
       At<u32>((void*)t211, 0x4) = v151;
       if ((u64)((u64)l8 + 0x8) != 0x40ull) {
        l8 = (u64)((u64)l8 + 0x8);
        continue;
       } else {
        break;
       }
      }
      goto tail31;
     }
     tail28:;
     {
      u64 t212 = (u64)(v147 + (u64)((s64)v146 >> 1));
      u64 m294;
      if (m290 == 0) {
       m294 = v148;
      } else {
       u64 v152 = At<u64>((void*)t212, 0x0);
       u64 t213 = (u64)((u8*)v152) + v148;
       u64 v153 = At<u64>((void*)t213, 0x0);
       m294 = v153;
      }
      new ((frame + 0x120)) Result(((Result (*)(u64, void*, void*))m294)(t212, a1, (frame + 0xD8)));
      u32 v154 = At<u32>(frame, 0x120);
      u32 v155 = At<u32>(frame, 0x124);
      u64 t214 = (u64)(s32)v155;
      At<u32>(frame, 0x8C) = v154;
      At<u32>(frame, 0x90) = (u32)t214;
      if (!((u32)t214 == 0)) {
       u64 l9 = (u64)(u64)(frame + 0x128);
       u64 l10 = t214;
       u64 l11 = (u64)(u64)(frame + 0x94);
       for (;;) {
        u32 v156 = At<u32>((void*)l9, 0x0);
        u32 v157 = At<u32>((void*)l9, 0x4);
        u64 t215 = (u64)(l10 - 0x1ull);
        At<u32>((void*)l11, 0x0) = v156;
        At<u32>((void*)l11, 0x4) = v157;
        if (l10 != 0x1ull) {
         u64 nl9 = (u64)((u64)l9 + 0x8);
         u64 nl10 = t215;
         u64 nl11 = (u64)((u64)l11 + 0x8);
         l9 = nl9;
         l10 = nl10;
         l11 = nl11;
         continue;
        } else {
         break;
        }
       }
      }
     }
     tail31:;
     At<u8>(frame, 0xD4) = 0x1;
     u64 v158 = (u64)(s32)At<u32>(frame, 0x90);
     At<u32>(frame, 0x120) = 0x51B08DF0;
     At<u32>(frame, 0x124) = (u32)v158;
     if ((u32)v158 == 0) {
      m352 = 0x51B08DF0;  // cold
      m354 = v158;  // cold
      goto tail23;  // cold
     }
     u64 l12 = v158;
     u64 l13 = 0x8;
     for (;;) {
      u64 t216 = (u64)((u64)(u64)((frame + 0x8C)) + l13);
      u64 t217 = (u64)((u64)(u64)((frame + 0x120)) + l13);
      u64 t218 = (u64)(l12 - 0x1ull);
      u32 v159 = At<u32>((void*)t216, 0x0);
      u32 v160 = At<u32>((void*)t216, 0x4);
      At<u32>((void*)t217, 0x0) = v159;
      At<u32>((void*)t217, 0x4) = v160;
      if (l12 != 0x1ull) {
       u64 nl12 = t218;
       u64 nl13 = (u64)((u64)l13 + 0x8);
       l12 = nl12;
       l13 = nl13;
       continue;
      } else {
       break;
      }
     }
     u32 v161 = At<u32>(frame, 0x120);
     u32 v162 = At<u32>(frame, 0x124);
     u64 t219 = (u64)(s32)v162;
     At<u32>(frame, 0x34) = v161;
     if (!((u32)t219 == 0)) {
      u64 t220 = (u64)((u64)(u64)((frame + 0x128)) + (t219 << 3));
      u64 l14 = (u64)(u64)(frame + 0x3C);
      u64 l15 = (u64)(u64)(frame + 0x128);
      for (;;) {
       u32 v163 = At<u32>((void*)l15, 0x0);
       u32 v164 = At<u32>((void*)l15, 0x4);
       At<u32>((void*)l14, 0x0) = v163;
       At<u32>((void*)l14, 0x4) = v164;
       if ((u8*)((u64)l15 + 0x8) != (u8*)t220) {
        u64 nl14 = (u64)((u64)l14 + 0x8);
        u64 nl15 = (u64)((u64)l15 + 0x8);
        l14 = nl14;
        l15 = nl15;
        continue;
       } else {
        break;
       }
      }
     }
     At<u32>(frame, 0x38) = (u32)t219;
    }
    goto tail32;
    tail23:;
    {
     At<u32>(frame, 0x34) = m352;
     At<u32>(frame, 0x38) = (u32)m354;
    }
    tail32:;
    u32 v165 = self->mUnkC8;
    u64 t221 = (u64)((u64)v165 & 0x1FFFFull);
    u64 t223 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t221];
    u64 v166 = At<u64>((void*)t223, 0x0);
    u64 v167 = At<u64>((void*)v166, 0x0);
    u64 v168 = At<u64>((void*)v167, 0x10);
    ((void (*)(u64))v168)(v166);
    u64 v169 = At<u64>((void*)v166, 0x2E8);
    u64 v170 = At<u64>((void*)v169, 0x0);
    At<u32>(frame, 0xD8) = 0x0;
    u64 v171 = At<u64>((void*)v170, 0x8);
    u32 v172 = (u32)At<u16>((void*)v171, 0x14);
    u64 t224 = (u64)(v171 + (u64)v172);
    u64 v173 = At<u64>((void*)t224, 0x60);
    if (v173 == 0) {
     goto tail4;
    }
    u64 v174 = At<u64>((void*)v173, 0x8);
    u64 v175 = (u64)(s32)At<u32>((void*)v173, 0x0);
    u64 t225 = (u64)(v174 + (v175 << 6));
    u32 v176 = At<u32>(frame, 0x34);
    u64 m377;
    if ((s32)(u32)v175 < (s32)0x1u) {
     m377 = v174;
    } else {
     u64 t226 = (u64)(v175 & 0x3FFFFFFFFFFFFFFull);
     u64 m371;
     u64 l16 = v174;
     u64 l17 = t226;
     u64 l18 = 0x0;
     for (;;) {
      u64 t227 = (u64)(l17 >> 1);
      u64 t228 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l17 >> 1));
      u64 t229 = (u64)(l17 + t228);
      u64 t230 = (u64)(l16 + (t227 << 6));
      u32 v177 = At<u32>((void*)t230, 0x0);
      u64 t231 = (u64)(((s32)v177 < (s32)v176) ? t229 : t227);
      u64 t232 = (u64)(((s32)v177 < (s32)v176) ? (u64)((u64)t230 + 0x40) : l16);
      if ((s64)t231 > (s64)0x0ull) {
       u64 nl16 = t232;
       u64 nl17 = t231;
       u64 nl18 = t227;
       l16 = nl16;
       l17 = nl17;
       l18 = nl18;
       continue;
      } else {
       m371 = t232;
       break;
      }
     }
     m377 = m371;
    }
    if (m377 == t225) {
     goto tail4;
    }
    u32 v178 = At<u32>((void*)m377, 0x0);
    if (!((s32)v176 >= (s32)v178)) {
     goto tail4;
    }
    u64 r13 = Fn_7100AFB46C(m377, (frame + 0x38), (frame + 0xD8), 0xFFFFFFFF);
    u64 t233 = (u64)(r13 >> 32);
    if ((u32)((u32)t233 + 0x1u) == 0) {
     goto tail4;
    }
    u32 v179 = self->mUnk398;
    f32 m490;
    if (v179 == 0x1u) {
     At<u64>(frame, 0x120) = 0x0;
     f32 v180 = At<f32>((void*)m47, 0x8);
     f32 v181 = At<f32>((void*)m47, 0x28);
     f32 v182 = At<f32>((void*)m47, 0x0);
     f32 v183 = At<f32>((void*)m47, 0x10);
     f32 t234 = m224 * v183;
     u64 v184 = At<u64>(frame, 0x0);
     u64 v185 = At<u64>(frame, 0x8);
     f32 v186 = At<f32>((void*)m47, 0x20);
     f32 t235 = __builtin_elementwise_fma(v182, __builtin_bit_cast(f32, (u32)v184), t234);
     f32 t236 = v180 * v180;
     f32 t237 = __builtin_elementwise_fma(v181, v181, t236);
     v4f t238 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
     f32 m384;
     if (!(t237 > 0.0f)) {
      m384 = 0.0f;
     } else {
      f64 v187 = At<f64>(G_71013BF2E0, 0);
      v4f t239 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t237, vdupq_n_f32(0), 0), 0), t238, 0);
      v4f t240 = vcombine_f32(vget_low_f32(vmaxq_f32(t239, vreinterpretq_f32_f64(vsetq_lane_f64(v187, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t241 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t240)), vdup_n_f32(0));
      v4f t242 = vcombine_f32(vget_low_f32(vmulq_f32(t241, t241)), vdup_n_f32(0));
      v4f t243 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t240, t242)), vdup_n_f32(0));
      v4f t244 = vcombine_f32(vget_low_f32(vmulq_f32(t241, t243)), vdup_n_f32(0));
      v4f t245 = vcombine_f32(vget_low_f32(vmulq_f32(t244, t244)), vdup_n_f32(0));
      v4f t246 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t240, t245)), vdup_n_f32(0));
      v4f t247 = vcombine_f32(vget_low_f32(vmulq_f32(t244, t246)), vdup_n_f32(0));
      f32 t248 = t237 * vgetq_lane_f32(t247, 0);
      m384 = t248;
     }
     f32 t249 = __builtin_elementwise_fma(v186, m216, t235);
     u64 v188 = At<u64>(frame, 0x0);
     u64 v189 = At<u64>(frame, 0x8);
     f32 t250 = __builtin_bit_cast(f32, (u32)v188) * __builtin_bit_cast(f32, (u32)v188);
     f32 t251 = __builtin_elementwise_fma(m216, m216, t250);
     f32 m403;
     v4f m407;
     f32 m408;
     f32 m409;
     f32 m410;
     if (!(t251 > 0.0f)) {
      m403 = 0.0f;
      m407 = t238;
      m408 = t251;
      m409 = t235;
      m410 = m216;
     } else {
      f32 m393;
      v4f m397;
      f32 m398;
      f32 m399;
      if (!(m384 > 1.1920928955078125e-07f)) {
       m393 = 0.0f;
       m397 = t238;
       m398 = t251;
       m399 = m216;
      } else {
       v4f t252 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t251, vdupq_n_f32(0), 0), 0), t238, 0);
       f64 v190 = At<f64>(G_71013BF2E0, 0);
       v4f t253 = vcombine_f32(vget_low_f32(vmaxq_f32(t252, vreinterpretq_f32_f64(vsetq_lane_f64(v190, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t254 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t253)), vdup_n_f32(0));
       v4f t255 = vcombine_f32(vget_low_f32(vmulq_f32(t254, t254)), vdup_n_f32(0));
       v4f t256 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t253, t255)), vdup_n_f32(0));
       v4f t257 = vcombine_f32(vget_low_f32(vmulq_f32(t254, t256)), vdup_n_f32(0));
       v4f t258 = vcombine_f32(vget_low_f32(vmulq_f32(t257, t257)), vdup_n_f32(0));
       v4f t259 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t253, t258)), vdup_n_f32(0));
       v4f t260 = vcombine_f32(vget_low_f32(vmulq_f32(t257, t259)), vdup_n_f32(0));
       f32 t261 = t251 * vgetq_lane_f32(t260, 0);
       f32 m385;
       f32 m389;
       if (!(t261 > 1.1920928955078125e-07f)) {
        m385 = 0.0f;
        m389 = t261;
       } else {
        f32 t262 = m216 * v181;
        u64 v191 = At<u64>(frame, 0x0);
        u64 v192 = At<u64>(frame, 0x8);
        f32 t263 = __builtin_elementwise_fma(v180, __builtin_bit_cast(f32, (u32)v191), t262);
        f32 t264 = m384 * t261;
        f32 t265 = t263 / t264;
        f32 t266 = -1.0f - t265;
        f32 t267 = (t266 >= 0.0f) ? -1.0f : t265;
        f32 t268 = t267 + -1.0f;
        f32 t269 = (t268 >= 0.0f) ? 1.0f : t267;
        f32 r14 = Fn_acosf(t269);
        m385 = r14;
        m389 = 0.0f;
       }
       m393 = m385;
       m397 = vsetq_lane_f32(m389, vdupq_n_f32(0), 0);
       m398 = 0.0f;
       m399 = 0.0f;
      }
      m403 = m393;
      m407 = m397;
      m408 = m398;
      m409 = 0.0f;
      m410 = m399;
     }
     f32 t270 = -(m403);
     At<u32>(frame, 0x124) = 0x0;
     f32 t271 = (t249 >= 0.0f) ? m403 : t270;
     f32 v193 = At<f32>(G_71013BE4D4, 0);
     f32 t272 = t271 * v193;
     At<f32>(frame, 0x120) = t272;
     f32 m449;
     if (((r13 >> 63) & 1) != 0) {
      m449 = 0.0f;
     } else {
      u64 v194 = At<u64>((void*)v171, 0x8);
      u32 v195 = (u32)At<u16>((void*)v194, 0x3C);
      f32 m437;
      if ((s32)(u32)t233 >= (s32)v195) {
       m437 = 0.0f;
      } else {
       u64 v196 = At<u64>((void*)v194, 0x48);
       u64 t273 = (u64)((u8*)v196) + (t233 << 3);
       u64 v197 = At<u64>((void*)t273, 0x0);
       f32 m425;
       if (v197 == 0) {
        m425 = 0.0f;
       } else {
        u64 v198 = At<u64>((void*)v197, 0x0);
        u64 v199 = At<u64>((void*)v198, 0x78);
        u64 r15 = ((u64 (*)(u64, void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v199)(v197, (frame + 0x8C), v171, (frame + 0x120), t272, v193, JUNK_S(2), JUNK_S(3), vgetq_lane_f32(m407, 0), m408, m409, m410);
        f32 m417;
        if ((u32)((u32)r15 & 0x5u) == 0) {
         m417 = 0.0f;
        } else {
         f32 v200 = At<f32>(frame, 0x9C);
         f32 v201 = At<f32>(frame, 0xA0);
         f32 t274 = v201 * v201;
         f32 v202 = At<f32>(frame, 0xA4);
         f32 t275 = __builtin_elementwise_fma(v200, v200, t274);
         f32 t276 = __builtin_elementwise_fma(v202, v202, t275);
         m417 = t276;
        }
        m425 = m417;
       }
       m437 = m425;
      }
      m449 = m437;
     }
     m490 = m449;
    } else {
     f32 m478;
     if (((r13 >> 63) & 1) != 0) {
      m478 = 0.0f;
     } else {
      u64 v203 = At<u64>((void*)v171, 0x8);
      u32 v204 = (u32)At<u16>((void*)v203, 0x3C);
      f32 m469;
      if ((s32)(u32)t233 >= (s32)v204) {
       m469 = 0.0f;
      } else {
       u64 v205 = At<u64>((void*)v203, 0x48);
       u64 t277 = (u64)((u8*)v205) + (t233 << 3);
       u64 v206 = At<u64>((void*)t277, 0x0);
       f32 m460;
       if (v206 == 0) {
        m460 = 0.0f;
       } else {
        u64 v207 = At<u64>((void*)v206, 0x0);
        u64 v208 = At<u64>((void*)v207, 0x78);
        u64 r16 = ((u64 (*)(u64, void*, u64, u64))v208)(v206, (frame + 0x8C), v171, 0x0);
        f32 m455;
        if ((u32)((u32)r16 & 0x5u) == 0) {
         m455 = 0.0f;
        } else {
         f32 v209 = At<f32>(frame, 0xA4);
         f32 t278 = v209 * v209;
         m455 = t278;
        }
        m460 = m455;
       }
       m469 = m460;
      }
      m478 = m469;
     }
     m490 = m478;
    }
    f32 t279 = __builtin_fabsf(m490);
    f32 v210 = At<f32>(G_71013BEEAC, 0);
    if (t279 < v210) {
     goto tail4;
    }
    u64 v211 = self->mUnk30;
    f32 v212 = At<f32>((void*)v211, 0x108);
    f32 t280 = __builtin_fabsf(v212);
    u32 m497;
    u32 m498;
    if (!(t280 < v210)) {
     f32 t281 = v212 * v212;
     u32 t282 = (u32)((m225 < m490) ? 1 : 0);
     m497 = t282;
     m498 = (u32)(!(t281 < m225));
    } else {
     f32 v213 = At<f32>((void*)v211, 0x104);
     u32 t283 = (u32)((m225 < m490) ? 1 : 0);
     f32 t284 = v213 * v213;
     f32 t285 = m490 * t284;
     m497 = t283;
     m498 = (u32)(!(t285 < m225));
    }
    u32 t286 = (u32)((m498 != 0) ? 0x0u : m497);
    m510 = t286;
   }
   m530 = m510;
  }
  m587 = m530;
  goto tail33;
 }
 tail4:;
 {
  m587 = 0x0;
 }
 tail33:;
 return m587;
}
