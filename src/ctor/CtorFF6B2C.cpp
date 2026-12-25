// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
 f32 f0, f1, f2;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE640 __asm__("g_71013BE640");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BEF94[] __asm__("g_71013BEF94");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_710017316C(void*, u64) __asm__("Fn_710017316C");
u64 Fn_710083F76C(u64, void*) __asm__("Fn_710083F76C");
Floats3f Fn_Get316F70(u64, void*) __asm__("_Z9Get316F70P9Obj316F70Ph");
Floats4f Fn_InitC243F0(u64, void*) __asm__("_Z10InitC243F0P9ObjC243F0Ph");
u64 Fn_SetSlot4D15E0(u64, void*, void*, u64, u64) __asm__("_Z13SetSlot4D15E0P12Object4D15E0P13Records4D15E0Pvii");
f64 Fn_acos(f64) __asm__("acos");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjFF6B2C {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x460];
 u32 mUnk488;  // 0x488
 u8 mPad48C[0x4];
 u64 mUnk490;  // 0x490
 u8 mUnk498;  // 0x498
 u8 mPad499[0x7];
 u32 mUnk4A0;  // 0x4A0
 u8 mPad4A4[0x4];
 u64 mUnk4A8;  // 0x4A8
 u8 mUnk4B0;  // 0x4B0
 u8 mPad4B1[0x1F];
 u32 mUnk4D0;  // 0x4D0
 u8 mPad4D4[0x4];
 u64 mUnk4D8;  // 0x4D8
 u8 mUnk4E0;  // 0x4E0
 u8 mPad4E1[0xB7];
 f32 mUnk598;  // 0x598
 f32 mUnk59C;  // 0x59C
 f32 mUnk5A0;  // 0x5A0
 u8 mPad5A4[0x38];
 f32 mUnk5DC;  // 0x5DC
 u8 mUnk5E0;  // 0x5E0
 u8 mPad5E1[0xF];
 u8 mUnk5F0;  // 0x5F0
 u8 mPad5F1[0x3];
 u8 mUnk5F4;  // 0x5F4
 u8 mPad5F5[0x1];
 u8 mUnk5F6;  // 0x5F6
 u8 mUnk5F7;  // 0x5F7
 u8 mPad5F8[0xF4];
 u32 mUnk6EC;  // 0x6EC
 u8 mUnk6F0;  // 0x6F0
 u8 mUnk6F1;  // 0x6F1
 u8 mUnk6F2;  // 0x6F2
 u8 mPad6F3[0x5];
 u8 mUnk6F8;  // 0x6F8
};

u64 InitFF6B2C(ObjFF6B2C* self, u8* a1, f64 f0);

struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// 0x7100FF6B2C
// Indirect calls that build their result at x8 pass it (tools/icallx8.py): the hybrid read unset results.
u64 InitFF6B2C(ObjFF6B2C* self, u8* a1, f64 f0) {
 alignas(16) u8 frame[0x100];
 u64 v0 = self->mUnk20;
 At<f64>(frame, 0x20) = f0;
 u64 v1 = At<u64>((void*)v0, 0xF0);
 u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
 u64 m2;
 u64 m6;
 if ((u32)v2 == 0) {
  m2 = v1;
  goto tail0;
 }
 {
  u64 t0 = (u64)(v2 << 2);
  u64 l0 = v1;
  u64 l1 = t0;
  for (;;) {
   u32 v3 = At<u32>((void*)l0, 0x0);
   if (v3 == 0xE7D5ED8Bu) {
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
  u64 t2 = (u64)&((f32*)(v1))[v2];
  u64 m3;
  if (m2 == t2) {
   m3 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v4 = At<u64>((void*)v0, 0xB0);
   u64 t3 = (u64)(m2 - v1);
   u64 t4 = (u64)(v4 + t3);
   m3 = t4;
  }
  m6 = m3;
 }
 tail1:;
 u32 v5 = At<u32>((void*)m6, 0x0);
 u64 m37;
 if ((u32)(v5 + 0x1u) == 0) {
  m37 = (u64)(u64)self;
 } else {
  u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
  u64 t6 = (u64)((u64)(u64)a1 + (t5 << 4));
  u64 t7 = (u64)((u8*)t6) + 0x570160ull;
  u64 v6 = At<u64>((void*)t7, 0x0);
  u64 m32;
  if (v6 == 0) {
   m32 = (u64)(u64)self;
  } else {
   u32 v7 = At<u32>((void*)v6, 0x18);
   u64 m27;
   if (v7 != v5) {
    m27 = (u64)(u64)self;
   } else {
    u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
    u32 t8 = (u32)(v8 & 0x6u);
    u64 m22;
    if (t8 != 0x2u) {
     m22 = (u64)(u64)self;
    } else {
     u64 v9 = At<u64>((void*)v6, 0x0);
     u64 v10 = At<u64>((void*)v9, 0x10);
     u64 r0 = ((u64 (*)(u64))v10)(v6);
     u64 m17;
     if ((u32)r0 != 0xE7D5ED8Bu) {
      m17 = r0;
     } else {
      u64 v11 = At<u64>((void*)v6, 0x0);
      u64 v12 = At<u64>((void*)v11, 0x10);
      u64 r1 = ((u64 (*)(u64))v12)(v6);
      if (!((u32)r1 != 0xE7D5ED8Bu)) {
       u32 v13 = (u32)At<u8>((void*)v6, 0x495);
       u64 v14 = At<u64>((void*)v6, 0x30);
       u64 t9 = (u64)((v13 == 0x0u) ? (u64)((u64)v14 + 0x80) : (u64)((u64)v6 + 0x494));
       u32 v15 = (u32)At<u8>((void*)t9, 0x0);
       if (v15 == 0) {
        u64 v16 = At<u64>(a1, 0x6F02E0);
        f32 v17 = At<f32>((void*)v16, 0x4);
        At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, v17);
        At<u64>(frame, 0x28) = 0x0;
       }
      }
      m17 = r1;
     }
     m22 = m17;
    }
    m27 = m22;
   }
   m32 = m27;
  }
  m37 = m32;
 }
 u64 v18 = At<u64>((void*)v0, 0xF0);
 u64 v19 = (u64)(s32)At<u32>((void*)v0, 0xE8);
 u64 m41;
 u64 m45;
 if ((u32)v19 == 0) {
  m41 = v18;
  goto tail2;
 }
 {
  u64 t10 = (u64)(v19 << 2);
  u64 l2 = v18;
  u64 l3 = t10;
  for (;;) {
   u32 v20 = At<u32>((void*)l2, 0x0);
   if (v20 == 0x21C57D2Bu) {
    m41 = l2;
    goto tail2;
   } else {
    u64 t11 = (u64)(l3 - 0x4ull);
    if (l3 != 0x4ull) {
     u64 nl2 = (u64)((u64)l2 + 0x4);
     u64 nl3 = t11;
     l2 = nl2;
     l3 = nl3;
     continue;
    } else {
     break;
    }
   }
  }
  m45 = (u64)(u64)G_71013CE3C0;
  goto tail3;
 }
 tail2:;
 {
  u64 t12 = (u64)&((f32*)(v18))[v19];
  u64 m42;
  if (m41 == t12) {
   m42 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v21 = At<u64>((void*)v0, 0xB0);
   u64 t13 = (u64)(m41 - v18);
   u64 t14 = (u64)(v21 + t13);
   m42 = t14;
  }
  m45 = m42;
 }
 tail3:;
 u32 v22 = At<u32>((void*)m45, 0x0);
 u64 m348;
 if ((u32)(v22 + 0x1u) == 0) {
  m348 = m37;
 } else {
  u64 t15 = (u64)((u64)v22 & 0x1FFFFull);
  u64 t16 = (u64)(t15 << 4);
  u64 t17 = (u64)((u8*)a1 + 0x570160) + t16;
  u64 v23 = At<u64>((void*)t17, 0x0);
  u64 m341;
  if (v23 == 0) {
   m341 = m37;
  } else {
   u32 v24 = At<u32>((void*)v23, 0x18);
   u64 m334;
   if (v24 != v22) {
    m334 = m37;
   } else {
    u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
    u32 t18 = (u32)(v25 & 0x6u);
    u64 m327;
    if (t18 != 0x2u) {
     m327 = m37;
    } else {
     u64 v26 = At<u64>((void*)v23, 0x0);
     u64 v27 = At<u64>((void*)v26, 0x10);
     u64 r2 = ((u64 (*)(u64, f32))v27)(v23, JUNK_S(0));
     u64 m320;
     if ((u32)r2 != 0x21C57D2Bu) {
      m320 = r2;
     } else {
      u64 v28 = At<u64>(a1, 0x6F02B8);
      u64 m312;
      if (v28 == 0) {
       m312 = r2;
      } else {
       u32 v29 = At<u32>((void*)v23, 0x140);
       u64 m304;
       if ((u32)(v29 + 0x1u) == 0) {
        m304 = r2;
       } else {
        u64 t19 = (u64)((u64)v29 & 0x7FFull);
        u64 t20 = (u64)&((u64*)(v28))[t19];
        u64 v30 = At<u64>((void*)t20, 0x10);
        u64 m296;
        if (v30 == 0) {
         m296 = r2;
        } else {
         u32 v31 = At<u32>((void*)v30, 0x0);
         u64 m288;
         if (v31 != v29) {
          m288 = r2;
         } else {
          u32 v32 = At<u32>((void*)v30, 0x10);
          u64 m280;
          if (v32 != 0x1u) {
           m280 = r2;
          } else {
           u64 v33 = At<u64>(frame, 0x20);
           u64 v34 = At<u64>(frame, 0x28);
           v4f t21 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
           u32 v35 = (u32)self->mUnk5F4;
           At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0);
           At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 1);
           v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 0), t21, 0);
           v4f t23 = vcombine_f32(vget_low_f32(vrecpeq_f32(t22)), vdup_n_f32(0));
           v4f t24 = vcombine_f32(vget_low_f32(vrecpsq_f32(t23, t22)), vdup_n_f32(0));
           v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t23, t24)), vdup_n_f32(0));
           v4f t26 = vcombine_f32(vget_low_f32(vrecpsq_f32(t25, t22)), vdup_n_f32(0));
           v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t26)), vdup_n_f32(0));
           At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t27), 0);
           At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t27), 1);
           u64 m113;
           if (v35 == 0) {
            m113 = r2;
           } else {
            u64 v36 = At<u64>((void*)v0, 0xF0);
            u64 v37 = (u64)(s32)At<u32>((void*)v0, 0xE8);
            u64 m52;
            u64 m56;
            if ((u32)v37 == 0) {
             m52 = v36;
             goto tail4;
            }
            {
             u64 t28 = (u64)(v37 << 2);
             u64 l4 = v36;
             u64 l5 = t28;
             for (;;) {
              u32 v38 = At<u32>((void*)l4, 0x0);
              if (v38 == 0xE7D5ED8Bu) {
               m52 = l4;
               goto tail4;
              } else {
               u64 t29 = (u64)(l5 - 0x4ull);
               if (l5 != 0x4ull) {
                u64 nl4 = (u64)((u64)l4 + 0x4);
                u64 nl5 = t29;
                l4 = nl4;
                l5 = nl5;
                continue;
               } else {
                break;
               }
              }
             }
             m56 = (u64)(u64)G_71013CE3C0;
             goto tail5;
            }
            tail4:;
            {
             u64 t30 = (u64)&((f32*)(v36))[v37];
             u64 m53;
             if (m52 == t30) {
              m53 = (u64)(u64)G_71013CE3C0;
             } else {
              u64 v39 = At<u64>((void*)v0, 0xB0);
              u64 t31 = (u64)(m52 - v36);
              u64 t32 = (u64)(v39 + t31);
              m53 = t32;
             }
             m56 = m53;
            }
            tail5:;
            u32 v40 = At<u32>((void*)m56, 0x0);
            u64 m106;
            if ((u32)(v40 + 0x1u) == 0) {
             m106 = r2;
            } else {
             u64 t33 = (u64)((u64)v40 & 0x1FFFFull);
             u64 t34 = (u64)(t33 << 4);
             u64 t35 = (u64)((u8*)a1 + 0x570160) + t34;
             u64 v41 = At<u64>((void*)t35, 0x0);
             u64 m100;
             if (v41 == 0) {
              m100 = r2;
             } else {
              u32 v42 = At<u32>((void*)v41, 0x18);
              u64 m94;
              if (v42 != v40) {
               m94 = r2;
              } else {
               u32 v43 = (u32)At<u8>((void*)v41, 0x1C);
               u32 t36 = (u32)(v43 & 0x6u);
               u64 m88;
               if (t36 != 0x2u) {
                m88 = r2;
               } else {
                u64 v44 = At<u64>((void*)v41, 0x0);
                u64 v45 = At<u64>((void*)v44, 0x10);
                u64 r3 = ((u64 (*)(u64, f32, f32, f32))v45)(v41, vgetq_lane_f32(t27, 0), vgetq_lane_f32(t25, 0), vgetq_lane_f32(t24, 0));
                u64 m82;
                if ((u32)r3 != 0xE7D5ED8Bu) {
                 m82 = r3;
                } else {
                 u64 v46 = At<u64>((void*)v41, 0x0);
                 u64 v47 = At<u64>((void*)v46, 0x10);
                 u64 r4 = ((u64 (*)(u64))v47)(v41);
                 u64 m76;
                 if ((u32)r4 != 0xE7D5ED8Bu) {
                  m76 = r4;
                 } else {
                  f32 v48 = At<f32>((void*)v41, 0x230);
                  f64 t37 = (f64)v48;
                  f64 t38 = -1.0 - t37;
                  f64 t39 = (t38 >= 0.0) ? -1.0 : t37;
                  f64 t40 = t39 + -1.0;
                  f64 t41 = (t40 >= 0.0) ? 1.0 : t39;
                  f64 r5 = Fn_acos(t41);
                  f32 v49 = At<f32>((void*)v41, 0x234);
                  f32 t42 = v49 * v49;
                  f32 v50 = At<f32>((void*)v41, 0x238);
                  f32 v51 = At<f32>((void*)v41, 0x23C);
                  f32 t43 = __builtin_elementwise_fma(v50, v50, t42);
                  f32 t44 = __builtin_elementwise_fma(v51, v51, t43);
                  f32 m60;
                  if (!(t44 > 0.0f)) {
                   m60 = 0.0f;
                  } else {
                   u64 v52 = At<u64>(frame, 0x0);
                   u64 v53 = At<u64>(frame, 0x8);
                   f64 v54 = G_71013BF2E0;
                   v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 0);
                   v4f t46 = vcombine_f32(vget_low_f32(vmaxq_f32(t45, vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                   v4f t47 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t46)), vdup_n_f32(0));
                   v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t47, t47)), vdup_n_f32(0));
                   v4f t49 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t46, t48)), vdup_n_f32(0));
                   v4f t50 = vcombine_f32(vget_low_f32(vmulq_f32(t47, t49)), vdup_n_f32(0));
                   v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t50)), vdup_n_f32(0));
                   v4f t52 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t46, t51)), vdup_n_f32(0));
                   v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t52)), vdup_n_f32(0));
                   f32 t54 = t44 * vgetq_lane_f32(t53, 0);
                   m60 = t54;
                  }
                  f32 t55 = __builtin_fabsf(m60);
                  f32 v55 = G_71013BEEAC;
                  f32 m62;
                  f32 m63;
                  f32 m64;
                  if (t55 < v55) {
                   m62 = 0.0f;
                   m63 = 0.0f;
                   m64 = 0.0f;
                  } else {
                   f64 t56 = r5 + r5;
                   f32 t57 = (f32)t56;
                   f32 t58 = t57 / m60;
                   f32 t59 = v49 * t58;
                   f32 t60 = v50 * t58;
                   f32 t61 = v51 * t58;
                   m62 = t59;
                   m63 = t60;
                   m64 = t61;
                  }
                  u64 v56 = At<u64>(frame, 0x10);
                  u64 v57 = At<u64>(frame, 0x18);
                  f32 t62 = __builtin_bit_cast(f32, (u32)v56) * m62;
                  f32 t63 = __builtin_bit_cast(f32, (u32)v56) * m63;
                  f32 t64 = __builtin_bit_cast(f32, (u32)v56) * m64;
                  f32 v58 = At<f32>((void*)v30, 0x48);
                  f32 v59 = At<f32>((void*)v30, 0x4C);
                  f32 t65 = t63 * v58;
                  f32 v60 = At<f32>((void*)v30, 0x40);
                  f32 v61 = At<f32>((void*)v30, 0x44);
                  f32 t66 = __builtin_elementwise_fma(v61, t62, t65);
                  f32 t67 = t64 * v58;
                  f32 t68 = __builtin_elementwise_fma(v60, t62, t67);
                  f32 t69 = t62 * v59;
                  f32 t70 = __builtin_elementwise_fma(v60, t63, t69);
                  f32 t71 = t63 * v61;
                  f32 t72 = __builtin_elementwise_fma(v60, t64, t71);
                  f32 t73 = __builtin_elementwise_fma(-(t63), v59, t68);
                  f32 t74 = __builtin_elementwise_fma(v59, t64, t66);
                  f32 t75 = __builtin_elementwise_fma(-(t64), v61, t70);
                  f32 t76 = __builtin_elementwise_fma(-(t62), v58, t72);
                  f32 t77 = v61 * t74;
                  f32 t78 = __builtin_elementwise_fma(t73, v60, t77);
                  f32 t79 = v58 * t74;
                  f32 t80 = __builtin_elementwise_fma(t75, v60, t79);
                  f32 t81 = v59 * t74;
                  f32 t82 = __builtin_elementwise_fma(t76, v60, t81);
                  f32 t83 = __builtin_elementwise_fma(-(t75), v59, t78);
                  f32 t84 = __builtin_elementwise_fma(-(t76), v61, t80);
                  f32 t85 = __builtin_elementwise_fma(-(t73), v58, t82);
                  f32 t86 = __builtin_elementwise_fma(v58, t76, t83);
                  f32 t87 = __builtin_elementwise_fma(v59, t73, t84);
                  f32 t88 = __builtin_elementwise_fma(v61, t75, t85);
                  At<f32>(frame, 0x38) = t86;
                  At<f32>(frame, 0x3C) = t87;
                  At<f32>(frame, 0x40) = t88;
                  Floats3f r6 = Fn_Get316F70(v30, (frame + 0x38));
                  u64 xj6_0 = JUNK_X(0);
                  f32 t89 = __builtin_fabsf(r6.f0);
                  f32 v62 = At<f32>(G_71013BEF94, 0);
                  if (!(t89 < v62)) {
                   goto tail6;
                  }
                  {
                   f32 t90 = __builtin_fabsf(r6.f1);
                   if (!(t90 < v62)) {
                    goto tail6;
                   }
                   f32 t91 = __builtin_fabsf(r6.f2);
                   if (!(t91 < v62)) {
                    goto tail6;
                   }
                   goto tail8;
                  }
                  tail6:;
                  {
                   f32 v63 = At<f32>((void*)v30, 0xC0);
                   f32 v64 = At<f32>((void*)v30, 0xC4);
                   f32 t92 = r6.f1 + v64;
                   f32 v65 = At<f32>((void*)v30, 0xC8);
                   u64 v66 = At<u64>((void*)v30, 0x18);
                   u64 t93 = (u64)(v66 | 0x800ull);
                   f32 t94 = r6.f0 + v63;
                   f32 t95 = r6.f2 + v65;
                   At<u64>((void*)v30, 0x18) = t93;
                   At<f32>((void*)v30, 0xC0) = t94;
                   At<f32>((void*)v30, 0xC4) = t92;
                   At<f32>((void*)v30, 0xC8) = t95;
                  }
                  tail8:;
                  m76 = xj6_0;
                 }
                 m82 = m76;
                }
                m88 = m82;
               }
               m94 = m88;
              }
              m100 = m94;
             }
             m106 = m100;
            }
            m113 = m106;
           }
           u32 v67 = (u32)self->mUnk5F6;
           u64 m132;
           if (v67 == 0) {
            m132 = m113;
           } else {
            Fn_memcpy((frame + 0x38), (u8*)self + 0x5A4, 0x30);
            f32 v68 = At<f32>(frame, 0x38);
            f32 v69 = At<f32>(frame, 0x48);
            f32 v70 = At<f32>(frame, 0x58);
            f32 v71 = At<f32>(frame, 0x60);
            f32 t96 = -(v68);
            f32 t97 = -(v69);
            f32 t98 = -(v70);
            f32 v72 = At<f32>(frame, 0x40);
            f32 v73 = At<f32>(frame, 0x50);
            v4f t99 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t96, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t101 = vcombine_f32(vget_low_f32(vmulq_f32(t99, t99)), vdup_n_f32(0));
            v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t96, vdupq_n_f32(0), 0), 1);
            v4f t103 = vcombine_f32(vget_low_f32(vmulq_f32(t102, t102)), vdup_n_f32(0));
            v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), t100, 1);
            v4f t105 = vcombine_f32(vget_low_f32(vaddq_f32(t101, t103)), vdup_n_f32(0));
            v4f t106 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 0), t104, 2);
            f32 t107 = -(v73);
            v4f t108 = vcombine_f32(vpadd_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
            v4f t109 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t108)), vdup_n_f32(0));
            v4f t110 = vcombine_f32(vget_low_f32(vmulq_f32(t109, t109)), vdup_n_f32(0));
            v4f t111 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t108, t110)), vdup_n_f32(0));
            v4f t112 = vcombine_f32(vget_low_f32(vmulq_f32(t109, t111)), vdup_n_f32(0));
            v4f t113 = vcombine_f32(vget_low_f32(vmulq_f32(t112, t112)), vdup_n_f32(0));
            v4f t114 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t108, t113)), vdup_n_f32(0));
            f32 t115 = -(v72);
            v4f t116 = vcombine_f32(vget_low_f32(vmulq_f32(t112, t114)), vdup_n_f32(0));
            f32 t117 = -(v71);
            v4f t118 = vmulxq_laneq_f32(t106, t116, 0);
            f32 t119 = t117 * vgetq_lane_f32(t118, 0);
            f32 t120 = t107 * vgetq_lane_f32(t118, 2);
            f32 t121 = __builtin_elementwise_fma(v71, vgetq_lane_f32(t118, 1), t120);
            f32 t122 = t115 * vgetq_lane_f32(t118, 1);
            f32 t123 = __builtin_elementwise_fma(v73, vgetq_lane_f32(t118, 0), t122);
            f32 t124 = __builtin_elementwise_fma(v72, vgetq_lane_f32(t118, 2), t119);
            v4f t125 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t123, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t126 = vcombine_f32(vget_low_f32(vmulq_f32(t125, t125)), vdup_n_f32(0));
            v4f t127 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t121, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t128 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t124, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t121, vdupq_n_f32(0), 0), 1);
            v4f t129 = vcombine_f32(vget_low_f32(vmulq_f32(t128, t128)), vdup_n_f32(0));
            v4f t130 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t124, vdupq_n_f32(0), 0), 0), t127, 1);
            v4f t131 = vcombine_f32(vget_low_f32(vaddq_f32(t126, t129)), vdup_n_f32(0));
            v4f t132 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t123, vdupq_n_f32(0), 0), 0), t130, 2);
            v4f t133 = vcombine_f32(vpadd_f32(vget_low_f32(t131), vget_low_f32(t131)), vdup_n_f32(0));
            f32 t134 = vgetq_lane_f32(t118, 2);
            v4f t135 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t133)), vdup_n_f32(0));
            v4f t136 = vcombine_f32(vget_low_f32(vmulq_f32(t135, t135)), vdup_n_f32(0));
            v4f t137 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t133, t136)), vdup_n_f32(0));
            v4f t138 = vcombine_f32(vget_low_f32(vmulq_f32(t135, t137)), vdup_n_f32(0));
            f32 t139 = -(vgetq_lane_f32(t118, 0));
            v4f t140 = vcombine_f32(vget_low_f32(vmulq_f32(t138, t138)), vdup_n_f32(0));
            v4f t141 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t133, t140)), vdup_n_f32(0));
            f32 t142 = vgetq_lane_f32(t118, 1);
            f32 t143 = -(t142);
            v4f t144 = vcombine_f32(vget_low_f32(vmulq_f32(t138, t141)), vdup_n_f32(0));
            At<f32>(frame, 0x48) = t143;
            v4f t145 = vmulxq_laneq_f32(t132, t144, 0);
            f32 t146 = -(t134);
            At<f32>(frame, 0x58) = t146;
            f32 t147 = t146 * vgetq_lane_f32(t145, 0);
            f32 t148 = t143 * vgetq_lane_f32(t145, 2);
            f32 t149 = __builtin_elementwise_fma(t134, vgetq_lane_f32(t145, 1), t148);
            f32 t150 = t139 * vgetq_lane_f32(t145, 1);
            f32 t151 = __builtin_elementwise_fma(t142, vgetq_lane_f32(t145, 0), t150);
            At<f32>(frame, 0x4C) = vgetq_lane_f32(t145, 1);
            At<f32>(frame, 0x38) = t139;
            At<f32>(frame, 0x3C) = vgetq_lane_f32(t145, 0);
            At<f32>(frame, 0x5C) = vgetq_lane_f32(t145, 2);
            f32 t152 = __builtin_elementwise_fma(vgetq_lane_f32(t118, 0), vgetq_lane_f32(t145, 2), t147);
            At<f32>(frame, 0x40) = t149;
            At<f32>(frame, 0x60) = t151;
            At<f32>(frame, 0x50) = t152;
            Floats4f r8 = Fn_InitC243F0(v30, (frame + 0x38));
            f64 t153 = (f64)r8.f0;
            f64 t154 = -1.0 - t153;
            f64 t155 = (t154 >= 0.0) ? -1.0 : t153;
            f64 t156 = t155 + -1.0;
            f64 t157 = (t156 >= 0.0) ? 1.0 : t155;
            f64 r9 = Fn_acos(t157);
            f32 t158 = r8.f1 * r8.f1;
            f32 t159 = __builtin_elementwise_fma(r8.f2, r8.f2, t158);
            f32 t160 = __builtin_elementwise_fma(r8.f3, r8.f3, t159);
            f32 m116;
            if (!(t160 > 0.0f)) {
             m116 = 0.0f;
            } else {
             u64 v74 = At<u64>(frame, 0x0);
             u64 v75 = At<u64>(frame, 0x8);
             f64 v76 = G_71013BF2E0;
             v4f t161 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t160, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 0);
             v4f t162 = vcombine_f32(vget_low_f32(vmaxq_f32(t161, vreinterpretq_f32_f64(vsetq_lane_f64(v76, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
             v4f t163 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t162)), vdup_n_f32(0));
             v4f t164 = vcombine_f32(vget_low_f32(vmulq_f32(t163, t163)), vdup_n_f32(0));
             v4f t165 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t162, t164)), vdup_n_f32(0));
             v4f t166 = vcombine_f32(vget_low_f32(vmulq_f32(t163, t165)), vdup_n_f32(0));
             v4f t167 = vcombine_f32(vget_low_f32(vmulq_f32(t166, t166)), vdup_n_f32(0));
             v4f t168 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t162, t167)), vdup_n_f32(0));
             v4f t169 = vcombine_f32(vget_low_f32(vmulq_f32(t166, t168)), vdup_n_f32(0));
             f32 t170 = t160 * vgetq_lane_f32(t169, 0);
             m116 = t170;
            }
            f32 t171 = __builtin_fabsf(m116);
            f32 v77 = G_71013BEEAC;
            f32 m118;
            f32 m119;
            f32 m120;
            if (t171 < v77) {
             m118 = 0.0f;
             m119 = 0.0f;
             m120 = 0.0f;
            } else {
             f64 t172 = r9 + r9;
             f32 t173 = (f32)t172;
             f32 t174 = t173 / m116;
             f32 t175 = r8.f1 * t174;
             f32 t176 = r8.f2 * t174;
             f32 t177 = r8.f3 * t174;
             m118 = t175;
             m119 = t176;
             m120 = t177;
            }
            u64 v78 = At<u64>(frame, 0x10);
            u64 v79 = At<u64>(frame, 0x18);
            f32 t178 = __builtin_bit_cast(f32, (u32)v78) * m118;
            f32 t179 = __builtin_bit_cast(f32, (u32)v78) * m119;
            f32 t180 = __builtin_bit_cast(f32, (u32)v78) * m120;
            At<f32>(frame, 0x38) = t178;
            At<f32>(frame, 0x3C) = t179;
            At<f32>(frame, 0x40) = t180;
            Floats3f r10 = Fn_Get316F70(v30, (frame + 0x38));
            u64 xj10_0 = JUNK_X(0);
            f32 t181 = __builtin_fabsf(r10.f0);
            f32 v80 = At<f32>(G_71013BEF94, 0);
            if (!(t181 < v80)) {
             goto tail9;
            }
            {
             f32 t182 = __builtin_fabsf(r10.f1);
             if (!(t182 < v80)) {
              goto tail9;
             }
             f32 t183 = __builtin_fabsf(r10.f2);
             if (!(t183 < v80)) {
              goto tail9;
             }
             goto tail11;
            }
            tail9:;
            {
             f32 v81 = At<f32>((void*)v30, 0xC0);
             f32 v82 = At<f32>((void*)v30, 0xC4);
             f32 t184 = r10.f1 + v82;
             f32 v83 = At<f32>((void*)v30, 0xC8);
             u64 v84 = At<u64>((void*)v30, 0x18);
             u64 t185 = (u64)(v84 | 0x800ull);
             f32 t186 = r10.f0 + v81;
             f32 t187 = r10.f2 + v83;
             At<u64>((void*)v30, 0x18) = t185;
             At<f32>((void*)v30, 0xC4) = t184;
             At<f32>((void*)v30, 0xC0) = t186;
             At<f32>((void*)v30, 0xC8) = t187;
            }
            tail11:;
            m132 = xj10_0;
           }
           u32 v85 = (u32)self->mUnk5F7;
           u64 m224;
           if (v85 == 0) {
            m224 = m132;
           } else {
            u64 v86 = self->mUnk4D8;
            self->mUnk4E0 = 0x1;
            void* m140;
            u64 m138;
            u64 l6 = m132;
            u64 l7 = v86;
            for (;;) {
             u64 v87 = self->mUnk4D8;
             u64 v88 = (u64)(s32)self->mUnk4D0;
             u64 t188 = (u64)(v87 + (u64)(s64)(s32)(u32)v88 * (u64)(s64)(s32)0x28u);
             if (l7 == t188) {
              self->mUnk4E0 = 0x0;
              m140 = (u8*)self + 0x6AC;
              m138 = l6;
              break;
             } else {
              u64 v89 = At<u64>((void*)l7, 0x8);
              u64 v90 = At<u64>((void*)l7, 0x10);
              u64 v91 = At<u64>((void*)l7, 0x18);
              u64 t189 = (u64)(v89 + (u64)((s64)v91 >> 1));
              u64 m136;
              if ((((u32)v91 >> 0) & 1) == 0) {
               m136 = v90;
              } else {
               u64 v92 = At<u64>((void*)t189, 0x0);
               u64 t190 = (u64)((u8*)v92) + v90;
               u64 v93 = At<u64>((void*)t190, 0x0);
               m136 = v93;
              }
              u64 r11 = ((u64 (*)(u64, void*, f32, f32, f32, f32, f32, f32))m136)(t189, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
              if ((((u32)r11 >> 0) & 1) == 0) {
               u64 nl6 = r11;
               u64 nl7 = (u64)((u64)l7 + 0x28);
               l6 = nl6;
               l7 = nl7;
               continue;
              } else {
               self->mUnk4E0 = 0x0;
               m140 = G_71013BFA7C;
               m138 = r11;
               break;
              }
             }
            }
            f32 v94 = At<f32>((void*)m140, 0x0);
            f32 v95 = At<f32>((void*)m140, 0x4);
            f32 v96 = self->mUnk598;
            f32 t191 = v94 + v96;
            f32 v97 = self->mUnk59C;
            f32 v98 = At<f32>((void*)m140, 0x8);
            f32 t192 = v95 + v97;
            f32 v99 = self->mUnk5A0;
            f32 t193 = v98 + v99;
            u64 v100 = At<u64>(frame, 0x10);
            u64 v101 = At<u64>(frame, 0x18);
            u64 v102 = At<u64>(frame, 0x20);
            u64 v103 = At<u64>(frame, 0x28);
            f32 t194 = __builtin_bit_cast(f32, (u32)v102) * t191;
            f32 v104 = At<f32>((void*)v30, 0x24);
            f32 t195 = __builtin_bit_cast(f32, (u32)v102) * t192;
            f32 t196 = __builtin_bit_cast(f32, (u32)v102) * t193;
            f32 t197 = t194 * v104;
            f32 t198 = v104 * t195;
            f32 t199 = v104 * t196;
            f32 t200 = __builtin_bit_cast(f32, (u32)v100) * t197;
            f32 t201 = __builtin_bit_cast(f32, (u32)v100) * t198;
            f32 t202 = __builtin_bit_cast(f32, (u32)v100) * t199;
            f32 t203 = __builtin_fabsf(t200);
            f32 t204 = __builtin_fabsf(t201);
            f32 t205 = __builtin_fabsf(t202);
            f32 m141;
            f32 m142;
            f32 m143;
            f32 m144;
            f32 m145;
            f32 m146;
            if (((t203 < 1.1920928955078125e-07f) ? t204 < 1.1920928955078125e-07f : 0) ? t205 < 1.1920928955078125e-07f : 0) {
             m141 = t200;
             m142 = t201;
             m143 = t202;
             m144 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
             m145 = t204;
             m146 = t205;
            } else {
             f32 v105 = At<f32>((void*)v30, 0xB4);
             f32 v106 = At<f32>((void*)v30, 0xB8);
             f32 t206 = t201 + v106;
             f32 v107 = At<f32>((void*)v30, 0xBC);
             u64 v108 = At<u64>((void*)v30, 0x18);
             u64 t207 = (u64)(v108 | 0x400ull);
             f32 t208 = t200 + v105;
             f32 t209 = t202 + v107;
             At<u64>((void*)v30, 0x18) = t207;
             At<f32>((void*)v30, 0xB4) = t208;
             At<f32>((void*)v30, 0xB8) = t206;
             At<f32>((void*)v30, 0xBC) = t209;
             m141 = t208;
             m142 = t206;
             m143 = t209;
             m144 = v105;
             m145 = v106;
             m146 = v107;
            }
            u32 v109 = self->mUnk6EC;
            u64 m210;
            if ((s32)v109 > (s32)0x0u) {
             m210 = m138;
            } else {
             u64 v110 = self->mUnk20;
             u64 v111 = At<u64>((void*)v110, 0xF0);
             u64 v112 = (u64)(s32)At<u32>((void*)v110, 0xE8);
             u64 m150;
             u64 m155;
             if ((u32)v112 == 0) {
              m150 = v111;
              goto tail12;
             }
             {
              u64 t210 = (u64)(v112 << 2);
              u64 l8 = v111;
              u64 l9 = t210;
              for (;;) {
               u32 v113 = At<u32>((void*)l8, 0x0);
               if (v113 == 0x21C57D2Bu) {
                m150 = l8;
                goto tail12;
               } else {
                u64 t211 = (u64)(l9 - 0x4ull);
                if (l9 != 0x4ull) {
                 u64 nl8 = (u64)((u64)l8 + 0x4);
                 u64 nl9 = t211;
                 l8 = nl8;
                 l9 = nl9;
                 continue;
                } else {
                 break;
                }
               }
              }
              m155 = (u64)(u64)G_71013CE3C0;
              goto tail13;
             }
             tail12:;
             {
              u64 t212 = (u64)&((f32*)(v111))[v112];
              u64 m151;
              if (m150 == t212) {
               m151 = (u64)(u64)G_71013CE3C0;
              } else {
               u64 v114 = At<u64>((void*)v110, 0xB0);
               u64 t213 = (u64)(m150 - v111);
               u64 t214 = (u64)(v114 + t213);
               m151 = t214;
              }
              m155 = m151;
             }
             tail13:;
             u32 v115 = At<u32>((void*)m155, 0x0);
             u64 m205;
             if ((u32)(v115 + 0x1u) == 0) {
              m205 = m138;
             } else {
              u64 t215 = (u64)((u64)v115 & 0x1FFFFull);
              u64 t216 = (u64)(t215 << 4);
              u64 t217 = (u64)((u8*)a1 + 0x570160) + t216;
              u64 v116 = At<u64>((void*)t217, 0x0);
              u64 m201;
              if (v116 == 0) {
               m201 = m138;
              } else {
               u32 v117 = At<u32>((void*)v116, 0x18);
               u64 m197;
               if (v117 != v115) {
                m197 = m138;
               } else {
                u32 v118 = (u32)At<u8>((void*)v116, 0x1C);
                u32 t218 = (u32)(v118 & 0x6u);
                u64 m193;
                if (t218 != 0x2u) {
                 m193 = m138;
                } else {
                 u64 v119 = At<u64>((void*)v116, 0x0);
                 u64 v120 = At<u64>((void*)v119, 0x10);
                 u64 r12 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v120)(v116, m141, m142, m143, m144, m145, m146, 1.1920928955078125e-07f);
                 if (!((u32)r12 != 0x21C57D2Bu)) {
                  u64 v121 = At<u64>(a1, 0x6F02B8);
                  if (!(v121 == 0)) {
                   u32 v122 = At<u32>((void*)v116, 0x140);
                   if (!((u32)(v122 + 0x1u) == 0)) {
                    u64 t219 = (u64)((u64)v122 & 0x7FFull);
                    u64 t220 = (u64)&((u64*)(v121))[t219];
                    u64 v123 = At<u64>((void*)t220, 0x10);
                    if (!(v123 == 0)) {
                     u32 v124 = At<u32>((void*)v123, 0x0);
                     if (!(v124 != v122)) {
                      f64 v125 = At<f64>((void*)v123, 0x84);
                      f32 t221 = t195 * vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v125, vdupq_n_f64(0), 0)), 1);
                      f32 t222 = __builtin_elementwise_fma(t194, vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v125, vdupq_n_f64(0), 0)), 0), t221);
                      f32 v126 = At<f32>((void*)v123, 0x8C);
                      f32 v127 = G_71013BE640;
                      f32 t223 = __builtin_elementwise_fma(v126, t196, t222);
                      if (t223 < v127) {
                       v4f t224 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v125, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v125, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                       f32 t225 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v125, vdupq_n_f64(0), 0)), 1);
                       v4f t226 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v126, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                       v4f t227 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t226), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v125, vdupq_n_f64(0), 0))), 1));
                       v4f t228 = vcombine_f32(vget_low_f32(vmulq_f32(t226, t226)), vdup_n_f32(0));
                       v4f t229 = vcombine_f32(vget_low_f32(vaddq_f32(t228, t224)), vdup_n_f32(0));
                       v4f t230 = vcombine_f32(vpadd_f32(vget_low_f32(t229), vget_low_f32(t229)), vdup_n_f32(0));
                       v4f t231 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t230)), vdup_n_f32(0));
                       v4f t232 = vcombine_f32(vget_low_f32(vmulq_f32(t231, t231)), vdup_n_f32(0));
                       v4f t233 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t230, t232)), vdup_n_f32(0));
                       v4f t234 = vcombine_f32(vget_low_f32(vmulq_f32(t231, t233)), vdup_n_f32(0));
                       v4f t235 = vcombine_f32(vget_low_f32(vmulq_f32(t234, t234)), vdup_n_f32(0));
                       v4f t236 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t230, t235)), vdup_n_f32(0));
                       f32 t237 = t225 * t225;
                       f32 t238 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v125)), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v125)), t237);
                       f32 t239 = __builtin_elementwise_fma(v126, v126, t238);
                       v4f t240 = vcombine_f32(vget_low_f32(vmulq_f32(t234, t236)), vdup_n_f32(0));
                       v4f t241 = vmulxq_laneq_f32(t227, t240, 0);
                       f32 t242 = t195 * vgetq_lane_f32(t241, 1);
                       f32 t243 = __builtin_elementwise_fma(t194, vgetq_lane_f32(t241, 0), t242);
                       f32 t244 = __builtin_elementwise_fma(t196, vgetq_lane_f32(t241, 2), t243);
                       f32 t245 = t244 * t244;
                       v4f m159;
                       f32 m160;
                       if (t245 >= t239) {
                        m159 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m160 = 0.0f;
                       } else {
                        f32 t246 = vgetq_lane_f32(t241, 2);
                        f32 t247 = t246 * t244;
                        f32 t248 = vgetq_lane_f32(t241, 1);
                        f32 t249 = t248 * t244;
                        f32 t250 = vgetq_lane_f32(t241, 0) * t244;
                        f32 t251 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v125)) + t250;
                        f32 t252 = t225 + t249;
                        v4f t253 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t252, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t251, vdupq_n_f32(0), 0), 1);
                        f32 t254 = v126 + t247;
                        m159 = t253;
                        m160 = t254;
                       }
                       v4f t255 = vcombine_f32(vget_low_f32(vsubq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v125, vdupq_n_f64(0), 0)), m159)), vdup_n_f32(0));
                       f32 t256 = __builtin_fabsf(v126 - m160);
                       f32 t257 = __builtin_fabsf(vgetq_lane_f32(t255, 0));
                       f32 t258 = vgetq_lane_f32(t255, 1);
                       f32 t259 = __builtin_fabsf(t258);
                       if (!(((t257 < 1.1920928955078125e-07f) ? t259 < 1.1920928955078125e-07f : 0) ? t256 < 1.1920928955078125e-07f : 0)) {
                        u64 v128 = At<u64>((void*)v123, 0x18);
                        At<f64>((void*)v123, 0x84) = vgetq_lane_f64(vreinterpretq_f64_f32(m159), 0);
                        At<f32>((void*)v123, 0x8C) = m160;
                        u64 t260 = (u64)(v128 | 0x40ull);
                        At<u64>((void*)v123, 0x18) = t260;
                       }
                      }
                     }
                    }
                   }
                  }
                 }
                 m193 = r12;
                }
                m197 = m193;
               }
               m201 = m197;
              }
              m205 = m201;
             }
             m210 = m205;
            }
            u32 v129 = (u32)self->mUnk5E0;
            if (!(v129 == 0)) {
             u64 v130 = At<u64>(frame, 0x20);
             u64 v131 = At<u64>(frame, 0x28);
             f32 v132 = self->mUnk5DC;
             f32 t261 = -(v132);
             f32 v133 = At<f32>((void*)v30, 0x84);
             f32 v134 = At<f32>((void*)v30, 0x88);
             f32 t262 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v130), 20.0f, v134);
             f32 t263 = __builtin_fabsf(v133 - v133);
             f32 v135 = At<f32>((void*)v30, 0x8C);
             f32 t264 = t261 - t262;
             f32 t265 = (t264 >= 0.0f) ? t262 : t261;
             f32 t266 = (v134 < t261) ? t265 : v134;
             if (!(t263 < 1.1920928955078125e-07f)) {
              goto tail14;
             }
             {
              f32 t267 = __builtin_fabsf(v134 - t266);
              f32 t268 = __builtin_fabsf(v135 - v135);
              if ((t267 < 1.1920928955078125e-07f) ? !(t268 < 1.1920928955078125e-07f) : 1) {
               goto tail14;
              }
              goto tail15;
             }
             tail14:;
             {
              u64 v136 = At<u64>((void*)v30, 0x18);
              At<f32>((void*)v30, 0x88) = t266;
              At<f32>((void*)v30, 0x8C) = v135;
              u64 t269 = (u64)(v136 | 0x40ull);
              At<u64>((void*)v30, 0x18) = t269;
             }
             tail15:;
            }
            m224 = m210;
           }
           u32 v137 = (u32)self->mUnk6F8;
           u64 m246;
           u64 m261;
           if (!(v137 == 0)) {
            m246 = m224;
            goto tail16;
           }
           {
            u32 v138 = (u32)self->mUnk6F1;
            u64 m233;
            u64 m244;
            if (v138 == 0) {
             m233 = m224;
             goto tail17;
            } else {
             u64 v139 = self->mUnk4A8;
             self->mUnk4B0 = 0x1;
             u64 l10 = m224;
             u64 l11 = v139;
             for (;;) {
              u64 v140 = self->mUnk4A8;
              u64 v141 = (u64)(s32)self->mUnk4A0;
              u64 t270 = (u64)(v140 + (u64)(s64)(s32)(u32)v141 * (u64)(s64)(s32)0x28u);
              if (l11 == t270) {
               self->mUnk4B0 = 0x0;
               m246 = l10;
               goto tail16;
              } else {
               u64 v142 = At<u64>((void*)l11, 0x8);
               u64 v143 = At<u64>((void*)l11, 0x10);
               u64 v144 = At<u64>((void*)l11, 0x18);
               u64 t271 = (u64)(v142 + (u64)((s64)v144 >> 1));
               u64 m228;
               if ((((u32)v144 >> 0) & 1) == 0) {
                m228 = v143;
               } else {
                u64 v145 = At<u64>((void*)t271, 0x0);
                u64 t272 = (u64)((u8*)v145) + v143;
                u64 v146 = At<u64>((void*)t272, 0x0);
                m228 = v146;
               }
               u64 r13 = ((u64 (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))m228)(t271, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
               if ((((u32)r13 >> 0) & 1) == 0) {
                u64 nl10 = r13;
                u64 nl11 = (u64)((u64)l11 + 0x28);
                l10 = nl10;
                l11 = nl11;
                continue;
               } else {
                self->mUnk4B0 = 0x0;
                m233 = r13;
                goto tail17;
               }
              }
             }
            }
            tail17:;
            {
             u64 v147 = self->mUnk490;
             self->mUnk498 = 0x1;
             u64 m241;
             u64 l12 = m233;
             u64 l13 = v147;
             for (;;) {
              u64 v148 = self->mUnk490;
              u64 v149 = (u64)(s32)self->mUnk488;
              u64 t273 = (u64)(v148 + (u64)(s64)(s32)(u32)v149 * (u64)(s64)(s32)0x28u);
              if (l13 == t273) {
               u32 v150 = (u32)self->mUnk5F0;
               self->mUnk498 = 0x0;
               self->mUnk6F2 = 0x0;
               if (v150 == 0) {
                u64 r14 = Fn_710083F76C(v23, a1);
                m241 = r14;
                break;
               } else {
                f32 v151 = At<f32>(self, 0x5E4);
                f32 v152 = At<f32>((void*)v30, 0xE4);
                f32 t274 = __builtin_fabsf(v152 - v151);
                f32 v153 = At<f32>(G_71013BEE0C, 0);
                if (t274 < v153) {
                 f32 v154 = At<f32>((void*)v30, 0xE8);
                 f32 v155 = At<f32>(self, 0x5E8);
                 f32 t275 = __builtin_fabsf(v154 - v155);
                 if (!(t275 < v153)) {
                  goto tail19;
                 } else {
                  f32 v156 = At<f32>((void*)v30, 0xEC);
                  f32 v157 = At<f32>(self, 0x5EC);
                  f32 t276 = __builtin_fabsf(v156 - v157);
                  if (!(t276 < v153)) {
                   goto tail19;
                  } else {
                   m241 = l12;
                   break;
                  }
                 }
                } else {
                 goto tail19;
                }
                tail19:;
                {
                 u64 v158 = At<u64>(self, 0x5E4);
                 u32 v159 = At<u32>(self, 0x5EC);
                 At<u32>((void*)v30, 0xEC) = v159;
                 At<u64>((void*)v30, 0xE4) = v158;
                 u64 v160 = At<u64>((void*)v30, 0x18);
                 u64 t277 = (u64)(v160 | 0x4000ull);
                 At<u64>((void*)v30, 0x18) = t277;
                 m241 = l12;
                 break;
                }
               }
              } else {
               u64 v161 = At<u64>((void*)l13, 0x8);
               u64 v162 = At<u64>((void*)l13, 0x10);
               u64 v163 = At<u64>((void*)l13, 0x18);
               u64 t278 = (u64)(v161 + (u64)((s64)v163 >> 1));
               u64 m237;
               if ((((u32)v163 >> 0) & 1) == 0) {
                m237 = v162;
               } else {
                u64 v164 = At<u64>((void*)t278, 0x0);
                u64 t279 = (u64)((u8*)v164) + v162;
                u64 v165 = At<u64>((void*)t279, 0x0);
                m237 = v165;
               }
               u64 r15 = ((u64 (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))m237)(t278, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
               if ((((u32)r15 >> 0) & 1) == 0) {
                u64 nl12 = r15;
                u64 nl13 = (u64)((u64)l13 + 0x28);
                l12 = nl12;
                l13 = nl13;
                continue;
               } else {
                self->mUnk498 = 0x0;
                m246 = r15;
                goto tail16;
               }
              }
             }
             m244 = m241;
            }
            m261 = m244;
            goto tail22;
           }
           tail16:;
           {
            self->mUnk6F2 = 0x1;
            f32 v166 = At<f32>((void*)v30, 0xE4);
            f32 t280 = __builtin_fabsf(v166);
            f32 v167 = At<f32>(G_71013BEE0C, 0);
            if (!(t280 < v167)) {
             goto tail23;
            }
            {
             f32 v168 = At<f32>((void*)v30, 0xE8);
             f32 t281 = __builtin_fabsf(v168);
             if (!(t281 < v167)) {
              goto tail23;
             }
             f32 v169 = At<f32>((void*)v30, 0xEC);
             f32 t282 = __builtin_fabsf(v169);
             if (!(t282 < v167)) {
              goto tail23;
             }
             goto tail25;
            }
            tail23:;
            {
             At<u32>((void*)v30, 0xEC) = 0x0;
             At<u64>((void*)v30, 0xE4) = 0x0;
             u64 v170 = At<u64>((void*)v30, 0x18);
             u64 t283 = (u64)(v170 | 0x4000ull);
             At<u64>((void*)v30, 0x18) = t283;
            }
            tail25:;
            u32 v171 = At<u32>((void*)v23, 0x1C0);
            u64 m258;
            if (v171 != 0) {
             m258 = m246;
            } else {
             u64 v172 = At<u64>(a1, 0x6F02B8);
             u64 m255;
             if (v172 == 0) {
              Fn_710017316C(a1, 0x0);
              u64 v173 = At<u64>(a1, 0x6F02B8);
              m255 = v173;
             } else {
              m255 = v172;
             }
             At<u64>(frame, 0x38) = m255;
             u64 r17 = Fn_SetSlot4D15E0(v23, (frame + 0x38), a1, 0x1, 0x0);
             m258 = r17;
            }
            m261 = m258;
           }
           tail22:;
           u32 v174 = (u32)self->mUnk6F0;
           u64 m276;
           if (v174 == 0) {
            m276 = m261;
           } else {
            u64 v175 = At<u64>((void*)v30, 0x178);
            u64 v176 = At<u64>(a1, 0x6F02B8);
            u64 m267;
            if (v176 == 0) {
             Fn_710017316C(a1, v176);
             u64 v177 = At<u64>(a1, 0x6F02B8);
             m267 = v177;
            } else {
             m267 = v176;
            }
            u64 v178 = At<u64>((void*)v175, 0x0);
            u64 v179 = At<u64>(frame, 0x20);
            u64 v180 = At<u64>(frame, 0x28);
            u64 v181 = At<u64>((void*)v178, 0x20);
            new ((frame + 0x38)) Result(((Result (*)(u64, u64, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))v181)(v175, m267, (u8*)v30 + 0x10, 0x7, __builtin_bit_cast(f32, (u32)v179), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7))); u64 r19 = {};
            f64 v182 = At<f64>((void*)v30, 0x30);
            f64 v183 = At<f64>((void*)v30, 0x128);
            f64 t284 = v182 - v183;
            f32 v184 = At<f32>(frame, 0x3C);
            f32 t285 = (f32)t284;
            f32 t286 = v184 - t285;
            if (!(!(t286 < 0.0f))) {
             f32 v185 = At<f32>((void*)v30, 0x24);
             [[gnu::nodebug]] f32 t287 = -(t286 * v185);
             u64 v186 = At<u64>(frame, 0x10);
             u64 v187 = At<u64>(frame, 0x18);
             f32 v188 = At<f32>(G_71013BEE0C, 0);
             f32 t288 = __builtin_bit_cast(f32, (u32)v186) * t287;
             f32 t289 = __builtin_fabsf(t288);
             if (!(t289 < v188)) {
              f32 v189 = At<f32>((void*)v30, 0x9C);
              f32 v190 = At<f32>((void*)v30, 0xA0);
              f32 v191 = At<f32>((void*)v30, 0xA4);
              f32 t290 = t288 + v190;
              u64 v192 = At<u64>((void*)v30, 0x18);
              u64 t291 = (u64)(v192 | 0x100ull);
              f32 t292 = v189 + 0.0f;
              f32 t293 = v191 + 0.0f;
              At<u64>((void*)v30, 0x18) = t291;
              At<f32>((void*)v30, 0x9C) = t292;
              At<f32>((void*)v30, 0xA0) = t290;
              At<f32>((void*)v30, 0xA4) = t293;
             }
            }
            m276 = r19;
           }
           m280 = m276;
          }
          m288 = m280;
         }
         m296 = m288;
        }
        m304 = m296;
       }
       m312 = m304;
      }
      m320 = m312;
     }
     m327 = m320;
    }
    m334 = m327;
   }
   m341 = m334;
  }
  m348 = m341;
 }
 return m348;
}
