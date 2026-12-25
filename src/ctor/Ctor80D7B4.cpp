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
extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEE48 __asm__("g_71013BEE48");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern const u64 G_71013BFD50 __asm__("g_71013BFD50");
extern const u32 G_71013BFD58 __asm__("g_71013BFD58");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
Result Fn_710063E520(void*, u64, void*) __asm__("Fn_710063E520");
Floats3f Fn_710063EA40(void*, void*, void*, void*, void*, void*, f32, f32) __asm__("Fn_710063EA40");
Pair2 Fn_710063F8A0(void*, void*, void*, void*, u32, u32, void*, void*, f32, f32, f32, f32, f32) __asm__("Fn_710063F8A0");
Floats3f Fn_7100640320(void*, void*, void*, void*, void*, u64, u64, u64, void*, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100640320");
f32 Fn_710080E5DC(void*, u32, f32) __asm__("Fn_710080E5DC");
Result Fn_710080E770(void*, void*, void*, void*, u64, u64, f32, f32) __asm__("Fn_710080E770");
Result Fn_710080EAD0(void*, void*, void*, u64, u64, void*, void*, f32, f32) __asm__("Fn_710080EAD0");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
f32 Fn_Get80E650(void*, void*, u32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z9Get80E650P9Obj80E650Phjfffffff");
Floats3f Fn_Init63EC40(void*, void*, void*, u32, u64, u32, void*, void*, f32, f32, f32, f32) __asm__("_Z10Init63EC40P9Obj63EC40PhmmmmS1_S1_ffff");
f32 Fn_InverseLerpClamped60A850(f32, f32, f32) __asm__("_Z24InverseLerpClamped60A850fff");
Result Fn_LookAt12CDEC(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Floats3f Fn_NearPlaneAbove80EA68(void*, u64, void*, f32, f32) __asm__("_Z20NearPlaneAbove80EA68PK9ViewWorldP12Camera80EA68PK10ViewParams");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
void Fn_SafeNormalize80E530(void*) __asm__("_Z19SafeNormalize80E530P9AudioVec3");
f32 Fn_SineRatio(f32, f32, f32) __asm__("_Z9SineRatiofff");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj80D7B4 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u64 mUnk18;  // 0x18
 u8 mPad20[0x8];
 u64 mUnk28;  // 0x28
 u8 mPad30[0x8];
 u64 mUnk38;  // 0x38
 u8 mPad40[0x8];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x20];
 f32 mUnk70;  // 0x70
 f32 mUnk74;  // 0x74
 u8 mPad78[0x4];
 u8 mUnk7C;  // 0x7C
 u8 mUnk7D;  // 0x7D
 u8 mPad7E[0xE];
 f32 mUnk8C;  // 0x8C
 f32 mUnk90;  // 0x90
 f32 mUnk94;  // 0x94
 f32 mUnk98;  // 0x98
 u8 mUnk9C;  // 0x9C
 u8 mPad9D[0x3];
 f32 mUnkA0;  // 0xA0
 u8 mPadA4[0x24];
 u8 mUnkC8;  // 0xC8
};

void Fn_710080D7B4(Obj80D7B4* self, u8* a1, u64 a2, u8* a3, f32 f0) __asm__("Fn_710080D7B4");

// 0x710080D7B4
void Fn_710080D7B4(Obj80D7B4* self, u8* a1, u64 a2, u8* a3, f32 f0) {
 alignas(4) u8 loc24[0x6C];
 alignas(8) u8 loc90[0x8];
 alignas(4) u8 loc9C[0x134];
 new ((loc9C + 0x28)) Result(Fn_710063E520(a1, a2, G_71013CB294));
 f32 v0 = At<f32>(loc9C, 0x34);
 f32 v1 = At<f32>(self, 0x80);
 f32 v2 = At<f32>(self, 0x84);
 f32 v3 = G_71013BEE48;
 f32 v4 = At<f32>(loc9C, 0x44);
 f32 t0 = v0 * v3;
 f32 v5 = At<f32>(loc9C, 0x54);
 f32 v6 = G_71013BECC4;
 f32 v7 = At<f32>(self, 0x88);
 f32 t1 = v4 * v3;
 f32 t2 = v5 * v3;
 f32 t3 = v1 * v6;
 f32 t4 = v2 * v6;
 f32 t5 = v7 * v6;
 f32 t6 = t0 + t3;
 f32 v8 = G_71013BEEAC;
 f32 t7 = t1 + t4;
 f32 t8 = __builtin_fabsf(f0);
 f32 t9 = t2 + t5;
 v4f t10 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
 At<f32>(loc9C, 0x1C) = t6;
 At<f32>(loc9C, 0x20) = t7;
 At<f32>(loc9C, 0x24) = t9;
 At<u64>(loc24, 0x4C) = vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0);
 At<u64>(loc24, 0x54) = vgetq_lane_u64(vreinterpretq_u64_f32(t10), 1);
 v4f m5;
 v4f m6;
 v4f m7;
 f32 m8;
 if (t8 < v8) {
  m5 = vsetq_lane_f32(v2, vdupq_n_f32(0), 0);
  m6 = vsetq_lane_f32(v7, vdupq_n_f32(0), 0);
  m7 = t10;
  m8 = 0.0f;
 } else {
  f32 t11 = t6 - v1;
  f32 t12 = t7 - v2;
  f32 t13 = t9 - v7;
  f32 t14 = t11 * t11;
  f32 t15 = __builtin_elementwise_fma(t12, t12, t14);
  f32 t16 = __builtin_elementwise_fma(t13, t13, t15);
  f32 m0;
  v4f m1;
  v4f m2;
  v4f m3;
  if (!(t16 > 0.0f)) {
   m0 = 0.0f;
   m1 = vsetq_lane_f32(t12, vdupq_n_f32(0), 0);
   m2 = vsetq_lane_f32(t13, vdupq_n_f32(0), 0);
   m3 = t10;
  } else {
   f64 v9 = G_71013BF2E0;
   v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t10, 0);
   v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
   v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
   v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
   v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
   v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
   v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
   v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
   f32 t26 = t16 * vgetq_lane_f32(t25, 0);
   m0 = t26;
   m1 = t25;
   m2 = t22;
   m3 = t23;
  }
  f32 t27 = m0 / f0;
  m5 = m1;
  m6 = m2;
  m7 = m3;
  m8 = t27;
 }
 u64 v10 = At<u64>(loc9C, 0x1C);
 At<u64>(self, 0x80) = v10;
 u32 v11 = At<u32>(loc9C, 0x24);
 f32 v12 = self->mUnkA0;
 At<f32>(loc9C, 0xC) = v12;
 At<u32>(self, 0x88) = v11;
 u32 v13 = At<u32>(a3, 0x0);
 if (!((u32)(v13 + 0x1u) == 0)) {
  u64 t28 = (u64)((u64)v13 & 0x1FFFFull);
  u64 t29 = (u64)((Stride<16>*)(u64)a1 + t28);
  u64 t30 = (u64)((u8*)t29) + 0x570160ull;
  u64 v14 = At<u64>((void*)t30, 0x0);
  if (!(v14 == 0)) {
   u32 v15 = At<u32>((void*)v14, 0x18);
   if (!(v15 != v13)) {
    u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
    u32 t31 = (u32)(v16 & 0x6u);
    if (!(t31 != 0x2u)) {
     u64 v17 = At<u64>((void*)v14, 0x0);
     u64 v18 = At<u64>((void*)v17, 0x18);
     u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v18)(v14, v12, vgetq_lane_f32(m5, 0), vgetq_lane_f32(m6, 0), vgetq_lane_f32(m7, 0), v8, t8, t3, t4);
     if (!((u32)r1 != 0x7AA90231u)) {
      At<f32>(loc24, 0x38) = m8;
      f32 v19 = At<f32>(a3, 0x78);
      f32 v20 = At<f32>(a3, 0x7C);
      At<f32>(loc24, 0x30) = t7;
      f32 t32 = v19 * 0.5f;
      f32 r2 = Fn_tanf(t32);
      f32 t33 = v20 * r2;
      u64 v21 = At<u64>(a1, 0x6F0298);
      u64 v22 = At<u64>((void*)v21, 0x10);
      f32 v23 = At<f32>((void*)v22, 0x98);
      f32 t34 = t33 * v23;
      f32 t35 = t34 * t34;
      f32 t36 = __builtin_elementwise_fma(t33, t33, t35);
      f32 t37 = __builtin_elementwise_fma(v20, v20, t36);
      f32 m9;
      if (!(t37 > 0.0f)) {
       m9 = 0.0f;
      } else {
       u64 v24 = At<u64>(loc24, 0x4C);
       u64 v25 = At<u64>(loc24, 0x54);
       f64 v26 = G_71013BF2E0;
       v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 0);
       v4f t39 = vcombine_f32(vget_low_f32(vmaxq_f32(t38, vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t40 = vcombine_f32(vrsqrte_f32(vget_low_f32(t39)), vdup_n_f32(0));
       v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
       v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
       v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
       v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
       v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t44)), vdup_n_f32(0));
       v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
       f32 t47 = t37 * vgetq_lane_f32(t46, 0);
       m9 = t47;
      }
      f32 t48 = v6 - m9;
      u64 v27 = At<u64>((void*)v14, 0x0);
      u64 v28 = At<u64>((void*)v27, 0xA8);
      f32 t49 = (t48 >= 0.0f) ? v6 : m9;
      u64 r3 = ((u64 (*)(u64, void*, f32, f32, f32, f32))v28)(v14, a1, t48, m9, JUNK_S(2), JUNK_S(3));
      f32 v29 = At<f32>((void*)r3, 0xC);
      f32 t50 = t49 * 0.0f;
      f32 t51 = v29 + t50;
      f32 v30 = At<f32>((void*)r3, 0x1C);
      f32 v31 = At<f32>((void*)r3, 0x2C);
      f32 t52 = t49 + v30;
      f32 t53 = t50 + v31;
      At<f32>(loc9C, 0x10) = t51;
      At<f32>(loc9C, 0x14) = t52;
      At<f32>(loc9C, 0x18) = t53;
      At<f32>(loc24, 0x3C) = t53;
      u64 v32 = At<u64>((void*)v14, 0x0);
      u64 v33 = At<u64>((void*)v32, 0xC8);
      u64 r4 = ((u64 (*)(u64, f32, f32, f32, f32))v33)(v14, t53, v30, v31, t50);
      f32 v34 = At<f32>((void*)r4, 0x100);
      At<f32>(loc24, 0x34) = v34;
      u32 v35 = (u32)self->mUnk9C;
      f32 m13;
      if (v35 != 0) {
       m13 = v34;
      } else {
       u64 v36 = At<u64>((void*)v14, 0x0);
       u64 v37 = At<u64>((void*)v36, 0x120);
       u64 r5 = ((u64 (*)(u64, void*, void*, f32))v37)(v14, a1, (loc9C + 0xC), v34);
       f32 m12;
       if ((((u32)r5 >> 0) & 1) == 0) {
        f32 v38 = self->mUnk8C;
        At<f32>(loc9C, 0xC) = v38;
        m12 = v38;
       } else {
        f32 v39 = At<f32>(loc9C, 0xC);
        self->mUnk8C = v39;
        m12 = v39;
       }
       m13 = m12;
      }
      u32 v40 = (u32)At<u8>(a3, 0x34);
      At<f32>(loc24, 0x40) = f0;
      f32 m19;
      f32 m21;
      f32 m22;
      if (v40 == 0) {
       Floats3f r6 = Fn_NearPlaneAbove80EA68(a1, v14, a3, m13, JUNK_S(1));
       m19 = r6.f0;
       m21 = r6.f1;
       m22 = r6.f2;
      } else {
       f32 v41 = At<f32>(a3, 0x28);
       f32 v42 = At<f32>(a3, 0x2C);
       f32 v43 = At<f32>(a3, 0x30);
       m19 = v41;
       m21 = v42;
       m22 = v43;
      }
      f32 t54 = __builtin_fabsf(t51 - m19);
      f32 v44 = At<f32>(a3, 0x54);
      f32 v45 = G_71013BEE0C;
      At<f32>(loc9C, 0x0) = m19;
      At<f32>(loc9C, 0x4) = m21;
      f32 v46 = At<f32>(a3, 0x74);
      At<f32>(loc9C, 0x8) = m22;
      At<f32>(loc24, 0x44) = m19;
      At<f32>(loc24, 0x48) = m22;
      f32 m26;
      f32 m106;
      f32 m107;
      f32 m105;
      u64 m110;
      if (!(t54 < v45)) {
       m26 = t54;
       goto tail0;
      }
      {
       f32 t55 = __builtin_fabsf(t52 - m21);
       if (!(t55 < v45)) {
        m26 = t55;
        goto tail0;
       }
       f32 v47 = At<f32>(loc24, 0x3C);
       f32 t56 = __builtin_fabsf(v47 - m22);
       if (!(t56 < v45)) {
        m26 = t56;
        goto tail0;
       }
       m106 = m19;
       m107 = m21;
       m105 = m22;
       m110 = (u64)((u64)a1 + 0x6F0298);
       goto tail2;
      }
      tail0:;
      {
       u32 v48 = (u32)self->mUnkC8;
       f32 m99;
       f32 m100;
       f32 m98;
       u64 m102;
       if (v48 == 0) {
        goto tail3;
       }
       {
        f32 v49 = G_71013BEA10;
        u64 v50 = self->mUnk18;
        u64 v51 = self->mUnk28;
        new ((loc9C + 0x28)) Result(Fn_710080E770(a1, a3, (u8*)self + 0xBC, (loc9C + 0x0), v50, v51, v49, m26));
        u32 v52 = (u32)At<u8>(loc9C, 0x34);
        u64 m27;
        f32 m30;
        f32 m29;
        if (v52 != 0) {
         f32 v53 = At<f32>(loc9C, 0x28);
         f32 v54 = At<f32>(loc9C, 0x2C);
         At<f32>(loc24, 0x10) = v54;
         At<f32>(loc24, 0x14) = v53;
         f32 v55 = At<f32>(loc9C, 0x30);
         At<f32>(loc24, 0xC) = v55;
         goto tail3;
        } else {
         u64 v56 = At<u64>(loc9C, 0x0);
         m27 = v56;
         goto tail4;
        }
        tail4:;
        {
         At<u64>(self, 0xBC) = m27;
         u32 v57 = (u32)self->mUnkC8;
         u32 v58 = At<u32>(loc9C, 0x8);
         At<u32>(self, 0xC4) = v58;
         if (!(v57 != 0)) {
          self->mUnkC8 = 0x1;
         }
         f32 v59 = At<f32>(loc24, 0x44);
         f32 v60 = At<f32>(loc24, 0x48);
         m30 = v59;
         m29 = v60;
        }
        m99 = m30;
        m100 = m21;
        m98 = m29;
        m102 = (u64)((u64)a1 + 0x6F0298);
        goto tail6;
       }
       tail3:;
       {
        f32 v61 = At<f32>(loc24, 0x3C);
        f32 v62 = G_71013BEC88;
        u64 v63 = self->mUnk38;
        f32 t57 = t51 + 0.0f;
        u64 v64 = self->mUnk48;
        f32 t58 = v61 + 0.0f;
        f32 t59 = t52 + v62;
        f32 v65 = G_71013BEA10;
        At<f32>(loc24, 0x18) = t57;
        At<f32>(loc24, 0x1C) = t58;
        At<f32>(loc9C, 0x6C) = t58;
        At<f32>(loc9C, 0x64) = t57;
        At<f32>(loc9C, 0x68) = t59;
        At<f32>(loc24, 0x20) = v65;
        new ((loc9C + 0x28)) Result(Fn_710080E770(a1, a3, (loc9C + 0x64), (loc9C + 0x0), v63, v64, v65, t58));
        u32 v66 = (u32)At<u8>(loc9C, 0x34);
        f32 m92;
        f32 m93;
        f32 m91;
        u64 m95;
        if (v66 != 0) {
         f32 v67 = At<f32>(loc24, 0x3C);
         f32 t60 = t51 + t6;
         f32 v68 = At<f32>(loc9C, 0x28);
         f32 v69 = At<f32>(loc9C, 0x2C);
         u32 v70 = (u32)self->mUnkC8;
         At<void*>(loc24, 0x24) = (u8*)a1 + 0x6F0298;
         f32 v71 = At<f32>(self, 0xC0);
         f32 v72 = At<f32>(self, 0xC4);
         f32 t61 = v67 + t9;
         At<f32>(loc24, 0x4) = v69;
         At<f32>(loc24, 0x8) = v68;
         f32 v73 = At<f32>(self, 0xBC);
         f32 t62 = (v70 == 0x0u) ? t59 : v71;
         f32 v74 = At<f32>(loc9C, 0x4);
         u64 v75 = self->mUnk38;
         At<u8>(loc90, 0x0) = 0x0;
         f32 t63 = t60 * 0.5f;
         u64 v76 = self->mUnk48;
         f32 t64 = t61 * 0.5f;
         f32 v77 = At<f32>(loc24, 0x18);
         At<f32>(loc9C, 0x80) = t63;
         At<f32>(loc9C, 0x84) = v74;
         f32 v78 = At<f32>(loc24, 0x20);
         f32 t65 = (v70 == 0x0u) ? v77 : v73;
         At<f32>(loc9C, 0x88) = t64;
         At<f32>(loc9C, 0x74) = t65;
         At<f32>(loc9C, 0x78) = t62;
         f32 v79 = At<f32>(loc9C, 0x30);
         At<f32>(loc24, 0x0) = v79;
         f32 v80 = At<f32>(loc24, 0x1C);
         f32 t66 = (v70 == 0x0u) ? v80 : v72;
         At<f32>(loc9C, 0x7C) = t66;
         new ((loc9C + 0x28)) Result(Fn_710080EAD0(a1, (loc9C + 0x74), (loc9C + 0x80), v75, v76, (loc90 + 0x0), a3, v78, t64));
         u32 v81 = (u32)At<u8>(loc9C, 0x34);
         u64 v82 = self->mUnk38;
         u64 v83 = self->mUnk48;
         u64 t67 = (u64)((v81 == 0x0u) ? (u64)(u64)((loc9C + 0x88)) : (u64)(u64)((loc9C + 0x30)));
         u64 t68 = (u64)((v81 == 0x0u) ? (u64)(u64)((loc9C + 0x84)) : (u64)(u64)((loc9C + 0x2C)));
         u64 t69 = (u64)((v81 == 0x0u) ? (u64)(u64)((loc9C + 0x80)) : (u64)(u64)((loc9C + 0x28)));
         f32 v84 = At<f32>((void*)t67, 0x0);
         f32 v85 = At<f32>((void*)t68, 0x0);
         f32 v86 = At<f32>((void*)t69, 0x0);
         At<f32>(loc9C, 0x60) = v84;
         f32 v87 = At<f32>(loc24, 0x20);
         At<f32>(loc9C, 0x58) = v86;
         At<f32>(loc9C, 0x5C) = v85;
         new ((loc9C + 0x64)) Result(Fn_710080E770(a1, a3, (loc9C + 0x58), (loc9C + 0x0), v82, v83, v87, v85));
         u32 v88 = (u32)At<u8>(loc9C, 0x70);
         f32 m84;
         f32 m85;
         f32 m83;
         u64 m87;
         if (v88 != 0) {
          f32 v89 = At<f32>(loc24, 0x3C);
          f32 t70 = v44 + t51;
          u32 v90 = (u32)self->mUnkC8;
          f32 v91 = At<f32>(self, 0xC0);
          f32 v92 = At<f32>(self, 0xC4);
          f32 v93 = At<f32>(self, 0xBC);
          f32 v94 = At<f32>(loc9C, 0x4);
          f32 t71 = v46 + v89;
          f32 t72 = t70 * 0.5f;
          f32 t73 = (v90 == 0x0u) ? t59 : v91;
          f32 v95 = At<f32>(loc9C, 0x6C);
          u64 v96 = self->mUnk38;
          At<u8>(loc24, 0x64) = 0x0;
          u64 v97 = self->mUnk48;
          f32 t74 = t71 * 0.5f;
          f32 v98 = At<f32>(loc24, 0x18);
          At<f32>(loc9C, 0x80) = t72;
          At<f32>(loc9C, 0x84) = v94;
          f32 t75 = (v90 == 0x0u) ? v98 : v93;
          At<f32>(loc9C, 0x88) = t74;
          f32 v99 = At<f32>(loc9C, 0x64);
          f32 v100 = At<f32>(loc9C, 0x68);
          At<f32>(loc9C, 0x74) = t75;
          At<f32>(loc9C, 0x78) = t73;
          f32 v101 = At<f32>(loc24, 0x1C);
          f32 v102 = At<f32>(loc24, 0x20);
          At<f32>(loc24, 0x18) = v100;
          f32 t76 = (v90 == 0x0u) ? v101 : v92;
          At<f32>(loc9C, 0x7C) = t76;
          new ((loc9C + 0x28)) Result(Fn_710080EAD0(a1, (loc9C + 0x74), (loc9C + 0x80), v96, v97, (loc24 + 0x64), a3, v102, t74));
          u32 v103 = (u32)At<u8>(loc9C, 0x34);
          u64 v104 = self->mUnk38;
          u64 v105 = self->mUnk48;
          u64 t77 = (u64)((v103 == 0x0u) ? (u64)(u64)((loc9C + 0x88)) : (u64)(u64)((loc9C + 0x30)));
          u64 t78 = (u64)((v103 == 0x0u) ? (u64)(u64)((loc9C + 0x84)) : (u64)(u64)((loc9C + 0x2C)));
          f32 v106 = At<f32>((void*)t77, 0x0);
          u64 t79 = (u64)((v103 == 0x0u) ? (u64)(u64)((loc9C + 0x80)) : (u64)(u64)((loc9C + 0x28)));
          f32 v107 = At<f32>((void*)t78, 0x0);
          f32 v108 = At<f32>((void*)t79, 0x0);
          At<f32>(loc9C, 0x60) = v106;
          At<f32>(loc9C, 0x58) = v108;
          At<f32>(loc9C, 0x5C) = v107;
          new ((loc9C + 0x64)) Result(Fn_710080E770(a1, a3, (loc9C + 0x58), (loc9C + 0x0), v104, v105, v102, v107));
          u32 v109 = (u32)At<u8>(loc9C, 0x70);
          f32 m77;
          f32 m78;
          f32 m76;
          u64 m79;
          if (v109 != 0) {
           f32 v110 = At<f32>(loc24, 0x18);
           f32 v111 = At<f32>(loc9C, 0x64);
           f32 v112 = At<f32>(loc9C, 0x68);
           f32 v113 = At<f32>(loc9C, 0x6C);
           f32 v114 = At<f32>(loc9C, 0x0);
           f32 v115 = At<f32>(loc9C, 0x4);
           f32 v116 = At<f32>(loc9C, 0x8);
           u32 v117 = (u32)At<u8>(loc90, 0x0);
           u32 v118 = (u32)At<u8>(loc24, 0x64);
           f32 m67;
           f32 m68;
           f32 m66;
           u64 m73;
           if (v117 == 0) {
            f32 v119 = At<f32>(loc24, 0x0);
            f32 v120 = At<f32>(loc24, 0x4);
            f32 v121 = At<f32>(loc24, 0x8);
            f32 t80 = (v118 != 0x0u) ? v112 : v120;
            u64 v122 = At<u64>(loc24, 0x24);
            f32 t81 = (v118 != 0x0u) ? v113 : v119;
            f32 t82 = (v118 != 0x0u) ? v111 : v121;
            f32 m50;
            f32 m51;
            f32 m49;
            if (v48 == 0) {
             m50 = t82;
             m51 = t80;
             m49 = t81;
            } else {
             f32 v123 = At<f32>(loc24, 0x10);
             f32 v124 = At<f32>(loc24, 0x14);
             f32 v125 = At<f32>(loc24, 0xC);
             f32 m42;
             f32 m43;
             f32 m41;
             if (v118 != 0) {
              m42 = t82;
              m43 = t80;
              m41 = t81;
             } else {
              f32 t83 = v120 - v115;
              f32 t84 = v121 - v114;
              f32 t85 = v119 - v116;
              f32 t86 = v123 - v115;
              f32 t87 = v125 - v116;
              f32 t88 = t83 * t83;
              f32 t89 = v124 - v114;
              f32 t90 = __builtin_elementwise_fma(t84, t84, t88);
              f32 t91 = __builtin_elementwise_fma(t85, t85, t90);
              f32 t92 = t86 * t86;
              f32 t93 = __builtin_elementwise_fma(t89, t89, t92);
              f32 t94 = __builtin_elementwise_fma(t87, t87, t93);
              f32 m37;
              f32 m38;
              f32 m36;
              if (!(t94 < t91)) {
               m37 = v121;
               m38 = v120;
               m36 = v119;
              } else {
               m37 = v124;
               m38 = v123;
               m36 = v125;
              }
              m42 = m37;
              m43 = m38;
              m41 = m36;
             }
             m50 = m42;
             m51 = m43;
             m49 = m41;
            }
            m67 = m50;
            m68 = m51;
            m66 = m49;
            m73 = v122;
           } else {
            u64 v126 = At<u64>(loc24, 0x24);
            f32 m60;
            f32 m61;
            f32 m59;
            if (v118 == 0) {
             m60 = v99;
             m61 = v110;
             m59 = v95;
            } else {
             f32 t95 = v99 - v114;
             f32 t96 = v110 - v115;
             f32 t97 = v111 - v114;
             f32 t98 = v112 - v115;
             f32 t99 = v95 - v116;
             f32 t100 = v113 - v116;
             f32 t101 = t96 * t96;
             f32 t102 = __builtin_elementwise_fma(t95, t95, t101);
             f32 t103 = t98 * t98;
             f32 t104 = __builtin_elementwise_fma(t97, t97, t103);
             f32 t105 = __builtin_elementwise_fma(t99, t99, t102);
             f32 t106 = __builtin_elementwise_fma(t100, t100, t104);
             f32 m56;
             f32 m57;
             f32 m55;
             if (!(t106 < t105)) {
              m56 = v99;
              m57 = v110;
              m55 = v95;
             } else {
              m56 = v111;
              m57 = v112;
              m55 = v113;
             }
             m60 = m56;
             m61 = m57;
             m59 = m55;
            }
            m67 = m60;
            m68 = m61;
            m66 = m59;
            m73 = v126;
           }
           u32 v127 = (u32)self->mUnkC8;
           At<f32>(self, 0xBC) = m67;
           At<f32>(self, 0xC0) = m68;
           At<f32>(self, 0xC4) = m66;
           if (!(v127 != 0)) {
            self->mUnkC8 = 0x1;
           }
           m77 = m67;
           m78 = m68;
           m76 = m66;
           m79 = m73;
          } else {
           u64 v128 = At<u64>(loc9C, 0x0);
           u32 v129 = (u32)self->mUnkC8;
           At<u64>(self, 0xBC) = v128;
           u32 v130 = At<u32>(loc9C, 0x8);
           At<u32>(self, 0xC4) = v130;
           if (!(v129 != 0)) {
            self->mUnkC8 = 0x1;
           }
           f32 v131 = At<f32>(loc24, 0x44);
           f32 v132 = At<f32>(loc24, 0x48);
           u64 v133 = At<u64>(loc24, 0x24);
           m77 = v131;
           m78 = m21;
           m76 = v132;
           m79 = v133;
          }
          m84 = m77;
          m85 = m78;
          m83 = m76;
          m87 = m79;
         } else {
          u64 v134 = At<u64>(loc9C, 0x0);
          At<u64>(self, 0xBC) = v134;
          u32 v135 = (u32)self->mUnkC8;
          u32 v136 = At<u32>(loc9C, 0x8);
          At<u32>(self, 0xC4) = v136;
          if (!(v135 != 0)) {
           self->mUnkC8 = 0x1;
          }
          f32 v137 = At<f32>(loc24, 0x44);
          f32 v138 = At<f32>(loc24, 0x48);
          u64 v139 = At<u64>(loc24, 0x24);
          m84 = v137;
          m85 = m21;
          m83 = v138;
          m87 = v139;
         }
         m92 = m84;
         m93 = m85;
         m91 = m83;
         m95 = m87;
        } else {
         u64 v140 = At<u64>(loc9C, 0x0);
         At<u64>(self, 0xBC) = v140;
         u32 v141 = (u32)self->mUnkC8;
         u32 v142 = At<u32>(loc9C, 0x8);
         At<u32>(self, 0xC4) = v142;
         if (!(v141 != 0)) {
          self->mUnkC8 = 0x1;
         }
         f32 v143 = At<f32>(loc24, 0x44);
         f32 v144 = At<f32>(loc24, 0x48);
         m92 = v143;
         m93 = m21;
         m91 = v144;
         m95 = (u64)((u64)a1 + 0x6F0298);
        }
        m99 = m92;
        m100 = m93;
        m98 = m91;
        m102 = m95;
       }
       tail6:;
       m106 = m99;
       m107 = m100;
       m105 = m98;
       m110 = m102;
      }
      tail2:;
      At<f32>(loc9C, 0x0) = m106;
      At<f32>(loc9C, 0x4) = m107;
      u64 v145 = G_71013BFD50;
      u32 v146 = G_71013BFD58;
      At<f32>(loc9C, 0x8) = m105;
      At<u32>(loc9C, 0x6C) = v146;
      u64 v147 = self->mUnk10;
      At<u64>(loc9C, 0x64) = v145;
      u32 v148 = (u32)At<u8>((void*)v147, 0x141);
      u64 m149;
      f32 m145;
      u64 m150;
      if (!(v148 == 0)) {
       goto tail7;
      }
      {
       u32 v149 = (u32)At<u8>((void*)v147, 0x140);
       if (v149 != 0) {
        goto tail7;
       }
       f32 v150 = At<f32>(loc24, 0x30);
       f32 t107 = m106 - t6;
       f32 t108 = m105 - t9;
       f32 t109 = m107 - v150;
       At<f32>(loc9C, 0x6C) = t108;
       At<f32>(loc9C, 0x64) = t107;
       At<f32>(loc9C, 0x68) = t109;
       u64 r13 = Fn_CanNormalizeVec((loc9C + 0x64));
       if ((((u32)r13 >> 0) & 1) == 0) {
        f32 v151 = At<f32>(a3, 0x50);
        f32 t110 = -(v151);
        f32 v152 = At<f32>(a3, 0x60);
        f32 v153 = At<f32>(a3, 0x70);
        f32 t111 = -(v152);
        At<f32>(loc9C, 0x64) = t110;
        At<f32>(loc9C, 0x68) = t111;
        f32 t112 = -(v153);
        At<f32>(loc9C, 0x6C) = t112;
       } else {
        Fn_SafeNormalize80E530((loc9C + 0x64));
       }
       f32 v154 = At<f32>(loc24, 0x40);
       m149 = m110;
       m145 = v154;
       m150 = 0x0;
       goto tail8;
      }
      tail7:;
      {
       f32 v155 = self->mUnk90;
       f32 v156 = self->mUnk94;
       At<u64>(loc24, 0x24) = m110;
       f32 v157 = self->mUnk98;
       f32 v158 = At<f32>(loc24, 0x3C);
       At<u32>(loc9C, 0x28) = 0x0;
       At<f32>(loc9C, 0x2C) = v155;
       At<f32>(loc9C, 0x30) = v156;
       f32 t113 = t51 - v155;
       f32 t114 = v158 - v157;
       u32 v159 = At<u32>((void*)v147, 0x128);
       f32 v160 = At<f32>((void*)v147, 0x12C);
       u64 v161 = At<u64>(loc24, 0x4C);
       u64 v162 = At<u64>(loc24, 0x54);
       u32 t115 = (u32)((v159 != 0x0u) ? 1 : 0);
       At<f32>(loc9C, 0x34) = v157;
       At<u8>(loc9C, 0x28) = (u8)t115;
       f32 t116 = t113 * t113;
       f32 t117 = __builtin_elementwise_fma(t114, t114, t116);
       f32 m118;
       if (!(t117 > 0.0f)) {
        m118 = 0.0f;
       } else {
        f64 v163 = G_71013BF2E0;
        v4f t118 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t117, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v161), vcreate_u64(v162))), 0);
        v4f t119 = vcombine_f32(vget_low_f32(vmaxq_f32(t118, vreinterpretq_f32_f64(vsetq_lane_f64(v163, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t120 = vcombine_f32(vrsqrte_f32(vget_low_f32(t119)), vdup_n_f32(0));
        v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
        v4f t122 = vcombine_f32(vrsqrts_f32(vget_low_f32(t119), vget_low_f32(t121)), vdup_n_f32(0));
        v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t122)), vdup_n_f32(0));
        v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t123)), vdup_n_f32(0));
        v4f t125 = vcombine_f32(vrsqrts_f32(vget_low_f32(t119), vget_low_f32(t124)), vdup_n_f32(0));
        v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t125)), vdup_n_f32(0));
        f32 t127 = t117 * vgetq_lane_f32(t126, 0);
        m118 = t127;
       }
       f32 t128 = v155 - t6;
       f32 t129 = v157 - t9;
       f32 v164 = At<f32>(loc24, 0x40);
       f32 t130 = v160 - m118;
       f32 v165 = At<f32>(loc24, 0x38);
       At<u32>(loc9C, 0x84) = 0x0;
       At<f32>(loc9C, 0x80) = t128;
       f32 t131 = t128 * t128;
       f32 t132 = __builtin_elementwise_fma(t129, t129, t131);
       At<f32>(loc9C, 0x88) = t129;
       f32 t133 = (t130 >= 0.0f) ? t130 : 0.0f;
       At<f32>(loc9C, 0x38) = t133;
       f32 m119;
       if (!(t132 > 0.0f)) {
        m119 = 0.0f;
       } else {
        f64 v166 = G_71013BF2E0;
        v4f t134 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t132, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v161), vcreate_u64(v162))), 0);
        v4f t135 = vcombine_f32(vget_low_f32(vmaxq_f32(t134, vreinterpretq_f32_f64(vsetq_lane_f64(v166, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t136 = vcombine_f32(vrsqrte_f32(vget_low_f32(t135)), vdup_n_f32(0));
        v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t136)), vdup_n_f32(0));
        v4f t138 = vcombine_f32(vrsqrts_f32(vget_low_f32(t135), vget_low_f32(t137)), vdup_n_f32(0));
        v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t138)), vdup_n_f32(0));
        v4f t140 = vcombine_f32(vmul_f32(vget_low_f32(t139), vget_low_f32(t139)), vdup_n_f32(0));
        v4f t141 = vcombine_f32(vrsqrts_f32(vget_low_f32(t135), vget_low_f32(t140)), vdup_n_f32(0));
        v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t139), vget_low_f32(t141)), vdup_n_f32(0));
        f32 t143 = t132 * vgetq_lane_f32(t142, 0);
        m119 = t143;
       }
       f32 t144 = v160 - m119;
       f32 t145 = (t144 >= 0.0f) ? t144 : 0.0f;
       At<f32>(loc9C, 0x3C) = t145;
       u64 r15 = Fn_CanNormalizeVec((loc9C + 0x80));
       f32 m123;
       f32 m122;
       f32 m124;
       if ((((u32)r15 >> 0) & 1) != 0) {
        Floats3f r16 = Fn_Normalized((loc9C + 0x80));
        m123 = r16.f0;
        m122 = r16.f1;
        m124 = r16.f2;
       } else {
        m123 = 0.0f;
        m122 = 0.0f;
        m124 = 1.0f;
       }
       At<f32>(loc9C, 0x40) = m123;
       At<f32>(loc9C, 0x44) = m122;
       f32 v167 = At<f32>(a3, 0x50);
       f32 v168 = At<f32>(a3, 0x60);
       At<f32>(loc9C, 0x48) = m124;
       u64 v169 = self->mUnk10;
       f32 v170 = At<f32>(a3, 0x70);
       f32 v171 = At<f32>((void*)v169, 0x11C);
       f32 t146 = -(v167);
       f32 t147 = -(v168);
       u32 v172 = At<u32>((void*)v169, 0x128);
       f32 t148 = -(v170);
       f32 v173 = At<f32>(self, 0xB8);
       At<f32>(loc9C, 0x74) = t146;
       At<f32>(loc9C, 0x78) = t147;
       f32 v174 = At<f32>((void*)v169, 0x124);
       At<f32>(loc9C, 0x7C) = t148;
       f32 v175 = At<f32>((void*)v169, 0x134);
       u32 t149 = (u32)((v172 != 0x0u) ? 1 : 0);
       f32 t150 = v174 - v171;
       f32 v176 = At<f32>((void*)v169, 0x130);
       f32 t151 = (t150 >= 0.0f) ? v171 : v174;
       Pair2 p17 = Fn_710063F8A0((loc9C + 0x0), (loc9C + 0x10), (loc9C + 0x1C), (loc9C + 0x28), (u64)t149, (u64)v172, (loc9C + 0x74), (u8*)self + 0x58, t151, v176, v175, v171, v173);
       u64 r17 = p17.x;
       u64 y17 = p17.y;
       f32 m135;
       f32 m134;
       if (((y17 >> 32) & 1) != 0) {
        f32 v177 = At<f32>(loc24, 0x34);
        m135 = 1.0f;
        m134 = v177;
       } else {
        f32 r18 = Fn_710080E5DC((u8*)self + 0x74, 0x0, v164);
        f32 v178 = At<f32>(loc24, 0x34);
        f32 m129;
        if (!(r18 < 0.0f)) {
         f32 r19 = Fn_InverseLerpClamped60A850(0.0f, r18, 1.0f);
         m129 = r19;
        } else {
         m129 = 1.0f;
        }
        m135 = m129;
        m134 = v178;
       }
       u64 v179 = self->mUnk10;
       f32 v180 = self->mUnk70;
       u64 t152 = (u64)((y17 >> 32) & 0x1);
       f32 v181 = At<f32>((void*)v179, 0x124);
       f32 v182 = At<f32>((void*)v179, 0x11C);
       u32 v183 = (u32)At<u8>((void*)v179, 0x141);
       f32 t153 = v181 - v182;
       f32 t154 = (t153 >= 0.0f) ? v182 : v181;
       f32 t155 = (t153 >= 0.0f) ? v181 : v182;
       f32 r20 = Fn_Get80E650((loc9C + 0x0), (loc9C + 0x1C), (u64)v183, v180, t154, t155, m134, v165, m135, v164);
       u64 v184 = self->mUnk10;
       self->mUnk70 = r20;
       if (!(v159 == 0)) {
        u32 v185 = At<u32>((void*)v184, 0x128);
        if (!(v185 == 0)) {
         At<u32>(self, 0xB8) = 0x0;
        }
       }
       u32 v186 = At<u32>((void*)v184, 0x128);
       u32 t156 = (u32)((v186 != 0x0u) ? 1 : 0);
       Floats3f r21 = Fn_Init63EC40((loc9C + 0x0), (loc9C + 0x1C), (loc9C + 0x28), (u64)t156, r17, (u32)y17, (loc9C + 0x74), (u8*)self + 0x58, m134, v165, r20, v164);
       u64 v187 = At<u64>(loc24, 0x24);
       At<f32>(loc9C, 0x64) = r21.f0;
       At<f32>(loc9C, 0x68) = r21.f1;
       At<f32>(loc9C, 0x6C) = r21.f2;
       m149 = v187;
       m145 = v164;
       m150 = t152;
      }
      tail8:;
      f32 v188 = At<f32>(a3, 0x78);
      f32 v189 = At<f32>(a3, 0x7C);
      f32 t157 = v188 * 0.5f;
      f32 r22 = Fn_tanf(t157);
      u64 v190 = At<u64>((void*)m149, 0x0);
      f32 t158 = v189 * r22;
      u64 v191 = At<u64>((void*)v190, 0x10);
      f32 v192 = At<f32>((void*)v191, 0x98);
      f32 t159 = t158 * v192;
      f32 t160 = t159 * t159;
      f32 t161 = __builtin_elementwise_fma(t158, t158, t160);
      f32 t162 = __builtin_elementwise_fma(v189, v189, t161);
      f32 m151;
      if (!(t162 > 0.0f)) {
       m151 = 0.0f;
      } else {
       u64 v193 = At<u64>(loc24, 0x4C);
       u64 v194 = At<u64>(loc24, 0x54);
       f64 v195 = G_71013BF2E0;
       v4f t163 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t162, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v193), vcreate_u64(v194))), 0);
       v4f t164 = vcombine_f32(vget_low_f32(vmaxq_f32(t163, vreinterpretq_f32_f64(vsetq_lane_f64(v195, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t165 = vcombine_f32(vrsqrte_f32(vget_low_f32(t164)), vdup_n_f32(0));
       v4f t166 = vcombine_f32(vmul_f32(vget_low_f32(t165), vget_low_f32(t165)), vdup_n_f32(0));
       v4f t167 = vcombine_f32(vrsqrts_f32(vget_low_f32(t164), vget_low_f32(t166)), vdup_n_f32(0));
       v4f t168 = vcombine_f32(vmul_f32(vget_low_f32(t165), vget_low_f32(t167)), vdup_n_f32(0));
       v4f t169 = vcombine_f32(vmul_f32(vget_low_f32(t168), vget_low_f32(t168)), vdup_n_f32(0));
       v4f t170 = vcombine_f32(vrsqrts_f32(vget_low_f32(t164), vget_low_f32(t169)), vdup_n_f32(0));
       v4f t171 = vcombine_f32(vmul_f32(vget_low_f32(t168), vget_low_f32(t170)), vdup_n_f32(0));
       f32 t172 = t162 * vgetq_lane_f32(t171, 0);
       m151 = t172;
      }
      f32 t173 = v6 - m151;
      u64 v196 = self->mUnk10;
      f32 v197 = At<f32>((void*)v196, 0x13C);
      u32 v198 = (u32)At<u8>((void*)v196, 0x140);
      f32 t174 = (t173 >= 0.0f) ? v6 : m151;
      f32 t175 = t174 - v197;
      f32 t176 = (t175 >= 0.0f) ? t174 : v197;
      u32 m156;
      if (v198 != 0) {
       f32 v199 = At<f32>((void*)v196, 0x11C);
       At<f32>(loc90, 0x0) = v199;
       m156 = 0x1;
      } else {
       m156 = v198;
      }
      At<u8>(loc90, 0x4) = (u8)m156;
      u32 v200 = (u32)At<u8>((void*)v196, 0x142);
      u32 m158;
      if (v200 != 0) {
       f32 v201 = At<f32>((void*)v196, 0x120);
       At<f32>(loc24, 0x64) = v201;
       m158 = 0x1;
      } else {
       m158 = v200;
      }
      f32 v202 = At<f32>(loc9C, 0xC);
      At<u8>(loc24, 0x68) = (u8)m158;
      At<u8>(loc9C, 0x2C) = 0x1;
      f32 t177 = t176 + v202;
      At<f32>(loc9C, 0x28) = t177;
      f32 v203 = At<f32>((void*)v196, 0x118);
      Floats3f r23 = Fn_710063EA40((loc9C + 0x0), (loc9C + 0x1C), (loc9C + 0x64), (loc9C + 0x28), (loc90 + 0x0), (loc24 + 0x64), v203, v197);
      At<f32>(loc9C, 0x80) = r23.f0;
      At<f32>(loc9C, 0x84) = r23.f1;
      f32 v204 = At<f32>(loc9C, 0xC);
      f32 v205 = G_71013BEA10;
      At<f32>(loc9C, 0x88) = r23.f2;
      u64 v206 = self->mUnk18;
      u64 v207 = self->mUnk28;
      u64 v208 = At<u64>(loc90, 0x0);
      Floats3f r24 = Fn_7100640320(a1, (loc9C + 0x1C), (loc9C + 0x0), (loc9C + 0x80), (loc9C + 0x64), v206, v207, v208, (u8*)self + 0xA4, (u8*)self + 0xB4, a3, t176, v204, m145, v205);
      At<f32>(loc9C, 0x74) = r24.f0;
      At<f32>(loc9C, 0x78) = r24.f1;
      f32 v209 = At<f32>(self, 0x78);
      u32 v210 = (u32)self->mUnk7C;
      At<f32>(loc9C, 0x7C) = r24.f2;
      f32 m187;
      f32 m214;
      f32 m215;
      if (!(v210 != (u32)m150)) {
       m187 = v209;
       goto tail9;
      }
      {
       f32 m183;
       f32 m184;
       if (!(v209 < 0.0f)) {
        f32 t178 = 0.0f - v209;
        f32 t179 = (t178 >= 0.0f) ? 0.0f : v209;
        f32 t180 = t179 + -1.0f;
        if (t180 >= 0.0f) {
         goto tail10;
        } else {
         f32 t181 = 1.0f - t179;
         m187 = t181;
         goto tail9;
        }
       } else {
        goto tail10;
       }
       tail10:;
       {
        f32 t182 = 0.0f + m145;
        f32 m174;
        f32 m175;
        if (t182 >= 1.0f) {
         f32 v211 = self->mUnk74;
         At<u32>(self, 0x78) = 0xBF800000;
         self->mUnk7C = (u8)(u32)m150;
         f32 t183 = ((u32)m150 != 0x0u) ? v211 : 0.0f;
         m174 = v211;
         m175 = t183;
        } else {
         f32 v212 = self->mUnk74;
         At<f32>(self, 0x78) = t182;
         self->mUnk7C = (u8)(u32)m150;
         f32 t184 = ((u32)m150 != 0x0u) ? v212 : 0.0f;
         f32 m166;
         if (t182 < 0.0f) {
          m166 = t184;
         } else {
          f32 t185 = ((u32)m150 != 0x0u) ? 0.0f : v212;
          f32 r25 = Fn_SineRatio(0.0f, t182, 1.0f);
          f32 t186 = t184 - t185;
          f32 t187 = __builtin_elementwise_fma(t186, r25, t185);
          m166 = t187;
         }
         m174 = v212;
         m175 = m166;
        }
        m183 = m174;
        m184 = m175;
       }
       m214 = m183;
       m215 = m184;
       goto tail13;
      }
      tail9:;
      {
       f32 m205;
       f32 m206;
       if (!(!(m187 < 0.0f))) {
        goto tail14;
       }
       {
        f32 t188 = m187 + m145;
        if (t188 >= 1.0f) {
         goto tail14;
        }
        f32 v213 = self->mUnk74;
        At<f32>(self, 0x78) = t188;
        self->mUnk7C = (u8)(u32)m150;
        f32 t189 = ((u32)m150 != 0x0u) ? v213 : 0.0f;
        f32 m195;
        if (t188 < 0.0f) {
         m195 = t189;
        } else {
         f32 t190 = ((u32)m150 != 0x0u) ? 0.0f : v213;
         f32 r26 = Fn_SineRatio(0.0f, t188, 1.0f);
         f32 t191 = t189 - t190;
         f32 t192 = __builtin_elementwise_fma(t191, r26, t190);
         m195 = t192;
        }
        m205 = v213;
        m206 = m195;
        goto tail15;
       }
       tail14:;
       {
        f32 v214 = self->mUnk74;
        At<u32>(self, 0x78) = 0xBF800000;
        self->mUnk7C = (u8)(u32)m150;
        f32 t193 = ((u32)m150 != 0x0u) ? v214 : 0.0f;
        m205 = v214;
        m206 = t193;
       }
       tail15:;
       m214 = m205;
       m215 = m206;
      }
      tail13:;
      u32 v215 = (u32)self->mUnk7D;
      f32 v216 = At<f32>(loc9C, 0x1C);
      f32 v217 = At<f32>(loc9C, 0x20);
      f32 v218 = At<f32>(loc24, 0x44);
      f32 t194 = (v215 == 0x0u) ? m214 : m215;
      f32 t195 = 1.0f - t194;
      f32 t196 = v218 * t194;
      f32 v219 = At<f32>(loc9C, 0x24);
      f32 t197 = __builtin_elementwise_fma(v216, t195, t196);
      f32 v220 = At<f32>(loc24, 0x48);
      f32 t198 = v220 * t194;
      f32 t199 = v217 * t194;
      f32 t200 = __builtin_elementwise_fma(v217, t195, t199);
      f32 t201 = __builtin_elementwise_fma(v219, t195, t198);
      At<f32>(loc9C, 0x58) = t197;
      At<f32>(loc9C, 0x5C) = t200;
      At<f32>(loc9C, 0x60) = t201;
      new ((loc9C + 0x28)) Result(Fn_LookAt12CDEC((loc9C + 0x74), (loc9C + 0x58), G_71013BFA88, 1.9073486328125e-06f, t200, v217, t197, v219, v220, t198));
      Fn_memcpy((u8*)a3 + 0x48, (loc9C + 0x28), 0x30);
      u64 v221 = At<u64>(loc9C, 0x58);
      At<u64>(a3, 0x28) = v221;
      u32 v222 = At<u32>(loc9C, 0x60);
      At<u32>(a3, 0x30) = v222;
      u32 v223 = (u32)At<u8>(a3, 0x34);
      if (!(v223 != 0)) {
       At<u8>(a3, 0x34) = 0x1;
      }
     }
    }
   }
  }
 }
}
