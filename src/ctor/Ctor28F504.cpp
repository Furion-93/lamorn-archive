// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
 f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71019F6000[] __asm__("g_71019F6000");
extern u8 G_71019F6700[] __asm__("g_71019F6700");
extern u8 G_71019F6708[] __asm__("g_71019F6708") __attribute__((aligned(8)));
f32 Fn_71002526BC(u64, void*) __asm__("Fn_71002526BC");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj28F504 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
};

Floats3f Init28F504(Obj28F504* self, u8* a1, u8* a2, u8* a3, u32 a4);

// 0x710028F504
Floats3f Init28F504(Obj28F504* self, u8* a1, u8* a2, u8* a3, u32 a4) {
 u8 t0 = __atomic_load_n((u8*)(G_71019F6708), __ATOMIC_ACQUIRE);
 u64 m14;
 if ((((u32)t0 >> 0) & 1) == 0) {
  u64 r0 = Fn___cxa_guard_acquire(G_71019F6708);
  u64 m4;
  if ((u32)r0 == 0) {
   m4 = r0;
  } else {
   At<u32>(G_71019F6700, 0) = 0x3F7C1C5C;
   u64 r1 = Fn___cxa_guard_release(G_71019F6708);
   m4 = r1;
  }
  m14 = m4;
 } else {
  m14 = (u64)(u64)self;
 }
 void* m333;
 v4f m317;
 f32 m318;
 f32 m325;
 void* m335;
 u64 m326;
 if ((((u32)a4 >> 0) & 1) == 0) {
  m333 = a3;
  m317 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
  m318 = 0.0f;
  m325 = 0.0f;
  m335 = a1;
  m326 = m14;
 } else {
  u64 v0 = self->mUnk20;
  u64 v1 = At<u64>((void*)v0, 0xF0);
  u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
  u64 m26;
  u64 m33;
  if ((u32)v2 == 0) {
   m26 = v1;
   goto tail0;
  }
  {
   u64 t1 = (u64)(v2 << 2);
   u64 l0 = v1;
   u64 l1 = t1;
   for (;;) {
    u32 v3 = At<u32>((void*)l0, 0x0);
    if (v3 == 0x647EFCCAu) {
     m26 = l0;
     goto tail0;
    } else {
     u64 t2 = (u64)(l1 - 0x4ull);
     if (l1 != 0x4ull) {
      u64 nl0 = (u64)((u64)l0 + 0x4);
      u64 nl1 = t2;
      l0 = nl0;
      l1 = nl1;
      continue;
     } else {
      break;
     }
    }
   }
   m33 = (u64)(u64)G_71013CE3C0;
   goto tail1;
  }
  tail0:;
  {
   u64 t3 = (u64)&((f32*)(v1))[v2];
   u64 m29;
   if ((u8*)m26 == (u8*)t3) {
    m29 = (u64)(u64)G_71013CE3C0;
   } else {
    u64 v4 = At<u64>((void*)v0, 0xB0);
    u64 t4 = (u64)(m26 - v1);
    u64 t5 = (u64)(v4 + t4);
    m29 = t5;
   }
   m33 = m29;
  }
  tail1:;
  u32 v5 = At<u32>((void*)m33, 0x0);
  void* m304;
  v4f m288;
  f32 m289;
  f32 m296;
  void* m306;
  u64 m297;
  if ((u32)(v5 + 0x1u) == 0) {
   m304 = a3;
   m288 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   m289 = 0.0f;
   m296 = 0.0f;
   m306 = a1;
   m297 = m14;
  } else {
   u64 t6 = (u64)((u64)v5 & 0x1FFFFull);
   u64 t7 = (u64)(t6 << 4);
   u64 t8 = (u64)((u8*)a1 + 0x570160) + t7;
   u64 v6 = At<u64>((void*)t8, 0x0);
   void* m277;
   v4f m261;
   f32 m262;
   f32 m269;
   u64 m270;
   if (v6 == 0) {
    m277 = a3;
    m261 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m262 = 0.0f;
    m269 = 0.0f;
    m270 = m14;
   } else {
    u32 v7 = At<u32>((void*)v6, 0x18);
    void* m250;
    v4f m234;
    f32 m235;
    f32 m242;
    u64 m243;
    if (v7 != v5) {
     m250 = a3;
     m234 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m235 = 0.0f;
     m242 = 0.0f;
     m243 = m14;
    } else {
     u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
     u32 t9 = (u32)(v8 & 0x6u);
     void* m223;
     v4f m207;
     f32 m208;
     f32 m215;
     u64 m216;
     if (t9 != 0x2u) {
      m223 = a3;
      m207 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m208 = 0.0f;
      m215 = 0.0f;
      m216 = m14;
     } else {
      u64 v9 = At<u64>((void*)v6, 0x0);
      u64 v10 = At<u64>((void*)v9, 0x10);
      u64 r2 = ((u64 (*)(u64, f32, f32))v10)(v6, 0.0f, 0.0f);
      void* m202;
      v4f m189;
      f32 m190;
      f32 m194;
      u64 m195;
      if ((u32)r2 != 0x647EFCCAu) {
       m202 = a3;
       m189 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m190 = 0.0f;
       m194 = 0.0f;
       m195 = r2;
      } else {
       u64 v11 = At<u64>((void*)v6, 0x0);
       u64 v12 = At<u64>((void*)v11, 0x10);
       u64 r3 = ((u64 (*)(u64, f32, f32))v12)(v6, 0.0f, 0.0f);
       void* m184;
       v4f m171;
       f32 m172;
       f32 m176;
       u64 m177;
       if ((u32)r3 != 0x647EFCCAu) {
        m184 = a3;
        m171 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m172 = 0.0f;
        m176 = 0.0f;
        m177 = r3;
       } else {
        u32 v13 = (u32)At<u8>((void*)v6, 0x1A8);
        void* m166;
        v4f m153;
        f32 m154;
        f32 m158;
        u64 m159;
        if (v13 == 0) {
         m166 = a3;
         m153 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         m154 = 0.0f;
         m158 = 0.0f;
         m159 = r3;
        } else {
         u32 v14 = (u32)At<u8>((void*)v6, 0x2F4);
         void* m148;
         v4f m135;
         f32 m136;
         f32 m140;
         u64 m141;
         if (v14 == 0) {
          m148 = a3;
          m135 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          m136 = 0.0f;
          m140 = 0.0f;
          m141 = r3;
         } else {
          u64 v15 = self->mUnk20;
          u64 v16 = At<u64>((void*)v15, 0xF0);
          u64 v17 = (u64)(s32)At<u32>((void*)v15, 0xE8);
          u64 m42;
          u64 m49;
          if ((u32)v17 == 0) {
           m42 = v16;
           goto tail2;
          }
          {
           u64 t10 = (u64)(v17 << 2);
           u64 l2 = v16;
           u64 l3 = t10;
           for (;;) {
            u32 v18 = At<u32>((void*)l2, 0x0);
            if (v18 == 0xD77368BBu) {
             m42 = l2;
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
           m49 = (u64)(u64)G_71013CE3C0;
           goto tail3;
          }
          tail2:;
          {
           u64 t12 = (u64)&((f32*)(v16))[v17];
           u64 m45;
           if ((u8*)m42 == (u8*)t12) {
            m45 = (u64)(u64)G_71013CE3C0;
           } else {
            u64 v19 = At<u64>((void*)v15, 0xB0);
            u64 t13 = (u64)(m42 - v16);
            u64 t14 = (u64)(v19 + t13);
            m45 = t14;
           }
           m49 = m45;
          }
          tail3:;
          u32 v20 = At<u32>((void*)m49, 0x0);
          f32 m97;
          u64 m99;
          if ((u32)(v20 + 0x1u) == 0) {
           m97 = 0.0f;
           m99 = r3;
          } else {
           u64 t15 = (u64)((u64)v20 & 0x1FFFFull);
           u64 t16 = (u64)(t15 << 4);
           u64 t17 = (u64)((u8*)a1 + 0x570160) + t16;
           u64 v21 = At<u64>((void*)t17, 0x0);
           f32 m86;
           u64 m88;
           if (v21 == 0) {
            m86 = 0.0f;
            m88 = r3;
           } else {
            u32 v22 = At<u32>((void*)v21, 0x18);
            f32 m75;
            u64 m77;
            if (v22 != v20) {
             m75 = 0.0f;
             m77 = r3;
            } else {
             u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
             u32 t18 = (u32)(v23 & 0x6u);
             f32 m64;
             u64 m66;
             if (t18 != 0x2u) {
              m64 = 0.0f;
              m66 = r3;
             } else {
              u64 v24 = At<u64>((void*)v21, 0x0);
              u64 v25 = At<u64>((void*)v24, 0x10);
              u64 r4 = ((u64 (*)(u64, f32, f32, f32))v25)(v21, 0.0f, 0.0f, 0.0f);
              f32 m61;
              u64 m62;
              if ((u32)r4 != 0xD77368BBu) {
               m61 = 0.0f;
               m62 = r4;
              } else {
               u64 v26 = At<u64>((void*)v21, 0x0);
               u64 v27 = At<u64>((void*)v26, 0x10);
               u64 r5 = ((u64 (*)(u64, f32, f32, f32))v27)(v21, JUNK_S(0), JUNK_S(1), 0.0f);
               f32 m57;
               u64 m59;
               if ((u32)r5 != 0xD77368BBu) {
                m57 = 0.0f;
                m59 = r5;
               } else {
                f32 r6 = Fn_71002526BC(v21, a1);
                u64 xj6_0 = JUNK_X(0);
                m57 = r6;
                m59 = xj6_0;
               }
               m61 = m57;
               m62 = m59;
              }
              m64 = m61;
              m66 = m62;
             }
             m75 = m64;
             m77 = m66;
            }
            m86 = m75;
            m88 = m77;
           }
           m97 = m86;
           m99 = m88;
          }
          f32 t19 = __builtin_fabsf(m97);
          f32 v28 = G_71013BEC88;
          void* m132;
          v4f m126;
          f32 m127;
          f32 m131;
          if (t19 < v28) {
           m132 = a3;
           m126 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m127 = 0.0f;
           m131 = 0.0f;
          } else {
           f32 t20 = (m97 >= 0.0f) ? -1.0f : 1.0f;
           f32 v29 = At<f32>(a3, 0x4);
           f32 v30 = At<f32>(a3, 0x8);
           f32 t21 = v29 * 0.0f;
           f32 t22 = t21 - v30;
           f32 t23 = t20 * t22;
           u32 t24 = __builtin_bit_cast(u32, t23);
           v4f m119;
           f32 m120;
           f32 m124;
           if ((u32)(0x7F800000u & (u32)~t24) == 0) {
            m119 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m120 = 0.0f;
            m124 = 0.0f;
           } else {
            f32 v31 = At<f32>(a3, 0x0);
            f32 t25 = __builtin_elementwise_fma(-(v29), 0.0f, v31);
            f32 t26 = t20 * t25;
            u32 t27 = __builtin_bit_cast(u32, t26);
            v4f m114;
            f32 m115;
            f32 m118;
            if ((u32)(0x7F800000u & (u32)~t27) == 0) {
             m114 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
             m115 = 0.0f;
             m118 = 0.0f;
            } else {
             f32 t28 = __builtin_elementwise_fma(t23, t23, 0.0f);
             f32 v32 = G_71013BE960;
             f32 t29 = __builtin_elementwise_fma(t26, t26, t28);
             v4f m109;
             f32 m110;
             f32 m113;
             if (!(t29 >= v32)) {
              m109 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
              m110 = 0.0f;
              m113 = 0.0f;
             } else {
              f64 t30 = __builtin_bit_cast(f64, (u64)t27);
              v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
              v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
              v4f t33 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t30, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t31), 1));
              v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t30, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t30, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
              v4f t35 = vcombine_f32(vget_low_f32(vaddq_f32(t34, t32)), vdup_n_f32(0));
              v4f t36 = vcombine_f32(vpadd_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
              v4f t37 = vcombine_f32(vrsqrte_f32(vget_low_f32(t36)), vdup_n_f32(0));
              v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
              v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
              v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
              v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
              v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t41)), vdup_n_f32(0));
              v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
              v4f t44 = vmulxq_laneq_f32(t33, t43, 0);
              f32 t45 = vgetq_lane_f32(t44, 2);
              f32 t46 = vgetq_lane_f32(t44, 1);
              m109 = t44;
              m110 = t46;
              m113 = t45;
             }
             m114 = m109;
             m115 = m110;
             m118 = m113;
            }
            m119 = m114;
            m120 = m115;
            m124 = m118;
           }
           m132 = a3;
           m126 = m119;
           m127 = m120;
           m131 = m124;
          }
          m148 = m132;
          m135 = m126;
          m136 = m127;
          m140 = m131;
          m141 = m99;
         }
         m166 = m148;
         m153 = m135;
         m154 = m136;
         m158 = m140;
         m159 = m141;
        }
        m184 = m166;
        m171 = m153;
        m172 = m154;
        m176 = m158;
        m177 = m159;
       }
       m202 = m184;
       m189 = m171;
       m190 = m172;
       m194 = m176;
       m195 = m177;
      }
      m223 = m202;
      m207 = m189;
      m208 = m190;
      m215 = m194;
      m216 = m195;
     }
     m250 = m223;
     m234 = m207;
     m235 = m208;
     m242 = m215;
     m243 = m216;
    }
    m277 = m250;
    m261 = m234;
    m262 = m235;
    m269 = m242;
    m270 = m243;
   }
   m304 = m277;
   m288 = m261;
   m289 = m262;
   m296 = m269;
   m306 = a1;
   m297 = m270;
  }
  m333 = m304;
  m317 = m288;
  m318 = m289;
  m325 = m296;
  m335 = m306;
  m326 = m297;
 }
 f32 v33 = At<f32>((void*)m333, 0x0);
 f32 v34 = At<f32>((void*)m333, 0x8);
 u32 t47 = __builtin_bit_cast(u32, v33);
 f32 m364;
 v4f m360;
 f32 m359;
 if ((u32)(0x7F800000u & (u32)~t47) == 0) {
  m364 = 0.0f;
  m360 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
  m359 = 0.0f;
 } else {
  u32 t48 = __builtin_bit_cast(u32, v34);
  f32 m358;
  v4f m354;
  f32 m353;
  if ((u32)(0x7F800000u & (u32)~t48) == 0) {
   m358 = 0.0f;
   m354 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   m353 = 0.0f;
  } else {
   f32 v35 = G_71013BE960;
   f32 t49 = __builtin_elementwise_fma(v33, v33, 0.0f);
   f32 t50 = __builtin_elementwise_fma(v34, v34, t49);
   f32 m352;
   v4f m348;
   f32 m347;
   if (!(t50 >= v35)) {
    m352 = 0.0f;
    m348 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m347 = 0.0f;
   } else {
    f64 t51 = __builtin_bit_cast(f64, (u64)t48);
    v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
    v4f t54 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t51, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t52), 1));
    v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t51, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t51, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t56 = vcombine_f32(vget_low_f32(vaddq_f32(t55, t53)), vdup_n_f32(0));
    v4f t57 = vcombine_f32(vpadd_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
    v4f t58 = vcombine_f32(vrsqrte_f32(vget_low_f32(t57)), vdup_n_f32(0));
    v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
    v4f t60 = vcombine_f32(vrsqrts_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
    v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
    v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
    v4f t63 = vcombine_f32(vrsqrts_f32(vget_low_f32(t57), vget_low_f32(t62)), vdup_n_f32(0));
    v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
    v4f t65 = vmulxq_laneq_f32(t54, t64, 0);
    f32 t66 = vgetq_lane_f32(t65, 2);
    f32 t67 = vgetq_lane_f32(t65, 1);
    m352 = t67;
    m348 = t65;
    m347 = t66;
   }
   m358 = m352;
   m354 = m348;
   m353 = m347;
  }
  m364 = m358;
  m360 = m354;
  m359 = m353;
 }
 f32 v36 = At<f32>(a2, 0x0);
 f32 v37 = At<f32>(a2, 0x4);
 f32 t68 = -(m364 * v37);
 f32 t69 = __builtin_elementwise_fma(-(v36), vgetq_lane_f32(m360, 0), t68);
 f32 v38 = At<f32>(a2, 0x8);
 f32 t70 = __builtin_elementwise_fma(-(v38), m359, t69);
 f32 m369;
 f32 m370;
 f32 m368;
 if (t70 < 0.0f) {
  f32 t71 = vgetq_lane_f32(m360, 0) * t70;
  f32 t72 = m364 * t70;
  f32 t73 = v36 + t71;
  f32 t74 = m359 * t70;
  f32 t75 = v37 + t72;
  f32 t76 = v38 + t74;
  m369 = t73;
  m370 = t75;
  m368 = t76;
 } else {
  m369 = v36;
  m370 = v37;
  m368 = v38;
 }
 f32 t77 = __builtin_fabsf(vgetq_lane_f32(m317, 0));
 f32 v39 = G_71013BEE0C;
 v4f m441;
 f32 m442;
 f32 m449;
 if (!(t77 < v39)) {
  m441 = m317;
  m442 = m318;
  m449 = m325;
 } else {
  f32 t78 = __builtin_fabsf(m318);
  v4f m431;
  f32 m432;
  f32 m439;
  if (!(t78 < v39)) {
   m431 = m317;
   m432 = m318;
   m439 = m325;
  } else {
   f32 t79 = __builtin_fabsf(m325);
   v4f m421;
   f32 m422;
   f32 m429;
   if (!(t79 < v39)) {
    m421 = m317;
    m422 = m318;
    m429 = m325;
   } else {
    f32 t80 = __builtin_fabsf(m369);
    f32 v40 = G_71013BEC88;
    v4f m412;
    f32 m413;
    f32 m419;
    if (!(t80 < v40)) {
     goto tail4;
    }
    {
     f32 t81 = __builtin_fabsf(m370);
     if (!(t81 < v40)) {
      goto tail4;
     }
     f32 t82 = __builtin_fabsf(m368);
     if (!(t82 < v40)) {
      goto tail4;
     }
     m412 = m317;
     m413 = m318;
     m419 = m325;
     goto tail6;
    }
    tail4:;
    {
     u32 t83 = __builtin_bit_cast(u32, m369);
     f32 m380;
     v4f m383;
     f32 m382;
     if ((u32)(0x7F800000u & (u32)~t83) == 0) {
      m380 = 0.0f;
      m383 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m382 = 0.0f;
     } else {
      u32 t84 = __builtin_bit_cast(u32, m368);
      f32 m376;
      v4f m379;
      f32 m378;
      if ((u32)(0x7F800000u & (u32)~t84) == 0) {
       m376 = 0.0f;
       m379 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m378 = 0.0f;
      } else {
       f32 t85 = __builtin_elementwise_fma(m369, m369, 0.0f);
       f32 v41 = G_71013BE960;
       f32 t86 = __builtin_elementwise_fma(m368, m368, t85);
       f32 m372;
       v4f m375;
       f32 m374;
       if (!(t86 >= v41)) {
        m372 = 0.0f;
        m375 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m374 = 0.0f;
       } else {
        f64 t87 = __builtin_bit_cast(f64, (u64)t84);
        v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m369, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
        v4f t90 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t87, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t88), 1));
        v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t87, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t87, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t92 = vcombine_f32(vget_low_f32(vaddq_f32(t91, t89)), vdup_n_f32(0));
        v4f t93 = vcombine_f32(vpadd_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
        v4f t94 = vcombine_f32(vrsqrte_f32(vget_low_f32(t93)), vdup_n_f32(0));
        v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
        v4f t96 = vcombine_f32(vrsqrts_f32(vget_low_f32(t93), vget_low_f32(t95)), vdup_n_f32(0));
        v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));
        v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));
        v4f t99 = vcombine_f32(vrsqrts_f32(vget_low_f32(t93), vget_low_f32(t98)), vdup_n_f32(0));
        v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));
        v4f t101 = vmulxq_laneq_f32(t90, t100, 0);
        f32 t102 = vgetq_lane_f32(t101, 2);
        f32 t103 = vgetq_lane_f32(t101, 1);
        m372 = t103;
        m375 = t101;
        m374 = t102;
       }
       m376 = m372;
       m379 = m375;
       m378 = m374;
      }
      m380 = m376;
      m383 = m379;
      m382 = m378;
     }
     f32 v42 = At<f32>((void*)m333, 0x4);
     f32 t104 = -(v42 * m380);
     f32 t105 = __builtin_elementwise_fma(-(vgetq_lane_f32(m383, 0)), v33, t104);
     f32 v43 = At<f32>(G_71019F6700, 0);
     f32 t106 = __builtin_elementwise_fma(-(m382), v34, t105);
     f32 t107 = __builtin_fabsf(t106);
     f64 m395;
     v4f m396;
     v4f m399;
     v4f m403;
     f32 m404;
     f32 m410;
     if (!(t107 < v43)) {
      f32 t108 = v42 * 0.0f;
      f32 t109 = t108 - v34;
      u32 t110 = __builtin_bit_cast(u32, t109);
      if (!((u32)(0x7F800000u & (u32)~t110) == 0)) {
       f32 t111 = -(v42);
       f32 t112 = __builtin_elementwise_fma(t111, 0.0f, v33);
       u32 t113 = __builtin_bit_cast(u32, t112);
       if (!((u32)(0x7F800000u & (u32)~t113) == 0)) {
        f32 t114 = __builtin_elementwise_fma(t109, t109, 0.0f);
        f32 v44 = G_71013BE960;
        f32 t115 = __builtin_elementwise_fma(t112, t112, t114);
        if (!(!(t115 >= v44))) {
         f64 t116 = __builtin_bit_cast(f64, (u64)t113);
         v4f t117 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t109, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t117), vget_low_f32(t117)), vdup_n_f32(0));
         m395 = t116;
         m396 = t117;
         m399 = t118;
         goto tail7;
        }
       }
      }
     } else {
      f32 t119 = -(v33);
      f32 t120 = -(v34);
      f32 t121 = v42 * -0.0f;
      f32 t122 = __builtin_elementwise_fma(m369, t119, t121);
      f32 t123 = __builtin_elementwise_fma(m368, t120, t122);
      f32 t124 = 0.0f - t123;
      f32 t125 = (t124 >= 0.0f) ? 0.0f : t123;
      f32 t126 = v33 * t125;
      f32 t127 = m369 + t126;
      u32 t128 = __builtin_bit_cast(u32, t127);
      if (!((u32)(0x7F800000u & (u32)~t128) == 0)) {
       f32 t129 = v34 * t125;
       f32 t130 = m368 + t129;
       u32 t131 = __builtin_bit_cast(u32, t130);
       if (!((u32)(0x7F800000u & (u32)~t131) == 0)) {
        f32 t132 = __builtin_elementwise_fma(t127, t127, 0.0f);
        f32 v45 = G_71013BE960;
        f32 t133 = __builtin_elementwise_fma(t130, t130, t132);
        if (!(!(t133 >= v45))) {
         f64 t134 = __builtin_bit_cast(f64, (u64)t131);
         v4f t135 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t127, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
         v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t135)), vdup_n_f32(0));
         m395 = t134;
         m396 = t135;
         m399 = t136;
         goto tail7;
        }
       }
      }
     }
     m403 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m404 = 0.0f;
     m410 = 0.0f;
     goto tail8;
     tail7:;
     {
      v4f t137 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m395, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m396), 1));
      v4f t138 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m395, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m395, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t139 = vcombine_f32(vget_low_f32(vaddq_f32(t138, m399)), vdup_n_f32(0));
      v4f t140 = vcombine_f32(vpadd_f32(vget_low_f32(t139), vget_low_f32(t139)), vdup_n_f32(0));
      v4f t141 = vcombine_f32(vrsqrte_f32(vget_low_f32(t140)), vdup_n_f32(0));
      v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t141)), vdup_n_f32(0));
      v4f t143 = vcombine_f32(vrsqrts_f32(vget_low_f32(t140), vget_low_f32(t142)), vdup_n_f32(0));
      v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t143)), vdup_n_f32(0));
      v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(t144), vget_low_f32(t144)), vdup_n_f32(0));
      v4f t146 = vcombine_f32(vrsqrts_f32(vget_low_f32(t140), vget_low_f32(t145)), vdup_n_f32(0));
      v4f t147 = vcombine_f32(vmul_f32(vget_low_f32(t144), vget_low_f32(t146)), vdup_n_f32(0));
      v4f t148 = vmulxq_laneq_f32(t137, t147, 0);
      f32 t149 = vgetq_lane_f32(t148, 2);
      f32 t150 = vgetq_lane_f32(t148, 1);
      m403 = t148;
      m404 = t150;
      m410 = t149;
     }
     tail8:;
     m412 = m403;
     m413 = m404;
     m419 = m410;
    }
    tail6:;
    m421 = m412;
    m422 = m413;
    m429 = m419;
   }
   m431 = m421;
   m432 = m422;
   m439 = m429;
  }
  m441 = m431;
  m442 = m432;
  m449 = m439;
 }
 f32 t151 = __builtin_fabsf(vgetq_lane_f32(m441, 0));
 f32 m498;
 v4f m489;
 f32 m490;
 if (!(t151 < v39)) {
  m498 = m449;
  m489 = m441;
  m490 = m442;
 } else {
  f32 t152 = __builtin_fabsf(m442);
  f32 m485;
  v4f m476;
  f32 m477;
  if (!(t152 < v39)) {
   m485 = m449;
   m476 = m441;
   m477 = m442;
  } else {
   f32 t153 = __builtin_fabsf(m449);
   f32 m472;
   v4f m463;
   f32 m464;
   if (t153 < v39) {
    u64 t154 = (u64)((u8*)m335) + 0x6F0298ull;
    u64 v46 = At<u64>((void*)t154, 0x0);
    u64 v47 = At<u64>((void*)v46, 0x8);
    u64 v48 = At<u64>((void*)v47, 0x188);
    u64 m452;
    if (v48 != 0) {
     m452 = (u64)((u64)v48 + 0x18);
    } else {
     u64 v49 = At<u64>((void*)v47, 0x190);
     u64 t155 = (u64)((v49 == 0x0ull) ? (u64)((u64)v47 + 0x8) : (u64)((u64)v49 + 0x18));
     m452 = t155;
    }
    u32 v50 = At<u32>((void*)m452, 0x0);
    f32 v51 = At<f32>((void*)m333, 0x4);
    u64 t156 = (u64)((u64)v50 & 0x1FFFFull);
    u64 t157 = (u64)((u64)(u64)m335 + (t156 << 4));
    u64 t158 = (u64)((u8*)t157) + 0x570160ull;
    u64 v52 = At<u64>((void*)t158, 0x0);
    u64 v53 = At<u64>((void*)v52, 0x38);
    f32 v54 = At<f32>((void*)v53, 0x8);
    f32 v55 = At<f32>((void*)v53, 0x18);
    f32 v56 = At<f32>((void*)v53, 0x28);
    f32 v57 = At<f32>(G_71019F6700, 0);
    f32 t159 = -(v51 * v55);
    f32 t160 = __builtin_elementwise_fma(-(v54), v33, t159);
    f32 t161 = __builtin_elementwise_fma(-(v56), v34, t160);
    f32 t162 = __builtin_fabsf(t161);
    f32 m462;
    f32 m454;
    f32 m455;
    if (!(t162 < v57)) {
     f32 t163 = v33 * t162;
     f32 t164 = v51 * t162;
     f32 t165 = v34 * t162;
     f32 t166 = v54 + t163;
     f32 t167 = v55 + t164;
     f32 t168 = v56 + t165;
     m462 = t168;
     m454 = t166;
     m455 = t167;
    } else {
     f32 t169 = -(v33);
     f32 t170 = -(v51);
     f32 t171 = v51 * 0.0f;
     f32 t172 = v34 * 0.0f;
     f32 t173 = __builtin_elementwise_fma(t169, 0.0f, t172);
     f32 t174 = __builtin_elementwise_fma(t170, 0.0f, v33);
     f32 t175 = t171 - v34;
     m462 = t174;
     m454 = t175;
     m455 = t173;
    }
    m472 = m462;
    m463 = vsetq_lane_f32(m454, vdupq_n_f32(0), 0);
    m464 = m455;
   } else {
    m472 = m449;
    m463 = m441;
    m464 = m442;
   }
   m485 = m472;
   m476 = m463;
   m477 = m464;
  }
  m498 = m485;
  m489 = m476;
  m490 = m477;
 }
 return {vgetq_lane_f32(m489, 0), m490, m498};
}
