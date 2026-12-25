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
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
f32 Fn_71000F0E7C(void*, void*, void*, u32) __asm__("Fn_71000F0E7C");
u64 Fn_710033F0D8(void*, u32) __asm__("Fn_710033F0D8");
f32 Fn_EvaluateCurveAt(void*, u32, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_HandleOwnerData4D3818(u64, void*) __asm__("_Z21HandleOwnerData4D3818PK16HandleUser4D3818P11EntityWorld");
void Fn_InitFCA4F0(void*, void*) __asm__("_Z10InitFCA4F0P9ObjFCA4F0m");
Result Fn_LookAt12CDEC(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f") NOCAPTURE;
void Fn_Mover675764_SetPosition(u64, void*) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764") NOCAPTURE;
void Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3") NOCAPTURE;
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Floats3f Fn_SafeNormalize80E530(void*) __asm__("_Z19SafeNormalize80E530P9AudioVec3") NOCAPTURE;
f32 Fn_Vec2Length(void*) __asm__("_Z10Vec2LengthPKf") NOCAPTURE;

struct ObjFC98F4 {
 u8 mPad0[0x30];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x48];
 u32 mUnk80;  // 0x80
 u32 mUnk84;  // 0x84
 u8 mPad88[0x30];
 f32 mUnkB8;  // 0xB8
 f32 mUnkBC;  // 0xBC
 f32 mUnkC0;  // 0xC0
 u8 mPadC4[0x4];
 u8 mUnkC8;  // 0xC8
};

void InitFC98F4(ObjFC98F4* self, u8* a1, f64 f0);

// 0x7100FC98F4
void InitFC98F4(ObjFC98F4* self, u8* a1, f64 f0) {
 alignas(4) u8 locC[0x3C];
 alignas(8) u8 loc48[0xE8];
 u64 v0 = self->mUnk30;
 u32 v1 = (u32)self->mUnkC8;
 At<f64>(locC, 0x24) = f0;
 void* m23;
 u32 m24;
 f32 m16;
 f32 m17;
 if (v1 == 0) {
  m23 = a1;
  m24 = 0x0;
  m16 = 0.0f;
  m17 = 0.0f;
 } else {
  f32 r0 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v0 + 0x1C, (u8*)a1 + 0x6F0480, 0x0);
  f32 r1 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v0 + 0x8, (u8*)a1 + 0x6F0480, 0x0);
  f32 t0 = r0 - r1;
  f32 r2 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v0 + 0x30, (u8*)a1 + 0x6F0480, 0x0);
  f32 r3 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v0 + 0x44, (u8*)a1 + 0x6F0480, 0x0);
  f32 t1 = r2 - r3;
  u32 v2 = At<u32>((void*)v0, 0xF8);
  u32 m13;
  if (v2 == 0) {
   f32 t2 = t0 + 1.0f;
   At<f32>(loc48, 0x18) = t0;
   At<f32>(loc48, 0x1C) = t1;
   f32 t3 = t2 * 0.5f;
   f32 t4 = t1 + 1.0f;
   f32 t5 = t4 * 0.5f;
   f32 r4 = Fn_Vec2Length((loc48 + 0x18));
   f32 v3 = self->mUnkB8;
   f32 t6 = __builtin_fabsf(v3 - t3);
   f32 v4 = G_71013BEEAC;
   u32 m4;
   if (!(t6 < v4)) {
    self->mUnkB8 = t3;
    self->mUnkBC = t5;
    self->mUnkC0 = r4;
    m4 = 0x1;
   } else {
    f32 v5 = self->mUnkBC;
    f32 t7 = __builtin_fabsf(v5 - t5);
    u32 m2;
    if (!(t7 < v4)) {
     self->mUnkB8 = t3;
     self->mUnkBC = t5;
     self->mUnkC0 = r4;
     m2 = 0x1;
    } else {
     f32 v6 = self->mUnkC0;
     f32 t8 = __builtin_fabsf(v6 - r4);
     u32 m0;
     if (t8 < v4) {
      m0 = 0x0;
     } else {
      self->mUnkB8 = t3;
      self->mUnkBC = t5;
      self->mUnkC0 = r4;
      m0 = 0x1;
     }
     m2 = m0;
    }
    m4 = m2;
   }
   m13 = m4;
  } else {
   m13 = 0x0;
  }
  m23 = a1;
  m24 = m13;
  m16 = t1;
  m17 = t0;
 }
 u32 v7 = self->mUnk84;
 u64 m29;
 if ((u32)(v7 + 0x1u) == 0) {
  m29 = 0x0;
 } else {
  u64 r5 = Fn_710033F0D8((u8*)m23 + 0x38, (u64)v7);
  u64 m26;
  if (r5 == 0) {
   m26 = 0x0;
  } else {
   u64 v8 = At<u64>((void*)r5, 0x20);
   m26 = v8;
  }
  m29 = m26;
 }
 u64 t9 = (u64)((u8*)m23) + 0x6F0298ull;
 u64 v9 = At<u64>((void*)t9, 0x0);
 u64 r6 = Fn_HandleOwnerData4D3818(v9, m23);
 f32 v10 = At<f32>((void*)r6, 0x0);
 f32 v11 = At<f32>((void*)r6, 0x8);
 f32 v12 = At<f32>((void*)r6, 0x10);
 f32 v13 = At<f32>((void*)r6, 0x18);
 f32 v14 = At<f32>((void*)r6, 0x20);
 f32 v15 = At<f32>((void*)r6, 0x28);
 f32 m44;
 f32 m42;
 f32 m43;
 f32 m45;
 f32 m47;
 f32 m46;
 if (m29 == 0) {
  m44 = v13;
  m42 = v14;
  m43 = v11;
  m45 = v15;
  m47 = v12;
  m46 = v10;
 } else {
  u32 v16 = self->mUnk80;
  u64 r7 = Fn_FindAliveEntity31DF70((u8*)m23 + 0x38, (u64)v16);
  f32 m38;
  f32 m36;
  f32 m37;
  f32 m39;
  f32 m41;
  f32 m40;
  if (r7 == 0) {
   m38 = v13;
   m36 = v14;
   m37 = v11;
   m39 = v15;
   m41 = v12;
   m40 = v10;
  } else {
   u64 v17 = At<u64>((void*)r7, 0x20);
   f32 m32;
   f32 m30;
   f32 m31;
   f32 m33;
   f32 m35;
   f32 m34;
   if (v17 == 0) {
    m32 = v13;
    m30 = v14;
    m31 = v11;
    m33 = v15;
    m35 = v12;
    m34 = v10;
   } else {
    u64 v18 = At<u64>((void*)v17, 0x38);
    f32 v19 = At<f32>((void*)v18, 0x4);
    f32 v20 = At<f32>((void*)v18, 0x14);
    u64 v21 = At<u64>((void*)m29, 0x38);
    At<f32>(loc48, 0xC) = v19;
    At<f32>(loc48, 0x10) = v20;
    f32 v22 = At<f32>((void*)v18, 0x24);
    At<f32>(loc48, 0x14) = v22;
    new ((loc48 + 0x18)) Result(Fn_LookAt12CDEC((u8*)v18 + 0x3C, (u8*)v21 + 0x3C, (loc48 + 0xC), 1.9073486328125e-06f, v20, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6)));
    f32 v23 = At<f32>(loc48, 0x18);
    f32 v24 = At<f32>(loc48, 0x20);
    f32 v25 = At<f32>(loc48, 0x28);
    f32 v26 = At<f32>(loc48, 0x30);
    f32 v27 = At<f32>(loc48, 0x38);
    f32 v28 = At<f32>(loc48, 0x40);
    m32 = v26;
    m30 = v27;
    m31 = v24;
    m33 = v28;
    m35 = v25;
    m34 = v23;
   }
   m38 = m32;
   m36 = m30;
   m37 = m31;
   m39 = m33;
   m41 = m35;
   m40 = m34;
  }
  m44 = m38;
  m42 = m36;
  m43 = m37;
  m45 = m39;
  m47 = m41;
  m46 = m40;
 }
 u32 v29 = At<u32>((void*)v0, 0xF8);
 if (v29 == 0) {
  if (m24 != 0) {
   Fn_InitFCA4F0(self, m23);
  }
 } else {
  u64 v30 = At<u64>(locC, 0x24);
  u64 v31 = At<u64>(locC, 0x2C);
  v4f t10 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
  At<f32>(locC, 0x0) = m16;
  v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 0), t10, 0);
  v4f t12 = vcombine_f32(vget_low_f32(vrecpeq_f32(t11)), vdup_n_f32(0));
  At<u64>(locC, 0x14) = vgetq_lane_u64(vreinterpretq_u64_f32(t12), 0);
  At<u64>(locC, 0x1C) = vgetq_lane_u64(vreinterpretq_u64_f32(t12), 1);
  f32 v32 = At<f32>(self, 0x88);
  At<f32>(locC, 0x10) = v32;
  f32 v33 = At<f32>(self, 0x8C);
  f32 v34 = At<f32>(self, 0x94);
  At<f32>(locC, 0x8) = v34;
  f32 v35 = At<f32>(self, 0x90);
  At<f32>(loc48, 0xA0) = v33;
  At<f32>(loc48, 0xA4) = v35;
  f32 v36 = At<f32>(self, 0x98);
  At<f32>(locC, 0x4) = v36;
  f32 v37 = At<f32>(self, 0x9C);
  At<f32>(locC, 0xC) = v37;
  Floats3f r10 = Fn_Normalized((u8*)v0 + 0x58);
  f32 t13 = m44 * r10.f1;
  f32 t14 = __builtin_elementwise_fma(m43, r10.f0, t13);
  f32 t15 = __builtin_elementwise_fma(m45, r10.f2, t14);
  f32 t16 = r10.f0 * t15;
  f32 t17 = r10.f1 * t15;
  f32 t18 = r10.f2 * t15;
  f32 t19 = m43 - t16;
  f32 t20 = m44 - t17;
  f32 t21 = m45 - t18;
  At<f32>(loc48, 0x18) = t19;
  At<f32>(loc48, 0x1C) = t20;
  At<f32>(loc48, 0x20) = t21;
  Fn_SafeNormalize80E530((loc48 + 0x18));
  f32 t22 = -(m47 * r10.f1);
  f32 t23 = __builtin_elementwise_fma(-(m46), r10.f0, t22);
  f32 t24 = -(m46);
  f32 t25 = -(m47);
  f32 t26 = -(m42);
  f32 t27 = __builtin_elementwise_fma(-(m42), r10.f2, t23);
  f32 t28 = r10.f0 * t27;
  f32 t29 = r10.f1 * t27;
  f32 t30 = r10.f2 * t27;
  f32 t31 = t24 - t28;
  f32 t32 = t25 - t29;
  f32 t33 = t26 - t30;
  At<f32>(loc48, 0xC) = t31;
  At<f32>(loc48, 0x10) = t32;
  At<f32>(loc48, 0x14) = t33;
  Floats3f r12 = Fn_SafeNormalize80E530((loc48 + 0xC));
  u32 v38 = (u32)At<u8>((void*)v0, 0x10A);
  f32 m201;
  f32 m196;
  f32 m195;
  f32 m198;
  f32 m200;
  f32 m199;
  f32 m206;
  f32 m197;
  f32 m205;
  v4f m204;
  if (v38 == 0) {
   f32 v39 = At<f32>(locC, 0x0);
   f32 t34 = m17 * m17;
   f32 t35 = v39 * v39;
   u64 v40 = self->mUnk30;
   f32 t36 = t35 + t34;
   f32 v41 = At<f32>((void*)v40, 0x110);
   f32 t37 = v41 * v41;
   f32 m129;
   f32 m124;
   f32 m123;
   f32 m126;
   f32 m128;
   f32 m127;
   f32 m134;
   f32 m125;
   f32 m133;
   v4f m132;
   if (!(t36 < t37)) {
    At<u32>(self, 0xC4) = 0x0;
    u32 v42 = (u32)At<u8>((void*)v0, 0x108);
    f32 m50;
    if (v42 != 0) {
     m50 = 0.0f;
    } else {
     f32 r13 = Fn_EvaluateCurveAt((u8*)v0 + 0x68, 0x0, m17, t37, r12.f2);
     m50 = r13;
    }
    f32 v43 = At<f32>(loc48, 0xA0);
    f32 v44 = At<f32>(loc48, 0xA4);
    u32 v45 = (u32)At<u8>((void*)v0, 0x109);
    f32 m57;
    if (v45 != 0) {
     m57 = 0.0f;
    } else {
     f32 v46 = At<f32>(locC, 0x0);
     f32 r14 = Fn_EvaluateCurveAt((u8*)v0 + 0x98, 0x0, v46, JUNK_S(1), JUNK_S(2));
     m57 = r14;
    }
    f32 v47 = At<f32>(loc48, 0xC);
    f32 v48 = At<f32>(loc48, 0x10);
    f32 t38 = m50 * v48;
    f32 v49 = At<f32>(loc48, 0x14);
    f32 v50 = At<f32>(loc48, 0x20);
    u32 v51 = At<u32>((void*)v0, 0xF8);
    f32 t39 = m50 * v47;
    f32 t40 = m57 * v50;
    f32 t41 = m50 * v49;
    f32 v52 = At<f32>(loc48, 0x18);
    f32 v53 = At<f32>(loc48, 0x1C);
    f32 t42 = m57 * v53;
    f32 t43 = m57 * v52;
    f32 t44 = t38 + t42;
    f32 t45 = t39 + t43;
    f32 t46 = t41 + t40;
    f32 m98;
    f32 m95;
    f32 m94;
    f32 m97;
    f32 m103;
    f32 m96;
    f32 m102;
    v4f m101;
    if (v51 == 0x2u) {
     u64 v54 = At<u64>(locC, 0x24);
     u64 v55 = At<u64>(locC, 0x2C);
     At<f32>(self, 0x94) = t45;
     At<f32>(self, 0x98) = t44;
     At<f32>(self, 0x9C) = t46;
     f32 t47 = t44 * t44;
     f32 t48 = __builtin_elementwise_fma(t45, t45, t47);
     f32 v56 = At<f32>((void*)v0, 0x100);
     f32 v57 = At<f32>(locC, 0xC);
     f32 v58 = At<f32>(locC, 0x10);
     f32 t49 = __builtin_elementwise_fma(t46, t46, t48);
     f32 v59 = At<f32>(locC, 0x4);
     f32 v60 = At<f32>(locC, 0x8);
     f32 t50 = v56 * v56;
     f32 m63;
     v4f m66;
     f32 m64;
     f32 m62;
     if (!(t49 > t50)) {
      m63 = t45;
      m66 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55)));
      m64 = t44;
      m62 = t46;
     } else {
      Fn_NormalizeInPlace66BAEC((u8*)self + 0x94);
      f32 v61 = At<f32>((void*)v0, 0x100);
      f32 v62 = At<f32>(self, 0x94);
      f32 v63 = At<f32>(self, 0x98);
      f32 t51 = v61 * v62;
      f32 v64 = At<f32>(self, 0x9C);
      u64 v65 = At<u64>(locC, 0x24);
      u64 v66 = At<u64>(locC, 0x2C);
      f32 t52 = v61 * v63;
      f32 t53 = v61 * v64;
      At<f32>(self, 0x94) = t51;
      At<f32>(self, 0x98) = t52;
      At<f32>(self, 0x9C) = t53;
      m63 = t51;
      m66 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66)));
      m64 = t52;
      m62 = t53;
     }
     f32 t54 = m63 * vgetq_lane_f32(m66, 0);
     f32 v67 = At<f32>(self, 0x88);
     f32 v68 = At<f32>(self, 0x8C);
     f32 t55 = m64 * vgetq_lane_f32(m66, 0);
     f32 t56 = m62 * vgetq_lane_f32(m66, 0);
     f32 t57 = t54 + v67;
     f32 v69 = At<f32>(self, 0x90);
     f32 t58 = t55 + v68;
     f32 t59 = t56 + v69;
     At<f32>(self, 0x88) = t57;
     At<f32>(self, 0x8C) = t58;
     At<f32>(self, 0x90) = t59;
     m98 = t58;
     m95 = t57;
     m94 = t59;
     m97 = v58;
     m103 = v60;
     m96 = v59;
     m102 = v57;
     m101 = m66;
    } else {
     f32 m86;
     f32 m83;
     f32 m82;
     f32 m85;
     f32 m91;
     f32 m84;
     f32 m90;
     v4f m89;
     if (v51 != 0x1u) {
      f32 t60 = t44 * t44;
      f32 t61 = __builtin_elementwise_fma(t45, t45, t60);
      f32 v70 = At<f32>((void*)v0, 0x104);
      At<f32>(loc48, 0x0) = t45;
      At<f32>(loc48, 0x4) = t44;
      At<f32>(loc48, 0x8) = t46;
      f32 t62 = __builtin_elementwise_fma(t46, t46, t61);
      f32 t63 = v70 * v70;
      f32 m70;
      f32 m71;
      f32 m69;
      if (!(t62 > t63)) {
       m70 = t45;
       m71 = t44;
       m69 = t46;
      } else {
       Fn_NormalizeInPlace66BAEC((loc48 + 0x0));
       f32 v71 = At<f32>((void*)v0, 0x104);
       f32 v72 = At<f32>(loc48, 0x0);
       f32 v73 = At<f32>(loc48, 0x4);
       f32 t64 = v71 * v72;
       f32 v74 = At<f32>(loc48, 0x8);
       f32 t65 = v71 * v73;
       f32 t66 = v71 * v74;
       m70 = t64;
       m71 = t65;
       m69 = t66;
      }
      u64 v75 = At<u64>(locC, 0x24);
      u64 v76 = At<u64>(locC, 0x2C);
      f32 t67 = m70 * __builtin_bit_cast(f32, (u32)v75);
      f32 t68 = m71 * __builtin_bit_cast(f32, (u32)v75);
      f32 v77 = At<f32>(self, 0x94);
      f32 v78 = At<f32>(self, 0x98);
      f32 t69 = m69 * __builtin_bit_cast(f32, (u32)v75);
      f32 t70 = t67 + v77;
      f32 v79 = At<f32>(self, 0x9C);
      f32 t71 = t68 + v78;
      f32 t72 = t69 + v79;
      At<f32>(self, 0x94) = t70;
      At<f32>(self, 0x98) = t71;
      At<f32>(self, 0x9C) = t72;
      f32 t73 = t71 * t71;
      f32 t74 = __builtin_elementwise_fma(t70, t70, t73);
      f32 v80 = At<f32>((void*)v0, 0x100);
      f32 v81 = At<f32>(locC, 0xC);
      f32 v82 = At<f32>(locC, 0x10);
      f32 t75 = __builtin_elementwise_fma(t72, t72, t74);
      f32 v83 = At<f32>(locC, 0x4);
      f32 v84 = At<f32>(locC, 0x8);
      f32 t76 = v80 * v80;
      f32 m76;
      v4f m79;
      f32 m77;
      f32 m75;
      if (!(t75 > t76)) {
       m76 = t70;
       m79 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v75), vcreate_u64(v76)));
       m77 = t71;
       m75 = t72;
      } else {
       Fn_NormalizeInPlace66BAEC((u8*)self + 0x94);
       f32 v85 = At<f32>((void*)v0, 0x100);
       f32 v86 = At<f32>(self, 0x94);
       f32 v87 = At<f32>(self, 0x98);
       f32 t77 = v85 * v86;
       f32 v88 = At<f32>(self, 0x9C);
       u64 v89 = At<u64>(locC, 0x24);
       u64 v90 = At<u64>(locC, 0x2C);
       f32 t78 = v85 * v87;
       f32 t79 = v85 * v88;
       At<f32>(self, 0x94) = t77;
       At<f32>(self, 0x98) = t78;
       At<f32>(self, 0x9C) = t79;
       m76 = t77;
       m79 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90)));
       m77 = t78;
       m75 = t79;
      }
      f32 t80 = m76 * vgetq_lane_f32(m79, 0);
      f32 v91 = At<f32>(self, 0x88);
      f32 v92 = At<f32>(self, 0x8C);
      f32 t81 = m77 * vgetq_lane_f32(m79, 0);
      f32 t82 = m75 * vgetq_lane_f32(m79, 0);
      f32 t83 = t80 + v91;
      f32 v93 = At<f32>(self, 0x90);
      f32 t84 = t81 + v92;
      f32 t85 = t82 + v93;
      At<f32>(self, 0x88) = t83;
      At<f32>(self, 0x8C) = t84;
      At<f32>(self, 0x90) = t85;
      m86 = t84;
      m83 = t83;
      m82 = t85;
      m85 = v82;
      m91 = v84;
      m84 = v83;
      m90 = v81;
      m89 = m79;
     } else {
      u64 v94 = At<u64>(locC, 0x24);
      u64 v95 = At<u64>(locC, 0x2C);
      At<f32>(self, 0x88) = t45;
      At<f32>(self, 0x8C) = t44;
      At<f32>(self, 0x90) = t46;
      f32 v96 = At<f32>(locC, 0xC);
      f32 v97 = At<f32>(locC, 0x10);
      f32 v98 = At<f32>(locC, 0x4);
      f32 v99 = At<f32>(locC, 0x8);
      m86 = t44;
      m83 = t45;
      m82 = t46;
      m85 = v97;
      m91 = v99;
      m84 = v98;
      m90 = v96;
      m89 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95)));
     }
     m98 = m86;
     m95 = m83;
     m94 = m82;
     m97 = m85;
     m103 = m91;
     m96 = m84;
     m102 = m90;
     m101 = m89;
    }
    m129 = m98;
    m124 = m95;
    m123 = m94;
    m126 = m97;
    m128 = v43;
    m127 = v44;
    m134 = m103;
    m125 = m96;
    m133 = m102;
    m132 = m101;
   } else {
    f32 v100 = At<f32>(self, 0xC4);
    u32 v101 = (u32)At<u8>((void*)v0, 0x10C);
    f32 m114;
    f32 m109;
    f32 m108;
    f32 m111;
    f32 m113;
    f32 m112;
    f32 m120;
    f32 m110;
    f32 m119;
    v4f m118;
    if (v101 == 0) {
     f32 v102 = At<f32>(locC, 0xC);  // cold
     f32 v103 = At<f32>(locC, 0x10);  // cold
     f32 v104 = At<f32>(loc48, 0xA0);  // cold
     f32 v105 = At<f32>(loc48, 0xA4);  // cold
     f32 v106 = At<f32>(locC, 0x4);  // cold
     f32 v107 = At<f32>(locC, 0x8);  // cold
     if (!(!(v100 == 0.0f))) {  // cold
      u64 v108 = At<u64>(self, 0x94);  // cold
      At<u64>(self, 0xAC) = v108;  // cold
      u32 v109 = At<u32>(self, 0x9C);  // cold
      At<u32>(self, 0xB4) = v109;  // cold
     }
     f32 r18 = Fn_EvaluateCurveAt((u8*)v0 + 0xC8, 0x0, v100, t37, r12.f2);  // cold
     f32 v110 = At<f32>(self, 0xAC);  // cold
     f32 v111 = At<f32>(self, 0xB0);  // cold
     f32 t86 = r18 * v111;  // cold
     u64 v112 = At<u64>(locC, 0x24);  // cold
     u64 v113 = At<u64>(locC, 0x2C);  // cold
     f32 v114 = At<f32>(self, 0xB4);  // cold
     f32 t87 = r18 * v110;  // cold
     f32 v115 = At<f32>(self, 0xC4);  // cold
     f32 t88 = r18 * v114;  // cold
     f32 t89 = v115 + __builtin_bit_cast(f32, (u32)v112);  // cold
     f32 v116 = At<f32>(self, 0x88);  // cold
     f32 v117 = At<f32>(self, 0x8C);  // cold
     At<f32>(self, 0x98) = t86;  // cold
     At<f32>(self, 0x9C) = t88;  // cold
     f32 t90 = t88 * __builtin_bit_cast(f32, (u32)v112);  // cold
     At<f32>(self, 0x94) = t87;  // cold
     At<f32>(self, 0xC4) = t89;  // cold
     f32 t91 = t87 * __builtin_bit_cast(f32, (u32)v112);  // cold
     f32 t92 = t91 + v116;  // cold
     f32 t93 = t86 * __builtin_bit_cast(f32, (u32)v112);  // cold
     f32 t94 = t93 + v117;  // cold
     f32 v118 = At<f32>(self, 0x90);  // cold
     f32 t95 = t90 + v118;  // cold
     At<f32>(self, 0x88) = t92;  // cold
     At<f32>(self, 0x8C) = t94;  // cold
     At<f32>(self, 0x90) = t95;  // cold
     m114 = t94;  // cold
     m109 = t92;  // cold
     m108 = t95;  // cold
     m111 = v103;  // cold
     m113 = v104;  // cold
     m112 = v105;  // cold
     m120 = v107;  // cold
     m110 = v106;  // cold
     m119 = v102;  // cold
     m118 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113)));  // cold
    } else {
     f32 v119 = At<f32>(locC, 0xC);
     f32 v120 = At<f32>(locC, 0x10);
     f32 v121 = At<f32>(loc48, 0xA0);
     f32 v122 = At<f32>(loc48, 0xA4);
     f32 v123 = At<f32>(locC, 0x4);
     f32 v124 = At<f32>(locC, 0x8);
     if (!(!(v100 == 0.0f))) {
      u64 v125 = At<u64>(self, 0x88);
      At<u64>(self, 0xA0) = v125;
      u32 v126 = At<u32>(self, 0x90);
      At<u32>(self, 0xA8) = v126;
     }
     f32 r19 = Fn_EvaluateCurveAt((u8*)v0 + 0xC8, 0x0, v100, t37, r12.f2);
     f32 v127 = At<f32>(self, 0xA0);
     f32 v128 = At<f32>(self, 0xA4);
     f32 t96 = r19 * v128;
     f32 v129 = At<f32>(self, 0xA8);
     f32 t97 = r19 * v127;
     f32 t98 = r19 * v129;
     f32 v130 = At<f32>(self, 0xC4);
     f32 t99 = t96 - v121;
     f32 t100 = t98 - v122;
     u64 v131 = At<u64>(locC, 0x14);
     u64 v132 = At<u64>(locC, 0x1C);
     u64 v133 = At<u64>(locC, 0x24);
     u64 v134 = At<u64>(locC, 0x2C);
     f32 t101 = v130 + __builtin_bit_cast(f32, (u32)v133);
     At<f32>(self, 0x88) = t97;
     At<f32>(self, 0x8C) = t96;
     f32 t102 = __builtin_bit_cast(f32, (u32)v131) * t99;
     At<f32>(self, 0xC4) = t101;
     f32 t103 = t97 - v120;
     f32 t104 = __builtin_bit_cast(f32, (u32)v131) * t103;
     At<f32>(self, 0x90) = t98;
     At<f32>(self, 0x94) = t104;
     f32 t105 = __builtin_bit_cast(f32, (u32)v131) * t100;
     At<f32>(self, 0x98) = t102;
     At<f32>(self, 0x9C) = t105;
     m114 = t96;
     m109 = t97;
     m108 = t98;
     m111 = v120;
     m113 = v121;
     m112 = v122;
     m120 = v124;
     m110 = v123;
     m119 = v119;
     m118 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134)));
    }
    m129 = m114;
    m124 = m109;
    m123 = m108;
    m126 = m111;
    m128 = m113;
    m127 = m112;
    m134 = m120;
    m125 = m110;
    m133 = m119;
    m132 = m118;
   }
   m201 = m129;
   m196 = m124;
   m195 = m123;
   m198 = m126;
   m200 = m128;
   m199 = m127;
   m206 = m134;
   m197 = m125;
   m205 = m133;
   m204 = m132;
  } else {
   At<u32>(self, 0xC4) = 0x0;
   u32 v135 = (u32)At<u8>((void*)v0, 0x108);
   f32 m139;
   if (v135 != 0) {
    m139 = 0.0f;
   } else {
    f32 r20 = Fn_EvaluateCurveAt((u8*)v0 + 0x68, 0x0, m17, r12.f1, r12.f2);
    m139 = r20;
   }
   f32 v136 = At<f32>(loc48, 0xA0);
   f32 v137 = At<f32>(loc48, 0xA4);
   u32 v138 = (u32)At<u8>((void*)v0, 0x109);
   f32 m146;
   if (v138 != 0) {
    m146 = 0.0f;
   } else {
    f32 v139 = At<f32>(locC, 0x0);
    f32 r21 = Fn_EvaluateCurveAt((u8*)v0 + 0x98, 0x0, v139, JUNK_S(1), JUNK_S(2));
    m146 = r21;
   }
   f32 v140 = At<f32>(loc48, 0xC);
   f32 v141 = At<f32>(loc48, 0x10);
   f32 t106 = m139 * v141;
   f32 v142 = At<f32>(loc48, 0x14);
   f32 v143 = At<f32>(loc48, 0x20);
   u32 v144 = At<u32>((void*)v0, 0xF8);
   f32 t107 = m139 * v140;
   f32 t108 = m146 * v143;
   f32 t109 = m139 * v142;
   f32 v145 = At<f32>(loc48, 0x18);
   f32 v146 = At<f32>(loc48, 0x1C);
   f32 t110 = m146 * v146;
   f32 t111 = m146 * v145;
   f32 t112 = t106 + t110;
   f32 t113 = t107 + t111;
   f32 t114 = t109 + t108;
   f32 m187;
   f32 m184;
   f32 m183;
   f32 m186;
   f32 m192;
   f32 m185;
   f32 m191;
   v4f m190;
   if (v144 == 0x2u) {
    u64 v147 = At<u64>(locC, 0x24);
    u64 v148 = At<u64>(locC, 0x2C);
    At<f32>(self, 0x94) = t113;
    At<f32>(self, 0x98) = t112;
    At<f32>(self, 0x9C) = t114;
    f32 t115 = t112 * t112;
    f32 t116 = __builtin_elementwise_fma(t113, t113, t115);
    f32 v149 = At<f32>((void*)v0, 0x100);
    f32 v150 = At<f32>(locC, 0xC);
    f32 v151 = At<f32>(locC, 0x10);
    f32 t117 = __builtin_elementwise_fma(t114, t114, t116);
    f32 v152 = At<f32>(locC, 0x4);
    f32 v153 = At<f32>(locC, 0x8);
    f32 t118 = v149 * v149;
    f32 m152;
    v4f m155;
    f32 m153;
    f32 m151;
    if (!(t117 > t118)) {
     m152 = t113;
     m155 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148)));
     m153 = t112;
     m151 = t114;
    } else {
     Fn_NormalizeInPlace66BAEC((u8*)self + 0x94);
     f32 v154 = At<f32>((void*)v0, 0x100);
     f32 v155 = At<f32>(self, 0x94);
     f32 v156 = At<f32>(self, 0x98);
     f32 t119 = v154 * v155;
     f32 v157 = At<f32>(self, 0x9C);
     u64 v158 = At<u64>(locC, 0x24);
     u64 v159 = At<u64>(locC, 0x2C);
     f32 t120 = v154 * v156;
     f32 t121 = v154 * v157;
     At<f32>(self, 0x94) = t119;
     At<f32>(self, 0x98) = t120;
     At<f32>(self, 0x9C) = t121;
     m152 = t119;
     m155 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v158), vcreate_u64(v159)));
     m153 = t120;
     m151 = t121;
    }
    f32 t122 = m152 * vgetq_lane_f32(m155, 0);
    f32 v160 = At<f32>(self, 0x88);
    f32 v161 = At<f32>(self, 0x8C);
    f32 t123 = m153 * vgetq_lane_f32(m155, 0);
    f32 t124 = m151 * vgetq_lane_f32(m155, 0);
    f32 t125 = t122 + v160;
    f32 v162 = At<f32>(self, 0x90);
    f32 t126 = t123 + v161;
    f32 t127 = t124 + v162;
    At<f32>(self, 0x88) = t125;
    At<f32>(self, 0x8C) = t126;
    At<f32>(self, 0x90) = t127;
    m187 = t126;
    m184 = t125;
    m183 = t127;
    m186 = v151;
    m192 = v153;
    m185 = v152;
    m191 = v150;
    m190 = m155;
   } else {
    f32 m175;
    f32 m172;
    f32 m171;
    f32 m174;
    f32 m180;
    f32 m173;
    f32 m179;
    v4f m178;
    if (v144 != 0x1u) {
     f32 t128 = t112 * t112;
     f32 t129 = __builtin_elementwise_fma(t113, t113, t128);
     f32 v163 = At<f32>((void*)v0, 0x104);
     At<f32>(loc48, 0x0) = t113;
     At<f32>(loc48, 0x4) = t112;
     At<f32>(loc48, 0x8) = t114;
     f32 t130 = __builtin_elementwise_fma(t114, t114, t129);
     f32 t131 = v163 * v163;
     f32 m159;
     f32 m160;
     f32 m158;
     if (!(t130 > t131)) {
      m159 = t113;
      m160 = t112;
      m158 = t114;
     } else {
      Fn_NormalizeInPlace66BAEC((loc48 + 0x0));
      f32 v164 = At<f32>((void*)v0, 0x104);
      f32 v165 = At<f32>(loc48, 0x0);
      f32 v166 = At<f32>(loc48, 0x4);
      f32 t132 = v164 * v165;
      f32 v167 = At<f32>(loc48, 0x8);
      f32 t133 = v164 * v166;
      f32 t134 = v164 * v167;
      m159 = t132;
      m160 = t133;
      m158 = t134;
     }
     u64 v168 = At<u64>(locC, 0x24);
     u64 v169 = At<u64>(locC, 0x2C);
     f32 t135 = m159 * __builtin_bit_cast(f32, (u32)v168);
     f32 t136 = m160 * __builtin_bit_cast(f32, (u32)v168);
     f32 v170 = At<f32>(self, 0x94);
     f32 v171 = At<f32>(self, 0x98);
     f32 t137 = m158 * __builtin_bit_cast(f32, (u32)v168);
     f32 t138 = t135 + v170;
     f32 v172 = At<f32>(self, 0x9C);
     f32 t139 = t136 + v171;
     f32 t140 = t137 + v172;
     At<f32>(self, 0x94) = t138;
     At<f32>(self, 0x98) = t139;
     At<f32>(self, 0x9C) = t140;
     f32 t141 = t139 * t139;
     f32 t142 = __builtin_elementwise_fma(t138, t138, t141);
     f32 v173 = At<f32>((void*)v0, 0x100);
     f32 v174 = At<f32>(locC, 0xC);
     f32 v175 = At<f32>(locC, 0x10);
     f32 t143 = __builtin_elementwise_fma(t140, t140, t142);
     f32 v176 = At<f32>(locC, 0x4);
     f32 v177 = At<f32>(locC, 0x8);
     f32 t144 = v173 * v173;
     f32 m165;
     v4f m168;
     f32 m166;
     f32 m164;
     if (!(t143 > t144)) {
      m165 = t138;
      m168 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v168), vcreate_u64(v169)));
      m166 = t139;
      m164 = t140;
     } else {
      Fn_NormalizeInPlace66BAEC((u8*)self + 0x94);
      f32 v178 = At<f32>((void*)v0, 0x100);
      f32 v179 = At<f32>(self, 0x94);
      f32 v180 = At<f32>(self, 0x98);
      f32 t145 = v178 * v179;
      f32 v181 = At<f32>(self, 0x9C);
      u64 v182 = At<u64>(locC, 0x24);
      u64 v183 = At<u64>(locC, 0x2C);
      f32 t146 = v178 * v180;
      f32 t147 = v178 * v181;
      At<f32>(self, 0x94) = t145;
      At<f32>(self, 0x98) = t146;
      At<f32>(self, 0x9C) = t147;
      m165 = t145;
      m168 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v182), vcreate_u64(v183)));
      m166 = t146;
      m164 = t147;
     }
     f32 t148 = m165 * vgetq_lane_f32(m168, 0);
     f32 v184 = At<f32>(self, 0x88);
     f32 v185 = At<f32>(self, 0x8C);
     f32 t149 = m166 * vgetq_lane_f32(m168, 0);
     f32 t150 = m164 * vgetq_lane_f32(m168, 0);
     f32 t151 = t148 + v184;
     f32 v186 = At<f32>(self, 0x90);
     f32 t152 = t149 + v185;
     f32 t153 = t150 + v186;
     At<f32>(self, 0x88) = t151;
     At<f32>(self, 0x8C) = t152;
     At<f32>(self, 0x90) = t153;
     m175 = t152;
     m172 = t151;
     m171 = t153;
     m174 = v175;
     m180 = v177;
     m173 = v176;
     m179 = v174;
     m178 = m168;
    } else {
     u64 v187 = At<u64>(locC, 0x24);
     u64 v188 = At<u64>(locC, 0x2C);
     At<f32>(self, 0x88) = t113;
     At<f32>(self, 0x8C) = t112;
     At<f32>(self, 0x90) = t114;
     f32 v189 = At<f32>(locC, 0xC);
     f32 v190 = At<f32>(locC, 0x10);
     f32 v191 = At<f32>(locC, 0x4);
     f32 v192 = At<f32>(locC, 0x8);
     m175 = t112;
     m172 = t113;
     m171 = t114;
     m174 = v190;
     m180 = v192;
     m173 = v191;
     m179 = v189;
     m178 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v187), vcreate_u64(v188)));
    }
    m187 = m175;
    m184 = m172;
    m183 = m171;
    m186 = m174;
    m192 = m180;
    m185 = m173;
    m191 = m179;
    m190 = m178;
   }
   m201 = m187;
   m196 = m184;
   m195 = m183;
   m198 = m186;
   m200 = v136;
   m199 = v137;
   m206 = m192;
   m197 = m185;
   m205 = m191;
   m204 = m190;
  }
  f32 v193 = At<f32>(self, 0xC4);
  f32 m278;
  v4f m281;
  f32 m277;
  f32 m279;
  if (v193 == 0.0f) {
   f32 t154 = m201 * m201;
   f32 t155 = __builtin_elementwise_fma(m196, m196, t154);
   f32 v194 = At<f32>((void*)v0, 0xFC);
   f32 t156 = __builtin_elementwise_fma(m195, m195, t155);
   f32 t157 = v194 * v194;
   f32 m210;
   f32 m211;
   f32 m209;
   if (!(t156 > t157)) {
    m210 = m196;
    m211 = m201;
    m209 = m195;
   } else {
    Fn_NormalizeInPlace66BAEC((u8*)self + 0x88);
    f32 v195 = At<f32>((void*)v0, 0xFC);
    f32 v196 = At<f32>(self, 0x88);
    f32 v197 = At<f32>(self, 0x8C);
    f32 t158 = v195 * v196;
    f32 v198 = At<f32>(self, 0x90);
    f32 t159 = v195 * v197;
    f32 t160 = v195 * v198;
    At<f32>(self, 0x88) = t158;
    At<f32>(self, 0x8C) = t159;
    At<f32>(self, 0x90) = t160;
    m210 = t158;
    m211 = t159;
    m209 = t160;
   }
   f32 t161 = m210 - m198;
   f32 t162 = m211 - m200;
   u64 v199 = At<u64>(locC, 0x14);
   u64 v200 = At<u64>(locC, 0x1C);
   f32 t163 = m209 - m199;
   f32 t164 = __builtin_bit_cast(f32, (u32)v199) * t161;
   f32 t165 = __builtin_bit_cast(f32, (u32)v199) * t162;
   f32 t166 = __builtin_bit_cast(f32, (u32)v199) * t163;
   f32 t167 = t165 * t165;
   f32 t168 = __builtin_elementwise_fma(t164, t164, t167);
   At<f32>(self, 0x94) = t164;
   At<f32>(self, 0x98) = t165;
   At<f32>(self, 0x9C) = t166;
   f32 v201 = At<f32>((void*)v0, 0x100);
   f32 t169 = __builtin_elementwise_fma(t166, t166, t168);
   f32 t170 = v201 * v201;
   f32 m215;
   f32 m216;
   f32 m217;
   if (!(t169 > t170)) {
    m215 = t164;
    m216 = t165;
    m217 = t166;
   } else {
    Fn_NormalizeInPlace66BAEC((u8*)self + 0x94);
    f32 v202 = At<f32>((void*)v0, 0x100);
    f32 v203 = At<f32>(self, 0x94);
    f32 v204 = At<f32>(self, 0x98);
    f32 t171 = v202 * v203;
    f32 v205 = At<f32>(self, 0x9C);
    f32 t172 = v202 * v204;
    f32 t173 = v202 * v205;
    At<f32>(self, 0x94) = t171;
    At<f32>(self, 0x98) = t172;
    At<f32>(self, 0x9C) = t173;
    m215 = t171;
    m216 = t172;
    m217 = t173;
   }
   f32 t174 = m215 - m206;
   f32 t175 = m216 - m197;
   u64 v206 = At<u64>(locC, 0x14);
   u64 v207 = At<u64>(locC, 0x1C);
   f32 t176 = m217 - m205;
   f32 v208 = At<f32>((void*)v0, 0x104);
   f32 t177 = __builtin_bit_cast(f32, (u32)v206) * t174;
   f32 t178 = __builtin_bit_cast(f32, (u32)v206) * t175;
   f32 t179 = __builtin_bit_cast(f32, (u32)v206) * t176;
   f32 t180 = v208 * v208;
   f32 t181 = t178 * t178;
   f32 t182 = __builtin_elementwise_fma(t177, t177, t181);
   At<f32>(loc48, 0x0) = t177;
   At<f32>(loc48, 0x4) = t178;
   At<f32>(loc48, 0x8) = t179;
   f32 t183 = __builtin_elementwise_fma(t179, t179, t182);
   f32 m221;
   f32 m222;
   f32 m223;
   if (!(t183 > t180)) {
    m221 = t177;
    m222 = t178;
    m223 = t179;
   } else {
    Fn_NormalizeInPlace66BAEC((loc48 + 0x0));
    f32 v209 = At<f32>((void*)v0, 0x104);
    f32 v210 = At<f32>(loc48, 0x0);
    f32 v211 = At<f32>(loc48, 0x4);
    f32 t184 = v209 * v210;
    f32 v212 = At<f32>(loc48, 0x8);
    f32 t185 = v209 * v211;
    f32 t186 = v209 * v212;
    m221 = t184;
    m222 = t185;
    m223 = t186;
   }
   u64 v213 = At<u64>(locC, 0x24);
   u64 v214 = At<u64>(locC, 0x2C);
   f32 t187 = m221 * __builtin_bit_cast(f32, (u32)v213);
   f32 t188 = m222 * __builtin_bit_cast(f32, (u32)v213);
   f32 t189 = m223 * __builtin_bit_cast(f32, (u32)v213);
   f32 t190 = m206 + t187;
   f32 t191 = m197 + t188;
   f32 t192 = m205 + t189;
   At<f32>(self, 0x94) = t190;
   At<f32>(self, 0x98) = t191;
   At<f32>(self, 0x9C) = t192;
   m278 = t191;
   m281 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v213), vcreate_u64(v214)));
   m277 = t190;
   m279 = t192;
  } else {
   u32 v215 = (u32)At<u8>((void*)v0, 0x10B);
   f32 m271;
   v4f m274;
   f32 m270;
   f32 m272;
   if (v215 == 0) {
    f32 t193 = m201 * m201;
    f32 t194 = __builtin_elementwise_fma(m196, m196, t193);
    f32 v216 = At<f32>((void*)v0, 0xFC);
    f32 t195 = __builtin_elementwise_fma(m195, m195, t194);
    f32 t196 = v216 * v216;
    f32 m228;
    f32 m229;
    f32 m227;
    if (!(t195 > t196)) {
     m228 = m196;
     m229 = m201;
     m227 = m195;
    } else {
     Fn_NormalizeInPlace66BAEC((u8*)self + 0x88);
     f32 v217 = At<f32>((void*)v0, 0xFC);
     f32 v218 = At<f32>(self, 0x88);
     f32 v219 = At<f32>(self, 0x8C);
     f32 t197 = v217 * v218;
     f32 v220 = At<f32>(self, 0x90);
     f32 t198 = v217 * v219;
     f32 t199 = v217 * v220;
     At<f32>(self, 0x88) = t197;
     At<f32>(self, 0x8C) = t198;
     At<f32>(self, 0x90) = t199;
     m228 = t197;
     m229 = t198;
     m227 = t199;
    }
    f32 t200 = m228 - m198;
    f32 t201 = m229 - m200;
    u64 v221 = At<u64>(locC, 0x14);
    u64 v222 = At<u64>(locC, 0x1C);
    f32 t202 = m227 - m199;
    f32 t203 = __builtin_bit_cast(f32, (u32)v221) * t200;
    f32 t204 = __builtin_bit_cast(f32, (u32)v221) * t201;
    f32 t205 = __builtin_bit_cast(f32, (u32)v221) * t202;
    f32 t206 = t204 * t204;
    f32 t207 = __builtin_elementwise_fma(t203, t203, t206);
    At<f32>(self, 0x94) = t203;
    At<f32>(self, 0x98) = t204;
    At<f32>(self, 0x9C) = t205;
    f32 v223 = At<f32>((void*)v0, 0x100);
    f32 t208 = __builtin_elementwise_fma(t205, t205, t207);
    f32 t209 = v223 * v223;
    f32 m233;
    f32 m234;
    f32 m235;
    if (!(t208 > t209)) {
     m233 = t203;
     m234 = t204;
     m235 = t205;
    } else {
     Fn_NormalizeInPlace66BAEC((u8*)self + 0x94);
     f32 v224 = At<f32>((void*)v0, 0x100);
     f32 v225 = At<f32>(self, 0x94);
     f32 v226 = At<f32>(self, 0x98);
     f32 t210 = v224 * v225;
     f32 v227 = At<f32>(self, 0x9C);
     f32 t211 = v224 * v226;
     f32 t212 = v224 * v227;
     At<f32>(self, 0x94) = t210;
     At<f32>(self, 0x98) = t211;
     At<f32>(self, 0x9C) = t212;
     m233 = t210;
     m234 = t211;
     m235 = t212;
    }
    f32 t213 = m233 - m206;
    f32 t214 = m234 - m197;
    u64 v228 = At<u64>(locC, 0x14);
    u64 v229 = At<u64>(locC, 0x1C);
    f32 t215 = m235 - m205;
    f32 v230 = At<f32>((void*)v0, 0x104);
    f32 t216 = __builtin_bit_cast(f32, (u32)v228) * t213;
    f32 t217 = __builtin_bit_cast(f32, (u32)v228) * t214;
    f32 t218 = __builtin_bit_cast(f32, (u32)v228) * t215;
    f32 t219 = v230 * v230;
    f32 t220 = t217 * t217;
    f32 t221 = __builtin_elementwise_fma(t216, t216, t220);
    At<f32>(loc48, 0x0) = t216;
    At<f32>(loc48, 0x4) = t217;
    At<f32>(loc48, 0x8) = t218;
    f32 t222 = __builtin_elementwise_fma(t218, t218, t221);
    f32 m239;
    f32 m240;
    f32 m241;
    if (!(t222 > t219)) {
     m239 = t216;
     m240 = t217;
     m241 = t218;
    } else {
     Fn_NormalizeInPlace66BAEC((loc48 + 0x0));
     f32 v231 = At<f32>((void*)v0, 0x104);
     f32 v232 = At<f32>(loc48, 0x0);
     f32 v233 = At<f32>(loc48, 0x4);
     f32 t223 = v231 * v232;
     f32 v234 = At<f32>(loc48, 0x8);
     f32 t224 = v231 * v233;
     f32 t225 = v231 * v234;
     m239 = t223;
     m240 = t224;
     m241 = t225;
    }
    u64 v235 = At<u64>(locC, 0x24);
    u64 v236 = At<u64>(locC, 0x2C);
    f32 t226 = m239 * __builtin_bit_cast(f32, (u32)v235);
    f32 t227 = m240 * __builtin_bit_cast(f32, (u32)v235);
    f32 t228 = m241 * __builtin_bit_cast(f32, (u32)v235);
    f32 t229 = m206 + t226;
    f32 t230 = m197 + t227;
    f32 t231 = m205 + t228;
    At<f32>(self, 0x94) = t229;
    At<f32>(self, 0x98) = t230;
    At<f32>(self, 0x9C) = t231;
    m271 = t230;
    m274 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v235), vcreate_u64(v236)));
    m270 = t229;
    m272 = t231;
   } else {
    u32 v237 = (u32)At<u8>((void*)v0, 0x10A);
    f32 m264;
    v4f m267;
    f32 m263;
    f32 m265;
    if (v237 != 0) {
     f32 t232 = m201 * m201;
     f32 t233 = __builtin_elementwise_fma(m196, m196, t232);
     f32 v238 = At<f32>((void*)v0, 0xFC);
     f32 t234 = __builtin_elementwise_fma(m195, m195, t233);
     f32 t235 = v238 * v238;
     f32 m246;
     f32 m247;
     f32 m245;
     if (!(t234 > t235)) {
      m246 = m196;
      m247 = m201;
      m245 = m195;
     } else {
      Fn_NormalizeInPlace66BAEC((u8*)self + 0x88);
      f32 v239 = At<f32>((void*)v0, 0xFC);
      f32 v240 = At<f32>(self, 0x88);
      f32 v241 = At<f32>(self, 0x8C);
      f32 t236 = v239 * v240;
      f32 v242 = At<f32>(self, 0x90);
      f32 t237 = v239 * v241;
      f32 t238 = v239 * v242;
      At<f32>(self, 0x88) = t236;
      At<f32>(self, 0x8C) = t237;
      At<f32>(self, 0x90) = t238;
      m246 = t236;
      m247 = t237;
      m245 = t238;
     }
     f32 t239 = m246 - m198;
     f32 t240 = m247 - m200;
     u64 v243 = At<u64>(locC, 0x14);
     u64 v244 = At<u64>(locC, 0x1C);
     f32 t241 = m245 - m199;
     f32 t242 = __builtin_bit_cast(f32, (u32)v243) * t239;
     f32 t243 = __builtin_bit_cast(f32, (u32)v243) * t240;
     f32 t244 = __builtin_bit_cast(f32, (u32)v243) * t241;
     f32 t245 = t243 * t243;
     f32 t246 = __builtin_elementwise_fma(t242, t242, t245);
     At<f32>(self, 0x94) = t242;
     At<f32>(self, 0x98) = t243;
     At<f32>(self, 0x9C) = t244;
     f32 v245 = At<f32>((void*)v0, 0x100);
     f32 t247 = __builtin_elementwise_fma(t244, t244, t246);
     f32 t248 = v245 * v245;
     f32 m251;
     f32 m252;
     f32 m253;
     if (!(t247 > t248)) {
      m251 = t242;
      m252 = t243;
      m253 = t244;
     } else {
      Fn_NormalizeInPlace66BAEC((u8*)self + 0x94);
      f32 v246 = At<f32>((void*)v0, 0x100);
      f32 v247 = At<f32>(self, 0x94);
      f32 v248 = At<f32>(self, 0x98);
      f32 t249 = v246 * v247;
      f32 v249 = At<f32>(self, 0x9C);
      f32 t250 = v246 * v248;
      f32 t251 = v246 * v249;
      At<f32>(self, 0x94) = t249;
      At<f32>(self, 0x98) = t250;
      At<f32>(self, 0x9C) = t251;
      m251 = t249;
      m252 = t250;
      m253 = t251;
     }
     f32 t252 = m251 - m206;
     f32 t253 = m252 - m197;
     u64 v250 = At<u64>(locC, 0x14);
     u64 v251 = At<u64>(locC, 0x1C);
     f32 t254 = m253 - m205;
     f32 v252 = At<f32>((void*)v0, 0x104);
     f32 t255 = __builtin_bit_cast(f32, (u32)v250) * t252;
     f32 t256 = __builtin_bit_cast(f32, (u32)v250) * t253;
     f32 t257 = __builtin_bit_cast(f32, (u32)v250) * t254;
     f32 t258 = v252 * v252;
     f32 t259 = t256 * t256;
     f32 t260 = __builtin_elementwise_fma(t255, t255, t259);
     At<f32>(loc48, 0x0) = t255;
     At<f32>(loc48, 0x4) = t256;
     At<f32>(loc48, 0x8) = t257;
     f32 t261 = __builtin_elementwise_fma(t257, t257, t260);
     f32 m257;
     f32 m258;
     f32 m259;
     if (!(t261 > t258)) {
      m257 = t255;
      m258 = t256;
      m259 = t257;
     } else {
      Fn_NormalizeInPlace66BAEC((loc48 + 0x0));
      f32 v253 = At<f32>((void*)v0, 0x104);
      f32 v254 = At<f32>(loc48, 0x0);
      f32 v255 = At<f32>(loc48, 0x4);
      f32 t262 = v253 * v254;
      f32 v256 = At<f32>(loc48, 0x8);
      f32 t263 = v253 * v255;
      f32 t264 = v253 * v256;
      m257 = t262;
      m258 = t263;
      m259 = t264;
     }
     u64 v257 = At<u64>(locC, 0x24);
     u64 v258 = At<u64>(locC, 0x2C);
     f32 t265 = m257 * __builtin_bit_cast(f32, (u32)v257);
     f32 t266 = m258 * __builtin_bit_cast(f32, (u32)v257);
     f32 t267 = m259 * __builtin_bit_cast(f32, (u32)v257);
     f32 t268 = m206 + t265;
     f32 t269 = m197 + t266;
     f32 t270 = m205 + t267;
     At<f32>(self, 0x94) = t268;
     At<f32>(self, 0x98) = t269;
     At<f32>(self, 0x9C) = t270;
     m264 = t269;
     m267 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v257), vcreate_u64(v258)));
     m263 = t268;
     m265 = t270;
    } else {
     f32 v259 = At<f32>(self, 0x94);
     f32 v260 = At<f32>(self, 0x98);
     f32 v261 = At<f32>(self, 0x9C);
     m264 = v260;
     m267 = m204;
     m263 = v259;
     m265 = v261;
    }
    m271 = m264;
    m274 = m267;
    m270 = m263;
    m272 = m265;
   }
   m278 = m271;
   m281 = m274;
   m277 = m270;
   m279 = m272;
  }
  f32 t271 = m278 * vgetq_lane_f32(m281, 0);
  f32 t272 = m277 * vgetq_lane_f32(m281, 0);
  f32 t273 = m279 * vgetq_lane_f32(m281, 0);
  f32 v262 = At<f32>(loc48, 0xC);
  f32 v263 = At<f32>(loc48, 0x10);
  f32 t274 = m200 + t271;
  f32 t275 = m198 + t272;
  f32 t276 = m199 + t273;
  f32 t277 = t274 * v263;
  f32 v264 = At<f32>(loc48, 0x14);
  f32 t278 = __builtin_elementwise_fma(t275, v262, t277);
  At<f32>(self, 0x88) = t275;
  At<f32>(self, 0x8C) = t274;
  At<f32>(self, 0x90) = t276;
  f32 t279 = __builtin_elementwise_fma(t276, v264, t278);
  f32 v265 = At<f32>(loc48, 0x18);
  f32 v266 = At<f32>(loc48, 0x1C);
  f32 t280 = t274 * v266;
  f32 v267 = At<f32>(loc48, 0x20);
  f32 t281 = __builtin_elementwise_fma(t275, v265, t280);
  f32 t282 = __builtin_elementwise_fma(t276, v267, t281);
  f32 v268 = At<f32>((void*)v0, 0xFC);
  f32 t283 = t279 + v268;
  f32 t284 = v268 + t282;
  f32 t285 = t283 * 0.5f;
  f32 t286 = t284 * 0.5f;
  f32 t287 = 0.0f - t285;
  f32 t288 = 0.0f - t286;
  f32 t289 = (t287 >= 0.0f) ? 0.0f : t285;
  f32 t290 = t289 + -1.0f;
  f32 t291 = (t290 >= 0.0f) ? 1.0f : t289;
  f32 t292 = (t288 >= 0.0f) ? 0.0f : t286;
  f32 t293 = t292 + -1.0f;
  f32 t294 = (t293 >= 0.0f) ? 1.0f : t292;
  f32 t295 = __builtin_elementwise_fma(t291, 2.0f, -1.0f);
  f32 t296 = __builtin_elementwise_fma(t294, 2.0f, -1.0f);
  At<f32>(loc48, 0x0) = t295;
  At<f32>(loc48, 0x4) = t296;
  f32 r34 = Fn_Vec2Length((loc48 + 0x0));
  f32 v269 = self->mUnkB8;
  f32 t297 = __builtin_fabsf(v269 - t291);
  f32 v270 = G_71013BEEAC;
  u32 m288;
  if (!(t297 < v270)) {
   self->mUnkB8 = t291;
   self->mUnkBC = t294;
   self->mUnkC0 = r34;
   m288 = 0x1;
  } else {
   f32 v271 = self->mUnkBC;
   f32 t298 = __builtin_fabsf(v271 - t294);
   u32 m286;
   if (!(t298 < v270)) {
    self->mUnkB8 = t291;
    self->mUnkBC = t294;
    self->mUnkC0 = r34;
    m286 = 0x1;
   } else {
    f32 v272 = self->mUnkC0;
    f32 t299 = __builtin_fabsf(v272 - r34);
    u32 m284;
    if (t299 < v270) {
     m284 = m24;
    } else {
     self->mUnkB8 = t291;
     self->mUnkBC = t294;
     self->mUnkC0 = r34;
     m284 = 0x1;
    }
    m286 = m284;
   }
   m288 = m286;
  }
  if (!(m29 == 0)) {
   u64 v273 = At<u64>((void*)m29, 0x38);
   f32 v274 = At<f32>((void*)v273, 0x3C);
   f32 v275 = At<f32>((void*)v273, 0x40);
   f32 v276 = At<f32>((void*)v273, 0x44);
   f32 t300 = t271 + v275;
   f32 t301 = t272 + v274;
   At<f32>(loc48, 0x0) = t301;
   At<f32>(loc48, 0x4) = t300;
   f32 t302 = t273 + v276;
   At<f32>(loc48, 0x8) = t302;
   Fn_Mover675764_SetPosition(m29, (loc48 + 0x0));
  }
  if (!(((m288 >> 0) & 1) == 0)) {
   Fn_InitFCA4F0(self, m23);
  }
 }
}
