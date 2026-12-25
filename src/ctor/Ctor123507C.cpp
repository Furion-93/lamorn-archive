// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

struct Floats3f {
 f32 f0, f1, f2;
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

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4");
extern u8 G_71013BE8B0[] __asm__("g_71013BE8B0");
extern u8 G_71013BE978[] __asm__("g_71013BE978");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
void Fn_71001F43E4(u64) __asm__("Fn_71001F43E4");
void Fn_710026DFF8(u64, void*) __asm__("Fn_710026DFF8");
Result _ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfoO20OptionalDamagePlaces(u64, u64, void*, void*, void*) __asm__("_ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfoO20OptionalDamagePlaces");
Pair2 Fn_710046CB0C(void*, void*, u64, void*) __asm__("_ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent");
Floats3f Fn_7100CC5068(void*) __asm__("Fn_7100CC5068");
f32 Fn_acosf(f32) __asm__("acosf");
u64 Fn_b5_Object301C94(void*, u64) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj123507C {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x80];
 u32 mUnkB8;  // 0xB8
 u8 mPadBC[0x9C];
 u64 mUnk158;  // 0x158
 u8 mUnk160;  // 0x160
};

u64 Init123507C(Obj123507C* self, u64 a1, u64 a2, u8* a3);

// 0x710123507C
u64 Init123507C(Obj123507C* self, u64 a1, u64 a2, u8* a3) {
 alignas(16) u8 frame[0x9A0];
 u64 v0 = (u64)(s32)At<u32>(a3, 0x48);
 At<u64>(frame, 0x48) = a1;
 u64 m337;
 if ((u32)v0 == 0) {
  m337 = (u64)(u64)self;
 } else {
  u64 v1 = At<u64>(a3, 0x968);
  u64 v2 = At<u64>(frame, 0x48);
  At<void*>(frame, 0x38) = (u8*)self + 0xB8;
  v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
  u64 t1 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x90u);
  f32 v3 = At<f32>(G_71013BE978, 0);
  At<void*>(frame, 0x18) = (frame + 0x824);
  At<void*>(frame, 0x50) = (u8*)v2 + 0x6F0288;
  f32 v4 = At<f32>(G_71013BE8B0, 0);
  At<void*>(frame, 0x30) = (frame + 0x208);
  f64 v5 = At<f64>(G_71013BF2E0, 0);
  f32 v6 = At<f32>(G_71013BE4D4, 0);
  At<void*>(frame, 0x28) = (frame + 0x1A4);
  At<void*>(frame, 0x20) = (frame + 0x888);
  At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
  At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
  At<u64>(frame, 0x40) = a2;
  u64 m333;
  v4f l0 = t0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = (u64)(u64)(frame + 0x810);
  u64 l3 = a2;
  u64 l4 = v1;
  for (;;) {
   u32 v7 = At<u32>((void*)l4, 0x34);
   u32 v8 = At<u32>((void*)l3, 0x18);
   u32 m1;
   u64 m0;
   if (v7 == v8) {
    u32 v9 = At<u32>((void*)l4, 0x7C);
    m1 = v9;
    m0 = (u64)((u64)l4 + 0x48);
   } else {
    m1 = v7;
    m0 = l4;
   }
   u64 m330;
   u64 m331;
   if ((u32)(m1 + 0x1u) == 0) {
    m330 = l1;
    m331 = l3;
   } else {
    u32 t2 = (u32)(m1 & 0x1FFFFu);
    u64 t3 = (u64)(((u64)t2 & 0xFFFFFFFF) << 4);
    u64 t4 = (u64)((u8*)v2 + 0x570160) + t3;
    u64 v10 = At<u64>((void*)t4, 0x0);
    u64 m327;
    u64 m328;
    if (v10 == 0) {
     m327 = l1;
     m328 = l3;
    } else {
     u32 v11 = At<u32>((void*)v10, 0x18);
     u64 m324;
     u64 m325;
     if (v11 != m1) {
      m324 = l1;
      m325 = l3;
     } else {
      u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
      u32 t5 = (u32)(v12 & 0x6u);
      u64 m321;
      u64 m322;
      if (t5 != 0x2u) {
       m321 = l1;
       m322 = l3;
      } else {
       u64 v13 = At<u64>((void*)v10, 0x20);
       u64 m318;
       u64 m319;
       if (v13 == 0) {
        m318 = l1;
        m319 = l3;
       } else {
        u32 v14 = At<u32>((void*)v13, 0x18);
        At<u32>(frame, 0x80C) = v14;
        u64 v15 = self->mUnk158;
        u64 v16 = (u64)(s32)self->mUnkB8;
        u64 m160;
        u64 m315;
        u64 m316;
        u64 t6 = (u64)(v16 << 2);
        u8* e6 = (u8*)((u64)((u8*)v15 + (t6)));
        if ((u8*)v15 == e6) {
         m160 = v15;
         goto tail0;
        }
        {
         u64 m155;
         u64 m158;
         u8* l5 = (u8*)(v15);
         for (;;) {
          u32 v17 = At<u32>(l5, 0x0);
          if (v17 == v14) {
           m160 = (u64)l5;
           goto tail0;
          } else {
           u8* nl5 = l5 + 0x4;
           if (nl5 != e6) {
            l5 = nl5;
            continue;
           } else {
            u64 v18 = At<u64>(frame, 0x38);
            Fn_71001F43E4(v18);
            Fn_710026DFF8(v18, (frame + 0x80C));
            u64 v19 = self->mUnk30;
            u64 v20 = At<u64>(frame, 0x50);
            u64 v21 = At<u64>((void*)v20, 0x0);
            Pair2 p2 = Fn_710046CB0C((frame + 0x360), (u8*)v19 + 0x1C0, v21, self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            u64 v22 = At<u64>((void*)v13, 0xF0);
            u64 v23 = (u64)(s32)At<u32>((void*)v13, 0xE8);
            u64 m4;
            u64 m8;
            if ((u32)v23 == 0) {
             m4 = v22;
             goto tail1;
            }
            {
             u64 t8 = (u64)(v23 << 2);
             u64 l7 = v22;
             u64 l8 = t8;
             for (;;) {
              u32 v24 = At<u32>((void*)l7, 0x0);
              if (v24 == 0xE860F513u) {
               m4 = l7;
               goto tail1;
              } else {
               u64 t9 = (u64)(l8 - 0x4ull);
               if (l8 != 0x4ull) {
                u64 nl7 = (u64)((u64)l7 + 0x4);
                u64 nl8 = t9;
                l7 = nl7;
                l8 = nl8;
                continue;
               } else {
                break;
               }
              }
             }
             m8 = (u64)(u64)G_71013CE3C0;
             goto tail2;
            }
            tail1:;
            {
             u64 t10 = (u64)&((f32*)(v22))[v23];
             u64 m5;
             if (m4 == t10) {
              m5 = (u64)(u64)G_71013CE3C0;
             } else {
              u64 v25 = At<u64>((void*)v13, 0xB0);
              u64 t11 = (u64)(m4 - v22);
              u64 t12 = (u64)(v25 + t11);
              m5 = t12;
             }
             m8 = m5;
            }
            tail2:;
            u32 v26 = At<u32>((void*)m8, 0x0);
            u64 m28;
            u64 m29;
            u32 m30;
            u32 m31;
            if ((u32)(v26 + 0x1u) == 0) {
             m28 = y2;
             goto tail3;
            }
            {
             u64 t13 = (u64)((u64)v26 & 0x1FFFFull);
             u64 t14 = (u64)(t13 << 4);
             u64 t15 = (u64)((u8*)v2 + 0x570160) + t14;
             u64 v27 = At<u64>((void*)t15, 0x0);
             if (v27 == 0) {
              m28 = y2;
              goto tail3;
             }
             u32 v28 = At<u32>((void*)v27, 0x18);
             if (v28 != v26) {
              m28 = y2;
              goto tail3;
             }
             u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
             u32 t16 = (u32)(v29 & 0x6u);
             if (t16 != 0x2u) {
              m28 = y2;
              goto tail3;
             }
             u64 v30 = At<u64>((void*)v27, 0x0);
             u64 v31 = At<u64>((void*)v30, 0x10);
             Pair2 p3 = ((Pair2 (*)(u64))v31)(v27);
             u64 r3 = p3.x;
             u64 y3 = p3.y;
             if ((u32)r3 != 0xE860F513u) {
              m28 = y3;
              goto tail3;
             }
             u64 v32 = self->mUnk20;
             void* m10;
             if (v32 != 0) {
              m10 = (u8*)v32 + 0x18;
             } else {
              m10 = G_71013CE3C0;
             }
             u32 v33 = At<u32>((void*)m10, 0x0);
             u32 v34 = At<u32>(frame, 0x80C);
             u64 v35 = At<u64>(frame, 0x48);
             At<u32>(frame, 0x198) = 0x0;
             At<u8>(frame, 0x19C) = 0x0;
             At<u32>(frame, 0x1A0) = 0x0;
             At<u8>(frame, 0x8F4) = 0x0;
             At<u32>(frame, 0x190) = v33;
             u64 v36 = At<u64>(frame, 0x30);
             At<u32>(frame, 0x194) = v34;
             At<u64>((void*)v36, 0x0) = 0x0;
             At<u64>((void*)v36, 0x8) = 0x0;
             u64 v37 = At<u64>(frame, 0x28);
             At<u64>(frame, 0x218) = v37;
             At<u64>(frame, 0x220) = 0x1;
             new ((frame + 0x228)) Result(_ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfoO20OptionalDamagePlaces(v27, v35, (frame + 0x190), (frame + 0x360), (frame + 0x810)));
             u64 v38 = At<u64>(frame, 0x210);
             u64 m13;
             if (v38 != 0) {
              u64 v39 = At<u64>(G_710182C358, 0);
              u64 v40 = At<u64>(G_710182C348, 0);
              u64 t17 = (u64)(v38 - v40);
              u64 t18 = (u64)(t17 >> 17);
              u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
              u64 t20 = (u64)((u8*)v39) + t19;
              u64 v41 = At<u64>((void*)t20, 0x0);
              u64 v42 = At<u64>(G_710182C358, 0x10);
              u64 t21 = (u64)((v41 == 0x0ull) ? v42 : v41);
              u64 m12;
              if (t21 == 0) {
               m12 = v38;
              } else {
               u64 v43 = At<u64>((void*)t21, 0x0);
               u64 v44 = At<u64>((void*)v43, 0x30);
               Pair2 p5 = ((Pair2 (*)(u64, u64))v44)(t21, v38);
               u64 r5 = p5.x;
               u64 y5 = p5.y;
               m12 = y5;
              }
              m13 = m12;
             } else {
              m13 = v38;
             }
             u32 v45 = (u32)At<u8>(frame, 0x358);
             u64 m20;
             u32 m21;
             u32 m22;
             if (v45 == 0) {
              m20 = m13;
              m21 = 0x1;
              m22 = 0x1;
             } else {
              u32 v46 = At<u32>(frame, 0x248);
              u64 v47 = At<u64>(frame, 0x330);
              u32 t22 = (u32)((v46 == 0x1u) ? 1 : 0);
              u32 t23 = (u32)((v46 < 0x2u) ? 1 : 0);
              if (v47 != 0) {
               u64 v48 = At<u64>(G_710182C358, 0);
               u64 v49 = At<u64>(G_710182C348, 0);
               u64 t24 = (u64)(v47 - v49);
               u64 t25 = (u64)(t24 >> 17);
               u64 t26 = (u64)(t25 & 0x7FFFFFFFFFF8ull);
               u64 t27 = (u64)((u8*)v48) + t26;
               u64 v50 = At<u64>((void*)t27, 0x0);
               u64 v51 = At<u64>(G_710182C358, 0x10);
               u64 t28 = (u64)((v50 == 0x0ull) ? v51 : v50);
               if (!(t28 == 0)) {
                u64 v52 = At<u64>((void*)t28, 0x0);
                u64 v53 = At<u64>((void*)v52, 0x30);
                ((void (*)(u64, u64))v53)(t28, v47);
               }
              }
              u64 v54 = At<u64>(frame, 0x2E8);
              u64 m19;
              if (v54 == 0) {
               m19 = v54;
              } else {
               u64 v55 = At<u64>(G_710182C358, 0);
               u64 v56 = At<u64>(G_710182C348, 0);
               u64 t29 = (u64)(v54 - v56);
               u64 t30 = (u64)(t29 >> 17);
               u64 t31 = (u64)(t30 & 0x7FFFFFFFFFF8ull);
               u64 t32 = (u64)((u8*)v55) + t31;
               u64 v57 = At<u64>((void*)t32, 0x0);
               u64 v58 = At<u64>(G_710182C358, 0x10);
               u64 t33 = (u64)((v57 == 0x0ull) ? v58 : v57);
               u64 m18;
               if (t33 == 0) {
                m18 = v54;
               } else {
                u64 v59 = At<u64>((void*)t33, 0x0);
                u64 v60 = At<u64>((void*)v59, 0x30);
                Pair2 p7 = ((Pair2 (*)(u64, u64))v60)(t33, v54);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                m18 = y7;
               }
               m19 = m18;
              }
              m20 = m19;
              m21 = t23;
              m22 = t22;
             }
             m29 = m20;
             m30 = m21;
             m31 = m22;
             goto tail5;
            }
            tail3:;
            {
             m29 = m28;
             m30 = 0x1;
             m31 = 0x1;
            }
            tail5:;
            u64 r8 = Fn_b5_Object301C94((frame + 0x360), m29);
            u64 m148;
            if (m30 == 0) {
             m148 = r8;
            } else {
             u32 v61 = (u32)self->mUnk160;
             u64 m141;
             if (v61 != 0) {
              m141 = r8;
             } else {
              Floats3f r9 = Fn_7100CC5068(self);
              u64 xj9_0 = JUNK_X(0);
              u64 v62 = At<u64>((void*)v13, 0xF0);
              u64 v63 = (u64)(s32)At<u32>((void*)v13, 0xE8);
              u64 m34;
              u64 m38;
              if ((u32)v63 == 0) {
               m34 = v62;
               goto tail6;
              }
              {
               u64 t34 = (u64)(v63 << 2);
               u64 l9 = v62;
               u64 l10 = t34;
               for (;;) {
                u32 v64 = At<u32>((void*)l9, 0x0);
                if (v64 == 0xB692D28Bu) {
                 m34 = l9;
                 goto tail6;
                } else {
                 u64 t35 = (u64)(l10 - 0x4ull);
                 if (l10 != 0x4ull) {
                  u64 nl9 = (u64)((u64)l9 + 0x4);
                  u64 nl10 = t35;
                  l9 = nl9;
                  l10 = nl10;
                  continue;
                 } else {
                  break;
                 }
                }
               }
               m38 = (u64)(u64)G_71013CE3C0;
               goto tail7;
              }
              tail6:;
              {
               u64 t36 = (u64)&((f32*)(v62))[v63];
               u64 m35;
               if (m34 == t36) {
                m35 = (u64)(u64)G_71013CE3C0;
               } else {
                u64 v65 = At<u64>((void*)v13, 0xB0);
                u64 t37 = (u64)(m34 - v62);
                u64 t38 = (u64)(v65 + t37);
                m35 = t38;
               }
               m38 = m35;
              }
              tail7:;
              u32 v66 = At<u32>((void*)m38, 0x0);
              u64 m77;
              if ((u32)(v66 + 0x1u) != 0) {
               m77 = xj9_0;
              } else {
               u32 v67 = (u32)At<u16>((void*)v13, 0x8C);
               u32 m65;
               u64 m63;
               u64 m70;
               if (((v67 >> 8) & 1) != 0) {
                m65 = 0x1;
                m63 = xj9_0;
                goto tail8;
               }
               {
                f32 v68 = At<f32>((void*)m0, 0xC);
                if (!(!(v68 <= v3))) {
                 if (!(!(v68 >= v4))) {
                  f32 v69 = At<f32>((void*)m0, 0x8);
                  f32 t39 = v69 * v69;
                  f32 v70 = At<f32>((void*)m0, 0x10);
                  f32 t40 = __builtin_elementwise_fma(v70, v70, t39);
                  f32 m40;
                  if (!(t40 > 0.0f)) {
                   m40 = 0.0f;
                  } else {
                   u64 v71 = At<u64>(frame, 0x0);
                   u64 v72 = At<u64>(frame, 0x8);
                   v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72))), 0);
                   v4f t42 = vcombine_f32(vget_low_f32(vmaxq_f32(t41, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                   v4f t43 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t42)), vdup_n_f32(0));
                   v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t43)), vdup_n_f32(0));
                   v4f t45 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t42, t44)), vdup_n_f32(0));
                   v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t45)), vdup_n_f32(0));
                   v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(t46, t46)), vdup_n_f32(0));
                   v4f t48 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t42, t47)), vdup_n_f32(0));
                   v4f t49 = vcombine_f32(vget_low_f32(vmulq_f32(t46, t48)), vdup_n_f32(0));
                   f32 t50 = t40 * vgetq_lane_f32(t49, 0);
                   m40 = t50;
                  }
                  f32 t51 = r9.f0 * r9.f0;
                  f32 t52 = __builtin_elementwise_fma(r9.f2, r9.f2, t51);
                  f32 m53;
                  u64 m57;
                  if (!(t52 > 0.0f)) {
                   m53 = 0.0f;
                   m57 = xj9_0;
                  } else {
                   f32 m47;
                   u64 m51;
                   if (!(m40 > 1.1920928955078125e-07f)) {
                    m47 = 0.0f;
                    m51 = xj9_0;
                   } else {
                    u64 v73 = At<u64>(frame, 0x0);
                    u64 v74 = At<u64>(frame, 0x8);
                    v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v73), vcreate_u64(v74))), 0);
                    v4f t54 = vcombine_f32(vget_low_f32(vmaxq_f32(t53, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t55 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t54)), vdup_n_f32(0));
                    v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t55)), vdup_n_f32(0));
                    v4f t57 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t54, t56)), vdup_n_f32(0));
                    v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t57)), vdup_n_f32(0));
                    v4f t59 = vcombine_f32(vget_low_f32(vmulq_f32(t58, t58)), vdup_n_f32(0));
                    v4f t60 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t54, t59)), vdup_n_f32(0));
                    v4f t61 = vcombine_f32(vget_low_f32(vmulq_f32(t58, t60)), vdup_n_f32(0));
                    f32 t62 = t52 * vgetq_lane_f32(t61, 0);
                    f32 m41;
                    u64 m45;
                    if (!(t62 > 1.1920928955078125e-07f)) {
                     m41 = 0.0f;
                     m45 = xj9_0;
                    } else {
                     f32 t63 = r9.f2 * v70;
                     f32 t64 = __builtin_elementwise_fma(v69, r9.f0, t63);
                     f32 t65 = m40 * t62;
                     f32 t66 = t64 / t65;
                     f32 t67 = -1.0f - t66;
                     f32 t68 = (t67 >= 0.0f) ? -1.0f : t66;
                     f32 t69 = t68 + -1.0f;
                     f32 t70 = (t69 >= 0.0f) ? 1.0f : t68;
                     f32 r10 = Fn_acosf(t70);
                     u64 xj10_0 = JUNK_X(0);
                     m41 = r10;
                     m45 = xj10_0;
                    }
                    m47 = m41;
                    m51 = m45;
                   }
                   m53 = m47;
                   m57 = m51;
                  }
                  f32 t71 = m53 * v6;
                  u32 t72 = (u32)((t71 >= 135.0f) ? 1 : 0);
                  m65 = t72;
                  m63 = m57;
                  goto tail8;
                 }
                }
                m70 = xj9_0;
                goto tail9;
               }
               tail8:;
               {
                self->mUnk160 = (u8)m65;
                m70 = m63;
               }
               tail9:;
               m77 = m70;
              }
              u32 v75 = (u32)self->mUnk160;
              u32 t73 = (u32)(m31 ^ 0x1u);
              u32 t74 = (u32)((v75 != 0x0u) ? t73 : 0x0u + 1);
              u64 m134;
              if (((t74 >> 0) & 1) != 0) {
               m134 = m77;
              } else {
               u64 v76 = self->mUnk20;
               u64 v77 = At<u64>((void*)v76, 0xF0);
               u64 v78 = (u64)(s32)At<u32>((void*)v76, 0xE8);
               u64 m82;
               u64 m87;
               if ((u32)v78 == 0) {
                m82 = v77;
                goto tail10;
               }
               {
                u64 t75 = (u64)(v78 << 2);
                u64 l11 = v77;
                u64 l12 = t75;
                for (;;) {
                 u32 v79 = At<u32>((void*)l11, 0x0);
                 if (v79 == 0xE860F513u) {
                  m82 = l11;
                  goto tail10;
                 } else {
                  u64 t76 = (u64)(l12 - 0x4ull);
                  if (l12 != 0x4ull) {
                   u64 nl11 = (u64)((u64)l11 + 0x4);
                   u64 nl12 = t76;
                   l11 = nl11;
                   l12 = nl12;
                   continue;
                  } else {
                   break;
                  }
                 }
                }
                m87 = (u64)(u64)G_71013CE3C0;
                goto tail11;
               }
               tail10:;
               {
                u64 t77 = (u64)&((f32*)(v77))[v78];
                u64 m83;
                if (m82 == t77) {
                 m83 = (u64)(u64)G_71013CE3C0;
                } else {
                 u64 v80 = At<u64>((void*)v76, 0xB0);
                 u64 t78 = (u64)(m82 - v77);
                 u64 t79 = (u64)(v80 + t78);
                 m83 = t79;
                }
                m87 = m83;
               }
               tail11:;
               u32 v81 = At<u32>((void*)m87, 0x0);
               u64 m127;
               if ((u32)(v81 + 0x1u) == 0) {
                m127 = m77;
               } else {
                u64 t80 = (u64)((u64)v81 & 0x1FFFFull);
                u64 t81 = (u64)(t80 << 4);
                u64 t82 = (u64)((u8*)v2 + 0x570160) + t81;
                u64 v82 = At<u64>((void*)t82, 0x0);
                u64 m121;
                if (v82 == 0) {
                 m121 = m77;
                } else {
                 u32 v83 = At<u32>((void*)v82, 0x18);
                 u64 m115;
                 if (v83 != v81) {
                  m115 = m77;
                 } else {
                  u32 v84 = (u32)At<u8>((void*)v82, 0x1C);
                  u32 t83 = (u32)(v84 & 0x6u);
                  u64 m109;
                  if (t83 != 0x2u) {
                   m109 = m77;
                  } else {
                   u64 v85 = At<u64>((void*)v82, 0x0);
                   u64 v86 = At<u64>((void*)v85, 0x10);
                   u64 r11 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v86)(v82, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                   u64 m103;
                   if ((u32)r11 != 0xE860F513u) {
                    m103 = r11;
                   } else {
                    u64 v87 = self->mUnk30;
                    u64 v88 = At<u64>(frame, 0x50);
                    u64 v89 = At<u64>((void*)v88, 0x0);
                    Fn_710046CB0C((frame + 0x360), (u8*)v87 + 0x530, v89, self);
                    u32 v90 = At<u32>(frame, 0x3E8);
                    f32 t84 = -(r9.f0);
                    f32 t85 = -(r9.f2);
                    u64 v91 = self->mUnk20;
                    At<u8>(frame, 0x798) = 0x0;
                    At<f32>(frame, 0x72C) = t84;
                    f32 t86 = -(r9.f1);
                    At<f32>(frame, 0x734) = t85;
                    u32 t87 = (u32)(v90 | 0x8u);
                    At<u32>(frame, 0x3E8) = t87;
                    At<u32>(frame, 0x728) = 0x3;
                    At<f32>(frame, 0x730) = t86;
                    void* m89;
                    if (v91 != 0) {
                     m89 = (u8*)v91 + 0x18;
                    } else {
                     m89 = G_71013CE3C0;
                    }
                    u32 v92 = At<u32>((void*)m89, 0x0);
                    u32 v93 = At<u32>((void*)v13, 0x18);
                    u64 v94 = At<u64>(frame, 0x48);
                    At<u32>(frame, 0x818) = 0x0;
                    At<u8>(frame, 0x81C) = 0x0;
                    At<u32>(frame, 0x820) = 0x0;
                    At<u8>(frame, 0x30C) = 0x0;
                    At<u32>(frame, 0x814) = v92;
                    u64 v95 = At<u64>(frame, 0x20);
                    At<u32>(frame, 0x810) = v93;
                    At<u64>((void*)v95, 0x0) = 0x0;
                    At<u64>((void*)v95, 0x8) = 0x0;
                    u64 v96 = At<u64>(frame, 0x18);
                    At<u64>(frame, 0x898) = v96;
                    At<u64>(frame, 0x8A0) = 0x1;
                    new ((frame + 0x58)) Result(_ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfoO20OptionalDamagePlaces(v82, v94, (frame + 0x810), (frame + 0x360), (frame + 0x228)));
                    u32 v97 = (u32)At<u8>(frame, 0x188);
                    if (!(v97 == 0)) {
                     u64 v98 = At<u64>(frame, 0x160);
                     if (v98 != 0) {
                      u64 v99 = At<u64>(G_710182C358, 0);
                      u64 v100 = At<u64>(G_710182C348, 0);
                      u64 t88 = (u64)(v98 - v100);
                      u64 t89 = (u64)(t88 >> 17);
                      u64 t90 = (u64)(t89 & 0x7FFFFFFFFFF8ull);
                      u64 t91 = (u64)((u8*)v99) + t90;
                      u64 v101 = At<u64>((void*)t91, 0x0);
                      u64 v102 = At<u64>(G_710182C358, 0x10);
                      u64 t92 = (u64)((v101 == 0x0ull) ? v102 : v101);
                      if (!(t92 == 0)) {
                       u64 v103 = At<u64>((void*)t92, 0x0);
                       u64 v104 = At<u64>((void*)v103, 0x30);
                       ((void (*)(u64, u64))v104)(t92, v98);
                      }
                     }
                     u64 v105 = At<u64>(frame, 0x118);
                     if (v105 != 0) {
                      u64 v106 = At<u64>(G_710182C358, 0);
                      u64 v107 = At<u64>(G_710182C348, 0);
                      u64 t93 = (u64)(v105 - v107);
                      u64 t94 = (u64)(t93 >> 17);
                      u64 t95 = (u64)(t94 & 0x7FFFFFFFFFF8ull);
                      u64 t96 = (u64)((u8*)v106) + t95;
                      u64 v108 = At<u64>((void*)t96, 0x0);
                      u64 v109 = At<u64>(G_710182C358, 0x10);
                      u64 t97 = (u64)((v108 == 0x0ull) ? v109 : v108);
                      if (!(t97 == 0)) {
                       u64 v110 = At<u64>((void*)t97, 0x0);
                       u64 v111 = At<u64>((void*)v110, 0x30);
                       ((void (*)(u64, u64))v111)(t97, v105);
                      }
                     }
                    }
                    u64 v112 = At<u64>(frame, 0x890);
                    u64 m98;
                    if (v112 != 0) {
                     u64 v113 = At<u64>(G_710182C358, 0);
                     u64 v114 = At<u64>(G_710182C348, 0);
                     u64 t98 = (u64)(v112 - v114);
                     u64 t99 = (u64)(t98 >> 17);
                     u64 t100 = (u64)(t99 & 0x7FFFFFFFFFF8ull);
                     u64 t101 = (u64)((u8*)v113) + t100;
                     u64 v115 = At<u64>((void*)t101, 0x0);
                     u64 v116 = At<u64>(G_710182C358, 0x10);
                     u64 t102 = (u64)((v115 == 0x0ull) ? v116 : v115);
                     u64 m97;
                     if (t102 == 0) {
                      m97 = v112;
                     } else {
                      u64 v117 = At<u64>((void*)t102, 0x0);
                      u64 v118 = At<u64>((void*)v117, 0x30);
                      Pair2 p16 = ((Pair2 (*)(u64, u64))v118)(t102, v112);
                      u64 r16 = p16.x;
                      u64 y16 = p16.y;
                      m97 = y16;
                     }
                     m98 = m97;
                    } else {
                     m98 = v112;
                    }
                    u64 r17 = Fn_b5_Object301C94((frame + 0x360), m98);
                    m103 = r17;
                   }
                   m109 = m103;
                  }
                  m115 = m109;
                 }
                 m121 = m115;
                }
                m127 = m121;
               }
               m134 = m127;
              }
              m141 = m134;
             }
             m148 = m141;
            }
            u64 v119 = At<u64>(frame, 0x40);
            m155 = m148;
            m158 = v119;
            break;
           }
          }
         }
         m315 = m155;
         m316 = m158;
         goto tail12;
        }
        tail0:;
        {
         u64 t103 = (u64)&((f32*)(v15))[v16];
         u64 m312;
         u64 m313;
         if (m160 != t103) {
          m312 = l1;
          m313 = l3;
         } else {
          u64 v120 = At<u64>(frame, 0x38);
          Fn_71001F43E4(v120);
          Fn_710026DFF8(v120, (frame + 0x80C));
          u64 v121 = self->mUnk30;
          u64 v122 = At<u64>(frame, 0x50);
          u64 v123 = At<u64>((void*)v122, 0x0);
          Pair2 p20 = Fn_710046CB0C((frame + 0x360), (u8*)v121 + 0x1C0, v123, self);
          u64 r20 = p20.x;
          u64 y20 = p20.y;
          u64 v124 = At<u64>((void*)v13, 0xF0);
          u64 v125 = (u64)(s32)At<u32>((void*)v13, 0xE8);
          u64 m164;
          u64 m168;
          if ((u32)v125 == 0) {
           m164 = v124;
           goto tail13;
          }
          {
           u64 t104 = (u64)(v125 << 2);
           u64 l13 = v124;
           u64 l14 = t104;
           for (;;) {
            u32 v126 = At<u32>((void*)l13, 0x0);
            if (v126 == 0xE860F513u) {
             m164 = l13;
             goto tail13;
            } else {
             u64 t105 = (u64)(l14 - 0x4ull);
             if (l14 != 0x4ull) {
              u64 nl13 = (u64)((u64)l13 + 0x4);
              u64 nl14 = t105;
              l13 = nl13;
              l14 = nl14;
              continue;
             } else {
              break;
             }
            }
           }
           m168 = (u64)(u64)G_71013CE3C0;
           goto tail14;
          }
          tail13:;
          {
           u64 t106 = (u64)&((f32*)(v124))[v125];
           u64 m165;
           if (m164 == t106) {
            m165 = (u64)(u64)G_71013CE3C0;
           } else {
            u64 v127 = At<u64>((void*)v13, 0xB0);
            u64 t107 = (u64)(m164 - v124);
            u64 t108 = (u64)(v127 + t107);
            m165 = t108;
           }
           m168 = m165;
          }
          tail14:;
          u32 v128 = At<u32>((void*)m168, 0x0);
          u64 m188;
          u64 m189;
          u32 m190;
          u32 m191;
          if ((u32)(v128 + 0x1u) == 0) {
           m188 = y20;
           goto tail15;
          }
          {
           u64 t109 = (u64)((u64)v128 & 0x1FFFFull);
           u64 t110 = (u64)(t109 << 4);
           u64 t111 = (u64)((u8*)v2 + 0x570160) + t110;
           u64 v129 = At<u64>((void*)t111, 0x0);
           if (v129 == 0) {
            m188 = y20;
            goto tail15;
           }
           u32 v130 = At<u32>((void*)v129, 0x18);
           if (v130 != v128) {
            m188 = y20;
            goto tail15;
           }
           u32 v131 = (u32)At<u8>((void*)v129, 0x1C);
           u32 t112 = (u32)(v131 & 0x6u);
           if (t112 != 0x2u) {
            m188 = y20;
            goto tail15;
           }
           u64 v132 = At<u64>((void*)v129, 0x0);
           u64 v133 = At<u64>((void*)v132, 0x10);
           Pair2 p21 = ((Pair2 (*)(u64))v133)(v129);
           u64 r21 = p21.x;
           u64 y21 = p21.y;
           if ((u32)r21 != 0xE860F513u) {
            m188 = y21;
            goto tail15;
           }
           u64 v134 = self->mUnk20;
           void* m170;
           if (v134 != 0) {
            m170 = (u8*)v134 + 0x18;
           } else {
            m170 = G_71013CE3C0;
           }
           u32 v135 = At<u32>((void*)m170, 0x0);
           u32 v136 = At<u32>(frame, 0x80C);
           u64 v137 = At<u64>(frame, 0x48);
           At<u32>(frame, 0x198) = 0x0;
           At<u8>(frame, 0x19C) = 0x0;
           At<u32>(frame, 0x1A0) = 0x0;
           At<u8>(frame, 0x8F4) = 0x0;
           At<u32>(frame, 0x190) = v135;
           u64 v138 = At<u64>(frame, 0x30);
           At<u32>(frame, 0x194) = v136;
           At<u64>((void*)v138, 0x0) = 0x0;
           At<u64>((void*)v138, 0x8) = 0x0;
           u64 v139 = At<u64>(frame, 0x28);
           At<u64>(frame, 0x218) = v139;
           At<u64>(frame, 0x220) = 0x1;
           new ((frame + 0x228)) Result(_ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfoO20OptionalDamagePlaces(v129, v137, (frame + 0x190), (frame + 0x360), (frame + 0x810)));
           u64 v140 = At<u64>(frame, 0x210);
           u64 m173;
           if (v140 != 0) {
            u64 v141 = At<u64>(G_710182C358, 0);
            u64 v142 = At<u64>(G_710182C348, 0);
            u64 t113 = (u64)(v140 - v142);
            u64 t114 = (u64)(t113 >> 17);
            u64 t115 = (u64)(t114 & 0x7FFFFFFFFFF8ull);
            u64 t116 = (u64)((u8*)v141) + t115;
            u64 v143 = At<u64>((void*)t116, 0x0);
            u64 v144 = At<u64>(G_710182C358, 0x10);
            u64 t117 = (u64)((v143 == 0x0ull) ? v144 : v143);
            u64 m172;
            if (t117 == 0) {
             m172 = v140;
            } else {
             u64 v145 = At<u64>((void*)t117, 0x0);
             u64 v146 = At<u64>((void*)v145, 0x30);
             Pair2 p23 = ((Pair2 (*)(u64, u64))v146)(t117, v140);
             u64 r23 = p23.x;
             u64 y23 = p23.y;
             m172 = y23;
            }
            m173 = m172;
           } else {
            m173 = v140;
           }
           u32 v147 = (u32)At<u8>(frame, 0x358);
           u64 m180;
           u32 m181;
           u32 m182;
           if (v147 == 0) {
            m180 = m173;
            m181 = 0x1;
            m182 = 0x1;
           } else {
            u32 v148 = At<u32>(frame, 0x248);
            u64 v149 = At<u64>(frame, 0x330);
            u32 t118 = (u32)((v148 == 0x1u) ? 1 : 0);
            u32 t119 = (u32)((v148 < 0x2u) ? 1 : 0);
            if (v149 != 0) {
             u64 v150 = At<u64>(G_710182C358, 0);
             u64 v151 = At<u64>(G_710182C348, 0);
             u64 t120 = (u64)(v149 - v151);
             u64 t121 = (u64)(t120 >> 17);
             u64 t122 = (u64)(t121 & 0x7FFFFFFFFFF8ull);
             u64 t123 = (u64)((u8*)v150) + t122;
             u64 v152 = At<u64>((void*)t123, 0x0);
             u64 v153 = At<u64>(G_710182C358, 0x10);
             u64 t124 = (u64)((v152 == 0x0ull) ? v153 : v152);
             if (!(t124 == 0)) {
              u64 v154 = At<u64>((void*)t124, 0x0);
              u64 v155 = At<u64>((void*)v154, 0x30);
              ((void (*)(u64, u64))v155)(t124, v149);
             }
            }
            u64 v156 = At<u64>(frame, 0x2E8);
            u64 m179;
            if (v156 == 0) {
             m179 = v156;
            } else {
             u64 v157 = At<u64>(G_710182C358, 0);
             u64 v158 = At<u64>(G_710182C348, 0);
             u64 t125 = (u64)(v156 - v158);
             u64 t126 = (u64)(t125 >> 17);
             u64 t127 = (u64)(t126 & 0x7FFFFFFFFFF8ull);
             u64 t128 = (u64)((u8*)v157) + t127;
             u64 v159 = At<u64>((void*)t128, 0x0);
             u64 v160 = At<u64>(G_710182C358, 0x10);
             u64 t129 = (u64)((v159 == 0x0ull) ? v160 : v159);
             u64 m178;
             if (t129 == 0) {
              m178 = v156;
             } else {
              u64 v161 = At<u64>((void*)t129, 0x0);
              u64 v162 = At<u64>((void*)v161, 0x30);
              Pair2 p25 = ((Pair2 (*)(u64, u64))v162)(t129, v156);
              u64 r25 = p25.x;
              u64 y25 = p25.y;
              m178 = y25;
             }
             m179 = m178;
            }
            m180 = m179;
            m181 = t119;
            m182 = t118;
           }
           m189 = m180;
           m190 = m181;
           m191 = m182;
           goto tail17;
          }
          tail15:;
          {
           m189 = m188;
           m190 = 0x1;
           m191 = 0x1;
          }
          tail17:;
          u64 r26 = Fn_b5_Object301C94((frame + 0x360), m189);
          u64 m308;
          if (m190 == 0) {
           m308 = r26;
          } else {
           u32 v163 = (u32)self->mUnk160;
           u64 m301;
           if (v163 != 0) {
            m301 = r26;
           } else {
            Floats3f r27 = Fn_7100CC5068(self);
            u64 xj27_0 = JUNK_X(0);
            u64 v164 = At<u64>((void*)v13, 0xF0);
            u64 v165 = (u64)(s32)At<u32>((void*)v13, 0xE8);
            u64 m194;
            u64 m198;
            if ((u32)v165 == 0) {
             m194 = v164;
             goto tail18;
            }
            {
             u64 t130 = (u64)(v165 << 2);
             u64 l15 = v164;
             u64 l16 = t130;
             for (;;) {
              u32 v166 = At<u32>((void*)l15, 0x0);
              if (v166 == 0xB692D28Bu) {
               m194 = l15;
               goto tail18;
              } else {
               u64 t131 = (u64)(l16 - 0x4ull);
               if (l16 != 0x4ull) {
                u64 nl15 = (u64)((u64)l15 + 0x4);
                u64 nl16 = t131;
                l15 = nl15;
                l16 = nl16;
                continue;
               } else {
                break;
               }
              }
             }
             m198 = (u64)(u64)G_71013CE3C0;
             goto tail19;
            }
            tail18:;
            {
             u64 t132 = (u64)&((f32*)(v164))[v165];
             u64 m195;
             if (m194 == t132) {
              m195 = (u64)(u64)G_71013CE3C0;
             } else {
              u64 v167 = At<u64>((void*)v13, 0xB0);
              u64 t133 = (u64)(m194 - v164);
              u64 t134 = (u64)(v167 + t133);
              m195 = t134;
             }
             m198 = m195;
            }
            tail19:;
            u32 v168 = At<u32>((void*)m198, 0x0);
            u64 m237;
            if ((u32)(v168 + 0x1u) != 0) {
             m237 = xj27_0;
            } else {
             u32 v169 = (u32)At<u16>((void*)v13, 0x8C);
             u32 m225;
             u64 m223;
             u64 m230;
             if (((v169 >> 8) & 1) != 0) {
              m225 = 0x1;
              m223 = xj27_0;
              goto tail20;
             }
             {
              f32 v170 = At<f32>((void*)m0, 0xC);
              if (!(!(v170 <= v3))) {
               if (!(!(v170 >= v4))) {
                f32 v171 = At<f32>((void*)m0, 0x8);
                f32 t135 = v171 * v171;
                f32 v172 = At<f32>((void*)m0, 0x10);
                f32 t136 = __builtin_elementwise_fma(v172, v172, t135);
                f32 m200;
                if (!(t136 > 0.0f)) {
                 m200 = 0.0f;
                } else {
                 u64 v173 = At<u64>(frame, 0x0);
                 u64 v174 = At<u64>(frame, 0x8);
                 v4f t137 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t136, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v173), vcreate_u64(v174))), 0);
                 v4f t138 = vcombine_f32(vget_low_f32(vmaxq_f32(t137, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                 v4f t139 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t138)), vdup_n_f32(0));
                 v4f t140 = vcombine_f32(vget_low_f32(vmulq_f32(t139, t139)), vdup_n_f32(0));
                 v4f t141 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t138, t140)), vdup_n_f32(0));
                 v4f t142 = vcombine_f32(vget_low_f32(vmulq_f32(t139, t141)), vdup_n_f32(0));
                 v4f t143 = vcombine_f32(vget_low_f32(vmulq_f32(t142, t142)), vdup_n_f32(0));
                 v4f t144 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t138, t143)), vdup_n_f32(0));
                 v4f t145 = vcombine_f32(vget_low_f32(vmulq_f32(t142, t144)), vdup_n_f32(0));
                 f32 t146 = t136 * vgetq_lane_f32(t145, 0);
                 m200 = t146;
                }
                f32 t147 = r27.f0 * r27.f0;
                f32 t148 = __builtin_elementwise_fma(r27.f2, r27.f2, t147);
                f32 m213;
                u64 m217;
                if (!(t148 > 0.0f)) {
                 m213 = 0.0f;
                 m217 = xj27_0;
                } else {
                 f32 m207;
                 u64 m211;
                 if (!(m200 > 1.1920928955078125e-07f)) {
                  m207 = 0.0f;
                  m211 = xj27_0;
                 } else {
                  u64 v175 = At<u64>(frame, 0x0);
                  u64 v176 = At<u64>(frame, 0x8);
                  v4f t149 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t148, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v175), vcreate_u64(v176))), 0);
                  v4f t150 = vcombine_f32(vget_low_f32(vmaxq_f32(t149, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                  v4f t151 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t150)), vdup_n_f32(0));
                  v4f t152 = vcombine_f32(vget_low_f32(vmulq_f32(t151, t151)), vdup_n_f32(0));
                  v4f t153 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t150, t152)), vdup_n_f32(0));
                  v4f t154 = vcombine_f32(vget_low_f32(vmulq_f32(t151, t153)), vdup_n_f32(0));
                  v4f t155 = vcombine_f32(vget_low_f32(vmulq_f32(t154, t154)), vdup_n_f32(0));
                  v4f t156 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t150, t155)), vdup_n_f32(0));
                  v4f t157 = vcombine_f32(vget_low_f32(vmulq_f32(t154, t156)), vdup_n_f32(0));
                  f32 t158 = t148 * vgetq_lane_f32(t157, 0);
                  f32 m201;
                  u64 m205;
                  if (!(t158 > 1.1920928955078125e-07f)) {
                   m201 = 0.0f;
                   m205 = xj27_0;
                  } else {
                   f32 t159 = r27.f2 * v172;
                   f32 t160 = __builtin_elementwise_fma(v171, r27.f0, t159);
                   f32 t161 = m200 * t158;
                   f32 t162 = t160 / t161;
                   f32 t163 = -1.0f - t162;
                   f32 t164 = (t163 >= 0.0f) ? -1.0f : t162;
                   f32 t165 = t164 + -1.0f;
                   f32 t166 = (t165 >= 0.0f) ? 1.0f : t164;
                   f32 r28 = Fn_acosf(t166);
                   u64 xj28_0 = JUNK_X(0);
                   m201 = r28;
                   m205 = xj28_0;
                  }
                  m207 = m201;
                  m211 = m205;
                 }
                 m213 = m207;
                 m217 = m211;
                }
                f32 t167 = m213 * v6;
                u32 t168 = (u32)((t167 >= 135.0f) ? 1 : 0);
                m225 = t168;
                m223 = m217;
                goto tail20;
               }
              }
              m230 = xj27_0;
              goto tail21;
             }
             tail20:;
             {
              self->mUnk160 = (u8)m225;
              m230 = m223;
             }
             tail21:;
             m237 = m230;
            }
            u32 v177 = (u32)self->mUnk160;
            u32 t169 = (u32)(m191 ^ 0x1u);
            u32 t170 = (u32)((v177 != 0x0u) ? t169 : 0x0u + 1);
            u64 m294;
            if (((t170 >> 0) & 1) != 0) {
             m294 = m237;
            } else {
             u64 v178 = self->mUnk20;
             u64 v179 = At<u64>((void*)v178, 0xF0);
             u64 v180 = (u64)(s32)At<u32>((void*)v178, 0xE8);
             u64 m242;
             u64 m247;
             if ((u32)v180 == 0) {
              m242 = v179;
              goto tail22;
             }
             {
              u64 t171 = (u64)(v180 << 2);
              u64 l17 = v179;
              u64 l18 = t171;
              for (;;) {
               u32 v181 = At<u32>((void*)l17, 0x0);
               if (v181 == 0xE860F513u) {
                m242 = l17;
                goto tail22;
               } else {
                u64 t172 = (u64)(l18 - 0x4ull);
                if (l18 != 0x4ull) {
                 u64 nl17 = (u64)((u64)l17 + 0x4);
                 u64 nl18 = t172;
                 l17 = nl17;
                 l18 = nl18;
                 continue;
                } else {
                 break;
                }
               }
              }
              m247 = (u64)(u64)G_71013CE3C0;
              goto tail23;
             }
             tail22:;
             {
              u64 t173 = (u64)&((f32*)(v179))[v180];
              u64 m243;
              if (m242 == t173) {
               m243 = (u64)(u64)G_71013CE3C0;
              } else {
               u64 v182 = At<u64>((void*)v178, 0xB0);
               u64 t174 = (u64)(m242 - v179);
               u64 t175 = (u64)(v182 + t174);
               m243 = t175;
              }
              m247 = m243;
             }
             tail23:;
             u32 v183 = At<u32>((void*)m247, 0x0);
             u64 m287;
             if ((u32)(v183 + 0x1u) == 0) {
              m287 = m237;
             } else {
              u64 t176 = (u64)((u64)v183 & 0x1FFFFull);
              u64 t177 = (u64)(t176 << 4);
              u64 t178 = (u64)((u8*)v2 + 0x570160) + t177;
              u64 v184 = At<u64>((void*)t178, 0x0);
              u64 m281;
              if (v184 == 0) {
               m281 = m237;
              } else {
               u32 v185 = At<u32>((void*)v184, 0x18);
               u64 m275;
               if (v185 != v183) {
                m275 = m237;
               } else {
                u32 v186 = (u32)At<u8>((void*)v184, 0x1C);
                u32 t179 = (u32)(v186 & 0x6u);
                u64 m269;
                if (t179 != 0x2u) {
                 m269 = m237;
                } else {
                 u64 v187 = At<u64>((void*)v184, 0x0);
                 u64 v188 = At<u64>((void*)v187, 0x10);
                 u64 r29 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v188)(v184, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                 u64 m263;
                 if ((u32)r29 != 0xE860F513u) {
                  m263 = r29;
                 } else {
                  u64 v189 = self->mUnk30;
                  u64 v190 = At<u64>(frame, 0x50);
                  u64 v191 = At<u64>((void*)v190, 0x0);
                  Fn_710046CB0C((frame + 0x360), (u8*)v189 + 0x530, v191, self);
                  u32 v192 = At<u32>(frame, 0x3E8);
                  f32 t180 = -(r27.f0);
                  f32 t181 = -(r27.f2);
                  u64 v193 = self->mUnk20;
                  At<u8>(frame, 0x798) = 0x0;
                  At<f32>(frame, 0x72C) = t180;
                  f32 t182 = -(r27.f1);
                  At<f32>(frame, 0x734) = t181;
                  u32 t183 = (u32)(v192 | 0x8u);
                  At<u32>(frame, 0x3E8) = t183;
                  At<u32>(frame, 0x728) = 0x3;
                  At<f32>(frame, 0x730) = t182;
                  void* m249;
                  if (v193 != 0) {
                   m249 = (u8*)v193 + 0x18;
                  } else {
                   m249 = G_71013CE3C0;
                  }
                  u32 v194 = At<u32>((void*)m249, 0x0);
                  u32 v195 = At<u32>((void*)v13, 0x18);
                  u64 v196 = At<u64>(frame, 0x48);
                  At<u32>(frame, 0x818) = 0x0;
                  At<u8>(frame, 0x81C) = 0x0;
                  At<u32>(frame, 0x820) = 0x0;
                  At<u8>(frame, 0x30C) = 0x0;
                  At<u32>(frame, 0x814) = v194;
                  u64 v197 = At<u64>(frame, 0x20);
                  At<u32>(frame, 0x810) = v195;
                  At<u64>((void*)v197, 0x0) = 0x0;
                  At<u64>((void*)v197, 0x8) = 0x0;
                  u64 v198 = At<u64>(frame, 0x18);
                  At<u64>(frame, 0x898) = v198;
                  At<u64>(frame, 0x8A0) = 0x1;
                  new ((frame + 0x58)) Result(_ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfoO20OptionalDamagePlaces(v184, v196, (frame + 0x810), (frame + 0x360), (frame + 0x228)));
                  u32 v199 = (u32)At<u8>(frame, 0x188);
                  if (!(v199 == 0)) {
                   u64 v200 = At<u64>(frame, 0x160);
                   if (v200 != 0) {
                    u64 v201 = At<u64>(G_710182C358, 0);
                    u64 v202 = At<u64>(G_710182C348, 0);
                    u64 t184 = (u64)(v200 - v202);
                    u64 t185 = (u64)(t184 >> 17);
                    u64 t186 = (u64)(t185 & 0x7FFFFFFFFFF8ull);
                    u64 t187 = (u64)((u8*)v201) + t186;
                    u64 v203 = At<u64>((void*)t187, 0x0);
                    u64 v204 = At<u64>(G_710182C358, 0x10);
                    u64 t188 = (u64)((v203 == 0x0ull) ? v204 : v203);
                    if (!(t188 == 0)) {
                     u64 v205 = At<u64>((void*)t188, 0x0);
                     u64 v206 = At<u64>((void*)v205, 0x30);
                     ((void (*)(u64, u64))v206)(t188, v200);
                    }
                   }
                   u64 v207 = At<u64>(frame, 0x118);
                   if (v207 != 0) {
                    u64 v208 = At<u64>(G_710182C358, 0);
                    u64 v209 = At<u64>(G_710182C348, 0);
                    u64 t189 = (u64)(v207 - v209);
                    u64 t190 = (u64)(t189 >> 17);
                    u64 t191 = (u64)(t190 & 0x7FFFFFFFFFF8ull);
                    u64 t192 = (u64)((u8*)v208) + t191;
                    u64 v210 = At<u64>((void*)t192, 0x0);
                    u64 v211 = At<u64>(G_710182C358, 0x10);
                    u64 t193 = (u64)((v210 == 0x0ull) ? v211 : v210);
                    if (!(t193 == 0)) {
                     u64 v212 = At<u64>((void*)t193, 0x0);
                     u64 v213 = At<u64>((void*)v212, 0x30);
                     ((void (*)(u64, u64))v213)(t193, v207);
                    }
                   }
                  }
                  u64 v214 = At<u64>(frame, 0x890);
                  u64 m258;
                  if (v214 != 0) {
                   u64 v215 = At<u64>(G_710182C358, 0);
                   u64 v216 = At<u64>(G_710182C348, 0);
                   u64 t194 = (u64)(v214 - v216);
                   u64 t195 = (u64)(t194 >> 17);
                   u64 t196 = (u64)(t195 & 0x7FFFFFFFFFF8ull);
                   u64 t197 = (u64)((u8*)v215) + t196;
                   u64 v217 = At<u64>((void*)t197, 0x0);
                   u64 v218 = At<u64>(G_710182C358, 0x10);
                   u64 t198 = (u64)((v217 == 0x0ull) ? v218 : v217);
                   u64 m257;
                   if (t198 == 0) {
                    m257 = v214;
                   } else {
                    u64 v219 = At<u64>((void*)t198, 0x0);
                    u64 v220 = At<u64>((void*)v219, 0x30);
                    Pair2 p34 = ((Pair2 (*)(u64, u64))v220)(t198, v214);
                    u64 r34 = p34.x;
                    u64 y34 = p34.y;
                    m257 = y34;
                   }
                   m258 = m257;
                  } else {
                   m258 = v214;
                  }
                  u64 r35 = Fn_b5_Object301C94((frame + 0x360), m258);
                  m263 = r35;
                 }
                 m269 = m263;
                }
                m275 = m269;
               }
               m281 = m275;
              }
              m287 = m281;
             }
             m294 = m287;
            }
            m301 = m294;
           }
           m308 = m301;
          }
          u64 v221 = At<u64>(frame, 0x40);
          m312 = m308;
          m313 = v221;
         }
         m315 = m312;
         m316 = m313;
        }
        tail12:;
        m318 = m315;
        m319 = m316;
       }
       m321 = m318;
       m322 = m319;
      }
      m324 = m321;
      m325 = m322;
     }
     m327 = m324;
     m328 = m325;
    }
    m330 = m327;
    m331 = m328;
   }
   if ((u64)((u64)l4 + 0x90) != t1) {
    u64 nl1 = m330;
    u64 nl3 = m331;
    u64 nl4 = (u64)((u64)l4 + 0x90);
    l1 = nl1;
    l3 = nl3;
    l4 = nl4;
    continue;
   } else {
    m333 = m330;
    break;
   }
  }
  m337 = m333;
 }
 return m337;
}
