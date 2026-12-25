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

extern u8 G_71013D6ECC[] __asm__("g_71013D6ECC");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_7100293274(u64, void*) __asm__("Fn_7100293274");
u64 Fn_710075CE18(void*, void*, u64, f32) __asm__("Fn_710075CE18");
void Fn_7100AB4260(void*, void*, u32) __asm__("Fn_7100AB4260");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Result Fn_NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");
f32 Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj13443AC {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u32 mUnk38;  // 0x38
 u8 mPad3C[0x38];
 u32 mUnk74;  // 0x74
 u8 mPad78[0x30];
 f32 mUnkA8;  // 0xA8
 u8 mPadAC[0x1BC];
 u8 mUnk268;  // 0x268
 u8 mPad269[0x5F];
 u32 mUnk2C8;  // 0x2C8
 u8 mPad2CC[0x1A4];
 u32 mUnk470;  // 0x470
 u8 mPad474[0x48];
 u32 mUnk4BC;  // 0x4BC
 u8 mPad4C0[0x14];
 u32 mUnk4D4;  // 0x4D4
 u8 mPad4D8[0x4C];
 u32 mUnk524;  // 0x524
 u8 mPad528[0x14];
 u32 mUnk53C;  // 0x53C
 u8 mPad540[0x64];
 u32 mUnk5A4;  // 0x5A4
 u8 mPad5A8[0x80];
 u32 mUnk628;  // 0x628
 u8 mPad62C[0xC];
 u32 mUnk638;  // 0x638
 u8 mPad63C[0xC];
 u32 mUnk648;  // 0x648
 u8 mPad64C[0x4];
 f32 mUnk650;  // 0x650
 u8 mPad654[0x10];
 u32 mUnk664;  // 0x664
};

void Init13443AC(Obj13443AC* self, u8* a1, f32 f0);

// 0x71013443AC
void Init13443AC(Obj13443AC* self, u8* a1, f32 f0) {
 alignas(16) u8 loc0[0x20];
 alignas(16) u8 loc20[0x50];
 u64 v0 = (u64)(s32)self->mUnk2C8;
 if (!((u32)v0 == 0)) {
  u64 t0 = (u64)((u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x68u);
  f32 l0 = f0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = 0x3F8000003F800000;
  u64 l3 = 0x1;
  u64 l4 = 0x0;
  u64 l5 = (u64)((u64)self + 0x2D0);
  for (;;) {
   u64 t1 = (u64)((u64)(u64)self + l4);
   u32 v1 = At<u32>((void*)t1, 0x318);
   u32 v2 = At<u32>((void*)t1, 0x314);
   u32 m10;
   u32 m12;
   u32 m8;
   if (v2 == 0) {
    if (v1 != 0x1u) {
     goto tail1;
    } else {
     u32 v3 = At<u32>((void*)t1, 0x30C);
     if (v3 != 0) {
      if (v3 != 0x1u) {
       goto tail1;
      } else {
       u32 v4 = (u32)At<u8>((void*)t1, 0x330);
       if (v4 != 0) {
        At<u32>((void*)l5, 0x40) = 0xFFFFFFFF;
        goto tail3;
       } else {
        u32 v5 = At<u32>((void*)t1, 0x310);
        if ((u32)(v5 & 0xFFFFFFFDu) != 0) {
         goto tail1;
        } else {
         At<u32>((void*)t1, 0x310) = 0xFFFFFFFF;
         goto tail2;
        }
       }
       tail3:;
       {
        At<u32>((void*)t1, 0x30C) = 0x2;
        m10 = 0x2;
        goto tail0;
       }
      }
     } else {
      u32 v6 = (u32)At<u8>((void*)t1, 0x330);
      u64 t2 = (u64)(t1 + 0x310ull);
      if (v6 != 0) {
       At<u32>((void*)t2, 0x0) = 0xFFFFFFFF;
       goto tail5;
      } else {
       u32 v7 = At<u32>((void*)t2, 0x0);
       if ((u32)(v7 & 0xFFFFFFFDu) == 0) {
        At<u32>((void*)t2, 0x0) = 0xFFFFFFFF;
        goto tail2;
       } else {
        goto tail1;
       }
      }
      tail5:;
      {
       At<u32>((void*)t1, 0x30C) = 0x2;
       m10 = 0x2;
       goto tail0;
      }
     }
     tail2:;
     {
      f32 v8 = At<f32>((void*)t1, 0x320);
      f32 v9 = At<f32>((void*)t1, 0x324);
      if (!(!(v8 <= v9))) {
       At<u32>((void*)t1, 0x30C) = 0x1;
      }
      m10 = 0x1;
      goto tail0;
     }
    }
    tail1:;
    {
    }
    m8 = 0x0;
   } else {
    u32 m6;
    if (v2 != 0x1u) {
     m6 = v2;
    } else {
     if (v1 != 0x1u) {
      goto tail9;
     } else {
      u32 v10 = At<u32>((void*)t1, 0x310);
      f32 v11 = At<f32>((void*)t1, 0x328);
      if (v10 == 0x1u) {
       goto tail10;
      } else {
       if (v11 > 0.0f) {
        goto tail10;
       } else {
        goto tail9;
       }
      }
      tail10:;
      {
       f32 t3 = v11 - f0;
       f32 t4 = 0.0f - t3;
       f32 t5 = (t4 >= 0.0f) ? 0.0f : t3;
       At<f32>((void*)t1, 0x328) = t5;
       if (!(t5 == 0.0f)) {
        goto tail9;
       } else {
        At<u32>((void*)t1, 0x310) = 0xFFFFFFFF;
        m10 = 0x0;
        goto tail0;
       }
      }
     }
     tail9:;
     {
     }
     m6 = 0x1;
    }
    m8 = m6;
   }
   m12 = m8;
   goto tail14;
   tail0:;
   {
    At<u32>((void*)t1, 0x314) = m10;
    At<u32>((void*)t1, 0x318) = 0x0;
    At<u32>((void*)t1, 0x308) = 0x0;
    m12 = m10;
   }
   tail14:;
   u32 v12 = At<u32>((void*)t1, 0x308);
   u64 m18;
   u64 m16;
   u64 m19;
   u64 m17;
   u64 m20;
   u64 m21;
   u64 m13;
   u64 m14;
   u64 m15;
   if (v12 == 0) {
    u64 t6 = (u64)(G_71013D6ECC) + ((u64)(s32)m12 << 2);
    u64 v13 = (u64)(s32)At<u32>((void*)t6, 0x0);
    u64 v14 = At<u64>((void*)t1, 0x2F0);
    At<u64>(loc20, 0x4) = l2;
    At<u32>(loc20, 0x24) = 0x0;
    At<u64>(loc20, 0x14) = 0x0;
    At<u64>(loc20, 0x1C) = 0x0;
    At<u64>(loc20, 0xC) = 0x0;
    At<u32>(loc20, 0x28) = 0xFFFFFFFF;
    At<u8>(loc20, 0x15) = (u8)(u32)l3;
    At<u32>((void*)t1, 0x32C) = (u32)v13;
    u64 t7 = (u64)(t1 + (v13 << 2));
    u32 v15 = At<u32>((void*)t7, 0x2D0);
    At<u32>(loc20, 0x0) = v15;
    u64 r0 = Fn_7100293274(v14, (loc20 + 0x0));
    At<u32>((void*)t1, 0x308) = 0x1;
    if (!(v1 != 0)) {
     m18 = 0x1;
     m16 = r0;
     m17 = 0x3F8000003F800000;
     goto tail15;
    }
    m13 = r0;
    m14 = 0x3F8000003F800000;
    m15 = 0x1;
   } else {
    if (v1 == 0) {
     m18 = l3;
     m16 = l1;
     m17 = l2;
     goto tail15;
    }
    m13 = l1;
    m14 = l2;
    m15 = l3;
   }
   m19 = m13;
   m20 = m14;
   m21 = m15;
   goto tail16;
   tail15:;
   {
    At<u32>((void*)t1, 0x318) = (u32)m18;
    m19 = m16;
    m20 = m17;
    m21 = m18;
   }
   tail16:;
   if (t0 != (u64)((u64)l4 + 0x68)) {
    u64 nl1 = m19;
    u64 nl2 = m20;
    u64 nl3 = m21;
    u64 nl4 = (u64)((u64)l4 + 0x68);
    u64 nl5 = (u64)((u64)l5 + 0x68);
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    l4 = nl4;
    l5 = nl5;
    continue;
   } else {
    break;
   }
  }
 }
 u32 v16 = self->mUnk628;
 At<f32>(loc0, 0x0) = f0;
 u64 t8 = (u64)((u64)v16 & 0x1FFFFull);
 u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
 u64 v17 = At<u64>((void*)t10, 0x0);
 u64 v18 = At<u64>((void*)v17, 0x0);
 u64 v19 = At<u64>((void*)v18, 0x10);
 ((void (*)(u64, f32, f32))v19)(v17, JUNK_S(0), JUNK_S(1));
 u64 v20 = (u64)(s32)self->mUnk470;
 if (!((u32)v20 == 0)) {
  u64 v21 = At<u64>((void*)v17, 0x2E8);
  u64 v22 = At<u64>((void*)v21, 0x0);
  u64 v23 = At<u64>((void*)v22, 0x8);
  u64 t11 = (u64)((u64)((u64)self + 0x478) + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0x68u);
  u64 l6 = (u64)((u64)self + 0x478);
  for (;;) {
   u32 v24 = At<u32>((void*)l6, 0x60);
   new ((loc20 + 0x0)) Result(Fn_NodeMatrixA7714(v23, (u64)v24));
   f32 v25 = At<f32>(loc20, 0x0);
   f32 v26 = At<f32>(loc20, 0x10);
   f32 v27 = At<f32>(loc20, 0x20);
   f32 v28 = At<f32>(loc20, 0x28);
   f32 t12 = -(v25);
   f32 t13 = -(v26);
   f32 t14 = -(v27);
   f32 v29 = At<f32>(loc20, 0x8);
   f32 v30 = At<f32>(loc20, 0xC);
   f32 v31 = At<f32>(loc20, 0x2C);
   u32 v32 = At<u32>((void*)l6, 0x58);
   v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
   v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 1);
   v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
   v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
   v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t15, 1);
   v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
   v4f t21 = vcombine_f32(vget_low_f32(vaddq_f32(t20, t17)), vdup_n_f32(0));
   v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t19, 2);
   v4f t23 = vcombine_f32(vpadd_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
   v4f t24 = vcombine_f32(vrsqrte_f32(vget_low_f32(t23)), vdup_n_f32(0));
   v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
   v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
   v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
   v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
   v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t28)), vdup_n_f32(0));
   v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
   v4f t31 = vmulxq_laneq_f32(t22, t30, 0);
   f32 t32 = -(vgetq_lane_f32(t31, 0));
   f32 v33 = At<f32>(loc20, 0x18);
   f32 v34 = At<f32>(loc20, 0x1C);
   f32 t33 = -(v33);
   f32 t34 = vgetq_lane_f32(t31, 2);
   At<f32>(loc0, 0x8) = v34;
   f32 t35 = vgetq_lane_f32(t31, 1);
   f32 t36 = t33 * vgetq_lane_f32(t31, 2);
   f32 t37 = __builtin_elementwise_fma(v28, vgetq_lane_f32(t31, 1), t36);
   f32 t38 = -(v28);
   f32 t39 = t38 * vgetq_lane_f32(t31, 0);
   f32 t40 = -(t34);
   f32 t41 = -(t35);
   f32 t42 = __builtin_elementwise_fma(v29, vgetq_lane_f32(t31, 2), t39);
   f32 t43 = -(v29);
   f32 t44 = t43 * vgetq_lane_f32(t31, 1);
   f32 t45 = __builtin_elementwise_fma(v33, vgetq_lane_f32(t31, 0), t44);
   v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
   v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 1);
   v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
   v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), t46, 1);
   v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
   v4f t51 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t49, 2);
   v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
   v4f t53 = vcombine_f32(vget_low_f32(vaddq_f32(t52, t50)), vdup_n_f32(0));
   v4f t54 = vcombine_f32(vpadd_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
   v4f t55 = vcombine_f32(vrsqrte_f32(vget_low_f32(t54)), vdup_n_f32(0));
   v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
   v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
   v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
   v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
   v4f t60 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t59)), vdup_n_f32(0));
   v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
   v4f t62 = vmulxq_laneq_f32(t51, t61, 0);
   f32 t63 = t40 * vgetq_lane_f32(t62, 0);
   f32 t64 = vgetq_lane_f32(t62, 2);
   f32 t65 = t41 * vgetq_lane_f32(t62, 2);
   f32 t66 = __builtin_elementwise_fma(t34, vgetq_lane_f32(t62, 1), t65);
   f32 t67 = t32 * vgetq_lane_f32(t62, 1);
   f32 t68 = __builtin_elementwise_fma(t35, vgetq_lane_f32(t62, 0), t67);
   At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t62), 0);
   At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t62), 1);
   f32 t69 = __builtin_elementwise_fma(vgetq_lane_f32(t31, 0), vgetq_lane_f32(t62, 2), t63);
   At<f32>(loc0, 0x4) = t64;
   f32 t70 = vgetq_lane_f32(t62, 1);
   At<f32>(loc0, 0xC) = t70;
   if (!((u32)(v32 + 0x1u) == 0)) {
    u64 t71 = (u64)((u64)v32 & 0x1FFFFull);
    u64 t73 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t71];
    u64 v35 = At<u64>((void*)t73, 0x0);
    if (!(v35 == 0)) {
     u32 v36 = At<u32>((void*)v35, 0x18);
     if (!(v36 != v32)) {
      u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
      u32 t74 = (u32)(v37 & 0x6u);
      if (!(t74 != 0x2u)) {
       u64 v38 = At<u64>((void*)v35, 0x0);
       u64 v39 = At<u64>((void*)v38, 0x10);
       u64 r3 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v39)(v35, vgetq_lane_f32(t31, 0), t70, t34, vgetq_lane_f32(t62, 0), vgetq_lane_f32(t58, 0), t35, vgetq_lane_f32(t59, 0), vgetq_lane_f32(t48, 0));
       if (!((u32)r3 != 0x749749F1u)) {
        u64 v40 = At<u64>((void*)v35, 0x38);
        f32 v41 = At<f32>((void*)v40, 0x0);
        f32 t75 = __builtin_fabsf(t32 - v41);
        if (!(t75 < 1.1920928955078125e-07f)) {
         goto tail17;
        }
        {
         f32 v42 = At<f32>((void*)v40, 0x4);
         u64 v43 = At<u64>(loc0, 0x10);
         u64 v44 = At<u64>(loc0, 0x18);
         f32 t76 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v43) - v42);
         if (!(t76 < 1.1920928955078125e-07f)) {
          goto tail17;
         }
         f32 v45 = At<f32>((void*)v40, 0x8);
         f32 t77 = __builtin_fabsf(t66 - v45);
         if (!(t77 < 1.1920928955078125e-07f)) {
          goto tail17;
         }
         f32 v46 = At<f32>((void*)v40, 0xC);
         f32 t78 = __builtin_fabsf(v30 - v46);
         if (!(t78 < 1.1920928955078125e-07f)) {
          goto tail17;
         }
         f32 v47 = At<f32>((void*)v40, 0x10);
         f32 t79 = __builtin_fabsf(t41 - v47);
         if (!(t79 < 1.1920928955078125e-07f)) {
          goto tail17;
         }
         f32 v48 = At<f32>((void*)v40, 0x14);
         f32 v49 = At<f32>(loc0, 0xC);
         f32 t80 = __builtin_fabsf(v49 - v48);
         if (!(t80 < 1.1920928955078125e-07f)) {
          goto tail17;
         }
         f32 v50 = At<f32>((void*)v40, 0x18);
         f32 t81 = __builtin_fabsf(t69 - v50);
         if (!(t81 < 1.1920928955078125e-07f)) {
          goto tail17;
         }
         f32 v51 = At<f32>((void*)v40, 0x1C);
         f32 v52 = At<f32>(loc0, 0x8);
         f32 t82 = __builtin_fabsf(v52 - v51);
         if (!(t82 < 1.1920928955078125e-07f)) {
          goto tail17;
         }
         f32 v53 = At<f32>((void*)v40, 0x20);
         f32 t83 = __builtin_fabsf(t40 - v53);
         if (!(t83 < 1.1920928955078125e-07f)) {
          goto tail17;
         }
         f32 v54 = At<f32>((void*)v40, 0x24);
         f32 v55 = At<f32>(loc0, 0x4);
         f32 t84 = __builtin_fabsf(v55 - v54);
         if (!(t84 < 1.1920928955078125e-07f)) {
          goto tail17;
         }
         f32 v56 = At<f32>((void*)v40, 0x28);
         f32 t85 = __builtin_fabsf(t68 - v56);
         if (!(t85 < 1.1920928955078125e-07f)) {
          goto tail17;
         }
         f32 v57 = At<f32>((void*)v40, 0x2C);
         f32 t86 = __builtin_fabsf(v31 - v57);
         if (!(t86 < 1.1920928955078125e-07f)) {
          goto tail17;
         }
         goto tail28;
        }
        tail17:;
        {
         u64 v58 = At<u64>(loc0, 0x10);
         u64 v59 = At<u64>(loc0, 0x18);
         At<f32>((void*)v40, 0x0) = t32;
         At<f32>((void*)v40, 0x8) = t66;
         At<f32>((void*)v40, 0xC) = v30;
         At<f32>((void*)v40, 0x10) = t41;
         At<f32>((void*)v40, 0x18) = t69;
         At<f32>((void*)v40, 0x20) = t40;
         At<f32>((void*)v40, 0x28) = t68;
         At<f32>((void*)v40, 0x2C) = v31;
         At<u32>((void*)v40, 0x4) = (u32)v58;
         f32 v60 = At<f32>(loc0, 0xC);
         At<f32>((void*)v40, 0x14) = v60;
         f32 v61 = At<f32>(loc0, 0x4);
         f32 v62 = At<f32>(loc0, 0x8);
         At<f32>((void*)v40, 0x1C) = v62;
         At<f32>((void*)v40, 0x24) = v61;
         u64 v63 = At<u64>((void*)v35, 0x38);
         At<f32>((void*)v63, 0x3C) = v30;
         At<f32>((void*)v63, 0x40) = v62;
         At<f32>((void*)v63, 0x44) = v31;
         u64 v64 = At<u64>((void*)v35, 0x178);
         if (!(v64 == 0)) {
          f32 l7 = v62;
          f32 l8 = v61;
          u64 l9 = v64;
          for (;;) {
           u64 v65 = At<u64>((void*)l9, 0x18);
           u64 v66 = At<u64>((void*)l9, 0x20);
           u64 v67 = At<u64>((void*)l9, 0x28);
           u64 t87 = (u64)(v65 + (u64)((s64)v67 >> 1));
           u64 m29;
           if ((((u32)v67 >> 0) & 1) == 0) {
            m29 = v66;
           } else {
            u64 v68 = At<u64>((void*)t87, 0x0);
            u64 t88 = (u64)((u8*)v68) + v66;
            u64 v69 = At<u64>((void*)t88, 0x0);
            m29 = v69;
           }
           u64 v70 = At<u64>((void*)l9, 0x10);
           Floats2f r4 = ((Floats2f (*)(u64, u64, f32, f32, f32))m29)(t87, v35, l7, l8, JUNK_S(2));
           if (v70 != 0) {
            f32 nl7 = r4.f0;
            f32 nl8 = r4.f1;
            u64 nl9 = v70;
            l7 = nl7;
            l8 = nl8;
            l9 = nl9;
            continue;
           } else {
            break;
           }
          }
         }
        }
        tail28:;
       }
      }
     }
    }
   }
   u32 v71 = At<u32>((void*)l6, 0x50);
   if (!((u32)(v71 + 0x1u) == 0)) {
    u64 t89 = (u64)((u64)v71 & 0x1FFFFull);
    u64 t91 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t89];
    u64 v72 = At<u64>((void*)t91, 0x0);
    if (!(v72 == 0)) {
     u32 v73 = At<u32>((void*)v72, 0x18);
     if (!(v73 != v71)) {
      u32 v74 = (u32)At<u8>((void*)v72, 0x1C);
      u32 t92 = (u32)(v74 & 0x6u);
      if (!(t92 != 0x2u)) {
       u64 v75 = At<u64>((void*)v72, 0x0);
       u64 v76 = At<u64>((void*)v75, 0x10);
       u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v76)(v72, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
       if (!((u32)r5 != 0x749749F1u)) {
        u64 v77 = At<u64>((void*)v72, 0x38);
        f32 v78 = At<f32>((void*)v77, 0x0);
        f32 t93 = __builtin_fabsf(t32 - v78);
        if (!(t93 < 1.1920928955078125e-07f)) {
         goto tail29;
        }
        {
         f32 v79 = At<f32>((void*)v77, 0x4);
         u64 v80 = At<u64>(loc0, 0x10);
         u64 v81 = At<u64>(loc0, 0x18);
         f32 t94 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v80) - v79);
         if (!(t94 < 1.1920928955078125e-07f)) {
          goto tail29;
         }
         f32 v82 = At<f32>((void*)v77, 0x8);
         f32 t95 = __builtin_fabsf(t66 - v82);
         if (!(t95 < 1.1920928955078125e-07f)) {
          goto tail29;
         }
         f32 v83 = At<f32>((void*)v77, 0xC);
         f32 t96 = __builtin_fabsf(v30 - v83);
         if (!(t96 < 1.1920928955078125e-07f)) {
          goto tail29;
         }
         f32 v84 = At<f32>((void*)v77, 0x10);
         f32 t97 = __builtin_fabsf(t41 - v84);
         if (!(t97 < 1.1920928955078125e-07f)) {
          goto tail29;
         }
         f32 v85 = At<f32>((void*)v77, 0x14);
         f32 v86 = At<f32>(loc0, 0xC);
         f32 t98 = __builtin_fabsf(v86 - v85);
         if (!(t98 < 1.1920928955078125e-07f)) {
          goto tail29;
         }
         f32 v87 = At<f32>((void*)v77, 0x18);
         f32 t99 = __builtin_fabsf(t69 - v87);
         if (!(t99 < 1.1920928955078125e-07f)) {
          goto tail29;
         }
         f32 v88 = At<f32>((void*)v77, 0x1C);
         f32 v89 = At<f32>(loc0, 0x8);
         f32 t100 = __builtin_fabsf(v89 - v88);
         if (!(t100 < 1.1920928955078125e-07f)) {
          goto tail29;
         }
         f32 v90 = At<f32>((void*)v77, 0x20);
         f32 t101 = __builtin_fabsf(t40 - v90);
         if (!(t101 < 1.1920928955078125e-07f)) {
          goto tail29;
         }
         f32 v91 = At<f32>((void*)v77, 0x24);
         f32 v92 = At<f32>(loc0, 0x4);
         f32 t102 = __builtin_fabsf(v92 - v91);
         if (!(t102 < 1.1920928955078125e-07f)) {
          goto tail29;
         }
         f32 v93 = At<f32>((void*)v77, 0x28);
         f32 t103 = __builtin_fabsf(t68 - v93);
         if (!(t103 < 1.1920928955078125e-07f)) {
          goto tail29;
         }
         f32 v94 = At<f32>((void*)v77, 0x2C);
         f32 t104 = __builtin_fabsf(v31 - v94);
         if (!(t104 < 1.1920928955078125e-07f)) {
          goto tail29;
         }
         goto tail40;
        }
        tail29:;
        {
         u64 v95 = At<u64>(loc0, 0x10);
         u64 v96 = At<u64>(loc0, 0x18);
         At<f32>((void*)v77, 0x8) = t66;
         At<f32>((void*)v77, 0xC) = v30;
         At<f32>((void*)v77, 0x28) = t68;
         At<f32>((void*)v77, 0x2C) = v31;
         At<f32>((void*)v77, 0x0) = t32;
         At<u32>((void*)v77, 0x4) = (u32)v95;
         f32 v97 = At<f32>(loc0, 0xC);
         At<f32>((void*)v77, 0x10) = t41;
         At<f32>((void*)v77, 0x14) = v97;
         f32 v98 = At<f32>(loc0, 0x4);
         f32 v99 = At<f32>(loc0, 0x8);
         At<f32>((void*)v77, 0x18) = t69;
         At<f32>((void*)v77, 0x1C) = v99;
         At<f32>((void*)v77, 0x20) = t40;
         At<f32>((void*)v77, 0x24) = v98;
         u64 v100 = At<u64>((void*)v72, 0x38);
         At<f32>((void*)v100, 0x3C) = v30;
         At<f32>((void*)v100, 0x40) = v99;
         At<f32>((void*)v100, 0x44) = v31;
         u64 v101 = At<u64>((void*)v72, 0x178);
         if (!(v101 == 0)) {
          f32 l10 = v99;
          f32 l11 = v98;
          u64 l12 = v101;
          for (;;) {
           u64 v102 = At<u64>((void*)l12, 0x18);
           u64 v103 = At<u64>((void*)l12, 0x20);
           u64 v104 = At<u64>((void*)l12, 0x28);
           u64 t105 = (u64)(v102 + (u64)((s64)v104 >> 1));
           u64 m56;
           if ((((u32)v104 >> 0) & 1) == 0) {
            m56 = v103;
           } else {
            u64 v105 = At<u64>((void*)t105, 0x0);
            u64 t106 = (u64)((u8*)v105) + v103;
            u64 v106 = At<u64>((void*)t106, 0x0);
            m56 = v106;
           }
           u64 v107 = At<u64>((void*)l12, 0x10);
           Floats2f r6 = ((Floats2f (*)(u64, u64, f32, f32, f32))m56)(t105, v72, l10, l11, JUNK_S(2));
           if (v107 != 0) {
            f32 nl10 = r6.f0;
            f32 nl11 = r6.f1;
            u64 nl12 = v107;
            l10 = nl10;
            l11 = nl11;
            l12 = nl12;
            continue;
           } else {
            break;
           }
          }
         }
        }
        tail40:;
       }
      }
     }
    }
   }
   if ((u64)((u64)l6 + 0x68) != t11) {
    l6 = (u64)((u64)l6 + 0x68);
    continue;
   } else {
    break;
   }
  }
 }
 f32 v108 = At<f32>(loc0, 0x0);
 u32 v109 = (u32)self->mUnk268;
 if (!(v109 == 0)) {
  u64 v110 = self->mUnk20;
  u64 v111 = At<u64>((void*)v110, 0x90);
  u64 r7 = Fn_710075CE18((u8*)self + 0x38, a1, v111, v108);
  if (!((((u32)r7 >> 0) & 1) == 0)) {
   u32 v112 = self->mUnk664;
   u32 t107 = (u32)(v112 & 0xFFFFFFFDu);
   u32 v113 = self->mUnk38;
   self->mUnk664 = t107;
   u64 v114 = self->mUnk30;
   u32 v115 = At<u32>((void*)v114, 0x8);
   u64 m140;
   if (v113 != v115) {
    u32 v116 = At<u32>((void*)v114, 0x44);
    if (!(v113 != v116)) {
     u32 v117 = self->mUnk4D4;
     if (!(v117 == 0x1u)) {
      u64 v118 = self->mUnk20;
      u32 v119 = self->mUnk18;
      At<u32>(loc20, 0x0) = v119;
      u64 v120 = At<u64>((void*)v118, 0x38);
      u32 v121 = self->mUnk4BC;
      At<u8>(loc20, 0x34) = 0x1;
      f32 r8 = Fn_memcpy((loc20 + 0x4), v120, 0x30);
      At<u64>(loc20, 0x38) = 0x0;
      At<void*>(loc20, 0x40) = G_7101825338;
      __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      u64 v122 = self->mUnk10;
      u64 v123 = (u64)(s32)At<u32>((void*)v122, 0x30);
      if (!((u32)v123 == 0)) {
       u64 v124 = At<u64>((void*)v122, 0x38);
       u64 t112 = (u64)(v123 << 6);
       f32 l13 = r8;
       u64 l14 = v124;
       u64 l15 = t112;
       for (;;) {
        u32 v125 = At<u32>((void*)l14, 0x0);
        if (!(v125 != v121)) {
         Fn_FireConnection(self, a1, l14, (loc20 + 0x38), (loc20 + 0x0));
        }
        u64 t113 = (u64)(l15 - 0x40ull);
        if (l15 != 0x40ull) {
         u64 nl14 = (u64)((u64)l14 + 0x40);
         u64 nl15 = t113;
         l14 = nl14;
         l15 = nl15;
         continue;
        } else {
         break;
        }
       }
      }
      u64 v126 = At<u64>(loc20, 0x40);
      u32 m109;
      u32 t115 = __atomic_sub_fetch((u32*)((u8*)v126 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m109 = t115;
      if ((s32)m109 <= (s32)0x0u) {
       u64 v127 = At<u64>(loc20, 0x40);  // cold
       u64 v128 = At<u64>((void*)v127, 0x0);  // cold
       u64 v129 = At<u64>((void*)v128, 0x8);  // cold
       ((void (*)(u64))v129)(v127);  // cold
      }
     }
     u32 v130 = self->mUnk53C;
     if (!(v130 == 0x1u)) {
      u64 v131 = self->mUnk20;
      u32 v132 = self->mUnk18;
      At<u32>(loc20, 0x0) = v132;
      u64 v133 = At<u64>((void*)v131, 0x38);
      u32 v134 = self->mUnk524;
      At<u8>(loc20, 0x34) = 0x1;
      f32 r11 = Fn_memcpy((loc20 + 0x4), v133, 0x30);
      At<u64>(loc20, 0x38) = 0x0;
      At<void*>(loc20, 0x40) = G_7101825338;
      __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      u64 v135 = self->mUnk10;
      u64 v136 = (u64)(s32)At<u32>((void*)v135, 0x30);
      if (!((u32)v136 == 0)) {
       u64 v137 = At<u64>((void*)v135, 0x38);
       u64 t122 = (u64)(v136 << 6);
       f32 l16 = r11;
       u64 l17 = v137;
       u64 l18 = t122;
       for (;;) {
        u32 v138 = At<u32>((void*)l17, 0x0);
        if (!(v138 != v134)) {
         Fn_FireConnection(self, a1, l17, (loc20 + 0x38), (loc20 + 0x0));
        }
        u64 t123 = (u64)(l18 - 0x40ull);
        if (l18 != 0x40ull) {
         u64 nl17 = (u64)((u64)l17 + 0x40);
         u64 nl18 = t123;
         l17 = nl17;
         l18 = nl18;
         continue;
        } else {
         break;
        }
       }
      }
      u64 v139 = At<u64>(loc20, 0x40);
      u32 m123;
      u32 t125 = __atomic_sub_fetch((u32*)((u8*)v139 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m123 = t125;
      if ((s32)m123 <= (s32)0x0u) {
       u64 v140 = At<u64>(loc20, 0x40);  // cold
       u64 v141 = At<u64>((void*)v140, 0x0);  // cold
       u64 v142 = At<u64>((void*)v141, 0x8);  // cold
       ((void (*)(u64))v142)(v140);  // cold
      }
     }
     u32 v143 = self->mUnk5A4;
     if (!(v143 == 0x1u)) {
      m140 = (u64)((u64)self + 0x58C);
      goto tail41;
     }
    }
   } else {
    u64 v144 = (u64)(s32)self->mUnk648;
    if (!((u32)((u32)v144 + 0x1u) == 0)) {
     u64 t128 = (u64)((u64)((u64)self + 0x478) + (u64)(s64)(s32)(u32)v144 * (u64)(s64)(s32)0x68u);
     u32 v145 = At<u32>((void*)t128, 0x5C);
     if (!(v145 == 0x1u)) {
      u64 t129 = (u64)((u64)((u64)self + 0x478) + (u64)(s64)(s32)(u32)v144 * (u64)(s64)(s32)0x68u);
      u64 t130 = (u64)(t129 + 0x40ull);
      m140 = t130;
      goto tail41;
     }
    }
   }
   goto tail42;
   tail41:;
   {
    u64 v146 = self->mUnk20;
    u32 v147 = At<u32>((void*)m140, 0x0);
    u32 v148 = self->mUnk18;
    At<u32>(loc20, 0x0) = v148;
    u64 v149 = At<u64>((void*)v146, 0x38);
    At<u8>(loc20, 0x34) = 0x1;
    f32 r14 = Fn_memcpy((loc20 + 0x4), v149, 0x30);
    At<u64>(loc20, 0x38) = 0x0;
    At<void*>(loc20, 0x40) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v150 = self->mUnk10;
    u64 v151 = (u64)(s32)At<u32>((void*)v150, 0x30);
    if (!((u32)v151 == 0)) {
     u64 v152 = At<u64>((void*)v150, 0x38);
     u64 t135 = (u64)(v151 << 6);
     f32 l19 = r14;
     u64 l20 = v152;
     u64 l21 = t135;
     for (;;) {
      u32 v153 = At<u32>((void*)l20, 0x0);
      if (!(v153 != v147)) {
       Fn_FireConnection(self, a1, l20, (loc20 + 0x38), (loc20 + 0x0));
      }
      u64 t136 = (u64)(l21 - 0x40ull);
      if (l21 != 0x40ull) {
       u64 nl20 = (u64)((u64)l20 + 0x40);
       u64 nl21 = t136;
       l20 = nl20;
       l21 = nl21;
       continue;
      } else {
       break;
      }
     }
    }
    u64 v154 = At<u64>(loc20, 0x40);
    u32 m150;
    u32 t138 = __atomic_sub_fetch((u32*)((u8*)v154 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m150 = t138;
    if ((s32)m150 <= (s32)0x0u) {
     u64 v155 = At<u64>(loc20, 0x40);  // cold
     u64 v156 = At<u64>((void*)v155, 0x0);  // cold
     u64 v157 = At<u64>((void*)v156, 0x8);  // cold
     ((void (*)(u64))v157)(v155);  // cold
    }
   }
   tail42:;
  }
 }
 u32 v158 = self->mUnk664;
 if (!(((v158 >> 0) & 1) == 0)) {
  f32 v159 = self->mUnk650;
  f32 t141 = v159 + v108;
  self->mUnk650 = t141;
 }
 if (!(((v158 >> 4) & 1) != 0)) {
  u32 v160 = self->mUnk74;
  if (!(v160 == 0x1344B4AAu)) {
   f32 v161 = self->mUnkA8;
   if (!(!(v161 > 0.0f))) {
    u32 v162 = self->mUnk638;
    u64 t142 = (u64)((u64)v162 & 0x1FFFFull);
    u64 t144 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t142];
    u64 v163 = At<u64>((void*)t144, 0x0);
    u64 v164 = At<u64>((void*)v163, 0x0);
    u64 v165 = At<u64>((void*)v164, 0x10);
    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v165)(v163, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
    u32 v166 = At<u32>((void*)v163, 0x120);
    if (!((u32)(v166 + 0x1u) == 0)) {
     u64 t145 = (u64)((u64)v166 & 0x1FFFFull);
     u64 t147 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t145];
     u64 v167 = At<u64>((void*)t147, 0x0);
     if (!(v167 == 0)) {
      u32 v168 = At<u32>((void*)v167, 0x18);
      if (!(v168 != v166)) {
       u32 v169 = (u32)At<u8>((void*)v167, 0x1C);
       u32 t148 = (u32)(v169 & 0x6u);
       if (!(t148 != 0x2u)) {
        u64 v170 = At<u64>((void*)v167, 0x20);
        if (!(v170 == 0)) {
         u32 v171 = (u32)At<u8>((void*)v170, 0x1C);
         u32 t149 = (u32)(v171 & 0xF8u);
         if (!(t149 != 0xD8u)) {
          u64 v172 = self->mUnk20;
          u64 v173 = At<u64>((void*)v170, 0x38);
          u64 v174 = At<u64>((void*)v172, 0x38);
          f32 v175 = At<f32>((void*)v173, 0x3C);
          f32 v176 = At<f32>((void*)v174, 0x3C);
          f32 v177 = At<f32>((void*)v174, 0x44);
          f32 t150 = v175 - v176;
          f32 v178 = At<f32>((void*)v173, 0x44);
          f32 t151 = v178 - v177;
          f32 t152 = __builtin_elementwise_fma(t150, t150, 0.0f);
          f32 t153 = __builtin_elementwise_fma(t151, t151, t152);
          if (!(!(t153 <= v161))) {
           u32 v179 = self->mUnk664;
           u32 t154 = (u32)(v179 | 0x10u);
           self->mUnk664 = t154;
           if (!(((v179 >> 10) & 1) == 0)) {
            u32 t155 = (u32)(t154 & 0xFFFFFBFFu);
            self->mUnk664 = t155;
            Fn_7100AB4260(self, a1, 0x0);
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
