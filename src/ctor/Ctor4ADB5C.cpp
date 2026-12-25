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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE48 __asm__("g_71013BEE48");
extern const f32 G_71013BEE60 __asm__("g_71013BEE60");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
Floats4f Fn_71001E1E60(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60") NOCAPTURE;
Floats3f Fn_71004AA2F8(void*, void*, void*) __asm__("Fn_71004AA2F8");
u64 Fn_71004ABFE0(void*, u64, u64, void*, void*, void*, u64, void*, f32) __asm__("Fn_71004ABFE0") NOCAPTURE;
u64 Fn_71004AE52C(void*, void*, void*, void*, void*, void*, f32, f32, f32, f32, f32) __asm__("Fn_71004AE52C") NOCAPTURE;
Floats4f Fn_710058C690(u64, void*, u64, void*) __asm__("Fn_710058C690") NOCAPTURE;
u64 Fn_710068B6EC(u64) __asm__("Fn_710068B6EC");
f32 Fn_710069F630(void*, u64) __asm__("Fn_710069F630");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_FindEntity5DCEB0(u64, void*) __asm__("_Z16FindEntity5DCEB0RK8ParamSetP11EntityWorld");
u64 Fn_FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
u64 Fn_Get4AE3F0(void*, u64) __asm__("_Z9Get4AE3F0P9Obj4AE3F0Ph");
void Fn_Init4AA564(void*, void*, void*, void*, void*, void*) __asm__("_Z10Init4AA564P9Obj4AA564PhS1_S1_S1_S1_") NOCAPTURE;
u64 Fn_Init4AEF74(void*, void*, void*, void*, void*, void*, f32, f32) __asm__("_Z10Init4AEF74P9Obj4AEF74PhS1_S1_mmff") NOCAPTURE;
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f") NOCAPTURE;
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f") NOCAPTURE;
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3") NOCAPTURE;
f32 Fn_Owner4AE348_NearCornerDistance(u64, void*, void*) __asm__("_ZNK11Owner4AE34818NearCornerDistanceEP11World4AE348PK12Camera4AE348");
Result Fn_RotationPart4AE308(void*) __asm__("_Z18RotationPart4AE308RK8Matrix34") NOCAPTURE;

struct Obj4ADB5C {
 u8 mPad0[0x18];
 u64 mUnk18;  // 0x18
 u8 mPad20[0x8];
 u64 mUnk28;  // 0x28
};

Floats3f Fn_71004ADB5C(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, Obj4ADB5C* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71004ADB5C");

// 0x71004ADB5C
Floats3f Fn_71004ADB5C(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, Obj4ADB5C* self, u8* a1, u8* a2, u8* a3) {
 alignas(16) u8 loc0[0x28];
 alignas(8) u8 loc28[0x2C8];
 Floats3f r0 = Fn_71004AA2F8(a1, a2, a3);
 u32 t0 = __builtin_bit_cast(u32, f2);
 At<f32>(loc28, 0x2B4) = r0.f0;
 At<f32>(loc28, 0x2B8) = r0.f1;
 At<f32>(loc28, 0x2BC) = r0.f2;
 At<f32>(loc28, 0x2A8) = f2;
 At<f32>(loc28, 0x2AC) = f3;
 At<f32>(loc28, 0x2B0) = f4;
 if ((u32)(0x7F800000u & (u32)~t0) == 0) {
  goto tail0;
 }
 {
  u32 t1 = __builtin_bit_cast(u32, f3);
  if ((u32)(0x7F800000u & (u32)~t1) == 0) {
   goto tail0;
  }
  u32 t2 = __builtin_bit_cast(u32, f4);
  if ((u32)(0x7F800000u & (u32)~t2) == 0) {
   goto tail0;
  }
  f32 t3 = f3 * f3;
  f32 t4 = __builtin_elementwise_fma(f2, f2, t3);
  f32 v0 = G_71013BE960;
  f32 t5 = __builtin_elementwise_fma(f4, f4, t4);
  if (!(t5 >= v0)) {
   goto tail0;
  }
  goto tail3;
 }
 tail0:;
 {
  At<u64>(loc28, 0x2A8) = 0x80000000;
  At<u32>(loc28, 0x2B0) = 0x3F800000;
 }
 tail3:;
 new ((loc28 + 0x278)) Result(Fn_LookAt12CDEC(G_71013BFA7C, (loc28 + 0x2A8), G_71013BFA88, 1.9073486328125e-06f));
 At<f32>(loc28, 0x270) = f1;
 At<f32>(loc28, 0x274) = f0;
 Fn_Init4AA564(self, a1, a2, a3, (loc28 + 0x270), (loc28 + 0x274));
 u64 v1 = At<u64>(loc28, 0x2B4);
 f32 v2 = At<f32>(loc28, 0x270);
 f32 v3 = At<f32>(loc28, 0x274);
 At<u32>(loc28, 0x254) = 0x80000000;
 At<u64>(loc28, 0x260) = v1;
 u32 v4 = At<u32>(loc28, 0x2BC);
 f32 t6 = -(v3);
 f32 v5 = At<f32>(loc28, 0x264);
 At<u32>(loc28, 0x268) = v4;
 f32 t7 = v5 - r0.f1;
 f32 t8 = v2 - t7;
 At<f32>(loc28, 0x258) = t8;
 At<f32>(loc28, 0x25C) = t6;
 new ((loc28 + 0x20)) Result(Fn_RotationPart4AE308((loc28 + 0x278)));
 Floats3f r4 = Fn_Mtx34MulPoint((loc28 + 0x20), (loc28 + 0x254));
 f32 v6 = At<f32>(loc28, 0x264);
 At<f32>(loc28, 0x25C) = r4.f2;
 At<u32>(loc28, 0x248) = 0x80000000;
 At<f32>(loc28, 0x254) = r4.f0;
 At<f32>(loc28, 0x258) = r4.f1;
 f32 t9 = v6 - r0.f1;
 f32 t10 = v2 - t9;
 At<f32>(loc28, 0x24C) = t10;
 At<f32>(loc28, 0x250) = f0;
 f32 t11 = r4.f0 * r4.f0;
 f32 t12 = __builtin_elementwise_fma(r4.f1, r4.f1, t11);
 f32 t13 = __builtin_elementwise_fma(r4.f2, r4.f2, t12);
 v4f t14 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
 At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 0);
 At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 1);
 At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, t13);
 At<u64>(loc0, 0x18) = 0x0;
 f32 m8;
 if (!(t13 > 0.0f)) {
  m8 = 0.0f;
 } else {
  v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t14, 0);
  f64 v7 = G_71013BF2E0;
  v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
  v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
  v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
  v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
  v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
  v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
  v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
  v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
  f32 t24 = t13 * vgetq_lane_f32(t23, 0);
  m8 = t24;
 }
 u64 v8 = At<u64>(a1, 0x6F0298);
 At<f32>(loc28, 0x244) = m8;
 u64 v9 = At<u64>((void*)v8, 0x8);
 f32 r5 = Fn_Owner4AE348_NearCornerDistance(v9, a1, a3);
 u32 v10 = At<u32>(a3, 0x0);
 At<u8>(loc28, 0x240) = 0x0;
 u64 r6 = Fn_FindKind7AA90231(a1, (u64)v10);
 u64 m11;
 if (r6 == 0) {
  m11 = 0xFFFFFFFF;
 } else {
  f32 r7 = Fn_710069F630(a1, r6);
  At<f32>(loc28, 0x23C) = r7;
  At<u8>(loc28, 0x240) = 0x1;
  u64 v11 = At<u64>((void*)r6, 0x20);
  u64 r8 = Fn_Get4AE3F0(a1, v11);
  m11 = r8;
 }
 u32 v12 = (u32)At<u8>(loc28, 0x240);
 f32 v13 = At<f32>(loc28, 0x23C);
 f32 v14 = At<f32>(loc28, 0x268);
 u64 v15 = self->mUnk18;
 u64 v16 = self->mUnk28;
 f32 t25 = (v12 == 0x0u) ? 0.75f : v13;
 f32 t26 = r5 + t25;
 f32 v17 = At<f32>(loc28, 0x260);
 f32 v18 = At<f32>(loc28, 0x264);
 f32 t27 = r4.f1 + v18;
 f32 t28 = r4.f0 + v17;
 At<f32>(loc28, 0x20) = t28;
 At<f32>(loc28, 0x24) = t27;
 f32 t29 = r4.f2 + v14;
 At<f32>(loc28, 0x28) = t29;
 u64 r9 = Fn_71004ABFE0(a1, v15, v16, (loc28 + 0x260), (loc28 + 0x20), (loc28 + 0x23C), (u64)(u32)m11, (loc28 + 0x244), r5);
 f32 m313;
 f32 m314;
 f32 m315;
 u64 m320;
 f32 m276;
 f32 m277;
 f32 m278;
 u64 m283;
 if ((u32)r9 == 0x1u) {
  u64 v19 = At<u64>(loc0, 0x10);
  u64 v20 = At<u64>(loc0, 0x18);
  f32 m13;
  if (!(__builtin_bit_cast(f32, (u32)v19) > 0.0f)) {
   m13 = 0.0f;
  } else {
   u64 v21 = At<u64>(loc0, 0x0);
   u64 v22 = At<u64>(loc0, 0x8);
   f64 v23 = G_71013BF2E0;
   v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 0);
   v4f t31 = vcombine_f32(vget_low_f32(vmaxq_f32(t30, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t32 = vcombine_f32(vrsqrte_f32(vget_low_f32(t31)), vdup_n_f32(0));
   v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
   v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
   v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
   v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
   v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t36)), vdup_n_f32(0));
   v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
   f32 t39 = __builtin_bit_cast(f32, (u32)v19) * vgetq_lane_f32(t38, 0);
   m13 = t39;
  }
  f32 t40 = r5 + m13;
  f32 v24 = At<f32>(loc28, 0x264);
  f32 v25 = At<f32>(loc28, 0x268);
  f32 v26 = At<f32>(loc28, 0x260);
  At<u32>(loc28, 0x20) = 0x0;
  f32 t41 = v26 - t40;
  f32 t42 = v26 + t40;
  f32 t43 = v25 - t40;
  f32 t44 = t40 + v25;
  f32 t45 = v24 - t40;
  f32 t46 = t40 + v24;
  u64 v27 = At<u64>(a1, 0x6F02B8);
  At<f32>(loc28, 0x224) = t41;
  At<f32>(loc28, 0x228) = t45;
  At<f32>(loc28, 0x22C) = t43;
  At<f32>(loc28, 0x230) = t42;
  At<f32>(loc28, 0x234) = t46;
  At<f32>(loc28, 0x238) = t44;
  u64 m23;
  if (v27 == 0) {
   Fn_710017316C(a1);
   u64 v28 = At<u64>(a1, 0x6F02B8);
   m23 = v28;
  } else {
   m23 = v27;
  }
  u64 v29 = self->mUnk18;
  At<u32>(loc28, 0x10) = 0xFFFFFFFF;
  Floats4f r11 = Fn_71001E1E60((u8*)m23 + 0x1E190, (loc28 + 0x224), (loc28 + 0x10), v29, (loc28 + 0x20));
  u64 r12 = Fn_71004AE52C(self, a1, (loc28 + 0x260), (loc28 + 0x254), (loc28 + 0x20), (loc28 + 0x248), t26, r5, r11.f2, r11.f3, JUNK_S(4));
  f32 m33;
  f32 m34;
  f32 m35;
  u64 m24;
  u64 m39;
  if ((((u32)r12 >> 0) & 1) != 0) {
   m24 = r12;
   goto tail5;
  } else {
   u64 v30 = At<u64>(loc28, 0x254);
   At<u64>(loc28, 0x10) = v30;
   u32 v31 = At<u32>(loc28, 0x25C);
   f32 v32 = At<f32>(loc28, 0x14);
   At<u32>(loc28, 0x18) = v31;
   f32 t47 = -(v32);
   At<f32>(loc28, 0x14) = t47;
   u64 r13 = Fn_71004AE52C(self, a1, (loc28 + 0x260), (loc28 + 0x10), (loc28 + 0x20), (loc28 + 0x248), t26, r5, JUNK_S(2), JUNK_S(3), JUNK_S(4));
   if ((((u32)r13 >> 0) & 1) != 0) {
    m24 = r13;
    goto tail5;
   } else {
    At<f32>(loc28, 0x0) = r4.f0;
    At<u32>(loc28, 0x4) = 0x0;
    At<f32>(loc28, 0x8) = r4.f2;
    goto tail4;
   }
  }
  tail5:;
  {
   f32 v33 = At<f32>(loc28, 0x248);
   f32 v34 = At<f32>(loc28, 0x24C);
   f32 t48 = v34 * v34;
   f32 v35 = At<f32>(loc28, 0x250);
   f32 t49 = __builtin_elementwise_fma(v33, v33, t48);
   f32 t50 = __builtin_elementwise_fma(v35, v35, t49);
   f32 m26;
   f32 m27;
   f32 m28;
   if (t50 < 4.0f) {
    u64 v36 = At<u64>(a2, 0x38);
    f32 v37 = At<f32>((void*)v36, 0xC);
    f32 v38 = At<f32>((void*)v36, 0x1C);
    f32 v39 = At<f32>((void*)v36, 0x2C);
    m26 = v37;
    m27 = v38;
    m28 = v39;
   } else {
    f32 v40 = At<f32>(loc28, 0x260);
    f32 v41 = At<f32>(loc28, 0x264);
    f32 t51 = v34 + v41;
    f32 t52 = v33 + v40;
    f32 v42 = At<f32>(loc28, 0x268);
    f32 t53 = v35 + v42;
    m26 = t52;
    m27 = t51;
    m28 = t53;
   }
   m33 = m26;
   m34 = m27;
   m35 = m28;
   m39 = m24;
  }
  m276 = m33;
  m277 = m34;
  m278 = m35;
  m283 = m39;
 } else {
  u32 v43 = At<u32>(a3, 0x0);
  u64 r14 = Fn_FindKind7AA90231(a1, (u64)v43);
  f32 m263;
  f32 m264;
  f32 m265;
  u64 m270;
  if (!(r14 != 0)) {
   goto tail8;
  }
  {
   u64 v44 = At<u64>((void*)r14, 0x0);
   u64 v45 = At<u64>((void*)v44, 0xC8);
   u64 r15 = ((u64 (*)(u64))v45)(r14);
   f32 v46 = At<f32>((void*)r15, 0xF4);
   f32 m194;
   f32 m195;
   f32 m196;
   u64 m201;
   if (!(v46 > 1.25f)) {
    goto tail8;
   }
   {
    u64 v47 = At<u64>((void*)r14, 0x20);
    u64 r16 = Fn_FindEntity5DCEB0(v47, a1);
    if (r16 == 0) {
     goto tail8;
    }
    u64 r17 = Fn_710068B6EC(r16);
    u64 v48 = At<u64>((void*)r14, 0x0);
    u64 v49 = At<u64>((void*)v48, 0xC8);
    u64 r18 = ((u64 (*)(u64))v49)(r14);
    u64 r19 = Fn_CanNormalizeVec((u8*)r18 + 0x18);
    if ((u32)r17 != 0x1u) {
     goto tail8;
    }
    if ((((u32)r19 >> 0) & 1) == 0) {
     goto tail8;
    }
    u64 v50 = At<u64>((void*)r14, 0x0);
    u64 v51 = At<u64>((void*)v50, 0xC8);
    u64 r20 = ((u64 (*)(u64))v51)(r14);
    Floats3f r21 = Fn_Normalized((u8*)r20 + 0x18);
    u64 xj21_0 = JUNK_X(0);
    u64 v52 = At<u64>((void*)r14, 0x20);
    u64 v53 = At<u64>((void*)v52, 0x38);
    f32 v54 = At<f32>((void*)v53, 0x8);
    f32 v55 = At<f32>((void*)v53, 0x18);
    f32 v56 = At<f32>((void*)v53, 0x28);
    [[gnu::nodebug]] f32 t54 = r21.f1 * v55;
    f32 t55 = __builtin_elementwise_fma(r21.f0, v54, t54);
    f32 t56 = __builtin_elementwise_fma(r21.f2, v56, t55);
    if (!(t56 > 0.0f)) {
     goto tail8;
    }
    f32 m51;
    f32 m52;
    f32 m53;
    if ((u32)r9 != 0) {
     goto tail9;
    } else {
     u64 v57 = At<u64>(loc28, 0x254);
     At<u64>(loc28, 0x248) = v57;
     u32 v58 = At<u32>(loc28, 0x25C);
     At<u32>(loc28, 0x250) = v58;
     goto tail14;
    }
    tail14:;
    {
     f32 v59 = At<f32>(loc28, 0x248);
     f32 v60 = At<f32>(loc28, 0x24C);
     f32 t57 = v60 * v60;
     f32 v61 = At<f32>(loc28, 0x250);
     f32 t58 = __builtin_elementwise_fma(v59, v59, t57);
     f32 t59 = __builtin_elementwise_fma(v61, v61, t58);
     f32 m44;
     f32 m45;
     f32 m46;
     if (t59 < 4.0f) {
      u64 v62 = At<u64>(a2, 0x38);
      f32 v63 = At<f32>((void*)v62, 0xC);
      f32 v64 = At<f32>((void*)v62, 0x1C);
      f32 v65 = At<f32>((void*)v62, 0x2C);
      m44 = v63;
      m45 = v64;
      m46 = v65;
     } else {
      f32 v66 = At<f32>(loc28, 0x260);
      f32 v67 = At<f32>(loc28, 0x264);
      f32 t60 = v60 + v67;
      f32 t61 = v59 + v66;
      f32 v68 = At<f32>(loc28, 0x268);
      f32 t62 = v61 + v68;
      m44 = t61;
      m45 = t60;
      m46 = t62;
     }
     m51 = m44;
     m52 = m45;
     m53 = m46;
    }
    m194 = m51;
    m195 = m52;
    m196 = m53;
    m201 = xj21_0;
    goto tail16;
   }
   tail9:;
   {
    u32 v69 = (u32)At<u8>(loc28, 0x240);
    f32 v70 = At<f32>(loc28, 0x23C);
    f32 v71 = G_71013BEE48;
    f32 t63 = (v69 == 0x0u) ? v71 : v70;
    u64 r22 = Fn_Init4AEF74(self, a1, (loc28 + 0x2B4), (loc28 + 0x254), a3, (loc28 + 0x248), t63, v71);
    f32 v72 = At<f32>(loc28, 0x248);
    f32 v73 = At<f32>(loc28, 0x24C);
    f32 t64 = v72 * v72;
    f32 v74 = At<f32>(loc28, 0x250);
    f32 t65 = __builtin_elementwise_fma(v73, v73, t64);
    f32 t66 = __builtin_elementwise_fma(v74, v74, t65);
    v4f m152;
    v4f m153;
    f32 m148;
    f32 m184;
    f32 m185;
    f32 m186;
    u64 m190;
    f32 m138;
    f32 m139;
    f32 m140;
    u64 m144;
    if (!(t66 > 0.0f)) {
     u64 v75 = At<u64>(loc0, 0x0);
     u64 v76 = At<u64>(loc0, 0x8);
     u64 v77 = At<u64>(loc0, 0x10);
     u64 v78 = At<u64>(loc0, 0x18);
     f32 m77;
     f32 m78;
     f32 m79;
     if (__builtin_bit_cast(f32, (u32)v77) > 0.0f) {
      m152 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v77), vcreate_u64(v78)));
      m153 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v75), vcreate_u64(v76)));
      m148 = 0.0f;
      goto tail17;
     } else {
      goto tail18;
     }
     tail18:;
     {
      f32 v79 = At<f32>(loc28, 0x248);
      f32 v80 = At<f32>(loc28, 0x24C);
      f32 t67 = v80 * v80;
      f32 v81 = At<f32>(loc28, 0x250);
      f32 t68 = __builtin_elementwise_fma(v79, v79, t67);
      f32 t69 = __builtin_elementwise_fma(v81, v81, t68);
      f32 m70;
      f32 m71;
      f32 m72;
      if (t69 < 4.0f) {
       u64 v82 = At<u64>(a2, 0x38);
       f32 v83 = At<f32>((void*)v82, 0xC);
       f32 v84 = At<f32>((void*)v82, 0x1C);
       f32 v85 = At<f32>((void*)v82, 0x2C);
       m70 = v83;
       m71 = v84;
       m72 = v85;
      } else {
       f32 v86 = At<f32>(loc28, 0x260);
       f32 v87 = At<f32>(loc28, 0x264);
       f32 t70 = v80 + v87;
       f32 t71 = v79 + v86;
       f32 v88 = At<f32>(loc28, 0x268);
       f32 t72 = v81 + v88;
       m70 = t71;
       m71 = t70;
       m72 = t72;
      }
      m77 = m70;
      m78 = m71;
      m79 = m72;
     }
     m138 = m77;
     m139 = m78;
     m140 = m79;
     m144 = r22;
    } else {
     u64 v89 = At<u64>(loc0, 0x0);
     u64 v90 = At<u64>(loc0, 0x8);
     u64 v91 = At<u64>(loc0, 0x10);
     u64 v92 = At<u64>(loc0, 0x18);
     f64 v93 = G_71013BF2E0;
     v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), 0);
     v4f t74 = vcombine_f32(vget_low_f32(vmaxq_f32(t73, vreinterpretq_f32_f64(vsetq_lane_f64(v93, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t75 = vcombine_f32(vrsqrte_f32(vget_low_f32(t74)), vdup_n_f32(0));
     v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
     v4f t77 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
     v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
     v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
     v4f t80 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t79)), vdup_n_f32(0));
     v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
     f32 t82 = t66 * vgetq_lane_f32(t81, 0);
     f32 m128;
     f32 m129;
     f32 m130;
     u64 m134;
     if (!(!(__builtin_bit_cast(f32, (u32)v91) > 0.0f))) {
      m152 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92)));
      m153 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90)));
      m148 = t82;
      goto tail17;
     }
     {
      f32 m92;
      f32 m93;
      f32 m94;
      if (t82 < 0.0f) {
       goto tail20;
      } else {
       goto tail21;
      }
      tail21:;
      {
       f32 v94 = At<f32>(loc28, 0x248);
       f32 v95 = At<f32>(loc28, 0x24C);
       f32 t83 = v95 * v95;
       f32 v96 = At<f32>(loc28, 0x250);
       f32 t84 = __builtin_elementwise_fma(v94, v94, t83);
       f32 t85 = __builtin_elementwise_fma(v96, v96, t84);
       f32 m85;
       f32 m86;
       f32 m87;
       if (t85 < 4.0f) {
        u64 v97 = At<u64>(a2, 0x38);
        f32 v98 = At<f32>((void*)v97, 0xC);
        f32 v99 = At<f32>((void*)v97, 0x1C);
        f32 v100 = At<f32>((void*)v97, 0x2C);
        m85 = v98;
        m86 = v99;
        m87 = v100;
       } else {
        f32 v101 = At<f32>(loc28, 0x260);
        f32 v102 = At<f32>(loc28, 0x264);
        f32 t86 = v95 + v102;
        f32 t87 = v94 + v101;
        f32 v103 = At<f32>(loc28, 0x268);
        f32 t88 = v96 + v103;
        m85 = t87;
        m86 = t86;
        m87 = t88;
       }
       m92 = m85;
       m93 = m86;
       m94 = m87;
      }
      m128 = m92;
      m129 = m93;
      m130 = m94;
      m134 = r22;
      goto tail23;
     }
     tail20:;
     {
      f32 t89 = r5 + 0.0f;
      f32 v104 = At<f32>(loc28, 0x264);
      f32 v105 = At<f32>(loc28, 0x268);
      f32 v106 = At<f32>(loc28, 0x260);
      At<u32>(loc28, 0x20) = 0x0;
      f32 t90 = v106 - t89;
      f32 t91 = v106 + t89;
      f32 t92 = v105 - t89;
      f32 t93 = t89 + v105;
      f32 t94 = v104 - t89;
      f32 t95 = t89 + v104;
      u64 v107 = At<u64>(a1, 0x6F02B8);
      At<f32>(loc28, 0x224) = t90;
      At<f32>(loc28, 0x228) = t94;
      At<f32>(loc28, 0x22C) = t92;
      At<f32>(loc28, 0x230) = t91;
      At<f32>(loc28, 0x234) = t95;
      At<f32>(loc28, 0x238) = t93;
      u64 m107;
      if (v107 == 0) {
       Fn_710017316C(a1);
       u64 v108 = At<u64>(a1, 0x6F02B8);
       m107 = v108;
      } else {
       m107 = v107;
      }
      Floats4f r24 = Fn_710058C690(m107, (loc28 + 0x224), 0xFFFFFFFF, (loc28 + 0x20));
      u64 r25 = Fn_71004AE52C(self, a1, (loc28 + 0x260), (loc28 + 0x254), (loc28 + 0x20), (loc28 + 0x248), t26, r5, r24.f2, r24.f3, JUNK_S(4));
      f32 m118;
      f32 m119;
      f32 m120;
      u64 m109;
      u64 m124;
      if ((((u32)r25 >> 0) & 1) != 0) {
       m109 = r25;
       goto tail24;
      } else {
       At<f32>(loc28, 0x10) = r4.f0;
       At<u32>(loc28, 0x14) = 0x0;
       At<f32>(loc28, 0x18) = r4.f2;
       u64 r26 = Fn_71004AE52C(self, a1, (loc28 + 0x260), (loc28 + 0x10), (loc28 + 0x20), (loc28 + 0x248), t26, r5, JUNK_S(2), JUNK_S(3), JUNK_S(4));
       if ((((u32)r26 >> 0) & 1) != 0) {
        m109 = r26;
        goto tail24;
       } else {
        u64 v109 = At<u64>(loc28, 0x254);
        At<u64>(loc28, 0x0) = v109;
        u32 v110 = At<u32>(loc28, 0x25C);
        f32 v111 = At<f32>(loc28, 0x4);
        At<u32>(loc28, 0x8) = v110;
        f32 t96 = -(v111);
        At<f32>(loc28, 0x4) = t96;
        goto tail4;
       }
      }
      tail24:;
      {
       f32 v112 = At<f32>(loc28, 0x248);
       f32 v113 = At<f32>(loc28, 0x24C);
       f32 t97 = v113 * v113;
       f32 v114 = At<f32>(loc28, 0x250);
       f32 t98 = __builtin_elementwise_fma(v112, v112, t97);
       f32 t99 = __builtin_elementwise_fma(v114, v114, t98);
       f32 m111;
       f32 m112;
       f32 m113;
       if (t99 < 4.0f) {
        u64 v115 = At<u64>(a2, 0x38);
        f32 v116 = At<f32>((void*)v115, 0xC);
        f32 v117 = At<f32>((void*)v115, 0x1C);
        f32 v118 = At<f32>((void*)v115, 0x2C);
        m111 = v116;
        m112 = v117;
        m113 = v118;
       } else {
        f32 v119 = At<f32>(loc28, 0x260);
        f32 v120 = At<f32>(loc28, 0x264);
        f32 t100 = v113 + v120;
        f32 t101 = v112 + v119;
        f32 v121 = At<f32>(loc28, 0x268);
        f32 t102 = v114 + v121;
        m111 = t101;
        m112 = t100;
        m113 = t102;
       }
       m118 = m111;
       m119 = m112;
       m120 = m113;
       m124 = m109;
      }
      m128 = m118;
      m129 = m119;
      m130 = m120;
      m134 = m124;
     }
     tail23:;
     m138 = m128;
     m139 = m129;
     m140 = m130;
     m144 = m134;
    }
    m184 = m138;
    m185 = m139;
    m186 = m140;
    m190 = m144;
    goto tail27;
    tail17:;
    {
     v4f t103 = vsetq_lane_f32(vgetq_lane_f32(m152, 0), m153, 0);
     f64 v122 = G_71013BF2E0;
     v4f t104 = vcombine_f32(vget_low_f32(vmaxq_f32(t103, vreinterpretq_f32_f64(vsetq_lane_f64(v122, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t105 = vcombine_f32(vrsqrte_f32(vget_low_f32(t104)), vdup_n_f32(0));
     v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
     v4f t107 = vcombine_f32(vrsqrts_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
     v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));
     v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));
     v4f t110 = vcombine_f32(vrsqrts_f32(vget_low_f32(t104), vget_low_f32(t109)), vdup_n_f32(0));
     v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));
     f32 v123 = G_71013BEE60;
     f32 t112 = vgetq_lane_f32(m152, 0) * vgetq_lane_f32(t111, 0);
     f32 t113 = t112 * v123;
     f32 t114 = 4.0f - t113;
     f32 t115 = (t114 >= 0.0f) ? t113 : 4.0f;
     f32 m174;
     f32 m175;
     f32 m176;
     u64 m164;
     u64 m180;
     if (!(m148 < t115)) {
      m164 = r22;
      goto tail28;
     } else {
      f32 t116 = r5 + t112;
      f32 v124 = At<f32>(loc28, 0x264);
      f32 v125 = At<f32>(loc28, 0x268);
      f32 v126 = At<f32>(loc28, 0x260);
      At<u32>(loc28, 0x20) = 0x0;
      f32 t117 = v126 - t116;
      f32 t118 = v126 + t116;
      f32 t119 = v125 - t116;
      f32 t120 = t116 + v125;
      f32 t121 = v124 - t116;
      f32 t122 = t116 + v124;
      u64 v127 = At<u64>(a1, 0x6F02B8);
      At<f32>(loc28, 0x224) = t117;
      At<f32>(loc28, 0x228) = t121;
      At<f32>(loc28, 0x22C) = t119;
      At<f32>(loc28, 0x230) = t118;
      At<f32>(loc28, 0x234) = t122;
      At<f32>(loc28, 0x238) = t120;
      u64 m161;
      if (v127 == 0) {
       Fn_710017316C(a1);
       u64 v128 = At<u64>(a1, 0x6F02B8);
       m161 = v128;
      } else {
       m161 = v127;
      }
      Floats4f r28 = Fn_710058C690(m161, (loc28 + 0x224), 0xFFFFFFFF, (loc28 + 0x20));
      u64 r29 = Fn_71004AE52C(self, a1, (loc28 + 0x260), (loc28 + 0x254), (loc28 + 0x20), (loc28 + 0x248), t26, r5, r28.f2, r28.f3, JUNK_S(4));
      if ((((u32)r29 >> 0) & 1) != 0) {
       m164 = r29;
       goto tail28;
      } else {
       At<f32>(loc28, 0x10) = r4.f0;
       At<u32>(loc28, 0x14) = 0x0;
       At<f32>(loc28, 0x18) = r4.f2;
       u64 r30 = Fn_71004AE52C(self, a1, (loc28 + 0x260), (loc28 + 0x10), (loc28 + 0x20), (loc28 + 0x248), t26, r5, JUNK_S(2), JUNK_S(3), JUNK_S(4));
       if ((((u32)r30 >> 0) & 1) != 0) {
        m164 = r30;
        goto tail28;
       } else {
        u64 v129 = At<u64>(loc28, 0x254);
        At<u64>(loc28, 0x0) = v129;
        u32 v130 = At<u32>(loc28, 0x25C);
        f32 v131 = At<f32>(loc28, 0x4);
        At<u32>(loc28, 0x8) = v130;
        f32 t123 = -(v131);
        At<f32>(loc28, 0x4) = t123;
        goto tail4;
       }
      }
     }
     tail28:;
     {
      f32 v132 = At<f32>(loc28, 0x248);
      f32 v133 = At<f32>(loc28, 0x24C);
      f32 t124 = v133 * v133;
      f32 v134 = At<f32>(loc28, 0x250);
      f32 t125 = __builtin_elementwise_fma(v132, v132, t124);
      f32 t126 = __builtin_elementwise_fma(v134, v134, t125);
      f32 m167;
      f32 m168;
      f32 m169;
      if (t126 < 4.0f) {
       u64 v135 = At<u64>(a2, 0x38);
       f32 v136 = At<f32>((void*)v135, 0xC);
       f32 v137 = At<f32>((void*)v135, 0x1C);
       f32 v138 = At<f32>((void*)v135, 0x2C);
       m167 = v136;
       m168 = v137;
       m169 = v138;
      } else {
       f32 v139 = At<f32>(loc28, 0x260);
       f32 v140 = At<f32>(loc28, 0x264);
       f32 t127 = v133 + v140;
       f32 t128 = v132 + v139;
       f32 v141 = At<f32>(loc28, 0x268);
       f32 t129 = v134 + v141;
       m167 = t128;
       m168 = t127;
       m169 = t129;
      }
      m174 = m167;
      m175 = m168;
      m176 = m169;
      m180 = m164;
     }
     m184 = m174;
     m185 = m175;
     m186 = m176;
     m190 = m180;
    }
    tail27:;
    m194 = m184;
    m195 = m185;
    m196 = m186;
    m201 = m190;
   }
   tail16:;
   m263 = m194;
   m264 = m195;
   m265 = m196;
   m270 = m201;
   goto tail32;
  }
  tail8:;
  {
   f32 m253;
   f32 m254;
   f32 m255;
   u64 m243;
   u64 m259;
   if ((u32)r9 == 0) {
    Floats3f r31 = Fn_Normalized((loc28 + 0x254));
    u64 xj31_0 = JUNK_X(0);
    f32 v142 = At<f32>(loc28, 0x244);
    f32 t130 = v142 * r31.f0;
    f32 t131 = v142 * r31.f1;
    At<f32>(loc28, 0x248) = t130;
    At<f32>(loc28, 0x24C) = t131;
    f32 t132 = v142 * r31.f2;
    At<f32>(loc28, 0x250) = t132;
    m243 = xj31_0;
    goto tail33;
   } else {
    u32 v143 = (u32)At<u8>(loc28, 0x240);
    f32 v144 = At<f32>(loc28, 0x23C);
    f32 v145 = G_71013BEE48;
    f32 t133 = (v143 == 0x0u) ? v145 : v144;
    u64 r32 = Fn_Init4AEF74(self, a1, (loc28 + 0x2B4), (loc28 + 0x254), a3, (loc28 + 0x248), t133, v145);
    f32 v146 = At<f32>(loc28, 0x248);
    f32 v147 = At<f32>(loc28, 0x24C);
    f32 t134 = v146 * v146;
    f32 v148 = At<f32>(loc28, 0x250);
    f32 t135 = __builtin_elementwise_fma(v147, v147, t134);
    f32 t136 = __builtin_elementwise_fma(v148, v148, t135);
    v4f m231;
    v4f m232;
    f32 m227;
    if (!(t136 > 0.0f)) {
     u64 v149 = At<u64>(loc0, 0x0);
     u64 v150 = At<u64>(loc0, 0x8);
     u64 v151 = At<u64>(loc0, 0x10);
     u64 v152 = At<u64>(loc0, 0x18);
     if (__builtin_bit_cast(f32, (u32)v151) > 0.0f) {
      m231 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v151), vcreate_u64(v152)));
      m232 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v149), vcreate_u64(v150)));
      m227 = 0.0f;
      goto tail34;
     } else {
      m243 = r32;
      goto tail33;
     }
    } else {
     u64 v153 = At<u64>(loc0, 0x0);
     u64 v154 = At<u64>(loc0, 0x8);
     u64 v155 = At<u64>(loc0, 0x10);
     u64 v156 = At<u64>(loc0, 0x18);
     f64 v157 = G_71013BF2E0;
     v4f t137 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t136, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v153), vcreate_u64(v154))), 0);
     v4f t138 = vcombine_f32(vget_low_f32(vmaxq_f32(t137, vreinterpretq_f32_f64(vsetq_lane_f64(v157, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t139 = vcombine_f32(vrsqrte_f32(vget_low_f32(t138)), vdup_n_f32(0));
     v4f t140 = vcombine_f32(vmul_f32(vget_low_f32(t139), vget_low_f32(t139)), vdup_n_f32(0));
     v4f t141 = vcombine_f32(vrsqrts_f32(vget_low_f32(t138), vget_low_f32(t140)), vdup_n_f32(0));
     v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t139), vget_low_f32(t141)), vdup_n_f32(0));
     v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t142)), vdup_n_f32(0));
     v4f t144 = vcombine_f32(vrsqrts_f32(vget_low_f32(t138), vget_low_f32(t143)), vdup_n_f32(0));
     v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t144)), vdup_n_f32(0));
     f32 t146 = t136 * vgetq_lane_f32(t145, 0);
     if (!(__builtin_bit_cast(f32, (u32)v155) > 0.0f)) {
      if (t146 < 0.0f) {
       goto tail36;
      } else {
       m243 = r32;
       goto tail33;
      }
     } else {
      m231 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v155), vcreate_u64(v156)));
      m232 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v153), vcreate_u64(v154)));
      m227 = t146;
      goto tail34;
     }
     tail36:;
     {
      f32 t147 = r5 + 0.0f;
      f32 v158 = At<f32>(loc28, 0x264);
      f32 v159 = At<f32>(loc28, 0x268);
      f32 v160 = At<f32>(loc28, 0x260);
      At<u32>(loc28, 0x20) = 0x0;
      f32 t148 = v160 - t147;
      f32 t149 = v160 + t147;
      f32 t150 = v159 - t147;
      f32 t151 = t147 + v159;
      f32 t152 = v158 - t147;
      f32 t153 = t147 + v158;
      u64 v161 = At<u64>(a1, 0x6F02B8);
      At<f32>(loc28, 0x224) = t148;
      At<f32>(loc28, 0x228) = t152;
      At<f32>(loc28, 0x22C) = t150;
      At<f32>(loc28, 0x230) = t149;
      At<f32>(loc28, 0x234) = t153;
      At<f32>(loc28, 0x238) = t151;
      u64 m225;
      if (v161 == 0) {
       Fn_710017316C(a1);
       u64 v162 = At<u64>(a1, 0x6F02B8);
       m225 = v162;
      } else {
       m225 = v161;
      }
      Floats4f r34 = Fn_710058C690(m225, (loc28 + 0x224), 0xFFFFFFFF, (loc28 + 0x20));
      u64 r35 = Fn_71004AE52C(self, a1, (loc28 + 0x260), (loc28 + 0x254), (loc28 + 0x20), (loc28 + 0x248), t26, r5, r34.f2, r34.f3, JUNK_S(4));
      if ((((u32)r35 >> 0) & 1) != 0) {
       m243 = r35;
       goto tail33;
      } else {
       At<f32>(loc28, 0x10) = r4.f0;
       At<u32>(loc28, 0x14) = 0x0;
       At<f32>(loc28, 0x18) = r4.f2;
       u64 r36 = Fn_71004AE52C(self, a1, (loc28 + 0x260), (loc28 + 0x10), (loc28 + 0x20), (loc28 + 0x248), t26, r5, JUNK_S(2), JUNK_S(3), JUNK_S(4));
       if ((((u32)r36 >> 0) & 1) != 0) {
        m243 = r36;
        goto tail33;
       } else {
        u64 v163 = At<u64>(loc28, 0x254);
        At<u64>(loc28, 0x0) = v163;
        u32 v164 = At<u32>(loc28, 0x25C);
        f32 v165 = At<f32>(loc28, 0x4);
        At<u32>(loc28, 0x8) = v164;
        f32 t154 = -(v165);
        At<f32>(loc28, 0x4) = t154;
        goto tail4;
       }
      }
     }
    }
    tail34:;
    {
     v4f t155 = vsetq_lane_f32(vgetq_lane_f32(m231, 0), m232, 0);
     f64 v166 = G_71013BF2E0;
     v4f t156 = vcombine_f32(vget_low_f32(vmaxq_f32(t155, vreinterpretq_f32_f64(vsetq_lane_f64(v166, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t157 = vcombine_f32(vrsqrte_f32(vget_low_f32(t156)), vdup_n_f32(0));
     v4f t158 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t157)), vdup_n_f32(0));
     v4f t159 = vcombine_f32(vrsqrts_f32(vget_low_f32(t156), vget_low_f32(t158)), vdup_n_f32(0));
     v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t159)), vdup_n_f32(0));
     v4f t161 = vcombine_f32(vmul_f32(vget_low_f32(t160), vget_low_f32(t160)), vdup_n_f32(0));
     v4f t162 = vcombine_f32(vrsqrts_f32(vget_low_f32(t156), vget_low_f32(t161)), vdup_n_f32(0));
     v4f t163 = vcombine_f32(vmul_f32(vget_low_f32(t160), vget_low_f32(t162)), vdup_n_f32(0));
     f32 v167 = G_71013BEE60;
     f32 t164 = vgetq_lane_f32(m231, 0) * vgetq_lane_f32(t163, 0);
     f32 t165 = t164 * v167;
     f32 t166 = 4.0f - t165;
     f32 t167 = (t166 >= 0.0f) ? t165 : 4.0f;
     if (!(m227 < t167)) {
      m243 = r32;
      goto tail33;
     } else {
      f32 t168 = r5 + t164;
      f32 v168 = At<f32>(loc28, 0x264);
      f32 v169 = At<f32>(loc28, 0x268);
      f32 v170 = At<f32>(loc28, 0x260);
      At<u32>(loc28, 0x20) = 0x0;
      f32 t169 = v170 - t168;
      f32 t170 = v170 + t168;
      f32 t171 = v169 - t168;
      f32 t172 = t168 + v169;
      f32 t173 = v168 - t168;
      f32 t174 = t168 + v168;
      u64 v171 = At<u64>(a1, 0x6F02B8);
      At<f32>(loc28, 0x224) = t169;
      At<f32>(loc28, 0x228) = t173;
      At<f32>(loc28, 0x22C) = t171;
      At<f32>(loc28, 0x230) = t170;
      At<f32>(loc28, 0x234) = t174;
      At<f32>(loc28, 0x238) = t172;
      u64 m240;
      if (v171 == 0) {
       Fn_710017316C(a1);
       u64 v172 = At<u64>(a1, 0x6F02B8);
       m240 = v172;
      } else {
       m240 = v171;
      }
      Floats4f r38 = Fn_710058C690(m240, (loc28 + 0x224), 0xFFFFFFFF, (loc28 + 0x20));
      u64 r39 = Fn_71004AE52C(self, a1, (loc28 + 0x260), (loc28 + 0x254), (loc28 + 0x20), (loc28 + 0x248), t26, r5, r38.f2, r38.f3, JUNK_S(4));
      if ((((u32)r39 >> 0) & 1) != 0) {
       m243 = r39;
       goto tail33;
      } else {
       At<f32>(loc28, 0x10) = r4.f0;
       At<u32>(loc28, 0x14) = 0x0;
       At<f32>(loc28, 0x18) = r4.f2;
       u64 r40 = Fn_71004AE52C(self, a1, (loc28 + 0x260), (loc28 + 0x10), (loc28 + 0x20), (loc28 + 0x248), t26, r5, JUNK_S(2), JUNK_S(3), JUNK_S(4));
       if ((((u32)r40 >> 0) & 1) != 0) {
        m243 = r40;
        goto tail33;
       } else {
        u64 v173 = At<u64>(loc28, 0x254);
        At<u64>(loc28, 0x0) = v173;
        u32 v174 = At<u32>(loc28, 0x25C);
        f32 v175 = At<f32>(loc28, 0x4);
        At<u32>(loc28, 0x8) = v174;
        f32 t175 = -(v175);
        At<f32>(loc28, 0x4) = t175;
        goto tail4;
       }
      }
     }
    }
   }
   tail33:;
   {
    f32 v176 = At<f32>(loc28, 0x248);
    f32 v177 = At<f32>(loc28, 0x24C);
    f32 t176 = v177 * v177;
    f32 v178 = At<f32>(loc28, 0x250);
    f32 t177 = __builtin_elementwise_fma(v176, v176, t176);
    f32 t178 = __builtin_elementwise_fma(v178, v178, t177);
    f32 m246;
    f32 m247;
    f32 m248;
    if (t178 < 4.0f) {
     u64 v179 = At<u64>(a2, 0x38);
     f32 v180 = At<f32>((void*)v179, 0xC);
     f32 v181 = At<f32>((void*)v179, 0x1C);
     f32 v182 = At<f32>((void*)v179, 0x2C);
     m246 = v180;
     m247 = v181;
     m248 = v182;
    } else {
     f32 v183 = At<f32>(loc28, 0x260);
     f32 v184 = At<f32>(loc28, 0x264);
     f32 t179 = v177 + v184;
     f32 t180 = v176 + v183;
     f32 v185 = At<f32>(loc28, 0x268);
     f32 t181 = v178 + v185;
     m246 = t180;
     m247 = t179;
     m248 = t181;
    }
    m253 = m246;
    m254 = m247;
    m255 = m248;
    m259 = m243;
   }
   m263 = m253;
   m264 = m254;
   m265 = m255;
   m270 = m259;
  }
  tail32:;
  m276 = m263;
  m277 = m264;
  m278 = m265;
  m283 = m270;
 }
 m313 = m276;
 m314 = m277;
 m315 = m278;
 m320 = m283;
 goto tail46;
 tail4:;
 {
  u64 r41 = Fn_71004AE52C(self, a1, (loc28 + 0x260), (loc28 + 0x0), (loc28 + 0x20), (loc28 + 0x248), t26, r5, JUNK_S(2), JUNK_S(3), JUNK_S(4));
  f32 m305;
  f32 m306;
  f32 m307;
  if (!((((u32)r41 >> 0) & 1) != 0)) {
   goto tail47;
  }
  {
   f32 v186 = At<f32>(loc28, 0x248);
   f32 v187 = At<f32>(loc28, 0x24C);
   f32 t182 = v187 * v187;
   f32 v188 = At<f32>(loc28, 0x250);
   f32 t183 = __builtin_elementwise_fma(v186, v186, t182);
   f32 t184 = __builtin_elementwise_fma(v188, v188, t183);
   if (t184 < 4.0f) {
    goto tail47;
   }
   f32 v189 = At<f32>(loc28, 0x260);
   f32 v190 = At<f32>(loc28, 0x264);
   f32 t185 = v187 + v190;
   f32 t186 = v186 + v189;
   f32 v191 = At<f32>(loc28, 0x268);
   f32 t187 = v188 + v191;
   m305 = t186;
   m306 = t185;
   m307 = t187;
   goto tail48;
  }
  tail47:;
  {
   u64 v192 = At<u64>(a2, 0x38);
   f32 v193 = At<f32>((void*)v192, 0xC);
   f32 v194 = At<f32>((void*)v192, 0x1C);
   f32 v195 = At<f32>((void*)v192, 0x2C);
   m305 = v193;
   m306 = v194;
   m307 = v195;
  }
  tail48:;
  m313 = m305;
  m314 = m306;
  m315 = m307;
  m320 = r41;
 }
 tail46:;
 return {m313, m314, m315};
}
