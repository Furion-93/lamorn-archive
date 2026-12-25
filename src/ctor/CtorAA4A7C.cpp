// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BECC8 __asm__("g_71013BECC8");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 Fn_71001A0F24(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001A0F24");
Floats3f Fn_71003AC640(void*, void*, u64, u64) __asm__("Fn_71003AC640");
u64 Fn_7100432B38(void*, void*, u64) __asm__("Fn_7100432B38");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats3f Fn_GetAA5390(u64, void*, void*) __asm__("_Z9GetAA5390P9ObjAA5390mm");

struct ObjAA4A7C {
 u8 mPad0[0x30];
 f32 mUnk30;  // 0x30
};

u64 InitAA4A7C(ObjAA4A7C* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x7100AA4A7C
u64 InitAA4A7C(ObjAA4A7C* self, u8* a1, u8* a2, u8* a3, f32 f0) {
 alignas(16) u8 frame[0x30];
 u32 v0 = At<u32>(a3, 0x0);
 u64 m491;
 if ((u32)(v0 + 0x1u) == 0) {
  m491 = (u64)(u64)self;
 } else {
  u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
  u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
  u64 v1 = At<u64>((void*)t2, 0x0);
  u64 m466;
  if (v1 == 0) {
   m466 = (u64)(u64)self;
  } else {
   u32 v2 = At<u32>((void*)v1, 0x18);
   u64 m434;
   if (v2 != v0) {
    m434 = (u64)(u64)self;
   } else {
    u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
    u32 t3 = (u32)(v3 & 0x6u);
    u64 m402;
    if (t3 != 0x2u) {
     m402 = (u64)(u64)self;
    } else {
     u64 v4 = At<u64>((void*)v1, 0x0);
     u64 v5 = At<u64>((void*)v4, 0x18);
     u64 r0 = ((u64 (*)(u64))v5)(v1);
     u64 m377;
     if ((u32)r0 != 0x7AA90231u) {
      m377 = r0;
     } else {
      f32 v6 = At<f32>(a3, 0x54);
      f32 v7 = At<f32>(a3, 0x64);
      f32 v8 = At<f32>(a3, 0x74);
      u64 r1 = Fn_7100432B38(a2, a1, 0x9);
      u64 m7;
      void* m8;
      u64 m5;
      if (r1 != 0) {
       u64 v9 = At<u64>((void*)v1, 0x0);  // cold
       f32 v10 = self->mUnk30;  // cold
       At<void*>(frame, 0x10) = (u8*)a1 + 0x570160;  // cold
       u64 v11 = At<u64>((void*)v9, 0x88);  // cold
       Floats4f r2 = ((Floats4f (*)(u64, void*, void*))v11)(v1, a1, a2);  // cold
       At<f32>(frame, 0x24) = r2.f0;  // cold
       At<f32>(frame, 0x28) = r2.f1;  // cold
       u64 v12 = At<u64>(frame, 0x10);  // cold
       At<f32>(frame, 0x2C) = r2.f2;  // cold
       f32 r3 = Fn_71001A0F24((u8*)r1 + 0xC0, (frame + 0x24), 0x3F800000BF800000, 0x3F800000, v10, r2.f1, r2.f2, r2.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
       u64 xj3_0 = JUNK_X(0);  // cold
       self->mUnk30 = r3;  // cold
       m7 = v12;  // cold
       m8 = self;  // cold
       m5 = xj3_0;  // cold
      } else {
       m7 = (u64)((u64)a1 + 0x570160);
       m8 = self;
       m5 = r1;
      }
      u32 v13 = At<u32>(a2, 0x3DC);
      f32 m355;
      f32 m346;
      f32 m347;
      u64 m356;
      if ((s32)v13 < (s32)0x1u) {
       m355 = v6;
       m346 = v7;
       m347 = v8;
       m356 = m5;
      } else {
       u32 v14 = At<u32>(a2, 0x3E0);
       f32 m334;
       f32 m325;
       f32 m326;
       u64 m335;
       if ((u32)(v14 + 0x1u) == 0) {
        m334 = v6;
        m325 = v7;
        m326 = v8;
        m335 = m5;
       } else {
        u64 t4 = (u64)((u64)v14 & 0x1FFFFull);
        u64 t6 = (u64)&((Elem10*)((u8*)m7))[t4];
        u64 v15 = At<u64>((void*)t6, 0x0);
        f32 m314;
        f32 m305;
        f32 m306;
        u64 m315;
        if (v15 == 0) {
         m314 = v6;
         m305 = v7;
         m306 = v8;
         m315 = m5;
        } else {
         u32 v16 = At<u32>((void*)v15, 0x18);
         f32 m294;
         f32 m285;
         f32 m286;
         u64 m295;
         if (v16 != v14) {
          m294 = v6;
          m285 = v7;
          m286 = v8;
          m295 = m5;
         } else {
          u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
          u32 t7 = (u32)(v17 & 0x6u);
          f32 m274;
          f32 m265;
          f32 m266;
          u64 m275;
          if (t7 != 0x2u) {
           m274 = v6;
           m265 = v7;
           m266 = v8;
           m275 = m5;
          } else {
           u64 v18 = At<u64>((void*)v15, 0x0);
           u64 v19 = At<u64>((void*)v18, 0x10);
           u64 r4 = ((u64 (*)(u64))v19)(v15);
           f32 m255;
           f32 m246;
           f32 m247;
           u64 m256;
           if ((u32)r4 != 0xBE7FC29u) {
            m255 = v6;
            m246 = v7;
            m247 = v8;
            m256 = r4;
           } else {
            u64 v20 = At<u64>((void*)m8, 0x10);
            u32 v21 = At<u32>((void*)v1, 0x18);
            u32 v22 = At<u32>((void*)v20, 0x128);
            Floats3f r5 = Fn_71003AC640(a1, a2, (u64)v21, (u64)v22);
            f32 m11;
            if (r1 != 0) {
             v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
             f32 v23 = At<f32>((void*)m8, 0x30);  // cold
             f32 v24 = At<f32>((void*)r1, 0x168);  // cold
             v4f t9 = vsetq_lane_f32(v24, t8, 0);  // cold
             v4f t10 = vcombine_f32(vrecpe_f32(vget_low_f32(t9)), vdup_n_f32(0));  // cold
             v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(t9)), vdup_n_f32(0));  // cold
             v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t11)), vdup_n_f32(0));  // cold
             v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t9)), vdup_n_f32(0));  // cold
             v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t13)), vdup_n_f32(0));  // cold
             f32 t15 = v23 * vgetq_lane_f32(t14, 0);  // cold
             f32 t16 = 0.0f - t15;  // cold
             f32 t17 = (t16 >= 0.0f) ? 0.0f : t15;  // cold
             f32 t18 = t17 + -1.0f;  // cold
             f32 t19 = (t18 >= 0.0f) ? 1.0f : t17;  // cold
             m11 = t19;  // cold
            } else {
             m11 = 0.0f;
            }
            u64 v25 = At<u64>((void*)m8, 0x10);
            f32 r6 = Fn_EvaluateCurveRaw((u8*)v25 + 0x38, 0x0, m11);
            u32 v26 = (u32)(s8)At<u8>((void*)v25, 0x62);
            f32 m35;
            if (v26 == 0x1u) {
             f32 v27 = At<f32>((void*)v25, 0x58);  // cold
             f32 v28 = At<f32>((void*)v25, 0x5C);  // cold
             f32 t20 = v27 - r6;  // cold
             f32 t21 = (t20 >= 0.0f) ? v27 : r6;  // cold
             f32 t22 = t21 - v28;  // cold
             f32 t23 = (t22 >= 0.0f) ? v28 : t21;  // cold
             m35 = t23;  // cold
            } else {
             f32 m29;
             if (v26 == 0x2u) {
              f32 v29 = At<f32>((void*)v25, 0x58);  // cold
              f32 v30 = At<f32>((void*)v25, 0x5C);  // cold
              f32 t24 = v30 - v29;  // cold
              f32 m23;  // cold
              if (!(t24 > 0.0f)) {  // cold
               m23 = v29;  // cold
              } else {
               f32 t25 = v30 + 1.1920928955078125e-07f;  // cold
               f32 m19;  // cold
               if (r6 > t25) {  // cold
                f32 t26 = r6 - v30;  // cold
                f32 t27 = t26 / t24;  // cold
                u32 t28 = (u32)(t27 != t27 ? 0 : t27 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t27 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t27);  // cold
                u32 t29 = (u32)(t28 + 0x1u);  // cold
                f32 t30 = (f32)(s32)t29;  // cold
                f32 t31 = __builtin_elementwise_fma(-(t24), t30, r6);  // cold
                m19 = t31;  // cold
               } else {
                f32 t32 = v29 + -1.1920928955078125e-07f;  // cold
                f32 m16;  // cold
                if (!(r6 < t32)) {  // cold
                 m16 = r6;  // cold
                } else {
                 f32 t33 = r6 - v29;  // cold
                 f32 t34 = t33 / t24;  // cold
                 u32 t35 = (u32)(t34 != t34 ? 0 : t34 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t34 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t34);  // cold
                 u32 t36 = (u32)(((s32)(t35 - 0x0u) < 0) ? -t35 : t35);  // cold
                 u32 t37 = (u32)(t36 + 0x1u);  // cold
                 f32 t38 = (f32)(s32)t37;  // cold
                 f32 t39 = __builtin_elementwise_fma(t24, t38, r6);  // cold
                 m16 = t39;  // cold
                }
                m19 = m16;  // cold
               }
               m23 = m19;  // cold
              }
              m29 = m23;  // cold
             } else {
              m29 = r6;
             }
             m35 = m29;
            }
            u64 v31 = At<u64>((void*)m8, 0x10);
            f32 r7 = Fn_EvaluateCurveRaw((u8*)v31 + 0x68, 0x0, m11);
            u32 v32 = (u32)(s8)At<u8>((void*)v31, 0x92);
            f32 m59;
            if (v32 == 0x1u) {
             f32 v33 = At<f32>((void*)v31, 0x88);  // cold
             f32 v34 = At<f32>((void*)v31, 0x8C);  // cold
             f32 t40 = v33 - r7;  // cold
             f32 t41 = (t40 >= 0.0f) ? v33 : r7;  // cold
             f32 t42 = t41 - v34;  // cold
             f32 t43 = (t42 >= 0.0f) ? v34 : t41;  // cold
             m59 = t43;  // cold
            } else {
             f32 m53;
             if (v32 == 0x2u) {
              f32 v35 = At<f32>((void*)v31, 0x88);  // cold
              f32 v36 = At<f32>((void*)v31, 0x8C);  // cold
              f32 t44 = v36 - v35;  // cold
              f32 m47;  // cold
              if (!(t44 > 0.0f)) {  // cold
               m47 = v35;  // cold
              } else {
               f32 t45 = v36 + 1.1920928955078125e-07f;  // cold
               f32 m43;  // cold
               if (r7 > t45) {  // cold
                f32 t46 = r7 - v36;  // cold
                f32 t47 = t46 / t44;  // cold
                u32 t48 = (u32)(t47 != t47 ? 0 : t47 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t47 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t47);  // cold
                u32 t49 = (u32)(t48 + 0x1u);  // cold
                f32 t50 = (f32)(s32)t49;  // cold
                f32 t51 = __builtin_elementwise_fma(-(t44), t50, r7);  // cold
                m43 = t51;  // cold
               } else {
                f32 t52 = v35 + -1.1920928955078125e-07f;  // cold
                f32 m40;  // cold
                if (!(r7 < t52)) {  // cold
                 m40 = r7;  // cold
                } else {
                 f32 t53 = r7 - v35;  // cold
                 f32 t54 = t53 / t44;  // cold
                 u32 t55 = (u32)(t54 != t54 ? 0 : t54 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t54 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t54);  // cold
                 u32 t56 = (u32)(((s32)(t55 - 0x0u) < 0) ? -t55 : t55);  // cold
                 u32 t57 = (u32)(t56 + 0x1u);  // cold
                 f32 t58 = (f32)(s32)t57;  // cold
                 f32 t59 = __builtin_elementwise_fma(t44, t58, r7);  // cold
                 m40 = t59;  // cold
                }
                m43 = m40;  // cold
               }
               m47 = m43;  // cold
              }
              m53 = m47;  // cold
             } else {
              m53 = r7;
             }
             m59 = m53;
            }
            u64 v37 = At<u64>((void*)m8, 0x10);
            f32 r8 = Fn_EvaluateCurveRaw((u8*)v37 + 0x98, 0x0, m11);
            u32 v38 = (u32)(s8)At<u8>((void*)v37, 0xC2);
            f32 m83;
            if (v38 == 0x1u) {
             f32 v39 = At<f32>((void*)v37, 0xB8);  // cold
             f32 v40 = At<f32>((void*)v37, 0xBC);  // cold
             f32 t60 = v39 - r8;  // cold
             f32 t61 = (t60 >= 0.0f) ? v39 : r8;  // cold
             f32 t62 = t61 - v40;  // cold
             f32 t63 = (t62 >= 0.0f) ? v40 : t61;  // cold
             m83 = t63;  // cold
            } else {
             f32 m77;
             if (v38 == 0x2u) {
              f32 v41 = At<f32>((void*)v37, 0xB8);  // cold
              f32 v42 = At<f32>((void*)v37, 0xBC);  // cold
              f32 t64 = v42 - v41;  // cold
              f32 m71;  // cold
              if (!(t64 > 0.0f)) {  // cold
               m71 = v41;  // cold
              } else {
               f32 t65 = v42 + 1.1920928955078125e-07f;  // cold
               f32 m67;  // cold
               if (r8 > t65) {  // cold
                f32 t66 = r8 - v42;  // cold
                f32 t67 = t66 / t64;  // cold
                u32 t68 = (u32)(t67 != t67 ? 0 : t67 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t67 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t67);  // cold
                u32 t69 = (u32)(t68 + 0x1u);  // cold
                f32 t70 = (f32)(s32)t69;  // cold
                f32 t71 = __builtin_elementwise_fma(-(t64), t70, r8);  // cold
                m67 = t71;  // cold
               } else {
                f32 t72 = v41 + -1.1920928955078125e-07f;  // cold
                f32 m64;  // cold
                if (!(r8 < t72)) {  // cold
                 m64 = r8;  // cold
                } else {
                 f32 t73 = r8 - v41;  // cold
                 f32 t74 = t73 / t64;  // cold
                 u32 t75 = (u32)(t74 != t74 ? 0 : t74 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t74 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t74);  // cold
                 u32 t76 = (u32)(((s32)(t75 - 0x0u) < 0) ? -t75 : t75);  // cold
                 u32 t77 = (u32)(t76 + 0x1u);  // cold
                 f32 t78 = (f32)(s32)t77;  // cold
                 f32 t79 = __builtin_elementwise_fma(t64, t78, r8);  // cold
                 m64 = t79;  // cold
                }
                m67 = m64;  // cold
               }
               m71 = m67;  // cold
              }
              m77 = m71;  // cold
             } else {
              m77 = r8;
             }
             m83 = m77;
            }
            u64 v43 = At<u64>((void*)m8, 0x10);
            u32 v44 = (u32)At<u8>((void*)v43, 0x12C);
            u64 m91;
            if (v44 != 0) {
             u64 v45 = At<u64>((void*)v1, 0x0);  // cold
             u64 v46 = At<u64>((void*)v45, 0xA8);  // cold
             u64 r9 = ((u64 (*)(u64, void*, f32, f32, f32, f32))v46)(v1, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
             m91 = r9;  // cold
            } else {
             u64 v47 = At<u64>(a2, 0x90);
             m91 = (u64)((u64)v47 + 0x48);
            }
            f32 v48 = At<f32>((void*)m91, 0x0);
            f32 v49 = At<f32>((void*)m91, 0x4);
            u32 v50 = (u32)At<u8>((void*)m8, 0x24);
            f32 t80 = m59 * v49;
            f32 v51 = At<f32>((void*)m91, 0x8);
            f32 t81 = __builtin_elementwise_fma(v48, m35, t80);
            f32 t82 = __builtin_elementwise_fma(v51, m83, t81);
            f32 v52 = At<f32>((void*)m91, 0x10);
            f32 v53 = At<f32>((void*)m91, 0x14);
            f32 t83 = m59 * v53;
            f32 v54 = At<f32>((void*)m91, 0x18);
            f32 t84 = __builtin_elementwise_fma(v52, m35, t83);
            f32 t85 = __builtin_elementwise_fma(v54, m83, t84);
            f32 v55 = At<f32>((void*)m91, 0x20);
            f32 v56 = At<f32>((void*)m91, 0x24);
            f32 t86 = m59 * v56;
            f32 v57 = At<f32>((void*)m91, 0x28);
            f32 t87 = __builtin_elementwise_fma(v55, m35, t86);
            f32 t88 = r5.f0 + t82;
            f32 t89 = __builtin_elementwise_fma(v57, m83, t87);
            f32 t90 = r5.f1 + t85;
            f32 t91 = r5.f2 + t89;
            if (v50 == 0) {
             At<f32>((void*)m8, 0x18) = t88;  // cold
             At<f32>((void*)m8, 0x1C) = t90;  // cold
             At<f32>((void*)m8, 0x20) = t91;  // cold
             goto tail0;  // cold
            }
            {
             f32 v58 = At<f32>((void*)m8, 0x18);
             f32 t92 = v58 - t88;
             u32 t93 = __builtin_bit_cast(u32, t92);
             if (!((u32)(0x7F800000u & (u32)~t93) == 0)) {
              f32 v59 = At<f32>((void*)m8, 0x1C);
              f32 t94 = v59 - t90;
              u32 t95 = __builtin_bit_cast(u32, t94);
              if (!((u32)(0x7F800000u & (u32)~t95) == 0)) {
               f32 v60 = At<f32>((void*)m8, 0x20);
               f32 t96 = v60 - t91;
               u32 t97 = __builtin_bit_cast(u32, t96);
               if (!((u32)(0x7F800000u & (u32)~t97) == 0)) {
                f32 t98 = t94 * t94;
                f32 t99 = __builtin_elementwise_fma(t92, t92, t98);
                f32 v61 = G_71013BE960;
                f32 t100 = __builtin_elementwise_fma(t96, t96, t99);
                if (!(!(t100 >= v61))) {
                 f32 t101 = t92 * t92;
                 f32 t102 = __builtin_elementwise_fma(t94, t94, t101);
                 f32 t103 = __builtin_elementwise_fma(t96, t96, t102);
                 At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t96);
                 At<u64>(frame, 0x18) = 0x0;
                 f32 m97;
                 v4f m95;
                 v4f m96;
                 if (!(t103 > 0.0f)) {
                  m97 = 0.0f;  // cold
                  m95 = vsetq_lane_f32(t96, vdupq_n_f32(0), 0);  // cold
                  m96 = vsetq_lane_f32(t86, vdupq_n_f32(0), 0);  // cold
                 } else {
                  v4f t104 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                  f64 v62 = G_71013BF2E0;
                  v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 0), t104, 0);
                  v4f t106 = vcombine_f32(vget_low_f32(vmaxq_f32(t105, vreinterpretq_f32_f64(vsetq_lane_f64(v62, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                  v4f t107 = vcombine_f32(vrsqrte_f32(vget_low_f32(t106)), vdup_n_f32(0));
                  v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
                  v4f t109 = vcombine_f32(vrsqrts_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));
                  v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t109)), vdup_n_f32(0));
                  v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
                  v4f t112 = vcombine_f32(vrsqrts_f32(vget_low_f32(t106), vget_low_f32(t111)), vdup_n_f32(0));
                  v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t112)), vdup_n_f32(0));
                  f32 t114 = t103 * vgetq_lane_f32(t113, 0);
                  m97 = t114;
                  m95 = t110;
                  m96 = t111;
                 }
                 f32 v63 = G_71013BEEAC;
                 f32 v64 = G_71013BECC8;
                 f32 t115 = m97 + v64;
                 f32 t116 = __builtin_fabsf(t115);
                 if (t116 < v63) {
                  goto tail1;  // cold
                 }
                 {
                  u64 v65 = At<u64>((void*)m8, 0x28);
                  if (v65 == 0) {
                   goto tail1;  // cold
                  }
                  v4f t117 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t94, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 1);
                  u64 v66 = At<u64>((void*)v65, 0x0);
                  u64 v67 = At<u64>((void*)v66, 0x30);
                  At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t117), 0);
                  At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t117), 1);
                  ((void (*)(u64, f32, f32, f32, f32, f32, f32))v67)(v65, 0.0f, t116, v63, vgetq_lane_f32(m95, 0), vgetq_lane_f32(m96, 0), vgetq_lane_f32(t117, 0));
                  u64 v68 = At<u64>((void*)m8, 0x28);
                  u64 v69 = At<u64>((void*)v68, 0x0);
                  u64 v70 = At<u64>((void*)v69, 0x38);
                  ((void (*)(u64, f32))v70)(v68, m97);
                  u64 v71 = At<u64>(frame, 0x0);
                  u64 v72 = At<u64>(frame, 0x8);
                  u64 v73 = At<u64>(frame, 0x10);
                  u64 v74 = At<u64>(frame, 0x18);
                  u64 v75 = At<u64>((void*)m8, 0x28);
                  u64 v76 = At<u64>((void*)v75, 0x0);
                  v4f t118 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v73), vcreate_u64(v74))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                  v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72))))), vdup_n_f32(0));
                  u64 v77 = At<u64>((void*)v76, 0x20);
                  v4f t120 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t118), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72)))), 1));
                  v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t118)), vdup_n_f32(0));
                  v4f t122 = vcombine_f32(vget_low_f32(vaddq_f32(t121, t119)), vdup_n_f32(0));
                  v4f t123 = vcombine_f32(vpadd_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
                  v4f t124 = vcombine_f32(vrsqrte_f32(vget_low_f32(t123)), vdup_n_f32(0));
                  v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t124)), vdup_n_f32(0));
                  v4f t126 = vcombine_f32(vrsqrts_f32(vget_low_f32(t123), vget_low_f32(t125)), vdup_n_f32(0));
                  v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t126)), vdup_n_f32(0));
                  v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t127), vget_low_f32(t127)), vdup_n_f32(0));
                  v4f t129 = vcombine_f32(vrsqrts_f32(vget_low_f32(t123), vget_low_f32(t128)), vdup_n_f32(0));
                  v4f t130 = vcombine_f32(vmul_f32(vget_low_f32(t127), vget_low_f32(t129)), vdup_n_f32(0));
                  v4f t131 = vmulxq_laneq_f32(t120, t130, 0);
                  At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t131), 0);
                  At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t131), 1);
                  f32 r12 = ((f32 (*)(u64, f32, f32, f32, f32))v77)(v75, f0, vgetq_lane_f32(t120, 0), vgetq_lane_f32(t127, 0), vgetq_lane_f32(t128, 0));
                  u64 v78 = At<u64>(frame, 0x10);
                  u64 v79 = At<u64>(frame, 0x18);
                  f32 t132 = r12 * __builtin_bit_cast(f32, (u32)v78);
                  f32 t133 = r12 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), 1);
                  f32 t134 = r12 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), 2);
                  u32 v80 = (u32)At<u8>((void*)m8, 0x24);
                  f32 t135 = t88 + t132;
                  f32 t136 = t90 + t133;
                  f32 t137 = t91 + t134;
                  At<f32>((void*)m8, 0x18) = t135;
                  At<f32>((void*)m8, 0x1C) = t136;
                  At<f32>((void*)m8, 0x20) = t137;
                  if (!(v80 != 0)) {
                   goto tail0;
                  }
                  goto tail2;
                 }
                 tail1:;
                 {
                  At<f32>((void*)m8, 0x18) = t88;
                  At<f32>((void*)m8, 0x1C) = t90;
                  At<f32>((void*)m8, 0x20) = t91;
                 }
                 tail2:;
                }
               }
              }
             }
             goto tail3;
            }
            tail0:;
            {
             At<u8>((void*)m8, 0x24) = 0x1;
            }
            tail3:;
            f32 m177;
            if (r1 != 0) {
             v4f t138 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
             f32 v81 = At<f32>((void*)m8, 0x30);  // cold
             f32 v82 = At<f32>((void*)r1, 0x168);  // cold
             v4f t139 = vsetq_lane_f32(v82, t138, 0);  // cold
             v4f t140 = vcombine_f32(vrecpe_f32(vget_low_f32(t139)), vdup_n_f32(0));  // cold
             v4f t141 = vcombine_f32(vrecps_f32(vget_low_f32(t140), vget_low_f32(t139)), vdup_n_f32(0));  // cold
             v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t140), vget_low_f32(t141)), vdup_n_f32(0));  // cold
             v4f t143 = vcombine_f32(vrecps_f32(vget_low_f32(t142), vget_low_f32(t139)), vdup_n_f32(0));  // cold
             v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t143)), vdup_n_f32(0));  // cold
             f32 t145 = v81 * vgetq_lane_f32(t144, 0);  // cold
             f32 t146 = 0.0f - t145;  // cold
             f32 t147 = (t146 >= 0.0f) ? 0.0f : t145;  // cold
             f32 t148 = t147 + -1.0f;  // cold
             f32 t149 = (t148 >= 0.0f) ? 1.0f : t147;  // cold
             m177 = t149;  // cold
            } else {
             m177 = 0.0f;
            }
            u64 v83 = At<u64>((void*)m8, 0x10);
            f32 r13 = Fn_EvaluateCurveRaw((u8*)v83 + 0xC8, 0x0, m177);
            u32 v84 = (u32)(s8)At<u8>((void*)v83, 0xF2);
            f32 m201;
            if (v84 == 0x1u) {
             f32 v85 = At<f32>((void*)v83, 0xE8);  // cold
             f32 v86 = At<f32>((void*)v83, 0xEC);  // cold
             f32 t150 = v85 - r13;  // cold
             f32 t151 = (t150 >= 0.0f) ? v85 : r13;  // cold
             f32 t152 = t151 - v86;  // cold
             f32 t153 = (t152 >= 0.0f) ? v86 : t151;  // cold
             m201 = t153;  // cold
            } else {
             f32 m195;
             if (v84 == 0x2u) {
              f32 v87 = At<f32>((void*)v83, 0xE8);  // cold
              f32 v88 = At<f32>((void*)v83, 0xEC);  // cold
              f32 t154 = v88 - v87;  // cold
              f32 m189;  // cold
              if (!(t154 > 0.0f)) {  // cold
               m189 = v87;  // cold
              } else {
               f32 t155 = v88 + 1.1920928955078125e-07f;  // cold
               f32 m184;  // cold
               if (r13 > t155) {  // cold
                f32 t156 = r13 - v88;  // cold
                f32 t157 = t156 / t154;  // cold
                u32 t158 = (u32)(t157 != t157 ? 0 : t157 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t157 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t157);  // cold
                u32 t159 = (u32)(t158 + 0x1u);  // cold
                f32 t160 = (f32)(s32)t159;  // cold
                f32 t161 = __builtin_elementwise_fma(-(t154), t160, r13);  // cold
                m184 = t161;  // cold
               } else {
                f32 t162 = v87 + -1.1920928955078125e-07f;  // cold
                f32 m180;  // cold
                if (!(r13 < t162)) {  // cold
                 m180 = r13;  // cold
                } else {
                 f32 t163 = r13 - v87;  // cold
                 f32 t164 = t163 / t154;  // cold
                 u32 t165 = (u32)(t164 != t164 ? 0 : t164 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t164 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t164);  // cold
                 u32 t166 = (u32)(((s32)(t165 - 0x0u) < 0) ? -t165 : t165);  // cold
                 u32 t167 = (u32)(t166 + 0x1u);  // cold
                 f32 t168 = (f32)(s32)t167;  // cold
                 f32 t169 = __builtin_elementwise_fma(t154, t168, r13);  // cold
                 m180 = t169;  // cold
                }
                m184 = m180;  // cold
               }
               m189 = m184;  // cold
              }
              m195 = m189;  // cold
             } else {
              m195 = r13;
             }
             m201 = m195;
            }
            u64 v89 = At<u64>((void*)m8, 0x10);
            f32 r14 = Fn_EvaluateCurveRaw((u8*)v89 + 0xF8, 0x0, m177);
            u32 v90 = (u32)(s8)At<u8>((void*)v89, 0x122);
            f32 m221;
            f32 m225;
            if (v90 == 0x1u) {
             f32 v91 = At<f32>((void*)v89, 0x118);  // cold
             f32 t170 = v91 - r14;  // cold
             f32 v92 = At<f32>((void*)v89, 0x11C);  // cold
             f32 t171 = (t170 >= 0.0f) ? v91 : r14;  // cold
             f32 t172 = t171 - v92;  // cold
             f32 t173 = (t172 >= 0.0f) ? v92 : t171;  // cold
             m221 = t173;  // cold
             m225 = 0.0f;  // cold
            } else {
             f32 m215;
             f32 m219;
             if (v90 == 0x2u) {
              f32 v93 = At<f32>((void*)v89, 0x11C);  // cold
              f32 v94 = At<f32>((void*)v89, 0x118);  // cold
              f32 t174 = v93 - v94;  // cold
              f32 m210;  // cold
              f32 m213;  // cold
              if (!(t174 > 0.0f)) {  // cold
               m210 = v94;  // cold
               m213 = 0.0f;  // cold
              } else {
               f32 t175 = v93 + 1.1920928955078125e-07f;  // cold
               f32 m206;  // cold
               if (r14 > t175) {  // cold
                f32 t176 = r14 - v93;  // cold
                f32 t177 = t176 / t174;  // cold
                u32 t178 = (u32)(t177 != t177 ? 0 : t177 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t177 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t177);  // cold
                u32 t179 = (u32)(t178 + 0x1u);  // cold
                f32 t180 = (f32)(s32)t179;  // cold
                f32 t181 = __builtin_elementwise_fma(-(t174), t180, r14);  // cold
                m206 = t181;  // cold
               } else {
                f32 t182 = v94 + -1.1920928955078125e-07f;  // cold
                f32 m203;  // cold
                if (!(r14 < t182)) {  // cold
                 m203 = r14;  // cold
                } else {
                 f32 t183 = r14 - v94;  // cold
                 f32 t184 = t183 / t174;  // cold
                 u32 t185 = (u32)(t184 != t184 ? 0 : t184 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t184 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t184);  // cold
                 u32 t186 = (u32)(((s32)(t185 - 0x0u) < 0) ? -t185 : t185);  // cold
                 u32 t187 = (u32)(t186 + 0x1u);  // cold
                 f32 t188 = (f32)(s32)t187;  // cold
                 f32 t189 = __builtin_elementwise_fma(t174, t188, r14);  // cold
                 m203 = t189;  // cold
                }
                m206 = m203;  // cold
               }
               m210 = m206;  // cold
               m213 = t175;  // cold
              }
              m215 = m210;  // cold
              m219 = m213;  // cold
             } else {
              m215 = r14;
              m219 = 0.0f;
             }
             m221 = m215;
             m225 = m219;
            }
            At<f32>(frame, 0x24) = m201;
            At<f32>(frame, 0x28) = m221;
            f32 t190 = m221 * m221;
            f32 t191 = __builtin_elementwise_fma(m201, m201, t190);
            f32 v95 = G_71013BEEAC;
            f32 t192 = __builtin_fabsf(t191);
            f32 m227;
            f32 m228;
            f32 m229;
            f32 m240;
            f32 m235;
            f32 m236;
            u64 m231;
            u64 m241;
            if (!(t192 < v95)) {
             Floats3f r15 = Fn_GetAA5390(v15, (u8*)m8 + 0x18, (frame + 0x24));  // cold
             u64 xj15_0 = JUNK_X(0);  // cold
             m227 = r15.f0;  // cold
             m228 = r15.f1;  // cold
             m229 = r15.f2;  // cold
             m231 = xj15_0;  // cold
             goto tail4;  // cold
            }
            {
             u64 v96 = At<u64>((void*)v15, 0x40);
             if (!(v96 == 0)) {
              u64 v97 = At<u64>((void*)v15, 0x20);
              u64 v98 = At<u64>((void*)v97, 0x38);
              u64 v99 = At<u64>((void*)v96, 0x0);
              u64 v100 = At<u64>((void*)v99, 0x18);
              ((void (*)(u64, u64, void*, f32, f32, f32, f32, f32))v100)(v96, v98, (u8*)v98 + 0x30, t192, v95, JUNK_S(2), JUNK_S(3), m225);
              u64 v101 = At<u64>((void*)v15, 0x40);
              u64 v102 = At<u64>((void*)v101, 0x0);
              u64 v103 = At<u64>((void*)v102, 0x20);
              Floats3f r17 = ((Floats3f (*)(u64, void*))v103)(v101, (u8*)m8 + 0x18);
              u64 xj17_0 = JUNK_X(0);
              m227 = r17.f0;
              m228 = r17.f1;
              m229 = r17.f2;
              m231 = xj17_0;
              goto tail4;
             }
             m240 = 0.0f;
             m235 = 0.0f;
             m236 = 0.0f;
             m241 = v96;
             goto tail5;
            }
            tail4:;
            {
             m240 = m227;
             m235 = m228;
             m236 = m229;
             m241 = m231;
            }
            tail5:;
            m255 = m240;
            m246 = m235;
            m247 = m236;
            m256 = m241;
           }
           m274 = m255;
           m265 = m246;
           m266 = m247;
           m275 = m256;
          }
          m294 = m274;
          m285 = m265;
          m286 = m266;
          m295 = m275;
         }
         m314 = m294;
         m305 = m285;
         m306 = m286;
         m315 = m295;
        }
        m334 = m314;
        m325 = m305;
        m326 = m306;
        m335 = m315;
       }
       m355 = m334;
       m346 = m325;
       m347 = m326;
       m356 = m335;
      }
      At<f32>(a3, 0x54) = m355;
      At<f32>(a3, 0x64) = m346;
      At<f32>(a3, 0x74) = m347;
      m377 = m356;
     }
     m402 = m377;
    }
    m434 = m402;
   }
   m466 = m434;
  }
  m491 = m466;
 }
 return m491;
}
