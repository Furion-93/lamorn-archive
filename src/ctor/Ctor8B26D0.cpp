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

struct Floats2f {
 f32 f0, f1;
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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_710029E778(u64, void*) __asm__("Fn_710029E778");
Floats2f Fn_71007E036C(u64, void*) __asm__("Fn_71007E036C");
u64 Fn_Init8B2CC8(void*, void*, void*, void*) __asm__("_Z10Init8B2CC8P9Obj8B2CC8PhS1_S1_");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj8B26D0 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x20];
 u32 mUnk48;  // 0x48
};

u64 Get8B26D0(Obj8B26D0* self, u8* a1, u8* a2);

// 0x71008B26D0
u64 Get8B26D0(Obj8B26D0* self, u8* a1, u8* a2) {
 alignas(16) u8 frame[0x40];
 u32 v0 = self->mUnk48;
 u64 m528;
 if ((u32)(v0 + 0x1u) == 0) {
  m528 = (u64)(u64)self;
 } else {
  u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
  u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
  u64 v1 = At<u64>((void*)t2, 0x0);
  u64 m500;
  if (v1 == 0) {
   m500 = (u64)(u64)self;
  } else {
   u32 v2 = At<u32>((void*)v1, 0x18);
   u64 m464;
   if (v2 != v0) {
    m464 = (u64)(u64)self;
   } else {
    u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
    u32 t3 = (u32)(v3 & 0x6u);
    u64 m428;
    if (t3 != 0x2u) {
     m428 = (u64)(u64)self;
    } else {
     u64 v4 = At<u64>((void*)v1, 0x0);
     u64 v5 = At<u64>((void*)v4, 0x10);
     u64 r0 = ((u64 (*)(u64))v5)(v1);
     u64 m398;
     if ((u32)r0 != 0xCEA32A41u) {
      m398 = r0;
     } else {
      f32 v6 = At<f32>((void*)v1, 0x19C);
      f32 t4 = __builtin_fabsf(v6);
      f32 v7 = At<f32>(G_71013BEEAC, 0);
      u64 m7;
      u64 m6;
      v4f m39;
      f32 m38;
      f32 m37;
      f32 m35;
      f32 m46;
      f32 m40;
      f32 m51;
      f32 m36;
      f32 m47;
      v4f m50;
      f32 m52;
      v4f m53;
      f32 m49;
      f32 m48;
      u64 m42;
      u64 m56;
      u64 m95;
      u64 m115;
      u64 m116;
      u64 m110;
      u64 m114;
      u64 m41;
      u64 m55;
      u64 m94;
      u64 m113;
      u64 m133;
      u64 m129;
      f32 m86;
      f32 m101;
      f32 m121;
      f32 m90;
      f32 m105;
      f32 m125;
      v4f m91;
      v4f m106;
      v4f m126;
      f32 m92;
      f32 m107;
      f32 m127;
      f32 m204;
      f32 m226;
      f32 m88;
      f32 m103;
      f32 m123;
      f32 m203;
      f32 m225;
      f32 m206;
      f32 m228;
      u64 m235;
      f32 m223;
      f32 m240;
      f32 m251;
      f32 m207;
      f32 m229;
      f32 m246;
      v4f m250;
      f32 m239;
      f32 m242;
      f32 m247;
      u64 m134;
      u64 m217;
      u64 m234;
      u64 m254;
      u64 m278;
      u64 m279;
      u64 m274;
      u64 m277;
      f32 m205;
      f32 m227;
      f32 m244;
      f32 m263;
      f32 m288;
      f32 m87;
      f32 m102;
      f32 m122;
      f32 m202;
      f32 m224;
      f32 m241;
      f32 m260;
      f32 m285;
      f32 m258;
      f32 m283;
      u64 m298;
      f32 m259;
      f32 m284;
      f32 m266;
      f32 m291;
      f32 m267;
      f32 m292;
      f32 m249;
      f32 m268;
      f32 m293;
      f32 m314;
      f32 m336;
      f32 m243;
      f32 m262;
      f32 m287;
      f32 m316;
      f32 m338;
      f32 m335;
      f32 m345;
      f32 m261;
      f32 m286;
      f32 m315;
      f32 m337;
      u64 m232;
      u64 m252;
      u64 m271;
      u64 m296;
      u64 m324;
      u64 m347;
      u64 m371;
      if (!(t4 < v7)) {
       goto tail0;
      }
      {
       f32 v8 = At<f32>((void*)v1, 0x1A0);
       f32 t5 = __builtin_fabsf(v8);
       if (!(t5 < v7)) {
        goto tail0;
       }
       m371 = r0;
       goto tail14;
      }
      tail0:;
      {
       u64 v9 = self->mUnk20;
       u64 t6 = (u64)(a1) + 0x6F0298ull;
       u64 v10 = At<u64>((void*)t6, 0x0);
       u64 v11 = At<u64>((void*)v10, 0x8);
       u64 v12 = At<u64>((void*)v11, 0x188);
       u64 m2;
       if (v12 != 0) {
        m2 = (u64)((u64)v12 + 0x18);
       } else {
        u64 v13 = At<u64>((void*)v11, 0x190);
        u64 t7 = (u64)((v13 == 0x0ull) ? (u64)((u64)v11 + 0x8) : (u64)((u64)v13 + 0x18));
        m2 = t7;
       }
       m7 = m2;
       m6 = v9;
       goto tail1;
      }
      tail1:;
      {
       u32 v14 = At<u32>((void*)m7, 0x0);
       u64 t8 = (u64)((u64)v14 & 0x1FFFFull);
       u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
       u64 v15 = At<u64>((void*)t10, 0x0);
       u64 v16 = At<u64>((void*)v15, 0x38);
       new ((frame + 0x30)) Result(Fn_710029E778(v1, a1));
       u64 v17 = At<u64>((void*)m6, 0x38);
       f32 v18 = At<f32>((void*)v17, 0x8);
       f32 v19 = At<f32>((void*)v17, 0x18);
       f32 v20 = At<f32>((void*)v17, 0x28);
       u32 v21 = (u32)At<u8>(frame, 0x3C);
       v4f m32;
       f32 m31;
       f32 m30;
       if (v21 == 0) {
        m32 = vsetq_lane_f32(v18, vdupq_n_f32(0), 0);
        m31 = v19;
        m30 = v20;
       } else {
        f32 v22 = At<f32>((void*)v16, 0xC);
        f32 v23 = At<f32>(frame, 0x30);
        f32 t11 = v23 - v22;
        u32 t12 = __builtin_bit_cast(u32, t11);
        v4f m25;
        f32 m24;
        f32 m23;
        if ((u32)(0x7F800000u & (u32)~t12) == 0) {
         m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         m24 = 0.0f;
         m23 = 0.0f;
        } else {
         f32 v24 = At<f32>((void*)v16, 0x2C);
         f32 v25 = At<f32>(frame, 0x38);
         f32 t13 = v25 - v24;
         u32 t14 = __builtin_bit_cast(u32, t13);
         v4f m18;
         f32 m17;
         f32 m16;
         if ((u32)(0x7F800000u & (u32)~t14) == 0) {
          m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          m17 = 0.0f;
          m16 = 0.0f;
         } else {
          f32 t15 = __builtin_elementwise_fma(t11, t11, 0.0f);
          f32 v26 = At<f32>(G_71013BE960, 0);
          f32 t16 = __builtin_elementwise_fma(t13, t13, t15);
          v4f m11;
          f32 m10;
          f32 m9;
          if (!(t16 >= v26)) {
           m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m10 = 0.0f;
           m9 = 0.0f;
          } else {
           v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
           f64 t18 = __builtin_bit_cast(f64, (u64)t14);
           v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
           v4f t20 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t17), 1));
           v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
           v4f t22 = vcombine_f32(vget_low_f32(vaddq_f32(t21, t19)), vdup_n_f32(0));
           v4f t23 = vcombine_f32(vpadd_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
           v4f t24 = vcombine_f32(vrsqrte_f32(vget_low_f32(t23)), vdup_n_f32(0));
           v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
           v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
           v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
           v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
           v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t28)), vdup_n_f32(0));
           v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
           v4f t31 = vmulxq_laneq_f32(t20, t30, 0);
           f32 t32 = vgetq_lane_f32(t31, 2);
           f32 t33 = vgetq_lane_f32(t31, 1);
           m11 = t31;
           m10 = t33;
           m9 = t32;
          }
          m18 = m11;
          m17 = m10;
          m16 = m9;
         }
         m25 = m18;
         m24 = m17;
         m23 = m16;
        }
        m32 = m25;
        m31 = m24;
        m30 = m23;
       }
       m39 = m32;
       m38 = m31;
       m37 = m30;
       m35 = v18;
       m40 = v19;
       m36 = v20;
       m42 = m6;
       m41 = v16;
       goto tail2;
      }
      tail2:;
      {
       f32 t34 = vgetq_lane_f32(m39, 0) * vgetq_lane_f32(m39, 0);
       f32 t35 = __builtin_elementwise_fma(m38, m38, t34);
       v4f t36 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
       f32 t37 = __builtin_elementwise_fma(m37, m37, t35);
       At<u32>(frame, 0x24) = 0x0;
       f32 m45;
       if (!(t37 > 0.0f)) {
        m45 = 0.0f;
       } else {
        f64 v27 = At<f64>(G_71013BF2E0, 0);
        v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), t36, 0);
        v4f t39 = vcombine_f32(vget_low_f32(vmaxq_f32(t38, vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vrsqrte_f32(vget_low_f32(t39)), vdup_n_f32(0));
        v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
        v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
        v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
        v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t44)), vdup_n_f32(0));
        v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
        f32 t47 = t37 * vgetq_lane_f32(t46, 0);
        m45 = t47;
       }
       m46 = m35;
       m51 = m40;
       m47 = m36;
       m50 = m39;
       m52 = m45;
       m53 = t36;
       m49 = m38;
       m48 = m37;
       m56 = m42;
       m55 = m41;
       goto tail3;
      }
      tail3:;
      {
       f32 v28 = At<f32>((void*)v1, 0x19C);
       At<f32>(frame, 0xC) = v28;
       f32 t48 = m46 * m46;
       f32 t49 = __builtin_elementwise_fma(m51, m51, t48);
       f32 t50 = __builtin_elementwise_fma(m47, m47, t49);
       At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m50), 0);
       At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m50), 1);
       f32 m77;
       f32 m79;
       v4f m80;
       f32 m81;
       if (!(t50 > 0.0f)) {
        m77 = m47;
        m79 = m52;
        m80 = m53;
        m81 = t50;
       } else {
        f32 m68;
        f32 m70;
        v4f m71;
        f32 m72;
        if (!(m52 > 1.1920928955078125e-07f)) {
         m68 = m47;
         m70 = m52;
         m71 = m53;
         m72 = t50;
        } else {
         v4f t51 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), m53, 0);
         f64 v29 = At<f64>(G_71013BF2E0, 0);
         v4f t52 = vcombine_f32(vget_low_f32(vmaxq_f32(t51, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t53 = vcombine_f32(vrsqrte_f32(vget_low_f32(t52)), vdup_n_f32(0));
         v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
         v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
         v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
         v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
         v4f t58 = vcombine_f32(vrsqrts_f32(vget_low_f32(t52), vget_low_f32(t57)), vdup_n_f32(0));
         v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
         f32 t60 = t50 * vgetq_lane_f32(t59, 0);
         f32 m59;
         f32 m61;
         f32 m62;
         f32 m63;
         if (!(t60 > 1.1920928955078125e-07f)) {
          m59 = m47;
          m61 = m52;
          m62 = t60;
          m63 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
         } else {
          f32 t61 = m51 * m49;
          f32 t62 = __builtin_elementwise_fma(vgetq_lane_f32(m50, 0), m46, t61);
          f32 t63 = __builtin_elementwise_fma(m48, m47, t62);
          f32 t64 = m52 * t60;
          f32 t65 = t63 / t64;
          f32 t66 = -1.0f - t65;
          f32 t67 = (t66 >= 0.0f) ? -1.0f : t65;
          f32 t68 = t67 + -1.0f;
          f32 t69 = (t68 >= 0.0f) ? 1.0f : t67;
          f32 r2 = Fn_acosf(t69);
          f32 v30 = At<f32>(G_71013BEE04, 0);
          f32 t70 = r2 * v30;
          f32 t71 = t70 * 360.0f;
          At<f32>(frame, 0x24) = t71;
          m59 = 360.0f;
          m61 = t70;
          m62 = 0.0f;
          m63 = t71;
         }
         m68 = m59;
         m70 = m61;
         m71 = vsetq_lane_f32(m62, vdupq_n_f32(0), 0);
         m72 = m63;
        }
        m77 = m68;
        m79 = m70;
        m80 = m71;
        m81 = m72;
       }
       m95 = m56;
       m94 = m55;
       m86 = m77;
       m90 = m79;
       m91 = m80;
       m92 = m81;
       m88 = m49;
       m87 = m48;
       goto tail4;
      }
      tail4:;
      {
       u64 v31 = At<u64>((void*)m95, 0xF0);
       u64 v32 = (u64)(s32)At<u32>((void*)m95, 0xE8);
       if ((u32)v32 == 0) {
        m115 = v31;
        m116 = v32;
        m110 = v31;
        m114 = m95;
        m113 = m94;
        m101 = m86;
        m105 = m90;
        m106 = m91;
        m107 = m92;
        m103 = m88;
        m102 = m87;
        goto tail5;
       }
       u64 t72 = (u64)(v32 << 2);
       u64 l0 = v31;
       u64 l1 = t72;
       for (;;) {
        u32 v33 = At<u32>((void*)l0, 0x0);
        if (v33 == 0x5148C30Eu) {
         m115 = v31;
         m116 = v32;
         m110 = l0;
         m114 = m95;
         m113 = m94;
         m101 = m86;
         m105 = m90;
         m106 = m91;
         m107 = m92;
         m103 = m88;
         m102 = m87;
         goto tail5;
        } else {
         u64 t73 = (u64)(l1 - 0x4ull);
         if (l1 != 0x4ull) {
          u64 nl0 = (u64)((u64)l0 + 0x4);
          u64 nl1 = t73;
          l0 = nl0;
          l1 = nl1;
          continue;
         } else {
          break;
         }
        }
       }
       m133 = m94;
       m129 = (u64)(u64)G_71013CE3C0;
       m121 = m86;
       m125 = m90;
       m126 = m91;
       m127 = m92;
       m123 = m88;
       m134 = m95;
       m122 = m87;
       goto tail6;
      }
      tail5:;
      {
       u64 t74 = (u64)&((f32*)(m115))[m116];
       u64 m117;
       if (m110 == t74) {
        m117 = (u64)(u64)G_71013CE3C0;
       } else {
        u64 v34 = At<u64>((void*)m114, 0xB0);
        u64 t75 = (u64)(m110 - m115);
        u64 t76 = (u64)(v34 + t75);
        m117 = t76;
       }
       m133 = m113;
       m129 = m117;
       m121 = m101;
       m125 = m105;
       m126 = m106;
       m127 = m107;
       m123 = m103;
       m134 = m114;
       m122 = m102;
       goto tail6;
      }
      tail6:;
      {
       f32 v35 = At<f32>((void*)m133, 0x10);
       f32 v36 = At<f32>((void*)m133, 0x0);
       f32 v37 = At<f32>((void*)m133, 0x20);
       u32 v38 = At<u32>((void*)m129, 0x0);
       f32 m188;
       if ((u32)(v38 + 0x1u) == 0) {
        m188 = 0.0f;
       } else {
        u64 t77 = (u64)((u64)v38 & 0x1FFFFull);
        u64 t79 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t77];
        u64 v39 = At<u64>((void*)t79, 0x0);
        f32 m175;
        if (v39 == 0) {
         m175 = 0.0f;
        } else {
         u32 v40 = At<u32>((void*)v39, 0x18);
         f32 m162;
         if (v40 != v38) {
          m162 = 0.0f;
         } else {
          u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
          u32 t80 = (u32)(v41 & 0x6u);
          f32 m149;
          if (t80 != 0x2u) {
           m149 = 0.0f;
          } else {
           u64 v42 = At<u64>((void*)v39, 0x0);
           u64 v43 = At<u64>((void*)v42, 0x10);
           u64 r3 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v43)(v39, JUNK_S(0), m121, JUNK_S(2), m125, vgetq_lane_f32(m126, 0), m127, JUNK_S(6), JUNK_S(7));
           f32 m142;
           if ((u32)r3 != 0x5148C30Eu) {
            m142 = 0.0f;
           } else {
            u64 v44 = At<u64>((void*)v39, 0x0);
            u64 v45 = At<u64>((void*)v44, 0x10);
            u64 r4 = ((u64 (*)(u64))v45)(v39);
            f32 m139;
            if ((u32)r4 != 0x5148C30Eu) {
             m139 = 0.0f;
            } else {
             f32 v46 = At<f32>((void*)v39, 0x358);
             f32 t81 = v46 + 0.0f;
             m139 = t81;
            }
            m142 = m139;
           }
           m149 = m142;
          }
          m162 = m149;
         }
         m175 = m162;
        }
        m188 = m175;
       }
       m204 = m188;
       m203 = m123;
       m206 = v35;
       m207 = v36;
       m217 = m134;
       m205 = v37;
       m202 = m122;
       goto tail7;
      }
      tail7:;
      {
       At<u32>(frame, 0x28) = 0xC28C0000;
       At<u32>(frame, 0x2C) = 0x428C0000;
       u64 r5 = Fn_Init8B2CC8(self, a1, (frame + 0x2C), (frame + 0x28));
       f32 v47 = At<f32>(frame, 0xC);
       f32 t82 = __builtin_fabsf(v47);
       u64 v48 = At<u64>((void*)v1, 0x30);
       f32 m221;
       if (t82 < v7) {
        m221 = 1.0f;
       } else {
        f32 v49 = At<f32>(frame, 0x24);
        f32 t83 = __builtin_fabsf(v49);
        f32 t84 = t83 / v47;
        f32 t85 = 1.0f - t84;
        m221 = t85;
       }
       m226 = m204;
       m225 = m203;
       m228 = m206;
       m235 = v48;
       m223 = m221;
       m229 = m207;
       m234 = m217;
       m227 = m205;
       m224 = m202;
       m232 = r5;
       goto tail8;
      }
      tail8:;
      {
       f32 t86 = m225 * m228;
       u64 v50 = At<u64>(frame, 0x10);
       u64 v51 = At<u64>(frame, 0x18);
       f32 v52 = At<f32>((void*)m235, 0x44);
       f32 v53 = At<f32>((void*)m235, 0x48);
       u64 t87 = (u64)((m226 < 0.0f) ? (u64)(u64)((frame + 0x28)) : (u64)(u64)((frame + 0x2C)));
       f32 v54 = At<f32>((void*)t87, 0x0);
       f32 t88 = __builtin_fabsf(v54);
       f32 m238;
       f32 m237;
       if (t88 < v7) {
        m238 = 1.0f;
        m237 = t88;
       } else {
        f32 t89 = m226 / v54;
        f32 t90 = 1.0f - t89;
        m238 = t90;
        m237 = 1.0f;
       }
       m240 = m223;
       m251 = m238;
       m246 = m229;
       m250 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51)));
       m239 = t86;
       m242 = v53;
       m247 = v52;
       m254 = m234;
       m244 = m227;
       m241 = m224;
       m249 = m237;
       m243 = m226;
       m252 = m232;
       goto tail9;
      }
      tail9:;
      {
       f32 t91 = m240 - m251;
       f32 t92 = __builtin_elementwise_fma(m246, vgetq_lane_f32(m250, 0), m239);
       At<u8>(a2, 0x4) = 0x1;
       f32 t93 = (t91 >= 0.0f) ? m251 : m240;
       f32 t94 = m242 * t93;
       f32 t95 = m247 - t94;
       f32 t96 = (t95 >= 0.0f) ? m247 : t94;
       f32 t97 = t96 - m242;
       f32 t98 = (t97 >= 0.0f) ? m242 : t96;
       At<f32>(a2, 0x0) = t98;
       u64 v55 = At<u64>((void*)m254, 0xF0);
       u64 v56 = (u64)(s32)At<u32>((void*)m254, 0xE8);
       if ((u32)v56 == 0) {
        m278 = v55;
        m279 = v56;
        m274 = v55;
        m277 = m254;
        m263 = m244;
        m260 = m241;
        m258 = t92;
        m259 = t98;
        m266 = t97;
        m267 = t95;
        m268 = m249;
        m262 = m243;
        m261 = m242;
        m271 = m252;
        goto tail10;
       }
       u64 t99 = (u64)(v56 << 2);
       u64 l2 = v55;
       u64 l3 = t99;
       for (;;) {
        u32 v57 = At<u32>((void*)l2, 0x0);
        if (v57 == 0x97E16E10u) {
         m278 = v55;
         m279 = v56;
         m274 = l2;
         m277 = m254;
         m263 = m244;
         m260 = m241;
         m258 = t92;
         m259 = t98;
         m266 = t97;
         m267 = t95;
         m268 = m249;
         m262 = m243;
         m261 = m242;
         m271 = m252;
         goto tail10;
        } else {
         u64 t100 = (u64)(l3 - 0x4ull);
         if (l3 != 0x4ull) {
          u64 nl2 = (u64)((u64)l2 + 0x4);
          u64 nl3 = t100;
          l2 = nl2;
          l3 = nl3;
          continue;
         } else {
          break;
         }
        }
       }
       m288 = m244;
       m285 = m241;
       m283 = t92;
       m298 = (u64)(u64)G_71013CE3C0;
       m284 = t98;
       m291 = t97;
       m292 = t95;
       m293 = m249;
       m287 = m243;
       m286 = m242;
       m296 = m252;
       goto tail11;
      }
      tail10:;
      {
       u64 t101 = (u64)&((f32*)(m278))[m279];
       u64 m280;
       if (m274 == t101) {
        m280 = (u64)(u64)G_71013CE3C0;
       } else {
        u64 v58 = At<u64>((void*)m277, 0xB0);
        u64 t102 = (u64)(m274 - m278);
        u64 t103 = (u64)(v58 + t102);
        m280 = t103;
       }
       m288 = m263;
       m285 = m260;
       m283 = m258;
       m298 = m280;
       m284 = m259;
       m291 = m266;
       m292 = m267;
       m293 = m268;
       m287 = m262;
       m286 = m261;
       m296 = m271;
       goto tail11;
      }
      tail11:;
      {
       f32 t104 = __builtin_elementwise_fma(m288, m285, m283);
       u32 v59 = At<u32>((void*)m298, 0x0);
       if ((u32)(v59 + 0x1u) == 0) {
        m314 = t104;
        m316 = m287;
        m315 = m286;
        m324 = m296;
        goto tail12;
       }
       u64 t105 = (u64)((u64)v59 & 0x1FFFFull);
       u64 t107 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t105];
       u64 v60 = At<u64>((void*)t107, 0x0);
       if (v60 == 0) {
        m314 = t104;
        m316 = m287;
        m315 = m286;
        m324 = m296;
        goto tail12;
       }
       u32 v61 = At<u32>((void*)v60, 0x18);
       if (v61 != v59) {
        m314 = t104;
        m316 = m287;
        m315 = m286;
        m324 = m296;
        goto tail12;
       }
       u32 v62 = (u32)At<u8>((void*)v60, 0x1C);
       u32 t108 = (u32)(v62 & 0x6u);
       if (t108 != 0x2u) {
        m314 = t104;
        m316 = m287;
        m315 = m286;
        m324 = m296;
        goto tail12;
       }
       u64 v63 = At<u64>((void*)v60, 0x0);
       u64 v64 = At<u64>((void*)v63, 0x10);
       u64 r6 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v64)(v60, m283, m284, m291, m292, m293);
       if ((u32)r6 != 0x97E16E10u) {
        m314 = t104;
        m316 = m287;
        m315 = m286;
        m324 = r6;
        goto tail12;
       }
       u64 v65 = At<u64>((void*)v60, 0x0);
       u64 v66 = At<u64>((void*)v65, 0x10);
       u64 r7 = ((u64 (*)(u64))v66)(v60);
       f32 m306;
       f32 m309;
       u64 m310;
       if ((u32)r7 != 0x97E16E10u) {
        m306 = 0.0f;
        m309 = 0.0f;
        m310 = r7;
       } else {
        Floats2f r8 = Fn_71007E036C(v60, a1);
        u64 xj8_0 = JUNK_X(0);
        m306 = r8.f1;
        m309 = r8.f0;
        m310 = xj8_0;
       }
       m336 = t104;
       m338 = m287;
       m335 = m306;
       m345 = m309;
       m337 = m286;
       m347 = m310;
       goto tail13;
      }
      tail12:;
      {
       m336 = m314;
       m338 = m316;
       m335 = 0.0f;
       m345 = 0.0f;
       m337 = m315;
       m347 = m324;
       goto tail13;
      }
      tail13:;
      {
       f32 v67 = At<f32>(frame, 0x24);
       f32 t109 = -(v67);
       f32 t110 = (m336 > 0.0f) ? v67 : t109;
       [[gnu::nodebug]] f32 t111 = m338 * m335;
       f32 t112 = __builtin_elementwise_fma(m345, t110, t111);
       if (!(!(t112 < 0.0f))) {
        At<f32>(a2, 0x0) = m337;
        At<u8>(a2, 0x4) = 0x1;
       }
       m371 = m347;
       goto tail14;
      }
      tail14:;
      m398 = m371;
     }
     m428 = m398;
    }
    m464 = m428;
   }
   m500 = m464;
  }
  m528 = m500;
 }
 return m528;
}
