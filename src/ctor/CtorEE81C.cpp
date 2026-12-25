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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71000A79A0(u64) __asm__("Fn_71000A79A0");
u64 Fn_71000EF0B8(void*, void*, f32, f32) __asm__("Fn_71000EF0B8");
u64 Fn_71000EF1E0(u64, u64, f64) __asm__("Fn_71000EF1E0");
void Fn_71000EFFB4(u64, void*) __asm__("Fn_71000EFFB4");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjEE81C {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u64 mUnk18;  // 0x18
 u64 mUnk20;  // 0x20
 u64 mUnk28;  // 0x28
 u64 mUnk30;  // 0x30
 u64 mUnk38;  // 0x38
 u64 mUnk40;  // 0x40
 u64 mUnk48;  // 0x48
 u64 mUnk50;  // 0x50
 u8 mUnk58;  // 0x58
};

u64 InitEE81C(ObjEE81C* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x71000EE81C
u64 InitEE81C(ObjEE81C* self, u8* a1, u8* a2, u8* a3, f32 f0) {
 alignas(8) u8 loc8[0x8];
 alignas(16) u8 loc10[0x110];
 u32 v0 = (u32)self->mUnk58;
 void* m133;
 void* m132;
 if (v0 != 0) {
  u64 v1 = At<u64>(a2, 0x0);
  u64 v2 = At<u64>((void*)v1, 0x70);
  u64 r0 = ((u64 (*)(void*))v2)(a2);
  void* m131;
  if ((u32)r0 != 0x1u) {
   m131 = a1;
  } else {
   u32 v3 = At<u32>(a2, 0x6C8);
   void* m129;
   if (v3 != 0x1u) {
    m129 = a1;
   } else {
    u32 v4 = At<u32>(a2, 0x6B8);
    void* m127;
    if (v4 == 0) {
     m127 = a1;
    } else {
     u64 v5 = At<u64>(a2, 0x6C0);
     At<void*>(loc8, 0x0) = (u8*)a1 + 0x570160;
     u64 l0 = v5;
     for (;;) {
      u32 v6 = At<u32>((void*)l0, 0x0);
      if (!((u32)(v6 + 0x1u) == 0)) {
       u64 v7 = At<u64>(loc8, 0x0);
       u64 t0 = (u64)((u64)v6 & 0x1FFFFull);
       u64 t1 = (u64)(t0 << 4);
       u64 t2 = (u64)((u8*)v7) + t1;
       u64 v8 = At<u64>((void*)t2, 0x0);
       if (!(v8 == 0)) {
        u32 v9 = At<u32>((void*)v8, 0x18);
        if (!(v9 != v6)) {
         u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
         u32 t3 = (u32)(v10 & 0x6u);
         if (!(t3 != 0x2u)) {
          u64 v11 = At<u64>((void*)v8, 0x20);
          if (!(v11 == 0)) {
           u32 v12 = At<u32>((void*)v11, 0xF8);
           if (v12 == 0) {
            goto tail0;
           }
           {
            u64 v13 = At<u64>((void*)v11, 0x120);
            u64 v14 = At<u64>((void*)v13, 0x0);
            if (v14 == 0) {
             goto tail0;
            } else {
             goto tail1;
            }
            tail1:;
            {
             u64 v15 = At<u64>((void*)v14, 0x0);
             u64 v16 = At<u64>((void*)v15, 0x90);
             u64 r1 = ((u64 (*)(u64))v16)(v14);
             if (!(r1 == 0)) {
              u64 v17 = At<u64>((void*)r1, 0x8);
              u64 v18 = At<u64>((void*)v17, 0x18);
              u64 v19 = At<u64>((void*)v18, 0x18);
              u64 v20 = At<u64>((void*)v19, 0x8);
              u32 v21 = (u32)At<u16>((void*)v20, 0x0);
              if (!((u64)v21 == 0)) {
               u32 v22 = (u32)At<u16>((void*)r1, 0x16);
               u64 t4 = (u64)(r1 + (u64)v22);
               u32 v23 = At<u32>((void*)t4, 0xC);
               u64 l1 = (u64)((u64)v19 + 0x10);
               u64 l2 = (u64)((u64)v20 + 0x8);
               u64 l3 = (u64)v21;
               for (;;) {
                u32 v24 = At<u32>((void*)l2, 0x0);
                if (v24 == 0x1D88465Fu) {
                 u32 v25 = At<u32>((void*)l1, 0x0);
                 if ((u32)(v25 + 0x1u) == 0) {
                  break;
                 } else {
                  Fn_71000A79A0(r1);
                  new ((loc10 + 0x60)) Result(Fn_NodeMatrixA7714(r1, (u64)v23));
                  new ((loc10 + 0x30)) Result(Fn_NodeMatrixA7714(r1, (u64)v25));
                  new ((loc10 + 0x0)) Result(Fn_InvertMatrix34((loc10 + 0x30)));
                  u64 v26 = At<u64>(loc10, 0x0);
                  u64 v27 = At<u64>(loc10, 0x8);
                  u64 v28 = At<u64>(loc10, 0x10);
                  u64 v29 = At<u64>(loc10, 0x18);
                  u64 v30 = At<u64>(loc10, 0x80);
                  u64 v31 = At<u64>(loc10, 0x88);
                  u64 v32 = At<u64>(loc10, 0x60);
                  u64 v33 = At<u64>(loc10, 0x68);
                  u64 v34 = At<u64>(loc10, 0x70);
                  u64 v35 = At<u64>(loc10, 0x78);
                  v4f t5 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 0);
                  v4f t6 = vfmaq_laneq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 1);
                  v4f t7 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 3);
                  u64 v36 = At<u64>((void*)v11, 0x38);
                  v4f t8 = vfmaq_laneq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 2);
                  v4f t9 = vsetq_lane_f32(vgetq_lane_f32(t7, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                  v4f t10 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 3);
                  v4f t11 = vaddq_f32(t9, t8);
                  v4f t12 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 0);
                  v4f t13 = vfmaq_laneq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 1);
                  v4f t14 = vsetq_lane_f32(vgetq_lane_f32(t10, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                  v4f t15 = vfmaq_laneq_f32(t13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 2);
                  u64 v37 = At<u64>(loc10, 0x20);
                  u64 v38 = At<u64>(loc10, 0x28);
                  v4f t16 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 0);
                  v4f t17 = vfmaq_laneq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 1);
                  v4f t18 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 3);
                  v4f t19 = vsetq_lane_f32(vgetq_lane_f32(t18, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                  v4f t20 = vfmaq_laneq_f32(t17, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 2);
                  u64 v39 = self->mUnk28;
                  u64 v40 = self->mUnk30;
                  v4f t21 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 3);
                  v4f t22 = vaddq_f32(t14, t15);
                  v4f t23 = vaddq_f32(t19, t20);
                  v4f t24 = vmulq_laneq_f32(t11, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 0);
                  v4f t25 = vfmaq_laneq_f32(t24, t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 1);
                  v4f t26 = vsetq_lane_f32(vgetq_lane_f32(t21, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                  v4f t27 = vfmaq_laneq_f32(t25, t23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 2);
                  u64 v41 = self->mUnk38;
                  u64 v42 = self->mUnk40;
                  v4f t28 = vmulq_laneq_f32(t11, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 0);
                  v4f t29 = vfmaq_laneq_f32(t28, t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 1);
                  v4f t30 = vfmaq_laneq_f32(t29, t23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 2);
                  v4f t31 = vaddq_f32(t26, t27);
                  v4f t32 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 3);
                  v4f t33 = vsetq_lane_f32(vgetq_lane_f32(t32, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                  v4f t34 = vaddq_f32(t33, t30);
                  u64 v43 = self->mUnk48;
                  u64 v44 = self->mUnk50;
                  v4f t35 = vmulq_laneq_f32(t11, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), 0);
                  v4f t36 = vfmaq_laneq_f32(t35, t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), 1);
                  v4f t37 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), 3);
                  v4f t38 = vsetq_lane_f32(vgetq_lane_f32(t37, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                  At<u64>(loc10, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t31), 0);
                  At<u64>(loc10, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t31), 1);
                  At<u64>(loc10, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 0);
                  At<u64>(loc10, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 1);
                  v4f t39 = vfmaq_laneq_f32(t36, t23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), 2);
                  v4f t40 = vaddq_f32(t38, t39);
                  At<u64>(loc10, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t40), 0);
                  At<u64>(loc10, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t40), 1);
                  f32 v45 = At<f32>((void*)v36, 0x0);
                  f32 t41 = __builtin_fabsf(vgetq_lane_f32(t31, 0) - v45);
                  if (!(t41 < 1.1920928955078125e-07f)) {
                   goto tail3;
                  }
                  {
                   f32 t42 = vgetq_lane_f32(t31, 1);
                   f32 v46 = At<f32>((void*)v36, 0x4);
                   f32 t43 = __builtin_fabsf(t42 - v46);
                   if (!(t43 < 1.1920928955078125e-07f)) {
                    goto tail3;
                   }
                   f32 t44 = vgetq_lane_f32(t31, 2);
                   f32 v47 = At<f32>((void*)v36, 0x8);
                   f32 t45 = __builtin_fabsf(t44 - v47);
                   if (!(t45 < 1.1920928955078125e-07f)) {
                    goto tail3;
                   }
                   f32 t46 = vgetq_lane_f32(t31, 3);
                   f32 v48 = At<f32>((void*)v36, 0xC);
                   f32 t47 = __builtin_fabsf(t46 - v48);
                   if (!(t47 < 1.1920928955078125e-07f)) {
                    goto tail3;
                   }
                   f32 v49 = At<f32>((void*)v36, 0x10);
                   f32 t48 = __builtin_fabsf(vgetq_lane_f32(t34, 0) - v49);
                   if (!(t48 < 1.1920928955078125e-07f)) {
                    goto tail3;
                   }
                   f32 t49 = vgetq_lane_f32(t34, 1);
                   f32 v50 = At<f32>((void*)v36, 0x14);
                   f32 t50 = __builtin_fabsf(t49 - v50);
                   if (!(t50 < 1.1920928955078125e-07f)) {
                    goto tail3;
                   }
                   f32 t51 = vgetq_lane_f32(t34, 2);
                   f32 v51 = At<f32>((void*)v36, 0x18);
                   f32 t52 = __builtin_fabsf(t51 - v51);
                   if (!(t52 < 1.1920928955078125e-07f)) {
                    goto tail3;
                   }
                   f32 t53 = vgetq_lane_f32(t34, 3);
                   f32 v52 = At<f32>((void*)v36, 0x1C);
                   f32 t54 = __builtin_fabsf(t53 - v52);
                   if (!(t54 < 1.1920928955078125e-07f)) {
                    goto tail3;
                   }
                   f32 v53 = At<f32>((void*)v36, 0x20);
                   f32 t55 = __builtin_fabsf(vgetq_lane_f32(t40, 0) - v53);
                   if (!(t55 < 1.1920928955078125e-07f)) {
                    goto tail3;
                   }
                   f32 t56 = vgetq_lane_f32(t40, 1);
                   f32 v54 = At<f32>((void*)v36, 0x24);
                   f32 t57 = __builtin_fabsf(t56 - v54);
                   if (!(t57 < 1.1920928955078125e-07f)) {
                    goto tail3;
                   }
                   f32 t58 = vgetq_lane_f32(t40, 2);
                   f32 v55 = At<f32>((void*)v36, 0x28);
                   f32 t59 = __builtin_fabsf(t58 - v55);
                   if (!(t59 < 1.1920928955078125e-07f)) {
                    goto tail3;
                   }
                   f32 t60 = vgetq_lane_f32(t40, 3);
                   f32 v56 = At<f32>((void*)v36, 0x2C);
                   f32 t61 = __builtin_fabsf(t60 - v56);
                   if (!(t61 < 1.1920928955078125e-07f)) {
                    goto tail3;
                   }
                   goto tail14;
                  }
                  tail3:;
                  {
                   Fn_memcpy(v36, (u64)(u64)(loc10 + 0x0), 0x30);
                   f32 v57 = At<f32>(loc10, 0xC);
                   f32 v58 = At<f32>(loc10, 0x1C);
                   f32 v59 = At<f32>(loc10, 0x2C);
                   u64 v60 = At<u64>((void*)v11, 0x38);
                   At<f32>((void*)v60, 0x3C) = v57;
                   At<f32>((void*)v60, 0x40) = v58;
                   At<f32>((void*)v60, 0x44) = v59;
                   u64 v61 = At<u64>((void*)v11, 0x178);
                   if (v61 != 0) {
                    f32 l4 = v57;
                    u64 l5 = v61;
                    for (;;) {
                     u64 v62 = At<u64>((void*)l5, 0x18);
                     u64 v63 = At<u64>((void*)l5, 0x20);
                     u64 v64 = At<u64>((void*)l5, 0x28);
                     u64 t62 = (u64)(v62 + (u64)((s64)v64 >> 1));
                     u64 m5;
                     if ((((u32)v64 >> 0) & 1) == 0) {
                      m5 = v63;
                     } else {
                      u64 v65 = At<u64>((void*)t62, 0x0);
                      u64 t63 = (u64)((u8*)v65) + v63;
                      u64 v66 = At<u64>((void*)t63, 0x0);
                      m5 = v66;
                     }
                     u64 v67 = At<u64>((void*)l5, 0x10);
                     f32 r7 = ((f32 (*)(u64, u64, f32, f32, f32))m5)(t62, v11, l4, JUNK_S(1), JUNK_S(2));
                     if (v67 == 0) {
                      break;
                     } else {
                      f32 nl4 = r7;
                      u64 nl5 = v67;
                      l4 = nl4;
                      l5 = nl5;
                      continue;
                     }
                    }
                   }
                  }
                  tail14:;
                  Fn_71000EFFB4(r1, (loc10 + 0x0));
                  break;
                 }
                } else {
                 u64 t64 = (u64)(l3 - 0x1ull);
                 if (l3 != 0x1ull) {
                  u64 nl1 = (u64)((u64)l1 + 0x4);
                  u64 nl2 = (u64)((u64)l2 + 0x4);
                  u64 nl3 = t64;
                  l1 = nl1;
                  l2 = nl2;
                  l3 = nl3;
                  continue;
                 } else {
                  break;
                 }
                }
               }
              }
             }
            }
            goto tail15;
           }
           tail0:;
           {
            u64 v68 = At<u64>((void*)v11, 0xD0);
            u64 v69 = (u64)(s32)At<u32>((void*)v11, 0xC8);
            u64 m55;
            u64 m60;
            if ((u32)v69 == 0) {
             m55 = v68;
             goto tail16;
            }
            {
             u64 t65 = (u64)(v69 << 2);
             u64 l6 = v68;
             u64 l7 = t65;
             for (;;) {
              u32 v70 = At<u32>((void*)l6, 0x0);
              if (v70 == 0xDF31EC16u) {
               m55 = l6;
               goto tail16;
              } else {
               u64 t66 = (u64)(l7 - 0x4ull);
               if (l7 != 0x4ull) {
                u64 nl6 = (u64)((u64)l6 + 0x4);
                u64 nl7 = t66;
                l6 = nl6;
                l7 = nl7;
                continue;
               } else {
                break;
               }
              }
             }
             m60 = (u64)(u64)G_71013CE3C0;
             goto tail17;
            }
            tail16:;
            {
             u64 t67 = (u64)&((f32*)(v68))[v69];
             u64 m57;
             if ((u8*)m55 != (u8*)t67) {
              u64 v71 = At<u64>((void*)v11, 0xB0);
              u64 t68 = (u64)(m55 - v68);
              u64 t69 = (u64)(v71 + t68);
              m57 = t69;
             } else {
              m57 = (u64)(u64)G_71013CE3C0;
             }
             m60 = m57;
            }
            tail17:;
            u32 v72 = At<u32>((void*)m60, 0x0);
            if (!((u32)(v72 + 0x1u) == 0)) {
             u64 v73 = At<u64>(loc8, 0x0);
             u64 t70 = (u64)((u64)v72 & 0x1FFFFull);
             u64 t71 = (u64)(t70 << 4);
             u64 t72 = (u64)((u8*)v73) + t71;
             u64 v74 = At<u64>((void*)t72, 0x0);
             if (!(v74 == 0)) {
              u32 v75 = At<u32>((void*)v74, 0x18);
              if (!(v75 != v72)) {
               u32 v76 = (u32)At<u8>((void*)v74, 0x1C);
               u32 t73 = (u32)(v76 & 0x6u);
               if (!(t73 != 0x2u)) {
                u64 v77 = At<u64>((void*)v74, 0x0);
                u64 v78 = At<u64>((void*)v77, 0x10);
                u64 r9 = ((u64 (*)(u64))v78)(v74);
                if (!((u32)r9 != 0xDF31EC16u)) {
                 u64 v79 = At<u64>((void*)v74, 0x148);
                 if (v79 != 0) {
                  u64 v80 = At<u64>((void*)v79, 0x0);
                  u64 v81 = At<u64>((void*)v80, 0x90);
                  u64 r10 = ((u64 (*)(u64))v81)(v79);
                  if (!(r10 == 0)) {
                   u64 v82 = At<u64>((void*)r10, 0x8);
                   u64 v83 = At<u64>((void*)v82, 0x18);
                   u64 v84 = At<u64>((void*)v83, 0x18);
                   u64 v85 = At<u64>((void*)v84, 0x8);
                   u32 v86 = (u32)At<u16>((void*)v85, 0x0);
                   if (!((u64)v86 == 0)) {
                    u32 v87 = (u32)At<u16>((void*)r10, 0x16);
                    u64 t74 = (u64)(r10 + (u64)v87);
                    u32 v88 = At<u32>((void*)t74, 0xC);
                    u64 l8 = (u64)((u64)v84 + 0x10);
                    u64 l9 = (u64)((u64)v85 + 0x8);
                    u64 l10 = (u64)v86;
                    for (;;) {
                     u32 v89 = At<u32>((void*)l9, 0x0);
                     if (v89 == 0x1D88465Fu) {
                      u32 v90 = At<u32>((void*)l8, 0x0);
                      if ((u32)(v90 + 0x1u) == 0) {
                       break;
                      } else {
                       Fn_71000A79A0(r10);
                       new ((loc10 + 0x60)) Result(Fn_NodeMatrixA7714(r10, (u64)v88));
                       new ((loc10 + 0x30)) Result(Fn_NodeMatrixA7714(r10, (u64)v90));
                       new ((loc10 + 0x0)) Result(Fn_InvertMatrix34((loc10 + 0x30)));
                       u64 v91 = At<u64>(loc10, 0x0);
                       u64 v92 = At<u64>(loc10, 0x8);
                       u64 v93 = At<u64>(loc10, 0x10);
                       u64 v94 = At<u64>(loc10, 0x18);
                       u64 v95 = At<u64>(loc10, 0x80);
                       u64 v96 = At<u64>(loc10, 0x88);
                       u64 v97 = At<u64>(loc10, 0x60);
                       u64 v98 = At<u64>(loc10, 0x68);
                       u64 v99 = At<u64>(loc10, 0x70);
                       u64 v100 = At<u64>(loc10, 0x78);
                       v4f t75 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))), 0);
                       v4f t76 = vfmaq_laneq_f32(t75, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))), 1);
                       v4f t77 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))), 3);
                       u64 v101 = At<u64>((void*)v11, 0x38);
                       v4f t78 = vfmaq_laneq_f32(t76, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))), 2);
                       v4f t79 = vsetq_lane_f32(vgetq_lane_f32(t77, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                       v4f t80 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), 3);
                       v4f t81 = vaddq_f32(t79, t78);
                       v4f t82 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), 0);
                       v4f t83 = vfmaq_laneq_f32(t82, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), 1);
                       v4f t84 = vsetq_lane_f32(vgetq_lane_f32(t80, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                       v4f t85 = vfmaq_laneq_f32(t83, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), 2);
                       u64 v102 = At<u64>(loc10, 0x20);
                       u64 v103 = At<u64>(loc10, 0x28);
                       v4f t86 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), 0);
                       v4f t87 = vfmaq_laneq_f32(t86, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), 1);
                       v4f t88 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), 3);
                       v4f t89 = vsetq_lane_f32(vgetq_lane_f32(t88, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                       v4f t90 = vfmaq_laneq_f32(t87, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), 2);
                       u64 v104 = self->mUnk28;
                       u64 v105 = self->mUnk30;
                       v4f t91 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), 3);
                       v4f t92 = vaddq_f32(t84, t85);
                       v4f t93 = vaddq_f32(t89, t90);
                       v4f t94 = vmulq_laneq_f32(t81, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), 0);
                       v4f t95 = vfmaq_laneq_f32(t94, t92, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), 1);
                       v4f t96 = vsetq_lane_f32(vgetq_lane_f32(t91, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                       v4f t97 = vfmaq_laneq_f32(t95, t93, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), 2);
                       u64 v106 = self->mUnk38;
                       u64 v107 = self->mUnk40;
                       v4f t98 = vmulq_laneq_f32(t81, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v106), vcreate_u64(v107))), 0);
                       v4f t99 = vfmaq_laneq_f32(t98, t92, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v106), vcreate_u64(v107))), 1);
                       v4f t100 = vfmaq_laneq_f32(t99, t93, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v106), vcreate_u64(v107))), 2);
                       v4f t101 = vaddq_f32(t96, t97);
                       v4f t102 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v106), vcreate_u64(v107))), 3);
                       v4f t103 = vsetq_lane_f32(vgetq_lane_f32(t102, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                       v4f t104 = vaddq_f32(t103, t100);
                       u64 v108 = self->mUnk48;
                       u64 v109 = self->mUnk50;
                       v4f t105 = vmulq_laneq_f32(t81, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v108), vcreate_u64(v109))), 0);
                       v4f t106 = vfmaq_laneq_f32(t105, t92, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v108), vcreate_u64(v109))), 1);
                       v4f t107 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v108), vcreate_u64(v109))), 3);
                       v4f t108 = vsetq_lane_f32(vgetq_lane_f32(t107, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                       At<u64>(loc10, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t101), 0);
                       At<u64>(loc10, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t101), 1);
                       At<u64>(loc10, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 0);
                       At<u64>(loc10, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 1);
                       v4f t109 = vfmaq_laneq_f32(t106, t93, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v108), vcreate_u64(v109))), 2);
                       v4f t110 = vaddq_f32(t108, t109);
                       At<u64>(loc10, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t110), 0);
                       At<u64>(loc10, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t110), 1);
                       f32 v110 = At<f32>((void*)v101, 0x0);
                       f32 t111 = __builtin_fabsf(vgetq_lane_f32(t101, 0) - v110);
                       if (!(t111 < 1.1920928955078125e-07f)) {
                        goto tail18;
                       }
                       {
                        f32 t112 = vgetq_lane_f32(t101, 1);
                        f32 v111 = At<f32>((void*)v101, 0x4);
                        f32 t113 = __builtin_fabsf(t112 - v111);
                        if (!(t113 < 1.1920928955078125e-07f)) {
                         goto tail18;
                        }
                        f32 t114 = vgetq_lane_f32(t101, 2);
                        f32 v112 = At<f32>((void*)v101, 0x8);
                        f32 t115 = __builtin_fabsf(t114 - v112);
                        if (!(t115 < 1.1920928955078125e-07f)) {
                         goto tail18;
                        }
                        f32 t116 = vgetq_lane_f32(t101, 3);
                        f32 v113 = At<f32>((void*)v101, 0xC);
                        f32 t117 = __builtin_fabsf(t116 - v113);
                        if (!(t117 < 1.1920928955078125e-07f)) {
                         goto tail18;
                        }
                        f32 v114 = At<f32>((void*)v101, 0x10);
                        f32 t118 = __builtin_fabsf(vgetq_lane_f32(t104, 0) - v114);
                        if (!(t118 < 1.1920928955078125e-07f)) {
                         goto tail18;
                        }
                        f32 t119 = vgetq_lane_f32(t104, 1);
                        f32 v115 = At<f32>((void*)v101, 0x14);
                        f32 t120 = __builtin_fabsf(t119 - v115);
                        if (!(t120 < 1.1920928955078125e-07f)) {
                         goto tail18;
                        }
                        f32 t121 = vgetq_lane_f32(t104, 2);
                        f32 v116 = At<f32>((void*)v101, 0x18);
                        f32 t122 = __builtin_fabsf(t121 - v116);
                        if (!(t122 < 1.1920928955078125e-07f)) {
                         goto tail18;
                        }
                        f32 t123 = vgetq_lane_f32(t104, 3);
                        f32 v117 = At<f32>((void*)v101, 0x1C);
                        f32 t124 = __builtin_fabsf(t123 - v117);
                        if (!(t124 < 1.1920928955078125e-07f)) {
                         goto tail18;
                        }
                        f32 v118 = At<f32>((void*)v101, 0x20);
                        f32 t125 = __builtin_fabsf(vgetq_lane_f32(t110, 0) - v118);
                        if (!(t125 < 1.1920928955078125e-07f)) {
                         goto tail18;
                        }
                        f32 t126 = vgetq_lane_f32(t110, 1);
                        f32 v119 = At<f32>((void*)v101, 0x24);
                        f32 t127 = __builtin_fabsf(t126 - v119);
                        if (!(t127 < 1.1920928955078125e-07f)) {
                         goto tail18;
                        }
                        f32 t128 = vgetq_lane_f32(t110, 2);
                        f32 v120 = At<f32>((void*)v101, 0x28);
                        f32 t129 = __builtin_fabsf(t128 - v120);
                        if (!(t129 < 1.1920928955078125e-07f)) {
                         goto tail18;
                        }
                        f32 t130 = vgetq_lane_f32(t110, 3);
                        f32 v121 = At<f32>((void*)v101, 0x2C);
                        f32 t131 = __builtin_fabsf(t130 - v121);
                        if (!(t131 < 1.1920928955078125e-07f)) {
                         goto tail18;
                        }
                        goto tail29;
                       }
                       tail18:;
                       {
                        Fn_memcpy(v101, (u64)(u64)(loc10 + 0x0), 0x30);
                        f32 v122 = At<f32>(loc10, 0xC);
                        f32 v123 = At<f32>(loc10, 0x1C);
                        f32 v124 = At<f32>(loc10, 0x2C);
                        u64 v125 = At<u64>((void*)v11, 0x38);
                        At<f32>((void*)v125, 0x3C) = v122;
                        At<f32>((void*)v125, 0x40) = v123;
                        At<f32>((void*)v125, 0x44) = v124;
                        u64 v126 = At<u64>((void*)v11, 0x178);
                        if (v126 != 0) {
                         f32 l11 = v122;
                         u64 l12 = v126;
                         for (;;) {
                          u64 v127 = At<u64>((void*)l12, 0x18);
                          u64 v128 = At<u64>((void*)l12, 0x20);
                          u64 v129 = At<u64>((void*)l12, 0x28);
                          u64 t132 = (u64)(v127 + (u64)((s64)v129 >> 1));
                          u64 m66;
                          if ((((u32)v129 >> 0) & 1) == 0) {
                           m66 = v128;
                          } else {
                           u64 v130 = At<u64>((void*)t132, 0x0);
                           u64 t133 = (u64)((u8*)v130) + v128;
                           u64 v131 = At<u64>((void*)t133, 0x0);
                           m66 = v131;
                          }
                          u64 v132 = At<u64>((void*)l12, 0x10);
                          f32 r16 = ((f32 (*)(u64, u64, f32, f32, f32))m66)(t132, v11, l11, JUNK_S(1), JUNK_S(2));
                          if (v132 == 0) {
                           break;
                          } else {
                           f32 nl11 = r16;
                           u64 nl12 = v132;
                           l11 = nl11;
                           l12 = nl12;
                           continue;
                          }
                         }
                        }
                       }
                       tail29:;
                       Fn_71000EFFB4(r10, (loc10 + 0x0));
                       break;
                      }
                     } else {
                      u64 t134 = (u64)(l10 - 0x1ull);
                      if (l10 != 0x1ull) {
                       u64 nl8 = (u64)((u64)l8 + 0x4);
                       u64 nl9 = (u64)((u64)l9 + 0x4);
                       u64 nl10 = t134;
                       l8 = nl8;
                       l9 = nl9;
                       l10 = nl10;
                       continue;
                      } else {
                       break;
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
           tail15:;
          }
         }
        }
       }
      }
      u64 v133 = At<u64>(a2, 0x6C0);
      u64 v134 = (u64)(s32)At<u32>(a2, 0x6B8);
      u64 t135 = (u64)&((f32*)(v133))[v134];
      if ((u8*)((u64)l0 + 0x4) != (u8*)t135) {
       l0 = (u64)((u64)l0 + 0x4);
       continue;
      } else {
       break;
      }
     }
     m127 = a1;
    }
    m129 = m127;
   }
   m131 = m129;
  }
  self->mUnk58 = 0x0;
  m133 = a2;
  m132 = m131;
 } else {
  m133 = a2;
  m132 = a1;
 }
 u64 v135 = self->mUnk20;
 void* m156;
 u64 m155;
 if (v135 == 0) {
  m156 = a3;
  m155 = v135;
 } else {
  f64 t136 = (f64)f0;
  u64 r18 = Fn_71000EF1E0(v135, 0x0, t136);
  void* m154;
  u64 m152;
  if ((((u32)r18 >> 0) & 1) == 0) {
   m154 = a3;
   m152 = r18;
  } else {
   u64 v136 = self->mUnk10;
   u32 v137 = (u32)At<u8>((void*)v136, 0x31);
   if (!(v137 == 0)) {
    u32 v138 = At<u32>((void*)m133, 0x1C0);
    if (!((u32)(v138 + 0x1u) == 0)) {
     u64 t137 = (u64)((u64)v138 & 0x1FFFFull);
     u64 t138 = (u64)((u64)(u64)m132 + (t137 << 4));
     u64 t139 = (u64)((u8*)t138) + 0x570160ull;
     u64 v139 = At<u64>((void*)t139, 0x0);
     if (!(v139 == 0)) {
      u32 v140 = At<u32>((void*)v139, 0x18);
      if (!(v140 != v138)) {
       u32 v141 = (u32)At<u8>((void*)v139, 0x1C);
       u32 t140 = (u32)(v141 & 0x6u);
       if (!(t140 != 0x2u)) {
        u64 v142 = At<u64>((void*)v139, 0x20);
        if (!(v142 == 0)) {
         u64 v143 = At<u64>((void*)v142, 0x38);
         Fn_memcpy((u64)((u64)self + 0x28), v143, 0x30);
        }
       }
      }
     }
    }
   }
   u64 v144 = self->mUnk20;
   u64 m150;
   void* m151;
   if (v144 == 0) {
    m150 = v144;
    m151 = a3;
   } else {
    u32 v145 = (u32)At<u16>((void*)v144, 0x16);
    u64 t141 = (u64)(v144 + (u64)v145);
    u32 v146 = (u32)At<u16>((void*)t141, 0x2A);
    u64 m146;
    void* m147;
    if (v146 == 0) {
     m146 = v144;
     m147 = a3;
    } else {
     u64 t142 = (u64)(s16)v146;
     u64 t143 = (u64)(t141 + t142);
     u64 v147 = self->mUnk18;
     u64 t144 = (u64)(t143 + 0x10ull);
     f32 v148 = At<f32>((void*)t143, 0x8);
     f32 v149 = At<f32>((void*)t143, 0xC);
     f32 t145 = v149 + v149;
     f32 v150 = At<f32>((void*)t143, 0x0);
     f32 v151 = At<f32>((void*)t143, 0x4);
     f32 t146 = v151 + v151;
     f32 t147 = v148 + v148;
     f32 t148 = v151 * t146;
     f32 t149 = v150 * t145;
     f32 t150 = v149 * t145;
     f32 t151 = v148 * t147;
     f32 t152 = t146 * v148;
     f32 t153 = 1.0f - t148;
     f32 t154 = 1.0f - t151;
     f32 t155 = v150 * t146;
     f32 t156 = v150 * t147;
     f32 t157 = t146 * v149;
     f32 t158 = t147 * v149;
     f32 t159 = t152 - t149;
     f32 t160 = t152 + t149;
     f32 t161 = t154 - t150;
     f32 t162 = t153 - t150;
     f32 t163 = t157 - t156;
     f32 t164 = t157 + t156;
     v4f t165 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t159, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t161, vdupq_n_f32(0), 0), 1);
     f32 t166 = t155 + t158;
     v4f t167 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t162, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t160, vdupq_n_f32(0), 0), 1);
     f32 t168 = t158 - t155;
     v4f t169 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t166, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t163, vdupq_n_f32(0), 0), 1);
     v4f t170 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t164, vdupq_n_f32(0), 0), 0), t165, 2);
     f32 t171 = t153 - t151;
     v4f t172 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t168, vdupq_n_f32(0), 0), 0), t167, 2);
     u64 v152 = At<u64>((void*)v147, 0x20);
     u64 v153 = At<u64>((void*)v147, 0x28);
     v4f t173 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t171, vdupq_n_f32(0), 0), 0), t169, 2);
     v4f t174 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v152), vcreate_u64(v153))), 3);
     u64 v154 = At<u64>((void*)v147, 0x0);
     u64 v155 = At<u64>((void*)v147, 0x8);
     u64 v156 = At<u64>((void*)v147, 0x10);
     u64 v157 = At<u64>((void*)v147, 0x18);
     f32 v158 = At<f32>((void*)t144, 0x0);
     v4f t175 = vsetq_lane_f32(v158, t170, 3);
     u64 t176 = (u64)(t143 + 0x14ull);
     u64 t177 = (u64)(t143 + 0x18ull);
     f32 v159 = At<f32>((void*)t176, 0x0);
     v4f t178 = vsetq_lane_f32(v159, t172, 3);
     v4f t179 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v156), vcreate_u64(v157))), 3);
     f32 v160 = At<f32>((void*)t177, 0x0);
     v4f t180 = vsetq_lane_f32(v160, t173, 3);
     v4f t181 = vmulq_laneq_f32(t175, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v154), vcreate_u64(v155))), 0);
     v4f t182 = vfmaq_laneq_f32(t181, t178, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v154), vcreate_u64(v155))), 1);
     v4f t183 = vmulq_laneq_f32(t175, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v156), vcreate_u64(v157))), 0);
     v4f t184 = vfmaq_laneq_f32(t183, t178, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v156), vcreate_u64(v157))), 1);
     v4f t185 = vmulq_laneq_f32(t175, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v152), vcreate_u64(v153))), 0);
     v4f t186 = vfmaq_laneq_f32(t185, t178, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v152), vcreate_u64(v153))), 1);
     v4f t187 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v154), vcreate_u64(v155))), 3);
     v4f t188 = vfmaq_laneq_f32(t182, t180, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v154), vcreate_u64(v155))), 2);
     v4f t189 = vsetq_lane_f32(vgetq_lane_f32(t187, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
     v4f t190 = vfmaq_laneq_f32(t184, t180, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v156), vcreate_u64(v157))), 2);
     v4f t191 = vfmaq_laneq_f32(t186, t180, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v152), vcreate_u64(v153))), 2);
     v4f t192 = vsetq_lane_f32(vgetq_lane_f32(t179, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
     v4f t193 = vsetq_lane_f32(vgetq_lane_f32(t174, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
     v4f t194 = vaddq_f32(t189, t188);
     v4f t195 = vaddq_f32(t192, t190);
     v4f t196 = vaddq_f32(t193, t191);
     At<u64>((void*)v147, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t194), 0);
     At<u64>((void*)v147, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t194), 1);
     At<u64>((void*)v147, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t195), 0);
     At<u64>((void*)v147, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t195), 1);
     At<u64>((void*)v147, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t196), 0);
     At<u64>((void*)v147, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t196), 1);
     u64 v161 = self->mUnk18;
     f32 v162 = At<f32>((void*)v161, 0x0);
     f32 v163 = At<f32>((void*)v161, 0x10);
     f32 v164 = At<f32>((void*)v161, 0x20);
     f32 t197 = -(v162);
     f32 t198 = -(v163);
     f32 t199 = -(v164);
     v4f t200 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t197, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t201 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t199, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t202 = vcombine_f32(vget_low_f32(vmulq_f32(t201, t201)), vdup_n_f32(0));
     v4f t203 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t198, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t197, vdupq_n_f32(0), 0), 1);
     v4f t204 = vcombine_f32(vget_low_f32(vmulq_f32(t203, t203)), vdup_n_f32(0));
     v4f t205 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t198, vdupq_n_f32(0), 0), 0), t200, 1);
     v4f t206 = vcombine_f32(vget_low_f32(vaddq_f32(t202, t204)), vdup_n_f32(0));
     v4f t207 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t199, vdupq_n_f32(0), 0), 0), t205, 2);
     f32 v165 = At<f32>((void*)v161, 0x18);
     v4f t208 = vcombine_f32(vpadd_f32(vget_low_f32(t206), vget_low_f32(t206)), vdup_n_f32(0));
     v4f t209 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t208)), vdup_n_f32(0));
     v4f t210 = vcombine_f32(vget_low_f32(vmulq_f32(t209, t209)), vdup_n_f32(0));
     v4f t211 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t208, t210)), vdup_n_f32(0));
     v4f t212 = vcombine_f32(vget_low_f32(vmulq_f32(t209, t211)), vdup_n_f32(0));
     f32 t213 = -(v165);
     v4f t214 = vcombine_f32(vget_low_f32(vmulq_f32(t212, t212)), vdup_n_f32(0));
     v4f t215 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t208, t214)), vdup_n_f32(0));
     f32 v166 = At<f32>((void*)v161, 0x28);
     v4f t216 = vcombine_f32(vget_low_f32(vmulq_f32(t212, t215)), vdup_n_f32(0));
     f32 t217 = -(v166);
     v4f t218 = vmulxq_laneq_f32(t207, t216, 0);
     f32 v167 = At<f32>((void*)v161, 0x8);
     f32 t219 = t217 * vgetq_lane_f32(t218, 0);
     f32 t220 = -(v167);
     f32 t221 = t213 * vgetq_lane_f32(t218, 2);
     f32 t222 = __builtin_elementwise_fma(v166, vgetq_lane_f32(t218, 1), t221);
     f32 t223 = t220 * vgetq_lane_f32(t218, 1);
     f32 t224 = __builtin_elementwise_fma(v165, vgetq_lane_f32(t218, 0), t223);
     f32 t225 = vgetq_lane_f32(t218, 2);
     f32 t226 = __builtin_elementwise_fma(v167, vgetq_lane_f32(t218, 2), t219);
     v4f t227 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t222, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t228 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t224, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t229 = vcombine_f32(vget_low_f32(vmulq_f32(t228, t228)), vdup_n_f32(0));
     v4f t230 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t226, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t222, vdupq_n_f32(0), 0), 1);
     v4f t231 = vcombine_f32(vget_low_f32(vmulq_f32(t230, t230)), vdup_n_f32(0));
     v4f t232 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t226, vdupq_n_f32(0), 0), 0), t227, 1);
     v4f t233 = vcombine_f32(vget_low_f32(vaddq_f32(t229, t231)), vdup_n_f32(0));
     v4f t234 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t224, vdupq_n_f32(0), 0), 0), t232, 2);
     v4f t235 = vcombine_f32(vpadd_f32(vget_low_f32(t233), vget_low_f32(t233)), vdup_n_f32(0));
     v4f t236 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t235)), vdup_n_f32(0));
     v4f t237 = vcombine_f32(vget_low_f32(vmulq_f32(t236, t236)), vdup_n_f32(0));
     v4f t238 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t235, t237)), vdup_n_f32(0));
     v4f t239 = vcombine_f32(vget_low_f32(vmulq_f32(t236, t238)), vdup_n_f32(0));
     v4f t240 = vcombine_f32(vget_low_f32(vmulq_f32(t239, t239)), vdup_n_f32(0));
     v4f t241 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t235, t240)), vdup_n_f32(0));
     f32 t242 = vgetq_lane_f32(t218, 1);
     f32 t243 = -(vgetq_lane_f32(t218, 0));
     f32 t244 = -(t242);
     v4f t245 = vcombine_f32(vget_low_f32(vmulq_f32(t239, t241)), vdup_n_f32(0));
     At<f32>((void*)v161, 0x10) = t244;
     v4f t246 = vmulxq_laneq_f32(t234, t245, 0);
     f32 t247 = -(t225);
     At<f32>((void*)v161, 0x20) = t247;
     f32 t248 = t247 * vgetq_lane_f32(t246, 0);
     f32 t249 = t244 * vgetq_lane_f32(t246, 2);
     f32 t250 = __builtin_elementwise_fma(t225, vgetq_lane_f32(t246, 1), t249);
     f32 t251 = t243 * vgetq_lane_f32(t246, 1);
     f32 t252 = __builtin_elementwise_fma(t242, vgetq_lane_f32(t246, 0), t251);
     At<f32>((void*)v161, 0x0) = t243;
     At<f32>((void*)v161, 0x4) = vgetq_lane_f32(t246, 0);
     At<f32>((void*)v161, 0x14) = vgetq_lane_f32(t246, 1);
     At<f32>((void*)v161, 0x24) = vgetq_lane_f32(t246, 2);
     f32 t253 = __builtin_elementwise_fma(vgetq_lane_f32(t218, 0), vgetq_lane_f32(t246, 2), t248);
     At<f32>((void*)v161, 0x8) = t250;
     At<f32>((void*)v161, 0x28) = t252;
     At<f32>((void*)v161, 0x18) = t253;
     u64 v168 = self->mUnk18;
     u64 v169 = self->mUnk28;
     u64 v170 = self->mUnk30;
     u64 v171 = self->mUnk48;
     u64 v172 = self->mUnk50;
     u64 v173 = At<u64>((void*)v168, 0x0);
     u64 v174 = At<u64>((void*)v168, 0x8);
     u64 v175 = At<u64>((void*)v168, 0x10);
     u64 v176 = At<u64>((void*)v168, 0x18);
     u64 v177 = At<u64>((void*)v168, 0x20);
     u64 v178 = At<u64>((void*)v168, 0x28);
     v4f t254 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v169), vcreate_u64(v170))), 3);
     v4f t255 = vsetq_lane_f32(vgetq_lane_f32(t254, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
     v4f t256 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v173), vcreate_u64(v174))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v169), vcreate_u64(v170))), 0);
     v4f t257 = vfmaq_laneq_f32(t256, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v175), vcreate_u64(v176))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v169), vcreate_u64(v170))), 1);
     v4f t258 = vfmaq_laneq_f32(t257, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v169), vcreate_u64(v170))), 2);
     u64 v179 = self->mUnk38;
     u64 v180 = self->mUnk40;
     v4f t259 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v179), vcreate_u64(v180))), 3);
     v4f t260 = vsetq_lane_f32(vgetq_lane_f32(t259, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
     v4f t261 = vaddq_f32(t255, t258);
     v4f t262 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v173), vcreate_u64(v174))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v179), vcreate_u64(v180))), 0);
     v4f t263 = vfmaq_laneq_f32(t262, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v175), vcreate_u64(v176))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v179), vcreate_u64(v180))), 1);
     v4f t264 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v173), vcreate_u64(v174))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v171), vcreate_u64(v172))), 0);
     v4f t265 = vfmaq_laneq_f32(t264, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v175), vcreate_u64(v176))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v171), vcreate_u64(v172))), 1);
     v4f t266 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v171), vcreate_u64(v172))), 3);
     v4f t267 = vsetq_lane_f32(vgetq_lane_f32(t266, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
     v4f t268 = vfmaq_laneq_f32(t263, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v179), vcreate_u64(v180))), 2);
     v4f t269 = vfmaq_laneq_f32(t265, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v171), vcreate_u64(v172))), 2);
     At<u64>(a3, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t261), 0);
     At<u64>(a3, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t261), 1);
     v4f t270 = vaddq_f32(t260, t268);
     v4f t271 = vaddq_f32(t267, t269);
     At<u64>(a3, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t270), 0);
     At<u64>(a3, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t270), 1);
     At<u64>(a3, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t271), 0);
     At<u64>(a3, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t271), 1);
     u64 v181 = self->mUnk20;
     m146 = v181;
     m147 = a3;
    }
    m150 = m146;
    m151 = m147;
   }
   Fn_71000A79A0(m150);
   u64 r21 = Fn_71000EF0B8(self, m151, JUNK_S(0), JUNK_S(1));
   m154 = m151;
   m152 = r21;
  }
  m156 = m154;
  m155 = m152;
 }
 u64 v182 = self->mUnk10;
 u32 v183 = (u32)At<u8>((void*)v182, 0x30);
 u64 m161;
 if (v183 == 0) {
  m161 = m155;
 } else {
  u64 v184 = self->mUnk20;
  u64 m157;
  u64 m159;
  if (v184 == 0) {
   m157 = m155;
   goto tail30;
  }
  {
   u32 v185 = (u32)At<u16>((void*)v184, 0x14);
   u64 t272 = (u64)(v184 + (u64)v185);
   u32 v186 = (u32)(s16)At<u16>((void*)t272, 0x1E);
   if ((s32)v186 < (s32)0x1u) {
    m157 = m155;
    goto tail30;
   }
   u64 v187 = At<u64>((void*)t272, 0x28);
   u64 v188 = At<u64>((void*)v187, 0x0);
   if (v188 == 0) {
    m157 = v188;
    goto tail30;
   }
   f32 v189 = At<f32>((void*)t272, 0x18);
   f32 t273 = v189 * 0.0f;
   f32 t274 = t273 * 61440.0f;
   f32 t275 = t274 + 0.5f;
   u64 v190 = At<u64>((void*)v188, 0x0);
   u64 v191 = At<u64>((void*)v190, 0x28);
   f32 t276 = __builtin_floorf(t275);
   f32 t277 = t276 * 0.0009765625f;
   u64 r22 = ((u64 (*)(u64, u64, u64, f32, f32))v191)(v188, v184, 0xFFFFFFFF, t277, 0.0009765625f);
   if ((((u32)r22 >> 0) & 1) != 0) {
    m157 = r22;
    goto tail30;
   }
   m159 = r22;
   goto tail33;
  }
  tail30:;
  {
   u32 v192 = (u32)At<u8>((void*)m156, 0x84);
   u32 t278 = (u32)(v192 | 0x8u);
   At<u8>((void*)m156, 0x84) = (u8)t278;
   m159 = m157;
  }
  tail33:;
  m161 = m159;
 }
 return m161;
}
