// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BA2A3[] __asm__("g_71013BA2A3");  // "BoneSet"
extern u8 G_71013BE320[] __asm__("g_71013BE320");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BEF24[] __asm__("g_71013BEF24");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u32 G_7101826D70 __asm__("g_7101826D70");
void Fn_710041D920(void*) __asm__("Fn_710041D920");
Result Fn_NodeMatrixA7714(void*, u64) __asm__("_Z15NodeMatrixA7714PKhj");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");
f32 Fn_powf(f32, f32) __asm__("powf");
f64 Fn_sinf(f32) __asm__("sinf");

struct Obj8BDD78 {
 u8 mPad0[0x30];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x18];
 u32 mUnk50;  // 0x50
 u8 mPad54[0x4];
 u64 mUnk58;  // 0x58
 u8 mPad60[0x1C];
 u8 mUnk7C;  // 0x7C
 u8 mUnk7D;  // 0x7D
 u8 mPad7E[0x2];
 u8 mUnk80;  // 0x80
};

void Init8BDD78(Obj8BDD78* self, u8* a1, f32 f0);

// 0x71008BDD78
void Init8BDD78(Obj8BDD78* self, u8* a1, f32 f0) {
 alignas(4) u8 locC[0x54];
 alignas(16) u8 loc60[0x110];
 At<f32>(locC, 0x0) = f0;
 At<void*>(loc60, 0x30) = G_71013BA2A3;
 At<u64>(loc60, 0x38) = 0x0;
 At<u64>(loc60, 0x40) = 0x7;
 u32 v0 = (u32)At<u16>(a1, 0x16);
 u64 t0 = (u64)((u64)(u64)a1 + (u64)v0);
 At<u32>(loc60, 0x48) = 0xC47B4B55;
 u64 v1 = (u64)(s16)At<u16>((void*)t0, 0x28);
 u64 t1 = (u64)(t0 + v1);
 u64 v2 = At<u64>((void*)t1, 0x20);
 if (v2 == 0) {
  goto tail0;
 }
 {
  u64 l0 = v2;
  for (;;) {
   u32 v3 = At<u32>((void*)l0, 0x20);
   if (v3 == 0xC47B4B55u) {
    for (;;) {
     u32 t2 = __atomic_load_n((u32*)((u8*)l0 + 0x28), __ATOMIC_ACQUIRE);
     u32 t3 = (u32)(t2 + 0x1u);
     u32 t4 = t2;
     u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l0 + 0x28), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t5 != 0) {
      continue;
     } else {
      break;
     }
    }
    Fn_710041D920((loc60 + 0x30));
    u32 v4 = self->mUnk50;
    if (!((s32)v4 < (s32)0x1u)) {
     v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
     f32 v5 = G_71013BE478;
     At<u64>(locC, 0x44) = vgetq_lane_u64(vreinterpretq_u64_f32(t6), 0);
     At<u64>(locC, 0x4C) = vgetq_lane_u64(vreinterpretq_u64_f32(t6), 1);
     f32 v6 = G_71013BEEAC;
     At<f32>(locC, 0x4) = v6;
     f32 v7 = At<f32>(locC, 0x0);
     f32 t7 = v7 * v5;
     At<f32>(locC, 0x38) = t7;
     f64 v8 = G_71013BF2E0;
     At<f64>(locC, 0x3C) = v8;
     f64 l1 = v8;
     v4f l2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
     u64 l3 = 0x0;
     for (;;) {
      if (l3 == 0) {
       goto tail1;
      } else {
       u64 v9 = self->mUnk30;
       u32 v10 = (u32)At<u8>((void*)v9, 0x158);
       if (v10 == 0) {
        break;
       } else {
        goto tail1;
       }
      }
      tail1:;
      {
       u64 v11 = self->mUnk58;
       u64 t8 = (u64)(v11 + l3 * 0x1A8ull);
       u32 v12 = At<u32>((void*)t8, 0x4);
       new ((loc60 + 0x30)) Result(Fn_NodeMatrixA7714(a1, (u64)v12));
       f32 v13 = At<f32>((void*)t8, 0xC);
       f32 t9 = __builtin_fabsf(v13);
       f32 v14 = At<f32>(locC, 0x4);
       v4f m4;
       if (t9 < v14) {
        m4 = l2;
       } else {
        f32 v15 = At<f32>(G_71013BEF24, 0);
        f32 t10 = v13 * v15;
        f64 r2 = Fn_sinf(t10);
        At<f64>(locC, 0x24) = r2;
        f32 r3 = Fn_cosf(t10);
        u64 v16 = At<u64>(locC, 0x24);
        u64 v17 = At<u64>(locC, 0x2C);
        u64 v18 = At<u64>(loc60, 0x50);
        u64 v19 = At<u64>(loc60, 0x58);
        u64 v20 = At<u64>(G_71013BE320, 0);
        u64 v21 = At<u64>(G_71013BE320, 0x8);
        f32 t11 = -(__builtin_bit_cast(f32, (u32)v16));
        v4f t12 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 3);
        v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 0), t13, 2);
        u64 v22 = At<u64>(loc60, 0x30);
        u64 v23 = At<u64>(loc60, 0x38);
        u64 v24 = At<u64>(loc60, 0x40);
        u64 v25 = At<u64>(loc60, 0x48);
        v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r3, vdupq_n_f32(0), 0), 0), t14, 2);
        v4f t17 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 3);
        v4f t18 = vmulq_laneq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0);
        v4f t19 = vfmaq_laneq_f32(t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 1);
        v4f t20 = vmulq_laneq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 0);
        v4f t21 = vfmaq_laneq_f32(t20, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 1);
        v4f t22 = vmulq_laneq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 0);
        v4f t23 = vfmaq_laneq_f32(t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 1);
        v4f t24 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 3);
        v4f t25 = vsetq_lane_f32(vgetq_lane_f32(t24, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t26 = vfmaq_laneq_f32(t19, t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 2);
        v4f t27 = vfmaq_laneq_f32(t21, t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 2);
        v4f t28 = vfmaq_laneq_f32(t23, t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 2);
        v4f t29 = vsetq_lane_f32(vgetq_lane_f32(t17, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t30 = vsetq_lane_f32(vgetq_lane_f32(t12, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t31 = vaddq_f32(t25, t26);
        v4f t32 = vaddq_f32(t29, t27);
        At<u64>(loc60, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t31), 0);
        At<u64>(loc60, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t31), 1);
        At<u64>(loc60, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t32), 0);
        At<u64>(loc60, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t32), 1);
        v4f t33 = vaddq_f32(t30, t28);
        At<u64>(loc60, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 0);
        At<u64>(loc60, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 1);
        m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
       }
       u32 v26 = At<u32>((void*)t8, 0x0);
       new ((loc60 + 0x0)) Result(Fn_NodeMatrixA7714(a1, (u64)v26));
       f32 v27 = At<f32>(loc60, 0x8);
       f32 t34 = v27 * v27;
       f32 v28 = At<f32>(loc60, 0x18);
       f32 v29 = At<f32>(loc60, 0x28);
       f32 t35 = __builtin_elementwise_fma(v28, v28, t34);
       f32 v30 = At<f32>(loc60, 0x38);
       f32 v31 = At<f32>(loc60, 0x48);
       f32 v32 = At<f32>(loc60, 0x58);
       f32 t36 = __builtin_elementwise_fma(v29, v29, t35);
       f32 m6;
       if (!(t36 > 0.0f)) {
        m6 = 0.0f;
       } else {
        u64 v33 = At<u64>(locC, 0x44);
        u64 v34 = At<u64>(locC, 0x4C);
        f64 v35 = At<f64>(locC, 0x3C);
        v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 0);
        v4f t38 = vcombine_f32(vget_low_f32(vmaxq_f32(t37, vreinterpretq_f32_f64(vsetq_lane_f64(v35, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t39 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t38)), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t39)), vdup_n_f32(0));
        v4f t41 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t38, t40)), vdup_n_f32(0));
        v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t41)), vdup_n_f32(0));
        v4f t43 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t42)), vdup_n_f32(0));
        v4f t44 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t38, t43)), vdup_n_f32(0));
        v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t44)), vdup_n_f32(0));
        f32 t46 = t36 * vgetq_lane_f32(t45, 0);
        m6 = t46;
       }
       f32 t47 = v30 * v30;
       f32 t48 = __builtin_elementwise_fma(v31, v31, t47);
       f32 t49 = __builtin_elementwise_fma(v32, v32, t48);
       f32 m14;
       if (!(t49 > 0.0f)) {
        m14 = 0.0f;
       } else {
        f32 m11;
        if (!(m6 > vgetq_lane_f32(m4, 0))) {
         m11 = 0.0f;
        } else {
         u64 v36 = At<u64>(locC, 0x44);
         u64 v37 = At<u64>(locC, 0x4C);
         f64 v38 = At<f64>(locC, 0x3C);
         v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 0);
         v4f t51 = vcombine_f32(vget_low_f32(vmaxq_f32(t50, vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t52 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t51)), vdup_n_f32(0));
         v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t52)), vdup_n_f32(0));
         v4f t54 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t51, t53)), vdup_n_f32(0));
         v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t54)), vdup_n_f32(0));
         v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t55)), vdup_n_f32(0));
         v4f t57 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t51, t56)), vdup_n_f32(0));
         v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t57)), vdup_n_f32(0));
         f32 t59 = t49 * vgetq_lane_f32(t58, 0);
         f32 m7;
         if (!(t59 > vgetq_lane_f32(m4, 0))) {
          m7 = 0.0f;
         } else {
          f32 t60 = v28 * v31;
          f32 t61 = __builtin_elementwise_fma(v27, v30, t60);
          f32 t62 = m6 * t59;
          f32 t63 = __builtin_elementwise_fma(v29, v32, t61);
          f32 t64 = t63 / t62;
          f32 t65 = -1.0f - t64;
          f32 t66 = (t65 >= 0.0f) ? -1.0f : t64;
          f32 t67 = t66 + -1.0f;
          f32 t68 = (t67 >= 0.0f) ? 1.0f : t66;
          f32 r5 = Fn_acosf(t68);
          m7 = r5;
         }
         m11 = m7;
        }
        m14 = m11;
       }
       f32 v39 = At<f32>(locC, 0x38);
       f32 t69 = (m14 > v39) ? v39 : m14;
       f32 t70 = -(v31 * v29);
       f32 t71 = __builtin_elementwise_fma(v28, v32, t70);
       u32 t72 = __builtin_bit_cast(u32, t71);
       f32 m25;
       if ((u32)(0x7F800000u & (u32)~t72) == 0) {
        goto tail3;
       }
       {
        f32 t73 = -(v32 * v27);
        f32 t74 = __builtin_elementwise_fma(v29, v30, t73);
        u32 t75 = __builtin_bit_cast(u32, t74);
        if ((u32)(0x7F800000u & (u32)~t75) == 0) {
         goto tail3;
        }
        f32 t76 = -(v30 * v28);
        f32 t77 = __builtin_elementwise_fma(v27, v31, t76);
        u32 t78 = __builtin_bit_cast(u32, t77);
        if ((u32)(0x7F800000u & (u32)~t78) == 0) {
         goto tail3;
        }
        f32 t79 = t74 * t74;
        f32 t80 = __builtin_elementwise_fma(t71, t71, t79);
        f32 v40 = At<f32>(G_71013BE960, 0);
        f32 t81 = __builtin_elementwise_fma(t77, t77, t80);
        if (!(t81 >= v40)) {
         goto tail3;
        }
        v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 1);
        v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t84 = vcombine_f32(vget_low_f32(vmulq_f32(t82, t82)), vdup_n_f32(0));
        v4f t85 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t83), 0), vreinterpretq_u64_f32(t82), 1));
        v4f t86 = vcombine_f32(vget_low_f32(vmulq_f32(t83, t83)), vdup_n_f32(0));
        v4f t87 = vcombine_f32(vget_low_f32(vaddq_f32(t86, t84)), vdup_n_f32(0));
        v4f t88 = vcombine_f32(vpadd_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
        v4f t89 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t88)), vdup_n_f32(0));
        v4f t90 = vcombine_f32(vget_low_f32(vmulq_f32(t89, t89)), vdup_n_f32(0));
        v4f t91 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t88, t90)), vdup_n_f32(0));
        v4f t92 = vcombine_f32(vget_low_f32(vmulq_f32(t89, t91)), vdup_n_f32(0));
        v4f t93 = vcombine_f32(vget_low_f32(vmulq_f32(t92, t92)), vdup_n_f32(0));
        v4f t94 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t88, t93)), vdup_n_f32(0));
        v4f t95 = vcombine_f32(vget_low_f32(vmulq_f32(t92, t94)), vdup_n_f32(0));
        f32 t96 = -(v28);
        v4f t97 = vmulxq_laneq_f32(t85, t95, 0);
        f32 t98 = t96 * vgetq_lane_f32(t97, 2);
        f32 t99 = -(v29);
        f32 t100 = __builtin_elementwise_fma(v29, vgetq_lane_f32(t97, 1), t98);
        f32 t101 = t99 * vgetq_lane_f32(t97, 0);
        f32 t102 = -(v27);
        f32 t103 = t102 * vgetq_lane_f32(t97, 1);
        f32 t104 = __builtin_elementwise_fma(v28, vgetq_lane_f32(t97, 0), t103);
        f32 t105 = __builtin_elementwise_fma(v27, vgetq_lane_f32(t97, 2), t101);
        f32 r6 = Fn_cosf(t69);
        f32 t106 = v27 * r6;
        f32 t107 = v28 * r6;
        f32 t108 = v29 * r6;
        f32 r7 = ((f32 (*)(f32))Fn_sinf)(t69);
        f32 t109 = r7 * t100;
        f32 t110 = r7 * t105;
        f32 t111 = r7 * t104;
        f32 t112 = t106 + t109;
        f32 t113 = t107 + t110;
        f32 t114 = t108 + t111;
        At<f32>(locC, 0x8) = t112;
        At<f32>(locC, 0xC) = t113;
        m25 = t114;
        goto tail5;
       }
       tail3:;
       {
        At<f32>(locC, 0x8) = v27;
        At<f32>(locC, 0xC) = v28;
        m25 = v29;
       }
       tail5:;
       f32 v41 = At<f32>(loc60, 0x4);
       f32 v42 = At<f32>(loc60, 0x14);
       f32 t115 = v41 * v41;
       f32 v43 = At<f32>(loc60, 0x24);
       f32 t116 = __builtin_elementwise_fma(v42, v42, t115);
       f32 v44 = At<f32>(loc60, 0x38);
       f32 v45 = At<f32>(loc60, 0x48);
       f32 v46 = At<f32>(loc60, 0x58);
       f32 t117 = __builtin_elementwise_fma(v43, v43, t116);
       f32 m29;
       if (!(t117 > 0.0f)) {
        m29 = 0.0f;
       } else {
        u64 v47 = At<u64>(locC, 0x44);
        u64 v48 = At<u64>(locC, 0x4C);
        f64 v49 = At<f64>(locC, 0x3C);
        v4f t118 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t117, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), 0);
        v4f t119 = vcombine_f32(vget_low_f32(vmaxq_f32(t118, vreinterpretq_f32_f64(vsetq_lane_f64(v49, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t120 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t119)), vdup_n_f32(0));
        v4f t121 = vcombine_f32(vget_low_f32(vmulq_f32(t120, t120)), vdup_n_f32(0));
        v4f t122 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t119, t121)), vdup_n_f32(0));
        v4f t123 = vcombine_f32(vget_low_f32(vmulq_f32(t120, t122)), vdup_n_f32(0));
        v4f t124 = vcombine_f32(vget_low_f32(vmulq_f32(t123, t123)), vdup_n_f32(0));
        v4f t125 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t119, t124)), vdup_n_f32(0));
        v4f t126 = vcombine_f32(vget_low_f32(vmulq_f32(t123, t125)), vdup_n_f32(0));
        f32 t127 = t117 * vgetq_lane_f32(t126, 0);
        m29 = t127;
       }
       f32 t128 = v44 * v44;
       f32 t129 = __builtin_elementwise_fma(v45, v45, t128);
       f32 t130 = __builtin_elementwise_fma(v46, v46, t129);
       f32 m37;
       if (!(t130 > 0.0f)) {
        m37 = 0.0f;
       } else {
        f32 m34;
        if (!(m29 > 1.1920928955078125e-07f)) {
         m34 = 0.0f;
        } else {
         u64 v50 = At<u64>(locC, 0x44);
         u64 v51 = At<u64>(locC, 0x4C);
         f64 v52 = At<f64>(locC, 0x3C);
         v4f t131 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t130, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 0);
         v4f t132 = vcombine_f32(vget_low_f32(vmaxq_f32(t131, vreinterpretq_f32_f64(vsetq_lane_f64(v52, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t133 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t132)), vdup_n_f32(0));
         v4f t134 = vcombine_f32(vget_low_f32(vmulq_f32(t133, t133)), vdup_n_f32(0));
         v4f t135 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t132, t134)), vdup_n_f32(0));
         v4f t136 = vcombine_f32(vget_low_f32(vmulq_f32(t133, t135)), vdup_n_f32(0));
         v4f t137 = vcombine_f32(vget_low_f32(vmulq_f32(t136, t136)), vdup_n_f32(0));
         v4f t138 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t132, t137)), vdup_n_f32(0));
         v4f t139 = vcombine_f32(vget_low_f32(vmulq_f32(t136, t138)), vdup_n_f32(0));
         f32 t140 = t130 * vgetq_lane_f32(t139, 0);
         f32 m30;
         if (!(t140 > 1.1920928955078125e-07f)) {
          m30 = 0.0f;
         } else {
          f32 t141 = v42 * v45;
          f32 t142 = __builtin_elementwise_fma(v41, v44, t141);
          f32 t143 = m29 * t140;
          f32 t144 = __builtin_elementwise_fma(v43, v46, t142);
          f32 t145 = t144 / t143;
          f32 t146 = -1.0f - t145;
          f32 t147 = (t146 >= 0.0f) ? -1.0f : t145;
          f32 t148 = t147 + -1.0f;
          f32 t149 = (t148 >= 0.0f) ? 1.0f : t147;
          f32 r8 = Fn_acosf(t149);
          m30 = r8;
         }
         m34 = m30;
        }
        m37 = m34;
       }
       f32 v53 = At<f32>(locC, 0x38);
       At<f32>(locC, 0x24) = m25;
       f32 t150 = (m37 > v53) ? v53 : m37;
       f32 t151 = -(v45 * v43);
       f32 t152 = __builtin_elementwise_fma(v42, v46, t151);
       u32 t153 = __builtin_bit_cast(u32, t152);
       f32 m72;
       f32 m73;
       f32 m75;
       if ((u32)(0x7F800000u & (u32)~t153) == 0) {
        m72 = v43;
        m73 = v42;
        m75 = v41;
       } else {
        f32 t154 = -(v46 * v41);
        f32 t155 = __builtin_elementwise_fma(v43, v44, t154);
        u32 t156 = __builtin_bit_cast(u32, t155);
        f32 m63;
        f32 m64;
        f32 m66;
        if ((u32)(0x7F800000u & (u32)~t156) == 0) {
         m63 = v43;
         m64 = v42;
         m66 = v41;
        } else {
         f32 t157 = -(v44 * v42);
         f32 t158 = __builtin_elementwise_fma(v41, v45, t157);
         u32 t159 = __builtin_bit_cast(u32, t158);
         f32 m54;
         f32 m55;
         f32 m57;
         if ((u32)(0x7F800000u & (u32)~t159) == 0) {
          m54 = v43;
          m55 = v42;
          m57 = v41;
         } else {
          f32 t160 = t155 * t155;
          f32 t161 = __builtin_elementwise_fma(t152, t152, t160);
          f32 v54 = At<f32>(G_71013BE960, 0);
          f32 t162 = __builtin_elementwise_fma(t158, t158, t161);
          f32 m44;
          f32 m45;
          f32 m48;
          if (!(t162 >= v54)) {
           m44 = v43;
           m45 = v42;
           m48 = v41;
          } else {
           v4f t163 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t155, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t152, vdupq_n_f32(0), 0), 1);
           v4f t164 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t158, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
           v4f t165 = vcombine_f32(vget_low_f32(vmulq_f32(t163, t163)), vdup_n_f32(0));
           v4f t166 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t164), 0), vreinterpretq_u64_f32(t163), 1));
           v4f t167 = vcombine_f32(vget_low_f32(vmulq_f32(t164, t164)), vdup_n_f32(0));
           v4f t168 = vcombine_f32(vget_low_f32(vaddq_f32(t167, t165)), vdup_n_f32(0));
           v4f t169 = vcombine_f32(vpadd_f32(vget_low_f32(t168), vget_low_f32(t168)), vdup_n_f32(0));
           v4f t170 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t169)), vdup_n_f32(0));
           v4f t171 = vcombine_f32(vget_low_f32(vmulq_f32(t170, t170)), vdup_n_f32(0));
           v4f t172 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t169, t171)), vdup_n_f32(0));
           v4f t173 = vcombine_f32(vget_low_f32(vmulq_f32(t170, t172)), vdup_n_f32(0));
           v4f t174 = vcombine_f32(vget_low_f32(vmulq_f32(t173, t173)), vdup_n_f32(0));
           v4f t175 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t169, t174)), vdup_n_f32(0));
           v4f t176 = vcombine_f32(vget_low_f32(vmulq_f32(t173, t175)), vdup_n_f32(0));
           f32 t177 = -(v42);
           v4f t178 = vmulxq_laneq_f32(t166, t176, 0);
           f32 t179 = t177 * vgetq_lane_f32(t178, 2);
           f32 t180 = -(v43);
           f32 t181 = __builtin_elementwise_fma(v43, vgetq_lane_f32(t178, 1), t179);
           f32 t182 = t180 * vgetq_lane_f32(t178, 0);
           f32 t183 = -(v41);
           f32 t184 = t183 * vgetq_lane_f32(t178, 1);
           f32 t185 = __builtin_elementwise_fma(v42, vgetq_lane_f32(t178, 0), t184);
           f32 t186 = __builtin_elementwise_fma(v41, vgetq_lane_f32(t178, 2), t182);
           f32 r9 = Fn_cosf(t150);
           f32 t187 = v41 * r9;
           f32 t188 = v42 * r9;
           f32 t189 = v43 * r9;
           f32 r10 = ((f32 (*)(f32))Fn_sinf)(t150);
           f32 t190 = r10 * t181;
           f32 t191 = r10 * t186;
           f32 t192 = r10 * t185;
           f32 t193 = t187 + t190;
           f32 t194 = t188 + t191;
           f32 t195 = t189 + t192;
           m44 = t195;
           m45 = t194;
           m48 = t193;
          }
          m54 = m44;
          m55 = m45;
          m57 = m48;
         }
         m63 = m54;
         m64 = m55;
         m66 = m57;
        }
        m72 = m63;
        m73 = m64;
        m75 = m66;
       }
       f32 v55 = At<f32>(locC, 0x8);
       f32 v56 = At<f32>(locC, 0xC);
       f32 v57 = At<f32>(locC, 0x24);
       f32 t196 = -(v56 * m72);
       f32 t197 = -(v56);
       u32 v58 = G_7101826D70;
       f32 t198 = -(v57);
       f32 t199 = -(v55 * m73);
       At<f32>(locC, 0x14) = t196;
       At<f32>(locC, 0x18) = t197;
       f32 t200 = -(v55);
       f32 t201 = -(v57 * m75);
       At<f32>(locC, 0x1C) = t198;
       At<f32>(locC, 0x20) = t200;
       At<f32>(locC, 0x10) = t201;
       f32 t202 = (v58 == 0x0u) ? 2.0f : 1.0f;
       f32 r11 = Fn_powf(0.75f, t202);
       f32 v59 = At<f32>(locC, 0x10);
       f32 v60 = At<f32>(locC, 0x14);
       f32 t203 = __builtin_elementwise_fma(-(m75), v56, -(t199));
       f32 t204 = 1.0f - r11;
       f32 v61 = At<f32>(loc60, 0xC);
       f32 v62 = At<f32>(loc60, 0x1C);
       f32 v63 = At<f32>(loc60, 0x2C);
       f32 t205 = __builtin_elementwise_fma(-(m73), v57, -(v60));
       f32 v64 = At<f32>(loc60, 0x3C);
       f32 t206 = __builtin_elementwise_fma(-(m72), v55, -(v59));
       f32 v65 = At<f32>(loc60, 0x4C);
       f32 t207 = 1.0f - t204;
       f32 v66 = At<f32>(loc60, 0x5C);
       f32 t208 = t204 * v64;
       f32 t209 = t204 * v65;
       f32 t210 = t204 * v66;
       u32 v67 = (u32)At<u8>((void*)l0, 0x71);
       f32 t211 = __builtin_elementwise_fma(v61, t207, t208);
       v4f t212 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t203, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       f32 t213 = __builtin_elementwise_fma(v62, t207, t209);
       f32 t214 = __builtin_elementwise_fma(v63, t207, t210);
       u32 v68 = (u32)At<u8>((void*)l0, 0x70);
       u32 t215 = (u32)(v67 | v68);
       v4f t216 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t205, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t217 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t206, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t205, vdupq_n_f32(0), 0), 1);
       v4f t218 = vcombine_f32(vget_low_f32(vmulq_f32(t217, t217)), vdup_n_f32(0));
       v4f t219 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t206, vdupq_n_f32(0), 0), 0), t216, 1);
       v4f t220 = vcombine_f32(vget_low_f32(vmulq_f32(t212, t212)), vdup_n_f32(0));
       f32 v69 = At<f32>(locC, 0x20);
       v4f t221 = vcombine_f32(vget_low_f32(vaddq_f32(t220, t218)), vdup_n_f32(0));
       v4f t222 = vcombine_f32(vpadd_f32(vget_low_f32(t221), vget_low_f32(t221)), vdup_n_f32(0));
       v4f t223 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t203, vdupq_n_f32(0), 0), 0), t219, 2);
       v4f t224 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t222)), vdup_n_f32(0));
       v4f t225 = vcombine_f32(vget_low_f32(vmulq_f32(t224, t224)), vdup_n_f32(0));
       v4f t226 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t222, t225)), vdup_n_f32(0));
       v4f t227 = vcombine_f32(vget_low_f32(vmulq_f32(t224, t226)), vdup_n_f32(0));
       v4f t228 = vcombine_f32(vget_low_f32(vmulq_f32(t227, t227)), vdup_n_f32(0));
       v4f t229 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t222, t228)), vdup_n_f32(0));
       v4f t230 = vcombine_f32(vget_low_f32(vmulq_f32(t227, t229)), vdup_n_f32(0));
       v4f t231 = vmulxq_laneq_f32(t223, t230, 0);
       f32 t232 = v69 * vgetq_lane_f32(t231, 1);
       f32 v70 = At<f32>(locC, 0x18);
       f32 v71 = At<f32>(locC, 0x1C);
       f32 t233 = v71 * vgetq_lane_f32(t231, 0);
       f32 t234 = v70 * vgetq_lane_f32(t231, 2);
       f32 t235 = __builtin_elementwise_fma(v57, vgetq_lane_f32(t231, 1), t234);
       f32 t236 = __builtin_elementwise_fma(v56, vgetq_lane_f32(t231, 0), t232);
       f32 t237 = vgetq_lane_f32(t231, 1);
       f32 t238 = __builtin_elementwise_fma(v55, vgetq_lane_f32(t231, 2), t233);
       f32 t239 = vgetq_lane_f32(t231, 2);
       v4f t240 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t235, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t241 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t236, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t242 = vcombine_f32(vget_low_f32(vmulq_f32(t241, t241)), vdup_n_f32(0));
       v4f t243 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t238, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t235, vdupq_n_f32(0), 0), 1);
       v4f t244 = vcombine_f32(vget_low_f32(vmulq_f32(t243, t243)), vdup_n_f32(0));
       v4f t245 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t238, vdupq_n_f32(0), 0), 0), t240, 1);
       v4f t246 = vcombine_f32(vget_low_f32(vaddq_f32(t242, t244)), vdup_n_f32(0));
       v4f t247 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t236, vdupq_n_f32(0), 0), 0), t245, 2);
       v4f t248 = vcombine_f32(vpadd_f32(vget_low_f32(t246), vget_low_f32(t246)), vdup_n_f32(0));
       v4f t249 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t248)), vdup_n_f32(0));
       v4f t250 = vcombine_f32(vget_low_f32(vmulq_f32(t249, t249)), vdup_n_f32(0));
       v4f t251 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t248, t250)), vdup_n_f32(0));
       v4f t252 = vcombine_f32(vget_low_f32(vmulq_f32(t249, t251)), vdup_n_f32(0));
       v4f t253 = vcombine_f32(vget_low_f32(vmulq_f32(t252, t252)), vdup_n_f32(0));
       v4f t254 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t248, t253)), vdup_n_f32(0));
       v4f t255 = vcombine_f32(vget_low_f32(vmulq_f32(t252, t254)), vdup_n_f32(0));
       f32 t256 = -(t237);
       At<f32>(loc60, 0x10) = t256;
       v4f t257 = vmulxq_laneq_f32(t247, t255, 0);
       f32 t258 = t256 * vgetq_lane_f32(t257, 2);
       f32 t259 = __builtin_elementwise_fma(t239, vgetq_lane_f32(t257, 1), t258);
       f32 t260 = -(t239);
       At<f32>(loc60, 0x14) = vgetq_lane_f32(t257, 1);
       At<f32>(loc60, 0x24) = vgetq_lane_f32(t257, 2);
       f32 t261 = t260 * vgetq_lane_f32(t257, 0);
       At<f32>(loc60, 0x20) = t260;
       f32 t262 = __builtin_elementwise_fma(vgetq_lane_f32(t231, 0), vgetq_lane_f32(t257, 2), t261);
       f32 t263 = -(vgetq_lane_f32(t231, 0));
       At<f32>(loc60, 0x8) = t259;
       At<f32>(loc60, 0xC) = t211;
       f32 t264 = t263 * vgetq_lane_f32(t257, 1);
       f32 t265 = __builtin_elementwise_fma(t237, vgetq_lane_f32(t257, 0), t264);
       At<f32>(loc60, 0x0) = t263;
       At<f32>(loc60, 0x4) = vgetq_lane_f32(t257, 0);
       At<f32>(loc60, 0x18) = t262;
       At<f32>(loc60, 0x1C) = t213;
       At<f32>(loc60, 0x28) = t265;
       At<f32>(loc60, 0x2C) = t214;
       u32 v72 = At<u32>((void*)t8, 0x0);
       At<u8>((void*)l0, 0x72) = 0x1;
       if (!(t215 != 0)) {
        u64 v73 = At<u64>((void*)l0, 0x48);
        u32 v74 = At<u32>((void*)v73, 0x30);
        if (!((s32)v74 < (s32)0x1u)) {
         u64 v75 = At<u64>((void*)v73, 0x38);
         u64 v76 = At<u64>((void*)v73, 0x28);
         u64 l4 = 0x0;
         for (;;) {
          u64 t266 = (u64)((u8*)v75) + (l4 << 2);
          u64 v77 = (u64)(s32)At<u32>((void*)t266, 0x0);
          u64 t267 = (u64)(v76 + (v77 << 5));
          u32 v78 = At<u32>((void*)t267, 0x10);
          if (v78 == v72) {
           u64 v79 = At<u64>((void*)l0, 0x68);
           u64 t268 = (u64)(v79 + l4 * 0x30ull);
           Fn_memcpy(t268, (loc60 + 0x0), 0x30);
           u64 v80 = At<u64>((void*)l0, 0x60);
           u64 t269 = (u64)((l4 >> 5) & 0x7FFFFFF);
           u32 t270 = (u32)(0x1u << ((u32)l4 & 31));
           u64 t271 = (u64)((u8*)v80) + (t269 << 2);
           u32 v81 = At<u32>((void*)t271, 0x0);
           u32 t272 = (u32)(v81 | t270);
           u64 t273 = (u64)((u8*)v80) + (t269 << 2);
           At<u32>((void*)t273, 0x0) = t272;
           u32 v82 = (u32)At<u8>((void*)l0, 0x88);
           if (v82 != 0) {
            break;
           } else {
            u64 v83 = At<u64>((void*)l0, 0x40);
            u32 v84 = (u32)At<u16>((void*)v83, 0x16);
            u64 t274 = (u64)(v83 + (u64)v84);
            u32 v85 = At<u32>((void*)t274, 0x4);
            u32 v86 = At<u32>((void*)t274, 0x8);
            u32 t275 = (u32)(v86 & 0x100u);
            u32 t276 = (u32)(v85 | t275);
            At<u32>((void*)t274, 0x4) = t276;
            break;
           }
          } else {
           if ((u64)((u64)l4 + 0x1) != (u64)v74) {
            l4 = (u64)((u64)l4 + 0x1);
            continue;
           } else {
            break;
           }
          }
         }
        }
       }
       u64 v87 = (u64)(s32)self->mUnk50;
       if ((s64)(u64)((u64)l3 + 0x1) < (s64)v87) {
        v4f nl2 = vreinterpretq_f32_f64(vsetq_lane_f64(3.186184439476808e-58, vdupq_n_f64(0), 0));
        u64 nl3 = (u64)((u64)l3 + 0x1);
        l2 = nl2;
        l3 = nl3;
        continue;
       } else {
        break;
       }
      }
     }
    }
    f32 v88 = At<f32>(self, 0x70);
    f32 v89 = At<f32>(locC, 0x0);
    f32 t277 = v88 - v89;
    At<f32>(self, 0x70) = t277;
    if (t277 <= 0.0f) {
     u32 v90 = (u32)self->mUnk7D;
     if (!(v90 == 0)) {
      u32 v91 = (u32)self->mUnk80;
      self->mUnk7D = 0x0;
      if (v91 != 0) {
       self->mUnk7C = 0x0;
      }
     }
     At<u32>(self, 0x70) = 0x0;
    }
    u32 m117;
    for (;;) {
     u32 t278 = __atomic_load_n((u32*)((u8*)l0 + 0x28), __ATOMIC_ACQUIRE);
     u32 t279 = (u32)(t278 - 0x1u);
     u32 t280 = t278;
     u32 t281 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l0 + 0x28), &t280, t279, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t281 != 0) {
      continue;
     } else {
      m117 = (u32)(t278 == 0x1u);
      break;
     }
    }
    if (m117 != 0) {
     u64 v92 = At<u64>((void*)l0, 0x0);
     u64 v93 = At<u64>((void*)v92, 0x8);
     ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v93)(l0, t277, v89, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
     break;
    } else {
     break;
    }
   } else {
    u64 v94 = At<u64>((void*)l0, 0x38);
    if (v94 != 0) {
     l0 = v94;
     continue;
    } else {
     goto tail0;
    }
   }
  }
  goto tail6;
 }
 tail0:;
 {
  Fn_710041D920((loc60 + 0x30));
 }
 tail6:;
}
