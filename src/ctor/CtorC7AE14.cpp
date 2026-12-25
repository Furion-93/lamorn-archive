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

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_7101997000[] __asm__("g_7101997000");
extern u8 G_7101997084[] __asm__("g_7101997084") __attribute__((aligned(4)));
extern u8 G_7101997088[] __asm__("g_7101997088") __attribute__((aligned(8)));
Floats4f Fn_7100152420(void*, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100152420");
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
Floats4f Fn_710092DBB0(f32, f32, f32, f32) __asm__("Fn_710092DBB0");
Floats3f Fn_7100DDAB14(void*) __asm__("Fn_7100DDAB14");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
Result Fn_MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats4f Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Result Fn_QuatToMatrix(void*) __asm__("_Z12QuatToMatrixRK5QuatW");
Floats4f Fn_RotateTowardLimited(void*, void*, void*, f32, f32, f32, f32) __asm__("_Z19RotateTowardLimitedPK11Vec3_650E90S1_PKf");
Floats4f Fn_RotationX6AB2E8(void*, f32, f32, f32, f32) __asm__("_Z15RotationX6AB2E8PKf");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjC7AE14 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u8 mPad10[0x8];
 u32 mUnk18;  // 0x18
 f32 mUnk1C;  // 0x1C
 f32 mUnk20;  // 0x20
 f32 mUnk24;  // 0x24
 u8 mPad28[0x8];
 u32 mUnk30;  // 0x30
};

void InitC7AE14(ObjC7AE14* self, u64 a1, u8* a2, u64 a3, u8* a4, u32 a5, u8* a6);

// 0x7100C7AE14
void InitC7AE14(ObjC7AE14* self, u64 a1, u8* a2, u64 a3, u8* a4, u32 a5, u8* a6) {
 alignas(8) u8 frame[0xF0];
 u32 v0 = self->mUnk18;
 if (!((u32)(v0 + 0x1u) == 0)) {
  u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
  u64 t1 = (u64)((u64)a1 + (t0 << 4));
  u64 t2 = (u64)((u8*)t1) + 0x570160ull;
  u64 v1 = At<u64>((void*)t2, 0x0);
  if (!(v1 == 0)) {
   u32 v2 = At<u32>((void*)v1, 0x18);
   if (!(v2 != v0)) {
    u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
    u32 t3 = (u32)(v3 & 0x6u);
    if (!(t3 != 0x2u)) {
     u64 v4 = At<u64>((void*)v1, 0x0);
     u64 v5 = At<u64>((void*)v4, 0x10);
     u64 r0 = ((u64 (*)(u64))v5)(v1);
     if ((u32)r0 == 0x749749F1u) {
      f32 v6 = self->mUnk1C;
      f32 v7 = At<f32>(a4, 0x8);
      f32 v8 = At<f32>(a4, 0xC);
      u64 v9 = self->mUnk08;
      At<u32>(frame, 0xC8) = 0x0;
      f32 v10 = At<f32>(a4, 0x18);
      At<u64>(frame, 0xC0) = 0x0;
      f32 t4 = v6 - v8;
      f32 v11 = At<f32>(a4, 0x28);
      u32 v12 = (u32)At<u8>((void*)v9, 0x5C);
      At<f32>(frame, 0xD0) = v7;
      At<f32>(frame, 0xD4) = v10;
      At<f32>(frame, 0xD8) = v11;
      u32 t5 = __builtin_bit_cast(u32, t4);
      u32 m17;
      [[gnu::nodebug]] f32 m13;
      [[gnu::nodebug]] f32 m12;
      u32 m18;
      if ((u32)(0x7F800000u & (u32)~t5) == 0) {
       goto tail0;
      }
      {
       f32 v13 = At<f32>(a4, 0x1C);
       f32 v14 = self->mUnk20;
       f32 t6 = v14 - v13;
       u32 t7 = __builtin_bit_cast(u32, t6);
       if ((u32)(0x7F800000u & (u32)~t7) == 0) {
        goto tail0;
       }
       f32 v15 = At<f32>(a4, 0x2C);
       f32 v16 = self->mUnk24;
       f32 t8 = v16 - v15;
       u32 t9 = __builtin_bit_cast(u32, t8);
       if ((u32)(0x7F800000u & (u32)~t9) == 0) {
        goto tail0;
       }
       [[gnu::nodebug]] f32 t10 = t6 * t6;
       [[gnu::nodebug]] f32 t11 = __builtin_elementwise_fma(t4, t4, t10);
       f32 v17 = At<f32>(G_71013BE960, 0);
       [[gnu::nodebug]] f32 t12 = __builtin_elementwise_fma(t8, t8, t11);
       if (!(t12 >= v17)) {
        goto tail0;
       }
       f32 v18 = At<f32>((void*)v9, 0x8);
       f32 v19 = At<f32>((void*)v9, 0xC);
       f32 v20 = At<f32>((void*)v9, 0x10);
       [[gnu::nodebug]] v4f m0;
       f32 m1;
       f32 m4;
       if (v12 != 0) {
        u64 v21 = At<u64>((void*)v1, 0x38);
        f32 v22 = At<f32>((void*)v21, 0x0);
        v4f t13 = vsetq_lane_f32(v22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 v23 = At<f32>((void*)v21, 0x20);
        f32 v24 = At<f32>((void*)v21, 0x10);
        f32 v25 = At<f32>((void*)v21, 0x24);
        v4f t14 = vsetq_lane_f32(v25, vsetq_lane_f32(v23, vdupq_n_f32(0), 0), 1);
        f32 v26 = At<f32>((void*)v21, 0x14);
        v4f t15 = vsetq_lane_f32(v26, vsetq_lane_f32(v24, vdupq_n_f32(0), 0), 1);
        f32 v27 = At<f32>((void*)v21, 0x4);
        v4f t16 = vsetq_lane_f32(v27, t13, 1);
        v4f t17 = vzip1q_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        f32 v28 = At<f32>((void*)v21, 0x18);
        v4f t18 = vsetq_lane_f32(v28, t15, 2);
        v4f t19 = vzip1q_f32(t16, t14);
        f32 v29 = At<f32>((void*)v21, 0x8);
        v4f t20 = vsetq_lane_f32(v29, t16, 2);
        f32 v30 = At<f32>((void*)v21, 0x28);
        v4f t21 = vsetq_lane_f32(v30, t14, 2);
        v4f t22 = vzip2q_f32(t20, t21);
        v4f t23 = vzip2q_f32(t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t24 = vzip1q_f32(t19, t17);
        v4f t25 = vzip2q_f32(t19, t17);
        v4f t26 = vzip1q_f32(t22, t23);
        v4f t27 = vmulq_laneq_f32(t24, vsetq_lane_f32(v18, vdupq_n_f32(0), 0), 0);
        v4f t28 = vfmaq_laneq_f32(t27, t25, vsetq_lane_f32(v19, vdupq_n_f32(0), 0), 0);
        v4f t29 = vfmaq_laneq_f32(t28, t26, vsetq_lane_f32(v20, vdupq_n_f32(0), 0), 0);
        v4f t30 = vaddq_f32(t29, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        f32 t31 = vgetq_lane_f32(t30, 2);
        f32 t32 = vgetq_lane_f32(t30, 1);
        m0 = t30;
        m1 = t32;
        m4 = t31;
       } else {
        m0 = vsetq_lane_f32(v18, vdupq_n_f32(0), 0);
        m1 = v19;
        m4 = v20;
       }
       f32 t33 = v6 + vgetq_lane_f32(m0, 0);
       f32 t34 = v14 + m1;
       f32 t35 = v16 + m4;
       f32 t36 = t33 - v8;
       f32 t37 = t34 - v13;
       f32 t38 = t35 - v15;
       u32 t39 = __builtin_bit_cast(u32, t38);
       u32 t40 = __builtin_bit_cast(u32, t37);
       At<f32>(frame, 0xC0) = t36;
       At<f32>(frame, 0xC4) = t37;
       At<f32>(frame, 0xC8) = t38;
       m17 = t39;
       m13 = t37;
       m12 = t38;
       m18 = t40;
       goto tail3;
      }
      tail0:;
      {
       m17 = 0x0;
       m13 = 0.0f;
       m12 = 0.0f;
       m18 = 0x0;
      }
      tail3:;
      u32 v31 = (u32)At<u8>((void*)v9, 0x5D);
      u64 m26;
      f32 m21;
      f32 m23;
      f32 m19;
      f32 m22;
      f32 m20;
      u32 m27;
      u32 m25;
      if (v31 != 0) {
       At<f32>(frame, 0x68) = v7;
       f32 v32 = At<f32>(a4, 0x0);
       f32 v33 = At<f32>(a4, 0x4);
       At<u32>(frame, 0x6C) = 0x0;
       At<f32>(frame, 0x78) = v10;
       At<u32>(frame, 0x7C) = 0x0;
       At<f32>(frame, 0x88) = v11;
       At<u32>(frame, 0x8C) = 0x0;
       At<f32>(frame, 0x60) = v32;
       At<f32>(frame, 0x64) = v33;
       f32 v34 = At<f32>(a4, 0x10);
       f32 v35 = At<f32>(a4, 0x14);
       At<f32>(frame, 0x70) = v34;
       At<f32>(frame, 0x74) = v35;
       f32 v36 = At<f32>(a4, 0x20);
       f32 v37 = At<f32>(a4, 0x24);
       At<f32>(frame, 0x80) = v36;
       At<f32>(frame, 0x84) = v37;
       new ((frame + 0x90)) Result(Fn_InvertMatrix34((frame + 0x60)));
       u64 v38 = At<u64>(frame, 0x90);
       u64 v39 = At<u64>(frame, 0x98);
       u64 v40 = At<u64>(frame, 0xA0);
       u64 v41 = At<u64>(frame, 0xA8);
       u64 v42 = At<u64>(frame, 0xB0);
       u64 v43 = At<u64>(frame, 0xB8);
       f32 v44 = At<f32>(a4, 0x10);
       v4f t41 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))));
       v4f t42 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))));
       v4f t43 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
       v4f t44 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
       f32 v45 = At<f32>(a4, 0x14);
       v4f t45 = vsetq_lane_f32(v45, vsetq_lane_f32(v44, vdupq_n_f32(0), 0), 1);
       v4f t46 = vzip1q_f32(t41, t43);
       v4f t47 = vzip2q_f32(t41, t43);
       f64 v46 = At<f64>(frame, 0xC0);
       v4f t48 = vmulq_laneq_f32(t46, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)), 0);
       v4f t49 = vzip1q_f32(t42, t44);
       v4f t50 = vfmaq_laneq_f32(t48, t47, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)), 1);
       f64 t51 = __builtin_bit_cast(f64, (u64)m17);
       v4f t52 = vfmaq_laneq_f32(t50, t49, vreinterpretq_f32_f64(vsetq_lane_f64(t51, vdupq_n_f64(0), 0)), 0);
       f32 v47 = At<f32>(a4, 0x0);
       f32 v48 = At<f32>(a4, 0x20);
       v4f t53 = vzip2q_f32(t42, t42);
       v4f t54 = vzip1q_f32(t45, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
       f32 v49 = At<f32>(a4, 0x4);
       v4f t55 = vsetq_lane_f32(v49, vsetq_lane_f32(v47, vdupq_n_f32(0), 0), 1);
       f32 v50 = At<f32>(a4, 0x24);
       v4f t56 = vsetq_lane_f32(v50, vsetq_lane_f32(v48, vdupq_n_f32(0), 0), 1);
       v4f t57 = vaddq_f32(t53, t52);
       f32 v51 = At<f32>(a4, 0x8);
       v4f t58 = vzip1q_f32(t55, t56);
       f32 v52 = At<f32>(a4, 0x28);
       u32 t59 = __builtin_bit_cast(u32, vgetq_lane_f32(t57, 2));
       v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v51, vdupq_n_f32(0), 0), 0), t55, 2);
       v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v52, vdupq_n_f32(0), 0), 0), t56, 2);
       v4f t62 = vzip1q_f32(t58, t54);
       v4f t63 = vzip2q_f32(t58, t54);
       v4f t64 = vmulq_laneq_f32(t62, t57, 0);
       v4f t65 = vfmaq_f32(t64, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t63);
       f64 t66 = __builtin_bit_cast(f64, (u64)t59);
       u64 v53 = self->mUnk08;
       v4f t67 = vzip2q_f32(t60, t61);
       f32 v54 = At<f32>(a4, 0x18);
       v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v54, vdupq_n_f32(0), 0), 0), t45, 2);
       v4f t69 = vzip2q_f32(t68, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
       v4f t70 = vzip1q_f32(t67, t69);
       v4f t71 = vfmaq_laneq_f32(t65, t70, vreinterpretq_f32_f64(vsetq_lane_f64(t66, vdupq_n_f64(0), 0)), 0);
       v4f t72 = vaddq_f32(t71, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
       f32 t73 = vgetq_lane_f32(t72, 2);
       At<f64>(frame, 0xC0) = vgetq_lane_f64(vreinterpretq_f64_f32(t72), 0);
       f32 t74 = vgetq_lane_f32(t72, 1);
       u32 t75 = __builtin_bit_cast(u32, t74);
       u32 t76 = __builtin_bit_cast(u32, t73);
       m26 = v53;
       m21 = v54;
       m23 = t74;
       m19 = v51;
       m22 = t73;
       m20 = v52;
       m27 = t75;
       m25 = t76;
      } else {
       m26 = v9;
       m21 = v10;
       m23 = m13;
       m19 = v7;
       m22 = m12;
       m20 = v11;
       m27 = m18;
       m25 = m17;
      }
      u32 v55 = (u32)At<u8>((void*)m26, 0x61);
      u32 m50;
      u32 m49;
      if (v55 != 0) {
       m50 = m27;
       m49 = m25;
      } else {
       u32 v56 = self->mUnk30;
       f32 m35;
       f32 m36;
       f32 m34;
       f32 m37;
       u32 m43;
       u32 m42;
       if (!(v56 != 0x2u)) {
        f32 v62 = At<f32>(a4, 0x4);
        f32 v63 = At<f32>(a4, 0x14);
        f32 v64 = At<f32>(frame, 0xC0);
        f32 v65 = At<f32>(a4, 0x24);
        m35 = v63;
        m36 = v64;
        m34 = v62;
        m37 = v65;
        goto tail4;
       }
       {
        u32 m33;
        u32 m32;
        if (v56 == 0x4u) {
         f32 v57 = At<f32>(frame, 0xC0);
         f32 t77 = m21 * m23;
         f32 t78 = __builtin_elementwise_fma(v57, m19, t77);
         f32 t79 = __builtin_elementwise_fma(m22, m20, t78);
         f32 t80 = m21 * t79;
         [[gnu::nodebug]] f32 t81 = m20 * t79;
         [[gnu::nodebug]] f32 t82 = m19 * t79;
         f32 t83 = m23 - t80;
         f32 t84 = m22 - t81;
         f32 t85 = v57 - t82;
         u32 t86 = __builtin_bit_cast(u32, t83);
         u32 t87 = __builtin_bit_cast(u32, t84);
         At<f32>(frame, 0xC0) = t85;
         At<f32>(frame, 0xC4) = t83;
         m33 = t86;
         m32 = t87;
        } else {
         if (!(v56 != 0x1u)) {
          f32 v58 = At<f32>(a4, 0x0);
          f32 v59 = At<f32>(a4, 0x10);
          f32 v60 = At<f32>(frame, 0xC0);
          f32 v61 = At<f32>(a4, 0x20);
          m35 = v59;
          m36 = v60;
          m34 = v58;
          m37 = v61;
          goto tail4;
         }
         m33 = m27;
         m32 = m25;
        }
        m43 = m33;
        m42 = m32;
        goto tail5;
       }
       tail4:;
       {
        [[gnu::nodebug]] f32 t88 = m35 * m23;
        [[gnu::nodebug]] f32 t89 = __builtin_elementwise_fma(m36, m34, t88);
        [[gnu::nodebug]] f32 t90 = __builtin_elementwise_fma(m22, m37, t89);
        [[gnu::nodebug]] f32 t91 = m34 * t90;
        [[gnu::nodebug]] f32 t92 = m35 * t90;
        [[gnu::nodebug]] f32 t93 = m37 * t90;
        f32 t94 = m36 - t91;
        f32 t95 = m23 - t92;
        f32 t96 = m22 - t93;
        At<f32>(frame, 0xC0) = t94;
        At<f32>(frame, 0xC4) = t95;
        u32 t97 = __builtin_bit_cast(u32, t95);
        u32 t98 = __builtin_bit_cast(u32, t96);
        m43 = t97;
        m42 = t98;
       }
       tail5:;
       m50 = m43;
       m49 = m42;
      }
      u32 v66 = At<u32>(frame, 0xD0);
      if (!((u32)(0x7F800000u & (u32)~v66) == 0)) {
       u32 v67 = At<u32>(frame, 0xD4);
       if (!((u32)(0x7F800000u & (u32)~v67) == 0)) {
        u32 v68 = At<u32>(frame, 0xD8);
        if (!((u32)(0x7F800000u & (u32)~v68) == 0)) {
         f32 t99 = __builtin_bit_cast(f32, v66);
         f32 t100 = __builtin_bit_cast(f32, v67);
         [[gnu::nodebug]] f32 t101 = t100 * t100;
         f32 t102 = __builtin_bit_cast(f32, v68);
         [[gnu::nodebug]] f32 t103 = __builtin_elementwise_fma(t99, t99, t101);
         f32 v69 = At<f32>(G_71013BE960, 0);
         [[gnu::nodebug]] f32 t104 = __builtin_elementwise_fma(t102, t102, t103);
         if (!(!(t104 >= v69))) {
          u32 v70 = At<u32>(frame, 0xC0);
          if (!((u32)(0x7F800000u & (u32)~v70) == 0)) {
           if (!((u32)(0x7F800000u & (u32)~m50) == 0)) {
            if (!((u32)(0x7F800000u & (u32)~m49) == 0)) {
             f32 t105 = __builtin_bit_cast(f32, v70);
             f32 t106 = __builtin_bit_cast(f32, m50);
             [[gnu::nodebug]] f32 t107 = t106 * t106;
             f32 t108 = __builtin_bit_cast(f32, m49);
             f32 t109 = __builtin_elementwise_fma(t105, t105, t107);
             f32 t110 = __builtin_elementwise_fma(t108, t108, t109);
             if (!(!(t110 >= v69))) {
              f64 v71 = At<f64>(frame, 0xD0);
              f64 t111 = __builtin_bit_cast(f64, (u64)v68);
              v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t111, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t111, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
              v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
              f64 v72 = At<f64>(frame, 0xC0);
              f64 t114 = __builtin_bit_cast(f64, (u64)m49);
              v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v72, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v72, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
              v4f t116 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t111, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0))), 1));
              v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t114, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t114, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
              v4f t118 = vcombine_f32(vget_low_f32(vaddq_f32(t112, t113)), vdup_n_f32(0));
              v4f t119 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t114, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v72, vdupq_n_f64(0), 0))), 1));
              v4f t120 = vcombine_f32(vget_low_f32(vaddq_f32(t117, t115)), vdup_n_f32(0));
              v4f t121 = vcombine_f32(vpadd_f32(vget_low_f32(t118), vget_low_f32(t118)), vdup_n_f32(0));
              v4f t122 = vcombine_f32(vpadd_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
              v4f t123 = vcombine_f32(vrsqrte_f32(vget_low_f32(t121)), vdup_n_f32(0));
              v4f t124 = vcombine_f32(vrsqrte_f32(vget_low_f32(t122)), vdup_n_f32(0));
              v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t123)), vdup_n_f32(0));
              v4f t126 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t125)), vdup_n_f32(0));
              v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t126)), vdup_n_f32(0));
              v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t124)), vdup_n_f32(0));
              v4f t129 = vcombine_f32(vrsqrts_f32(vget_low_f32(t122), vget_low_f32(t128)), vdup_n_f32(0));
              v4f t130 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t129)), vdup_n_f32(0));
              v4f t131 = vcombine_f32(vmul_f32(vget_low_f32(t127), vget_low_f32(t127)), vdup_n_f32(0));
              v4f t132 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t131)), vdup_n_f32(0));
              v4f t133 = vcombine_f32(vmul_f32(vget_low_f32(t130), vget_low_f32(t130)), vdup_n_f32(0));
              v4f t134 = vcombine_f32(vrsqrts_f32(vget_low_f32(t122), vget_low_f32(t133)), vdup_n_f32(0));
              v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t127), vget_low_f32(t132)), vdup_n_f32(0));
              v4f t136 = vmulxq_laneq_f32(t116, t135, 0);
              v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t130), vget_low_f32(t134)), vdup_n_f32(0));
              v4f t138 = vmulxq_laneq_f32(t119, t137, 0);
              At<f32>(frame, 0xD8) = vgetq_lane_f32(t136, 2);
              At<f64>(frame, 0xD0) = vgetq_lane_f64(vreinterpretq_f64_f32(t136), 0);
              At<f64>(frame, 0xC0) = vgetq_lane_f64(vreinterpretq_f64_f32(t138), 0);
              At<f32>(frame, 0xC8) = vgetq_lane_f32(t138, 2);
              u32 m52;
              if ((u32)a5 == 0x2u) {
               m52 = 0x0;
              } else {
               f32 v73 = At<f32>((void*)m26, 0x54);
               u32 t139 = (u32)((v73 > 0.0f) ? 1 : 0);
               m52 = t139;
              }
              u8 t140 = __atomic_load_n((u8*)(G_7101997088), __ATOMIC_ACQUIRE);
              if ((((u32)t140 >> 0) & 1) == 0) {
               u64 r2 = Fn___cxa_guard_acquire(G_7101997088);
               if (!((u32)r2 == 0)) {
                At<u32>(G_7101997084, 0) = 0x40490FDB;
                Fn___cxa_guard_release(G_7101997088);
               }
              }
              f32 m63;
              f32 m64;
              f32 m65;
              f32 m62;
              f32 m70;
              f32 m71;
              f32 m72;
              f32 m73;
              void* m79;
              void* m80;
              if (m52 != 0) {
               u64 v74 = self->mUnk08;
               f32 v75 = At<f32>((void*)v74, 0x54);
               u64 v76 = At<u64>(a2, 0x0);
               u64 v77 = At<u64>((void*)v76, 0x18);
               f32 r4 = ((f32 (*)(void*, f32, f32, f32, f32, f32, f32, f32, f32))v77)(a2, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
               f32 t141 = v75 * r4;
               f32 v78 = At<f32>(G_71013BEF24, 0);
               f32 t142 = t141 * v78;
               At<f32>(frame, 0x5C) = t142;
               Floats4f r5 = Fn_memcpy((frame + 0x90), a4, 0x30);
               u64 v79 = self->mUnk08;
               u32 v80 = (u32)At<u8>((void*)v79, 0x61);
               if (v80 != 0) {
                m70 = r5.f1;
                m71 = r5.f2;
                m72 = r5.f3;
                m73 = t142;
                goto tail7;
               } else {
                Floats4f r6 = Fn_RotateTowardLimited((frame + 0xD0), (frame + 0xC0), (frame + 0x5C), r5.f0, r5.f1, r5.f2, r5.f3);
                m63 = r6.f1;
                m64 = r6.f2;
                m65 = r6.f3;
                m62 = r6.f0;
                goto tail6;
               }
              } else {
               u32 v81 = At<u32>(G_7101997084, 0);
               At<u32>(frame, 0x5C) = v81;
               Floats4f r7 = Fn_memcpy((frame + 0x90), a4, 0x30);
               u64 v82 = self->mUnk08;
               u32 v83 = (u32)At<u8>((void*)v82, 0x61);
               if (v83 != 0) {
                f32 t143 = __builtin_bit_cast(f32, v81);
                m70 = r7.f1;
                m71 = r7.f2;
                m72 = r7.f3;
                m73 = t143;
                goto tail7;
               } else {
                Floats4f r8 = Fn_71001B8A40((frame + 0xD0), (frame + 0xC0));
                m63 = r8.f1;
                m64 = r8.f2;
                m65 = r8.f3;
                m62 = r8.f0;
                goto tail6;
               }
              }
              tail6:;
              {
               f32 t144 = m63 + m63;
               f32 t145 = m64 + m64;
               f32 t146 = m65 + m65;
               f32 t147 = m62 * t144;
               f32 t148 = m62 * t145;
               f32 t149 = m62 * t146;
               f32 t150 = m63 * t144;
               f32 t151 = m64 * t144;
               f32 t152 = m65 * t144;
               f32 t153 = m64 * t145;
               f32 t154 = m65 * t145;
               f32 t155 = m65 * t146;
               f32 t156 = t151 - t149;
               f32 t157 = t151 + t149;
               f32 t158 = t152 + t148;
               f32 t159 = t152 - t148;
               f32 t160 = t154 - t147;
               f32 t161 = t147 + t154;
               f32 t162 = 1.0f - t150;
               f32 v84 = At<f32>(a4, 0x0);
               v4f t163 = vsetq_lane_f32(v84, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
               f32 v85 = At<f32>(a4, 0x10);
               f32 t164 = 1.0f - t153;
               f32 t165 = t164 - t155;
               f32 v86 = At<f32>(a4, 0x14);
               v4f t166 = vsetq_lane_f32(v86, vsetq_lane_f32(v85, vdupq_n_f32(0), 0), 1);
               f32 t167 = t162 - t155;
               f32 t168 = t162 - t153;
               f32 v87 = At<f32>(a4, 0x20);
               f32 v88 = At<f32>(a4, 0x4);
               v4f t169 = vsetq_lane_f32(v88, t163, 1);
               f32 v89 = At<f32>(a4, 0x24);
               v4f t170 = vsetq_lane_f32(v89, vsetq_lane_f32(v87, vdupq_n_f32(0), 0), 1);
               f32 v90 = At<f32>(a4, 0x18);
               v4f t171 = vsetq_lane_f32(v90, t166, 2);
               f32 v91 = At<f32>(a4, 0x8);
               v4f t172 = vsetq_lane_f32(v91, t169, 2);
               f32 v92 = At<f32>(a4, 0x28);
               v4f t173 = vsetq_lane_f32(v92, t170, 2);
               v4f t174 = vmulq_laneq_f32(t172, vsetq_lane_f32(t165, vdupq_n_f32(0), 0), 0);
               v4f t175 = vfmaq_laneq_f32(t174, t171, vsetq_lane_f32(t156, vdupq_n_f32(0), 0), 0);
               v4f t176 = vmulq_laneq_f32(t172, vsetq_lane_f32(t157, vdupq_n_f32(0), 0), 0);
               v4f t177 = vfmaq_laneq_f32(t176, t171, vsetq_lane_f32(t167, vdupq_n_f32(0), 0), 0);
               v4f t178 = vmulq_laneq_f32(t172, vsetq_lane_f32(t159, vdupq_n_f32(0), 0), 0);
               v4f t179 = vfmaq_laneq_f32(t178, t171, vsetq_lane_f32(t161, vdupq_n_f32(0), 0), 0);
               v4f t180 = vfmaq_laneq_f32(t175, t173, vsetq_lane_f32(t158, vdupq_n_f32(0), 0), 0);
               v4f t181 = vfmaq_laneq_f32(t177, t173, vsetq_lane_f32(t160, vdupq_n_f32(0), 0), 0);
               v4f t182 = vfmaq_laneq_f32(t179, t173, vsetq_lane_f32(t168, vdupq_n_f32(0), 0), 0);
               v4f t183 = vaddq_f32(t180, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
               v4f t184 = vaddq_f32(t181, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
               At<u64>(frame, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(t183), 0);
               At<u64>(frame, 0x98) = vgetq_lane_u64(vreinterpretq_u64_f32(t183), 1);
               At<u64>(frame, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(t184), 0);
               At<u64>(frame, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t184), 1);
               v4f t185 = vaddq_f32(t182, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
               At<u64>(frame, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(t185), 0);
               At<u64>(frame, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(t185), 1);
               goto tail9;
              }
              tail7:;
              {
               u32 v93 = self->mUnk30;
               if (!((u32)(0x3u & (u32)~v93) != 0)) {
                Floats3f r18 = Fn_SafeNormalized((frame + 0xD0));
                At<f32>(frame, 0x60) = r18.f0;
                At<f32>(frame, 0x64) = r18.f1;
                At<f32>(frame, 0x68) = r18.f2;
                Floats4f r19 = ((Floats4f (*)(void*))Fn_SafeNormalized)((frame + 0xC0));
                At<f32>(frame, 0x1C) = r19.f0;
                At<f32>(frame, 0x20) = r19.f1;
                At<f32>(frame, 0x24) = r19.f2;
                Floats4f r20 = Fn_7100152420((frame + 0x60), (frame + 0x1C), (frame + 0x5C), r19.f0, r19.f1, r19.f2, r19.f3);
                At<f32>(frame, 0x4C) = r20.f0;
                At<f32>(frame, 0x50) = r20.f1;
                At<f32>(frame, 0x54) = r20.f2;
                At<f32>(frame, 0x58) = r20.f3;
                new ((frame + 0x60)) Result(Fn_QuatToMatrix((frame + 0x4C)));
                u64 v106 = At<u64>(a4, 0x0);
                At<u32>(frame, 0x28) = 0x0;
                At<u32>(frame, 0x38) = 0x0;
                f32 v107 = At<f32>(a4, 0x8);
                f32 v108 = At<f32>(a4, 0x18);
                At<u32>(frame, 0x48) = 0x0;
                At<u64>(frame, 0x1C) = v106;
                u64 v109 = At<u64>(a4, 0x10);
                f32 v110 = At<f32>(a4, 0x28);
                At<f32>(frame, 0x24) = v107;
                At<f32>(frame, 0x34) = v108;
                At<f32>(frame, 0x44) = v110;
                At<u64>(frame, 0x2C) = v109;
                u64 v111 = At<u64>(a4, 0x20);
                At<u64>(frame, 0x3C) = v111;
                m79 = (frame + 0x60);
                m80 = (frame + 0x1C);
                goto tail8;
               }
               if (((v93 >> 0) & 1) != 0) {
                f32 v94 = At<f32>(frame, 0xD4);
                Floats4f r9 = Fn_710092DBB0(v94, m70, m71, m72);
                f32 v95 = At<f32>(frame, 0xC4);
                Floats4f r10 = Fn_710092DBB0(v95, r9.f1, r9.f2, r9.f3);
                f32 t186 = r9.f0 - r10.f0;
                f32 t187 = __builtin_fabsf(r9.f0 - r10.f0);
                f32 t188 = -(m73);
                f32 t189 = (t186 >= 0.0f) ? m73 : t188;
                f32 t190 = (t187 > m73) ? t189 : t186;
                At<f32>(frame, 0x4C) = t190;
                Floats4f r11 = Fn_RotationX6AB2E8((frame + 0x4C), t190, t186, t189, r10.f3);
                At<f32>(frame, 0x1C) = r11.f0;
                At<f32>(frame, 0x20) = r11.f1;
                At<f32>(frame, 0x24) = r11.f2;
                At<f32>(frame, 0x28) = r11.f3;
                new ((frame + 0x60)) Result(Fn_QuatToMatrix((frame + 0x1C)));
                m79 = a4;
                m80 = (frame + 0x60);
                goto tail8;
               }
               if (!(((v93 >> 1) & 1) == 0)) {
                f32 v96 = At<f32>(frame, 0xD0);
                f32 v97 = At<f32>(frame, 0xD8);
                At<u32>(frame, 0x20) = 0x0;
                At<f32>(frame, 0x1C) = v96;
                At<f32>(frame, 0x24) = v97;
                Fn_NormalizedSafe((frame + 0x60), (frame + 0x1C));
                f32 v98 = At<f32>(frame, 0xC0);
                f32 v99 = At<f32>(frame, 0xC8);
                At<u32>(frame, 0x8) = 0x0;
                At<f32>(frame, 0x4) = v98;
                At<f32>(frame, 0xC) = v99;
                Floats4f r14 = Fn_NormalizedSafe((frame + 0x10), (frame + 0x4));
                Floats4f r15 = Fn_7100152420((frame + 0x60), (frame + 0x10), (frame + 0x5C), r14.f0, r14.f1, r14.f2, r14.f3);
                At<f32>(frame, 0x4C) = r15.f0;
                At<f32>(frame, 0x50) = r15.f1;
                At<f32>(frame, 0x54) = r15.f2;
                At<f32>(frame, 0x58) = r15.f3;
                new ((frame + 0x60)) Result(Fn_QuatToMatrix((frame + 0x4C)));
                u64 v100 = At<u64>(a4, 0x0);
                f32 v101 = At<f32>(a4, 0x8);
                At<u32>(frame, 0x28) = 0x0;
                At<u32>(frame, 0x38) = 0x0;
                f32 v102 = At<f32>(a4, 0x18);
                At<u32>(frame, 0x48) = 0x0;
                At<u64>(frame, 0x1C) = v100;
                u64 v103 = At<u64>(a4, 0x10);
                f32 v104 = At<f32>(a4, 0x28);
                At<f32>(frame, 0x24) = v101;
                At<f32>(frame, 0x34) = v102;
                At<f32>(frame, 0x44) = v104;
                At<u64>(frame, 0x2C) = v103;
                u64 v105 = At<u64>(a4, 0x20);
                At<u64>(frame, 0x3C) = v105;
                new ((frame + 0x90)) Result(Fn_Mtx34Mul5712F8((frame + 0x60), (frame + 0x1C)));
               }
               goto tail9;
              }
              tail8:;
              {
               new ((frame + 0x90)) Result(Fn_Mtx34Mul5712F8(m79, m80));
               goto tail9;
              }
              tail9:;
              u64 v112 = self->mUnk08;
              u32 v113 = (u32)At<u8>((void*)v112, 0x61);
              if (!(v113 != 0)) {
               u32 v114 = self->mUnk30;
               if (v114 == 0x3u) {
                f32 v115 = At<f32>(frame, 0xA8);
                f32 v116 = At<f32>(frame, 0xAC);
                f32 v117 = At<f32>(frame, 0x98);
                f32 v118 = At<f32>(frame, 0x9C);
                f32 v119 = At<f32>(frame, 0xB8);
                f32 v120 = At<f32>(frame, 0xBC);
                f32 t191 = v115 * -0.0f;
                f32 t192 = v119 * -0.0f;
                f32 t193 = __builtin_elementwise_fma(v117, 0.0f, t192);
                At<f32>(frame, 0x1C) = v117;
                At<f32>(frame, 0x20) = v115;
                At<f32>(frame, 0x24) = v119;
                f32 t194 = v119 + t191;
                f32 t195 = __builtin_elementwise_fma(v115, 0.0f, -(v117));
                At<f32>(frame, 0x60) = t194;
                At<f32>(frame, 0x64) = t193;
                At<f32>(frame, 0x68) = t195;
                Floats3f r23 = Fn_SafeNormalized((frame + 0x60));
                At<f32>(frame, 0x4C) = r23.f0;
                At<f32>(frame, 0x50) = r23.f1;
                f32 t196 = -(r23.f1 * v119);
                f32 t197 = __builtin_elementwise_fma(v115, r23.f2, t196);
                At<f32>(frame, 0x54) = r23.f2;
                f32 t198 = -(r23.f2 * v117);
                f32 t199 = __builtin_elementwise_fma(v119, r23.f0, t198);
                f32 t200 = -(r23.f0 * v115);
                f32 t201 = __builtin_elementwise_fma(v117, r23.f1, t200);
                At<f32>(frame, 0x60) = t197;
                At<f32>(frame, 0x64) = t199;
                At<f32>(frame, 0x68) = t201;
                Floats3f r24 = Fn_SafeNormalized((frame + 0x60));
                At<f32>(frame, 0x10) = r24.f0;
                At<f32>(frame, 0x14) = r24.f1;
                At<f32>(frame, 0x18) = r24.f2;
                At<f32>(frame, 0x4) = v118;
                At<f32>(frame, 0x8) = v116;
                At<f32>(frame, 0xC) = v120;
                new ((frame + 0x60)) Result(Fn_MatrixFromColumns650EBC((frame + 0x4C), (frame + 0x10), (frame + 0x1C), (frame + 0x4)));
                u64 v121 = At<u64>(frame, 0x60);
                At<u64>(frame, 0x90) = v121;
                u64 v122 = At<u64>(frame, 0x70);
                f32 v123 = At<f32>(frame, 0x68);
                f32 v124 = At<f32>(frame, 0x6C);
                At<f32>(frame, 0x98) = v123;
                At<f32>(frame, 0x9C) = v124;
                f32 v125 = At<f32>(frame, 0x78);
                f32 v126 = At<f32>(frame, 0x7C);
                At<f32>(frame, 0xA8) = v125;
                At<f32>(frame, 0xAC) = v126;
                f32 v127 = At<f32>(frame, 0x88);
                f32 v128 = At<f32>(frame, 0x8C);
                At<u64>(frame, 0xA0) = v122;
                u64 v129 = At<u64>(frame, 0x80);
                At<f32>(frame, 0xB8) = v127;
                At<f32>(frame, 0xBC) = v128;
                At<u64>(frame, 0xB0) = v129;
               }
              }
              Floats3f r26 = Fn_7100DDAB14((frame + 0x90));
              At<f32>(a6, 0x0) = r26.f0;
              At<f32>(a6, 0x4) = r26.f1;
              At<f32>(a6, 0x8) = r26.f2;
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
   }
  }
 }
}
