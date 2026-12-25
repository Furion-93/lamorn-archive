// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE5A4 __asm__("g_71013BE5A4");
extern const f32 G_71013BE69C __asm__("g_71013BE69C");
extern const f32 G_71013BE6E4 __asm__("g_71013BE6E4");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f32 G_71013BEF78 __asm__("g_71013BEF78");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Result Fn_QuatPosToMatrix285734(void*, void*) __asm__("_Z21QuatPosToMatrix285734PKfS0_");
Floats4f Fn_QuatSlerp(void*, void*, f32) __asm__("_Z9QuatSlerpfPK5Quat4S1_");
Floats4f Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj528460 {
 u8 mPad0[0x38];
 u64 mUnk38;  // 0x38
};

struct Ret528460 {
 f32 mUnk00;  // 0x00
 f32 mUnk04;  // 0x04
 f32 mUnk08;  // 0x08
 f32 mUnk0C;  // 0x0C
 f32 mUnk10;  // 0x10
 f32 mUnk14;  // 0x14
 f32 mUnk18;  // 0x18
 f32 mUnk1C;  // 0x1C
 f32 mUnk20;  // 0x20
 f32 mUnk24;  // 0x24
 f32 mUnk28;  // 0x28
 f32 mUnk2C;  // 0x2C
 u8 mUnk30;  // 0x30
 u8 mPad31[0x7];
};

Ret528460 Fn_7100528460(Obj528460* self, u8* a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100528460");

// 0x7100528460
Ret528460 Fn_7100528460(Obj528460* self, u8* a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3) {
 alignas(16) u8 loc0[0x24];
 alignas(4) u8 loc24[0xC];
 alignas(16) u8 loc30[0xF0];
 Ret528460 ret;
 u32 v0 = At<u32>(a1, 0x8);
 u64 m200;
 if ((u32)(v0 + 0x1u) == 0) {
  ret.mUnk30 = 0x0;
  m200 = (u64)(u64)self;
 } else {
  u32 v1 = (u32)At<u8>(a1, 0xB0);
  ret.mUnk30 = (u8)v1;
  u64 m193;
  if (v1 == 0) {
   m193 = (u64)(u64)self;
  } else {
   u64 r0 = Fn_memcpy(&ret, (u8*)a1 + 0x80, 0x30);
   u64 m184;
   if ((u32)a2 != 0x2u) {
    m184 = r0;
   } else {
    u64 v2 = self->mUnk38;
    u32 v3 = (u32)At<u8>(a1, 0xE4);
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
    At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
    f32 m52;
    if (v3 == 0) {
     m52 = 0.0f;
    } else {
     f32 v4 = At<f32>(a1, 0xCC);
     f32 v5 = At<f32>(a1, 0xDC);
     f32 v6 = ret.mUnk10;
     f32 t1 = -(v6 * v5);
     f32 v7 = ret.mUnk20;
     f32 t2 = __builtin_elementwise_fma(v4, v7, t1);
     u32 t3 = __builtin_bit_cast(u32, t2);
     v4f m15;
     f32 m16;
     f32 m17;
     if ((u32)(0x7F800000u & (u32)~t3) == 0) {
      m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m16 = 0.0f;
      m17 = 0.0f;
     } else {
      f32 v8 = At<f32>(a1, 0xBC);
      f32 t4 = -(v7 * v8);
      f32 v9 = ret.mUnk00;
      f32 t5 = __builtin_elementwise_fma(v5, v9, t4);
      u32 t6 = __builtin_bit_cast(u32, t5);
      v4f m8;
      f32 m9;
      f32 m10;
      if ((u32)(0x7F800000u & (u32)~t6) == 0) {
       m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m9 = 0.0f;
       m10 = 0.0f;
      } else {
       f32 t7 = -(v9 * v4);
       f32 t8 = __builtin_elementwise_fma(v8, v6, t7);
       u32 t9 = __builtin_bit_cast(u32, t8);
       v4f m4;
       f32 m5;
       f32 m6;
       if ((u32)(0x7F800000u & (u32)~t9) == 0) {
        m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m5 = 0.0f;
        m6 = 0.0f;
       } else {
        f32 t10 = t5 * t5;
        f32 t11 = __builtin_elementwise_fma(t2, t2, t10);
        f32 v10 = G_71013BE960;
        f32 t12 = __builtin_elementwise_fma(t8, t8, t11);
        v4f m0;
        f32 m1;
        f32 m2;
        if (!(t12 >= v10)) {
         m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         m1 = 0.0f;
         m2 = 0.0f;
        } else {
         v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 1);
         f64 t14 = __builtin_bit_cast(f64, (u64)t9);
         v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
         v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t13), 1));
         v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t18 = vcombine_f32(vget_low_f32(vaddq_f32(t17, t15)), vdup_n_f32(0));
         v4f t19 = vcombine_f32(vpadd_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
         v4f t20 = vcombine_f32(vrsqrte_f32(vget_low_f32(t19)), vdup_n_f32(0));
         v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
         v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
         v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
         v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
         v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t24)), vdup_n_f32(0));
         v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
         v4f t27 = vmulxq_laneq_f32(t16, t26, 0);
         f32 t28 = vgetq_lane_f32(t27, 2);
         f32 t29 = vgetq_lane_f32(t27, 1);
         m0 = t27;
         m1 = t29;
         m2 = t28;
        }
        m4 = m0;
        m5 = m1;
        m6 = m2;
       }
       m8 = m4;
       m9 = m5;
       m10 = m6;
      }
      m15 = m8;
      m16 = m9;
      m17 = m10;
     }
     f32 v11 = At<f32>(a1, 0xC0);
     f32 v12 = At<f32>(a1, 0xD0);
     At<f32>(loc30, 0xB8) = v12;
     f32 v13 = At<f32>(a1, 0xE0);
     At<f32>(loc0, 0x8) = v11;
     At<f32>(loc0, 0xC) = v13;
     f32 m45;
     if (!(vgetq_lane_f32(m15, 0) == 0.0f)) {
      goto tail0;
     }
     {
      if (!(m16 == 0.0f)) {
       goto tail0;
      }
      if (!(m17 == 0.0f)) {
       goto tail0;
      }
      m45 = 0.0f;
      goto tail2;
     }
     tail0:;
     {
      f32 t30 = vgetq_lane_f32(m15, 0) * vgetq_lane_f32(m15, 0);
      f32 t31 = __builtin_elementwise_fma(m16, m16, t30);
      f32 v14 = ret.mUnk04;
      f32 v15 = ret.mUnk14;
      f32 t32 = __builtin_elementwise_fma(m17, m17, t31);
      f32 v16 = ret.mUnk24;
      f32 m23;
      if (!(t32 > 0.0f)) {
       m23 = 0.0f;
      } else {
       f64 v17 = G_71013BF2E0;
       v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), t0, 0);
       v4f t34 = vcombine_f32(vget_low_f32(vmaxq_f32(t33, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t35 = vcombine_f32(vrsqrte_f32(vget_low_f32(t34)), vdup_n_f32(0));
       v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
       v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
       v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
       v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
       v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t39)), vdup_n_f32(0));
       v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
       f32 t42 = t32 * vgetq_lane_f32(t41, 0);
       m23 = t42;
      }
      f32 t43 = v14 * v14;
      f32 t44 = __builtin_elementwise_fma(v15, v15, t43);
      f32 t45 = __builtin_elementwise_fma(v16, v16, t44);
      f32 m38;
      if (!(t45 > 0.0f)) {
       m38 = 0.0f;
      } else {
       f32 m31;
       if (!(m23 > 1.1920928955078125e-07f)) {
        m31 = 0.0f;
       } else {
        f64 v18 = G_71013BF2E0;
        v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t47 = vcombine_f32(vget_low_f32(vmaxq_f32(t46, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t48 = vcombine_f32(vrsqrte_f32(vget_low_f32(t47)), vdup_n_f32(0));
        v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
        v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
        v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
        v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
        v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));
        v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
        f32 t55 = t45 * vgetq_lane_f32(t54, 0);
        f32 m24;
        if (!(t55 > 1.1920928955078125e-07f)) {
         m24 = 0.0f;
        } else {
         f32 t56 = m16 * v15;
         f32 t57 = __builtin_elementwise_fma(vgetq_lane_f32(m15, 0), v14, t56);
         f32 t58 = m23 * t55;
         f32 t59 = __builtin_elementwise_fma(m17, v16, t57);
         f32 t60 = t59 / t58;
         f32 t61 = -1.0f - t60;
         f32 t62 = (t61 >= 0.0f) ? -1.0f : t60;
         f32 t63 = t62 + -1.0f;
         f32 t64 = (t63 >= 0.0f) ? 1.0f : t62;
         f32 r1 = Fn_acosf(t64);
         f32 v19 = G_71013BE4D4;
         f32 t65 = r1 * v19;
         m24 = t65;
        }
        m31 = m24;
       }
       m38 = m31;
      }
      m45 = m38;
     }
     tail2:;
     m52 = m45;
    }
    f32 t66 = __builtin_elementwise_fma(f0, f3, m52);
    f32 v20 = G_71013BEF24;
    f32 v21 = G_71013BED30;
    At<f32>(loc30, 0xBC) = v20;
    f32 t67 = t66 * v20;
    f32 m142;
    f32 m141;
    if (t67 > v21) {
     m142 = f1;
     m141 = f2;
    } else {
     f32 v22 = At<f32>((void*)v2, 0x4);
     f32 t68 = __builtin_fabsf(t67);
     f32 v23 = At<f32>((void*)v2, 0x14);
     f32 v24 = ret.mUnk04;
     f32 v25 = ret.mUnk14;
     f32 t69 = v23 * v25;
     f32 v26 = At<f32>((void*)v2, 0x24);
     f32 v27 = ret.mUnk24;
     f32 t70 = __builtin_elementwise_fma(v22, v24, t69);
     f32 t71 = __builtin_elementwise_fma(v26, v27, t70);
     f32 m58;
     if (t68 <= v21) {
      m58 = t67;
     } else {
      f32 v28 = G_71013BEE04;
      f32 v29 = G_71013BEC34;
      f32 v30 = G_71013BE478;
      f32 v31 = G_71013BEB2C;
      f32 t72 = t67 * v28;
      f32 t73 = __builtin_bit_cast(f32, (u32)(t72 != t72 ? 0 : t72 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t72 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t72));
      f32 t74 = (f32)__builtin_bit_cast(s32, t73);
      f32 t75 = __builtin_elementwise_fma(t74, v29, t67);
      f32 t76 = t75 + v31;
      f32 t77 = v31 - t75;
      f32 t78 = t75 + v30;
      f32 t79 = t75 + v29;
      f32 t80 = (t77 >= 0.0f) ? t78 : t75;
      f32 t81 = (t76 >= 0.0f) ? t79 : t80;
      m58 = t81;
     }
     f32 t82 = m58 * m58;
     f32 v32 = G_71013BE5A4;
     f32 v33 = G_71013BE69C;
     f32 t83 = t82 * t82;
     f32 t84 = __builtin_elementwise_fma(t82, v32, 1.0f);
     f32 t85 = __builtin_elementwise_fma(t83, v33, t84);
     f32 t86 = t82 * t83;
     f32 v34 = G_71013BE6E4;
     f32 t87 = __builtin_elementwise_fma(t86, v34, t85);
     f32 t88 = t82 * t86;
     f32 v35 = G_71013BEF78;
     f32 t89 = -(t71 * t71);
     f32 t90 = __builtin_elementwise_fma(t88, v35, t87);
     f32 t91 = t71 * t71;
     f32 t92 = (t71 >= 0.0f) ? t91 : t89;
     f32 t93 = t90 * t90;
     f32 t94 = -(t90 * t90);
     f32 t95 = (t90 >= 0.0f) ? t93 : t94;
     f32 t96 = v23 * v23;
     f32 t97 = __builtin_elementwise_fma(v22, v22, t96);
     f32 t98 = v25 * v25;
     f32 t99 = __builtin_elementwise_fma(v24, v24, t98);
     f32 t100 = __builtin_elementwise_fma(v26, v26, t97);
     f32 t101 = __builtin_elementwise_fma(v27, v27, t99);
     [[gnu::nodebug]] f32 t102 = t100 * t95;
     f32 t103 = t101 * t102;
     f32 m129;
     f32 m125;
     if (t92 > t103) {
      m129 = f1;
      m125 = f2;
     } else {
      f32 t104 = -(v25 * v26);
      f32 t105 = __builtin_elementwise_fma(v23, v27, t104);
      u32 t106 = __builtin_bit_cast(u32, t105);
      f32 m98;
      f32 m97;
      f32 m96;
      f32 m99;
      f32 m95;
      if ((u32)(0x7F800000u & (u32)~t106) == 0) {
       m98 = v26;
       m97 = v23;
       m96 = v22;
       m99 = f1;
       m95 = f2;
      } else {
       f32 t107 = -(v27 * v22);
       f32 t108 = __builtin_elementwise_fma(v26, v24, t107);
       u32 t109 = __builtin_bit_cast(u32, t108);
       f32 m87;
       f32 m86;
       f32 m85;
       f32 m88;
       f32 m84;
       if ((u32)(0x7F800000u & (u32)~t109) == 0) {
        m87 = v26;
        m86 = v23;
        m85 = v22;
        m88 = f1;
        m84 = f2;
       } else {
        f32 t110 = -(v24 * v23);
        f32 t111 = __builtin_elementwise_fma(v22, v25, t110);
        u32 t112 = __builtin_bit_cast(u32, t111);
        f32 m76;
        f32 m75;
        f32 m74;
        f32 m77;
        f32 m73;
        if ((u32)(0x7F800000u & (u32)~t112) == 0) {
         m76 = v26;
         m75 = v23;
         m74 = v22;
         m77 = f1;
         m73 = f2;
        } else {
         f32 t113 = t108 * t108;
         f32 t114 = __builtin_elementwise_fma(t105, t105, t113);
         f32 v36 = G_71013BE960;
         f32 t115 = __builtin_elementwise_fma(t111, t111, t114);
         f32 m65;
         f32 m64;
         f32 m63;
         f32 m66;
         f32 m62;
         if (!(t115 >= v36)) {
          m65 = v26;
          m64 = v23;
          m63 = v22;
          m66 = f1;
          m62 = f2;
         } else {
          v4f t116 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t105, vdupq_n_f32(0), 0), 1);
          At<f32>(loc0, 0x0) = f1;
          At<f32>(loc0, 0x4) = f2;
          v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t116)), vdup_n_f32(0));
          v4f t118 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t111, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
          v4f t119 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t118), 0), vreinterpretq_u64_f32(t116), 1));
          v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t118)), vdup_n_f32(0));
          v4f t121 = vcombine_f32(vget_low_f32(vaddq_f32(t120, t117)), vdup_n_f32(0));
          v4f t122 = vcombine_f32(vpadd_f32(vget_low_f32(t121), vget_low_f32(t121)), vdup_n_f32(0));
          v4f t123 = vcombine_f32(vrsqrte_f32(vget_low_f32(t122)), vdup_n_f32(0));
          v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t123)), vdup_n_f32(0));
          v4f t125 = vcombine_f32(vrsqrts_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
          v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t125)), vdup_n_f32(0));
          v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t126)), vdup_n_f32(0));
          v4f t128 = vcombine_f32(vrsqrts_f32(vget_low_f32(t122), vget_low_f32(t127)), vdup_n_f32(0));
          v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t128)), vdup_n_f32(0));
          v4f t130 = vmulxq_laneq_f32(t119, t129, 0);
          f32 t131 = -(v23);
          f32 t132 = t131 * vgetq_lane_f32(t130, 2);
          f32 t133 = -(v26);
          f32 t134 = __builtin_elementwise_fma(v26, vgetq_lane_f32(t130, 1), t132);
          f32 t135 = t133 * vgetq_lane_f32(t130, 0);
          f32 t136 = -(v22);
          f32 t137 = t136 * vgetq_lane_f32(t130, 1);
          f32 t138 = __builtin_elementwise_fma(v23, vgetq_lane_f32(t130, 0), t137);
          f32 t139 = __builtin_elementwise_fma(v22, vgetq_lane_f32(t130, 2), t135);
          f32 r2 = Fn_cosf(t67);
          f32 t140 = v22 * r2;
          f32 t141 = v23 * r2;
          f32 t142 = v26 * r2;
          f32 r3 = Fn_sinf(t67);
          f32 t143 = r3 * t134;
          f32 t144 = r3 * t139;
          f32 t145 = r3 * t138;
          f32 v37 = At<f32>(loc0, 0x0);
          f32 v38 = At<f32>(loc0, 0x4);
          f32 t146 = t140 + t143;
          f32 t147 = t141 + t144;
          f32 t148 = t142 + t145;
          m65 = t148;
          m64 = t147;
          m63 = t146;
          m66 = v37;
          m62 = v38;
         }
         m76 = m65;
         m75 = m64;
         m74 = m63;
         m77 = m66;
         m73 = m62;
        }
        m87 = m76;
        m86 = m75;
        m85 = m74;
        m88 = m77;
        m84 = m73;
       }
       m98 = m87;
       m97 = m86;
       m96 = m85;
       m99 = m88;
       m95 = m84;
      }
      f32 v39 = ret.mUnk18;
      f32 t149 = -(v39 * m98);
      f32 v40 = ret.mUnk28;
      f32 t150 = __builtin_elementwise_fma(m97, v40, t149);
      f32 v41 = ret.mUnk08;
      u32 t151 = __builtin_bit_cast(u32, t150);
      v4f m111;
      f32 m110;
      f32 m112;
      if ((u32)(0x7F800000u & (u32)~t151) == 0) {
       goto tail3;
      }
      {
       f32 t152 = -(v40 * m96);
       f32 t153 = __builtin_elementwise_fma(m98, v41, t152);
       u32 t154 = __builtin_bit_cast(u32, t153);
       if ((u32)(0x7F800000u & (u32)~t154) == 0) {
        goto tail3;
       }
       f32 t155 = -(v41 * m97);
       f32 t156 = __builtin_elementwise_fma(m96, v39, t155);
       u32 t157 = __builtin_bit_cast(u32, t156);
       if ((u32)(0x7F800000u & (u32)~t157) == 0) {
        goto tail3;
       }
       f32 t158 = t153 * t153;
       f32 t159 = __builtin_elementwise_fma(t150, t150, t158);
       f32 v42 = G_71013BE960;
       f32 t160 = __builtin_elementwise_fma(t156, t156, t159);
       v4f m105;
       f32 m104;
       f32 m106;
       if (!(t160 >= v42)) {
        m105 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m104 = 0.0f;
        m106 = 0.0f;
       } else {
        v4f t161 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t153, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t150, vdupq_n_f32(0), 0), 1);
        f64 t162 = __builtin_bit_cast(f64, (u64)t157);
        v4f t163 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t161)), vdup_n_f32(0));
        v4f t164 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t162, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t161), 1));
        v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t162, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t162, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t166 = vcombine_f32(vget_low_f32(vaddq_f32(t165, t163)), vdup_n_f32(0));
        v4f t167 = vcombine_f32(vpadd_f32(vget_low_f32(t166), vget_low_f32(t166)), vdup_n_f32(0));
        v4f t168 = vcombine_f32(vrsqrte_f32(vget_low_f32(t167)), vdup_n_f32(0));
        v4f t169 = vcombine_f32(vmul_f32(vget_low_f32(t168), vget_low_f32(t168)), vdup_n_f32(0));
        v4f t170 = vcombine_f32(vrsqrts_f32(vget_low_f32(t167), vget_low_f32(t169)), vdup_n_f32(0));
        v4f t171 = vcombine_f32(vmul_f32(vget_low_f32(t168), vget_low_f32(t170)), vdup_n_f32(0));
        v4f t172 = vcombine_f32(vmul_f32(vget_low_f32(t171), vget_low_f32(t171)), vdup_n_f32(0));
        v4f t173 = vcombine_f32(vrsqrts_f32(vget_low_f32(t167), vget_low_f32(t172)), vdup_n_f32(0));
        v4f t174 = vcombine_f32(vmul_f32(vget_low_f32(t171), vget_low_f32(t173)), vdup_n_f32(0));
        v4f t175 = vmulxq_laneq_f32(t164, t174, 0);
        f32 t176 = vgetq_lane_f32(t175, 2);
        f32 t177 = vgetq_lane_f32(t175, 1);
        m105 = t175;
        m104 = t177;
        m106 = t176;
       }
       m111 = m105;
       m110 = m104;
       m112 = m106;
       goto tail5;
      }
      tail3:;
      {
       m111 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m110 = 0.0f;
       m112 = 0.0f;
      }
      tail5:;
      if (!(vgetq_lane_f32(m111, 0) == 0.0f)) {
       goto tail6;
      }
      {
       if (!(m110 == 0.0f)) {
        goto tail6;
       }
       if (!(m112 == 0.0f)) {
        goto tail6;
       }
       goto tail8;
      }
      tail6:;
      {
       f32 t178 = -(vgetq_lane_f32(m111, 0));
       f32 t179 = -(m110);
       f32 t180 = -(m112);
       v4f t181 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t180, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t182 = vcombine_f32(vmul_f32(vget_low_f32(t181), vget_low_f32(t181)), vdup_n_f32(0));
       v4f t183 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t178, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t184 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t179, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t178, vdupq_n_f32(0), 0), 1);
       v4f t185 = vcombine_f32(vmul_f32(vget_low_f32(t184), vget_low_f32(t184)), vdup_n_f32(0));
       v4f t186 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t179, vdupq_n_f32(0), 0), 0), t183, 1);
       v4f t187 = vcombine_f32(vget_low_f32(vaddq_f32(t182, t185)), vdup_n_f32(0));
       v4f t188 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t180, vdupq_n_f32(0), 0), 0), t186, 2);
       f32 t189 = -(v39);
       v4f t190 = vcombine_f32(vpadd_f32(vget_low_f32(t187), vget_low_f32(t187)), vdup_n_f32(0));
       v4f t191 = vcombine_f32(vrsqrte_f32(vget_low_f32(t190)), vdup_n_f32(0));
       v4f t192 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t191)), vdup_n_f32(0));
       v4f t193 = vcombine_f32(vrsqrts_f32(vget_low_f32(t190), vget_low_f32(t192)), vdup_n_f32(0));
       v4f t194 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t193)), vdup_n_f32(0));
       v4f t195 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t194)), vdup_n_f32(0));
       v4f t196 = vcombine_f32(vrsqrts_f32(vget_low_f32(t190), vget_low_f32(t195)), vdup_n_f32(0));
       f32 t197 = -(v40);
       v4f t198 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t196)), vdup_n_f32(0));
       f32 t199 = -(v41);
       v4f t200 = vmulxq_laneq_f32(t188, t198, 0);
       f32 t201 = t197 * vgetq_lane_f32(t200, 0);
       f32 t202 = t189 * vgetq_lane_f32(t200, 2);
       f32 t203 = __builtin_elementwise_fma(v40, vgetq_lane_f32(t200, 1), t202);
       f32 t204 = t199 * vgetq_lane_f32(t200, 1);
       f32 t205 = __builtin_elementwise_fma(v39, vgetq_lane_f32(t200, 0), t204);
       f32 t206 = __builtin_elementwise_fma(v41, vgetq_lane_f32(t200, 2), t201);
       f32 t207 = vgetq_lane_f32(t200, 2);
       v4f t208 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t205, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t208), vget_low_f32(t208)), vdup_n_f32(0));
       v4f t210 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t203, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t211 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t206, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t203, vdupq_n_f32(0), 0), 1);
       v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(t211), vget_low_f32(t211)), vdup_n_f32(0));
       v4f t213 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t206, vdupq_n_f32(0), 0), 0), t210, 1);
       v4f t214 = vcombine_f32(vget_low_f32(vaddq_f32(t209, t212)), vdup_n_f32(0));
       v4f t215 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t205, vdupq_n_f32(0), 0), 0), t213, 2);
       v4f t216 = vcombine_f32(vpadd_f32(vget_low_f32(t214), vget_low_f32(t214)), vdup_n_f32(0));
       f32 t217 = vgetq_lane_f32(t200, 1);
       v4f t218 = vcombine_f32(vrsqrte_f32(vget_low_f32(t216)), vdup_n_f32(0));
       v4f t219 = vcombine_f32(vmul_f32(vget_low_f32(t218), vget_low_f32(t218)), vdup_n_f32(0));
       v4f t220 = vcombine_f32(vrsqrts_f32(vget_low_f32(t216), vget_low_f32(t219)), vdup_n_f32(0));
       v4f t221 = vcombine_f32(vmul_f32(vget_low_f32(t218), vget_low_f32(t220)), vdup_n_f32(0));
       f32 t222 = -(vgetq_lane_f32(t200, 0));
       v4f t223 = vcombine_f32(vmul_f32(vget_low_f32(t221), vget_low_f32(t221)), vdup_n_f32(0));
       v4f t224 = vcombine_f32(vrsqrts_f32(vget_low_f32(t216), vget_low_f32(t223)), vdup_n_f32(0));
       v4f t225 = vcombine_f32(vmul_f32(vget_low_f32(t221), vget_low_f32(t224)), vdup_n_f32(0));
       f32 t226 = -(t207);
       ret.mUnk20 = t226;
       v4f t227 = vmulxq_laneq_f32(t215, t225, 0);
       f32 t228 = -(t217);
       ret.mUnk10 = t228;
       f32 t229 = t226 * vgetq_lane_f32(t227, 0);
       f32 t230 = t228 * vgetq_lane_f32(t227, 2);
       f32 t231 = __builtin_elementwise_fma(t207, vgetq_lane_f32(t227, 1), t230);
       f32 t232 = t222 * vgetq_lane_f32(t227, 1);
       f32 t233 = __builtin_elementwise_fma(t217, vgetq_lane_f32(t227, 0), t232);
       ret.mUnk14 = vgetq_lane_f32(t227, 1);
       ret.mUnk00 = t222;
       ret.mUnk04 = vgetq_lane_f32(t227, 0);
       ret.mUnk24 = vgetq_lane_f32(t227, 2);
       f32 t234 = __builtin_elementwise_fma(vgetq_lane_f32(t200, 0), vgetq_lane_f32(t227, 2), t229);
       ret.mUnk08 = t231;
       ret.mUnk28 = t233;
       ret.mUnk18 = t234;
      }
      tail8:;
      m129 = m99;
      m125 = m95;
     }
     m142 = m129;
     m141 = m125;
    }
    Floats4f r4 = Fn_RotationToQuat(v2);
    At<f32>(loc30, 0x50) = r4.f0;
    At<f32>(loc30, 0x54) = r4.f1;
    At<f32>(loc30, 0x58) = r4.f2;
    At<f32>(loc30, 0x5C) = r4.f3;
    Floats4f r5 = Fn_RotationToQuat((u64)(u64)&ret);
    At<f32>(loc30, 0x40) = r5.f0;
    At<f32>(loc30, 0x44) = r5.f1;
    [[gnu::nodebug]] f32 t235 = r5.f1 * r4.f1;
    f32 t236 = __builtin_elementwise_fma(r4.f0, r5.f0, t235);
    At<f32>(loc30, 0x48) = r5.f2;
    At<f32>(loc30, 0x4C) = r5.f3;
    f32 t237 = __builtin_elementwise_fma(r4.f2, r5.f2, t236);
    f32 t238 = __builtin_elementwise_fma(r4.f3, r5.f3, t237);
    f32 t239 = t238 + 1.0f;
    f32 t240 = (t239 >= 0.0f) ? t238 : -1.0f;
    f32 t241 = t240 + -1.0f;
    f32 t242 = (t241 >= 0.0f) ? 1.0f : t240;
    f32 t243 = -1.0f - t242;
    f32 t244 = (t243 >= 0.0f) ? -1.0f : t242;
    f32 t245 = t244 + -1.0f;
    f32 t246 = (t245 >= 0.0f) ? 1.0f : t244;
    f32 r6 = Fn_acosf(t246);
    u64 xj6_0 = JUNK_X(0);
    f32 t247 = m142 * f3;
    f32 v43 = At<f32>(loc30, 0xBC);
    f32 t248 = t247 * v43;
    u64 m154;
    if (t248 < r6) {
     f32 t249 = t248 / r6;
     Floats4f r7 = Fn_QuatSlerp((loc30 + 0x50), (loc30 + 0x40), t249);
     At<f32>(loc30, 0x30) = r7.f0;
     At<f32>(loc30, 0x34) = r7.f1;
     f32 v44 = ret.mUnk0C;
     f32 v45 = ret.mUnk1C;
     At<f32>(loc30, 0x38) = r7.f2;
     At<f32>(loc30, 0x3C) = r7.f3;
     f32 v46 = ret.mUnk2C;
     At<f32>(loc24, 0x0) = v44;
     At<f32>(loc24, 0x4) = v45;
     At<f32>(loc24, 0x8) = v46;
     new ((loc30 + 0x0)) Result(Fn_QuatPosToMatrix285734((loc30 + 0x30), (loc24 + 0x0)));
     u32 v47 = (u32)ret.mUnk30;
     u64 r9 = Fn_memcpy(&ret, (loc30 + 0x0), 0x30);
     if (!(v47 != 0)) {
      ret.mUnk30 = 0x1;
     }
     m154 = r9;
    } else {
     m154 = xj6_0;
    }
    f32 v48 = ret.mUnk0C;
    f32 v49 = ret.mUnk1C;
    f32 v50 = At<f32>((void*)v2, 0xC);
    f32 t250 = v48 - v50;
    f32 v51 = At<f32>((void*)v2, 0x1C);
    f32 v52 = ret.mUnk2C;
    f32 v53 = At<f32>((void*)v2, 0x2C);
    f32 t251 = v49 - v51;
    f32 t252 = v52 - v53;
    f32 t253 = t250 * t250;
    f32 t254 = __builtin_elementwise_fma(t251, t251, t253);
    f32 t255 = __builtin_elementwise_fma(t252, t252, t254);
    v4f m157;
    f32 m158;
    if (!(t255 > 0.0f)) {
     u64 v54 = At<u64>(loc0, 0x10);
     u64 v55 = At<u64>(loc0, 0x18);
     m157 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55)));
     m158 = 0.0f;
    } else {
     u64 v56 = At<u64>(loc0, 0x10);
     u64 v57 = At<u64>(loc0, 0x18);
     f64 v58 = G_71013BF2E0;
     v4f t256 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t255, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), 0);
     v4f t257 = vcombine_f32(vget_low_f32(vmaxq_f32(t256, vreinterpretq_f32_f64(vsetq_lane_f64(v58, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t258 = vcombine_f32(vrsqrte_f32(vget_low_f32(t257)), vdup_n_f32(0));
     v4f t259 = vcombine_f32(vmul_f32(vget_low_f32(t258), vget_low_f32(t258)), vdup_n_f32(0));
     v4f t260 = vcombine_f32(vrsqrts_f32(vget_low_f32(t257), vget_low_f32(t259)), vdup_n_f32(0));
     v4f t261 = vcombine_f32(vmul_f32(vget_low_f32(t258), vget_low_f32(t260)), vdup_n_f32(0));
     v4f t262 = vcombine_f32(vmul_f32(vget_low_f32(t261), vget_low_f32(t261)), vdup_n_f32(0));
     v4f t263 = vcombine_f32(vrsqrts_f32(vget_low_f32(t257), vget_low_f32(t262)), vdup_n_f32(0));
     v4f t264 = vcombine_f32(vmul_f32(vget_low_f32(t261), vget_low_f32(t263)), vdup_n_f32(0));
     f32 t265 = t255 * vgetq_lane_f32(t264, 0);
     m157 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57)));
     m158 = t265;
    }
    f32 v59 = At<f32>(loc30, 0xB8);
    f32 t266 = m141 * f3;
    f32 v60 = At<f32>(loc0, 0x8);
    f32 v61 = At<f32>(loc0, 0xC);
    f32 m169;
    if (v3 == 0) {
     m169 = t266;
    } else {
     f32 t267 = v48 - v60;
     f32 t268 = v49 - v59;
     f32 t269 = v52 - v61;
     f32 t270 = t267 * t267;
     f32 t271 = __builtin_elementwise_fma(t268, t268, t270);
     f32 t272 = __builtin_elementwise_fma(t269, t269, t271);
     f32 m159;
     if (!(t272 > 0.0f)) {
      m159 = 0.0f;
     } else {
      v4f t273 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t272, vdupq_n_f32(0), 0), 0), m157, 0);
      f64 v62 = G_71013BF2E0;
      v4f t274 = vcombine_f32(vget_low_f32(vmaxq_f32(t273, vreinterpretq_f32_f64(vsetq_lane_f64(v62, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t275 = vcombine_f32(vrsqrte_f32(vget_low_f32(t274)), vdup_n_f32(0));
      v4f t276 = vcombine_f32(vmul_f32(vget_low_f32(t275), vget_low_f32(t275)), vdup_n_f32(0));
      v4f t277 = vcombine_f32(vrsqrts_f32(vget_low_f32(t274), vget_low_f32(t276)), vdup_n_f32(0));
      v4f t278 = vcombine_f32(vmul_f32(vget_low_f32(t275), vget_low_f32(t277)), vdup_n_f32(0));
      v4f t279 = vcombine_f32(vmul_f32(vget_low_f32(t278), vget_low_f32(t278)), vdup_n_f32(0));
      v4f t280 = vcombine_f32(vrsqrts_f32(vget_low_f32(t274), vget_low_f32(t279)), vdup_n_f32(0));
      v4f t281 = vcombine_f32(vmul_f32(vget_low_f32(t278), vget_low_f32(t280)), vdup_n_f32(0));
      f32 t282 = t272 * vgetq_lane_f32(t281, 0);
      m159 = t282;
     }
     f32 t283 = t266 + m159;
     m169 = t283;
    }
    if (m169 < m158) {
     f32 t284 = 1.0f / m158;
     f32 t285 = t250 * m169;
     f32 t286 = t251 * m169;
     f32 t287 = t252 * m169;
     f32 t288 = t284 * t285;
     f32 t289 = t284 * t286;
     f32 t290 = t284 * t287;
     f32 t291 = v50 + t288;
     f32 t292 = v51 + t289;
     f32 t293 = v53 + t290;
     ret.mUnk0C = t291;
     ret.mUnk1C = t292;
     ret.mUnk2C = t293;
    }
    m184 = m154;
   }
   m193 = m184;
  }
  m200 = m193;
 }
 return ret;
}
