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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101A84F20[] __asm__("g_7101A84F20");
f32 Fn_710009D860(void*, void*, u64, u64, void*, f32) __asm__("Fn_710009D860") NOCAPTURE;
f32 Fn_71001A11A0(void*, void*, u64, u64, void*, f32) __asm__("Fn_71001A11A0") NOCAPTURE;
f32 Fn_71001A3224(void*, void*, u64, u64, void*, f32) __asm__("Fn_71001A3224") NOCAPTURE;
void Fn_710032A650(void*, void*, void*, f32) __asm__("Fn_710032A650") NOCAPTURE;
f32 Fn_fmodf(f32, f32) __asm__("fmodf");

struct Obj412784 {
 u8 mPad0[0x18];
 u32 mUnk18;  // 0x18
 u32 mUnk1C;  // 0x1C
};

u32 Fn_7100412784(Obj412784* self, u8* a1, u8* a2, f32 f0, f32 f1, u64 a3, u64 a4) __asm__("Fn_7100412784");

// 0x7100412784
u32 Fn_7100412784(Obj412784* self, u8* a1, u8* a2, f32 f0, f32 f1, u64 a3, u64 a4) {
 alignas(16) u8 frame[0xB0];
 u32 v0 = self->mUnk18;
 u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
 u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
 u64 v1 = At<u64>((void*)t2, 0x0);
 u64 v2 = At<u64>((void*)v1, 0x0);
 u64 v3 = At<u64>((void*)v2, 0x10);
 ((void (*)(u64))v3)(v1);
 u32 v4 = self->mUnk1C;
 u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
 u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
 u64 v5 = At<u64>((void*)t5, 0x0);
 u64 v6 = At<u64>((void*)v1, 0x20);
 At<void*>(frame, 0x68) = (u8*)a1 + 0x570160;
 At<u64>(frame, 0x70) = v6;
 u64 v7 = At<u64>((void*)v5, 0x0);
 u64 v8 = At<u64>((void*)v7, 0x10);
 ((void (*)(u64))v8)(v5);
 u64 v9 = (u64)(s32)At<u32>((void*)v5, 0x100);
 u64 v10 = At<u64>((void*)v5, 0xF8);
 u64 t7 = (u64)&((Elem10*)((u8*)v10))[v9];
 u64 v11 = At<u64>((void*)t7, 0x0);
 u64 v12 = At<u64>((void*)v11, 0x0);
 u64 v13 = At<u64>((void*)v12, 0x60);
 f32 r2 = ((f32 (*)(u64, void*))v13)(v11, a1);
 u64 t8 = (u64)(a1) + 0x6F0178ull;
 u64 v14 = At<u64>((void*)t8, 0x0);
 u64 v15 = (u64)(s32)At<u32>((void*)v14, 0x60);
 u32 m168;
 if ((u32)v15 == 0) {
  goto tail0;
 }
 {
  f32 t9 = r2 + r2;
  u64 v16 = At<u64>((void*)v14, 0x68);
  u64 t10 = (u64)(v16 + (v15 << 4));
  u64 t11 = (u64)(v15 << 4);
  f32 t12 = t9 * t9;
  u64 l0 = v16;
  u64 l1 = t11;
  for (;;) {
   u64 v17 = At<u64>((void*)l0, 0x0);
   if (v17 == 0) {
    goto tail1;
   } else {
    u64 v18 = At<u64>((void*)v17, 0x10);
    if (v18 != 0) {
     At<f32>(frame, 0x0) = f1;
     At<f32>(frame, 0x2C) = f0;
     At<u32>(frame, 0x28) = 0x0;
     f32 v19 = At<f32>(G_71013BEC88, 0);
     At<u64>(frame, 0x50) = t10;
     At<u64>(frame, 0x40) = a3;
     At<f32>(frame, 0x3C) = t12;
     At<f32>(frame, 0x38) = v19;
     f32 v20 = At<f32>(G_71013BE960, 0);
     At<f32>(frame, 0x34) = v20;
     f32 m141;
     f32 l2 = v20;
     f32 l3 = t12;
     v4f l4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x8000000080000000ull), vcreate_u64(0x0ull)));
     f32 l5 = 0.0f;
     u64 l6 = t10;
     u64 l7 = (u64)((u64)v17 + 0x10);
     u64 l8 = (u64)(u64)G_71013CE3C0;
     u64 l9 = v18;
     u64 l10 = (u64)(u64)self;
     u64 l11 = a4;
     u64 l12 = l0;
     for (;;) {
      u64 t13 = (u64)((l9 != 0x0ull) ? (u64)((u64)l9 + 0x40) : l7);
      u64 v21 = At<u64>((void*)t13, 0x0);
      u64 m4;
      u32 m5;
      u64 m6;
      u64 m7;
      if (v21 == 0) {
       u64 m0;
       u32 m1;
       u64 m2;
       u64 m3;
       u64 l13 = l12;
       for (;;) {
        if ((u64)((u64)l13 + 0x10) == l6) {
         m0 = l7;
         m1 = 0x1;
         m2 = 0x0;
         m3 = l6;
         break;
        } else {
         u64 v22 = At<u64>((void*)l13, 0x10);
         if (v22 == 0) {
          l13 = (u64)((u64)l13 + 0x10);
          continue;
         } else {
          u64 v23 = At<u64>((void*)v22, 0x10);
          if (v23 == 0) {
           l13 = (u64)((u64)l13 + 0x10);
           continue;
          } else {
           m0 = (u64)((u64)v22 + 0x10);
           m1 = 0x0;
           m2 = v23;
           m3 = (u64)((u64)l13 + 0x10);
           break;
          }
         }
        }
       }
       m4 = m0;
       m5 = m1;
       m6 = m2;
       m7 = m3;
      } else {
       m4 = l7;
       m5 = 0x0;
       m6 = v21;
       m7 = l12;
      }
      u32 v24 = (u32)At<u8>((void*)l9, 0x1C);
      u32 t14 = (u32)(v24 & 0xF8u);
      u32 m136;
      f32 m130;
      v4f m131;
      f32 m132;
      u64 m133;
      u64 m134;
      u64 m135;
      if (t14 != 0xD8u) {
       m136 = m5;
       m130 = l3;
       m131 = l4;
       m132 = l5;
       m133 = l6;
       m134 = m4;
       m135 = l8;
      } else {
       u64 v25 = At<u64>(frame, 0x70);
       u64 v26 = At<u64>((void*)l9, 0x20);
       u64 v27 = At<u64>((void*)v25, 0x20);
       u64 t15 = (u64)((v26 == 0x0ull) ? l8 : (u64)((u64)v26 + 0x18));
       u64 m8;
       if (v27 != 0) {
        m8 = (u64)((u64)v27 + 0x18);
       } else {
        m8 = l8;
       }
       u32 v28 = At<u32>((void*)t15, 0x0);
       u32 v29 = At<u32>((void*)m8, 0x0);
       u32 m127;
       f32 m121;
       v4f m122;
       f32 m123;
       u64 m124;
       u64 m125;
       u64 m126;
       if (v28 == v29) {
        m127 = m5;
        m121 = l3;
        m122 = l4;
        m123 = l5;
        m124 = l6;
        m125 = m4;
        m126 = l8;
       } else {
        u64 v30 = At<u64>((void*)v26, 0xF0);
        At<u64>(frame, 0x60) = m4;
        At<u32>(frame, 0x5C) = m5;
        u64 v31 = (u64)(s32)At<u32>((void*)v26, 0xE8);
        u64 m11;
        u64 m18;
        if ((u32)v31 == 0) {
         m11 = v30;
         goto tail2;
        }
        {
         u64 t16 = (u64)(v31 << 2);
         u64 l14 = v30;
         u64 l15 = t16;
         for (;;) {
          u32 v32 = At<u32>((void*)l14, 0x0);
          if (v32 == 0xD5DCB013u) {
           m11 = l14;
           goto tail2;
          } else {
           u64 t17 = (u64)(l15 - 0x4ull);
           if (l15 != 0x4ull) {
            u64 nl14 = (u64)((u64)l14 + 0x4);
            u64 nl15 = t17;
            l14 = nl14;
            l15 = nl15;
            continue;
           } else {
            break;
           }
          }
         }
         m18 = l8;
         goto tail3;
        }
        tail2:;
        {
         u64 t18 = (u64)(v30 + (v31 << 2));
         u64 m13;
         if ((u8*)m11 == (u8*)t18) {
          m13 = l8;
         } else {
          u64 v33 = At<u64>((void*)v26, 0xB0);
          u64 t19 = (u64)(m11 - v30);
          u64 t20 = (u64)(v33 + t19);
          m13 = t20;
         }
         m18 = m13;
        }
        tail3:;
        u32 v34 = At<u32>((void*)m18, 0x0);
        u32 m118;
        f32 m106;
        f32 m112;
        v4f m107;
        v4f m113;
        f32 m108;
        f32 m114;
        u64 m115;
        u64 m116;
        u64 m109;
        u64 m117;
        if ((u32)(v34 + 0x1u) == 0) {
         m106 = l3;
         m107 = l4;
         m108 = l5;
         m109 = l8;
         goto tail4;
        }
        {
         u64 v35 = At<u64>(frame, 0x68);
         u64 t21 = (u64)((u64)v34 & 0x1FFFFull);
         u64 t23 = (u64)&((Elem10*)((u8*)v35))[t21];
         u64 v36 = At<u64>((void*)t23, 0x0);
         u32 m101;
         f32 m96;
         v4f m97;
         f32 m98;
         u64 m99;
         u64 m100;
         if (v36 == 0) {
          goto tail5;
         }
         {
          u32 v37 = At<u32>((void*)v36, 0x18);
          if (v37 != v34) {
           goto tail5;
          }
          u32 v38 = (u32)At<u8>((void*)v36, 0x1C);
          u32 t24 = (u32)(v38 & 0x6u);
          if (t24 != 0x2u) {
           goto tail5;
          }
          u64 v39 = At<u64>((void*)v36, 0x0);
          u64 v40 = At<u64>((void*)v39, 0x10);
          u64 r3 = ((u64 (*)(u64, f32))v40)(v36, l2);
          if ((u32)r3 != 0xD5DCB013u) {
           goto tail5;
          }
          u64 v41 = At<u64>((void*)v36, 0x0);
          u64 v42 = At<u64>((void*)v41, 0x10);
          u64 r4 = ((u64 (*)(u64))v42)(v36);
          if ((u32)r4 != 0xD5DCB013u) {
           goto tail5;
          }
          u64 v43 = At<u64>((void*)l9, 0x20);
          u64 v44 = At<u64>((void*)v43, 0x38);
          u64 v45 = At<u64>((void*)v44, 0x3C);
          u32 v46 = At<u32>((void*)v44, 0x44);
          At<u32>(frame, 0x80) = v46;
          u64 v47 = At<u64>(frame, 0x70);
          At<u64>(frame, 0x78) = v45;
          f32 v48 = At<f32>(frame, 0x78);
          f32 v49 = At<f32>(frame, 0x7C);
          u64 v50 = At<u64>((void*)v47, 0x38);
          f32 v51 = At<f32>((void*)v50, 0x3C);
          f32 v52 = At<f32>((void*)v50, 0x40);
          f32 t25 = v49 - v52;
          f32 v53 = At<f32>((void*)v50, 0x44);
          f32 t26 = v48 - v51;
          f32 v54 = At<f32>(frame, 0x80);
          f32 t27 = t25 * t25;
          f32 t28 = v54 - v53;
          f32 t29 = __builtin_elementwise_fma(t26, t26, t27);
          f32 t30 = __builtin_elementwise_fma(t28, t28, t29);
          if (t30 > l3) {
           goto tail5;
          }
          u64 v55 = (u64)(s32)At<u32>((void*)v36, 0xA0);
          u32 m90;
          f32 m77;
          f32 m78;
          u64 m88;
          u64 m89;
          if ((u32)v55 == 0) {
           goto tail11;
          }
          {
           u64 v56 = At<u64>((void*)l10, 0x8);
           u64 t31 = (u64)(v55 << 4);
           u64 v57 = At<u64>((void*)v36, 0xA8);
           u32 m66;
           f32 m53;
           f32 m54;
           u64 m64;
           u64 m65;
           f32 l16 = t30;
           f32 l17 = t25;
           f32 l18 = t28;
           f32 l19 = v53;
           f32 l20 = t27;
           u64 l21 = t31;
           u64 l22 = v57;
           for (;;) {
            u64 v58 = At<u64>((void*)l22, 0x0);
            u64 v59 = At<u64>((void*)v58, 0x0);
            u64 v60 = At<u64>((void*)v59, 0x90);
            u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v60)(v58, l16, l17, l18, l19, l20);
            u32 v61 = At<u32>((void*)r5, 0x0);
            u32 v62 = At<u32>((void*)v56, 0x8);
            if (v61 != v62) {
             goto tail12;
            } else {
             u64 v63 = At<u64>((void*)l22, 0x0);
             u64 v64 = At<u64>((void*)v63, 0x0);
             u64 v65 = At<u64>((void*)v64, 0x10);
             u64 r6 = ((u64 (*)(u64))v65)(v63);
             if ((u32)r6 == 0xED495BEEu) {
              u64 v66 = At<u64>((void*)l22, 0x0);
              if (v66 == 0) {
               goto tail11;
              } else {
               u32 v67 = At<u32>((void*)v66, 0x44);
               u32 v68 = At<u32>((void*)l10, 0x44);
               if (v67 != v68) {
                goto tail5;
               } else {
                f32 v69 = At<f32>((void*)l10, 0x48);
                u64 v70 = At<u64>(G_7101A84F20, 0);
                u64 v71 = At<u64>(G_7101A84F20, 0x8);
                At<f32>(frame, 0x4C) = l5;
                u64 v72 = At<u64>(frame, 0x40);
                At<u64>(frame, 0x98) = v70;
                At<u64>(frame, 0xA0) = v71;
                u32 v73 = At<u32>(a2, 0xB0);
                f32 m26;
                if (v73 == 0x2u) {
                 goto tail13;
                }
                {
                 f32 t32 = __builtin_bit_cast(f32, (u32)v70);
                 if (!(t32 > 0.0f)) {
                  goto tail13;
                 }
                 u32 v74 = At<u32>(a2, 0x40);
                 u32 t33 = (u32)(v74 - 0x1u);
                 f32 r7 = Fn_71001A3224(a2, (frame + 0x78), 0x0, (u64)t33, (frame + 0x98), v69);
                 m26 = r7;
                 goto tail14;
                }
                tail13:;
                {
                 u32 v75 = At<u32>(a2, 0x40);
                 u32 t34 = (u32)(v75 - 0x1u);
                 f32 m20;
                 if (v73 == 0x3u) {
                  f32 r8 = Fn_71001A11A0(a2, (frame + 0x78), 0x0, (u64)t34, (frame + 0x98), v69);
                  m20 = r8;
                 } else {
                  f32 r9 = Fn_710009D860(a2, (frame + 0x78), 0x0, (u64)t34, (frame + 0x98), v69);
                  m20 = r9;
                 }
                 m26 = m20;
                }
                tail14:;
                At<u32>(frame, 0xA0) = 0x0;
                u64 v76 = At<u64>(G_71013BFD50, 0);
                At<u64>(frame, 0x98) = 0x0;
                At<f32>(frame, 0x30) = m26;
                At<u64>(frame, 0x88) = v76;
                u32 v77 = At<u32>(G_71013BFD50, 0x8);
                At<u32>(frame, 0x90) = v77;
                Fn_710032A650(a2, (frame + 0x98), (frame + 0x88), m26);
                f32 v78 = At<f32>(frame, 0x88);
                f32 v79 = At<f32>(frame, 0x8C);
                f32 v80 = At<f32>(frame, 0x90);
                f32 t35 = v79 * vgetq_lane_f32(l4, 0);
                f32 t36 = v80 + t35;
                u32 t37 = __builtin_bit_cast(u32, t36);
                v4f m44;
                f32 m43;
                f32 m46;
                if ((u32)(0x7F800000u & (u32)~t37) == 0) {
                 goto tail15;
                }
                {
                 f32 t38 = v80 * vgetq_lane_f32(l4, 0);
                 f32 t39 = __builtin_elementwise_fma(v78, 0.0f, t38);
                 u32 t40 = __builtin_bit_cast(u32, t39);
                 if ((u32)(0x7F800000u & (u32)~t40) == 0) {
                  goto tail15;
                 }
                 f32 t41 = __builtin_elementwise_fma(v79, 0.0f, -(v78));
                 u32 t42 = __builtin_bit_cast(u32, t41);
                 if ((u32)(0x7F800000u & (u32)~t42) == 0) {
                  goto tail15;
                 }
                 [[gnu::nodebug]] f32 t43 = t39 * t39;
                 [[gnu::nodebug]] f32 t44 = __builtin_elementwise_fma(t36, t36, t43);
                 f32 v81 = At<f32>(frame, 0x34);
                 f32 t45 = __builtin_elementwise_fma(t41, t41, t44);
                 v4f m35;
                 f32 m34;
                 f32 m37;
                 if (!(t45 >= v81)) {
                  m35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                  m34 = 0.0f;
                  m37 = 0.0f;
                 } else {
                  v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 1);
                  f64 t47 = __builtin_bit_cast(f64, (u64)t42);
                  v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                  v4f t49 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t47, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t46), 1));
                  v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t47, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t47, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                  v4f t51 = vcombine_f32(vget_low_f32(vaddq_f32(t50, t48)), vdup_n_f32(0));
                  v4f t52 = vcombine_f32(vpadd_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                  v4f t53 = vcombine_f32(vrsqrte_f32(vget_low_f32(t52)), vdup_n_f32(0));
                  v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                  v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                  v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                  v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                  v4f t58 = vcombine_f32(vrsqrts_f32(vget_low_f32(t52), vget_low_f32(t57)), vdup_n_f32(0));
                  v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
                  v4f t60 = vmulxq_laneq_f32(t49, t59, 0);
                  f32 t61 = vgetq_lane_f32(t60, 2);
                  f32 t62 = vgetq_lane_f32(t60, 1);
                  m35 = t60;
                  m34 = t62;
                  m37 = t61;
                 }
                 m44 = m35;
                 m43 = m34;
                 m46 = m37;
                 goto tail17;
                }
                tail15:;
                {
                 m44 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                 m43 = 0.0f;
                 m46 = 0.0f;
                }
                tail17:;
                u32 v82 = At<u32>((void*)v66, 0x1C);
                u64 t63 = (u64)((u64)v82 & 0x1FFFFull);
                u64 v83 = At<u64>(frame, 0x68);
                f32 v84 = At<f32>(frame, 0x98);
                f32 v85 = At<f32>(frame, 0x9C);
                f32 v86 = At<f32>((void*)v5, 0x420);
                At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m44), 0);
                At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m44), 1);
                At<f32>(frame, 0x4) = v85;
                At<f32>(frame, 0x8) = v84;
                f32 v87 = At<f32>(frame, 0xA0);
                At<f32>(frame, 0xC) = v87;
                u64 t65 = (u64)&((Elem10*)((u8*)v83))[t63];
                u64 v88 = At<u64>((void*)t65, 0x0);
                u64 v89 = At<u64>((void*)v88, 0x0);
                f32 v90 = At<f32>((void*)v5, 0x424);
                f32 v91 = At<f32>((void*)v5, 0x428);
                u64 v92 = At<u64>((void*)v89, 0x10);
                ((void (*)(u64, f32, f32, f32, f32, f32))v92)(v88, v87, v84, vgetq_lane_f32(m44, 0), JUNK_S(3), JUNK_S(4));
                f32 v93 = At<f32>((void*)v72, 0x8);
                f32 v94 = At<f32>((void*)v72, 0x18);
                f32 t66 = v90 * v94;
                f32 v95 = At<f32>((void*)v88, 0x420);
                f32 v96 = At<f32>((void*)v88, 0x424);
                f32 v97 = At<f32>((void*)v72, 0x28);
                f32 t67 = __builtin_elementwise_fma(v93, v86, t66);
                f32 v98 = At<f32>((void*)v88, 0x428);
                f32 t68 = __builtin_elementwise_fma(v97, v91, t67);
                f32 t69 = v79 * v96;
                f32 t70 = __builtin_elementwise_fma(v78, v95, t69);
                f32 t71 = __builtin_elementwise_fma(v80, v98, t70);
                f32 v99 = At<f32>(frame, 0x38);
                f32 t72 = __builtin_fabsf(t68 - t71);
                if (t72 < v99) {
                 f32 v100 = At<f32>(frame, 0x3C);
                 f32 v101 = At<f32>(frame, 0x4C);
                 m106 = v100;
                 m107 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x8000000080000000ull), vcreate_u64(0x0ull)));
                 m108 = v101;
                 m109 = (u64)(u64)G_71013CE3C0;
                 goto tail4;
                } else {
                 f32 t73 = t68 - t71;
                 f32 v102 = At<f32>(a2, 0xA8);
                 f32 v103 = At<f32>(frame, 0x2C);
                 f32 v104 = At<f32>(frame, 0x30);
                 f32 t74 = v104 + v102;
                 f32 t75 = t74 - v103;
                 f32 r12 = Fn_fmodf(t75, v102);
                 f32 t76 = r12 / t73;
                 u64 v105 = At<u64>(frame, 0x50);
                 u64 v106 = At<u64>(frame, 0x60);
                 u32 v107 = At<u32>(frame, 0x5C);
                 if ((t76 >= 0.0f) ? t76 <= 2.0f : 0) {
                  f32 v108 = At<f32>(frame, 0x78);
                  f32 v109 = At<f32>(frame, 0x7C);
                  f32 v110 = At<f32>(frame, 0x8);
                  f32 v111 = At<f32>(frame, 0xC);
                  f32 v112 = At<f32>(frame, 0x4C);
                  f32 t77 = v108 - v110;
                  f32 v113 = At<f32>(frame, 0x4);
                  f32 v114 = At<f32>(frame, 0x3C);
                  f32 t78 = v109 - v113;
                  f32 v115 = At<f32>(frame, 0x80);
                  f32 t79 = v115 - v111;
                  u64 v116 = At<u64>(frame, 0x10);
                  u64 v117 = At<u64>(frame, 0x18);
                  f32 t80 = m43 * t78;
                  f32 v118 = At<f32>((void*)l10, 0x4C);
                  f32 t81 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v116), t77, t80);
                  f32 v119 = At<f32>(frame, 0x0);
                  f32 t82 = __builtin_elementwise_fma(m46, t79, t81);
                  f32 t83 = v118 * 0.25f;
                  f32 t84 = t83 + t82;
                  f32 t85 = t82 - t83;
                  f32 t86 = t84 * 0.5f;
                  f32 t87 = t85 * 0.5f;
                  f32 t88 = v119 - t86;
                  f32 t89 = v119 - t87;
                  f32 t90 = (t88 >= 0.0f) ? v119 : t86;
                  f32 t91 = (t89 >= 0.0f) ? t87 : v119;
                  f32 t92 = (!(t82 >= 0.0f)) ? t90 : t91;
                  f32 v120 = At<f32>(frame, 0x28);
                  f32 t93 = v120 + t92;
                  f32 t94 = v112 + 1.0f;
                  At<f32>(frame, 0x28) = t93;
                  m66 = v107;
                  m53 = v114;
                  m54 = t94;
                  m64 = v105;
                  m65 = v106;
                  break;
                 } else {
                  f32 v121 = At<f32>(frame, 0x3C);
                  f32 v122 = At<f32>(frame, 0x4C);
                  m66 = v107;
                  m53 = v121;
                  m54 = v122;
                  m64 = v105;
                  m65 = v106;
                  break;
                 }
                }
               }
              }
             } else {
              goto tail12;
             }
            }
            tail12:;
            {
             u64 t95 = (u64)(l21 - 0x10ull);
             if (l21 != 0x10ull) {
              u64 nl21 = t95;
              u64 nl22 = (u64)((u64)l22 + 0x10);
              l21 = nl21;
              l22 = nl22;
              continue;
             } else {
              goto tail11;
             }
            }
           }
           m90 = m66;
           m77 = m53;
           m78 = m54;
           m88 = m64;
           m89 = m65;
           goto tail19;
          }
          tail11:;
          {
           goto tail5;
          }
          tail19:;
          m101 = m90;
          m96 = m77;
          m97 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x8000000080000000ull), vcreate_u64(0x0ull)));
          m98 = m78;
          m99 = m88;
          m100 = m89;
          goto tail20;
         }
         tail5:;
         {
          u64 v123 = At<u64>(frame, 0x50);
          u64 v124 = At<u64>(frame, 0x60);
          u32 v125 = At<u32>(frame, 0x5C);
          m101 = v125;
          m96 = l3;
          m97 = l4;
          m98 = l5;
          m99 = v123;
          m100 = v124;
         }
         tail20:;
         m118 = m101;
         m112 = m96;
         m113 = m97;
         m114 = m98;
         m115 = m99;
         m116 = m100;
         m117 = (u64)(u64)G_71013CE3C0;
         goto tail21;
        }
        tail4:;
        {
         u64 v126 = At<u64>(frame, 0x50);
         u64 v127 = At<u64>(frame, 0x60);
         u32 v128 = At<u32>(frame, 0x5C);
         m118 = v128;
         m112 = m106;
         m113 = m107;
         m114 = m108;
         m115 = v126;
         m116 = v127;
         m117 = m109;
        }
        tail21:;
        m127 = m118;
        m121 = m112;
        m122 = m113;
        m123 = m114;
        m124 = m115;
        m125 = m116;
        m126 = m117;
       }
       m136 = m127;
       m130 = m121;
       m131 = m122;
       m132 = m123;
       m133 = m124;
       m134 = m125;
       m135 = m126;
      }
      if (m136 == 0) {
       f32 nl3 = m130;
       v4f nl4 = m131;
       f32 nl5 = m132;
       u64 nl6 = m133;
       u64 nl7 = m134;
       u64 nl8 = m135;
       u64 nl9 = m6;
       u64 nl12 = m7;
       l3 = nl3;
       l4 = nl4;
       l5 = nl5;
       l6 = nl6;
       l7 = nl7;
       l8 = nl8;
       l9 = nl9;
       l12 = nl12;
       continue;
      } else {
       m141 = m132;
       break;
      }
     }
     if (!(m141 > 0.0f)) {
      goto tail0;
     } else {
      f32 v129 = At<f32>(frame, 0x28);
      f32 t96 = v129 / m141;
      At<f32>((void*)l11, 0x0) = t96;
      break;
     }
    } else {
     goto tail1;
    }
   }
   tail1:;
   {
    u64 t97 = (u64)(l1 - 0x10ull);
    if (l1 != 0x10ull) {
     u64 nl0 = (u64)((u64)l0 + 0x10);
     u64 nl1 = t97;
     l0 = nl0;
     l1 = nl1;
     continue;
    } else {
     goto tail0;
    }
   }
  }
  m168 = 0x1;
  goto tail23;
 }
 tail0:;
 {
  m168 = 0x0;
 }
 tail23:;
 return m168;
}
