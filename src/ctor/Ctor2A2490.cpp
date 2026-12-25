// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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
extern u8 G_71013BE250[] __asm__("g_71013BE250") __attribute__((aligned(8)));
extern u8 G_71013BE780[] __asm__("g_71013BE780") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_710022B66C(u64, void*, void*, void*, u64, void*, void*, f32, f32) __asm__("Fn_710022B66C");
u64 Fn_71002A2D70(void*, u64, u64, u64, void*, f32, f32, f32, f32, f32) __asm__("Fn_71002A2D70");
u64 Fn_710080CF6C(u64, u64, f32) __asm__("Fn_710080CF6C");
u64 Fn_IdRegistry_Find(u64, u64) __asm__("_ZN10IdRegistry4FindEi");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
f32 Fn_cosf(f32) __asm__("cosf");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f64 Fn_sinf(u64, f32) __asm__("sinf");

struct Obj2A2490 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u8 mPad10[0x8];
 u32 mUnk18;  // 0x18
 u32 mUnk1C;  // 0x1C
 u64 mUnk20;  // 0x20
 u64 mUnk28;  // 0x28
 u32 mUnk30;  // 0x30
 u8 mUnk34;  // 0x34
 u8 mPad35[0x3];
 f64 mUnk38;  // 0x38
 f32 mUnk40;  // 0x40
 u8 mUnk44;  // 0x44
 u8 mPad45[0x3];
 f32 mUnk48;  // 0x48
 u32 mUnk4C;  // 0x4C
 u32 mUnk50;  // 0x50
};

u64 Fn_71002A2490(Obj2A2490* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5) __asm__("Fn_71002A2490");

// 0x71002A2490
u64 Fn_71002A2490(Obj2A2490* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5) {
 alignas(16) u8 frame[0x190];
 u64 v0 = At<u64>(a2, 0x0);
 u64 v1 = At<u64>((void*)v0, 0x98);
 u64 r0 = ((u64 (*)(void*))v1)(a2);
 u32 v2 = At<u32>((void*)r0, 0x204);
 u64 m28;
 if ((u32)(v2 + 0x1u) != 0) {
  m28 = (u64)v2;
 } else {
  u64 v3 = (u64)(s32)At<u32>((void*)r0, 0x108);
  u64 m20;
  if (!((u32)v3 != 0)) {
   goto tail0;
  }
  {
   u64 v4 = At<u64>((void*)r0, 0x1C8);
   u64 t0 = (u64)(v4 + (v3 << 5));
   u64 m6;
   u64 l0 = (u64)v2;
   u64 l1 = t0;
   for (;;) {
    u64 v5 = At<u64>((void*)r0, 0x1C8);
    if (l1 == v5) {
     goto tail0;
    } else {
     u64 v6 = At<u64>((void*)l1, -0x20);
     u64 v7 = At<u64>((void*)l1, -0x18);
     u64 v8 = At<u64>((void*)l1, -0x10);
     u64 t1 = (u64)(v6 + (u64)((s64)v8 >> 1));
     u64 m0;
     if ((((u32)v8 >> 0) & 1) == 0) {
      m0 = v7;
     } else {
      u64 v9 = At<u64>((void*)t1, 0x0);
      u64 t2 = (u64)((u8*)v9) + v7;
      u64 v10 = At<u64>((void*)t2, 0x0);
      m0 = v10;
     }
     u64 r1 = ((u64 (*)(u64, void*))m0)(t1, a1);
     if ((u32)((u32)r1 + 0x1u) != 0) {
      m6 = r1;
      break;
     } else {
      u64 nl0 = r1;
      u64 nl1 = (u64)((u64)l1 - 0x20);
      l0 = nl0;
      l1 = nl1;
      continue;
     }
    }
   }
   m20 = m6;
   goto tail1;
  }
  tail0:;
  {
   u32 v11 = At<u32>((void*)r0, 0xC0);
   u64 t3 = (u64)((u64)v11 & 0x1FFFFull);
   u64 t4 = (u64)((u64)a1 + (t3 << 4));
   u64 t5 = (u64)((u8*)t4) + 0x570160ull;
   u64 v12 = At<u64>((void*)t5, 0x0);
   u64 v13 = At<u64>((void*)v12, 0x0);
   u64 v14 = At<u64>((void*)v13, 0x10);
   ((void (*)(u64))v14)(v12);
   u32 v15 = At<u32>((void*)v12, 0x120);
   m20 = (u64)v15;
  }
  tail1:;
  m28 = m20;
 }
 f32 v16 = self->mUnk48;
 u64 t6 = (u64)(a1) + 0x6F0268ull;
 u64 v17 = At<u64>((void*)t6, 0x0);
 f32 v18 = At<f32>(G_71013BE780, 0);
 f32 v19 = At<f32>((void*)v17, 0xA4);
 u32 v20 = self->mUnk4C;
 f32 t7 = __builtin_fabsf(v16 - v19);
 void* m32;
 u64 m444;
 if (!((t7 < v18) ? v20 == (u32)m28 : 0)) {
  m32 = a3;
  goto tail2;
 }
 {
  u64 v21 = At<u64>(a3, 0xA8);
  u32 v22 = self->mUnk50;
  u32 v23 = At<u32>((void*)v21, 0x10);
  if (v22 != v23) {
   m32 = a3;
   goto tail2;
  }
  m444 = m28;
  goto tail3;
 }
 tail2:;
 {
  self->mUnk48 = v19;
  self->mUnk4C = (u32)m28;
  u64 m414;
  if ((u32)((u32)m28 + 0x1u) == 0) {
   m414 = m28;
  } else {
   u32 t8 = (u32)((u32)m28 & 0x1FFFFu);
   u64 t9 = (u64)(((u64)t8 & 0xFFFFFFFF) << 4);
   u64 t10 = (u64)((u8*)a1 + 0x570160) + t9;
   u64 v24 = At<u64>((void*)t10, 0x0);
   u64 m384;
   if (v24 == 0) {
    m384 = m28;
   } else {
    u32 v25 = At<u32>((void*)v24, 0x18);
    u64 m354;
    if (v25 != (u32)m28) {
     m354 = m28;
    } else {
     u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
     u32 t11 = (u32)(v26 & 0x6u);
     u64 m324;
     if (t11 != 0x2u) {
      m324 = m28;
     } else {
      u64 v27 = At<u64>((void*)v24, 0x20);
      u64 m294;
      if (v27 == 0) {
       m294 = m28;
      } else {
       u64 v28 = At<u64>((void*)m32, 0xA8);
       u32 v29 = At<u32>((void*)v28, 0x10);
       self->mUnk50 = v29;
       u32 v30 = (u32)At<u8>(a4, 0xC);
       void* m35;
       if (v30 != 0) {
        m35 = a4;
       } else {
        u64 v31 = At<u64>((void*)v27, 0x38);
        m35 = (u8*)v31 + 0x3C;
       }
       u64 v32 = At<u64>((void*)m35, 0x0);
       At<u64>(frame, 0xE8) = v32;
       u32 v33 = At<u32>((void*)m35, 0x8);
       self->mUnk28 = v32;
       u32 v34 = (u32)self->mUnk34;
       At<u32>(frame, 0xF0) = v33;
       self->mUnk30 = v33;
       if (!(v34 != 0)) {
        self->mUnk34 = 0x1;
       }
       u64 v35 = self->mUnk08;
       At<u64>(frame, 0x108) = 0x0;
       u32 v36 = (u32)At<u8>(a5, 0xC);
       u32 v37 = (u32)At<u8>((void*)v35, 0x38);
       u32 t12 = (u32)(v37 | v36);
       v4f m158;
       f32 m159;
       u64 m171;
       u64 m162;
       if (t12 == 0) {
        f64 v38 = At<f64>((void*)v35, 0x1C);
        f32 v39 = At<f32>((void*)v35, 0x24);
        m158 = vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0));
        m159 = v39;
        m171 = v35;
        m162 = m28;
       } else {
        u64 v40 = At<u64>((void*)v27, 0x38);
        u64 r3 = Fn_memcpy((frame + 0xB8), v40, 0x30);
        u64 v41 = At<u64>((void*)v27, 0xF0);
        u64 v42 = (u64)(s32)At<u32>((void*)v27, 0xE8);
        u64 m41;
        u64 m47;
        if ((u32)v42 == 0) {
         m41 = v41;
         goto tail4;
        }
        {
         u64 t13 = (u64)(v42 << 2);
         u64 l2 = v41;
         u64 l3 = t13;
         for (;;) {
          u32 v43 = At<u32>((void*)l2, 0x0);
          if (v43 == 0x97EE0FEAu) {
           m41 = l2;
           goto tail4;
          } else {
           u64 t14 = (u64)(l3 - 0x4ull);
           if (l3 != 0x4ull) {
            u64 nl2 = (u64)((u64)l2 + 0x4);
            u64 nl3 = t14;
            l2 = nl2;
            l3 = nl3;
            continue;
           } else {
            break;
           }
          }
         }
         m47 = (u64)(u64)G_71013CE3C0;
         goto tail5;
        }
        tail4:;
        {
         u64 t15 = (u64)&((f32*)(v41))[v42];
         u64 m44;
         if (m41 == t15) {
          m44 = (u64)(u64)G_71013CE3C0;  // cold
         } else {
          u64 v44 = At<u64>((void*)v27, 0xB0);
          u64 t16 = (u64)(m41 - v41);
          u64 t17 = (u64)(v44 + t16);
          m44 = t17;
         }
         m47 = m44;
        }
        tail5:;
        u32 v45 = At<u32>((void*)m47, 0x0);
        u64 m116;
        if ((u32)(v45 + 0x1u) == 0) {
         m116 = r3;
        } else {
         u64 t18 = (u64)((u64)v45 & 0x1FFFFull);
         u64 t20 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t18];
         u64 v46 = At<u64>((void*)t20, 0x0);
         u64 m104;
         if (v46 == 0) {
          m104 = r3;
         } else {
          u32 v47 = At<u32>((void*)v46, 0x18);
          u64 m92;
          if (v47 != v45) {
           m92 = r3;
          } else {
           u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
           u32 t21 = (u32)(v48 & 0x6u);
           u64 m80;
           if (t21 != 0x2u) {
            m80 = r3;
           } else {
            u64 v49 = At<u64>((void*)v46, 0x0);
            u64 v50 = At<u64>((void*)v49, 0x10);
            u64 r4 = ((u64 (*)(u64))v50)(v46);
            u64 m73;
            if ((u32)r4 != 0x97EE0FEAu) {
             m73 = r4;
            } else {
             u64 v51 = At<u64>((void*)v46, 0x0);
             u64 v52 = At<u64>((void*)v51, 0x10);
             u64 r5 = ((u64 (*)(u64))v52)(v46);
             u64 m66;
             if ((u32)r5 != 0x97EE0FEAu) {
              m66 = r5;
             } else {
              u64 v53 = At<u64>((void*)v46, 0x20);
              u64 v54 = At<u64>((void*)v53, 0x38);
              u64 r6 = Fn_memcpy((frame + 0xB8), v54, 0x30);
              u64 v55 = (u64)(s32)At<u32>((void*)v46, 0x378);
              u64 m59;
              if ((u32)v55 != 0) {
               u64 v56 = At<u64>((void*)v46, 0x3D8);  // cold
               u64 t22 = (u64)(v56 + (v55 << 5));  // cold
               u64 v57 = At<u64>((void*)t22, -0x20);  // cold
               u64 v58 = At<u64>((void*)t22, -0x18);  // cold
               u64 v59 = At<u64>((void*)t22, -0x10);  // cold
               u64 t23 = (u64)(v57 + (u64)((s64)v59 >> 1));  // cold
               u64 m53;  // cold
               if ((((u32)v59 >> 0) & 1) == 0) {  // cold
                m53 = v58;  // cold
               } else {
                u64 v60 = At<u64>((void*)t23, 0x0);  // cold
                u64 t24 = (u64)((u8*)v60) + v58;  // cold
                u64 v61 = At<u64>((void*)t24, 0x0);  // cold
                m53 = v61;  // cold
               }
               u64 r7 = ((u64 (*)(u64, void*, void*))m53)(t23, a1, (frame + 0xB8));  // cold
               m59 = r7;  // cold
              } else {
               m59 = r6;
              }
              m66 = m59;
             }
             m73 = m66;
            }
            m80 = m73;
           }
           m92 = m80;
          }
          m104 = m92;
         }
         m116 = m104;
        }
        u32 v62 = (u32)At<u8>(a5, 0xC);
        u64 m129;
        if (v62 == 0) {
         m129 = m116;
        } else {
         f32 v63 = At<f32>(frame, 0xE8);
         f32 v64 = At<f32>(frame, 0xEC);
         f32 v65 = At<f32>(a5, 0x0);
         f32 v66 = At<f32>(a5, 0x4);
         f32 v67 = At<f32>(frame, 0xF0);
         f32 v68 = At<f32>(a5, 0x8);
         f32 t25 = v64 + v66;
         f32 t26 = v63 + v65;
         At<f32>(frame, 0x60) = t26;
         At<f32>(frame, 0x64) = t25;
         f32 t27 = v67 + v68;
         At<f32>(frame, 0x68) = t27;
         new ((frame + 0x88)) Result(Fn_LookAt12CDEC((frame + 0xE8), (frame + 0x60), G_71013BFA88, 1.9073486328125e-06f));
         u64 r9 = Fn_memcpy((frame + 0xB8), (u64)(u64)(frame + 0x88), 0x30);
         m129 = r9;
        }
        u64 v69 = self->mUnk08;
        f32 v70 = At<f32>((void*)v69, 0x24);
        f32 v71 = At<f32>((void*)v69, 0x1C);
        f32 v72 = At<f32>((void*)v69, 0x20);
        f32 v73 = At<f32>(frame, 0xB8);
        f32 v74 = At<f32>(frame, 0xBC);
        f32 t28 = v72 * v74;
        f32 t29 = __builtin_elementwise_fma(v73, v71, t28);
        f32 v75 = At<f32>(frame, 0xC0);
        f32 t30 = __builtin_elementwise_fma(v75, v70, t29);
        u32 t31 = __builtin_bit_cast(u32, t30);
        f32 m147;
        v4f m150;
        f32 m151;
        if ((u32)(0x7F800000u & (u32)~t31) == 0) {
         m147 = 0.0f;  // cold
         m150 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
         m151 = 0.0f;  // cold
        } else {
         f32 v76 = At<f32>(frame, 0xD8);
         f32 v77 = At<f32>(frame, 0xDC);
         f32 t32 = v72 * v77;
         f32 t33 = __builtin_elementwise_fma(v76, v71, t32);
         f32 v78 = At<f32>(frame, 0xE0);
         f32 t34 = __builtin_elementwise_fma(v78, v70, t33);
         u32 t35 = __builtin_bit_cast(u32, t34);
         f32 m142;
         v4f m145;
         f32 m146;
         if ((u32)(0x7F800000u & (u32)~t35) == 0) {
          m142 = 0.0f;
          m145 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          m146 = 0.0f;
         } else {
          f32 v79 = At<f32>(G_71013BE960, 0);
          f32 t36 = __builtin_elementwise_fma(t30, t30, 0.0f);
          f32 t37 = __builtin_elementwise_fma(t34, t34, t36);
          f32 m137;
          v4f m140;
          f32 m141;
          if (!(t37 >= v79)) {
           m137 = 0.0f;
           m140 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m141 = 0.0f;
          } else {
           v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
           f64 t39 = __builtin_bit_cast(f64, (u64)t35);
           v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t38, t38)), vdup_n_f32(0));
           v4f t41 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t38), 1));
           v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
           v4f t43 = vcombine_f32(vget_low_f32(vaddq_f32(t42, t40)), vdup_n_f32(0));
           v4f t44 = vcombine_f32(vpadd_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
           v4f t45 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t44)), vdup_n_f32(0));
           v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t45)), vdup_n_f32(0));
           v4f t47 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t44, t46)), vdup_n_f32(0));
           v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t47)), vdup_n_f32(0));
           v4f t49 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t48)), vdup_n_f32(0));
           v4f t50 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t44, t49)), vdup_n_f32(0));
           v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t50)), vdup_n_f32(0));
           v4f t52 = vmulxq_laneq_f32(t41, t51, 0);
           f32 t53 = vgetq_lane_f32(t52, 2);
           f32 t54 = vgetq_lane_f32(t52, 1);
           m137 = t54;
           m140 = t52;
           m141 = t53;
          }
          m142 = m137;
          m145 = m140;
          m146 = m141;
         }
         m147 = m142;
         m150 = m145;
         m151 = m146;
        }
        v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m147, vdupq_n_f32(0), 0), 0), m150, 1);
        m158 = t55;
        m159 = m151;
        m171 = v69;
        m162 = m129;
       }
       u32 v80 = (u32)self->mUnk44;
       self->mUnk38 = vgetq_lane_f64(vreinterpretq_f64_f32(m158), 0);
       self->mUnk40 = m159;
       if (!(v80 != 0)) {
        self->mUnk44 = 0x1;
       }
       self->mUnk18 = 0x0;
       At<void*>(frame, 0x8) = (u8*)self + 0x18;
       u64 v81 = At<u64>((void*)v28, 0xBF4);
       At<u64>(frame, 0x80) = v81;
       u32 v82 = At<u32>((void*)v27, 0x18);
       At<u32>(frame, 0x84) = v82;
       u32 v83 = At<u32>((void*)v28, 0x10);
       At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, m159);
       At<u64>(frame, 0x38) = 0x0;
       At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(m158), 0);
       At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(m158), 1);
       u64 m185;
       if ((u32)(v83 + 0x1u) == 0) {
        goto tail6;
       }
       {
        u64 v84 = At<u64>((void*)v28, 0x0);
        u64 v85 = (u64)(s32)At<u32>((void*)v84, 0x0);
        if ((u32)v85 == 0) {
         goto tail6;
        }
        u64 v86 = At<u64>((void*)v84, 0x8);
        u64 t56 = (u64)(v85 << 3);
        u64 m175;
        u64 l4 = v86;
        u64 l5 = t56;
        for (;;) {
         u64 v87 = At<u64>((void*)l4, 0x0);
         u64 t57 = (u64)((u8*)v87) + 0x23624ull;
         u32 v88 = At<u32>((void*)t57, 0x0);
         if (v88 == v83) {
          m175 = v87;
          break;
         } else {
          u64 t58 = (u64)(l5 - 0x8ull);
          if (l5 != 0x8ull) {
           u64 nl4 = (u64)((u64)l4 + 0x8);
           u64 nl5 = t58;
           l4 = nl4;
           l5 = nl5;
           continue;
          } else {
           goto tail6;
          }
         }
        }
        m185 = m175;
        goto tail7;
       }
       tail6:;
       {
        m185 = 0x0;
       }
       tail7:;
       u32 v89 = At<u32>((void*)m171, 0x28);
       u64 m266;
       if ((s32)v89 < (s32)0x1u) {
        m266 = m162;
       } else {
        u32 v90 = At<u32>((void*)v28, 0xBE0);
        f32 v91 = At<f32>(G_71013BEF24, 0);
        f32 v92 = At<f32>(G_71013BE960, 0);
        At<void*>(frame, 0x10) = (u8*)v28 + 0xBF2;
        u32 t59 = (u32)(v90 & 0xFFFFFEE7u);
        u64 t60 = (u64)((u64)(u64)((frame + 0x60)) | 0x3ull);
        u64 v93 = At<u64>(G_71013BE250, 0);
        u64 v94 = At<u64>(G_71013BE250, 0x8);
        At<void*>(frame, 0x18) = (u8*)v28 + 0xBF4;
        At<u64>(frame, 0x20) = v93;
        At<u64>(frame, 0x28) = v94;
        u64 m245;
        v4f l6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94)));
        f32 l7 = 0.0f;
        u64 l8 = m162;
        u64 l9 = (u64)((u64)v28 + 0xBF4);
        u64 l10 = 0x0;
        u64 l11 = m171;
        for (;;) {
         u32 v95 = At<u32>((void*)l11, 0x34);
         u32 t61 = (u32)((u32)l10 + v95);
         f32 v96 = At<f32>((void*)l11, 0x2C);
         f32 t62 = (f32)(s32)t61;
         f32 t63 = t62 * 0.5f;
         f32 t64 = __builtin_ceilf(t63);
         f32 t65 = v96 * t64;
         f32 t66 = t65 * v91;
         f32 t67 = -(t65 * v91);
         f32 t68 = ((u32)((u32)l10 & 0x1u) == 0) ? t66 : t67;
         f64 r10 = Fn_sinf(l8, t68);
         At<f64>(frame, 0x50) = r10;
         f32 r11 = Fn_cosf(t68);
         u64 v97 = At<u64>(frame, 0x50);
         u64 v98 = At<u64>(frame, 0x58);
         f32 t69 = -(__builtin_bit_cast(f32, (u32)v97));
         v4f t70 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r11, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         v4f t72 = vzip1q_f32(t70, t71);
         v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r11, vdupq_n_f32(0), 0), 0), t71, 2);
         v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), 0), t70, 2);
         v4f t75 = vzip2q_f32(t74, t73);
         u64 v99 = At<u64>(frame, 0x20);
         u64 v100 = At<u64>(frame, 0x28);
         v4f t76 = vzip1q_f32(t72, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
         v4f t77 = vzip2q_f32(t72, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))));
         u64 v101 = At<u64>(frame, 0x40);
         u64 v102 = At<u64>(frame, 0x48);
         v4f t78 = vmulq_laneq_f32(t76, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), 0);
         v4f t79 = vzip1q_f32(t75, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
         v4f t80 = vfmaq_laneq_f32(t78, t77, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), 1);
         u64 v103 = At<u64>(frame, 0x30);
         u64 v104 = At<u64>(frame, 0x38);
         v4f t81 = vfmaq_laneq_f32(t80, t79, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104))), 0);
         v4f t82 = vaddq_f32(t81, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
         u32 t83 = __builtin_bit_cast(u32, vgetq_lane_f32(t82, 0));
         v4f m195;
         f32 m193;
         f32 m196;
         if ((u32)(0x7F800000u & (u32)~t83) == 0) {
          goto tail8;  // cold
         }
         {
          f32 t84 = vgetq_lane_f32(t82, 1);
          u32 t85 = __builtin_bit_cast(u32, t84);
          if ((u32)(0x7F800000u & (u32)~t85) == 0) {
           goto tail8;  // cold
          }
          f32 t86 = vgetq_lane_f32(t82, 2);
          u32 t87 = __builtin_bit_cast(u32, t86);
          if ((u32)(0x7F800000u & (u32)~t87) == 0) {
           goto tail8;  // cold
          }
          f32 t88 = t84 * t84;
          f32 t89 = __builtin_elementwise_fma(vgetq_lane_f32(t82, 0), vgetq_lane_f32(t82, 0), t88);
          f32 t90 = __builtin_elementwise_fma(t86, t86, t89);
          v4f m188;
          f32 m186;
          f32 m189;
          if (!(t90 >= v92)) {
           m188 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m186 = 0.0f;
           m189 = 0.0f;
          } else {
           f64 t91 = __builtin_bit_cast(f64, (u64)t87);
           v4f t92 = vcombine_f32(vget_low_f32(vmulq_f32(t82, t82)), vdup_n_f32(0));
           v4f t93 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t91, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t82), 1));
           v4f t94 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t91, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t91, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
           v4f t95 = vcombine_f32(vget_low_f32(vaddq_f32(t94, t92)), vdup_n_f32(0));
           v4f t96 = vcombine_f32(vpadd_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
           v4f t97 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t96)), vdup_n_f32(0));
           v4f t98 = vcombine_f32(vget_low_f32(vmulq_f32(t97, t97)), vdup_n_f32(0));
           v4f t99 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t96, t98)), vdup_n_f32(0));
           v4f t100 = vcombine_f32(vget_low_f32(vmulq_f32(t97, t99)), vdup_n_f32(0));
           v4f t101 = vcombine_f32(vget_low_f32(vmulq_f32(t100, t100)), vdup_n_f32(0));
           v4f t102 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t96, t101)), vdup_n_f32(0));
           v4f t103 = vcombine_f32(vget_low_f32(vmulq_f32(t100, t102)), vdup_n_f32(0));
           v4f t104 = vmulxq_laneq_f32(t93, t103, 0);
           f32 t105 = vgetq_lane_f32(t104, 2);
           f32 t106 = vgetq_lane_f32(t104, 1);
           m188 = t104;
           m186 = t106;
           m189 = t105;
          }
          m195 = m188;
          m193 = m186;
          m196 = m189;
          goto tail10;
         }
         tail8:;
         {
          m195 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          m193 = 0.0f;
          m196 = 0.0f;
         }
         tail10:;
         u64 v105 = self->mUnk08;
         At<f32>(frame, 0x74) = vgetq_lane_f32(m195, 0);
         At<f32>(frame, 0x78) = m193;
         f32 v106 = At<f32>((void*)v28, 0xBDC);
         At<f32>(frame, 0x7C) = m196;
         f32 v107 = At<f32>((void*)v105, 0x30);
         new ((frame + 0xB8)) Result(Fn_710022B66C(v28, (frame + 0x108), (frame + 0xE8), (frame + 0x74), (u64)t59, (u8*)v28 + 0xBF0, (frame + 0x80), v107, v106));
         u32 v108 = (u32)At<u8>(frame, 0xD4);
         if (v108 == 0) {
          m245 = JUNK_X(0);
          break;
         } else {
          u64 v109 = self->mUnk08;
          u32 v110 = (u32)At<u8>((void*)v109, 0x39);
          f32 m228;
          u64 m231;
          u64 m236;
          if (v110 != 0) {
           u32 v111 = At<u32>(frame, 0xC4);  // cold
           u64 r13 = Fn_IdRegistry_Find(m185, (u64)v111);  // cold
           f32 m198;  // cold
           f32 m199;  // cold
           u64 m202;  // cold
           u64 m200;  // cold
           if (r13 == 0) {  // cold
            m198 = JUNK_S(0);  // cold
            m199 = l7;  // cold
            m202 = 0x0;  // cold
            m200 = r13;  // cold
           } else {
            f32 v112 = At<f32>(frame, 0xB8);  // cold
            f32 v113 = At<f32>(frame, 0xBC);  // cold
            f32 v114 = At<f32>((void*)m185, 0x235F8);  // cold
            f32 v115 = At<f32>((void*)m185, 0x235FC);  // cold
            f32 v116 = At<f32>(frame, 0xC0);  // cold
            f32 v117 = At<f32>((void*)m185, 0x23608);  // cold
            f32 v118 = At<f32>((void*)m185, 0x2360C);  // cold
            f32 t107 = v113 - v118;  // cold
            f32 v119 = At<f32>((void*)m185, 0x235F0);  // cold
            f32 v120 = At<f32>((void*)m185, 0x235F4);  // cold
            f32 t108 = v112 - v115;  // cold
            f32 v121 = At<f32>((void*)m185, 0x23618);  // cold
            f32 v122 = At<f32>((void*)m185, 0x2361C);  // cold
            f32 t109 = v116 - v122;  // cold
            f32 v123 = At<f32>((void*)m185, 0x23600);  // cold
            f32 v124 = At<f32>((void*)m185, 0x23604);  // cold
            f32 t110 = t107 * v117;  // cold
            u64 v125 = At<u64>(frame, 0x10);  // cold
            f32 t111 = t107 * v123;  // cold
            f32 t112 = __builtin_elementwise_fma(v119, t108, t111);  // cold
            f32 t113 = t107 * v124;  // cold
            f32 t114 = __builtin_elementwise_fma(v120, t108, t113);  // cold
            f32 t115 = __builtin_elementwise_fma(v114, t108, t110);  // cold
            f32 v126 = At<f32>((void*)m185, 0x23610);  // cold
            f32 v127 = At<f32>((void*)m185, 0x23614);  // cold
            At<u32>(frame, 0x60) = 0x0;  // cold
            f32 t116 = __builtin_elementwise_fma(v121, t109, t115);  // cold
            f32 t117 = __builtin_elementwise_fma(v126, t109, t112);  // cold
            f32 t118 = __builtin_elementwise_fma(v127, t109, t114);  // cold
            At<f32>(frame, 0x90) = t116;  // cold
            At<f32>(frame, 0x88) = t117;  // cold
            At<f32>(frame, 0x8C) = t118;  // cold
            u64 r14 = Fn_71002A2D70((frame + 0x88), r13, v125, l9, (frame + 0x60), t116, t117, t109, t118, v120);  // cold
            f32 v128 = At<f32>(frame, 0x60);  // cold
            u64 t119 = (u64)(r14 & 0x1ull);  // cold
            f32 t120 = ((u32)((u32)r14 & 0x1u) != 0) ? v128 : l7;  // cold
            m198 = v128;  // cold
            m199 = t120;  // cold
            m202 = t119;  // cold
            m200 = r14;  // cold
           }
           u64 v129 = At<u64>(frame, 0xB8);  // cold
           u64 v130 = At<u64>(frame, 0xC0);  // cold
           u64 v131 = At<u64>(frame, 0xC8);  // cold
           At<u64>(frame, 0x88) = v129;  // cold
           At<u64>(frame, 0x90) = v130;  // cold
           u32 v132 = At<u32>(frame, 0x7C);  // cold
           u32 v133 = At<u32>(frame, 0xD0);  // cold
           u64 v134 = At<u64>(frame, 0x74);  // cold
           At<u64>(frame, 0x98) = v131;  // cold
           At<u32>(frame, 0xA0) = v133;  // cold
           At<u64>(frame, 0x60) = v134;  // cold
           At<u32>(frame, 0x68) = v132;  // cold
           u32 v135 = self->mUnk18;  // cold
           u32 v136 = self->mUnk1C;  // cold
           u32 m212;  // cold
           u64 m207;  // cold
           if ((s32)v135 >= (s32)v136) {  // cold
            u64 v137 = At<u64>(frame, 0x8);  // cold
            u32 t121 = (u32)(v136 << 1);  // cold
            u32 t122 = (u32)((v136 == 0x0u) ? 0x4u : t121);  // cold
            u64 t123 = (u64)(s32)t122;  // cold
            u64 r15 = Fn_710080CF6C(v137, t123, m198);  // cold
            u64 v138 = At<u64>(frame, 0x8);  // cold
            u32 v139 = At<u32>((void*)v138, 0x0);  // cold
            m212 = v139;  // cold
            m207 = r15;  // cold
           } else {
            m212 = v135;  // cold
            m207 = m200;  // cold
           }
           u64 v140 = self->mUnk20;  // cold
           u32 t124 = (u32)(m212 + 0x1u);  // cold
           self->mUnk18 = t124;  // cold
           u32 t125 = __builtin_bit_cast(u32, m199);  // cold
           u64 t126 = (u64)(v140 + (u64)(s64)(s32)m212 * (u64)(s64)(s32)0x34u);  // cold
           u64 v141 = At<u64>(frame, 0x88);  // cold
           u64 t127 = (u64)((u64)t125 | (m202 << 32));  // cold
           u64 v142 = At<u64>(frame, 0x18);  // cold
           At<u64>((void*)t126, 0x0) = v141;  // cold
           u64 v143 = At<u64>(frame, 0x90);  // cold
           At<u64>((void*)t126, 0x8) = v143;  // cold
           u64 v144 = At<u64>(frame, 0x98);  // cold
           At<u64>((void*)t126, 0x10) = v144;  // cold
           u32 v145 = At<u32>(frame, 0xA0);  // cold
           At<u64>((void*)t126, 0x1C) = t127;  // cold
           u64 v146 = At<u64>(frame, 0x60);  // cold
           At<u32>((void*)t126, 0x18) = v145;  // cold
           At<u64>((void*)t126, 0x24) = v146;  // cold
           u32 v147 = At<u32>(frame, 0x68);  // cold
           At<u8>((void*)t126, 0x30) = 0x0;  // cold
           At<u32>((void*)t126, 0x2C) = v147;  // cold
           m228 = m199;  // cold
           m231 = m207;  // cold
           m236 = v142;  // cold
          } else {
           u64 v148 = At<u64>(frame, 0xB8);
           u64 v149 = At<u64>(frame, 0xC0);
           u64 v150 = At<u64>(frame, 0xC8);
           At<u64>(frame, 0x88) = v148;
           At<u64>(frame, 0x90) = v149;
           u32 v151 = At<u32>(frame, 0x7C);
           u32 v152 = At<u32>(frame, 0xD0);
           u64 v153 = At<u64>(frame, 0x74);
           At<u64>(frame, 0x98) = v150;
           At<u32>(frame, 0xA0) = v152;
           At<u64>((void*)t60, 0x0) = v153;
           At<u32>((void*)t60, 0x8) = v151;
           u32 v154 = self->mUnk18;
           u32 v155 = self->mUnk1C;
           u32 m224;
           u64 m218;
           u64 m223;
           if ((s32)v154 >= (s32)v155) {
            u64 v156 = At<u64>(frame, 0x8);  // cold
            u32 t128 = (u32)(v155 << 1);  // cold
            u32 t129 = (u32)((v155 == 0x0u) ? 0x4u : t128);  // cold
            u64 t130 = (u64)(s32)t129;  // cold
            u64 r16 = Fn_710080CF6C(v156, t130, 0.0f);  // cold
            u32 v157 = At<u32>((void*)v156, 0x0);  // cold
            u64 v158 = At<u64>(frame, 0x18);  // cold
            m224 = v157;  // cold
            m218 = r16;  // cold
            m223 = v158;  // cold
           } else {
            m224 = v154;
            m218 = JUNK_X(0);
            m223 = l9;
           }
           u64 v159 = self->mUnk20;
           u32 t131 = (u32)(m224 + 0x1u);
           self->mUnk18 = t131;
           u64 t132 = (u64)(v159 + (u64)(s64)(s32)m224 * (u64)(s64)(s32)0x34u);
           u64 v160 = At<u64>(frame, 0x88);
           At<u64>((void*)t132, 0x0) = v160;
           u64 v161 = At<u64>(frame, 0x90);
           At<u64>((void*)t132, 0x8) = v161;
           u64 v162 = At<u64>(frame, 0x98);
           At<u64>((void*)t132, 0x10) = v162;
           u64 v163 = At<u64>(frame, 0xA0);
           At<u8>((void*)t132, 0x20) = 0x0;
           At<u64>((void*)t132, 0x18) = v163;
           u64 v164 = At<u64>(frame, 0x60);
           At<u64>((void*)t132, 0x21) = v164;
           u64 v165 = At<u64>(frame, 0x67);
           At<u8>((void*)t132, 0x30) = 0x0;
           At<u64>((void*)t132, 0x28) = v165;
           m228 = l7;
           m231 = m218;
           m236 = m223;
          }
          u64 v166 = self->mUnk08;
          u32 t133 = (u32)((u32)l10 + 0x1u);
          u32 v167 = At<u32>((void*)v166, 0x28);
          if ((s32)t133 < (s32)v167) {
           f32 nl7 = m228;
           u64 nl8 = m231;
           u64 nl9 = m236;
           u64 nl10 = (u64)t133;
           u64 nl11 = v166;
           l7 = nl7;
           l8 = nl8;
           l9 = nl9;
           l10 = nl10;
           l11 = nl11;
           continue;
          } else {
           m245 = m231;
           break;
          }
         }
        }
        m266 = m245;
       }
       m294 = m266;
      }
      m324 = m294;
     }
     m354 = m324;
    }
    m384 = m354;
   }
   m414 = m384;
  }
  m444 = m414;
 }
 tail3:;
 return m444;
}
