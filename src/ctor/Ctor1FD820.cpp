// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: generic equiv (--no-step-in --seeds 24 --runs 800 --seconds 120 --variants 8) EQUAL 99 % / 92 %; 4 of 24 mutants differ,
// the rest come out 'overlap' (the search moved pointers next to each other) or not reached.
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

extern u8 G_71013BEA08[] __asm__("g_71013BEA08") __attribute__((aligned(8)));
extern u8 G_71013C2DD8[] __asm__("g_71013C2DD8") __attribute__((aligned(8)));
Result Fn_71001FE90C(u64) __asm__("Fn_71001FE90C");
Result Fn_Init1FEAB0(void*) __asm__("_Z10Init1FEAB0P9Obj1FEAB0");
u64 Fn_Init200E10(u64, void*, void*, void*) __asm__("_Z10Init200E10P9Obj200E10mmPhf");
u64 Fn_Init200F50(void*, u64, void*) __asm__("_Z10Init200F50P9Obj200F50PhS1_");
void Fn_fn_71001FECD0(void*, void*, void*, u64, void*, void*, f32, f32, f32) __asm__("fn_71001FECD0");
u64 Fn_fn_71001FFAC0(void*, void*, void*, void*, u64, u64, u64, u64, f32, f32) __asm__("fn_71001FFAC0");
void Fn_memcpy(void*, void*, u64, u64, u64, u64, u64, u64) __asm__("memcpy");

struct Obj1FD820 {
 u32 mUnk00;  // 0x00
 u8 mPad4[0x60];
 u32 mUnk64;  // 0x64
 u8 mPad68[0x60];
 u8 mUnkC8;  // 0xC8
 u8 mPadC9[0x3];
 u8 mUnkCC;  // 0xCC
};

void Fn_71001FD820(Obj1FD820* self, u8* a1, u64 a2, u64 a3, u8* a4, u64 a5, u8* a6, u32 a7) __asm__("Fn_71001FD820");

// 0x71001FD820
void Fn_71001FD820(Obj1FD820* self, u8* a1, u64 a2, u64 a3, u8* a4, u64 a5, u8* a6, u32 a7) {
 // frame: entry sp - 0x450
 alignas(16) u8 frame[0x3A0];
 f32 v0 = At<f32>(a4, 0x0);
 f32 v1 = At<f32>(a4, 0x4);
 f32 v2 = At<f32>(a4, 0x10);
 f32 v3 = At<f32>(a4, 0x14);
 f32 v4 = At<f32>(a4, 0x8);
 f32 v5 = At<f32>(a4, 0xC);
 f32 v6 = At<f32>(a4, 0x18);
 f32 v7 = At<f32>(a4, 0x1C);
 f32 t0 = -(v3 * v7);
 f32 t1 = -(v2 * v7);
 f32 t2 = __builtin_elementwise_fma(-(v0), v5, t1);
 f32 t3 = -(v6 * v7);
 v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v0, vdupq_n_f32(0), 0), 1);
 f32 t5 = __builtin_elementwise_fma(-(v1), v5, t0);
 v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v1, vdupq_n_f32(0), 0), 1);
 f32 t7 = __builtin_elementwise_fma(-(v4), v5, t3);
 v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v6, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v4, vdupq_n_f32(0), 0), 1);
 f32 v8 = At<f32>(a4, 0x20);
 f32 v9 = At<f32>(a4, 0x24);
 f32 v10 = At<f32>(a4, 0x28);
 f32 v11 = At<f32>(a4, 0x2C);
 f32 t9 = __builtin_elementwise_fma(-(v9), v11, t5);
 v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 0), t6, 2);
 u64 v12 = At<u64>(G_71013C2DD8, 0x20);
 u64 v13 = At<u64>(G_71013C2DD8, 0x28);
 v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 0), t4, 2);
 f32 t12 = __builtin_elementwise_fma(-(v8), v11, t2);
 v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v10, vdupq_n_f32(0), 0), 0), t8, 2);
 v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t10, 3);
 f32 t15 = __builtin_elementwise_fma(-(v10), v11, t7);
 v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t11, 3);
 u64 v14 = At<u64>(G_71013C2DD8, 0);
 u64 v15 = At<u64>(G_71013C2DD8, 0x8);
 u64 v16 = At<u64>(G_71013C2DD8, 0x10);
 u64 v17 = At<u64>(G_71013C2DD8, 0x18);
 v4f t17 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 3);
 v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), t13, 3);
 v4f t19 = vmulq_laneq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 0);
 v4f t20 = vfmaq_laneq_f32(t19, t14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 1);
 v4f t21 = vsetq_lane_f32(vgetq_lane_f32(t17, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
 v4f t22 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 3);
 v4f t23 = vsetq_lane_f32(vgetq_lane_f32(t22, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
 v4f t24 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 3);
 v4f t25 = vfmaq_laneq_f32(t20, t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 2);
 v4f t26 = vsetq_lane_f32(vgetq_lane_f32(t24, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
 v4f t27 = vmulq_laneq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 0);
 v4f t28 = vfmaq_laneq_f32(t27, t14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 1);
 v4f t29 = vmulq_laneq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0);
 v4f t30 = vfmaq_laneq_f32(t29, t14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 1);
 v4f t31 = vfmaq_laneq_f32(t28, t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 2);
 v4f t32 = vfmaq_laneq_f32(t30, t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 2);
 v4f t33 = vaddq_f32(t23, t25);
 v4f t34 = vaddq_f32(t21, t31);
 v4f t35 = vaddq_f32(t26, t32);
 At<u64>(frame, 0x200) = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 0);
 At<u64>(frame, 0x208) = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 1);
 At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 0);
 At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 1);
 At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 0);
 At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 1);
 At<u64>(frame, 0x1F0) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 0);
 At<u64>(frame, 0x1F8) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 1);
 At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 0);
 At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 1);
 At<u64>(frame, 0x210) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 0);
 At<u64>(frame, 0x218) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 1);
 new ((frame + 0x1B0)) Result(Fn_71001FE90C(a3));
 u64 v18 = At<u64>(frame, 0x20);
 u64 v19 = At<u64>(frame, 0x28);
 u64 v20 = At<u64>(frame, 0x30);
 u64 v21 = At<u64>(frame, 0x38);
 u64 v22 = At<u64>(frame, 0x40);
 u64 v23 = At<u64>(frame, 0x48);
 At<u64>(frame, 0x198) = 0x7F7FFFFF7F7FFFFF;
 At<u64>(frame, 0x1A0) = 0xFF7FFFFFFF7FFFFF;
 At<u64>(frame, 0x1A8) = 0x7F7FFFFF7F7FFFFF;
 f32 t36 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 3);
 f32 t37 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 1);
 f32 t38 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 3);
 f32 t39 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 3);
 f32 t40 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 1);
 f32 t41 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 1);
 f32 t42 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 2);
 At<f32>(frame, 0x18) = t42;
 At<f32>(frame, 0x1C) = t41;
 void* m182;
 if ((((u32)a5 >> 1) & 1) != 0) {
  u32 v24 = (u32)At<u8>(a6, 0x3C);
  At<u32>(frame, 0x28C) = 0x0;
  void* m87;
  if (v24 == 0) {
   u64 r1 = Fn_Init200F50(a1, a2, (frame + 0x28C));
   if ((((u32)r1 >> 0) & 1) != 0) {
    m87 = a1;
    goto tail1;
   } else {
    m182 = a1;
    goto tail0;
   }
  } else {
   u64 v25 = At<u64>(a6, 0x0);
   u64 v26 = At<u64>(a6, 0x8);
   u64 v27 = At<u64>(a6, 0x10);
   u64 v28 = At<u64>(a6, 0x18);
   u64 v29 = At<u64>(a6, 0x20);
   u64 v30 = At<u64>(a6, 0x28);
   At<u64>(frame, 0x94) = 0x600000005;
   At<u64>(frame, 0x64) = 0x200000001;
   At<u64>(frame, 0x5C) = 0x400000003;
   v4f t43 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))));
   v4f t44 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))));
   v4f t45 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
   v4f t46 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
   f32 v31 = At<f32>(a6, 0x34);
   f32 v32 = At<f32>(a6, 0x38);
   At<u64>(frame, 0x27C) = 0x3;
   At<u64>(frame, 0x26C) = 0x100000003;
   At<u64>(frame, 0x284) = 0x300000005;
   At<u64>(frame, 0x274) = 0x700000004;
   v4f t47 = vzip1q_f32(t43, t45);
   v4f t48 = vzip2q_f32(t43, t45);
   v4f t49 = vzip1q_f32(t44, t46);
   v4f t50 = vzip2q_f32(t44, t46);
   f32 v33 = At<f32>(a6, 0x30);
   At<u64>(frame, 0x25C) = 0x300000003;
   f32 v34 = At<f32>(a1, 0x44);
   f32 v35 = At<f32>(a1, 0x48);
   f32 v36 = At<f32>(a1, 0x4C);
   f32 v37 = At<f32>(a1, 0x50);
   At<u64>(frame, 0x264) = 0x500000006;
   At<u64>(frame, 0x24C) = 0x700000003;
   At<u64>(frame, 0x8C) = 0x3;
   At<u64>(frame, 0x254) = 0x100000002;
   At<u64>(frame, 0x23C) = 0x3;
   f32 t51 = -(v33);
   f32 t52 = -(v31);
   f32 t53 = -(v32);
   At<u64>(frame, 0x244) = 0x600000003;
   At<u64>(frame, 0x22C) = 0x200000003;
   At<u64>(frame, 0x234) = 0x400000007;
   u32 m5;
   u64 l0 = 0x0;
   u64 l1 = 0x0;
   for (;;) {
    u32 v38 = At<u32>(a6, 0x38);
    At<f32>(frame, 0xCC) = t51;
    At<f32>(frame, 0xD0) = t52;
    At<f32>(frame, 0xD4) = t53;
    u64 v39 = At<u64>(a6, 0x30);
    At<u32>(frame, 0xE0) = v38;
    u32 t54 = (u32)((u32)l0 & 0x1u);
    At<u64>(frame, 0xD8) = v39;
    u32 t55 = (u32)(((u32)l0 >> 1) & 0x1);
    u64 t56 = (u64)((u64)(u64)(u32)t54 * (u64)(u64)(u32)0xCu);
    u64 t57 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)t55 * (u64)(u64)(u32)0xCu);
    u64 t58 = (u64)((frame + 0xCC)) + t56;
    f32 v40 = At<f32>((void*)t58, 0x0);
    u32 t59 = (u32)(((u32)l0 >> 2) & 0x1);
    f32 v41 = At<f32>((void*)t57, 0x4);
    u64 t60 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)t59 * (u64)(u64)(u32)0xCu);
    u32 v42 = At<u32>((void*)t60, 0x8);
    v4f t61 = vmulq_laneq_f32(t47, vsetq_lane_f32(v40, vdupq_n_f32(0), 0), 0);
    v4f t62 = vfmaq_laneq_f32(t61, t48, vsetq_lane_f32(v41, vdupq_n_f32(0), 0), 0);
    f64 t63 = __builtin_bit_cast(f64, (u64)v42);
    u32 t64 = (u32)(0x1u << ((u32)l0 & 31));
    u32 t65 = (u32)((u32)l0 + 0x1u);
    v4f t66 = vfmaq_laneq_f32(t62, t49, vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0)), 0);
    v4f t67 = vaddq_f32(t50, t66);
    f32 t68 = v35 * vgetq_lane_f32(t67, 1);
    f32 t69 = __builtin_elementwise_fma(v34, vgetq_lane_f32(t67, 0), t68);
    f32 t70 = __builtin_elementwise_fma(v36, vgetq_lane_f32(t67, 2), t69);
    u32 t71 = (u32)((t70 >= v37) ? t64 : 0x0u);
    u32 t72 = (u32)(t71 | (u32)l1);
    if (t65 != 0x8u) {
     u64 nl0 = (u64)t65;
     u64 nl1 = (u64)t72;
     l0 = nl0;
     l1 = nl1;
     continue;
    } else {
     m5 = t72;
     break;
    }
   }
   u32 t73 = (u32)(m5 & 0xFFu);
   if (t73 == 0xFFu) {
    m182 = a1;
    goto tail0;
   } else {
    f32 v43 = At<f32>(G_71013BEA08, 0);
    u64 m76;
    u64 l2 = 0x0;
    u64 l3 = 0x0;
    for (;;) {
     u32 v44 = At<u32>(a6, 0x38);
     At<f32>(frame, 0xCC) = t51;
     At<f32>(frame, 0xD0) = t52;
     At<f32>(frame, 0xD4) = t53;
     At<u32>(frame, 0xE0) = v44;
     u64 v45 = At<u64>(a6, 0x30);
     At<u64>(frame, 0xD8) = v45;
     u32 t74 = (u32)((u32)l3 & 0x1u);
     u64 t75 = (u64)((u64)(u64)(u32)t74 * (u64)(u64)(u32)0xCu);
     u64 t76 = (u64)((frame + 0xCC)) + t75;
     f32 v46 = At<f32>((void*)t76, 0x0);
     u32 t77 = (u32)(((u32)l3 >> 1) & 0x1);
     u64 t78 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)t77 * (u64)(u64)(u32)0xCu);
     f32 v47 = At<f32>((void*)t78, 0x4);
     u32 t79 = (u32)(((u32)l3 >> 2) & 0x1);
     u64 t80 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)t79 * (u64)(u64)(u32)0xCu);
     u32 v48 = At<u32>((void*)t80, 0x8);
     v4f t81 = vmulq_laneq_f32(t47, vsetq_lane_f32(v46, vdupq_n_f32(0), 0), 0);
     v4f t82 = vfmaq_laneq_f32(t81, t48, vsetq_lane_f32(v47, vdupq_n_f32(0), 0), 0);
     f64 t83 = __builtin_bit_cast(f64, (u64)v48);
     u32 t84 = (u32)(t73 >> ((u32)l3 & 31));
     v4f t85 = vfmaq_laneq_f32(t82, t49, vreinterpretq_f32_f64(vsetq_lane_f64(t83, vdupq_n_f64(0), 0)), 0);
     v4f t86 = vaddq_f32(t50, t85);
     f32 t87 = vgetq_lane_f32(t86, 2);
     f32 t88 = vgetq_lane_f32(t86, 1);
     u64 m70;
     if (((t84 >> 0) & 1) != 0) {
      if ((u32)l3 > 0x7u) {
       m70 = l2;
       goto tail4;
      } else {
       switch ((u32)l3) {
       case 6:
        {
         f32 t89 = t88 * v35;
         f32 t90 = __builtin_elementwise_fma(v34, vgetq_lane_f32(t86, 0), t89);
         f32 t91 = __builtin_elementwise_fma(v36, t87, t90);
         f32 t92 = t91 - v37;
         f32 t93 = -(t92);
         u64 m11;
         u64 l4 = l2;
         u64 l5 = 0x4;
         for (;;) {
          u64 t94 = (u64)((frame + 0x22C)) + l5;
          u32 v49 = At<u32>((void*)t94, 0x0);
          u32 t95 = (u32)(t73 >> (v49 & 31));
          u64 m8;
          if (((t95 >> 0) & 1) == 0) {
           u32 v50 = At<u32>(a6, 0x38);
           At<f32>(frame, 0xCC) = t51;
           At<f32>(frame, 0xD0) = t52;
           At<f32>(frame, 0xD4) = t53;
           At<u32>(frame, 0xE0) = v50;
           u64 v51 = At<u64>(a6, 0x30);
           At<u64>(frame, 0xD8) = v51;
           u64 t96 = (u64)((u64)v49 & 0x1ull);
           u64 t97 = (u64)((u64)(u64)(u32)(u32)t96 * (u64)(u64)(u32)0xCu);
           u64 t98 = (u64)((frame + 0xCC)) + t97;
           f32 v52 = At<f32>((void*)t98, 0x0);
           u64 t99 = (u64)(((u64)v49 >> 1) & 0x1);
           u32 t100 = (u32)((v49 >> 2) & 0x1);
           u64 t101 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)(u32)t99 * (u64)(u64)(u32)0xCu);
           u64 t102 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)t100 * (u64)(u64)(u32)0xCu);
           f32 v53 = At<f32>((void*)t101, 0x4);
           u32 v54 = At<u32>((void*)t102, 0x8);
           v4f t103 = vmulq_laneq_f32(t47, vsetq_lane_f32(v52, vdupq_n_f32(0), 0), 0);
           v4f t104 = vfmaq_laneq_f32(t103, t48, vsetq_lane_f32(v53, vdupq_n_f32(0), 0), 0);
           f64 t105 = __builtin_bit_cast(f64, (u64)v54);
           v4f t106 = vfmaq_laneq_f32(t104, t49, vreinterpretq_f32_f64(vsetq_lane_f64(t105, vdupq_n_f64(0), 0)), 0);
           v4f t107 = vaddq_f32(t50, t106);
           f32 t108 = vgetq_lane_f32(t107, 1);
           f32 t109 = t108 - t88;
           v4f t110 = vsubq_f32(t107, t86);
           f32 t111 = v35 * t109;
           f32 t112 = vgetq_lane_f32(t107, 2);
           f32 t113 = t112 - t87;
           f32 t114 = __builtin_elementwise_fma(v34, vgetq_lane_f32(t110, 0), t111);
           f32 t115 = __builtin_elementwise_fma(t113, v36, t114);
           f32 t116 = __builtin_fabsf(t115);
           f32 m6;
           if (t116 < v43) {
            m6 = 1.0f;
           } else {
            f32 t117 = t93 / t115;
            f32 t118 = 0.0f - t117;
            f32 t119 = (t118 >= 0.0f) ? 0.0f : t117;
            f32 t120 = t119 + -1.0f;
            f32 t121 = (t120 >= 0.0f) ? 1.0f : t119;
            m6 = t121;
           }
           f32 t122 = 1.0f - m6;
           f32 t123 = t112 * m6;
           u64 t124 = (u64)((u64)(u64)((frame + 0x290)) + (u64)(s64)(s32)(u32)l4 * (u64)(s64)(s32)0xCu);
           f32 t125 = vgetq_lane_f32(t107, 0) * m6;
           f32 t126 = t108 * m6;
           f32 t127 = __builtin_elementwise_fma(t87, t122, t123);
           f32 t128 = __builtin_elementwise_fma(vgetq_lane_f32(t86, 0), t122, t125);
           f32 t129 = __builtin_elementwise_fma(t88, t122, t126);
           At<f32>((void*)t124, 0x8) = t127;
           At<f32>((void*)t124, 0x0) = t128;
           At<f32>((void*)t124, 0x4) = t129;
           u32 v55 = At<u32>(frame, 0x28C);
           u32 t130 = (u32)(v55 + 0x1u);
           At<u32>(frame, 0x28C) = t130;
           m8 = (u64)t130;
          } else {
           m8 = l4;
          }
          if ((u64)((u64)l5 + 0x4) != 0x10ull) {
           u64 nl4 = m8;
           u64 nl5 = (u64)((u64)l5 + 0x4);
           l4 = nl4;
           l5 = nl5;
           continue;
          } else {
           m11 = m8;
           break;
          }
         }
         m70 = m11;
         goto tail4;
        }
       case 4:
        {
         f32 t131 = t88 * v35;
         f32 t132 = __builtin_elementwise_fma(v34, vgetq_lane_f32(t86, 0), t131);
         f32 t133 = __builtin_elementwise_fma(v36, t87, t132);
         f32 t134 = t133 - v37;
         f32 t135 = -(t134);
         u64 m19;
         u64 l6 = l2;
         u64 l7 = 0x4;
         for (;;) {
          u64 t136 = (u64)((frame + 0x8C)) + l7;
          u32 v56 = At<u32>((void*)t136, 0x0);
          u32 t137 = (u32)(t73 >> (v56 & 31));
          u64 m16;
          if (((t137 >> 0) & 1) == 0) {
           u32 v57 = At<u32>(a6, 0x38);
           At<f32>(frame, 0xCC) = t51;
           At<f32>(frame, 0xD0) = t52;
           At<f32>(frame, 0xD4) = t53;
           At<u32>(frame, 0xE0) = v57;
           u64 v58 = At<u64>(a6, 0x30);
           At<u64>(frame, 0xD8) = v58;
           u64 t138 = (u64)((u64)v56 & 0x1ull);
           u64 t139 = (u64)((u64)(u64)(u32)(u32)t138 * (u64)(u64)(u32)0xCu);
           u64 t140 = (u64)((frame + 0xCC)) + t139;
           f32 v59 = At<f32>((void*)t140, 0x0);
           u64 t141 = (u64)(((u64)v56 >> 1) & 0x1);
           u32 t142 = (u32)((v56 >> 2) & 0x1);
           u64 t143 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)(u32)t141 * (u64)(u64)(u32)0xCu);
           u64 t144 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)t142 * (u64)(u64)(u32)0xCu);
           f32 v60 = At<f32>((void*)t143, 0x4);
           u32 v61 = At<u32>((void*)t144, 0x8);
           v4f t145 = vmulq_laneq_f32(t47, vsetq_lane_f32(v59, vdupq_n_f32(0), 0), 0);
           v4f t146 = vfmaq_laneq_f32(t145, t48, vsetq_lane_f32(v60, vdupq_n_f32(0), 0), 0);
           f64 t147 = __builtin_bit_cast(f64, (u64)v61);
           v4f t148 = vfmaq_laneq_f32(t146, t49, vreinterpretq_f32_f64(vsetq_lane_f64(t147, vdupq_n_f64(0), 0)), 0);
           v4f t149 = vaddq_f32(t50, t148);
           f32 t150 = vgetq_lane_f32(t149, 1);
           f32 t151 = t150 - t88;
           v4f t152 = vsubq_f32(t149, t86);
           f32 t153 = v35 * t151;
           f32 t154 = vgetq_lane_f32(t149, 2);
           f32 t155 = t154 - t87;
           f32 t156 = __builtin_elementwise_fma(v34, vgetq_lane_f32(t152, 0), t153);
           f32 t157 = __builtin_elementwise_fma(t155, v36, t156);
           f32 t158 = __builtin_fabsf(t157);
           f32 m14;
           if (t158 < v43) {
            m14 = 1.0f;
           } else {
            f32 t159 = t135 / t157;
            f32 t160 = 0.0f - t159;
            f32 t161 = (t160 >= 0.0f) ? 0.0f : t159;
            f32 t162 = t161 + -1.0f;
            f32 t163 = (t162 >= 0.0f) ? 1.0f : t161;
            m14 = t163;
           }
           f32 t164 = 1.0f - m14;
           f32 t165 = t154 * m14;
           u64 t166 = (u64)((u64)(u64)((frame + 0x290)) + (u64)(s64)(s32)(u32)l6 * (u64)(s64)(s32)0xCu);
           f32 t167 = vgetq_lane_f32(t149, 0) * m14;
           f32 t168 = t150 * m14;
           f32 t169 = __builtin_elementwise_fma(t87, t164, t165);
           f32 t170 = __builtin_elementwise_fma(vgetq_lane_f32(t86, 0), t164, t167);
           f32 t171 = __builtin_elementwise_fma(t88, t164, t168);
           At<f32>((void*)t166, 0x8) = t169;
           At<f32>((void*)t166, 0x0) = t170;
           At<f32>((void*)t166, 0x4) = t171;
           u32 v62 = At<u32>(frame, 0x28C);
           u32 t172 = (u32)(v62 + 0x1u);
           At<u32>(frame, 0x28C) = t172;
           m16 = (u64)t172;
          } else {
           m16 = l6;
          }
          if ((u64)((u64)l7 + 0x4) != 0x10ull) {
           u64 nl6 = m16;
           u64 nl7 = (u64)((u64)l7 + 0x4);
           l6 = nl6;
           l7 = nl7;
           continue;
          } else {
           m19 = m16;
           break;
          }
         }
         m70 = m19;
         goto tail4;
        }
       case 3:
        {
         f32 t173 = t88 * v35;
         f32 t174 = __builtin_elementwise_fma(v34, vgetq_lane_f32(t86, 0), t173);
         f32 t175 = __builtin_elementwise_fma(v36, t87, t174);
         f32 t176 = t175 - v37;
         f32 t177 = -(t176);
         u64 m27;
         u64 l8 = l2;
         u64 l9 = 0x4;
         for (;;) {
          u64 t178 = (u64)((frame + 0x24C)) + l9;
          u32 v63 = At<u32>((void*)t178, 0x0);
          u32 t179 = (u32)(t73 >> (v63 & 31));
          u64 m24;
          if (((t179 >> 0) & 1) == 0) {
           u32 v64 = At<u32>(a6, 0x38);
           At<f32>(frame, 0xCC) = t51;
           At<f32>(frame, 0xD0) = t52;
           At<f32>(frame, 0xD4) = t53;
           At<u32>(frame, 0xE0) = v64;
           u64 v65 = At<u64>(a6, 0x30);
           At<u64>(frame, 0xD8) = v65;
           u64 t180 = (u64)((u64)v63 & 0x1ull);
           u64 t181 = (u64)((u64)(u64)(u32)(u32)t180 * (u64)(u64)(u32)0xCu);
           u64 t182 = (u64)((frame + 0xCC)) + t181;
           f32 v66 = At<f32>((void*)t182, 0x0);
           u64 t183 = (u64)(((u64)v63 >> 1) & 0x1);
           u32 t184 = (u32)((v63 >> 2) & 0x1);
           u64 t185 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)(u32)t183 * (u64)(u64)(u32)0xCu);
           u64 t186 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)t184 * (u64)(u64)(u32)0xCu);
           f32 v67 = At<f32>((void*)t185, 0x4);
           u32 v68 = At<u32>((void*)t186, 0x8);
           v4f t187 = vmulq_laneq_f32(t47, vsetq_lane_f32(v66, vdupq_n_f32(0), 0), 0);
           v4f t188 = vfmaq_laneq_f32(t187, t48, vsetq_lane_f32(v67, vdupq_n_f32(0), 0), 0);
           f64 t189 = __builtin_bit_cast(f64, (u64)v68);
           v4f t190 = vfmaq_laneq_f32(t188, t49, vreinterpretq_f32_f64(vsetq_lane_f64(t189, vdupq_n_f64(0), 0)), 0);
           v4f t191 = vaddq_f32(t50, t190);
           f32 t192 = vgetq_lane_f32(t191, 1);
           f32 t193 = t192 - t88;
           v4f t194 = vsubq_f32(t191, t86);
           f32 t195 = v35 * t193;
           f32 t196 = vgetq_lane_f32(t191, 2);
           f32 t197 = t196 - t87;
           f32 t198 = __builtin_elementwise_fma(v34, vgetq_lane_f32(t194, 0), t195);
           f32 t199 = __builtin_elementwise_fma(t197, v36, t198);
           f32 t200 = __builtin_fabsf(t199);
           f32 m22;
           if (t200 < v43) {
            m22 = 1.0f;
           } else {
            f32 t201 = t177 / t199;
            f32 t202 = 0.0f - t201;
            f32 t203 = (t202 >= 0.0f) ? 0.0f : t201;
            f32 t204 = t203 + -1.0f;
            f32 t205 = (t204 >= 0.0f) ? 1.0f : t203;
            m22 = t205;
           }
           f32 t206 = 1.0f - m22;
           f32 t207 = t196 * m22;
           u64 t208 = (u64)((u64)(u64)((frame + 0x290)) + (u64)(s64)(s32)(u32)l8 * (u64)(s64)(s32)0xCu);
           f32 t209 = vgetq_lane_f32(t191, 0) * m22;
           f32 t210 = t192 * m22;
           f32 t211 = __builtin_elementwise_fma(t87, t206, t207);
           f32 t212 = __builtin_elementwise_fma(vgetq_lane_f32(t86, 0), t206, t209);
           f32 t213 = __builtin_elementwise_fma(t88, t206, t210);
           At<f32>((void*)t208, 0x8) = t211;
           At<f32>((void*)t208, 0x0) = t212;
           At<f32>((void*)t208, 0x4) = t213;
           u32 v69 = At<u32>(frame, 0x28C);
           u32 t214 = (u32)(v69 + 0x1u);
           At<u32>(frame, 0x28C) = t214;
           m24 = (u64)t214;
          } else {
           m24 = l8;
          }
          if ((u64)((u64)l9 + 0x4) != 0x10ull) {
           u64 nl8 = m24;
           u64 nl9 = (u64)((u64)l9 + 0x4);
           l8 = nl8;
           l9 = nl9;
           continue;
          } else {
           m27 = m24;
           break;
          }
         }
         m70 = m27;
         goto tail4;
        }
       case 2:
        {
         f32 t215 = t88 * v35;
         f32 t216 = __builtin_elementwise_fma(v34, vgetq_lane_f32(t86, 0), t215);
         f32 t217 = __builtin_elementwise_fma(v36, t87, t216);
         f32 t218 = t217 - v37;
         f32 t219 = -(t218);
         u64 m35;
         u64 l10 = l2;
         u64 l11 = 0x4;
         for (;;) {
          u64 t220 = (u64)((frame + 0x23C)) + l11;
          u32 v70 = At<u32>((void*)t220, 0x0);
          u32 t221 = (u32)(t73 >> (v70 & 31));
          u64 m32;
          if (((t221 >> 0) & 1) == 0) {
           u32 v71 = At<u32>(a6, 0x38);
           At<f32>(frame, 0xCC) = t51;
           At<f32>(frame, 0xD0) = t52;
           At<f32>(frame, 0xD4) = t53;
           At<u32>(frame, 0xE0) = v71;
           u64 v72 = At<u64>(a6, 0x30);
           At<u64>(frame, 0xD8) = v72;
           u64 t222 = (u64)((u64)v70 & 0x1ull);
           u64 t223 = (u64)((u64)(u64)(u32)(u32)t222 * (u64)(u64)(u32)0xCu);
           u64 t224 = (u64)((frame + 0xCC)) + t223;
           f32 v73 = At<f32>((void*)t224, 0x0);
           u64 t225 = (u64)(((u64)v70 >> 1) & 0x1);
           u32 t226 = (u32)((v70 >> 2) & 0x1);
           u64 t227 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)(u32)t225 * (u64)(u64)(u32)0xCu);
           u64 t228 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)t226 * (u64)(u64)(u32)0xCu);
           f32 v74 = At<f32>((void*)t227, 0x4);
           u32 v75 = At<u32>((void*)t228, 0x8);
           v4f t229 = vmulq_laneq_f32(t47, vsetq_lane_f32(v73, vdupq_n_f32(0), 0), 0);
           v4f t230 = vfmaq_laneq_f32(t229, t48, vsetq_lane_f32(v74, vdupq_n_f32(0), 0), 0);
           f64 t231 = __builtin_bit_cast(f64, (u64)v75);
           v4f t232 = vfmaq_laneq_f32(t230, t49, vreinterpretq_f32_f64(vsetq_lane_f64(t231, vdupq_n_f64(0), 0)), 0);
           v4f t233 = vaddq_f32(t50, t232);
           f32 t234 = vgetq_lane_f32(t233, 1);
           f32 t235 = t234 - t88;
           v4f t236 = vsubq_f32(t233, t86);
           f32 t237 = v35 * t235;
           f32 t238 = vgetq_lane_f32(t233, 2);
           f32 t239 = t238 - t87;
           f32 t240 = __builtin_elementwise_fma(v34, vgetq_lane_f32(t236, 0), t237);
           f32 t241 = __builtin_elementwise_fma(t239, v36, t240);
           f32 t242 = __builtin_fabsf(t241);
           f32 m30;
           if (t242 < v43) {
            m30 = 1.0f;
           } else {
            f32 t243 = t219 / t241;
            f32 t244 = 0.0f - t243;
            f32 t245 = (t244 >= 0.0f) ? 0.0f : t243;
            f32 t246 = t245 + -1.0f;
            f32 t247 = (t246 >= 0.0f) ? 1.0f : t245;
            m30 = t247;
           }
           f32 t248 = 1.0f - m30;
           f32 t249 = t238 * m30;
           u64 t250 = (u64)((u64)(u64)((frame + 0x290)) + (u64)(s64)(s32)(u32)l10 * (u64)(s64)(s32)0xCu);
           f32 t251 = vgetq_lane_f32(t233, 0) * m30;
           f32 t252 = t234 * m30;
           f32 t253 = __builtin_elementwise_fma(t87, t248, t249);
           f32 t254 = __builtin_elementwise_fma(vgetq_lane_f32(t86, 0), t248, t251);
           f32 t255 = __builtin_elementwise_fma(t88, t248, t252);
           At<f32>((void*)t250, 0x8) = t253;
           At<f32>((void*)t250, 0x0) = t254;
           At<f32>((void*)t250, 0x4) = t255;
           u32 v76 = At<u32>(frame, 0x28C);
           u32 t256 = (u32)(v76 + 0x1u);
           At<u32>(frame, 0x28C) = t256;
           m32 = (u64)t256;
          } else {
           m32 = l10;
          }
          if ((u64)((u64)l11 + 0x4) != 0x10ull) {
           u64 nl10 = m32;
           u64 nl11 = (u64)((u64)l11 + 0x4);
           l10 = nl10;
           l11 = nl11;
           continue;
          } else {
           m35 = m32;
           break;
          }
         }
         m70 = m35;
         goto tail4;
        }
       case 0:
        {
         f32 t257 = t88 * v35;
         f32 t258 = __builtin_elementwise_fma(v34, vgetq_lane_f32(t86, 0), t257);
         f32 t259 = __builtin_elementwise_fma(v36, t87, t258);
         f32 t260 = t259 - v37;
         f32 t261 = -(t260);
         u64 m43;
         u64 l12 = l2;
         u64 l13 = 0x4;
         for (;;) {
          u64 t262 = (u64)((frame + 0x5C)) + l13;
          u32 v77 = At<u32>((void*)t262, 0x0);
          u32 t263 = (u32)(t73 >> (v77 & 31));
          u64 m40;
          if (((t263 >> 0) & 1) == 0) {
           u32 v78 = At<u32>(a6, 0x38);
           At<f32>(frame, 0xCC) = t51;
           At<f32>(frame, 0xD0) = t52;
           At<f32>(frame, 0xD4) = t53;
           At<u32>(frame, 0xE0) = v78;
           u64 v79 = At<u64>(a6, 0x30);
           At<u64>(frame, 0xD8) = v79;
           u64 t264 = (u64)((u64)v77 & 0x1ull);
           u64 t265 = (u64)((u64)(u64)(u32)(u32)t264 * (u64)(u64)(u32)0xCu);
           u64 t266 = (u64)((frame + 0xCC)) + t265;
           f32 v80 = At<f32>((void*)t266, 0x0);
           u64 t267 = (u64)(((u64)v77 >> 1) & 0x1);
           u32 t268 = (u32)((v77 >> 2) & 0x1);
           u64 t269 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)(u32)t267 * (u64)(u64)(u32)0xCu);
           u64 t270 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)t268 * (u64)(u64)(u32)0xCu);
           f32 v81 = At<f32>((void*)t269, 0x4);
           u32 v82 = At<u32>((void*)t270, 0x8);
           v4f t271 = vmulq_laneq_f32(t47, vsetq_lane_f32(v80, vdupq_n_f32(0), 0), 0);
           v4f t272 = vfmaq_laneq_f32(t271, t48, vsetq_lane_f32(v81, vdupq_n_f32(0), 0), 0);
           f64 t273 = __builtin_bit_cast(f64, (u64)v82);
           v4f t274 = vfmaq_laneq_f32(t272, t49, vreinterpretq_f32_f64(vsetq_lane_f64(t273, vdupq_n_f64(0), 0)), 0);
           v4f t275 = vaddq_f32(t50, t274);
           f32 t276 = vgetq_lane_f32(t275, 1);
           f32 t277 = t276 - t88;
           v4f t278 = vsubq_f32(t275, t86);
           f32 t279 = v35 * t277;
           f32 t280 = vgetq_lane_f32(t275, 2);
           f32 t281 = t280 - t87;
           f32 t282 = __builtin_elementwise_fma(v34, vgetq_lane_f32(t278, 0), t279);
           f32 t283 = __builtin_elementwise_fma(t281, v36, t282);
           f32 t284 = __builtin_fabsf(t283);
           f32 m38;
           if (t284 < v43) {
            m38 = 1.0f;
           } else {
            f32 t285 = t261 / t283;
            f32 t286 = 0.0f - t285;
            f32 t287 = (t286 >= 0.0f) ? 0.0f : t285;
            f32 t288 = t287 + -1.0f;
            f32 t289 = (t288 >= 0.0f) ? 1.0f : t287;
            m38 = t289;
           }
           f32 t290 = 1.0f - m38;
           f32 t291 = t280 * m38;
           u64 t292 = (u64)((u64)(u64)((frame + 0x290)) + (u64)(s64)(s32)(u32)l12 * (u64)(s64)(s32)0xCu);
           f32 t293 = vgetq_lane_f32(t275, 0) * m38;
           f32 t294 = t276 * m38;
           f32 t295 = __builtin_elementwise_fma(t87, t290, t291);
           f32 t296 = __builtin_elementwise_fma(vgetq_lane_f32(t86, 0), t290, t293);
           f32 t297 = __builtin_elementwise_fma(t88, t290, t294);
           At<f32>((void*)t292, 0x8) = t295;
           At<f32>((void*)t292, 0x0) = t296;
           At<f32>((void*)t292, 0x4) = t297;
           u32 v83 = At<u32>(frame, 0x28C);
           u32 t298 = (u32)(v83 + 0x1u);
           At<u32>(frame, 0x28C) = t298;
           m40 = (u64)t298;
          } else {
           m40 = l12;
          }
          if ((u64)((u64)l13 + 0x4) != 0x10ull) {
           u64 nl12 = m40;
           u64 nl13 = (u64)((u64)l13 + 0x4);
           l12 = nl12;
           l13 = nl13;
           continue;
          } else {
           m43 = m40;
           break;
          }
         }
         m70 = m43;
         goto tail4;
        }
       case 1:
        {
         f32 t299 = t88 * v35;
         f32 t300 = __builtin_elementwise_fma(v34, vgetq_lane_f32(t86, 0), t299);
         f32 t301 = __builtin_elementwise_fma(v36, t87, t300);
         f32 t302 = t301 - v37;
         f32 t303 = -(t302);
         u64 m51;
         u64 l14 = l2;
         u64 l15 = 0x4;
         for (;;) {
          u64 t304 = (u64)((frame + 0x27C)) + l15;
          u32 v84 = At<u32>((void*)t304, 0x0);
          u32 t305 = (u32)(t73 >> (v84 & 31));
          u64 m48;
          if (((t305 >> 0) & 1) == 0) {
           u32 v85 = At<u32>(a6, 0x38);
           At<f32>(frame, 0xCC) = t51;
           At<f32>(frame, 0xD0) = t52;
           At<f32>(frame, 0xD4) = t53;
           At<u32>(frame, 0xE0) = v85;
           u64 v86 = At<u64>(a6, 0x30);
           At<u64>(frame, 0xD8) = v86;
           u64 t306 = (u64)((u64)v84 & 0x1ull);
           u64 t307 = (u64)((u64)(u64)(u32)(u32)t306 * (u64)(u64)(u32)0xCu);
           u64 t308 = (u64)((frame + 0xCC)) + t307;
           f32 v87 = At<f32>((void*)t308, 0x0);
           u64 t309 = (u64)(((u64)v84 >> 1) & 0x1);
           u32 t310 = (u32)((v84 >> 2) & 0x1);
           u64 t311 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)(u32)t309 * (u64)(u64)(u32)0xCu);
           u64 t312 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)t310 * (u64)(u64)(u32)0xCu);
           f32 v88 = At<f32>((void*)t311, 0x4);
           u32 v89 = At<u32>((void*)t312, 0x8);
           v4f t313 = vmulq_laneq_f32(t47, vsetq_lane_f32(v87, vdupq_n_f32(0), 0), 0);
           v4f t314 = vfmaq_laneq_f32(t313, t48, vsetq_lane_f32(v88, vdupq_n_f32(0), 0), 0);
           f64 t315 = __builtin_bit_cast(f64, (u64)v89);
           v4f t316 = vfmaq_laneq_f32(t314, t49, vreinterpretq_f32_f64(vsetq_lane_f64(t315, vdupq_n_f64(0), 0)), 0);
           v4f t317 = vaddq_f32(t50, t316);
           f32 t318 = vgetq_lane_f32(t317, 1);
           f32 t319 = t318 - t88;
           v4f t320 = vsubq_f32(t317, t86);
           f32 t321 = v35 * t319;
           f32 t322 = vgetq_lane_f32(t317, 2);
           f32 t323 = t322 - t87;
           f32 t324 = __builtin_elementwise_fma(v34, vgetq_lane_f32(t320, 0), t321);
           f32 t325 = __builtin_elementwise_fma(t323, v36, t324);
           f32 t326 = __builtin_fabsf(t325);
           f32 m46;
           if (t326 < v43) {
            m46 = 1.0f;
           } else {
            f32 t327 = t303 / t325;
            f32 t328 = 0.0f - t327;
            f32 t329 = (t328 >= 0.0f) ? 0.0f : t327;
            f32 t330 = t329 + -1.0f;
            f32 t331 = (t330 >= 0.0f) ? 1.0f : t329;
            m46 = t331;
           }
           f32 t332 = 1.0f - m46;
           f32 t333 = t322 * m46;
           u64 t334 = (u64)((u64)(u64)((frame + 0x290)) + (u64)(s64)(s32)(u32)l14 * (u64)(s64)(s32)0xCu);
           f32 t335 = vgetq_lane_f32(t317, 0) * m46;
           f32 t336 = t318 * m46;
           f32 t337 = __builtin_elementwise_fma(t87, t332, t333);
           f32 t338 = __builtin_elementwise_fma(vgetq_lane_f32(t86, 0), t332, t335);
           f32 t339 = __builtin_elementwise_fma(t88, t332, t336);
           At<f32>((void*)t334, 0x8) = t337;
           At<f32>((void*)t334, 0x0) = t338;
           At<f32>((void*)t334, 0x4) = t339;
           u32 v90 = At<u32>(frame, 0x28C);
           u32 t340 = (u32)(v90 + 0x1u);
           At<u32>(frame, 0x28C) = t340;
           m48 = (u64)t340;
          } else {
           m48 = l14;
          }
          if ((u64)((u64)l15 + 0x4) != 0x10ull) {
           u64 nl14 = m48;
           u64 nl15 = (u64)((u64)l15 + 0x4);
           l14 = nl14;
           l15 = nl15;
           continue;
          } else {
           m51 = m48;
           break;
          }
         }
         m70 = m51;
         goto tail4;
        }
       case 5:
        {
         f32 t341 = t88 * v35;
         f32 t342 = __builtin_elementwise_fma(v34, vgetq_lane_f32(t86, 0), t341);
         f32 t343 = __builtin_elementwise_fma(v36, t87, t342);
         f32 t344 = t343 - v37;
         f32 t345 = -(t344);
         u64 m59;
         u64 l16 = l2;
         u64 l17 = 0x4;
         for (;;) {
          u64 t346 = (u64)((frame + 0x26C)) + l17;
          u32 v91 = At<u32>((void*)t346, 0x0);
          u32 t347 = (u32)(t73 >> (v91 & 31));
          u64 m56;
          if (((t347 >> 0) & 1) == 0) {
           u32 v92 = At<u32>(a6, 0x38);
           At<f32>(frame, 0xCC) = t51;
           At<f32>(frame, 0xD0) = t52;
           At<f32>(frame, 0xD4) = t53;
           At<u32>(frame, 0xE0) = v92;
           u64 v93 = At<u64>(a6, 0x30);
           At<u64>(frame, 0xD8) = v93;
           u64 t348 = (u64)((u64)v91 & 0x1ull);
           u64 t349 = (u64)((u64)(u64)(u32)(u32)t348 * (u64)(u64)(u32)0xCu);
           u64 t350 = (u64)((frame + 0xCC)) + t349;
           f32 v94 = At<f32>((void*)t350, 0x0);
           u64 t351 = (u64)(((u64)v91 >> 1) & 0x1);
           u32 t352 = (u32)((v91 >> 2) & 0x1);
           u64 t353 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)(u32)t351 * (u64)(u64)(u32)0xCu);
           u64 t354 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)t352 * (u64)(u64)(u32)0xCu);
           f32 v95 = At<f32>((void*)t353, 0x4);
           u32 v96 = At<u32>((void*)t354, 0x8);
           v4f t355 = vmulq_laneq_f32(t47, vsetq_lane_f32(v94, vdupq_n_f32(0), 0), 0);
           v4f t356 = vfmaq_laneq_f32(t355, t48, vsetq_lane_f32(v95, vdupq_n_f32(0), 0), 0);
           f64 t357 = __builtin_bit_cast(f64, (u64)v96);
           v4f t358 = vfmaq_laneq_f32(t356, t49, vreinterpretq_f32_f64(vsetq_lane_f64(t357, vdupq_n_f64(0), 0)), 0);
           v4f t359 = vaddq_f32(t50, t358);
           f32 t360 = vgetq_lane_f32(t359, 1);
           f32 t361 = t360 - t88;
           v4f t362 = vsubq_f32(t359, t86);
           f32 t363 = v35 * t361;
           f32 t364 = vgetq_lane_f32(t359, 2);
           f32 t365 = t364 - t87;
           f32 t366 = __builtin_elementwise_fma(v34, vgetq_lane_f32(t362, 0), t363);
           f32 t367 = __builtin_elementwise_fma(t365, v36, t366);
           f32 t368 = __builtin_fabsf(t367);
           f32 m54;
           if (t368 < v43) {
            m54 = 1.0f;
           } else {
            f32 t369 = t345 / t367;
            f32 t370 = 0.0f - t369;
            f32 t371 = (t370 >= 0.0f) ? 0.0f : t369;
            f32 t372 = t371 + -1.0f;
            f32 t373 = (t372 >= 0.0f) ? 1.0f : t371;
            m54 = t373;
           }
           f32 t374 = 1.0f - m54;
           f32 t375 = t364 * m54;
           u64 t376 = (u64)((u64)(u64)((frame + 0x290)) + (u64)(s64)(s32)(u32)l16 * (u64)(s64)(s32)0xCu);
           f32 t377 = vgetq_lane_f32(t359, 0) * m54;
           f32 t378 = t360 * m54;
           f32 t379 = __builtin_elementwise_fma(t87, t374, t375);
           f32 t380 = __builtin_elementwise_fma(vgetq_lane_f32(t86, 0), t374, t377);
           f32 t381 = __builtin_elementwise_fma(t88, t374, t378);
           At<f32>((void*)t376, 0x8) = t379;
           At<f32>((void*)t376, 0x0) = t380;
           At<f32>((void*)t376, 0x4) = t381;
           u32 v97 = At<u32>(frame, 0x28C);
           u32 t382 = (u32)(v97 + 0x1u);
           At<u32>(frame, 0x28C) = t382;
           m56 = (u64)t382;
          } else {
           m56 = l16;
          }
          if ((u64)((u64)l17 + 0x4) != 0x10ull) {
           u64 nl16 = m56;
           u64 nl17 = (u64)((u64)l17 + 0x4);
           l16 = nl16;
           l17 = nl17;
           continue;
          } else {
           m59 = m56;
           break;
          }
         }
         m70 = m59;
         goto tail4;
        }
       case 7:
        {
         f32 t383 = t88 * v35;
         f32 t384 = __builtin_elementwise_fma(v34, vgetq_lane_f32(t86, 0), t383);
         f32 t385 = __builtin_elementwise_fma(v36, t87, t384);
         f32 t386 = t385 - v37;
         f32 t387 = -(t386);
         u64 m67;
         u64 l18 = l2;
         u64 l19 = 0x4;
         for (;;) {
          u64 t388 = (u64)((frame + 0x25C)) + l19;
          u32 v98 = At<u32>((void*)t388, 0x0);
          u32 t389 = (u32)(t73 >> (v98 & 31));
          u64 m64;
          if (((t389 >> 0) & 1) == 0) {
           u32 v99 = At<u32>(a6, 0x38);
           At<f32>(frame, 0xCC) = t51;
           At<f32>(frame, 0xD0) = t52;
           At<f32>(frame, 0xD4) = t53;
           At<u32>(frame, 0xE0) = v99;
           u64 v100 = At<u64>(a6, 0x30);
           At<u64>(frame, 0xD8) = v100;
           u64 t390 = (u64)((u64)v98 & 0x1ull);
           u64 t391 = (u64)((u64)(u64)(u32)(u32)t390 * (u64)(u64)(u32)0xCu);
           u64 t392 = (u64)((frame + 0xCC)) + t391;
           f32 v101 = At<f32>((void*)t392, 0x0);
           u64 t393 = (u64)(((u64)v98 >> 1) & 0x1);
           u32 t394 = (u32)((v98 >> 2) & 0x1);
           u64 t395 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)(u32)t393 * (u64)(u64)(u32)0xCu);
           u64 t396 = (u64)((u64)(u64)((frame + 0xCC)) + (u64)(u64)(u32)t394 * (u64)(u64)(u32)0xCu);
           f32 v102 = At<f32>((void*)t395, 0x4);
           u32 v103 = At<u32>((void*)t396, 0x8);
           v4f t397 = vmulq_laneq_f32(t47, vsetq_lane_f32(v101, vdupq_n_f32(0), 0), 0);
           v4f t398 = vfmaq_laneq_f32(t397, t48, vsetq_lane_f32(v102, vdupq_n_f32(0), 0), 0);
           f64 t399 = __builtin_bit_cast(f64, (u64)v103);
           v4f t400 = vfmaq_laneq_f32(t398, t49, vreinterpretq_f32_f64(vsetq_lane_f64(t399, vdupq_n_f64(0), 0)), 0);
           v4f t401 = vaddq_f32(t50, t400);
           f32 t402 = vgetq_lane_f32(t401, 1);
           f32 t403 = t402 - t88;
           v4f t404 = vsubq_f32(t401, t86);
           f32 t405 = v35 * t403;
           f32 t406 = vgetq_lane_f32(t401, 2);
           f32 t407 = t406 - t87;
           f32 t408 = __builtin_elementwise_fma(v34, vgetq_lane_f32(t404, 0), t405);
           f32 t409 = __builtin_elementwise_fma(t407, v36, t408);
           f32 t410 = __builtin_fabsf(t409);
           f32 m62;
           if (t410 < v43) {
            m62 = 1.0f;
           } else {
            f32 t411 = t387 / t409;
            f32 t412 = 0.0f - t411;
            f32 t413 = (t412 >= 0.0f) ? 0.0f : t411;
            f32 t414 = t413 + -1.0f;
            f32 t415 = (t414 >= 0.0f) ? 1.0f : t413;
            m62 = t415;
           }
           f32 t416 = 1.0f - m62;
           f32 t417 = t406 * m62;
           u64 t418 = (u64)((u64)(u64)((frame + 0x290)) + (u64)(s64)(s32)(u32)l18 * (u64)(s64)(s32)0xCu);
           f32 t419 = vgetq_lane_f32(t401, 0) * m62;
           f32 t420 = t402 * m62;
           f32 t421 = __builtin_elementwise_fma(t87, t416, t417);
           f32 t422 = __builtin_elementwise_fma(vgetq_lane_f32(t86, 0), t416, t419);
           f32 t423 = __builtin_elementwise_fma(t88, t416, t420);
           At<f32>((void*)t418, 0x8) = t421;
           At<f32>((void*)t418, 0x0) = t422;
           At<f32>((void*)t418, 0x4) = t423;
           u32 v104 = At<u32>(frame, 0x28C);
           u32 t424 = (u32)(v104 + 0x1u);
           At<u32>(frame, 0x28C) = t424;
           m64 = (u64)t424;
          } else {
           m64 = l18;
          }
          if ((u64)((u64)l19 + 0x4) != 0x10ull) {
           u64 nl18 = m64;
           u64 nl19 = (u64)((u64)l19 + 0x4);
           l18 = nl18;
           l19 = nl19;
           continue;
          } else {
           m67 = m64;
           break;
          }
         }
         m76 = m67;
         goto brk1;
        }
       }
      }
     } else {
      u64 t425 = (u64)((u64)(u64)((frame + 0x290)) + (u64)(s64)(s32)(u32)l2 * (u64)(s64)(s32)0xCu);
      At<f32>((void*)t425, 0x8) = t87;
      At<f32>((void*)t425, 0x0) = vgetq_lane_f32(t86, 0);
      At<f32>((void*)t425, 0x4) = t88;
      u32 v105 = At<u32>(frame, 0x28C);
      u32 t426 = (u32)(v105 + 0x1u);
      At<u32>(frame, 0x28C) = t426;
      m70 = (u64)t426;
      goto tail4;
     }
     tail4:;
     {
      u32 t427 = (u32)((u32)l3 + 0x1u);
      if (t427 != 0x8u) {
       u64 nl2 = m70;
       u64 nl3 = (u64)t427;
       l2 = nl2;
       l3 = nl3;
       continue;
      } else {
       m76 = m70;
       break;
      }
     }
    }
    brk1:;
    if ((u32)m76 == 0) {
     m182 = a1;
     goto tail0;
    } else {
     m87 = a1;
     goto tail1;
    }
   }
  }
  tail1:;
  {
   u32 t428 = (u32)((u32)a7 & 0x1u);
   u64 r2 = Fn_fn_71001FFAC0((frame + 0x28C), (frame + 0x1B0), (frame + 0x1F0), (frame + 0x198), (u64)t428, JUNK_X(5), JUNK_X(6), JUNK_X(7), JUNK_S(0), JUNK_S(1));
   u32 m109;
   if ((((u32)r2 >> 0) & 1) == 0) {
    m182 = m87;
    goto tail0;
   } else {
    u64 v106 = At<u64>(frame, 0x30);
    u64 v107 = At<u64>(frame, 0x38);
    f32 v108 = At<f32>(a4, 0xC);
    f32 v109 = At<f32>(frame, 0x18);
    f32 v110 = At<f32>(frame, 0x1C);
    f32 t429 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v106), vcreate_u64(v107))), 2);
    u64 v111 = At<u64>(frame, 0x40);
    u64 v112 = At<u64>(frame, 0x48);
    f32 t430 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), 2);
    f32 v113 = At<f32>(a4, 0x1C);
    At<f32>(frame, 0x10) = v113;
    At<f32>(frame, 0x14) = v108;
    f32 v114 = At<f32>(a4, 0x2C);
    At<f32>(frame, 0x8) = t430;
    At<f32>(frame, 0xC) = v114;
    new ((frame + 0x8C)) Result(Fn_Init1FEAB0((frame + 0x1B0)));
    u64 v115 = At<u64>(frame, 0x20);
    u64 v116 = At<u64>(frame, 0x28);
    u64 v117 = At<u64>(frame, 0x30);
    u64 v118 = At<u64>(frame, 0x38);
    f32 t431 = -(t40 * t39);
    f32 t432 = __builtin_elementwise_fma(-(t37), t36, t431);
    f32 t433 = -(v109 * t39);
    f32 t434 = __builtin_elementwise_fma(-(t429), t36, t433);
    f32 t435 = __builtin_elementwise_fma(-(v110), t38, t432);
    At<f32>(frame, 0x6C) = t37;
    At<f32>(frame, 0x70) = t40;
    At<f32>(frame, 0x7C) = t429;
    At<f32>(frame, 0x80) = v109;
    f32 t436 = -(__builtin_bit_cast(f32, (u32)v115) * t39);
    f32 t437 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v117)), t36, t436);
    At<u32>(frame, 0x5C) = (u32)v117;
    At<u32>(frame, 0x60) = (u32)v115;
    u64 v119 = At<u64>(frame, 0x40);
    u64 v120 = At<u64>(frame, 0x48);
    f32 v121 = At<f32>(frame, 0x8);
    f32 t438 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v119)), t38, t437);
    f32 t439 = __builtin_elementwise_fma(-(v121), t38, t434);
    At<f32>(frame, 0x74) = v110;
    At<f32>(frame, 0x78) = t435;
    At<u32>(frame, 0x64) = (u32)v119;
    At<f32>(frame, 0x68) = t438;
    At<f32>(frame, 0x84) = v121;
    At<f32>(frame, 0x88) = t439;
    f32 v122 = At<f32>(frame, 0x10);
    f32 v123 = At<f32>(frame, 0x14);
    f32 v124 = At<f32>(frame, 0xC);
    Fn_fn_71001FECD0((frame + 0xCC), (frame + 0x198), m87, a3, (frame + 0x8C), (frame + 0x5C), v123, v122, v124);
    self->mUnkCC = 0x1;
    u64 v125 = (u64)(s32)At<u32>(frame, 0xCC);
    self->mUnk00 = (u32)v125;
    if (!((u32)v125 == 0)) {
     u64 t440 = (u64)(v125 << 4);
     Fn_memcpy((u8*)self + 0x4, (frame + 0xD0), t440, 0x0, 0x0, 0x0, 0x0, 0x0);
    }
    u64 v126 = (u64)(s32)At<u32>(frame, 0x130);
    self->mUnk64 = (u32)v126;
    if (!((u32)v126 == 0)) {
     u64 t441 = (u64)(v126 + (v126 << 1));
     u64 t442 = (u64)(t441 << 2);
     Fn_memcpy((u8*)self + 0x68, (frame + 0x134), t442, 0x0, 0x0, 0x0, 0x0, 0x0);
    }
    u32 v127 = (u32)At<u8>(frame, 0x194);
    m109 = v127;
    goto tail9;
   }
   tail9:;
   {
    self->mUnkC8 = (u8)m109;
   }
  }
 } else {
  u32 v128 = (u32)At<u8>(a6, 0x3C);
  f32 m131;
  f32 m134;
  f32 m135;
  f32 m132;
  f32 m133;
  if (v128 == 0) {
   u64 r7 = Fn_Init200E10(a2, (frame + 0x1B0), (frame + 0x1F0), (frame + 0x198));
   if ((((u32)r7 >> 0) & 1) != 0) {
    m131 = t40;
    m134 = t39;
    m135 = t37;
    m132 = t36;
    m133 = t38;
    goto tail11;
   } else {
    m182 = a1;
    goto tail0;
   }
  } else {
   u64 v129 = At<u64>(a6, 0x0);
   u64 v130 = At<u64>(a6, 0x8);
   u64 v131 = At<u64>(a6, 0x10);
   u64 v132 = At<u64>(a6, 0x18);
   u32 t443 = (u32)((u32)a7 & 0x1u);
   u64 v133 = At<u64>(a6, 0x20);
   u64 v134 = At<u64>(a6, 0x28);
   f32 v135 = At<f32>(a6, 0x30);
   f32 v136 = At<f32>(a6, 0x34);
   v4f t444 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v131), vcreate_u64(v132))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
   v4f t445 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v131), vcreate_u64(v132))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
   v4f t446 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v129), vcreate_u64(v130))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134))));
   v4f t447 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v129), vcreate_u64(v130))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134))));
   v4f t448 = vzip1q_f32(t446, t444);
   v4f t449 = vzip2q_f32(t446, t444);
   f32 t450 = -(v135);
   v4f t451 = vmulq_laneq_f32(t448, vsetq_lane_f32(t450, vdupq_n_f32(0), 0), 0);
   v4f t452 = vmulq_laneq_f32(t448, vsetq_lane_f32(v135, vdupq_n_f32(0), 0), 0);
   v4f t453 = vfmaq_laneq_f32(t451, t449, vsetq_lane_f32(v136, vdupq_n_f32(0), 0), 0);
   v4f t454 = vfmaq_laneq_f32(t452, t449, vsetq_lane_f32(v136, vdupq_n_f32(0), 0), 0);
   v4f t455 = vfmsq_laneq_f32(t451, t449, vsetq_lane_f32(v136, vdupq_n_f32(0), 0), 0);
   v4f t456 = vfmsq_laneq_f32(t452, t449, vsetq_lane_f32(v136, vdupq_n_f32(0), 0), 0);
   v4f t457 = vzip1q_f32(t447, t445);
   v4f t458 = vzip2q_f32(t447, t445);
   f32 v137 = At<f32>(a6, 0x38);
   v4f t459 = vfmaq_laneq_f32(t453, t457, vsetq_lane_f32(v137, vdupq_n_f32(0), 0), 0);
   v4f t460 = vfmaq_laneq_f32(t454, t457, vsetq_lane_f32(v137, vdupq_n_f32(0), 0), 0);
   v4f t461 = vfmsq_laneq_f32(t453, t457, vsetq_lane_f32(v137, vdupq_n_f32(0), 0), 0);
   v4f t462 = vfmsq_laneq_f32(t454, t457, vsetq_lane_f32(v137, vdupq_n_f32(0), 0), 0);
   v4f t463 = vfmaq_laneq_f32(t455, t457, vsetq_lane_f32(v137, vdupq_n_f32(0), 0), 0);
   v4f t464 = vfmaq_laneq_f32(t456, t457, vsetq_lane_f32(v137, vdupq_n_f32(0), 0), 0);
   v4f t465 = vfmsq_laneq_f32(t455, t457, vsetq_lane_f32(v137, vdupq_n_f32(0), 0), 0);
   v4f t466 = vfmsq_laneq_f32(t456, t457, vsetq_lane_f32(v137, vdupq_n_f32(0), 0), 0);
   v4f t467 = vaddq_f32(t458, t459);
   At<f64>(frame, 0x2D8) = vgetq_lane_f64(vreinterpretq_f64_f32(t467), 0);
   v4f t468 = vaddq_f32(t458, t460);
   v4f t469 = vaddq_f32(t458, t461);
   At<f64>(frame, 0x2A8) = vgetq_lane_f64(vreinterpretq_f64_f32(t469), 0);
   v4f t470 = vaddq_f32(t458, t462);
   v4f t471 = vaddq_f32(t458, t463);
   At<f64>(frame, 0x2C0) = vgetq_lane_f64(vreinterpretq_f64_f32(t471), 0);
   v4f t472 = vaddq_f32(t458, t464);
   v4f t473 = vaddq_f32(t458, t465);
   At<f64>(frame, 0x290) = vgetq_lane_f64(vreinterpretq_f64_f32(t473), 0);
   v4f t474 = vaddq_f32(t458, t466);
   v4f t475 = vuzp1q_f32(t473, t474);
   v4f t476 = vuzp1q_f32(t467, t468);
   v4f t477 = vuzp1q_f32(t469, t470);
   v4f t478 = vuzp1q_f32(t471, t472);
   v4f t479 = vextq_f32(t474, t474, 1);
   v4f t480 = vextq_f32(t470, t470, 1);
   v4f t481 = vextq_f32(t472, t472, 1);
   v4f t482 = vzip2q_f32(t467, t476);
   At<f64>(frame, 0x2B8) = vgetq_lane_f64(vreinterpretq_f64_f32(t480), 0);
   At<f64>(frame, 0x2D0) = vgetq_lane_f64(vreinterpretq_f64_f32(t481), 0);
   At<f64>(frame, 0x2A0) = vgetq_lane_f64(vreinterpretq_f64_f32(t479), 0);
   v4f t483 = vzip2q_f32(t469, t477);
   v4f t484 = vzip2q_f32(t471, t478);
   v4f t485 = vzip2q_f32(t473, t475);
   At<f64>(frame, 0x2E0) = vgetq_lane_f64(vreinterpretq_f64_f32(t482), 0);
   At<f64>(frame, 0x2B0) = vgetq_lane_f64(vreinterpretq_f64_f32(t483), 0);
   At<f64>(frame, 0x2C8) = vgetq_lane_f64(vreinterpretq_f64_f32(t484), 0);
   At<f64>(frame, 0x298) = vgetq_lane_f64(vreinterpretq_f64_f32(t485), 0);
   v4f t486 = vextq_f32(t468, t468, 1);
   At<f64>(frame, 0x2E8) = vgetq_lane_f64(vreinterpretq_f64_f32(t486), 0);
   At<u32>(frame, 0x28C) = 0x8;
   u64 r8 = Fn_fn_71001FFAC0((frame + 0x28C), (frame + 0x1B0), (frame + 0x1F0), (frame + 0x198), (u64)t443, 0x0, 0x0, 0x0, vgetq_lane_f32(t486, 0), vgetq_lane_f32(t473, 0));
   if ((((u32)r8 >> 0) & 1) == 0) {
    m182 = a1;
    goto tail0;
   } else {
    f32 v138 = At<f32>(frame, 0x210);
    f32 v139 = At<f32>(frame, 0x200);
    f32 v140 = At<f32>(frame, 0x1FC);
    At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, v138);
    At<u64>(frame, 0x48) = 0x0;
    f32 v141 = At<f32>(frame, 0x1F0);
    f32 v142 = At<f32>(frame, 0x20C);
    f32 v143 = At<f32>(frame, 0x1F4);
    At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, v139);
    At<u64>(frame, 0x28) = 0x0;
    At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, v141);
    At<u64>(frame, 0x38) = 0x0;
    f32 v144 = At<f32>(frame, 0x214);
    f32 v145 = At<f32>(frame, 0x208);
    f32 v146 = At<f32>(frame, 0x21C);
    f32 v147 = At<f32>(frame, 0x204);
    At<f32>(frame, 0x18) = v145;
    At<f32>(frame, 0x1C) = v144;
    m131 = v147;
    m134 = v142;
    m135 = v143;
    m132 = v140;
    m133 = v146;
    goto tail11;
   }
  }
  tail11:;
  {
   f32 v148 = At<f32>(a4, 0xC);
   f32 v149 = At<f32>(a4, 0x1C);
   f32 v150 = At<f32>(a4, 0x2C);
   new ((frame + 0xCC)) Result(Fn_Init1FEAB0((frame + 0x1B0)));
   u64 v151 = At<u64>(frame, 0x20);
   u64 v152 = At<u64>(frame, 0x28);
   u64 v153 = At<u64>(frame, 0x30);
   u64 v154 = At<u64>(frame, 0x38);
   f32 t487 = -(m131 * m134);
   f32 t488 = __builtin_elementwise_fma(-(m135), m132, t487);
   u64 v155 = At<u64>(frame, 0x40);
   u64 v156 = At<u64>(frame, 0x48);
   f32 v157 = At<f32>(frame, 0x18);
   f32 v158 = At<f32>(frame, 0x1C);
   f32 v159 = At<f32>(frame, 0x1F8);
   f32 t489 = __builtin_elementwise_fma(-(v158), m133, t488);
   f32 v160 = At<f32>(frame, 0x218);
   f32 t490 = -(v157 * m134);
   f32 t491 = __builtin_elementwise_fma(-(v159), m132, t490);
   f32 t492 = -(__builtin_bit_cast(f32, (u32)v151) * m134);
   f32 t493 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v153)), m132, t492);
   At<u32>(frame, 0x8C) = (u32)v153;
   At<u32>(frame, 0x90) = (u32)v151;
   At<f32>(frame, 0x9C) = m135;
   At<f32>(frame, 0xA0) = m131;
   At<f32>(frame, 0xAC) = v159;
   At<f32>(frame, 0xB0) = v157;
   f32 t494 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v155)), m133, t493);
   At<f32>(frame, 0xA4) = v158;
   At<f32>(frame, 0xA8) = t489;
   At<u32>(frame, 0x94) = (u32)v155;
   At<f32>(frame, 0x98) = t494;
   f32 t495 = __builtin_elementwise_fma(-(v160), m133, t491);
   At<f32>(frame, 0xB4) = v160;
   At<f32>(frame, 0xB8) = t495;
   Fn_fn_71001FECD0((frame + 0x28C), (frame + 0x198), a1, a3, (frame + 0xCC), (frame + 0x8C), v148, v149, v150);
   self->mUnkCC = 0x1;
   u64 v161 = (u64)(s32)At<u32>(frame, 0x28C);
   self->mUnk00 = (u32)v161;
   if (!((u32)v161 == 0)) {
    u64 t496 = (u64)(v161 << 4);
    Fn_memcpy((u8*)self + 0x4, (frame + 0x290), t496, 0x0, 0x0, 0x0, 0x0, 0x0);
   }
   u64 v162 = (u64)(s32)At<u32>(frame, 0x2F0);
   self->mUnk64 = (u32)v162;
   if (!((u32)v162 == 0)) {
    u64 t497 = (u64)(v162 + (v162 << 1));
    u64 t498 = (u64)(t497 << 2);
    Fn_memcpy((u8*)self + 0x68, (frame + 0x2F4), t498, 0x0, 0x0, 0x0, 0x0, 0x0);
   }
   u32 v163 = (u32)At<u8>(frame, 0x354);
   self->mUnkC8 = (u8)v163;
  }
 }
 goto tail15;
 tail0:;
 {
  if ((((u32)a7 >> 0) & 1) != 0) {
   self->mUnkCC = 0x0;
  } else {
   self->mUnkCC = 0x1;
   u64 v164 = (u64)(s32)At<u32>((void*)m182, 0x0);
   self->mUnk00 = (u32)v164;
   if (!((u32)v164 == 0)) {
    u64 t499 = (u64)(v164 << 4);
    Fn_memcpy((u8*)self + 0x4, (u8*)m182 + 0x4, t499, JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7));
   }
   u64 v165 = (u64)(s32)At<u32>((void*)m182, 0x64);
   self->mUnk64 = (u32)v165;
   if (!((u32)v165 == 0)) {
    u64 t500 = (u64)(v165 + (v165 << 1));
    u64 t501 = (u64)(t500 << 2);
    Fn_memcpy((u8*)self + 0x68, (u8*)m182 + 0x68, t501, JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7));
   }
   u32 v166 = (u32)At<u8>((void*)m182, 0xC8);
   self->mUnkC8 = (u8)v166;
  }
 }
 tail15:;
}
