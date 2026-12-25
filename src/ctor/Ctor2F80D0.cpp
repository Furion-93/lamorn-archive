// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_71000C3ED4(void*, void*, void*, void*, f32) __asm__("Fn_71000C3ED4") NOCAPTURE;
f32 Fn_71002F89A4(u64, void*) __asm__("Fn_71002F89A4");
Result Fn_71008939E0(u64) __asm__("Fn_71008939E0") NOCAPTURE;
u64 Fn_CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindLinkedRecord(u64, void*) __asm__("_Z16FindLinkedRecordPK9ParamUserP11EntityWorld");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj2F80D0 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x490];
 u64 mUnk4C8;  // 0x4C8
 u8 mPad4D0[0x8];
 u64 mUnk4D8;  // 0x4D8
 u8 mPad4E0[0x8];
 f32 mUnk4E8;  // 0x4E8
 u8 mPad4EC[0x4];
 u8 mUnk4F0;  // 0x4F0
 u8 mPad4F1[0x3];
 f32 mUnk4F4;  // 0x4F4
 u8 mUnk4F8;  // 0x4F8
};

u64 Init2F80D0(Obj2F80D0* self, u8* a1, f32 f0);

// 0x71002F80D0
u64 Init2F80D0(Obj2F80D0* self, u8* a1, f32 f0) {
 alignas(16) u8 loc0[0x58];
 alignas(8) u8 loc58[0x48];
 u64 v0 = At<u64>(a1, 0x6F0268);
 u64 v1 = At<u64>((void*)v0, 0x20);
 u64 m225;
 if (v1 == 0) {
  m225 = (u64)(u64)self;
 } else {
  u64 v2 = At<u64>((void*)v1, 0xF0);
  u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
  u64 m2;
  u64 m7;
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
    if (v4 == 0x9007569Fu) {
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
   m7 = (u64)(u64)G_71013CE3C0;
   goto tail1;
  }
  tail0:;
  {
   u64 t2 = (u64)&((f32*)(v2))[v3];
   u64 m3;
   if (m2 == t2) {
    m3 = (u64)(u64)G_71013CE3C0;
   } else {
    u64 v5 = At<u64>((void*)v1, 0xB0);
    u64 t3 = (u64)(m2 - v2);
    u64 t4 = (u64)(v5 + t3);
    m3 = t4;
   }
   m7 = m3;
  }
  tail1:;
  u32 v6 = At<u32>((void*)m7, 0x0);
  u64 m217;
  if ((u32)(v6 + 0x1u) == 0) {
   m217 = (u64)(u64)self;
  } else {
   u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
   u64 t6 = (u64)((u64)(u64)a1 + (t5 << 4));
   u64 t7 = (u64)((u8*)t6) + 0x570160ull;
   u64 v7 = At<u64>((void*)t7, 0x0);
   u64 m208;
   if (v7 == 0) {
    m208 = (u64)(u64)self;
   } else {
    u32 v8 = At<u32>((void*)v7, 0x18);
    u64 m199;
    if (v8 != v6) {
     m199 = (u64)(u64)self;
    } else {
     u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
     u32 t8 = (u32)(v9 & 0x6u);
     u64 m190;
     if (t8 != 0x2u) {
      m190 = (u64)(u64)self;
     } else {
      u64 v10 = At<u64>((void*)v7, 0x0);
      u64 v11 = At<u64>((void*)v10, 0x10);
      u64 r0 = ((u64 (*)(u64))v11)(v7);
      u64 m181;
      if ((u32)r0 != 0x9007569Fu) {
       m181 = r0;
      } else {
       u32 v12 = At<u32>((void*)v7, 0xF50);
       u32 v13 = (u32)self->mUnk4F8;
       u32 t9 = (u32)((v12 == 0x2u) ? 1 : 0);
       u64 m15;
       if (v13 != t9) {
        u64 t10 = (u64)((v12 == 0x2u) ? 0x9B01FF3Bull : 0xE69CF7C3ull);
        u64 r1 = Fn_CEntityComponent_SendState(self, t10, a1);
        self->mUnk4F8 = (u8)t9;
        m15 = r1;
       } else {
        m15 = r0;
       }
       u64 m172;
       if (v12 == 0x2u) {
        u64 r2 = Fn_FindLinkedRecord(v7, a1);
        v4f t11 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 0);
        At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 1);
        if (!(r2 == 0)) {
         u64 v14 = self->mUnk4C8;
         if (!(v14 == 0)) {
          u64 v15 = At<u64>((void*)v14, 0x0);
          u64 v16 = At<u64>((void*)v15, 0x20);
          ((void (*)(u64, f32))v16)(v14, f0);
          u64 v17 = (u64)(s32)At<u32>((void*)r2, 0x220);
          v4f m24;
          f32 m23;
          if ((u32)v17 == 0) {
           m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m23 = 0.0f;
          } else {
           u64 v18 = At<u64>((void*)r2, 0xB40);
           u64 t12 = (u64)(v17 + (v17 << 3));
           u32 v19 = At<u32>((void*)r2, 0x0);
           u64 t13 = (u64)(t12 << 4);
           v4f m18;
           f32 m17;
           f32 l2 = 0.0f;
           v4f l3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           u64 l4 = t13;
           u64 l5 = v18;
           for (;;) {
            u32 v20 = At<u32>((void*)l5, 0x30);
            u64 t14 = (u64)((v20 != v19) ? l5 : (u64)((u64)l5 + 0x48));
            u64 t15 = (u64)(l4 - 0x90ull);
            f32 v21 = At<f32>((void*)t14, 0x8);
            f32 v22 = At<f32>((void*)t14, 0xC);
            f32 t16 = vgetq_lane_f32(l3, 0) + v21;
            f32 t17 = vgetq_lane_f32(l3, 1);
            f32 t18 = t17 + v22;
            v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 1);
            f32 v23 = At<f32>((void*)t14, 0x10);
            f32 t20 = l2 + v23;
            if (l4 != 0x90ull) {
             f32 nl2 = t20;
             v4f nl3 = vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(t19), 0), vdupq_n_f64(0), 0));
             u64 nl4 = t15;
             u64 nl5 = (u64)((u64)l5 + 0x90);
             l2 = nl2;
             l3 = nl3;
             l4 = nl4;
             l5 = nl5;
             continue;
            } else {
             m18 = t19;
             m17 = t20;
             break;
            }
           }
           m24 = m18;
           m23 = m17;
          }
          u32 t21 = __builtin_bit_cast(u32, vgetq_lane_f32(m24, 0));
          f32 m39;
          v4f m40;
          f32 m37;
          if ((u32)(0x7F800000u & (u32)~t21) == 0) {
           goto tail2;
          }
          {
           f32 t22 = vgetq_lane_f32(m24, 1);
           u32 t23 = __builtin_bit_cast(u32, t22);
           if ((u32)(0x7F800000u & (u32)~t23) == 0) {
            goto tail2;
           }
           u32 t24 = __builtin_bit_cast(u32, m23);
           if ((u32)(0x7F800000u & (u32)~t24) == 0) {
            goto tail2;
           }
           f32 t25 = t22 * t22;
           f32 t26 = __builtin_elementwise_fma(vgetq_lane_f32(m24, 0), vgetq_lane_f32(m24, 0), t25);
           f32 t27 = __builtin_elementwise_fma(m23, m23, t26);
           f32 v24 = G_71013BE960;
           f32 m31;
           v4f m32;
           f32 m28;
           if (!(t27 >= v24)) {
            m31 = 0.0f;
            m32 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m28 = 0.0f;
           } else {
            f64 t28 = __builtin_bit_cast(f64, (u64)t24);
            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(m24), vget_low_f32(m24)), vdup_n_f32(0));
            v4f t30 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t28, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m24), 1));
            v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t28, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vget_low_f32(vaddq_f32(t31, t29)), vdup_n_f32(0));
            v4f t33 = vcombine_f32(vpadd_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
            v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));
            v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
            v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
            v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
            v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
            v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));
            v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
            v4f t41 = vmulxq_laneq_f32(t30, t40, 0);
            f32 t42 = vgetq_lane_f32(t41, 2);
            f32 t43 = vgetq_lane_f32(t41, 1);
            m31 = t43;
            m32 = t41;
            m28 = t42;
           }
           m39 = m31;
           m40 = m32;
           m37 = m28;
           goto tail4;
          }
          tail2:;
          {
           m39 = 0.0f;
           m40 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m37 = 0.0f;
          }
          tail4:;
          u32 v25 = (u32)self->mUnk4F8;
          v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m39, vdupq_n_f32(0), 0), 0), m40, 1);
          At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t44), 0);
          At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t44), 1);
          u32 m66;
          if (v25 == 0) {
           m66 = 0x0;
          } else {
           f32 t45 = __builtin_fabsf(vgetq_lane_f32(m40, 0));
           f32 v26 = G_71013BEE0C;
           u32 m46;
           if (!(t45 < v26)) {
            m46 = 0x0;
           } else {
            f32 t46 = __builtin_fabsf(m39);
            u32 m44;
            if (!(t46 < v26)) {
             m44 = 0x0;
            } else {
             f32 t47 = __builtin_fabsf(m37);
             u32 t48 = (u32)((t47 < v26) ? 1 : 0);
             m44 = t48;
            }
            m46 = m44;
           }
           u32 m61;
           if (((m46 >> 0) & 1) != 0) {
            m61 = 0x0;
           } else {
            u64 v27 = self->mUnk4D8;
            u32 m56;
            if (v27 > v17) {
             m56 = 0x0;
            } else {
             f32 v28 = At<f32>(self, 0x4E0);
             f32 t49 = __builtin_fabsf(v28);
             f32 v29 = At<f32>(self, 0x4E4);
             f32 v30 = self->mUnk4E8;
             u32 m51;
             if (!(t49 < v26)) {
              goto tail5;
             }
             {
              f32 t50 = __builtin_fabsf(v29);
              if (!(t50 < v26)) {
               goto tail5;
              }
              f32 t51 = __builtin_fabsf(v30);
              if (!(t51 < v26)) {
               goto tail5;
              }
              m51 = 0x1;
              goto tail7;
             }
             tail5:;
             {
              f32 t52 = m39 * v29;
              f32 t53 = __builtin_elementwise_fma(v28, vgetq_lane_f32(m40, 0), t52);
              u64 v31 = self->mUnk30;
              f32 t54 = __builtin_elementwise_fma(v30, m37, t53);
              f32 v32 = At<f32>((void*)v31, 0x3C);
              f32 t55 = v32 + v32;
              f32 t56 = t54 + -1.0f;
              f32 t57 = __builtin_fabsf(t56);
              u32 t58 = (u32)((!(t57 < t55)) ? 1 : 0);
              m51 = t58;
             }
             tail7:;
             m56 = m51;
            }
            m61 = m56;
           }
           m66 = m61;
          }
          u32 v33 = (u32)self->mUnk4F0;
          At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m40), 0);
          At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m40), 1);
          At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, m39);
          At<u64>(loc0, 0x28) = 0x0;
          if (v33 == 0) {
           u64 v34 = self->mUnk20;
           u32 v35 = self->mUnk18;
           At<u32>(loc58, 0x10) = v35;
           u64 v36 = At<u64>((void*)v34, 0x38);
           At<u8>(loc58, 0x44) = 0x1;
           Fn_memcpy((loc58 + 0x14), v36, 0x30);
           if (!(m66 == 0)) {
            goto tail8;
           }
           u64 v37 = self->mUnk4C8;
           u64 v38 = At<u64>((void*)v37, 0x0);
           u64 v39 = At<u64>((void*)v38, 0x50);
           f32 r5 = ((f32 (*)(u64))v39)(v37);
           Fn_71000C3ED4((u8*)self + 0x90, a1, self, (loc58 + 0x10), r5);
          } else {
           f32 v40 = At<f32>(self, 0x4EC);
           f32 t59 = v40 + f0;
           u64 v41 = self->mUnk30;
           u64 v42 = self->mUnk20;
           At<f32>(self, 0x4EC) = t59;
           f32 v43 = At<f32>((void*)v41, 0x38);
           u32 v44 = self->mUnk18;
           u64 v45 = At<u64>((void*)v42, 0x38);
           At<u32>(loc58, 0x10) = v44;
           At<u8>(loc58, 0x44) = 0x1;
           Fn_memcpy((loc58 + 0x14), v45, 0x30);
           u32 t60 = (u32)((!(t59 >= v43)) ? 0x0u : m66);
           if (((t60 >> 0) & 1) != 0) {
            goto tail8;
           }
           u64 v46 = self->mUnk4C8;
           u64 v47 = At<u64>((void*)v46, 0x0);
           u64 v48 = At<u64>((void*)v47, 0x50);
           f32 r8 = ((f32 (*)(u64))v48)(v46);
           Fn_71000C3ED4((u8*)self + 0x90, a1, self, (loc58 + 0x10), r8);
          }
          goto tail9;
          tail8:;
          {
           u32 v49 = At<u32>((void*)r2, 0x78);
           v4f m92;
           f32 m89;
           f32 m91;
           f32 m93;
           f32 m94;
           if ((u32)(0x7F800000u & (u32)~v49) == 0) {
            f32 v50 = At<f32>((void*)r2, 0x7C);
            m89 = v50;
            goto tail10;
           }
           {
            u32 v51 = At<u32>((void*)r2, 0x7C);
            f32 t61 = __builtin_bit_cast(f32, v51);
            if ((u32)(0x7F800000u & (u32)~v51) == 0) {
             m89 = t61;
             goto tail10;
            }
            u32 v52 = At<u32>((void*)r2, 0x80);
            if ((u32)(0x7F800000u & (u32)~v52) == 0) {
             m89 = t61;
             goto tail10;
            }
            f32 t62 = __builtin_bit_cast(f32, v49);
            f32 t63 = t61 * t61;
            f32 t64 = __builtin_bit_cast(f32, v52);
            f32 t65 = __builtin_elementwise_fma(t62, t62, t63);
            f32 t66 = __builtin_elementwise_fma(t64, t64, t65);
            f32 v53 = G_71013BE960;
            v4f m84;
            f32 m83;
            f32 m85;
            f32 m86;
            if (!(t66 >= v53)) {
             m84 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
             m83 = t61;
             m85 = 0.0f;
             m86 = 0.0f;
            } else {
             f64 v54 = At<f64>((void*)r2, 0x78);
             v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
             f64 t68 = __builtin_bit_cast(f64, (u64)v52);
             f32 t69 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0)), 1);
             v4f t70 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t68, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0))), 1));
             v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t68, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t68, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
             v4f t72 = vcombine_f32(vget_low_f32(vaddq_f32(t71, t67)), vdup_n_f32(0));
             v4f t73 = vcombine_f32(vpadd_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
             v4f t74 = vcombine_f32(vrsqrte_f32(vget_low_f32(t73)), vdup_n_f32(0));
             v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
             v4f t76 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
             v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
             v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
             v4f t79 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t78)), vdup_n_f32(0));
             v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
             v4f t81 = vmulxq_laneq_f32(t70, t80, 0);
             f32 t82 = vgetq_lane_f32(t81, 2);
             f32 t83 = vgetq_lane_f32(t81, 1);
             m84 = t81;
             m83 = t69;
             m85 = t83;
             m86 = t82;
            }
            m92 = m84;
            m91 = m83;
            m93 = m85;
            m94 = m86;
            goto tail12;
           }
           tail10:;
           {
            m92 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m91 = m89;
            m93 = 0.0f;
            m94 = 0.0f;
           }
           tail12:;
           At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m92), 0);
           At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m92), 1);
           f32 v55 = At<f32>((void*)r2, 0x78);
           f32 t84 = v55 * v55;
           f32 t85 = __builtin_elementwise_fma(m91, m91, t84);
           f32 v56 = At<f32>((void*)r2, 0x80);
           f32 t86 = __builtin_elementwise_fma(v56, v56, t85);
           f32 m99;
           if (!(t86 > 0.0f)) {
            m99 = 0.0f;
           } else {
            u64 v57 = At<u64>(loc0, 0x40);
            u64 v58 = At<u64>(loc0, 0x48);
            f64 v59 = G_71013BF2E0;
            v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), 0);
            v4f t88 = vcombine_f32(vget_low_f32(vmaxq_f32(t87, vreinterpretq_f32_f64(vsetq_lane_f64(v59, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t89 = vcombine_f32(vrsqrte_f32(vget_low_f32(t88)), vdup_n_f32(0));
            v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
            v4f t91 = vcombine_f32(vrsqrts_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
            v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t91)), vdup_n_f32(0));
            v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
            v4f t94 = vcombine_f32(vrsqrts_f32(vget_low_f32(t88), vget_low_f32(t93)), vdup_n_f32(0));
            v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t94)), vdup_n_f32(0));
            f32 t96 = t86 * vgetq_lane_f32(t95, 0);
            m99 = t96;
           }
           f32 r10 = Fn_71002F89A4(v7, a1);
           f32 m106;
           if (!(r10 > 0.0f)) {
            m106 = 0.0f;
           } else {
            u64 v60 = At<u64>(loc0, 0x10);
            u64 v61 = At<u64>(loc0, 0x18);
            u64 v62 = At<u64>(loc0, 0x20);
            u64 v63 = At<u64>(loc0, 0x28);
            f32 t97 = __builtin_bit_cast(f32, (u32)v62) * m93;
            u64 v64 = At<u64>(loc0, 0x0);
            u64 v65 = At<u64>(loc0, 0x8);
            f32 t98 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v64), __builtin_bit_cast(f32, (u32)v60), t97);
            f32 t99 = __builtin_elementwise_fma(m94, m37, t98);
            f32 t100 = -1.0f - t99;
            f32 t101 = (t100 >= 0.0f) ? -1.0f : t99;
            f32 t102 = (t101 >= 0.0f) ? 0.0f : t101;
            f32 t103 = m99 - r10;
            f32 t104 = (t103 >= 0.0f) ? r10 : m99;
            f32 t105 = t104 / r10;
            f32 t106 = -(t102 * t105);
            m106 = t106;
           }
           u64 v66 = self->mUnk4C8;
           u64 v67 = At<u64>((void*)v66, 0x0);
           u64 v68 = At<u64>((void*)v67, 0x38);
           ((void (*)(u64, f32, f32, f32))v68)(v66, m106, JUNK_S(1), JUNK_S(2));
           u64 v69 = self->mUnk4C8;
           u64 v70 = At<u64>((void*)v69, 0x0);
           u64 v71 = At<u64>((void*)v70, 0x50);
           f32 r12 = ((f32 (*)(u64))v71)(v69);
           Fn_71000C3ED4((u8*)self + 0x90, a1, self, (loc58 + 0x10), r12);
           At<u64>(loc58, 0x0) = 0x0;
           At<void*>(loc58, 0x8) = G_7101825338;
           __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           u64 v72 = self->mUnk10;
           u64 v73 = (u64)(s32)At<u32>((void*)v72, 0x30);
           if (!((u32)v73 == 0)) {
            u64 v74 = At<u64>((void*)v72, 0x38);
            u64 t111 = (u64)(v73 << 6);
            u64 l6 = v74;
            u64 l7 = t111;
            for (;;) {
             u32 v75 = At<u32>((void*)l6, 0x0);
             if (v75 == 0x8270B149u) {
              Fn_FireConnection(self, a1, l6, (loc58 + 0x0), (loc58 + 0x10));
             }
             u64 t112 = (u64)(l7 - 0x40ull);
             if (l7 != 0x40ull) {
              u64 nl6 = (u64)((u64)l6 + 0x40);
              u64 nl7 = t112;
              l6 = nl6;
              l7 = nl7;
              continue;
             } else {
              break;
             }
            }
           }
           u64 v76 = At<u64>(loc58, 0x8);
           u32 m114;
           u32 t114 = __atomic_sub_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m114 = t114;
           if ((s32)m114 <= (s32)0x0u) {
            u64 v77 = At<u64>(loc58, 0x8);
            u64 v78 = At<u64>((void*)v77, 0x0);
            u64 v79 = At<u64>((void*)v78, 0x8);
            ((void (*)(u64))v79)(v77);
           }
           At<u32>(self, 0x4EC) = 0x0;
           self->mUnk4F0 = 0x1;
          }
          tail9:;
          u64 v80 = At<u64>(loc0, 0x30);
          u64 v81 = At<u64>(loc0, 0x38);
          self->mUnk4E8 = m37;
          self->mUnk4D8 = v17;
          At<u64>(self, 0x4E0) = v80;
         }
        }
        u64 r16 = Fn_FindLinkedRecord(v7, a1);
        if (!(r16 == 0)) {
         u64 v82 = self->mUnk20;
         u32 v83 = self->mUnk18;
         At<u32>(loc58, 0x10) = v83;
         u64 v84 = At<u64>((void*)v82, 0x38);
         At<u8>(loc58, 0x44) = 0x1;
         Fn_memcpy((loc58 + 0x14), v84, 0x30);
         f32 v85 = At<f32>((void*)r16, 0x84);
         f32 v86 = At<f32>((void*)r16, 0x88);
         f32 t117 = v85 * v85;
         f32 t118 = __builtin_elementwise_fma(v86, v86, t117);
         f32 v87 = At<f32>((void*)r16, 0x8C);
         f32 t119 = __builtin_elementwise_fma(v87, v87, t118);
         f32 m126;
         if (!(t119 > 0.0f)) {
          m126 = 0.0f;
         } else {
          u64 v88 = At<u64>(loc0, 0x40);
          u64 v89 = At<u64>(loc0, 0x48);
          f64 v90 = G_71013BF2E0;
          v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t119, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 0);
          v4f t121 = vcombine_f32(vget_low_f32(vmaxq_f32(t120, vreinterpretq_f32_f64(vsetq_lane_f64(v90, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          v4f t122 = vcombine_f32(vrsqrte_f32(vget_low_f32(t121)), vdup_n_f32(0));
          v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
          v4f t124 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t123)), vdup_n_f32(0));
          v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
          v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t125)), vdup_n_f32(0));
          v4f t127 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t126)), vdup_n_f32(0));
          v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t127)), vdup_n_f32(0));
          f32 t129 = t119 * vgetq_lane_f32(t128, 0);
          m126 = t129;
         }
         f32 r18 = Fn_71002F89A4(v7, a1);
         f32 m130;
         if (!(r18 > 0.0f)) {
          m130 = 0.0f;
         } else {
          f32 t130 = m126 - r18;
          f32 t131 = (t130 >= 0.0f) ? r18 : m126;
          f32 t132 = t131 / r18;
          m130 = t132;
         }
         Fn_71000C3ED4((u8*)self + 0x168, a1, self, (loc58 + 0x10), m130);
        }
        u64 v91 = self->mUnk20;
        u32 v92 = self->mUnk18;
        At<u8>(loc58, 0x44) = 0x1;
        At<u32>(loc58, 0x10) = v92;
        u64 v93 = At<u64>((void*)v91, 0x38);
        Fn_memcpy((loc58 + 0x14), v93, 0x30);
        f32 v94 = At<f32>((void*)v7, 0x25E8);
        f32 t133 = v94 + -1.0f;
        f32 v95 = G_71013BEEAC;
        f32 t134 = __builtin_fabsf(t133);
        f32 m162;
        if (t134 < v95) {
         u32 v96 = (u32)At<u8>(a1, 0x6F0920);
         f32 m153;
         if (v96 == 0) {
          m153 = v94;
         } else {
          u64 v97 = self->mUnk30;
          f32 v98 = At<f32>((void*)v97, 0x40);
          f32 m145;
          if (!(v98 > 0.0f)) {
           m145 = v94;
          } else {
           u64 v99 = At<u64>(a1, 0x6F0260);
           new ((loc58 + 0x0)) Result(Fn_71008939E0(v99));
           u64 v100 = At<u64>(loc58, 0x0);
           u64 v101 = At<u64>(loc58, 0x8);
           u32 m140;
           u32 t136 = __atomic_sub_fetch((u32*)((u8*)v101 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m140 = t136;
           if ((s32)m140 <= (s32)0x0u) {
            u64 v102 = At<u64>(loc58, 0x8);
            u64 v103 = At<u64>((void*)v102, 0x0);
            u64 v104 = At<u64>((void*)v103, 0x8);
            ((void (*)(u64))v104)(v102);
           }
           f32 t139 = v94 - v98;
           f32 r23 = Fn_RandomRangeF(v100, t139, v94);
           f32 v105 = self->mUnk4F4;
           f32 t140 = v105 - r23;
           f32 v106 = At<f32>((void*)v97, 0x44);
           f32 t141 = __builtin_elementwise_fma(t140, v106, r23);
           m145 = t141;
          }
          m153 = m145;
         }
         m162 = m153;
        } else {
         m162 = v94;
        }
        self->mUnk4F4 = m162;
        Fn_71000C3ED4((u8*)self + 0x240, a1, self, (loc58 + 0x10), m162);
        u64 v107 = self->mUnk20;
        u32 v108 = self->mUnk18;
        At<u8>(loc58, 0x44) = 0x1;
        u64 v109 = At<u64>((void*)v107, 0x38);
        At<u32>(loc58, 0x10) = v108;
        Fn_memcpy((loc58 + 0x14), v109, 0x30);
        f32 v110 = At<f32>((void*)v7, 0xF78);
        f32 v111 = G_71013BE9B0;
        f32 t142 = __builtin_fabsf(v110);
        f32 t143 = t142 / v111;
        Fn_71000C3ED4((u8*)self + 0x318, a1, self, (loc58 + 0x10), t143);
        u64 v112 = self->mUnk20;
        u32 v113 = self->mUnk18;
        At<u8>(loc58, 0x44) = 0x1;
        At<u32>(loc58, 0x10) = v113;
        u64 v114 = At<u64>((void*)v112, 0x38);
        Fn_memcpy((loc58 + 0x14), v114, 0x30);
        f32 v115 = At<f32>((void*)v7, 0x25E4);
        u64 r28 = Fn_71000C3ED4((u8*)self + 0x3F0, a1, self, (loc58 + 0x10), v115);
        m172 = r28;
       } else {
        m172 = m15;
       }
       m181 = m172;
      }
      m190 = m181;
     }
     m199 = m190;
    }
    m208 = m199;
   }
   m217 = m208;
  }
  m225 = m217;
 }
 return m225;
}
