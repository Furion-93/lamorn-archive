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
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710179F590[] __asm__("g_710179F590");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C368[] __asm__("g_710182C368");
extern u8 G_710190F798[] __asm__("g_710190F798");
extern u8 G_710190F7C8[] __asm__("g_710190F7C8") __attribute__((aligned(8)));
extern u8 G_71019E9AE4[] __asm__("g_71019E9AE4");
Result Fn_7100058FC0(void*, u64, u64) __asm__("Fn_7100058FC0");
u64 Fn_71000E4AF0(void*, void*, void*, u64, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000E4AF0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
Floats4f Fn_71001EDDCC(void*, void*, void*, f32) __asm__("Fn_71001EDDCC");
u64 Fn_71002E26FC(void*, void*, void*, void*, f32, f32, f32) __asm__("Fn_71002E26FC");
Result Fn_LookAt12CDEC(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Result Fn_NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");
Result Fn_Pose78F038_GetMatrix(void*) __asm__("_ZNK10Pose78F0389GetMatrixEv");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
f32 Fn_acosf(u64, f32) __asm__("acosf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjB3F9DC {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x120];
 u64 mUnk158;  // 0x158
 u8 mPad160[0x8];
 u64 mUnk168;  // 0x168
};

struct RetB3F9DC {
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
};

RetB3F9DC Fn_7100B3F9DC(ObjB3F9DC* self, u8* a1, u8* a2) __asm__("Fn_7100B3F9DC");

// 0x7100B3F9DC
RetB3F9DC Fn_7100B3F9DC(ObjB3F9DC* self, u8* a1, u8* a2) {
 alignas(4) u8 loc4[0x28];
 alignas(4) u8 loc2C[0xC];
 alignas(8) u8 loc38[0xEF8];
 RetB3F9DC ret;
 u64 v0 = self->mUnk20;
 u64 v1 = At<u64>((void*)v0, 0x38);
 Fn_memcpy(&ret, v1, 0x30);
 u64 v2 = At<u64>((void*)v0, 0xF0);
 u64 v3 = (u64)(s32)At<u32>((void*)v0, 0xE8);
 u64 m2;
 u64 m6;
 if ((u32)v3 == 0) {
  m2 = v2;
  goto tail0;
 }
 {
  u64 t0 = (u64)(v3 << 2);
  u64 l0 = v2;
  u64 l1 = t0;
  for (;;) {
   u32 v4 = At<u32>((void*)l0, 0x0);
   if (v4 == 0xE7D5ED8Bu) {
    m2 = l0;
    goto tail0;
   } else {
    u64 t1 = (u64)(l1 - 0x4ull);
    if (l1 != 0x4ull) {
     u64 nl0 = (u64)((u64)l0 + 0x4);
     u64 nl1 = t1;
     l0 = nl0;
     l1 = nl1;
     continue;
    } else {
     break;
    }
   }
  }
  m6 = (u64)(u64)G_71013CE3C0;
  goto tail1;
 }
 tail0:;
 {
  u64 t2 = (u64)&((f32*)(v2))[v3];
  u64 m3;
  if (m2 == t2) {
   m3 = (u64)(u64)G_71013CE3C0;  // cold
  } else {
   u64 v5 = At<u64>((void*)v0, 0xB0);
   u64 t3 = (u64)(m2 - v2);
   u64 t4 = (u64)(v5 + t3);
   m3 = t4;
  }
  m6 = m3;
 }
 tail1:;
 u32 v6 = At<u32>((void*)m6, 0x0);
 if ((u32)(v6 + 0x1u) == 0) {
  goto tail2;
 }
 {
  u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
  u64 t6 = (u64)(t5 << 4);
  u64 t7 = (u64)((u8*)a1 + 0x570160) + t6;
  u64 v7 = At<u64>((void*)t7, 0x0);
  if (v7 == 0) {
   goto tail2;
  }
  u32 v8 = At<u32>((void*)v7, 0x18);
  if (v8 != v6) {
   goto tail2;
  }
  u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
  u32 t8 = (u32)(v9 & 0x6u);
  if (t8 != 0x2u) {
   goto tail2;
  }
  u64 v10 = At<u64>((void*)v7, 0x0);
  u64 v11 = At<u64>((void*)v10, 0x10);
  u64 r1 = ((u64 (*)(u64))v11)(v7);
  if ((u32)r1 != 0xE7D5ED8Bu) {
   goto tail2;
  }
  u64 v12 = At<u64>((void*)v7, 0x0);
  u64 v13 = At<u64>((void*)v12, 0x10);
  u64 r2 = ((u64 (*)(u64))v13)(v7);
  if ((u32)r2 != 0xE7D5ED8Bu) {
   goto tail2;
  }
  u64 v14 = At<u64>((void*)v7, 0x208);
  u64 v15 = self->mUnk30;
  u64 v16 = At<u64>((void*)v14, 0x0);
  u64 v17 = At<u64>((void*)v16, 0x8);
  u32 v18 = At<u32>((void*)v15, 0x30);
  u32 m14;
  if ((s32)v18 < (s32)0x1u) {
   m14 = 0x811C9DC5;
  } else {
   u64 v19 = At<u64>((void*)v15, 0x20);
   u32 m12;
   u64 l2 = (u64)v18;
   u64 l3 = v19;
   u64 l4 = 0x811C9DC5;
   for (;;) {
    u32 v20 = (u32)At<u8>((void*)l3, 0x0);
    u32 t9 = (u32)((u32)l2 - 0x1u);
    u32 t10 = (u32)((u32)l4 ^ v20);
    u32 t11 = (u32)(t10 * 0x1000193u);
    if ((u32)l2 != 0x1u) {
     u64 nl2 = (u64)t9;
     u64 nl3 = (u64)((u64)l3 + 0x1);
     u64 nl4 = (u64)t11;
     l2 = nl2;
     l3 = nl3;
     l4 = nl4;
     continue;
    } else {
     m12 = t11;
     break;
    }
   }
   m14 = m12;
  }
  u64 v21 = At<u64>((void*)v17, 0x8);
  u64 v22 = At<u64>((void*)v21, 0x18);
  u64 v23 = At<u64>((void*)v22, 0x18);
  u64 v24 = At<u64>((void*)v23, 0x8);
  u32 v25 = (u32)At<u16>((void*)v24, 0x0);
  u32 m19;
  if ((u64)v25 == 0) {
   m19 = 0xFFFFFFFF;  // cold
  } else {
   u32 m15;
   u64 l5 = (u64)((u64)v23 + 0x10);
   u64 l6 = (u64)((u64)v24 + 0x8);
   u64 l7 = (u64)v25;
   for (;;) {
    u32 v26 = At<u32>((void*)l6, 0x0);
    if (v26 == m14) {
     u32 v27 = At<u32>((void*)l5, 0x0);
     m15 = v27;
     break;
    } else {
     u64 t12 = (u64)(l7 - 0x1ull);
     if (l7 != 0x1ull) {
      u64 nl5 = (u64)((u64)l5 + 0x4);
      u64 nl6 = (u64)((u64)l6 + 0x4);
      u64 nl7 = t12;
      l5 = nl5;
      l6 = nl6;
      l7 = nl7;
      continue;
     } else {
      m15 = 0xFFFFFFFF;
      break;
     }
    }
   }
   m19 = m15;
  }
  u32 v28 = At<u32>((void*)v15, 0x18);
  u32 m25;
  if ((s32)v28 < (s32)0x1u) {
   m25 = 0x811C9DC5;
  } else {
   u64 v29 = At<u64>((void*)v15, 0x8);
   u32 m22;
   u64 l8 = v29;
   u64 l9 = (u64)v28;
   u64 l10 = 0x811C9DC5;
   for (;;) {
    u32 v30 = (u32)At<u8>((void*)l8, 0x0);
    u32 t13 = (u32)((u32)l9 - 0x1u);
    u32 t14 = (u32)((u32)l10 ^ v30);
    u32 t15 = (u32)(t14 * 0x1000193u);
    if ((u32)l9 != 0x1u) {
     u64 nl8 = (u64)((u64)l8 + 0x1);
     u64 nl9 = (u64)t13;
     u64 nl10 = (u64)t15;
     l8 = nl8;
     l9 = nl9;
     l10 = nl10;
     continue;
    } else {
     m22 = t15;
     break;
    }
   }
   m25 = m22;
  }
  if (v25 == 0) {
   goto tail8;
  }
  {
   u8* l11 = (u8*)v24 + 0x8;
   u64 l13 = (u64)((u64)v23 + 0x10);
   u8* e12 = (u8*)((u64)(l11 + ((u64)v25) * 0x4));
   for (;;) {
    u32 v31 = At<u32>(l11, 0x0);
    if (v31 == m25) {
     if ((u32)(m19 + 0x1u) == 0) {
      goto tail8;
     } else {
      u32 v32 = At<u32>((void*)l13, 0x0);
      if ((u32)(v32 + 0x1u) == 0) {
       goto tail8;
      } else {
       new ((loc38 + 0x20)) Result(Fn_NodeMatrixA7714(v17, (u64)m19));
       f32 v33 = At<f32>(loc38, 0x20);
       f32 v34 = At<f32>(loc38, 0x30);
       f32 v35 = At<f32>(loc38, 0x40);
       f32 v36 = At<f32>(loc38, 0x48);
       f32 v37 = At<f32>(loc38, 0x28);
       f32 t16 = -(v33);
       f32 t17 = -(v35);
       f32 t18 = -(v34);
       f32 t19 = -(v37);
       v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 1);
       v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
       v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t21, 1);
       v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
       v4f t26 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t23)), vdup_n_f32(0));
       v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t24, 2);
       v4f t28 = vcombine_f32(vpadd_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
       v4f t29 = vcombine_f32(vrsqrte_f32(vget_low_f32(t28)), vdup_n_f32(0));
       v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
       v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
       v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
       v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
       v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t33)), vdup_n_f32(0));
       f32 t35 = -(v36);
       v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
       v4f t37 = vmulxq_laneq_f32(t27, t36, 0);
       f32 v38 = At<f32>(loc38, 0x2C);
       f32 t38 = t35 * vgetq_lane_f32(t37, 0);
       f32 v39 = At<f32>(loc38, 0x38);
       f32 v40 = At<f32>(loc38, 0x3C);
       f32 t39 = -(v39);
       f32 t40 = __builtin_elementwise_fma(v37, vgetq_lane_f32(t37, 2), t38);
       f32 v41 = At<f32>(loc38, 0x4C);
       f32 t41 = t39 * vgetq_lane_f32(t37, 2);
       f32 t42 = __builtin_elementwise_fma(v36, vgetq_lane_f32(t37, 1), t41);
       f32 t43 = t19 * vgetq_lane_f32(t37, 1);
       f32 t44 = __builtin_elementwise_fma(v39, vgetq_lane_f32(t37, 0), t43);
       f32 t45 = vgetq_lane_f32(t37, 2);
       v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
       v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 1);
       v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
       v4f t51 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), t48, 1);
       v4f t52 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t50)), vdup_n_f32(0));
       v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0), t51, 2);
       v4f t54 = vcombine_f32(vpadd_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
       f32 t55 = vgetq_lane_f32(t37, 1);
       v4f t56 = vcombine_f32(vrsqrte_f32(vget_low_f32(t54)), vdup_n_f32(0));
       v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
       v4f t58 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t57)), vdup_n_f32(0));
       v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
       f32 t60 = -(vgetq_lane_f32(t37, 0));
       v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
       v4f t62 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t61)), vdup_n_f32(0));
       f32 t63 = -(t45);
       ret.mUnk1C = v40;
       ret.mUnk20 = t63;
       v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t62)), vdup_n_f32(0));
       f32 t65 = -(t55);
       ret.mUnk0C = v38;
       ret.mUnk10 = t65;
       v4f t66 = vmulxq_laneq_f32(t53, t64, 0);
       f32 t67 = t63 * vgetq_lane_f32(t66, 0);
       f32 t68 = t65 * vgetq_lane_f32(t66, 2);
       f32 t69 = __builtin_elementwise_fma(t45, vgetq_lane_f32(t66, 1), t68);
       f32 t70 = t60 * vgetq_lane_f32(t66, 1);
       f32 t71 = __builtin_elementwise_fma(t55, vgetq_lane_f32(t66, 0), t70);
       ret.mUnk14 = vgetq_lane_f32(t66, 1);
       ret.mUnk00 = t60;
       ret.mUnk04 = vgetq_lane_f32(t66, 0);
       ret.mUnk24 = vgetq_lane_f32(t66, 2);
       f32 t72 = __builtin_elementwise_fma(vgetq_lane_f32(t37, 0), vgetq_lane_f32(t66, 2), t67);
       ret.mUnk08 = t69;
       ret.mUnk28 = t71;
       ret.mUnk2C = v41;
       ret.mUnk18 = t72;
       new ((loc38 + 0x20)) Result(Fn_NodeMatrixA7714(v17, (u64)v32));
       Fn_memcpy((loc38 + 0xE90), (u64)(u64)(loc38 + 0x20), 0x30);
       f32 v42 = At<f32>(loc38, 0xE90);
       f32 v43 = At<f32>(loc38, 0xEA0);
       f32 v44 = At<f32>(loc38, 0xEB0);
       f32 v45 = At<f32>(loc38, 0xEB8);
       f32 t73 = -(v42);
       f32 t74 = -(v43);
       f32 t75 = -(v44);
       f32 v46 = At<f32>(loc38, 0xE98);
       f32 v47 = At<f32>(loc38, 0xEA8);
       u64 v48 = (u64)(s32)At<u32>((void*)v0, 0xE8);
       v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
       v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 1);
       v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
       v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), t77, 1);
       f32 t82 = -(v45);
       v4f t83 = vcombine_f32(vget_low_f32(vaddq_f32(t78, t80)), vdup_n_f32(0));
       v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 0), t81, 2);
       f32 t85 = -(v47);
       v4f t86 = vcombine_f32(vpadd_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
       v4f t87 = vcombine_f32(vrsqrte_f32(vget_low_f32(t86)), vdup_n_f32(0));
       v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
       v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
       v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
       v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
       v4f t92 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t91)), vdup_n_f32(0));
       v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
       f32 t94 = -(v46);
       v4f t95 = vmulxq_laneq_f32(t84, t93, 0);
       f32 t96 = t82 * vgetq_lane_f32(t95, 0);
       f32 t97 = t85 * vgetq_lane_f32(t95, 2);
       f32 t98 = __builtin_elementwise_fma(v45, vgetq_lane_f32(t95, 1), t97);
       f32 t99 = t94 * vgetq_lane_f32(t95, 1);
       f32 t100 = __builtin_elementwise_fma(v47, vgetq_lane_f32(t95, 0), t99);
       f32 t101 = vgetq_lane_f32(t95, 2);
       f32 t102 = __builtin_elementwise_fma(v46, vgetq_lane_f32(t95, 2), t96);
       v4f t103 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t100, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
       v4f t106 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 1);
       v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t106)), vdup_n_f32(0));
       v4f t108 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), t104, 1);
       v4f t109 = vcombine_f32(vget_low_f32(vaddq_f32(t105, t107)), vdup_n_f32(0));
       v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t100, vdupq_n_f32(0), 0), 0), t108, 2);
       f32 t111 = -(vgetq_lane_f32(t95, 0));
       v4f t112 = vcombine_f32(vpadd_f32(vget_low_f32(t109), vget_low_f32(t109)), vdup_n_f32(0));
       v4f t113 = vcombine_f32(vrsqrte_f32(vget_low_f32(t112)), vdup_n_f32(0));
       v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
       v4f t115 = vcombine_f32(vrsqrts_f32(vget_low_f32(t112), vget_low_f32(t114)), vdup_n_f32(0));
       v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t115)), vdup_n_f32(0));
       v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t116)), vdup_n_f32(0));
       v4f t118 = vcombine_f32(vrsqrts_f32(vget_low_f32(t112), vget_low_f32(t117)), vdup_n_f32(0));
       f32 t119 = vgetq_lane_f32(t95, 1);
       f32 t120 = -(t119);
       v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t118)), vdup_n_f32(0));
       At<f32>(loc38, 0xEA0) = t120;
       v4f t122 = vmulxq_laneq_f32(t110, t121, 0);
       f32 t123 = -(t101);
       At<f32>(loc38, 0xEB0) = t123;
       f32 t124 = t123 * vgetq_lane_f32(t122, 0);
       f32 t125 = t120 * vgetq_lane_f32(t122, 2);
       f32 t126 = __builtin_elementwise_fma(t101, vgetq_lane_f32(t122, 1), t125);
       f32 t127 = t111 * vgetq_lane_f32(t122, 1);
       f32 t128 = __builtin_elementwise_fma(t119, vgetq_lane_f32(t122, 0), t127);
       At<f32>(loc38, 0xEA4) = vgetq_lane_f32(t122, 1);
       At<f32>(loc38, 0xEB4) = vgetq_lane_f32(t122, 2);
       u64 v49 = At<u64>((void*)v0, 0x38);
       u64 v50 = At<u64>((void*)v0, 0xF0);
       At<f32>(loc38, 0xE90) = t111;
       At<f32>(loc38, 0xE94) = vgetq_lane_f32(t122, 0);
       f32 t129 = __builtin_elementwise_fma(vgetq_lane_f32(t95, 0), vgetq_lane_f32(t122, 2), t124);
       At<f32>(loc38, 0xE98) = t126;
       At<f32>(loc38, 0xEB8) = t128;
       At<f32>(loc38, 0xEA8) = t129;
       u64 m28;
       u64 m31;
       if ((u32)v48 == 0) {
        m28 = v50;
        goto tail10;
       }
       {
        u64 t130 = (u64)(v48 << 2);
        u64 l14 = v50;
        u64 l15 = t130;
        for (;;) {
         u32 v51 = At<u32>((void*)l14, 0x0);
         if (v51 == 0x97E16E10u) {
          m28 = l14;
          goto tail10;
         } else {
          u64 t131 = (u64)(l15 - 0x4ull);
          if (l15 != 0x4ull) {
           u64 nl14 = (u64)((u64)l14 + 0x4);
           u64 nl15 = t131;
           l14 = nl14;
           l15 = nl15;
           continue;
          } else {
           break;
          }
         }
        }
        m31 = (u64)(u64)G_71013CE3C0;
        goto tail11;
       }
       tail10:;
       {
        u64 t132 = (u64)&((f32*)(v50))[v48];
        u64 m29;
        if ((u8*)m28 == (u8*)t132) {
         m29 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
         u64 v52 = At<u64>((void*)v0, 0xB0);
         u64 t133 = (u64)(m28 - v50);
         u64 t134 = (u64)(v52 + t133);
         m29 = t134;
        }
        m31 = m29;
       }
       tail11:;
       f32 v53 = At<f32>((void*)v49, 0x4);
       f32 v54 = At<f32>((void*)v49, 0x14);
       f32 v55 = At<f32>((void*)v49, 0x24);
       u32 v56 = At<u32>((void*)m31, 0x0);
       f32 m69;
       f32 m68;
       f32 m65;
       if ((u32)(v56 + 0x1u) == 0) {
        goto tail12;  // cold
       }
       {
        u64 t135 = (u64)((u64)v56 & 0x1FFFFull);
        u64 t136 = (u64)(t135 << 4);
        u64 t137 = (u64)((u8*)a1 + 0x570160) + t136;
        u64 v57 = At<u64>((void*)t137, 0x0);
        if (v57 == 0) {
         goto tail12;  // cold
        }
        u32 v58 = At<u32>((void*)v57, 0x18);
        if (v58 != v56) {
         goto tail12;  // cold
        }
        u32 v59 = (u32)At<u8>((void*)v57, 0x1C);
        u32 t138 = (u32)(v59 & 0x6u);
        if (t138 != 0x2u) {
         goto tail12;  // cold
        }
        u64 v60 = At<u64>((void*)v57, 0x0);
        u64 v61 = At<u64>((void*)v60, 0x10);
        u64 r6 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v61)(v57, vgetq_lane_f32(t95, 0), vgetq_lane_f32(t122, 0), t119, t123, t129, t111, t120, t128);
        if ((u32)r6 != 0x97E16E10u) {
         goto tail12;  // cold
        }
        u64 v62 = At<u64>((void*)v57, 0x0);
        u64 v63 = At<u64>((void*)v62, 0x10);
        u64 r7 = ((u64 (*)(u64))v63)(v57);
        f32 m53;
        f32 m52;
        f32 m49;
        if ((u32)r7 != 0x97E16E10u) {
         m53 = v55;
         m52 = v54;
         m49 = v53;
        } else {
         u8 t139 = __atomic_load_n((u8*)(G_710190F7C8), __ATOMIC_ACQUIRE);
         if ((((u32)t139 >> 0) & 1) == 0) {
          u64 r8 = Fn___cxa_guard_acquire(G_710190F7C8);  // cold
          if (!((u32)r8 == 0)) {  // cold
           Fn_memcpy(G_710190F798, (u64)(u64)G_71013C0168, 0x30);  // cold
           Fn___cxa_guard_release(G_710190F7C8);  // cold
          }
         }
         u32 v64 = (u32)At<u8>((void*)v57, 0x11C);
         void* m46;
         if (v64 != 0) {
          m46 = (u8*)v57 + 0xEC;  // cold
         } else {
          m46 = G_710190F798;
         }
         f32 v65 = At<f32>((void*)m46, 0x4);
         f32 v66 = At<f32>((void*)m46, 0x14);
         f32 v67 = At<f32>((void*)m46, 0x24);
         m53 = v67;
         m52 = v66;
         m49 = v65;
        }
        m69 = m53;
        m68 = m52;
        m65 = m49;
        goto tail14;
       }
       tail12:;
       {
        m69 = v55;
        m68 = v54;
        m65 = v53;
       }
       tail14:;
       u32 v68 = (u32)At<u8>(a2, 0xC);
       if (v68 == 0) {
        u64 v69 = self->mUnk20;
        new ((loc38 + 0xE80)) Result(Fn_7100058FC0(a1, v69, 0x1));
       } else {
        At<u8>(loc38, 0xE8C) = 0x1;
        u64 v70 = At<u64>(a2, 0x0);
        At<u64>(loc38, 0xE80) = v70;
        u32 v71 = At<u32>(a2, 0x8);
        At<u32>(loc38, 0xE88) = v71;
       }
       u64 v72 = At<u64>(a1, 0x6F02B8);
       u64 m73;
       if (v72 == 0) {
        Fn_710017316C(a1);  // cold
        u64 v73 = At<u64>(a1, 0x6F02B8);  // cold
        m73 = v73;  // cold
       } else {
        m73 = v72;
       }
       u64 v74 = self->mUnk30;
       v4f t140 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
       f32 v75 = ret.mUnk0C;
       At<u64>(loc38, 0xE48) = 0xFFFFFFFFFFFFFFFF;
       f32 v76 = ret.mUnk1C;
       f32 v77 = At<f32>(loc38, 0xEAC);
       At<u64>(loc38, 0xE5C) = 0x0;
       At<void*>(loc38, 0xE40) = G_710179FBD0;
       f32 v78 = At<f32>((void*)v74, 0x500);
       At<u64>(loc38, 0xE64) = 0x0;
       f32 v79 = ret.mUnk2C;
       f32 t141 = v76 - v77;
       f32 v80 = At<f32>(loc38, 0xEBC);
       f32 t142 = v79 - v80;
       At<f32>(loc4, 0x0) = m69;
       At<f32>(loc4, 0x4) = m68;
       u32 v81 = At<u32>(G_71013CB294, 0);
       At<u32>(loc38, 0xE6C) = 0x0;
       At<u32>(loc38, 0xE74) = 0x0;
       At<u8>(loc38, 0xE78) = 0x0;
       At<f32>(loc38, 0xE70) = v78;
       f32 v82 = At<f32>(loc38, 0xE9C);
       At<u32>(loc38, 0xE50) = v81;
       At<u32>(loc38, 0xE54) = v81;
       f32 t143 = v75 - v82;
       At<u32>(loc38, 0xE58) = v81;
       f32 t144 = t143 * t143;
       v4f t145 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t141, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t143, vdupq_n_f32(0), 0), 1);
       f32 t146 = __builtin_elementwise_fma(t141, t141, t144);
       f32 t147 = __builtin_elementwise_fma(t142, t142, t146);
       f32 m74;
       if (!(t147 > 0.0f)) {
        m74 = 0.0f;
       } else {
        f64 v83 = G_71013BF2E0;
        v4f t148 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t147, vdupq_n_f32(0), 0), 0), t140, 0);
        v4f t149 = vcombine_f32(vget_low_f32(vmaxq_f32(t148, vreinterpretq_f32_f64(vsetq_lane_f64(v83, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t150 = vcombine_f32(vrsqrte_f32(vget_low_f32(t149)), vdup_n_f32(0));
        v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t150)), vdup_n_f32(0));
        v4f t152 = vcombine_f32(vrsqrts_f32(vget_low_f32(t149), vget_low_f32(t151)), vdup_n_f32(0));
        v4f t153 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t152)), vdup_n_f32(0));
        v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));
        v4f t155 = vcombine_f32(vrsqrts_f32(vget_low_f32(t149), vget_low_f32(t154)), vdup_n_f32(0));
        v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t155)), vdup_n_f32(0));
        f32 t157 = t147 * vgetq_lane_f32(t156, 0);
        m74 = t157;
       }
       f32 v84 = At<f32>(loc38, 0xE80);
       f32 v85 = At<f32>(loc38, 0xE84);
       f32 v86 = At<f32>(loc38, 0xE88);
       At<f32>(loc4, 0x8) = m65;
       f32 t158 = v84 - v82;
       At<u64>(loc4, 0xC) = vgetq_lane_u64(vreinterpretq_u64_f32(t140), 0);
       At<u64>(loc4, 0x14) = vgetq_lane_u64(vreinterpretq_u64_f32(t140), 1);
       u32 t159 = __builtin_bit_cast(u32, t158);
       v4f m79;
       f32 m80;
       f32 m82;
       if ((u32)(0x7F800000u & (u32)~t159) == 0) {
        goto tail15;  // cold
       }
       {
        f32 t160 = v85 - v77;
        u32 t161 = __builtin_bit_cast(u32, t160);
        if ((u32)(0x7F800000u & (u32)~t161) == 0) {
         goto tail15;  // cold
        }
        f32 t162 = v86 - v80;
        u32 t163 = __builtin_bit_cast(u32, t162);
        if ((u32)(0x7F800000u & (u32)~t163) == 0) {
         goto tail15;  // cold
        }
        f32 t164 = t160 * t160;
        f32 t165 = __builtin_elementwise_fma(t158, t158, t164);
        f32 v87 = At<f32>(G_71013BE960, 0);
        f32 t166 = __builtin_elementwise_fma(t162, t162, t165);
        v4f m75;
        f32 m76;
        f32 m78;
        if (!(t166 >= v87)) {
         m75 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         m76 = 0.0f;
         m78 = 0.0f;
        } else {
         v4f t167 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t160, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t158, vdupq_n_f32(0), 0), 1);
         f64 t168 = __builtin_bit_cast(f64, (u64)t163);
         v4f t169 = vcombine_f32(vmul_f32(vget_low_f32(t167), vget_low_f32(t167)), vdup_n_f32(0));
         v4f t170 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t168, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t167), 1));
         v4f t171 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t168, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t168, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t172 = vcombine_f32(vget_low_f32(vaddq_f32(t171, t169)), vdup_n_f32(0));
         v4f t173 = vcombine_f32(vpadd_f32(vget_low_f32(t172), vget_low_f32(t172)), vdup_n_f32(0));
         v4f t174 = vcombine_f32(vrsqrte_f32(vget_low_f32(t173)), vdup_n_f32(0));
         v4f t175 = vcombine_f32(vmul_f32(vget_low_f32(t174), vget_low_f32(t174)), vdup_n_f32(0));
         v4f t176 = vcombine_f32(vrsqrts_f32(vget_low_f32(t173), vget_low_f32(t175)), vdup_n_f32(0));
         v4f t177 = vcombine_f32(vmul_f32(vget_low_f32(t174), vget_low_f32(t176)), vdup_n_f32(0));
         v4f t178 = vcombine_f32(vmul_f32(vget_low_f32(t177), vget_low_f32(t177)), vdup_n_f32(0));
         v4f t179 = vcombine_f32(vrsqrts_f32(vget_low_f32(t173), vget_low_f32(t178)), vdup_n_f32(0));
         v4f t180 = vcombine_f32(vmul_f32(vget_low_f32(t177), vget_low_f32(t179)), vdup_n_f32(0));
         v4f t181 = vmulxq_laneq_f32(t170, t180, 0);
         f32 t182 = vgetq_lane_f32(t181, 2);
         f32 t183 = vgetq_lane_f32(t181, 1);
         m75 = t181;
         m76 = t183;
         m78 = t182;
        }
        m79 = m75;
        m80 = m76;
        m82 = m78;
        goto tail17;
       }
       tail15:;
       {
        m79 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m80 = 0.0f;
        m82 = 0.0f;
       }
       tail17:;
       f32 t184 = __builtin_fabsf(vgetq_lane_f32(m79, 0));
       f32 v88 = At<f32>(G_71013BEE0C, 0);
       v4f t185 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m80, vdupq_n_f32(0), 0), 0), m79, 1);
       f32 t186 = __builtin_fabsf(m80);
       u32 t187 = (u32)((t184 < v88) ? 1 : 0);
       f32 t188 = __builtin_fabsf(m82);
       u32 t189 = (u32)((!(t186 < v88)) ? 0x0u : t187);
       u32 t190 = (u32)((t188 < v88) ? 1 : 0);
       u32 t191 = (u32)(((u32)(t189 & t190) != 0) ? (u32)-1 : 0);
       v4f t192 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(t191))), vdup_n_f32(0));
       v4f t193 = vcombine_f32(vget_low_f32(vbslq_f32(vreinterpretq_u32_f32(t192), t145, t185)), vdup_n_f32(0));
       f32 t194 = ((u32)(t189 & t190) != 0) ? t142 : m82;
       u32 t195 = __builtin_bit_cast(u32, vgetq_lane_f32(t193, 0));
       v4f m92;
       f32 m91;
       f32 m93;
       if ((u32)(0x7F800000u & (u32)~t195) == 0) {
        goto tail18;  // cold
       }
       {
        f32 t196 = vgetq_lane_f32(t193, 1);
        u32 t197 = __builtin_bit_cast(u32, t196);
        if ((u32)(0x7F800000u & (u32)~t197) == 0) {
         goto tail18;  // cold
        }
        u32 t198 = __builtin_bit_cast(u32, t194);
        if ((u32)(0x7F800000u & (u32)~t198) == 0) {
         goto tail18;  // cold
        }
        f32 t199 = t196 * t196;
        f32 t200 = __builtin_elementwise_fma(vgetq_lane_f32(t193, 0), vgetq_lane_f32(t193, 0), t199);
        f32 v89 = At<f32>(G_71013BE960, 0);
        f32 t201 = __builtin_elementwise_fma(t194, t194, t200);
        v4f m84;
        f32 m83;
        f32 m85;
        if (!(t201 >= v89)) {
         m84 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         m83 = 0.0f;
         m85 = 0.0f;
        } else {
         f64 t202 = __builtin_bit_cast(f64, (u64)t198);
         v4f t203 = vcombine_f32(vmul_f32(vget_low_f32(t193), vget_low_f32(t193)), vdup_n_f32(0));
         v4f t204 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t202, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t193), 1));
         v4f t205 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t202, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t202, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t206 = vcombine_f32(vget_low_f32(vaddq_f32(t205, t203)), vdup_n_f32(0));
         v4f t207 = vcombine_f32(vpadd_f32(vget_low_f32(t206), vget_low_f32(t206)), vdup_n_f32(0));
         v4f t208 = vcombine_f32(vrsqrte_f32(vget_low_f32(t207)), vdup_n_f32(0));
         v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t208), vget_low_f32(t208)), vdup_n_f32(0));
         v4f t210 = vcombine_f32(vrsqrts_f32(vget_low_f32(t207), vget_low_f32(t209)), vdup_n_f32(0));
         v4f t211 = vcombine_f32(vmul_f32(vget_low_f32(t208), vget_low_f32(t210)), vdup_n_f32(0));
         v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(t211), vget_low_f32(t211)), vdup_n_f32(0));
         v4f t213 = vcombine_f32(vrsqrts_f32(vget_low_f32(t207), vget_low_f32(t212)), vdup_n_f32(0));
         v4f t214 = vcombine_f32(vmul_f32(vget_low_f32(t211), vget_low_f32(t213)), vdup_n_f32(0));
         v4f t215 = vmulxq_laneq_f32(t204, t214, 0);
         f32 t216 = vgetq_lane_f32(t215, 2);
         f32 t217 = vgetq_lane_f32(t215, 1);
         m84 = t215;
         m83 = t217;
         m85 = t216;
        }
        m92 = m84;
        m91 = m83;
        m93 = m85;
        goto tail20;
       }
       tail18:;
       {
        m92 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m91 = 0.0f;
        m93 = 0.0f;
       }
       tail20:;
       f32 t218 = m74 * vgetq_lane_f32(m92, 0);
       f32 t219 = m74 * m91;
       u64 v90 = self->mUnk20;
       f32 t220 = m74 * m93;
       At<f32>(loc38, 0xE0C) = v82;
       At<f32>(loc38, 0xE10) = v77;
       At<f32>(loc38, 0xE14) = v80;
       At<f32>(loc38, 0xE34) = m91;
       u64 v91 = At<u64>((void*)v90, 0xF0);
       u64 v92 = (u64)(s32)At<u32>((void*)v90, 0xE8);
       At<f32>(loc38, 0xE38) = m93;
       f32 t221 = v82 + t218;
       f32 t222 = v77 + t219;
       f32 t223 = v80 + t220;
       At<f32>(loc38, 0xE3C) = m74;
       f32 t224 = t221 - v82;
       f32 t225 = t222 - v77;
       f32 t226 = t223 - v80;
       At<u32>(loc38, 0xC08) = 0x0;
       At<f32>(loc38, 0xE18) = t221;
       At<f32>(loc38, 0xE1C) = t222;
       At<f32>(loc38, 0xE20) = t223;
       At<f32>(loc38, 0xE30) = vgetq_lane_f32(m92, 0);
       At<f32>(loc38, 0xE24) = t224;
       At<f32>(loc38, 0xE28) = t225;
       At<f32>(loc38, 0xE2C) = t226;
       u64 m100;
       u64 m105;
       if ((u32)v92 == 0) {
        m100 = v91;
        goto tail21;
       }
       {
        u64 t227 = (u64)(v92 << 2);
        u64 l16 = v91;
        u64 l17 = t227;
        for (;;) {
         u32 v93 = At<u32>((void*)l16, 0x0);
         if (v93 == 0x21C57D2Bu) {
          m100 = l16;
          goto tail21;
         } else {
          u64 t228 = (u64)(l17 - 0x4ull);
          if (l17 != 0x4ull) {
           u64 nl16 = (u64)((u64)l16 + 0x4);
           u64 nl17 = t228;
           l16 = nl16;
           l17 = nl17;
           continue;
          } else {
           break;
          }
         }
        }
        m105 = (u64)(u64)G_71013CE3C0;
        goto tail22;
       }
       tail21:;
       {
        u64 t229 = (u64)&((f32*)(v91))[v92];
        u64 m101;
        if (m100 == t229) {
         m101 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
         u64 v94 = At<u64>((void*)v90, 0xB0);
         u64 t230 = (u64)(m100 - v91);
         u64 t231 = (u64)(v94 + t230);
         m101 = t231;
        }
        m105 = m101;
       }
       tail22:;
       u32 v95 = At<u32>((void*)m105, 0x0);
       u32 m123;
       if ((u32)(v95 + 0x1u) == 0) {
        m123 = 0xFFFFFFFF;  // cold
       } else {
        u64 t232 = (u64)((u64)v95 & 0x1FFFFull);
        u64 t233 = (u64)(t232 << 4);
        u64 t234 = (u64)((u8*)a1 + 0x570160) + t233;
        u64 v96 = At<u64>((void*)t234, 0x0);
        u32 m117;
        if (v96 == 0) {
         goto tail23;  // cold
        }
        {
         u32 v97 = At<u32>((void*)v96, 0x18);
         if (v97 != v95) {
          goto tail23;  // cold
         }
         u32 v98 = (u32)At<u8>((void*)v96, 0x1C);
         u32 t235 = (u32)(v98 & 0x6u);
         if (t235 != 0x2u) {
          goto tail23;  // cold
         }
         u64 v99 = At<u64>((void*)v96, 0x0);
         u64 v100 = At<u64>((void*)v99, 0x10);
         u64 r13 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v100)(v96, t224, t225, t226, m91, vgetq_lane_f32(m92, 0), m93, t221, t222);
         if ((u32)r13 != 0x21C57D2Bu) {
          goto tail23;  // cold
         }
         u64 v101 = At<u64>((void*)v96, 0x0);
         u64 v102 = At<u64>((void*)v101, 0x10);
         u64 r14 = ((u64 (*)(u64))v102)(v96);
         if ((u32)r14 != 0x21C57D2Bu) {
          goto tail23;  // cold
         }
         u32 v103 = At<u32>((void*)v96, 0x140);
         m117 = v103;
         goto tail25;
        }
        tail23:;
        {
         m117 = 0xFFFFFFFF;
        }
        tail25:;
        m123 = m117;
       }
       u64 v104 = self->mUnk168;
       u64 m128;
       if (v104 == 0) {
        At<u32>(loc38, 0x20) = m123;
        u64 r15 = Fn_71002E26FC((u8*)m73 + 0x1E190, (loc38 + 0xE0C), (loc38 + 0x20), (loc38 + 0xC08), JUNK_S(0), JUNK_S(1), JUNK_S(2));
        m128 = r15;
       } else {
        At<u32>(loc38, 0x20) = m123;
        u64 r16 = Fn_71000E4AF0((u8*)m73 + 0x1E190, (loc38 + 0xE0C), (loc38 + 0x20), v104, (loc38 + 0xC08), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
        m128 = r16;
       }
       At<f32>(loc38, 0xC04) = m74;
       At<u32>(loc38, 0x20) = 0x0;
       At<u8>(loc38, 0x24) = 0x0;
       At<u32>(loc38, 0x28) = 0x0;
       At<void*>(loc38, 0x60) = (loc38 + 0x2C);
       At<void*>(loc38, 0x988) = (loc38 + 0x74);
       u32 v105 = At<u32>(loc38, 0xC08);
       At<u32>(loc38, 0x68) = 0x0;
       At<u32>(loc38, 0x990) = 0x0;
       At<u8>(loc38, 0x6C) = 0x0;
       At<u32>(loc38, 0x70) = 0x0;
       At<u64>(loc38, 0x978) = 0x0;
       At<u64>(loc38, 0x980) = 0x0;
       At<u8>(loc38, 0x994) = 0x0;
       At<u32>(loc38, 0x998) = 0x0;
       At<u64>(loc38, 0xBE0) = 0x0;
       At<u64>(loc38, 0xBE8) = 0x0;
       At<void*>(loc38, 0xBF0) = (loc38 + 0x99C);
       At<u32>(loc38, 0xBF8) = 0xFFFFFFFF;
       At<u64>(loc38, 0x50) = 0x0;
       At<u64>(loc38, 0x58) = 0x0;
       f32 m152;
       f32 m153;
       f32 m154;
       u64 m157;
       if (v105 == 0) {
        m152 = v75;
        m153 = v76;
        m154 = v79;
        m157 = m128;
       } else {
        u64 v106 = self->mUnk158;
        u32 m145;
        u64 m141;
        u64 l18 = m128;
        u64 l19 = 0x0;
        u64 l20 = (u64)(u64)(loc38 + 0xC0C);
        for (;;) {
         u32 v107 = At<u32>((void*)l20, 0x0);
         u64 m130;
         if ((u32)(v107 + 0x1u) == 0) {
          goto tail26;
         }
         {
          u64 t236 = (u64)((u64)v107 & 0x7FFull);
          u64 t237 = (u64)&((u64*)(m73 + 0x10))[t236];
          u64 v108 = At<u64>((void*)t237, 0x0);
          if (v108 == 0) {
           goto tail26;
          }
          u32 v109 = At<u32>((void*)v108, 0x0);
          if (v109 != v107) {
           goto tail26;
          }
          m130 = v108;
          goto tail28;
         }
         tail26:;
         {
          m130 = 0x0;
         }
         tail28:;
         new ((loc38 + 0xEC0)) Result(Fn_Pose78F038_GetMatrix((u8*)m130 + 0x10));
         u64 v110 = At<u64>((void*)m130, 0x168);
         u64 v111 = At<u64>((void*)v110, 0x0);
         u64 v112 = At<u64>((void*)v111, 0x28);
         u64 r18 = ((u64 (*)(u64))v112)(v110);
         u64 v113 = At<u64>(loc38, 0xE40);
         u64 v114 = At<u64>((void*)v113, 0x28);
         u64 r19 = ((u64 (*)(void*))v114)((loc38 + 0xE40));
         u32 t238 = (u32)((u32)r18 + ((u32)r19 << 2));
         u64 t239 = (u64)((u64)t238 & 0xFFFFFFFCull);
         u64 m135;
         if (t239 != 0xCull) {
          m135 = 0x0;
         } else {
          u64 t240 = (u64)&((u64*)(G_710179F590))[(u64)t238];
          u64 v115 = At<u64>((void*)t240, 0x0);
          u64 r20 = ((u64 (*)(void*, void*, u64, void*, u64, void*, void*, void*))v115)((loc38 + 0xE40), (loc38 + 0xE90), v110, (loc38 + 0xEC0), v106, (loc38 + 0xE30), (loc38 + 0x20), (loc38 + 0xC04));
          m135 = r20;
         }
         u64 v116 = (u64)(s32)At<u32>(loc38, 0xC08);
         u32 t241 = (u32)((((u32)l19 != 0x1u) ? (u32)m135 != 0x0u : 0) ? (u32)m135 : (u32)l19);
         u64 t242 = (u64)((u64)(u64)((loc38 + 0xC0C)) + (v116 << 2));
         if ((u64)((u64)l20 + 0x4) != t242) {
          u64 nl18 = m135;
          u64 nl19 = (u64)t241;
          u64 nl20 = (u64)((u64)l20 + 0x4);
          l18 = nl18;
          l19 = nl19;
          l20 = nl20;
          continue;
         } else {
          m145 = t241;
          m141 = m135;
          break;
         }
        }
        f32 m147;
        f32 m148;
        f32 m149;
        if (m145 == 0) {
         m147 = v75;
         m148 = v76;
         m149 = v79;
        } else {
         f32 v117 = At<f32>(loc38, 0xE9C);
         ret.mUnk0C = v117;
         f32 v118 = At<f32>(loc38, 0xEAC);
         f32 v119 = At<f32>(loc38, 0xEBC);
         ret.mUnk1C = v118;
         ret.mUnk2C = v119;
         m147 = v117;
         m148 = v118;
         m149 = v119;
        }
        m152 = m147;
        m153 = m148;
        m154 = m149;
        m157 = m141;
       }
       f32 t243 = v84 - m152;
       f32 t244 = v85 - m153;
       f32 t245 = v86 - m154;
       f32 v120 = ret.mUnk18;
       f32 v121 = ret.mUnk28;
       u64 v122 = At<u64>(loc4, 0xC);
       u64 v123 = At<u64>(loc4, 0x14);
       At<f32>(loc38, 0xEC0) = t243;
       At<f32>(loc38, 0xEC4) = t244;
       f64 v124 = At<f64>(loc38, 0xEC0);
       v4f t246 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v124, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v124, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t247 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t245, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
       v4f t248 = vcombine_f32(vmul_f32(vget_low_f32(t247), vget_low_f32(t247)), vdup_n_f32(0));
       v4f t249 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t247), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v124, vdupq_n_f64(0), 0))), 1));
       v4f t250 = vcombine_f32(vget_low_f32(vaddq_f32(t248, t246)), vdup_n_f32(0));
       v4f t251 = vcombine_f32(vpadd_f32(vget_low_f32(t250), vget_low_f32(t250)), vdup_n_f32(0));
       v4f t252 = vcombine_f32(vrsqrte_f32(vget_low_f32(t251)), vdup_n_f32(0));
       v4f t253 = vcombine_f32(vmul_f32(vget_low_f32(t252), vget_low_f32(t252)), vdup_n_f32(0));
       v4f t254 = vcombine_f32(vrsqrts_f32(vget_low_f32(t251), vget_low_f32(t253)), vdup_n_f32(0));
       v4f t255 = vcombine_f32(vmul_f32(vget_low_f32(t252), vget_low_f32(t254)), vdup_n_f32(0));
       v4f t256 = vcombine_f32(vmul_f32(vget_low_f32(t255), vget_low_f32(t255)), vdup_n_f32(0));
       v4f t257 = vcombine_f32(vrsqrts_f32(vget_low_f32(t251), vget_low_f32(t256)), vdup_n_f32(0));
       f32 v125 = ret.mUnk08;
       v4f t258 = vcombine_f32(vmul_f32(vget_low_f32(t255), vget_low_f32(t257)), vdup_n_f32(0));
       v4f t259 = vmulxq_laneq_f32(t249, t258, 0);
       At<f64>(loc38, 0xEC0) = vgetq_lane_f64(vreinterpretq_f64_f32(t259), 0);
       f32 t260 = vgetq_lane_f32(t259, 2);
       At<f32>(loc38, 0xEC8) = vgetq_lane_f32(t259, 2);
       u64 t261 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t259), 0));
       f32 t262 = v125 * v125;
       f32 t263 = __builtin_elementwise_fma(v120, v120, t262);
       f32 t264 = __builtin_elementwise_fma(v121, v121, t263);
       u64 t265 = (u64)(t261 >> 32);
       f32 t266 = __builtin_bit_cast(f32, (u32)t261);
       f32 t267 = __builtin_bit_cast(f32, (u32)t265);
       f32 m167;
       if (!(t264 > 0.0f)) {
        m167 = 0.0f;
       } else {
        f64 v126 = G_71013BF2E0;
        v4f t268 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t264, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), 0);
        v4f t269 = vcombine_f32(vget_low_f32(vmaxq_f32(t268, vreinterpretq_f32_f64(vsetq_lane_f64(v126, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t270 = vcombine_f32(vrsqrte_f32(vget_low_f32(t269)), vdup_n_f32(0));
        v4f t271 = vcombine_f32(vmul_f32(vget_low_f32(t270), vget_low_f32(t270)), vdup_n_f32(0));
        v4f t272 = vcombine_f32(vrsqrts_f32(vget_low_f32(t269), vget_low_f32(t271)), vdup_n_f32(0));
        v4f t273 = vcombine_f32(vmul_f32(vget_low_f32(t270), vget_low_f32(t272)), vdup_n_f32(0));
        v4f t274 = vcombine_f32(vmul_f32(vget_low_f32(t273), vget_low_f32(t273)), vdup_n_f32(0));
        v4f t275 = vcombine_f32(vrsqrts_f32(vget_low_f32(t269), vget_low_f32(t274)), vdup_n_f32(0));
        v4f t276 = vcombine_f32(vmul_f32(vget_low_f32(t273), vget_low_f32(t275)), vdup_n_f32(0));
        f32 t277 = t264 * vgetq_lane_f32(t276, 0);
        m167 = t277;
       }
       f32 t278 = t266 * t266;
       f32 t279 = __builtin_elementwise_fma(t267, t267, t278);
       f32 t280 = __builtin_elementwise_fma(t260, t260, t279);
       f32 m183;
       f32 m182;
       if (!(t280 > 0.0f)) {
        m183 = t266;
        m182 = 0.0f;
       } else {
        f32 m176;
        f32 m175;
        if (!(m167 > 1.1920928955078125e-07f)) {
         m176 = t266;
         m175 = 0.0f;
        } else {
         v4f t281 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t280, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), 0);
         f64 v127 = G_71013BF2E0;
         v4f t282 = vcombine_f32(vget_low_f32(vmaxq_f32(t281, vreinterpretq_f32_f64(vsetq_lane_f64(v127, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t283 = vcombine_f32(vrsqrte_f32(vget_low_f32(t282)), vdup_n_f32(0));
         v4f t284 = vcombine_f32(vmul_f32(vget_low_f32(t283), vget_low_f32(t283)), vdup_n_f32(0));
         v4f t285 = vcombine_f32(vrsqrts_f32(vget_low_f32(t282), vget_low_f32(t284)), vdup_n_f32(0));
         v4f t286 = vcombine_f32(vmul_f32(vget_low_f32(t283), vget_low_f32(t285)), vdup_n_f32(0));
         v4f t287 = vcombine_f32(vmul_f32(vget_low_f32(t286), vget_low_f32(t286)), vdup_n_f32(0));
         v4f t288 = vcombine_f32(vrsqrts_f32(vget_low_f32(t282), vget_low_f32(t287)), vdup_n_f32(0));
         v4f t289 = vcombine_f32(vmul_f32(vget_low_f32(t286), vget_low_f32(t288)), vdup_n_f32(0));
         f32 t290 = t280 * vgetq_lane_f32(t289, 0);
         f32 m169;
         f32 m168;
         if (!(t290 > 1.1920928955078125e-07f)) {
          m169 = t266;
          m168 = 0.0f;
         } else {
          f32 t291 = v120 * t267;
          f32 t292 = __builtin_elementwise_fma(v125, t266, t291);
          f32 t293 = m167 * t290;
          f32 t294 = __builtin_elementwise_fma(v121, t260, t292);
          f32 t295 = t294 / t293;
          f32 t296 = -1.0f - t295;
          f32 t297 = (t296 >= 0.0f) ? -1.0f : t295;
          f32 t298 = t297 + -1.0f;
          f32 t299 = (t298 >= 0.0f) ? 1.0f : t297;
          f32 r21 = Fn_acosf(m157, t299);
          f32 v128 = G_71013BE4D4;
          f32 t300 = r21 * v128;
          f32 v129 = At<f32>(loc38, 0xEC0);
          m169 = v129;
          m168 = t300;
         }
         m176 = m169;
         m175 = m168;
        }
        m183 = m176;
        m182 = m175;
       }
       f32 t301 = __builtin_fabsf(m183);
       if (!(t301 < v88)) {
        goto tail29;
       }
       {
        f32 v130 = At<f32>(loc38, 0xEC4);
        f32 t302 = __builtin_fabsf(v130);
        if (!(t302 < v88)) {
         goto tail29;
        }
        f32 v131 = At<f32>(loc38, 0xEC8);
        f32 t303 = __builtin_fabsf(v131);
        if (!(t303 < v88)) {
         goto tail29;
        }
        goto tail31;
       }
       tail29:;
       {
        u64 v132 = At<u64>(loc38, 0xE80);
        f32 v133 = At<f32>(loc4, 0x8);
        At<u64>(loc38, 0x10) = v132;
        u32 v134 = At<u32>(loc38, 0xE88);
        At<u32>(loc38, 0x18) = v134;
        f32 m204;
        f32 m205;
        f32 m206;
        f32 m203;
        if (!(m182 > 30.0f)) {
         m204 = m152;
         m205 = m153;
         m206 = m154;
         m203 = 30.0f;
        } else {
         u8 t304 = __atomic_load_n((u8*)(G_71019E9AE4 + 0x4), __ATOMIC_ACQUIRE);
         if ((((u32)t304 >> 0) & 1) == 0) {
          u64 r22 = Fn___cxa_guard_acquire(G_71019E9AE4 + 0x4);  // cold
          if (!((u32)r22 == 0)) {  // cold
           At<u32>(G_71019E9AE4, 0) = 0x3F060A92;  // cold
           Fn___cxa_guard_release(G_71019E9AE4 + 0x4);  // cold
          }
         }
         f32 v135 = ret.mUnk08;
         f32 v136 = ret.mUnk18;
         At<f32>(loc38, 0x0) = v135;
         At<f32>(loc38, 0x4) = v136;
         f32 v137 = ret.mUnk28;
         At<f32>(loc38, 0x8) = v137;
         Floats4f r24 = Fn_71001EDDCC((loc38 + 0x0), (loc38 + 0xEC0), G_71019E9AE4, v137);
         f32 t305 = r24.f1 + r24.f1;
         f32 t306 = r24.f2 + r24.f2;
         u32 v138 = At<u32>(loc38, 0x8);
         f32 t307 = r24.f3 + r24.f3;
         f32 v139 = ret.mUnk0C;
         f32 v140 = ret.mUnk1C;
         f32 t308 = r24.f2 * t305;
         f32 t309 = r24.f2 * t306;
         f32 t310 = r24.f0 * t305;
         f32 t311 = r24.f0 * t306;
         f32 t312 = r24.f0 * t307;
         f32 t313 = r24.f1 * t305;
         f32 t314 = r24.f3 * t305;
         f32 t315 = r24.f3 * t306;
         f32 v141 = ret.mUnk2C;
         f32 t316 = r24.f3 * t307;
         f32 t317 = 1.0f - t309;
         f32 t318 = t308 - t312;
         f32 t319 = t308 + t312;
         f32 t320 = t314 + t311;
         f32 t321 = t314 - t311;
         f32 t322 = 1.0f - t313;
         f32 t323 = t317 - t316;
         f32 t324 = t322 - t316;
         v4f t325 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t319, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         f32 t326 = t315 - t310;
         v4f t327 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t323, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         v4f t328 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t321, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         f32 t329 = t310 + t315;
         v4f t330 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t324, vdupq_n_f32(0), 0), 0), t325, 1);
         v4f t331 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t318, vdupq_n_f32(0), 0), 0), t327, 1);
         v4f t332 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t329, vdupq_n_f32(0), 0), 0), t328, 1);
         v4f t333 = vzip1q_f32(t330, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
         v4f t334 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t326, vdupq_n_f32(0), 0), 0), t330, 2);
         f32 t335 = t322 - t309;
         v4f t336 = vzip1q_f32(t331, t332);
         v4f t337 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t320, vdupq_n_f32(0), 0), 0), t331, 2);
         v4f t338 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t335, vdupq_n_f32(0), 0), 0), t332, 2);
         v4f t339 = vzip2q_f32(t334, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
         v4f t340 = vzip1q_f32(t336, t333);
         v4f t341 = vzip2q_f32(t336, t333);
         v4f t342 = vzip2q_f32(t337, t338);
         v4f t343 = vzip1q_f32(t342, t339);
         f64 v142 = At<f64>(loc38, 0x0);
         v4f t344 = vmulq_laneq_f32(t340, vreinterpretq_f32_f64(vsetq_lane_f64(v142, vdupq_n_f64(0), 0)), 0);
         v4f t345 = vfmaq_laneq_f32(t344, t341, vreinterpretq_f32_f64(vsetq_lane_f64(v142, vdupq_n_f64(0), 0)), 1);
         f64 t346 = __builtin_bit_cast(f64, (u64)v138);
         v4f t347 = vfmaq_laneq_f32(t345, t343, vreinterpretq_f32_f64(vsetq_lane_f64(t346, vdupq_n_f64(0), 0)), 0);
         v4f t348 = vaddq_f32(t347, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
         f32 t349 = vgetq_lane_f32(t348, 1);
         f32 t350 = v140 + t349;
         f32 t351 = vgetq_lane_f32(t348, 2);
         f32 t352 = v139 + vgetq_lane_f32(t348, 0);
         At<f32>(loc38, 0x10) = t352;
         At<f32>(loc38, 0x14) = t350;
         f32 t353 = v141 + t351;
         At<f32>(loc38, 0x18) = t353;
         m204 = v139;
         m205 = v140;
         m206 = v141;
         m203 = t351;
        }
        f32 v143 = At<f32>(loc4, 0x4);
        At<f32>(loc38, 0x0) = m204;
        At<f32>(loc38, 0x4) = m205;
        At<f32>(loc38, 0x8) = m206;
        At<f32>(loc2C, 0x0) = v133;
        At<f32>(loc2C, 0x4) = v143;
        f32 v144 = At<f32>(loc4, 0x0);
        At<f32>(loc2C, 0x8) = v144;
        new (&ret) Result(Fn_LookAt12CDEC((loc38 + 0x0), (loc38 + 0x10), (loc2C + 0x0), 1.9073486328125e-06f, m203, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6)));
       }
       tail31:;
       u64 v145 = At<u64>(loc38, 0xBE8);
       if (v145 != 0) {
        u64 v146 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v147 = At<u64>(G_710182C348, 0);  // cold
        u64 t354 = (u64)(v145 - v147);  // cold
        u64 t355 = (u64)(t354 >> 17);  // cold
        u64 t356 = (u64)(t355 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t357 = (u64)((u8*)v146) + t356;  // cold
        u64 v148 = At<u64>((void*)t357, 0x0);  // cold
        u64 v149 = At<u64>(G_710182C368, 0);  // cold
        u64 t358 = (u64)((v148 == 0x0ull) ? v149 : v148);  // cold
        if (!(t358 == 0)) {  // cold
         u64 v150 = At<u64>((void*)t358, 0x0);  // cold
         u64 v151 = At<u64>((void*)v150, 0x30);  // cold
         ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v151)(t358, v145, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
        }
       }
       u64 v152 = At<u64>(loc38, 0x980);
       if (v152 != 0) {
        u64 v153 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v154 = At<u64>(G_710182C348, 0);  // cold
        u64 t359 = (u64)(v152 - v154);  // cold
        u64 t360 = (u64)(t359 >> 17);  // cold
        u64 t361 = (u64)(t360 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t362 = (u64)((u8*)v153) + t361;  // cold
        u64 v155 = At<u64>((void*)t362, 0x0);  // cold
        u64 v156 = At<u64>(G_710182C368, 0);  // cold
        u64 t363 = (u64)((v155 == 0x0ull) ? v156 : v155);  // cold
        if (!(t363 == 0)) {  // cold
         u64 v157 = At<u64>((void*)t363, 0x0);  // cold
         u64 v158 = At<u64>((void*)v157, 0x30);  // cold
         ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v158)(t363, v152, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
        }
       }
       u64 v159 = At<u64>(loc38, 0x58);
       if (v159 != 0) {
        u64 v160 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v161 = At<u64>(G_710182C348, 0);  // cold
        u64 t364 = (u64)(v159 - v161);  // cold
        u64 t365 = (u64)(t364 >> 17);  // cold
        u64 t366 = (u64)(t365 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t367 = (u64)((u8*)v160) + t366;  // cold
        u64 v162 = At<u64>((void*)t367, 0x0);  // cold
        u64 v163 = At<u64>(G_710182C368, 0);  // cold
        u64 t368 = (u64)((v162 == 0x0ull) ? v163 : v162);  // cold
        if (t368 == 0) {  // cold
         break;
        } else {
         u64 v164 = At<u64>((void*)t368, 0x0);  // cold
         u64 v165 = At<u64>((void*)v164, 0x30);  // cold
         ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v165)(t368, v159, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
         break;
        }
       } else {
        break;
       }
      }
     }
    } else {
     u8* nl11 = l11 + 0x4;
     if (nl11 != e12) {
      u64 nl13 = (u64)((u64)l13 + 0x4);
      l11 = nl11;
      l13 = nl13;
      continue;
     } else {
      goto tail8;
     }
    }
   }
   goto tail32;
  }
  tail8:;
  {
   if (!((u32)(m19 + 0x1u) != 0)) {
    goto tail2;
   }
  }
  tail32:;
  goto tail33;
 }
 tail2:;
 {
  f32 v166 = ret.mUnk0C;
  f32 v167 = ret.mUnk10;
  f32 v168 = ret.mUnk00;
  f32 t370 = v167 * 0.5f;
  f32 t371 = v168 * 0.5f;
  f32 v169 = ret.mUnk1C;
  f32 v170 = ret.mUnk20;
  f32 t372 = v170 * 0.5f;
  f32 t373 = 2.25f - t370;
  f32 t374 = 0.0f - t371;
  f32 t375 = 0.0f - t372;
  f32 t376 = t373 + v169;
  f32 t377 = t374 + v166;
  ret.mUnk1C = t376;
  ret.mUnk0C = t377;
  f32 v171 = ret.mUnk2C;
  f32 t378 = t375 + v171;
  ret.mUnk2C = t378;
 }
 tail33:;
 return ret;
}
