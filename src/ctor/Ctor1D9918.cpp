// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
 f32 f0, f1;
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

extern u8 G_71013BE250[] __asm__("g_71013BE250") __attribute__((aligned(8)));
extern u8 G_71013BE258[] __asm__("g_71013BE258");
extern u8 G_71013BE290[] __asm__("g_71013BE290") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2F14[] __asm__("g_71013C2F14");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182E4F0[] __asm__("g_710182E4F0") __attribute__((aligned(8)));
extern u64 G_710182EA10 __asm__("g_710182EA10");
void Fn_710004A820(void*, void*) __asm__("Fn_710004A820");
Result Fn_71001EA654(u64, u64, u64, u64, void*, void*, u64) __asm__("Fn_71001EA654");
Floats2f Fn_Get1DA3B0(u64) __asm__("_Z9Get1DA3B0P9Obj1DA3B0");
Result Fn_Init1DA530(void*) __asm__("_Z10Init1DA530P9Obj1DA530");
void Fn_Init1DA748(void*, void*, void*) __asm__("_Z10Init1DA748P9Obj1DA748PhS1_");
Floats4f Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj1D9918 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u8 mPad10[0x10];
 u64 mUnk20;  // 0x20
 u64 mUnk28;  // 0x28
 u8 mPad30[0x10];
 u64 mUnk40;  // 0x40
 u8 mPad48[0x18];
 u8 mUnk60;  // 0x60
};

void Init1D9918(Obj1D9918* self, u8* a1, u8* a2, u8* a3);

// 0x71001D9918
void Init1D9918(Obj1D9918* self, u8* a1, u8* a2, u8* a3) {
 alignas(16) u8 loc0[0x128];
 alignas(8) u8 loc128[0x368];
 self->mUnk60 = 0x0;
 u64 v0 = At<u64>(a2, 0x400);
 u64 m132;
 if (v0 == 0) {
  m132 = (u64)(u64)self;
 } else {
  u64 v1 = At<u64>(a3, 0x178);
  u64 v2 = At<u64>((void*)v0, 0x1C08);
  u64 v3 = At<u64>((void*)v1, 0x1F0);
  u32 v4 = At<u32>((void*)v1, 0x3C4);
  u32 v5 = At<u32>((void*)v1, 0x3C8);
  u64 m121;
  if (v4 != 0) {
   if (!(v2 == 0)) {
    goto tail0;
   }
  } else {
   if (!((v5 != 0x0u) ? v2 == 0x0ull : 1)) {
    goto tail0;
   }
  }
  m121 = (u64)(u64)self;
  goto tail1;
  tail0:;
  {
   u64 v6 = self->mUnk08;
   u64 v7 = At<u64>((void*)v6, 0x0);
   u64 v8 = At<u64>((void*)v7, 0x20);
   u64 r0 = ((u64 (*)(u64, u64))v8)(v6, 0x6D);
   u64 m110;
   if (r0 == 0) {
    m110 = r0;
   } else {
    new ((loc128 + 0x0)) Result(Fn_Init1DA530(a1));
    Fn_memcpy((u64)((u64)r0 + 0x10), (loc128 + 0x0), 0x40);
    f32 v9 = At<f32>((void*)v2, 0x0);
    f32 v10 = At<f32>((void*)v2, 0x4);
    At<f32>((void*)r0, 0x50) = v9;
    At<f32>((void*)r0, 0x54) = v10;
    f32 v11 = At<f32>((void*)v2, 0x10);
    At<f32>((void*)r0, 0x58) = v11;
    f32 v12 = At<f32>((void*)v2, 0x14);
    At<f32>((void*)r0, 0x5C) = v12;
    f32 v13 = At<f32>((void*)v2, 0x18);
    At<f32>((void*)r0, 0x60) = v13;
    f32 v14 = At<f32>((void*)v2, 0x1C);
    At<f32>((void*)r0, 0x64) = v14;
    u32 v15 = At<u32>((void*)v2, 0x20);
    At<u32>((void*)r0, 0x68) = v15;
    At<u32>((void*)r0, 0x6C) = 0x1;
    u64 v16 = At<u64>(a3, 0x178);
    u32 v17 = At<u32>((void*)v16, 0x3C0);
    u32 t0 = (u32)(v17 + v4);
    u32 m4;
    if (v17 >= t0) {
     m4 = 0x0;
    } else {
     u32 m0;
     u64 l0 = 0x0;
     u64 l1 = (u64)v4;
     u64 l2 = (u64)v17;
     for (;;) {
      u32 t1 = (u32)(0x1u << ((u32)l2 & 31));
      u32 t2 = (u32)((u32)l2 + 0x1u);
      u32 t3 = (u32)((u32)l1 - 0x1u);
      u32 t4 = (u32)(t1 | (u32)l0);
      if ((u32)l1 != 0x1u) {
       u64 nl0 = (u64)t4;
       u64 nl1 = (u64)t3;
       u64 nl2 = (u64)t2;
       l0 = nl0;
       l1 = nl1;
       l2 = nl2;
       continue;
      } else {
       m0 = t4;
       break;
      }
     }
     m4 = m0;
    }
    u32 t5 = (u32)(t0 + v5);
    At<u32>((void*)r0, 0x70) = m4;
    At<u32>((void*)r0, 0x74) = v17;
    u32 m9;
    if (t0 >= t5) {
     m9 = 0x0;
    } else {
     u32 m5;
     u64 l3 = 0x0;
     u64 l4 = (u64)v5;
     u64 l5 = (u64)t0;
     for (;;) {
      u32 t6 = (u32)(0x1u << ((u32)l5 & 31));
      u32 t7 = (u32)((u32)l5 + 0x1u);
      u32 t8 = (u32)((u32)l4 - 0x1u);
      u32 t9 = (u32)(t6 | (u32)l3);
      if ((u32)l4 != 0x1u) {
       u64 nl3 = (u64)t9;
       u64 nl4 = (u64)t8;
       u64 nl5 = (u64)t7;
       l3 = nl3;
       l4 = nl4;
       l5 = nl5;
       continue;
      } else {
       m5 = t9;
       break;
      }
     }
     m9 = m5;
    }
    At<u32>((void*)r0, 0x78) = m9;
    At<u32>((void*)r0, 0x7C) = v17;
    if (!(v5 == 0)) {
     u64 v18 = self->mUnk40;
     u64 v19 = (u64)(s8)At<u8>(a1, 0xC);
     u64 t10 = (u64)(v3 + ((u64)(u32)v4 << 3));
     At<void*>(loc0, 0xF8) = (loc128 + 0x1A0);
     At<void*>(loc0, 0x100) = (loc128 + 0x140);
     At<u64>(loc0, 0x108) = v18;
     u64 t11 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0x2CCu);
     u64 t12 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0x2CCu);
     v4f t13 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
     At<void*>(loc0, 0xE8) = (loc128 + 0xB0);
     At<void*>(loc0, 0xF0) = (loc128 + 0x80);
     At<void*>(loc0, 0xD8) = (loc128 + 0x110);
     At<void*>(loc0, 0xE0) = (loc128 + 0xE0);
     u64 v20 = At<u64>((void*)t11, 0x120);
     u64 v21 = At<u64>((void*)t11, 0x128);
     u64 v22 = At<u64>((void*)t11, 0x130);
     u64 v23 = At<u64>((void*)t11, 0x138);
     u64 v24 = At<u64>((void*)t11, 0x110);
     u64 v25 = At<u64>((void*)t11, 0x118);
     u64 t14 = (u64)(t12 + 0x26Cull);
     u64 v26 = At<u64>((void*)t14, 0x0);
     u64 v27 = At<u64>((void*)t14, 0x8);
     At<void*>(loc0, 0xC8) = (loc128 + 0x1E0);
     At<void*>(loc0, 0xD0) = (loc128 + 0x170);
     v4f t15 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))));
     v4f t16 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))));
     v4f t17 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
     v4f t18 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
     u64 v28 = At<u64>((void*)t14, 0x10);
     u64 v29 = At<u64>((void*)t14, 0x18);
     At<void*>(loc0, 0xB8) = (loc128 + 0x260);
     At<void*>(loc0, 0xC0) = (loc128 + 0x220);
     At<u64>(loc0, 0x70) = v28;
     At<u64>(loc0, 0x78) = v29;
     At<u64>(loc0, 0x80) = v26;
     At<u64>(loc0, 0x88) = v27;
     u64 v30 = At<u64>((void*)t14, 0x20);
     u64 v31 = At<u64>((void*)t14, 0x28);
     u64 t19 = (u64)(r0 + (u64)(u64)(u32)v4 * (u64)(u64)(u32)0x90u);
     At<void*>(loc0, 0xA8) = (loc128 + 0x29C);
     At<void*>(loc0, 0xB0) = (loc128 + 0x26C);
     u64 t20 = (u64)(t19 + 0x88ull);
     v4f t21 = vzip1q_f32(t16, t18);
     v4f t22 = vzip2q_f32(t16, t18);
     u64 v32 = At<u64>(G_71013BE290, 0);
     u64 v33 = At<u64>(G_71013BE290, 0x8);
     At<void*>(loc0, 0x98) = (loc128 + 0x2FC);
     At<void*>(loc0, 0xA0) = (loc128 + 0x2CC);
     v4f t23 = vzip1q_f32(t15, t17);
     v4f t24 = vzip2q_f32(t15, t17);
     At<u64>(loc0, 0x10) = v32;
     At<u64>(loc0, 0x18) = v33;
     u64 v34 = At<u64>(G_71013BE250, 0);
     u64 v35 = At<u64>(G_71013BE258, 0);
     At<u64>(loc0, 0x60) = v30;
     At<u64>(loc0, 0x68) = v31;
     At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t22), 0);
     At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t22), 1);
     At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0);
     At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 1);
     At<u64>(loc0, 0x0) = v34;
     At<u64>(loc0, 0x8) = v35;
     At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t24), 0);
     At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t24), 1);
     At<u64>(loc0, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0);
     At<u64>(loc0, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 1);
     At<u64>(loc0, 0x110) = vgetq_lane_u64(vreinterpretq_u64_f32(t13), 0);
     At<u64>(loc0, 0x118) = vgetq_lane_u64(vreinterpretq_u64_f32(t13), 1);
     v4f l6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35)));
     v4f l7 = t18;
     v4f l8 = t17;
     v4f l9 = t15;
     v4f l10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31)));
     v4f l11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27)));
     u64 l12 = t10;
     u64 l13 = (u64)v5;
     u64 l14 = t20;
     for (;;) {
      u64 v36 = At<u64>((void*)l12, 0x0);
      u32 v37 = (u32)At<u8>((void*)v36, 0x288);
      if (v37 == 0) {
       goto tail2;  // cold
      }
      {
       u64 v38 = At<u64>((void*)v36, 0x208);
       u64 v39 = At<u64>((void*)v38, 0x18);
       u64 r3 = ((u64 (*)(void*, u64, f32, f32, f32, f32))v39)((u8*)v36 + 0x208, 0x18, vgetq_lane_f32(l6, 0), vgetq_lane_f32(l7, 0), vgetq_lane_f32(l8, 0), vgetq_lane_f32(l9, 0));
       if (r3 == 0) {
        goto tail2;  // cold
       }
       Fn_memcpy((u64)(u64)(loc128 + 0x40), G_71013C2F14, 0x40);
       u64 v40 = At<u64>(loc0, 0xF0);
       Fn_memcpy(v40, G_71013C0168, 0x30);
       u64 v41 = At<u64>(loc0, 0xE8);
       Fn_memcpy(v41, G_71013C0168, 0x30);
       u64 v42 = At<u64>(loc0, 0xE0);
       Fn_memcpy(v42, G_71013C0168, 0x30);
       u64 v43 = At<u64>(loc0, 0xD8);
       Fn_memcpy(v43, G_71013C0168, 0x30);
       u64 v44 = At<u64>(loc0, 0x100);
       Fn_memcpy(v44, G_71013C0168, 0x30);
       u64 v45 = At<u64>(loc0, 0xD0);
       Fn_memcpy(v45, G_71013C0168, 0x30);
       u64 v46 = At<u64>(loc0, 0xF8);
       Fn_memcpy(v46, G_71013C2F14, 0x40);
       u64 v47 = At<u64>(loc0, 0xC8);
       Fn_memcpy(v47, G_71013C2F14, 0x40);
       u64 v48 = At<u64>(loc0, 0xC0);
       Fn_memcpy(v48, G_71013C2F14, 0x40);
       u64 v49 = At<u64>(loc0, 0xB0);
       u64 v50 = At<u64>(loc0, 0xB8);
       At<u64>((void*)v50, 0x0) = 0x0;
       At<u32>((void*)v50, 0x8) = 0x0;
       Fn_memcpy(v49, G_71013C0168, 0x30);
       u64 v51 = At<u64>(loc0, 0xA8);
       Fn_memcpy(v51, G_71013C0168, 0x30);
       u64 v52 = At<u64>(loc0, 0xA0);
       Fn_memcpy(v52, G_71013C0168, 0x30);
       u64 v53 = At<u64>(loc0, 0x98);
       At<u64>((void*)v53, 0x0) = 0x0;
       At<u32>((void*)v53, 0x8) = 0x0;
       At<u16>(loc128, 0x308) = 0x101;
       f32 v54 = At<f32>((void*)v36, 0x128);
       f32 v55 = At<f32>((void*)v36, 0x158);
       f32 v56 = At<f32>((void*)v36, 0x138);
       f32 v57 = At<f32>((void*)v36, 0x148);
       f32 v58 = At<f32>((void*)v36, 0x12C);
       f32 v59 = At<f32>((void*)v36, 0x13C);
       f32 t25 = v54 * v55;
       f32 v60 = At<f32>((void*)v36, 0x14C);
       f32 t26 = v58 - t25;
       f32 t27 = v56 * v55;
       f32 t28 = v57 * v55;
       f32 t29 = v59 - t27;
       f32 t30 = v60 - t28;
       Floats4f r17 = Fn_memcpy((u64)(u64)(loc128 + 0x330), (u8*)v36 + 0x120, 0x2C);
       At<f32>(loc128, 0x33C) = t26;
       At<f32>(loc128, 0x34C) = t29;
       f32 t31 = v55 + v55;
       At<f32>(loc128, 0x35C) = t30;
       Fn_Init1DA748((loc128 + 0x40), (loc128 + 0x330), G_71013C0168);
       f32 v61 = At<f32>((void*)v36, 0x150);
       f32 v62 = At<f32>((void*)v36, 0x154);
       At<u64>(loc128, 0x310) = 0x3F80000000000000;
       At<u32>(loc128, 0x30C) = 0x2;
       At<u32>(loc128, 0x328) = 0x0;
       At<f32>(loc128, 0x32C) = t31;
       f32 t32 = -(v61);
       f32 t33 = -(v62);
       At<f32>(loc128, 0x318) = v61;
       At<f32>(loc128, 0x31C) = t32;
       At<f32>(loc128, 0x320) = t33;
       At<f32>(loc128, 0x324) = v62;
       Fn_710004A820((loc128 + 0x40), (loc128 + 0x30C));
       u64 v63 = At<u64>(loc0, 0x110);
       u64 v64 = At<u64>(loc0, 0x118);
       u64 v65 = At<u64>(loc0, 0x10);
       u64 v66 = At<u64>(loc0, 0x18);
       f32 v67 = At<f32>((void*)v36, 0x15C);
       v4f t34 = vsetq_lane_f32(v67, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 0);
       v4f t35 = vcombine_f32(vrecpe_f32(vget_low_f32(t34)), vdup_n_f32(0));
       v4f t36 = vcombine_f32(vrecps_f32(vget_low_f32(t35), vget_low_f32(t34)), vdup_n_f32(0));
       v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t36)), vdup_n_f32(0));
       u64 v68 = At<u64>(loc128, 0x1A0);
       u64 v69 = At<u64>(loc128, 0x1A8);
       u64 v70 = At<u64>(loc128, 0x160);
       u64 v71 = At<u64>(loc128, 0x168);
       u64 v72 = At<u64>(loc128, 0x1B0);
       u64 v73 = At<u64>(loc128, 0x1B8);
       u64 v74 = At<u64>(loc128, 0x1C0);
       u64 v75 = At<u64>(loc128, 0x1C8);
       v4f t38 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
       v4f t39 = vcombine_f32(vrecps_f32(vget_low_f32(t37), vget_low_f32(t34)), vdup_n_f32(0));
       v4f t40 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3F0000003F000000ull), vcreate_u64(0x3F0000003F000000ull))));
       v4f t41 = vfmaq_f32(t40, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))));
       v4f t42 = vfmaq_f32(t38, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))));
       v4f t43 = vfmaq_f32(t41, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))));
       v4f t44 = vfmaq_f32(t38, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3F0000003F000000ull), vcreate_u64(0x3F0000003F000000ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))));
       v4f t45 = vfmaq_f32(t42, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3F0000003F000000ull), vcreate_u64(0x3F0000003F000000ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))));
       v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
       v4f t47 = vfmaq_f32(t44, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))));
       v4f t48 = vsetq_lane_f32(vgetq_lane_f32(t46, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t49 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t46);
       v4f t50 = vaddq_f32(t43, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))));
       v4f t51 = vaddq_f32(t45, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))));
       v4f t52 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)))), 1), vreinterpretq_u64_f32(t49), 1));
       v4f t53 = vaddq_f32(t47, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))));
       v4f t54 = vdupq_laneq_f32(t50, 3);
       v4f t55 = vsetq_lane_f32(vgetq_lane_f32(t54, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
       v4f t56 = vdupq_laneq_f32(t51, 3);
       v4f t57 = vmulq_laneq_f32(t48, t53, 0);
       v4f t58 = vsetq_lane_f32(vgetq_lane_f32(t56, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
       v4f t59 = vdupq_laneq_f32(t53, 3);
       v4f t60 = vfmaq_laneq_f32(t57, t52, t53, 1);
       v4f t61 = vsetq_lane_f32(vgetq_lane_f32(t59, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
       v4f t62 = vmulq_laneq_f32(t48, t50, 0);
       v4f t63 = vfmaq_laneq_f32(t62, t52, t50, 1);
       v4f t64 = vmulq_laneq_f32(t48, t51, 0);
       v4f t65 = vfmaq_laneq_f32(t64, t52, t51, 1);
       u64 v76 = At<u64>(loc0, 0x0);
       u64 v77 = At<u64>(loc0, 0x8);
       v4f t66 = vfmaq_laneq_f32(t63, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), t50, 2);
       v4f t67 = vfmaq_laneq_f32(t60, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), t53, 2);
       v4f t68 = vfmaq_laneq_f32(t65, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), t51, 2);
       u64 v78 = At<u64>(loc128, 0x140);
       u64 v79 = At<u64>(loc128, 0x148);
       u64 v80 = At<u64>(loc128, 0x150);
       u64 v81 = At<u64>(loc128, 0x158);
       At<u64>((void*)l14, 0x28) = 0x0;
       At<u64>((void*)l14, 0x30) = 0x3F80000000000000;
       v4f t69 = vaddq_f32(t55, t66);
       v4f t70 = vaddq_f32(t61, t67);
       v4f t71 = vaddq_f32(t58, t68);
       v4f t72 = vdupq_laneq_f32(t70, 3);
       v4f t73 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), t69, 0);
       v4f t74 = vfmaq_laneq_f32(t73, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81))), t69, 1);
       v4f t75 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), t70, 0);
       v4f t76 = vfmaq_laneq_f32(t75, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81))), t70, 1);
       v4f t77 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), t71, 0);
       v4f t78 = vfmaq_laneq_f32(t77, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81))), t71, 1);
       v4f t79 = vdupq_laneq_f32(t69, 3);
       v4f t80 = vdupq_laneq_f32(t71, 3);
       v4f t81 = vfmaq_laneq_f32(t74, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), t69, 2);
       v4f t82 = vsetq_lane_f32(vgetq_lane_f32(t79, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
       v4f t83 = vfmaq_laneq_f32(t76, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), t70, 2);
       v4f t84 = vfmaq_laneq_f32(t78, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), t71, 2);
       v4f t85 = vsetq_lane_f32(vgetq_lane_f32(t72, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
       v4f t86 = vsetq_lane_f32(vgetq_lane_f32(t80, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
       v4f t87 = vaddq_f32(t82, t81);
       u64 v82 = At<u64>(loc0, 0x60);
       u64 v83 = At<u64>(loc0, 0x68);
       v4f t88 = vaddq_f32(t85, t83);
       v4f t89 = vaddq_f32(t86, t84);
       v4f t90 = vdupq_laneq_f32(t87, 3);
       u64 v84 = At<u64>(loc0, 0x70);
       u64 v85 = At<u64>(loc0, 0x78);
       u64 v86 = At<u64>(loc0, 0x80);
       u64 v87 = At<u64>(loc0, 0x88);
       v4f t91 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))), t87, 0);
       v4f t92 = vfmaq_laneq_f32(t91, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))), t87, 1);
       v4f t93 = vsetq_lane_f32(vgetq_lane_f32(t90, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
       v4f t94 = vdupq_laneq_f32(t88, 3);
       v4f t95 = vsetq_lane_f32(vgetq_lane_f32(t94, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
       v4f t96 = vdupq_laneq_f32(t89, 3);
       v4f t97 = vfmaq_laneq_f32(t92, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83))), t87, 2);
       v4f t98 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))), t89, 0);
       v4f t99 = vfmaq_laneq_f32(t98, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))), t89, 1);
       v4f t100 = vsetq_lane_f32(vgetq_lane_f32(t96, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
       v4f t101 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))), t88, 0);
       v4f t102 = vfmaq_laneq_f32(t101, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))), t88, 1);
       v4f t103 = vfmaq_laneq_f32(t99, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83))), t89, 2);
       v4f t104 = vfmaq_laneq_f32(t102, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83))), t88, 2);
       v4f t105 = vaddq_f32(t93, t97);
       At<f64>((void*)l14, -0x8) = vgetq_lane_f64(vreinterpretq_f64_f32(t105), 0);
       v4f t106 = vaddq_f32(t95, t104);
       v4f t107 = vextq_f32(t105, t105, 2);
       v4f t108 = vaddq_f32(t100, t103);
       At<f64>((void*)l14, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t107), 0);
       At<f64>((void*)l14, 0x8) = vgetq_lane_f64(vreinterpretq_f64_f32(t106), 0);
       v4f t109 = vextq_f32(t106, t106, 2);
       At<f64>((void*)l14, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t109), 0);
       At<f64>((void*)l14, 0x18) = vgetq_lane_f64(vreinterpretq_f64_f32(t108), 0);
       v4f t110 = vextq_f32(t108, t108, 2);
       At<f64>((void*)l14, 0x20) = vgetq_lane_f64(vreinterpretq_f64_f32(t110), 0);
       Floats2f r20 = Fn_Get1DA3B0(v36);
       At<f32>((void*)l14, 0x48) = r20.f0;
       At<f32>((void*)l14, 0x4C) = r20.f1;
       f32 v88 = At<f32>((void*)v36, 0x84);
       At<f32>((void*)l14, 0x50) = v88;
       u64 v89 = At<u64>((void*)r3, 0x0);
       u64 v90 = At<u64>((void*)v89, 0x18);
       u64 r21 = ((u64 (*)(u64, f32))v90)(r3, v88);
       u64 v91 = At<u64>(loc0, 0x108);
       u32 v92 = At<u32>((void*)r21, 0x68);
       u32 v93 = At<u32>((void*)v91, 0x44);
       u64 v94 = At<u64>(G_710182E4F0, 0);
       u64 v95 = G_710182EA10;
       u64 r22 = ((u64 (*)(void*, u64, u64))v95)((u8*)v94 + 0x8, (u64)v92, (u64)v93);
       At<u64>((void*)l14, 0x58) = r22;
       u64 v96 = At<u64>(loc0, 0x110);
       u64 v97 = At<u64>(loc0, 0x118);
       f32 v98 = At<f32>((void*)v36, 0x88);
       f32 v99 = At<f32>((void*)v36, 0x50);
       f32 v100 = At<f32>((void*)v36, 0x54);
       f32 t111 = v98 * v99;
       f32 v101 = At<f32>((void*)v36, 0x60);
       f32 v102 = At<f32>((void*)v36, 0x64);
       f32 t112 = v98 * v101;
       f32 v103 = At<f32>((void*)v36, 0x3C);
       f32 v104 = At<f32>((void*)v36, 0x40);
       f32 t113 = t111 + v103;
       f32 v105 = At<f32>((void*)v36, 0x70);
       f32 v106 = At<f32>((void*)v36, 0x74);
       f32 t114 = t112 + v104;
       f32 v107 = At<f32>((void*)v36, 0x44);
       f32 t115 = v98 * v105;
       f32 t116 = t115 + v107;
       f32 v108 = At<f32>((void*)v36, 0x80);
       f32 t117 = v99 * v108;
       f32 t118 = v101 * v108;
       u64 v109 = At<u64>(loc0, 0x40);
       u64 v110 = At<u64>(loc0, 0x48);
       u64 v111 = At<u64>(loc0, 0x50);
       u64 v112 = At<u64>(loc0, 0x58);
       f32 t119 = v105 * v108;
       v4f t120 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), vsetq_lane_f32(t113, vdupq_n_f32(0), 0), 0);
       v4f t121 = vfmaq_laneq_f32(t120, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110))), vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 0);
       f32 t122 = v100 + t117;
       f32 t123 = v102 + t118;
       u64 v113 = At<u64>(loc0, 0x20);
       u64 v114 = At<u64>(loc0, 0x28);
       u64 v115 = At<u64>(loc0, 0x30);
       u64 v116 = At<u64>(loc0, 0x38);
       f32 t124 = v106 + t119;
       v4f t125 = vfmaq_laneq_f32(t121, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))), vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 0);
       v4f t126 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), vsetq_lane_f32(t122, vdupq_n_f32(0), 0), 0);
       v4f t127 = vfmaq_laneq_f32(t126, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110))), vsetq_lane_f32(t123, vdupq_n_f32(0), 0), 0);
       v4f t128 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))), t125);
       v4f t129 = vfmaq_laneq_f32(t127, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))), vsetq_lane_f32(t124, vdupq_n_f32(0), 0), 0);
       v4f t130 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))), t129);
       v4f t131 = vsubq_f32(t128, t130);
       f32 t132 = vgetq_lane_f32(t131, 1);
       f32 t133 = t132 * vgetq_lane_f32(t131, 1);
       f32 t134 = vgetq_lane_f32(t131, 2);
       f32 t135 = __builtin_elementwise_fma(vgetq_lane_f32(t131, 0), vgetq_lane_f32(t131, 0), t133);
       f32 t136 = __builtin_elementwise_fma(t134, vgetq_lane_f32(t131, 2), t135);
       v4f m12;
       if (!(t136 > 1.1920928955078125e-07f)) {
        m12 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
       } else {
        v4f t137 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t136, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), 0);
        v4f t138 = vcombine_f32(vrecpe_f32(vget_low_f32(t137)), vdup_n_f32(0));
        v4f t139 = vcombine_f32(vrecps_f32(vget_low_f32(t138), vget_low_f32(t137)), vdup_n_f32(0));
        v4f t140 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t139)), vdup_n_f32(0));
        v4f t141 = vcombine_f32(vrecps_f32(vget_low_f32(t140), vget_low_f32(t137)), vdup_n_f32(0));
        v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t140), vget_low_f32(t141)), vdup_n_f32(0));
        m12 = t142;
       }
       f32 t143 = vgetq_lane_f32(t130, 1);
       f32 t144 = vgetq_lane_f32(t131, 0) * vgetq_lane_f32(m12, 0);
       f32 t145 = t132 * vgetq_lane_f32(m12, 0);
       f32 t146 = vgetq_lane_f32(t130, 2);
       f32 t147 = t134 * vgetq_lane_f32(m12, 0);
       At<f32>((void*)l14, 0x68) = t144;
       At<f32>((void*)l14, 0x6C) = t145;
       f32 t148 = t143 * t145;
       f32 t149 = __builtin_elementwise_fma(vgetq_lane_f32(t130, 0), t144, t148);
       f32 t150 = __builtin_elementwise_fma(t146, t147, t149);
       At<f32>((void*)l14, 0x70) = t147;
       At<f32>((void*)l14, 0x74) = t150;
       f32 v117 = At<f32>((void*)v36, 0x8C);
       f32 v118 = At<f32>((void*)v36, 0x50);
       f32 v119 = At<f32>((void*)v36, 0x54);
       f32 v120 = At<f32>((void*)v36, 0x60);
       f32 v121 = At<f32>((void*)v36, 0x64);
       f32 t151 = v117 * v118;
       f32 v122 = At<f32>((void*)v36, 0x3C);
       f32 v123 = At<f32>((void*)v36, 0x40);
       f32 t152 = v117 * v120;
       f32 t153 = t151 + v122;
       f32 v124 = At<f32>((void*)v36, 0x70);
       f32 v125 = At<f32>((void*)v36, 0x74);
       f32 t154 = t152 + v123;
       f32 v126 = At<f32>((void*)v36, 0x44);
       f32 t155 = v117 * v124;
       v4f t156 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), vsetq_lane_f32(t153, vdupq_n_f32(0), 0), 0);
       v4f t157 = vfmaq_laneq_f32(t156, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110))), vsetq_lane_f32(t154, vdupq_n_f32(0), 0), 0);
       f32 t158 = t155 + v126;
       f32 v127 = At<f32>((void*)v36, 0x80);
       f32 t159 = v118 * v127;
       f32 t160 = v120 * v127;
       v4f t161 = vfmaq_laneq_f32(t157, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))), vsetq_lane_f32(t158, vdupq_n_f32(0), 0), 0);
       f32 t162 = v119 - t159;
       f32 t163 = v121 - t160;
       f32 t164 = v124 * v127;
       f32 t165 = v125 - t164;
       v4f t166 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), vsetq_lane_f32(t162, vdupq_n_f32(0), 0), 0);
       v4f t167 = vfmaq_laneq_f32(t166, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110))), vsetq_lane_f32(t163, vdupq_n_f32(0), 0), 0);
       v4f t168 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))), t161);
       v4f t169 = vfmaq_laneq_f32(t167, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))), vsetq_lane_f32(t165, vdupq_n_f32(0), 0), 0);
       v4f t170 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))), t169);
       v4f t171 = vsubq_f32(t168, t170);
       f32 t172 = vgetq_lane_f32(t171, 1);
       f32 t173 = t172 * vgetq_lane_f32(t171, 1);
       f32 t174 = vgetq_lane_f32(t171, 2);
       f32 t175 = __builtin_elementwise_fma(vgetq_lane_f32(t171, 0), vgetq_lane_f32(t171, 0), t173);
       f32 t176 = __builtin_elementwise_fma(t174, vgetq_lane_f32(t171, 2), t175);
       v4f m16;
       if (!(t176 > 1.1920928955078125e-07f)) {
        m16 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
       } else {
        v4f t177 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t176, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), 0);
        v4f t178 = vcombine_f32(vrecpe_f32(vget_low_f32(t177)), vdup_n_f32(0));
        v4f t179 = vcombine_f32(vrecps_f32(vget_low_f32(t178), vget_low_f32(t177)), vdup_n_f32(0));
        v4f t180 = vcombine_f32(vmul_f32(vget_low_f32(t178), vget_low_f32(t179)), vdup_n_f32(0));
        v4f t181 = vcombine_f32(vrecps_f32(vget_low_f32(t180), vget_low_f32(t177)), vdup_n_f32(0));
        v4f t182 = vcombine_f32(vmul_f32(vget_low_f32(t180), vget_low_f32(t181)), vdup_n_f32(0));
        m16 = t182;
       }
       f32 t183 = vgetq_lane_f32(t170, 1);
       f32 t184 = vgetq_lane_f32(t171, 0) * vgetq_lane_f32(m16, 0);
       f32 t185 = t172 * vgetq_lane_f32(m16, 0);
       f32 t186 = vgetq_lane_f32(t170, 2);
       f32 t187 = t174 * vgetq_lane_f32(m16, 0);
       At<f32>((void*)l14, 0x78) = t184;
       At<f32>((void*)l14, 0x7C) = t185;
       f32 t188 = t183 * t185;
       f32 t189 = __builtin_elementwise_fma(vgetq_lane_f32(t170, 0), t184, t188);
       f32 t190 = __builtin_elementwise_fma(t186, t187, t189);
       At<f32>((void*)l14, 0x80) = t187;
       At<f32>((void*)l14, 0x84) = t190;
       goto tail3;
      }
      tail2:;
      {
       At<u32>((void*)l14, 0x50) = 0x0;
      }
      tail3:;
      u64 t191 = (u64)(l13 - 0x1ull);
      if (l13 != 0x1ull) {
       u64 nl12 = (u64)((u64)l12 + 0x8);
       u64 nl13 = t191;
       u64 nl14 = (u64)((u64)l14 + 0x90);
       l12 = nl12;
       l13 = nl13;
       l14 = nl14;
       continue;
      } else {
       break;
      }
     }
    }
    u64 v128 = self->mUnk08;
    u64 v129 = At<u64>((void*)v128, 0x0);
    u64 v130 = At<u64>((void*)v129, 0x18);
    u64 r23 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v130)(v128, 0x1A, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
    u64 v131 = At<u64>((void*)r23, 0x10);
    u64 v132 = At<u64>((void*)v2, 0x30);
    if (!(v131 == v132)) {
     u64 v133 = At<u64>((void*)r23, 0x18);
     u32 m42;
     u32 t193 = __atomic_sub_fetch((u32*)((u8*)v133 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m42 = t193;
     if ((s32)m42 <= (s32)0x0u) {
      u64 v134 = At<u64>((void*)r23, 0x18);  // cold
      u64 v135 = At<u64>((void*)v134, 0x0);  // cold
      u64 v136 = At<u64>((void*)v135, 0x8);  // cold
      ((void (*)(u64))v136)(v134);  // cold
     }
     u64 v137 = At<u64>((void*)v2, 0x30);
     At<u64>((void*)r23, 0x10) = v137;
     u64 v138 = At<u64>((void*)v2, 0x38);
     At<u64>((void*)r23, 0x18) = v138;
     __atomic_add_fetch((u32*)((u8*)v138 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v139 = self->mUnk08;
    u64 v140 = At<u64>((void*)v139, 0x0);
    u64 v141 = At<u64>((void*)v140, 0x18);
    u64 r25 = ((u64 (*)(u64, u64))v141)(v139, 0x1B);
    u64 v142 = At<u64>((void*)r25, 0x10);
    u64 v143 = self->mUnk20;
    if (!(v142 == v143)) {
     u64 v144 = At<u64>((void*)r25, 0x18);
     u32 m60;
     u32 t201 = __atomic_sub_fetch((u32*)((u8*)v144 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m60 = t201;
     if ((s32)m60 <= (s32)0x0u) {
      u64 v145 = At<u64>((void*)r25, 0x18);  // cold
      u64 v146 = At<u64>((void*)v145, 0x0);  // cold
      u64 v147 = At<u64>((void*)v146, 0x8);  // cold
      ((void (*)(u64))v147)(v145);  // cold
     }
     u64 v148 = self->mUnk20;
     At<u64>((void*)r25, 0x10) = v148;
     u64 v149 = self->mUnk28;
     At<u64>((void*)r25, 0x18) = v149;
     __atomic_add_fetch((u32*)((u8*)v149 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v150 = self->mUnk08;
    u64 v151 = At<u64>((void*)v150, 0x0);
    u64 v152 = At<u64>((void*)v151, 0x40);
    u64 r27 = ((u64 (*)(u64, u64))v152)(v150, 0x42);
    if (!(r27 == 0)) {
     At<u32>((void*)r27, 0x0) = 0x0;
    }
    u64 v153 = At<u64>(a2, 0x360);
    u32 v154 = At<u32>((void*)v153, 0x20);
    u32 v155 = At<u32>((void*)v153, 0x8);
    u32 v156 = At<u32>((void*)v153, 0xC);
    At<u64>(loc128, 0x40) = v153;
    At<u8>(loc128, 0x58) = 0x0;
    At<u32>(loc128, 0x50) = 0x0;
    At<u32>(loc128, 0x54) = v154;
    u32 v157 = (u32)At<u8>((void*)v153, 0x25);
    At<u32>(loc128, 0x48) = v155;
    At<u32>(loc128, 0x4C) = v156;
    At<u8>(loc128, 0x59) = (u8)v157;
    At<u32>(loc128, 0x5C) = 0x1;
    u64 v158 = At<u64>(G_710182E4F0, 0);
    new ((loc128 + 0x330)) Result(Fn_71001EA654(v153, v158, (u64)v155, (u64)v156, (loc128 + 0x50), (loc128 + 0x58), 0x1));
    u64 v159 = At<u64>(loc128, 0x330);
    u64 v160 = At<u64>(loc128, 0x338);
    At<u64>(loc128, 0x330) = 0x0;
    At<void*>(loc128, 0x338) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v161 = At<u64>(loc128, 0x338);
    u32 m80;
    u32 t213 = __atomic_sub_fetch((u32*)((u8*)v161 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m80 = t213;
    if ((s32)m80 <= (s32)0x0u) {
     u64 v162 = At<u64>(loc128, 0x338);  // cold
     u64 v163 = At<u64>((void*)v162, 0x0);  // cold
     u64 v164 = At<u64>((void*)v163, 0x8);  // cold
     ((void (*)(u64))v164)(v162);  // cold
    }
    u64 v165 = self->mUnk08;
    u64 v166 = At<u64>((void*)v165, 0x0);
    u64 v167 = At<u64>((void*)v166, 0x18);
    u64 r30 = ((u64 (*)(u64, u64))v167)(v165, 0x1C);
    u64 v168 = At<u64>((void*)r30, 0x10);
    u64 m95;
    if (v168 == v159) {
     m95 = r30;
    } else {
     u64 v169 = At<u64>((void*)r30, 0x18);
     u32 m82;
     u32 t217 = __atomic_sub_fetch((u32*)((u8*)v169 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m82 = t217;
     u64 m87;
     if ((s32)m82 <= (s32)0x0u) {
      u64 v170 = At<u64>((void*)r30, 0x18);  // cold
      u64 v171 = At<u64>((void*)v170, 0x0);  // cold
      u64 v172 = At<u64>((void*)v171, 0x8);  // cold
      u64 r31 = ((u64 (*)(u64))v172)(v170);  // cold
      m87 = r31;  // cold
     } else {
      m87 = r30;
     }
     At<u64>((void*)r30, 0x10) = v159;
     At<u64>((void*)r30, 0x18) = v160;
     __atomic_add_fetch((u32*)((u8*)v160 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m95 = m87;
    }
    self->mUnk60 = 0x1;
    u32 m99;
    u32 t225 = __atomic_sub_fetch((u32*)((u8*)v160 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m99 = t225;
    u64 m104;
    if ((s32)m99 <= (s32)0x0u) {
     u64 v173 = At<u64>((void*)v160, 0x0);  // cold
     u64 v174 = At<u64>((void*)v173, 0x8);  // cold
     u64 r32 = ((u64 (*)(u64))v174)(v160);  // cold
     m104 = r32;  // cold
    } else {
     m104 = m95;
    }
    m110 = m104;
   }
   m121 = m110;
  }
  tail1:;
  m132 = m121;
 }

}
