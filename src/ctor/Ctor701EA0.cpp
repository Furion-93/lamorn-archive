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
extern const f32 G_71013BE5E0 __asm__("g_71013BE5E0");
extern const f32 G_71013BE6E8 __asm__("g_71013BE6E8");
extern const f32 G_71013BEA74 __asm__("g_71013BEA74");
extern const f32 G_71013BEAB4 __asm__("g_71013BEAB4");
extern const f32 G_71013BEBD4 __asm__("g_71013BEBD4");
extern const f32 G_71013BEE50 __asm__("g_71013BEE50");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern const u32 G_71013D6238 __asm__("g_71013D6238");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_7101A087B4 __asm__("g_7101A087B4");
Result Fn_7100AA2354(void*, void*) __asm__("Fn_7100AA2354");
void Fn_7100AEF780(void*, void*, void*) __asm__("Fn_7100AEF780");
void Fn_7100BCE3C0(void*, void*, void*, void*, f32, f32) __asm__("Fn_7100BCE3C0");
Result Fn_7100CCD60C(void*, void*) __asm__("Fn_7100CCD60C");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_FireConnection(u64, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
f32 Fn_GetCCD870(void*, void*) __asm__("_Z9GetCCD870P9ObjCCD870mffff");
void Fn_InitA97A60(void*, void*) __asm__("_Z10InitA97A60P9ObjA97A60m");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
Result Fn_LinkedMatrix6DE460(void*, u64) __asm__("_Z18LinkedMatrix6DE460P11EntityWorldj");
f32 Fn_acosf(f32) __asm__("acosf");
Floats3f Fn_asinf(f32) __asm__("asinf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj701EA0 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x8];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0xCC];
 u32 mUnk104;  // 0x104
 u8 mPad108[0x8];
 u32 mUnk110;  // 0x110
 u8 mPad114[0x4];
 u32 mUnk118;  // 0x118
 f32 mUnk11C;  // 0x11C
 f32 mUnk120;  // 0x120
 f32 mUnk124;  // 0x124
 u8 mPad128[0x8];
 u64 mUnk130;  // 0x130
 u8 mPad138[0x18];
 f32 mUnk150;  // 0x150
 f32 mUnk154;  // 0x154
 u8 mPad158[0x30];
 f32 mUnk188;  // 0x188
 u32 mUnk18C;  // 0x18C
 u32 mUnk190;  // 0x190
 u32 mUnk194;  // 0x194
 u8 mPad198[0x30];
 u64 mUnk1C8;  // 0x1C8
 u64 mUnk1D0;  // 0x1D0
 u64 mUnk1D8;  // 0x1D8
 u64 mUnk1E0;  // 0x1E0
 u64 mUnk1E8;  // 0x1E8
 u64 mUnk1F0;  // 0x1F0
 u8 mPad1F8[0x8];
 u16 mUnk200;  // 0x200
 u8 mPad202[0x2C];
 u8 mUnk22E;  // 0x22E
 u8 mPad22F[0x1];
 u32 mUnk230;  // 0x230
 f32 mUnk234;  // 0x234
 u8 mPad238[0x18];
 u32 mUnk250;  // 0x250
 u8 mPad254[0x4];
 u32 mUnk258;  // 0x258
 u8 mUnk25C;  // 0x25C
 u8 mPad25D[0x23];
 f32 mUnk280;  // 0x280
 u8 mUnk284;  // 0x284
 u8 mPad285[0x3];
 u32 mUnk288;  // 0x288
 u8 mPad28C[0x78];
 u32 mUnk304;  // 0x304
};

void Fn_7100701EA0(Obj701EA0* self, u8* a1) __asm__("Fn_7100701EA0");

// 0x7100701EA0
void Fn_7100701EA0(Obj701EA0* self, u8* a1) {
 alignas(16) u8 loc0[0x48];
 alignas(8) u8 loc48[0x8];
 alignas(4) u8 loc50[0x4];
 alignas(4) u8 loc54[0x8];
 alignas(4) u8 loc5C[0x4];
 alignas(16) u8 loc60[0x80];
 u64 v0 = self->mUnk20;
 u64 v1 = At<u64>((void*)v0, 0x38);
 u32 v2 = At<u32>((void*)v1, 0x44);
 u64 v3 = At<u64>((void*)v1, 0x3C);
 At<u64>(self, 0x23C) = v3;
 At<u32>(self, 0x244) = v2;
 Fn_InitA97A60(self, a1);
 u32 v4 = self->mUnk104;
 new ((loc60 + 0x0)) Result(Fn_LinkedMatrix6DE460(a1, (u64)v4));
 Fn_memcpy((u8*)self + 0x198, (u64)(u64)(loc60 + 0x0), 0x30);
 new ((loc60 + 0x30)) Result(Fn_InvertMatrix34((loc60 + 0x0)));
 u64 v5 = At<u64>((void*)v0, 0x38);
 u64 v6 = At<u64>(loc60, 0x30);
 u64 v7 = At<u64>(loc60, 0x38);
 u64 v8 = At<u64>(loc60, 0x40);
 u64 v9 = At<u64>(loc60, 0x48);
 u64 v10 = At<u64>((void*)v5, 0x0);
 u64 v11 = At<u64>((void*)v5, 0x8);
 u64 v12 = At<u64>((void*)v5, 0x10);
 u64 v13 = At<u64>((void*)v5, 0x18);
 v4f t0 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 3);
 u64 v14 = At<u64>((void*)v5, 0x20);
 u64 v15 = At<u64>((void*)v5, 0x28);
 self->mUnk194 = 0x0;
 v4f t1 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 0);
 v4f t2 = vfmaq_laneq_f32(t1, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 1);
 v4f t3 = vsetq_lane_f32(vgetq_lane_f32(t0, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
 v4f t4 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 3);
 v4f t5 = vfmaq_laneq_f32(t2, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 2);
 v4f t6 = vaddq_f32(t3, t5);
 v4f t7 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 0);
 v4f t8 = vfmaq_laneq_f32(t7, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 1);
 v4f t9 = vsetq_lane_f32(vgetq_lane_f32(t4, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
 v4f t10 = vfmaq_laneq_f32(t8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 2);
 v4f t11 = vaddq_f32(t9, t10);
 u64 v16 = At<u64>(loc60, 0x50);
 u64 v17 = At<u64>(loc60, 0x58);
 v4f t12 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
 v4f t13 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 0);
 v4f t14 = vfmaq_laneq_f32(t13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 1);
 v4f t15 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 3);
 v4f t16 = vfmaq_laneq_f32(t14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 2);
 v4f t17 = vsetq_lane_f32(vgetq_lane_f32(t15, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
 self->mUnk1C8 = vgetq_lane_u64(vreinterpretq_u64_f32(t6), 0);
 self->mUnk1D0 = vgetq_lane_u64(vreinterpretq_u64_f32(t6), 1);
 self->mUnk1D8 = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 0);
 self->mUnk1E0 = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 1);
 f32 v18 = At<f32>(loc60, 0x2C);
 f32 v19 = At<f32>(loc60, 0xC);
 f32 v20 = At<f32>(loc60, 0x10);
 v4f t18 = vaddq_f32(t17, t16);
 self->mUnk1E8 = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 0);
 self->mUnk1F0 = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 1);
 u64 v21 = At<u64>((void*)v0, 0x38);
 f32 v22 = At<f32>((void*)v21, 0xC);
 f32 v23 = At<f32>((void*)v21, 0x1C);
 f32 v24 = At<f32>((void*)v21, 0x2C);
 f32 t19 = v19 - v22;
 f32 v25 = At<f32>(loc60, 0x18);
 f32 v26 = At<f32>(loc60, 0x1C);
 f32 t20 = v18 - v24;
 f32 t21 = v26 - v23;
 f32 v27 = At<f32>(loc60, 0x20);
 v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
 v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
 v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
 v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 1);
 v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
 v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), t22, 1);
 v4f t28 = vcombine_f32(vget_low_f32(vaddq_f32(t24, t26)), vdup_n_f32(0));
 v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t27, 2);
 v4f t30 = vcombine_f32(vpadd_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
 v4f t31 = vcombine_f32(vrsqrte_f32(vget_low_f32(t30)), vdup_n_f32(0));
 v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
 v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
 v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
 v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
 v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t30), vget_low_f32(t35)), vdup_n_f32(0));
 v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
 f32 v28 = At<f32>(loc60, 0x0);
 v4f t38 = vmulxq_laneq_f32(t29, t37, 0);
 f32 t39 = -(v20);
 f32 t40 = t39 * vgetq_lane_f32(t38, 1);
 f32 v29 = At<f32>(loc60, 0x8);
 f32 t41 = __builtin_elementwise_fma(-v28, vgetq_lane_f32(t38, 0), t40);
 f32 v30 = At<f32>(loc60, 0x28);
 At<f64>(self, 0x180) = vgetq_lane_f64(vreinterpretq_f64_f32(t38), 0);
 self->mUnk188 = vgetq_lane_f32(t38, 2);
 f32 t42 = __builtin_elementwise_fma(-v27, vgetq_lane_f32(t38, 2), t41);
 f32 t43 = v29 * v29;
 f32 t44 = __builtin_elementwise_fma(v25, v25, t43);
 f32 t45 = __builtin_elementwise_fma(v30, v30, t44);
 u32 t46 = (u32)((!(t42 > 0.0f)) ? 1 : 0);
 self->mUnk18C = t46;
 f32 m0;
 if (!(t45 > 0.0f)) {
  m0 = 0.0f;
 } else {
  f64 v31 = G_71013BF2E0;
  v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t12, 0);
  v4f t48 = vcombine_f32(vget_low_f32(vmaxq_f32(t47, vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
  v4f t49 = vcombine_f32(vrsqrte_f32(vget_low_f32(t48)), vdup_n_f32(0));
  v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
  v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
  v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
  v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
  v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t53)), vdup_n_f32(0));
  v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
  f32 t56 = t45 * vgetq_lane_f32(t55, 0);
  m0 = t56;
 }
 f32 t57 = t19 * t19;
 f32 t58 = __builtin_elementwise_fma(t20, t20, t57);
 At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t12), 0);
 At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t12), 1);
 f32 m21;
 f32 m19;
 f32 m17;
 f32 m20;
 if (!(t58 > 0.0f)) {
  m21 = t21;
  m19 = t19;
  m17 = 0.0f;
  m20 = t20;
 } else {
  f32 m14;
  f32 m12;
  f32 m10;
  f32 m13;
  if (!(m0 > 1.1920928955078125e-07f)) {
   m14 = t21;
   m12 = t19;
   m10 = 0.0f;
   m13 = t20;
  } else {
   f64 v32 = G_71013BF2E0;
   v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), t12, 0);
   v4f t60 = vcombine_f32(vget_low_f32(vmaxq_f32(t59, vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t61 = vcombine_f32(vrsqrte_f32(vget_low_f32(t60)), vdup_n_f32(0));
   v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
   v4f t63 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
   v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
   v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
   v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t65)), vdup_n_f32(0));
   v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
   f32 t68 = t58 * vgetq_lane_f32(t67, 0);
   f32 m7;
   f32 m5;
   f32 m3;
   f32 m6;
   if (!(t68 > 1.1920928955078125e-07f)) {
    m7 = t21;
    m5 = t19;
    m3 = 0.0f;
    m6 = t20;
   } else {
    f32 t69 = -(v29);
    f32 t70 = -(v30);
    At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, t20);
    At<u64>(loc0, 0x18) = 0x0;
    At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, t19);
    At<u64>(loc0, 0x28) = 0x0;
    f32 t71 = v25 * -0.0f;
    f32 t72 = __builtin_elementwise_fma(t69, t19, t71);
    f32 t73 = m0 * t68;
    f32 t74 = __builtin_elementwise_fma(t70, t20, t72);
    At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t21);
    At<u64>(loc0, 0x8) = 0x0;
    f32 t75 = t74 / t73;
    f32 t76 = -1.0f - t75;
    f32 t77 = (t76 >= 0.0f) ? -1.0f : t75;
    f32 t78 = t77 + -1.0f;
    f32 t79 = (t78 >= 0.0f) ? 1.0f : t77;
    f32 r4 = Fn_acosf(t79);
    u64 v33 = At<u64>(loc0, 0x0);
    u64 v34 = At<u64>(loc0, 0x8);
    u64 v35 = At<u64>(loc0, 0x10);
    u64 v36 = At<u64>(loc0, 0x18);
    u64 v37 = At<u64>(loc0, 0x20);
    u64 v38 = At<u64>(loc0, 0x28);
    m7 = __builtin_bit_cast(f32, (u32)v33);
    m5 = __builtin_bit_cast(f32, (u32)v37);
    m3 = r4;
    m6 = __builtin_bit_cast(f32, (u32)v35);
   }
   m14 = m7;
   m12 = m5;
   m10 = m3;
   m13 = m6;
  }
  m21 = m14;
  m19 = m12;
  m17 = m10;
  m20 = m13;
 }
 f32 t80 = m21 * m21;
 f32 v39 = G_71013BE4D4;
 f32 t81 = __builtin_elementwise_fma(m19, m19, t80);
 self->mUnk200 = 0x0;
 self->mUnk22E = 0x0;
 self->mUnk230 = 0x0;
 f32 t82 = m17 * v39;
 self->mUnk25C = 0x0;
 self->mUnk304 = 0x0;
 f32 t83 = __builtin_elementwise_fma(m20, m20, t81);
 u32 t84 = (u32)((!(t82 <= 20.0f)) ? 1 : 0);
 self->mUnk190 = t84;
 self->mUnk258 = 0xFFFFFFFF;
 At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, t83);
 At<u64>(loc0, 0x28) = 0x0;
 u32 m27;
 f32 m25;
 f32 m24;
 f32 m26;
 if (t83 <= 400.0f) {
  f32 v40 = G_71013BEA74;
  m27 = 0x1;
  m25 = 25.0f;
  m24 = 4.0f;
  m26 = v40;
 } else {
  f32 v41 = G_71013BE6E8;
  m27 = 0x0;
  m25 = 30.0f;
  m24 = 10.0f;
  m26 = v41;
 }
 self->mUnk118 = m27;
 self->mUnk11C = m25;
 self->mUnk120 = m24;
 self->mUnk124 = m26;
 f32 r5 = Fn_GetCCD870(self, (loc60 + 0x0));
 u32 v42 = self->mUnk110;
 self->mUnk234 = r5;
 if (v42 == 0x1u) {
  new ((loc60 + 0x30)) Result(Fn_7100CCD60C(self, a1));
  goto tail0;
 }
 {
  if (!(v42 != 0)) {
   new ((loc60 + 0x30)) Result(Fn_7100AA2354(self, a1));
   goto tail0;
  }
  goto tail1;
 }
 tail0:;
 {
  Fn_memcpy((u8*)self + 0x130, (u64)(u64)(loc60 + 0x30), 0x28);
 }
 tail1:;
 f32 v43 = self->mUnk234;
 f32 v44 = self->mUnk11C;
 self->mUnk284 = 0x0;
 f32 v45 = self->mUnk120;
 f32 t85 = v43 / v44;
 u64 v46 = self->mUnk130;
 At<u64>(self, 0x204) = v46;
 self->mUnk288 = 0x3E4CCCCD;
 self->mUnk150 = t85;
 f32 t86 = v45 / v44;
 f32 t87 = t85 - t86;
 f32 t88 = 0.0f - t87;
 f32 t89 = t85 + -0.25f;
 self->mUnk280 = t89;
 f32 t90 = (t88 >= 0.0f) ? 0.0f : t87;
 self->mUnk154 = t90;
 Fn_7100AEF780(self, a1, (loc60 + 0x0));
 f32 v47 = At<f32>(self, 0x184);
 f32 t91 = -1.0f - v47;
 f32 t92 = (t91 >= 0.0f) ? -1.0f : v47;
 f32 t93 = t92 + -1.0f;
 f32 t94 = (t93 >= 0.0f) ? 1.0f : t92;
 Floats3f r10 = Fn_asinf(t94);
 f32 t95 = r10.f0 * v39;
 u64 v48 = self->mUnk30;
 f32 r11 = Fn_EvaluateCurveRaw((u8*)v48 + 0x250, 0x0, t95);
 u32 v49 = (u32)(s8)At<u8>((void*)v48, 0x27A);
 v4f m51;
 v4f m50;
 f32 m52;
 if (v49 == 0x1u) {
  f32 v50 = At<f32>((void*)v48, 0x270);
  f32 t96 = v50 - r11;
  f32 v51 = At<f32>((void*)v48, 0x274);
  f32 t97 = (t96 >= 0.0f) ? v50 : r11;
  f32 t98 = t97 - v51;
  f32 t99 = (t98 >= 0.0f) ? v51 : t97;
  u64 v52 = At<u64>(loc0, 0x20);
  u64 v53 = At<u64>(loc0, 0x28);
  u64 v54 = At<u64>(loc0, 0x30);
  u64 v55 = At<u64>(loc0, 0x38);
  m51 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53)));
  m50 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55)));
  m52 = t99;
 } else {
  u64 v56 = At<u64>(loc0, 0x20);
  u64 v57 = At<u64>(loc0, 0x28);
  u64 v58 = At<u64>(loc0, 0x30);
  u64 v59 = At<u64>(loc0, 0x38);
  f32 m46;
  if (v49 == 0x2u) {
   f32 v60 = At<f32>((void*)v48, 0x274);  // cold
   f32 v61 = At<f32>((void*)v48, 0x270);  // cold
   f32 t100 = v60 - v61;  // cold
   f32 m39;  // cold
   f32 m42;  // cold
   if (!(t100 > 0.0f)) {  // cold
    m39 = v61;  // cold
    goto tail2;  // cold
   }
   {
    f32 t101 = v60 + 1.1920928955078125e-07f;  // warm 1
    if (r11 > t101) {  // warm 1
     f32 t102 = r11 - v60;  // warm 1
     f32 t103 = t102 / t100;  // warm 1
     u32 t104 = (u32)(t103 != t103 ? 0 : t103 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t103 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t103);  // warm 1
     u32 t105 = (u32)(t104 + 0x1u);  // warm 1
     f32 t106 = (f32)(s32)t105;  // warm 1
     f32 t107 = __builtin_elementwise_fma(-(t100), t106, r11);  // warm 1
     m39 = t107;  // warm 1
     goto tail2;  // warm 1
    }
    f32 t108 = v61 + -1.1920928955078125e-07f;  // warm 2
    f32 m35;  // warm 2
    if (!(r11 < t108)) {  // warm 2
     m35 = r11;  // warm 2
    } else {
     f32 t109 = r11 - v61;  // warm 3
     f32 t110 = t109 / t100;  // warm 3
     u32 t111 = (u32)(t110 != t110 ? 0 : t110 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t110 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t110);  // warm 3
     u32 t112 = (u32)(((s32)(t111 - 0x0u) < 0) ? -t111 : t111);  // warm 3
     u32 t113 = (u32)(t112 + 0x1u);  // warm 3
     f32 t114 = (f32)(s32)t113;  // warm 3
     f32 t115 = __builtin_elementwise_fma(t100, t114, r11);  // warm 3
     m35 = t115;  // warm 3
    }
    m42 = m35;  // warm 4
    goto tail3;  // warm 4
   }
   tail2:;
   {
    m42 = m39;  // warm 5
   }
   tail3:;
   m46 = m42;  // warm 6
  } else {
   m46 = r11;
  }
  m51 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57)));
  m50 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59)));
  m52 = m46;
 }
 f32 m54;
 v4f m56;
 if (!(vgetq_lane_f32(m51, 0) > 0.0f)) {
  m54 = 0.0f;
  m56 = m50;
 } else {
  v4f t116 = vsetq_lane_f32(vgetq_lane_f32(m51, 0), m50, 0);
  f64 v62 = G_71013BF2E0;
  v4f t117 = vcombine_f32(vget_low_f32(vmaxq_f32(t116, vreinterpretq_f32_f64(vsetq_lane_f64(v62, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
  v4f t118 = vcombine_f32(vrsqrte_f32(vget_low_f32(t117)), vdup_n_f32(0));
  v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t118)), vdup_n_f32(0));
  v4f t120 = vcombine_f32(vrsqrts_f32(vget_low_f32(t117), vget_low_f32(t119)), vdup_n_f32(0));
  v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
  v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t121), vget_low_f32(t121)), vdup_n_f32(0));
  v4f t123 = vcombine_f32(vrsqrts_f32(vget_low_f32(t117), vget_low_f32(t122)), vdup_n_f32(0));
  v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t121), vget_low_f32(t123)), vdup_n_f32(0));
  f32 t125 = vgetq_lane_f32(m51, 0) * vgetq_lane_f32(t124, 0);
  m54 = t125;
  m56 = t122;
 }
 u64 v63 = self->mUnk30;
 f32 r12 = Fn_EvaluateCurveRaw((u8*)v63 + 0x280, 0x0, m54);
 u32 v64 = (u32)(s8)At<u8>((void*)v63, 0x2AA);
 f32 m73;
 if (v64 == 0x1u) {
  f32 v65 = At<f32>((void*)v63, 0x2A0);
  f32 t126 = v65 - r12;
  f32 v66 = At<f32>((void*)v63, 0x2A4);
  f32 t127 = (t126 >= 0.0f) ? v65 : r12;
  f32 t128 = t127 - v66;
  f32 t129 = (t128 >= 0.0f) ? v66 : t127;
  m73 = t129;
 } else {
  f32 m68;
  if (v64 == 0x2u) {
   f32 v67 = At<f32>((void*)v63, 0x2A4);  // warm 7
   f32 v68 = At<f32>((void*)v63, 0x2A0);  // warm 7
   f32 t130 = v67 - v68;  // warm 7
   f32 m64;  // warm 7
   if (!(t130 > 0.0f)) {  // warm 7
    m64 = v68;  // warm 7
   } else {
    f32 t131 = v67 + 1.1920928955078125e-07f;  // warm 8
    f32 m60;  // warm 8
    if (r12 > t131) {  // warm 8
     f32 t132 = r12 - v67;  // warm 8
     f32 t133 = t132 / t130;  // warm 8
     u32 t134 = (u32)(t133 != t133 ? 0 : t133 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t133 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t133);  // warm 8
     u32 t135 = (u32)(t134 + 0x1u);  // warm 8
     f32 t136 = (f32)(s32)t135;  // warm 8
     f32 t137 = __builtin_elementwise_fma(-(t130), t136, r12);  // warm 8
     m60 = t137;  // warm 8
    } else {
     f32 t138 = v68 + -1.1920928955078125e-07f;  // warm 9
     f32 m57;  // warm 9
     if (!(r12 < t138)) {  // warm 9
      m57 = r12;  // warm 9
     } else {
      f32 t139 = r12 - v68;  // warm 10
      f32 t140 = t139 / t130;  // warm 10
      u32 t141 = (u32)(t140 != t140 ? 0 : t140 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t140 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t140);  // warm 10
      u32 t142 = (u32)(((s32)(t141 - 0x0u) < 0) ? -t141 : t141);  // warm 10
      u32 t143 = (u32)(t142 + 0x1u);  // warm 10
      f32 t144 = (f32)(s32)t143;  // warm 10
      f32 t145 = __builtin_elementwise_fma(t130, t144, r12);  // warm 10
      m57 = t145;  // warm 10
     }
     m60 = m57;  // warm 11
    }
    m64 = m60;  // warm 12
   }
   m68 = m64;  // warm 13
  } else {
   m68 = r12;
  }
  m73 = m68;
 }
 f32 v69 = self->mUnk234;
 f32 t146 = m52 * m73;
 At<u32>(loc54, 0x4) = 0x0;
 f32 v70 = self->mUnk11C;
 f32 t147 = v69 / v70;
 f32 v71 = At<f32>(self, 0x23C);
 f32 v72 = At<f32>(self, 0x244);
 At<f32>(loc54, 0x0) = v71;
 At<f32>(loc5C, 0x0) = v72;
 f32 v73 = At<f32>(loc60, 0xC);
 f32 v74 = At<f32>(loc60, 0x2C);
 u32 v75 = self->mUnk110;
 f32 m83;
 f32 m82;
 f32 m84;
 if (v75 != 0) {
  f32 m79;
  f32 m78;
  f32 m80;
  if (v75 != 0x1u) {
   m79 = 0.0f;  // warm 14
   m78 = 0.0f;  // warm 14
   m80 = 0.0f;  // warm 14
  } else {
   f32 v76 = G_71013BEAB4;
   f32 v77 = G_71013BEE50;
   m79 = v76;
   m78 = v77;
   m80 = 1.0f;
  }
  m83 = m79;
  m82 = m78;
  m84 = m80;
 } else {
  f32 v78 = G_71013BEBD4;
  f32 v79 = G_71013BE5E0;
  m83 = v79;
  m82 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, -1.0609978955e-314));
  m84 = v78;
 }
 f32 v80 = At<f32>(loc60, 0x0);
 f32 v81 = At<f32>(loc60, 0x4);
 f32 v82 = At<f32>(loc60, 0x24);
 f32 v83 = At<f32>(loc60, 0x28);
 At<u32>(loc48, 0x4) = 0x0;
 f32 t148 = m83 * v81;
 f32 t149 = __builtin_elementwise_fma(v80, m82, t148);
 f32 t150 = m83 * v82;
 f32 v84 = At<f32>(loc60, 0x20);
 f32 v85 = At<f32>(loc60, 0x8);
 f32 t151 = __builtin_elementwise_fma(v84, m82, t150);
 f32 t152 = __builtin_elementwise_fma(v85, m84, t149);
 f32 t153 = __builtin_elementwise_fma(v83, m84, t151);
 f32 t154 = v73 + t152;
 f32 t155 = v74 + t153;
 At<f32>(loc48, 0x0) = t154;
 At<f32>(loc50, 0x0) = t155;
 Fn_7100BCE3C0((loc54 + 0x0), (loc48 + 0x0), (u8*)self + 0x24C, (u8*)self + 0x248, t146, t147);
 self->mUnk250 = 0x0;
 u32 v86 = At<u32>((void*)v0, 0x18);
 u64 v87 = At<u64>((void*)v0, 0x38);
 At<u32>(loc60, 0x30) = v86;
 u32 v88 = G_7101A087B4;
 At<u8>(loc60, 0x64) = 0x1;
 Fn_memcpy((loc60 + 0x34), v87, 0x30);
 At<u64>(loc60, 0x70) = 0x0;
 At<void*>(loc60, 0x78) = G_7101825338;
 __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 u64 v89 = self->mUnk10;
 u64 v90 = (u64)(s32)At<u32>((void*)v89, 0x30);
 if (!((u32)v90 == 0)) {
  u64 v91 = At<u64>((void*)v89, 0x38);
  u64 t160 = (u64)(v90 << 6);
  u64 l0 = v91;
  u64 l1 = t160;
  for (;;) {
   u32 v92 = At<u32>((void*)l0, 0x0);
   if (!(v92 != v88)) {
    Fn_FireConnection((u64)(u64)self, a1, l0, (loc60 + 0x70), (loc60 + 0x30));
   }
   u64 t161 = (u64)(l1 - 0x40ull);
   if (l1 != 0x40ull) {
    u64 nl0 = (u64)((u64)l0 + 0x40);
    u64 nl1 = t161;
    l0 = nl0;
    l1 = nl1;
    continue;
   } else {
    break;
   }
  }
 }
 u64 v93 = At<u64>(loc60, 0x78);
 u32 m92;
 u32 t163 = __atomic_sub_fetch((u32*)((u8*)v93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 m92 = t163;
 if ((s32)m92 <= (s32)0x0u) {
  u64 v94 = At<u64>(loc60, 0x78);
  u64 v95 = At<u64>((void*)v94, 0x0);
  u64 v96 = At<u64>((void*)v95, 0x8);
  ((void (*)(u64))v96)(v94);
 }
 u32 v97 = self->mUnk104;
 if (!((u32)(v97 + 0x1u) == 0)) {
  u64 t166 = (u64)((u64)v97 & 0x1FFFFull);
  u64 t168 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t166];
  u64 v98 = At<u64>((void*)t168, 0x0);
  if (v98 == 0) {
   goto tail4;  // warm 15
  }
  {
   u32 v99 = At<u32>((void*)v98, 0x18);
   if (v99 != v97) {
    goto tail4;  // warm 16
   }
   u32 v100 = (u32)At<u8>((void*)v98, 0x1C);
   u32 t169 = (u32)(v100 & 0x6u);
   if (t169 != 0x2u) {
    goto tail4;  // warm 17
   }
   u64 v101 = At<u64>((void*)v98, 0x20);
   if (v101 == 0) {
    goto tail4;  // warm 18
   }
   u64 v102 = At<u64>((void*)v101, 0xF0);
   u64 v103 = (u64)(s32)At<u32>((void*)v101, 0xE8);
   u64 m95;
   u64 m100;
   if ((u32)v103 == 0) {
    m95 = v102;
    goto tail8;
   }
   {
    u64 t170 = (u64)(v103 << 2);
    u64 l2 = v102;
    u64 l3 = t170;
    for (;;) {
     u32 v104 = At<u32>((void*)l2, 0x0);
     if (v104 == 0xC5CE49CAu) {
      m95 = l2;
      goto tail8;
     } else {
      u64 t171 = (u64)(l3 - 0x4ull);
      if (l3 != 0x4ull) {
       u64 nl2 = (u64)((u64)l2 + 0x4);
       u64 nl3 = t171;
       l2 = nl2;
       l3 = nl3;
       continue;
      } else {
       break;
      }
     }
    }
    m100 = (u64)(u64)G_71013CE3C0;
    goto tail9;
   }
   tail8:;
   {
    u64 t172 = (u64)&((f32*)(v102))[v103];
    u64 m96;
    if (m95 == t172) {
     m96 = (u64)(u64)G_71013CE3C0;  // warm 19
    } else {
     u64 v105 = At<u64>((void*)v101, 0xB0);
     u64 t173 = (u64)(m95 - v102);
     u64 t174 = (u64)(v105 + t173);
     m96 = t174;
    }
    m100 = m96;
   }
   tail9:;
   u32 v106 = At<u32>((void*)m100, 0x0);
   if ((u32)(v106 + 0x1u) == 0) {
    goto tail4;  // warm 20
   }
   u64 t175 = (u64)((u64)v106 & 0x1FFFFull);
   u64 t177 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t175];
   u64 v107 = At<u64>((void*)t177, 0x0);
   if (v107 == 0) {
    goto tail4;  // warm 21
   }
   u32 v108 = At<u32>((void*)v107, 0x18);
   if (v108 != v106) {
    goto tail4;  // warm 22
   }
   u32 v109 = (u32)At<u8>((void*)v107, 0x1C);
   u32 t178 = (u32)(v109 & 0x6u);
   if (t178 != 0x2u) {
    goto tail4;  // warm 23
   }
   u64 v110 = At<u64>((void*)v107, 0x0);
   u64 v111 = At<u64>((void*)v110, 0x10);
   u32 r17 = ((u32 (*)(u64))v111)(v107);
   if (r17 != 0xC5CE49CAu) {
    goto tail4;  // warm 24
   }
   u64 v112 = At<u64>((void*)v107, 0x0);
   u64 v113 = At<u64>((void*)v112, 0x10);
   u32 r18 = ((u32 (*)(u64))v113)(v107);
   u32 m116;
   if (r18 != 0xC5CE49CAu) {
    goto tail4;  // warm 25
   } else {
    u64 v114 = At<u64>((void*)v107, 0x20);
    u32 v115 = G_71013D6238;
    u32 v116 = At<u32>((void*)v107, 0x18);
    At<u32>(loc60, 0x30) = v116;
    u64 v117 = At<u64>((void*)v114, 0x38);
    At<u8>(loc60, 0x64) = 0x1;
    Fn_memcpy((loc60 + 0x34), v117, 0x30);
    At<u64>(loc60, 0x70) = 0x0;
    At<void*>(loc60, 0x78) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v118 = At<u64>((void*)v107, 0x10);
    u64 v119 = (u64)(s32)At<u32>((void*)v118, 0x30);
    if (!((u32)v119 == 0)) {
     u64 v120 = At<u64>((void*)v118, 0x38);
     u64 t183 = (u64)(v119 << 6);
     u64 l4 = v120;
     u64 l5 = t183;
     for (;;) {
      u32 v121 = At<u32>((void*)l4, 0x0);
      if (!(v121 != v115)) {
       Fn_FireConnection(v107, a1, l4, (loc60 + 0x70), (loc60 + 0x30));
      }
      u64 t184 = (u64)(l5 - 0x40ull);
      if (l5 != 0x40ull) {
       u64 nl4 = (u64)((u64)l4 + 0x40);
       u64 nl5 = t184;
       l4 = nl4;
       l5 = nl5;
       continue;
      } else {
       break;
      }
     }
    }
    u64 v122 = At<u64>(loc60, 0x78);
    u32 m110;
    u32 t186 = __atomic_sub_fetch((u32*)((u8*)v122 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m110 = t186;
    m116 = m110;
    goto tail15;
   }
   tail15:;
   {
    if ((s32)m116 <= (s32)0x0u) {
     u64 v123 = At<u64>(loc60, 0x78);  // warm 26
     u64 v124 = At<u64>((void*)v123, 0x0);  // warm 26
     u64 v125 = At<u64>((void*)v124, 0x8);  // warm 26
     ((void (*)(u64))v125)(v123);  // warm 26
    }
   }
   goto tail17;
  }
  tail4:;
  {
   u32 v126 = self->mUnk104;
   if (!((u32)(v126 + 0x1u) == 0)) {
    u64 t189 = (u64)((u64)v126 & 0x1FFFFull);
    u64 t191 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t189];
    u64 v127 = At<u64>((void*)t191, 0x0);
    if (!(v127 == 0)) {
     u32 v128 = At<u32>((void*)v127, 0x18);
     if (!(v128 != v126)) {
      u32 v129 = (u32)At<u8>((void*)v127, 0x1C);
      u32 t192 = (u32)(v129 & 0x6u);
      if (!(t192 != 0x2u)) {
       u64 v130 = At<u64>((void*)v127, 0x20);
       if (!(v130 == 0)) {
        u64 v131 = At<u64>((void*)v130, 0xF0);
        u64 v132 = (u64)(s32)At<u32>((void*)v130, 0xE8);
        u64 m124;
        u64 m129;
        if ((u32)v132 == 0) {
         m124 = v131;
         goto tail18;
        }
        {
         u64 t193 = (u64)(v132 << 2);
         u64 l6 = v131;
         u64 l7 = t193;
         for (;;) {
          u32 v133 = At<u32>((void*)l6, 0x0);
          if (v133 == 0x3ED22227u) {
           m124 = l6;
           goto tail18;
          } else {
           u64 t194 = (u64)(l7 - 0x4ull);
           if (l7 != 0x4ull) {
            u64 nl6 = (u64)((u64)l6 + 0x4);
            u64 nl7 = t194;
            l6 = nl6;
            l7 = nl7;
            continue;
           } else {
            break;
           }
          }
         }
         m129 = (u64)(u64)G_71013CE3C0;
         goto tail19;
        }
        tail18:;
        {
         u64 t195 = (u64)&((f32*)(v131))[v132];
         u64 m125;
         if (m124 == t195) {
          m125 = (u64)(u64)G_71013CE3C0;
         } else {
          u64 v134 = At<u64>((void*)v130, 0xB0);
          u64 t196 = (u64)(m124 - v131);
          u64 t197 = (u64)(v134 + t196);
          m125 = t197;
         }
         m129 = m125;
        }
        tail19:;
        u32 v135 = At<u32>((void*)m129, 0x0);
        if (!((u32)(v135 + 0x1u) == 0)) {
         u64 t198 = (u64)((u64)v135 & 0x1FFFFull);
         u64 t200 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t198];
         u64 v136 = At<u64>((void*)t200, 0x0);
         if (!(v136 == 0)) {
          u32 v137 = At<u32>((void*)v136, 0x18);
          if (!(v137 != v135)) {
           u32 v138 = (u32)At<u8>((void*)v136, 0x1C);
           u32 t201 = (u32)(v138 & 0x6u);
           if (!(t201 != 0x2u)) {
            u64 v139 = At<u64>((void*)v136, 0x0);
            u64 v140 = At<u64>((void*)v139, 0x10);
            u32 r22 = ((u32 (*)(u64))v140)(v136);
            if (!(r22 != 0x3ED22227u)) {
             u64 v141 = At<u64>((void*)v136, 0x0);
             u64 v142 = At<u64>((void*)v141, 0x10);
             u32 r23 = ((u32 (*)(u64))v142)(v136);
             if (!(r23 != 0x3ED22227u)) {
              u64 v143 = At<u64>((void*)v136, 0x20);
              u32 v144 = At<u32>((void*)v136, 0x18);
              At<u32>(loc60, 0x30) = v144;
              u64 v145 = At<u64>((void*)v143, 0x38);
              At<u8>(loc60, 0x64) = 0x1;
              Fn_memcpy((loc60 + 0x34), v145, 0x30);
              At<u64>(loc60, 0x70) = 0x0;
              At<void*>(loc60, 0x78) = G_7101825338;
              __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
              u64 v146 = At<u64>((void*)v136, 0x10);
              u64 v147 = (u64)(s32)At<u32>((void*)v146, 0x30);
              if (!((u32)v147 == 0)) {
               u64 v148 = At<u64>((void*)v146, 0x38);
               u64 t206 = (u64)(v147 << 6);
               u64 l8 = v148;
               u64 l9 = t206;
               for (;;) {
                u32 v149 = At<u32>((void*)l8, 0x0);
                if (!(v149 != 0x529124F6u)) {
                 Fn_FireConnection(v136, a1, l8, (loc60 + 0x70), (loc60 + 0x30));
                }
                u64 t207 = (u64)(l9 - 0x40ull);
                if (l9 != 0x40ull) {
                 u64 nl8 = (u64)((u64)l8 + 0x40);
                 u64 nl9 = t207;
                 l8 = nl8;
                 l9 = nl9;
                 continue;
                } else {
                 break;
                }
               }
              }
              u64 v150 = At<u64>(loc60, 0x78);
              u32 m140;
              u32 t209 = __atomic_sub_fetch((u32*)((u8*)v150 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
              m140 = t209;
              if ((s32)m140 <= (s32)0x0u) {
               u64 v151 = At<u64>(loc60, 0x78);  // warm 27
               u64 v152 = At<u64>((void*)v151, 0x0);  // warm 27
               u64 v153 = At<u64>((void*)v152, 0x8);  // warm 27
               ((void (*)(u64))v153)(v151);  // warm 27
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
  tail17:;
 }
}
