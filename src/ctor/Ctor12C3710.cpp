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
u64 Fn_71002DB3E0(u64, void*) __asm__("Fn_71002DB3E0");
u64 Fn_7100542730(u64, void*) __asm__("Fn_7100542730");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Result Fn_NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");

struct Obj12C3710 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x64];
 u32 mUnk9C;  // 0x9C
 u32 mUnkA0;  // 0xA0
 u8 mPadA4[0x10];
 f32 mUnkB4;  // 0xB4
 f32 mUnkB8;  // 0xB8
 f32 mUnkBC;  // 0xBC
 f32 mUnkC0;  // 0xC0
 u8 mPadC4[0x4];
 f32 mUnkC8;  // 0xC8
 u8 mPadCC[0x26];
 u8 mUnkF2;  // 0xF2
 u8 mUnkF3;  // 0xF3
 u8 mUnkF4;  // 0xF4
};

u64 Init12C3710(Obj12C3710* self, u8* a1, f32 f0);

// 0x71012C3710
u64 Init12C3710(Obj12C3710* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0x30];
 f32 v0 = self->mUnkC0;
 f32 t0 = v0 - f0;
 f32 t1 = 0.0f - t0;
 f32 t2 = (t1 >= 0.0f) ? 0.0f : t0;
 self->mUnkC0 = t2;
 u64 m121;
 if (!(t2 > 0.0f)) {
  m121 = (u64)(u64)self;
 } else {
  u64 v1 = self->mUnk30;
  f32 v2 = At<f32>((void*)v1, 0xE8);
  u64 m115;
  if (!(v2 > 0.0f)) {
   m115 = (u64)(u64)self;
  } else {
   u64 v3 = self->mUnk20;
   u64 v4 = At<u64>((void*)v3, 0xF0);
   u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
   u64 m2;
   u64 m7;
   if ((u32)v5 == 0) {
    m2 = v4;
    goto tail0;
   }
   {
    u64 t3 = (u64)(v5 << 2);
    u64 l0 = v4;
    u64 l1 = t3;
    for (;;) {
     u32 v6 = At<u32>((void*)l0, 0x0);
     if (v6 == 0x21C57D2Bu) {
      m2 = l0;
      goto tail0;
     } else {
      u64 t4 = (u64)(l1 - 0x4ull);
      if (l1 != 0x4ull) {
       u64 nl0 = (u64)((u64)l0 + 0x4);
       u64 nl1 = t4;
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
    u64 t5 = (u64)&((f32*)(v4))[v5];
    u64 m3;
    if ((u8*)m2 == (u8*)t5) {
     m3 = (u64)(u64)G_71013CE3C0;
    } else {
     u64 v7 = At<u64>((void*)v3, 0xB0);
     u64 t6 = (u64)(m2 - v4);
     u64 t7 = (u64)(v7 + t6);
     m3 = t7;
    }
    m7 = m3;
   }
   tail1:;
   u32 v8 = At<u32>((void*)m7, 0x0);
   u64 m108;
   if ((u32)(v8 + 0x1u) == 0) {
    m108 = (u64)(u64)self;
   } else {
    u64 t8 = (u64)((u64)v8 & 0x1FFFFull);
    u64 t9 = (u64)((u64)(u64)a1 + (t8 << 4));
    u64 t10 = (u64)((u8*)t9) + 0x570160ull;
    u64 v9 = At<u64>((void*)t10, 0x0);
    u64 m100;
    if (v9 == 0) {
     m100 = (u64)(u64)self;
    } else {
     u32 v10 = At<u32>((void*)v9, 0x18);
     u64 m92;
     if (v10 != v8) {
      m92 = (u64)(u64)self;
     } else {
      u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
      u32 t11 = (u32)(v11 & 0x6u);
      u64 m84;
      if (t11 != 0x2u) {
       m84 = (u64)(u64)self;
      } else {
       u64 v12 = At<u64>((void*)v9, 0x0);
       u64 v13 = At<u64>((void*)v12, 0x10);
       u64 r0 = ((u64 (*)(u64, f32, f32, f32))v13)(v9, t2, 0.0f, t1);
       u64 m76;
       if ((u32)r0 != 0x21C57D2Bu) {
        m76 = r0;
       } else {
        u64 v14 = At<u64>(a1, 0x6F02B8);
        u64 m68;
        if (v14 == 0) {
         m68 = r0;
        } else {
         u32 v15 = At<u32>((void*)v9, 0x140);
         u64 m59;
         if ((u32)(v15 + 0x1u) == 0) {
          m59 = r0;
         } else {
          u64 t12 = (u64)((u64)v15 & 0x7FFull);
          u64 t13 = (u64)&((u64*)(v14))[t12];
          u64 v16 = At<u64>((void*)t13, 0x10);
          u64 m51;
          if (v16 == 0) {
           m51 = r0;
          } else {
           u32 v17 = At<u32>((void*)v16, 0x0);
           u64 m43;
           if (v17 != v15) {
            m43 = r0;
           } else {
            f32 v18 = self->mUnkC0;
            u64 v19 = self->mUnk30;
            f32 t14 = v2 - v18;
            f32 t15 = t14 / v2;
            f32 t16 = 0.0f - t15;
            f32 t17 = (t16 >= 0.0f) ? 0.0f : t15;
            f32 t18 = t17 + -1.0f;
            f32 t19 = (t18 >= 0.0f) ? 1.0f : t17;
            f32 r1 = Fn_EvaluateCurveRaw((u8*)v19 + 0x20, 0x0, t19, 1.0f, t16);
            u64 xj1_0 = JUNK_X(0);
            u32 v20 = (u32)(s8)At<u8>((void*)v19, 0x4A);
            f32 m27;
            if (v20 == 0x1u) {
             f32 v21 = At<f32>((void*)v19, 0x40);
             f32 v22 = At<f32>((void*)v19, 0x44);
             f32 t20 = v21 - r1;
             f32 t21 = (t20 >= 0.0f) ? v21 : r1;
             f32 t22 = t21 - v22;
             f32 t23 = (t22 >= 0.0f) ? v22 : t21;
             m27 = t23;
            } else {
             f32 m22;
             if (v20 == 0x2u) {
              f32 v23 = At<f32>((void*)v19, 0x40);
              f32 v24 = At<f32>((void*)v19, 0x44);
              f32 t24 = v24 - v23;
              f32 m18;
              if (!(t24 > 0.0f)) {
               m18 = v23;
              } else {
               f32 t25 = v24 + 1.1920928955078125e-07f;
               f32 m14;
               if (r1 > t25) {
                f32 t26 = r1 - v24;
                f32 t27 = t26 / t24;
                u32 t28 = (u32)(t27 != t27 ? 0 : t27 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t27 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t27);
                u32 t29 = (u32)(t28 + 0x1u);
                f32 t30 = (f32)(s32)t29;
                f32 t31 = __builtin_elementwise_fma(-(t24), t30, r1);
                m14 = t31;
               } else {
                f32 t32 = v23 + -1.1920928955078125e-07f;
                f32 m11;
                if (!(r1 < t32)) {
                 m11 = r1;
                } else {
                 f32 t33 = r1 - v23;
                 f32 t34 = t33 / t24;
                 u32 t35 = (u32)(t34 != t34 ? 0 : t34 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t34 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t34);
                 u32 t36 = (u32)(((s32)(t35 - 0x0u) < 0) ? -t35 : t35);
                 u32 t37 = (u32)(t36 + 0x1u);
                 f32 t38 = (f32)(s32)t37;
                 f32 t39 = __builtin_elementwise_fma(t24, t38, r1);
                 m11 = t39;
                }
                m14 = m11;
               }
               m18 = m14;
              }
              m22 = m18;
             } else {
              m22 = r1;
             }
             m27 = m22;
            }
            f32 v25 = self->mUnkB4;
            f32 v26 = self->mUnkB8;
            f32 v27 = self->mUnkBC;
            f32 t40 = m27 * v26;
            f32 v28 = At<f32>((void*)v16, 0x24);
            f32 t41 = m27 * v25;
            f32 t42 = m27 * v27;
            f32 t43 = t41 * v28;
            f32 t44 = t40 * v28;
            f32 t45 = t42 * v28;
            f32 t46 = __builtin_fabsf(t43);
            f32 t47 = __builtin_fabsf(t44);
            f32 t48 = __builtin_fabsf(t45);
            if (!(((t46 < 1.1920928955078125e-07f) ? t47 < 1.1920928955078125e-07f : 0) ? t48 < 1.1920928955078125e-07f : 0)) {
             f32 v29 = At<f32>((void*)v16, 0xB4);
             f32 v30 = At<f32>((void*)v16, 0xB8);
             f32 t49 = t44 + v30;
             f32 v31 = At<f32>((void*)v16, 0xBC);
             u64 v32 = At<u64>((void*)v16, 0x18);
             u64 t50 = (u64)(v32 | 0x400ull);
             f32 t51 = t43 + v29;
             f32 t52 = t45 + v31;
             At<u64>((void*)v16, 0x18) = t50;
             At<f32>((void*)v16, 0xB4) = t51;
             At<f32>((void*)v16, 0xB8) = t49;
             At<f32>((void*)v16, 0xBC) = t52;
            }
            m43 = xj1_0;
           }
           m51 = m43;
          }
          m59 = m51;
         }
         m68 = m59;
        }
        m76 = m68;
       }
       m84 = m76;
      }
      m92 = m84;
     }
     m100 = m92;
    }
    m108 = m100;
   }
   m115 = m108;
  }
  m121 = m115;
 }
 u32 v33 = self->mUnk9C;
 u64 m210;
 if ((u32)(v33 + 0x1u) == 0) {
  m210 = m121;
 } else {
  u64 t53 = (u64)((u64)v33 & 0x1FFFFull);
  u64 t54 = (u64)((u64)(u64)a1 + (t53 << 4));
  u64 t55 = (u64)((u8*)t54) + 0x570160ull;
  u64 v34 = At<u64>((void*)t55, 0x0);
  u64 m203;
  if (v34 == 0) {
   m203 = m121;
  } else {
   u32 v35 = At<u32>((void*)v34, 0x18);
   u64 m196;
   if (v35 != v33) {
    m196 = m121;
   } else {
    u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
    u32 t56 = (u32)(v36 & 0x6u);
    u64 m189;
    if (t56 != 0x2u) {
     m189 = m121;
    } else {
     u64 v37 = At<u64>((void*)v34, 0x0);
     u64 v38 = At<u64>((void*)v37, 0x10);
     u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v38)(v34, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
     u64 m182;
     if ((u32)r2 != 0xCD098F70u) {
      m182 = r2;
     } else {
      u32 v39 = (u32)self->mUnkF2;
      u64 m175;
      if (v39 == 0) {
       u32 v40 = (u32)At<u8>((void*)v34, 0x1C);
       u32 t57 = (u32)(v40 & 0xF8u);
       u64 m134;
       if (t57 != 0xD8u) {
        m134 = r2;
       } else {
        u64 v41 = At<u64>((void*)v34, 0x2C0);
        u64 m127;
        if (v41 == 0) {
         m127 = v41;
        } else {
         u64 v42 = At<u64>((void*)v41, 0x0);
         u64 v43 = At<u64>((void*)v42, 0x30);
         u64 r3 = ((u64 (*)(u64, u64))v43)(v41, 0x1);
         u32 v44 = (u32)At<u16>((void*)v34, 0x364);
         u32 t58 = (u32)(v44 | 0x40u);
         At<u16>((void*)v34, 0x364) = (u16)t58;
         m127 = r3;
        }
        m134 = m127;
       }
       m175 = m134;
      } else {
       Fn_7100542730(v34, a1);
       u64 v45 = self->mUnk20;
       u64 v46 = At<u64>(a1, 0x6F02B0);
       u64 v47 = At<u64>((void*)v45, 0x38);
       u64 v48 = At<u64>((void*)v47, 0x3C);
       u32 v49 = At<u32>((void*)v47, 0x44);
       At<u64>(frame, 0x0) = v48;
       At<u32>(frame, 0x8) = v49;
       u64 r5 = Fn_71002DB3E0(v46, (frame + 0x0));
       u64 v50 = At<u64>((void*)v34, 0x20);
       u64 v51 = At<u64>((void*)v50, 0x38);
       f32 v52 = At<f32>(frame, 0x0);
       f32 v53 = At<f32>(frame, 0x4);
       f32 v54 = At<f32>((void*)v51, 0x3C);
       f32 t59 = __builtin_fabsf(v52 - v54);
       f32 m137;
       u64 m146;
       u64 m147;
       u64 m144;
       f32 m140;
       f32 m141;
       f32 m142;
       v4f m143;
       u64 m169;
       if (!(t59 < 1.1920928955078125e-07f)) {
        m137 = t59;
        goto tail2;
       }
       {
        f32 v55 = At<f32>((void*)v51, 0x40);
        f32 t60 = __builtin_fabsf(v53 - v55);
        if (!(t60 < 1.1920928955078125e-07f)) {
         m137 = t60;
         goto tail2;
        }
        f32 v56 = At<f32>(frame, 0x8);
        f32 v57 = At<f32>((void*)v51, 0x44);
        f32 t61 = __builtin_fabsf(v56 - v57);
        if (!(t61 < 1.1920928955078125e-07f)) {
         m137 = t61;
         goto tail2;
        }
        m169 = r5;
        goto tail5;
       }
       tail2:;
       {
        At<f32>((void*)v51, 0xC) = v52;
        f32 v58 = At<f32>(frame, 0x8);
        u64 v59 = At<u64>(frame, 0x0);
        At<f32>((void*)v51, 0x1C) = v53;
        At<f32>((void*)v51, 0x2C) = v58;
        u64 v60 = At<u64>((void*)v50, 0x38);
        At<u64>((void*)v60, 0x3C) = v59;
        u32 v61 = At<u32>(frame, 0x8);
        At<u32>((void*)v60, 0x44) = v61;
        u64 v62 = At<u64>((void*)v50, 0x178);
        if (!(v62 == 0)) {
         f32 l2 = v58;
         f32 l3 = v53;
         f32 l4 = m137;
         v4f l5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(__builtin_bit_cast(u64, 3.186184439476808e-58)), vcreate_u64(__builtin_bit_cast(u64, 0.0))));
         u64 l6 = v62;
         for (;;) {
          u64 v63 = At<u64>((void*)l6, 0x18);
          u64 v64 = At<u64>((void*)l6, 0x20);
          u64 v65 = At<u64>((void*)l6, 0x28);
          u64 t62 = (u64)(v63 + (u64)((s64)v65 >> 1));
          u64 m138;
          if ((((u32)v65 >> 0) & 1) == 0) {
           m138 = v64;
          } else {
           u64 v66 = At<u64>((void*)t62, 0x0);
           u64 t63 = (u64)((u8*)v66) + v64;
           u64 v67 = At<u64>((void*)t63, 0x0);
           m138 = v67;
          }
          m146 = l6;
          m147 = m138;
          m144 = t62;
          m140 = l2;
          m141 = l3;
          m142 = l4;
          m143 = l5;
          goto tail3;
         }
        }
        m169 = r5;
        goto tail5;
       }
       tail3:;
       {
        u64 v68 = At<u64>((void*)m146, 0x10);
        Floats4f r6 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32))m147)(m144, v50, m140, m141, m142, vgetq_lane_f32(m143, 0));
        u64 xj6_0 = JUNK_X(0);
        u64 m162;
        if (v68 == 0) {
         m162 = xj6_0;
        } else {
         u64 m155;
         f32 l7 = r6.f0;
         f32 l8 = r6.f1;
         f32 l9 = r6.f2;
         f32 l10 = r6.f3;
         u64 l11 = v68;
         for (;;) {
          u64 v69 = At<u64>((void*)l11, 0x18);
          u64 v70 = At<u64>((void*)l11, 0x20);
          u64 v71 = At<u64>((void*)l11, 0x28);
          u64 t64 = (u64)(v69 + (u64)((s64)v71 >> 1));
          u64 m149;
          if ((((u32)v71 >> 0) & 1) == 0) {
           m149 = v70;
          } else {
           u64 v72 = At<u64>((void*)t64, 0x0);
           u64 t65 = (u64)((u8*)v72) + v70;
           u64 v73 = At<u64>((void*)t65, 0x0);
           m149 = v73;
          }
          u64 v74 = At<u64>((void*)l11, 0x10);
          Floats4f r7 = ((Floats4f (*)(u64, u64))m149)(t64, v50);
          u64 xj7_0 = JUNK_X(0);
          if (v74 == 0) {
           m155 = xj7_0;
           break;
          } else {
           f32 nl7 = r7.f0;
           f32 nl8 = r7.f1;
           f32 nl9 = r7.f2;
           f32 nl10 = r7.f3;
           u64 nl11 = v74;
           l7 = nl7;
           l8 = nl8;
           l9 = nl9;
           l10 = nl10;
           l11 = nl11;
           continue;
          }
         }
         m162 = m155;
        }
        m169 = m162;
        goto tail5;
       }
       tail5:;
       m175 = m169;
      }
      m182 = m175;
     }
     m189 = m182;
    }
    m196 = m189;
   }
   m203 = m196;
  }
  m210 = m203;
 }
 u32 v75 = self->mUnkA0;
 u64 m452;
 if ((u32)(v75 + 0x1u) == 0) {
  m452 = m210;
 } else {
  u64 t66 = (u64)((u64)v75 & 0x1FFFFull);
  u64 t68 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t66];
  u64 v76 = At<u64>((void*)t68, 0x0);
  u64 m447;
  if (v76 == 0) {
   m447 = m210;
  } else {
   u32 v77 = At<u32>((void*)v76, 0x18);
   u64 m442;
   if (v77 != v75) {
    m442 = m210;
   } else {
    u32 v78 = (u32)At<u8>((void*)v76, 0x1C);
    u32 t69 = (u32)(v78 & 0x6u);
    u64 m437;
    if (t69 != 0x2u) {
     m437 = m210;
    } else {
     u64 v79 = At<u64>((void*)v76, 0x0);
     u64 v80 = At<u64>((void*)v79, 0x10);
     ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32))v80)(v76, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
     u64 xj8_0 = JUNK_X(0);
     u64 m432;
     if ((u32)xj8_0 != 0xCD098F70u) {
      m432 = xj8_0;
     } else {
      u32 v81 = (u32)self->mUnkF3;
      u64 m318;
      if (v81 == 0) {
       m318 = xj8_0;
      } else {
       u64 v82 = self->mUnk20;
       u32 v83 = At<u32>((void*)v82, 0xF8);
       u64 m219;
       u64 m217;
       u64 m218;
       u64 m225;
       u64 m233;
       u64 m246;
       u32 m250;
       u64 m264;
       u32 m265;
       f32 m278;
       f32 m280;
       f32 m279;
       if (v83 == 0) {
        goto tail6;
       } else {
        u64 v84 = At<u64>((void*)v82, 0x120);
        u64 v85 = At<u64>((void*)v84, 0x0);
        if (v85 == 0) {
         goto tail6;
        } else {
         m233 = v85;
         goto tail9;
        }
       }
       tail6:;
       {
        u64 v86 = At<u64>((void*)v82, 0xD0);
        u64 v87 = (u64)(s32)At<u32>((void*)v82, 0xC8);
        if ((u32)v87 == 0) {
         m219 = v86;
         m217 = v87;
         m218 = v86;
         goto tail7;
        }
        u64 t70 = (u64)(v87 << 2);
        u64 l12 = v86;
        u64 l13 = t70;
        for (;;) {
         u32 v88 = At<u32>((void*)l12, 0x0);
         if (v88 == 0xDF31EC16u) {
          m219 = v86;
          m217 = v87;
          m218 = l12;
          goto tail7;
         } else {
          u64 t71 = (u64)(l13 - 0x4ull);
          if (l13 != 0x4ull) {
           u64 nl12 = (u64)((u64)l12 + 0x4);
           u64 nl13 = t71;
           l12 = nl12;
           l13 = nl13;
           continue;
          } else {
           break;
          }
         }
        }
        m225 = (u64)(u64)G_71013CE3C0;
        goto tail8;
       }
       tail7:;
       {
        u64 t72 = (u64)&((f32*)(m219))[m217];
        u64 m220;
        if (m218 != t72) {
         u64 v89 = At<u64>((void*)v82, 0xB0);
         u64 t73 = (u64)(m218 - m219);
         u64 t74 = (u64)(v89 + t73);
         m220 = t74;
        } else {
         m220 = (u64)(u64)G_71013CE3C0;
        }
        m225 = m220;
        goto tail8;
       }
       tail8:;
       {
        u32 v90 = At<u32>((void*)m225, 0x0);
        if ((u32)(v90 + 0x1u) == 0) {
         goto tail12;
        } else {
         u64 t75 = (u64)((u64)v90 & 0x1FFFFull);
         u64 t77 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t75];
         u64 v91 = At<u64>((void*)t77, 0x0);
         if (v91 == 0) {
          goto tail12;
         } else {
          u32 v92 = At<u32>((void*)v91, 0x18);
          if (v92 != v90) {
           goto tail12;
          } else {
           u32 v93 = (u32)At<u8>((void*)v91, 0x1C);
           u32 t78 = (u32)(v93 & 0x6u);
           if (t78 != 0x2u) {
            goto tail12;
           } else {
            u64 v94 = At<u64>((void*)v91, 0x0);
            u64 v95 = At<u64>((void*)v94, 0x10);
            u64 r9 = ((u64 (*)(u64))v95)(v91);
            if ((u32)r9 == 0xDF31EC16u) {
             u64 v96 = At<u64>((void*)v91, 0x148);
             if (v96 != 0) {
              m233 = v96;
              goto tail9;
             } else {
              goto tail12;
             }
            } else {
             goto tail12;
            }
           }
          }
         }
        }
       }
       tail9:;
       {
        u64 v97 = At<u64>((void*)m233, 0x0);
        u64 v98 = At<u64>((void*)v97, 0x90);
        u64 r10 = ((u64 (*)(u64))v98)(m233);
        if (r10 == 0) {
         goto tail12;
        } else {
         u64 v99 = self->mUnk30;
         u32 v100 = At<u32>((void*)v99, 0xC0);
         u32 m240;
         if ((s32)v100 < (s32)0x1u) {
          m240 = 0x811C9DC5;
         } else {
          u64 v101 = At<u64>((void*)v99, 0xB0);
          u32 m237;
          u64 l14 = v101;
          u64 l15 = 0x811C9DC5;
          u64 l16 = (u64)v100;
          for (;;) {
           u32 v102 = (u32)At<u8>((void*)l14, 0x0);
           u32 t79 = (u32)((u32)l16 - 0x1u);
           u32 t80 = (u32)((u32)l15 ^ v102);
           u32 t81 = (u32)(t80 * 0x1000193u);
           if ((u32)l16 != 0x1u) {
            u64 nl14 = (u64)((u64)l14 + 0x1);
            u64 nl15 = (u64)t81;
            u64 nl16 = (u64)t79;
            l14 = nl14;
            l15 = nl15;
            l16 = nl16;
            continue;
           } else {
            m237 = t81;
            break;
           }
          }
          m240 = m237;
         }
         m246 = r10;
         m250 = m240;
         goto tail10;
        }
       }
       tail10:;
       {
        u64 v103 = At<u64>((void*)m246, 0x8);
        u64 v104 = At<u64>((void*)v103, 0x18);
        u64 v105 = At<u64>((void*)v104, 0x18);
        u64 v106 = At<u64>((void*)v105, 0x8);
        u32 v107 = (u32)At<u16>((void*)v106, 0x0);
        u32 m256;
        if ((u64)v107 == 0) {
         m256 = 0xFFFFFFFF;
        } else {
         u32 m252;
         u64 l17 = (u64)v107;
         u64 l18 = (u64)((u64)v105 + 0x10);
         u64 l19 = (u64)((u64)v106 + 0x8);
         for (;;) {
          u32 v108 = At<u32>((void*)l19, 0x0);
          if (v108 == m250) {
           u32 v109 = At<u32>((void*)l18, 0x0);
           m252 = v109;
           break;
          } else {
           u64 t82 = (u64)(l17 - 0x1ull);
           if (l17 != 0x1ull) {
            u64 nl17 = t82;
            u64 nl18 = (u64)((u64)l18 + 0x4);
            u64 nl19 = (u64)((u64)l19 + 0x4);
            l17 = nl17;
            l18 = nl18;
            l19 = nl19;
            continue;
           } else {
            m252 = 0xFFFFFFFF;
            break;
           }
          }
         }
         m256 = m252;
        }
        m264 = m246;
        m265 = m256;
        goto tail11;
       }
       tail11:;
       {
        new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(m264, (u64)m265));
        f32 v110 = At<f32>(frame, 0xC);
        f32 v111 = At<f32>(frame, 0x1C);
        f32 v112 = At<f32>(frame, 0x2C);
        m278 = v110;
        m280 = v111;
        m279 = v112;
        goto tail14;
       }
       tail12:;
       {
        u64 v113 = self->mUnk20;
        u64 v114 = At<u64>((void*)v113, 0x38);
        f32 v115 = At<f32>((void*)v114, 0x44);
        f32 v116 = At<f32>((void*)v114, 0x3C);
        f32 v117 = At<f32>((void*)v114, 0x40);
        m278 = v116;
        m280 = v117;
        m279 = v115;
        goto tail14;
       }
       tail14:;
       u64 v118 = At<u64>(a1, 0x6F02B0);
       At<f32>(frame, 0x0) = m278;
       At<f32>(frame, 0x4) = m280;
       At<f32>(frame, 0x8) = m279;
       u64 r12 = Fn_71002DB3E0(v118, (frame + 0x0));
       f32 v119 = At<f32>(frame, 0x4);
       u64 m315;
       if (!(v119 <= m280)) {
        m315 = r12;
       } else {
        self->mUnkF3 = 0x0;
        u64 r13 = Fn_7100542730(v76, a1);
        u64 v120 = At<u64>((void*)v76, 0x20);
        f32 v121 = At<f32>(frame, 0x0);
        u64 v122 = At<u64>((void*)v120, 0x38);
        f32 v123 = At<f32>((void*)v122, 0x3C);
        f32 t83 = __builtin_fabsf(v121 - v123);
        f32 m282;
        f32 m283;
        u64 m291;
        u64 m292;
        u64 m289;
        f32 m286;
        f32 m287;
        f32 m288;
        u64 m313;
        if (!(t83 < 1.1920928955078125e-07f)) {
         f32 v127 = At<f32>(frame, 0x8);
         m282 = v127;
         m283 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
         goto tail19;
        }
        {
         f32 v124 = At<f32>((void*)v122, 0x40);
         f32 t84 = __builtin_fabsf(v119 - v124);
         f32 v125 = At<f32>(frame, 0x8);
         if (!(t84 < 1.1920928955078125e-07f)) {
          m282 = v125;
          m283 = t84;
          goto tail19;
         }
         f32 v126 = At<f32>((void*)v122, 0x44);
         f32 t85 = __builtin_fabsf(v125 - v126);
         if (!(t85 < 1.1920928955078125e-07f)) {
          m282 = v125;
          m283 = t85;
          goto tail19;
         }
         m313 = r13;
         goto tail22;
        }
        tail19:;
        {
         At<f32>((void*)v122, 0xC) = v121;
         u64 v128 = At<u64>(frame, 0x0);
         At<f32>((void*)v122, 0x1C) = v119;
         At<f32>((void*)v122, 0x2C) = m282;
         u64 v129 = At<u64>((void*)v120, 0x38);
         At<u64>((void*)v129, 0x3C) = v128;
         u32 v130 = At<u32>(frame, 0x8);
         At<u32>((void*)v129, 0x44) = v130;
         u64 v131 = At<u64>((void*)v120, 0x178);
         if (!(v131 == 0)) {
          f32 l20 = v121;
          f32 l21 = m282;
          f32 l22 = m283;
          u64 l23 = v131;
          for (;;) {
           u64 v132 = At<u64>((void*)l23, 0x18);
           u64 v133 = At<u64>((void*)l23, 0x20);
           u64 v134 = At<u64>((void*)l23, 0x28);
           u64 t86 = (u64)(v132 + (u64)((s64)v134 >> 1));
           u64 m284;
           if ((((u32)v134 >> 0) & 1) == 0) {
            m284 = v133;
           } else {
            u64 v135 = At<u64>((void*)t86, 0x0);
            u64 t87 = (u64)((u8*)v135) + v133;
            u64 v136 = At<u64>((void*)t87, 0x0);
            m284 = v136;
           }
           m291 = l23;
           m292 = m284;
           m289 = t86;
           m286 = l20;
           m287 = l21;
           m288 = l22;
           goto tail20;
          }
         }
         m313 = r13;
         goto tail22;
        }
        tail20:;
        {
         u64 v137 = At<u64>((void*)m291, 0x10);
         Floats3f r14 = ((Floats3f (*)(u64, u64, f32, f32, f32, f32))m292)(m289, v120, m286, m287, m288, JUNK_S(3));
         u64 xj14_0 = JUNK_X(0);
         u64 m307;
         if (v137 == 0) {
          m307 = xj14_0;
         } else {
          u64 m300;
          f32 l24 = r14.f0;
          f32 l25 = r14.f1;
          f32 l26 = r14.f2;
          u64 l27 = v137;
          for (;;) {
           u64 v138 = At<u64>((void*)l27, 0x18);
           u64 v139 = At<u64>((void*)l27, 0x20);
           u64 v140 = At<u64>((void*)l27, 0x28);
           u64 t88 = (u64)(v138 + (u64)((s64)v140 >> 1));
           u64 m294;
           if ((((u32)v140 >> 0) & 1) == 0) {
            m294 = v139;
           } else {
            u64 v141 = At<u64>((void*)t88, 0x0);
            u64 t89 = (u64)((u8*)v141) + v139;
            u64 v142 = At<u64>((void*)t89, 0x0);
            m294 = v142;
           }
           u64 v143 = At<u64>((void*)l27, 0x10);
           Floats3f r15 = ((Floats3f (*)(u64, u64))m294)(t88, v120);
           u64 xj15_0 = JUNK_X(0);
           if (v143 == 0) {
            m300 = xj15_0;
            break;
           } else {
            f32 nl24 = r15.f0;
            f32 nl25 = r15.f1;
            f32 nl26 = r15.f2;
            u64 nl27 = v143;
            l24 = nl24;
            l25 = nl25;
            l26 = nl26;
            l27 = nl27;
            continue;
           }
          }
          m307 = m300;
         }
         m313 = m307;
         goto tail22;
        }
        tail22:;
        m315 = m313;
       }
       m318 = m315;
      }
      u32 v144 = (u32)self->mUnkF4;
      u64 m427;
      if (v144 == 0) {
       m427 = m318;
      } else {
       u64 v145 = self->mUnk20;
       u32 v146 = At<u32>((void*)v145, 0xF8);
       u64 m328;
       u64 m326;
       u64 m327;
       u64 m334;
       u64 m338;
       u64 m351;
       u32 m355;
       u64 m369;
       u32 m370;
       f32 m379;
       f32 m381;
       f32 m380;
       if (v146 == 0) {
        goto tail23;
       } else {
        u64 v147 = At<u64>((void*)v145, 0x120);
        u64 v148 = At<u64>((void*)v147, 0x0);
        if (v148 == 0) {
         goto tail23;
        } else {
         m338 = v148;
         goto tail26;
        }
       }
       tail23:;
       {
        u64 v149 = At<u64>((void*)v145, 0xD0);
        u64 v150 = (u64)(s32)At<u32>((void*)v145, 0xC8);
        if ((u32)v150 == 0) {
         m328 = v149;
         m326 = v150;
         m327 = v149;
         goto tail24;
        }
        u64 t90 = (u64)(v150 << 2);
        u64 l28 = v149;
        u64 l29 = t90;
        for (;;) {
         u32 v151 = At<u32>((void*)l28, 0x0);
         if (v151 == 0xDF31EC16u) {
          m328 = v149;
          m326 = v150;
          m327 = l28;
          goto tail24;
         } else {
          u64 t91 = (u64)(l29 - 0x4ull);
          if (l29 != 0x4ull) {
           u64 nl28 = (u64)((u64)l28 + 0x4);
           u64 nl29 = t91;
           l28 = nl28;
           l29 = nl29;
           continue;
          } else {
           break;
          }
         }
        }
        m334 = (u64)(u64)G_71013CE3C0;
        goto tail25;
       }
       tail24:;
       {
        u64 t92 = (u64)&((f32*)(m328))[m326];
        u64 m329;
        if (m327 != t92) {
         u64 v152 = At<u64>((void*)v145, 0xB0);
         u64 t93 = (u64)(m327 - m328);
         u64 t94 = (u64)(v152 + t93);
         m329 = t94;
        } else {
         m329 = (u64)(u64)G_71013CE3C0;
        }
        m334 = m329;
        goto tail25;
       }
       tail25:;
       {
        u32 v153 = At<u32>((void*)m334, 0x0);
        if ((u32)(v153 + 0x1u) == 0) {
         goto tail29;
        } else {
         u64 t95 = (u64)((u64)v153 & 0x1FFFFull);
         u64 t97 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t95];
         u64 v154 = At<u64>((void*)t97, 0x0);
         if (v154 == 0) {
          goto tail29;
         } else {
          u32 v155 = At<u32>((void*)v154, 0x18);
          if (v155 != v153) {
           goto tail29;
          } else {
           u32 v156 = (u32)At<u8>((void*)v154, 0x1C);
           u32 t98 = (u32)(v156 & 0x6u);
           if (t98 != 0x2u) {
            goto tail29;
           } else {
            u64 v157 = At<u64>((void*)v154, 0x0);
            u64 v158 = At<u64>((void*)v157, 0x10);
            u64 r16 = ((u64 (*)(u64, f32, f32, f32, f32))v158)(v154, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
            if ((u32)r16 == 0xDF31EC16u) {
             u64 v159 = At<u64>((void*)v154, 0x148);
             if (v159 != 0) {
              m338 = v159;
              goto tail26;
             } else {
              goto tail29;
             }
            } else {
             goto tail29;
            }
           }
          }
         }
        }
       }
       tail26:;
       {
        u64 v160 = At<u64>((void*)m338, 0x0);
        u64 v161 = At<u64>((void*)v160, 0x90);
        u64 r17 = ((u64 (*)(u64, f32, f32, f32, f32))v161)(m338, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
        if (r17 == 0) {
         goto tail29;
        } else {
         u64 v162 = self->mUnk30;
         u32 v163 = At<u32>((void*)v162, 0xD8);
         u32 m345;
         if ((s32)v163 < (s32)0x1u) {
          m345 = 0x811C9DC5;
         } else {
          u64 v164 = At<u64>((void*)v162, 0xC8);
          u32 m342;
          u64 l30 = v164;
          u64 l31 = 0x811C9DC5;
          u64 l32 = (u64)v163;
          for (;;) {
           u32 v165 = (u32)At<u8>((void*)l30, 0x0);
           u32 t99 = (u32)((u32)l32 - 0x1u);
           u32 t100 = (u32)((u32)l31 ^ v165);
           u32 t101 = (u32)(t100 * 0x1000193u);
           if ((u32)l32 != 0x1u) {
            u64 nl30 = (u64)((u64)l30 + 0x1);
            u64 nl31 = (u64)t101;
            u64 nl32 = (u64)t99;
            l30 = nl30;
            l31 = nl31;
            l32 = nl32;
            continue;
           } else {
            m342 = t101;
            break;
           }
          }
          m345 = m342;
         }
         m351 = r17;
         m355 = m345;
         goto tail27;
        }
       }
       tail27:;
       {
        u64 v166 = At<u64>((void*)m351, 0x8);
        u64 v167 = At<u64>((void*)v166, 0x18);
        u64 v168 = At<u64>((void*)v167, 0x18);
        u64 v169 = At<u64>((void*)v168, 0x8);
        u32 v170 = (u32)At<u16>((void*)v169, 0x0);
        u32 m361;
        if ((u64)v170 == 0) {
         m361 = 0xFFFFFFFF;
        } else {
         u32 m357;
         u64 l33 = (u64)v170;
         u64 l34 = (u64)((u64)v168 + 0x10);
         u64 l35 = (u64)((u64)v169 + 0x8);
         for (;;) {
          u32 v171 = At<u32>((void*)l35, 0x0);
          if (v171 == m355) {
           u32 v172 = At<u32>((void*)l34, 0x0);
           m357 = v172;
           break;
          } else {
           u64 t102 = (u64)(l33 - 0x1ull);
           if (l33 != 0x1ull) {
            u64 nl33 = t102;
            u64 nl34 = (u64)((u64)l34 + 0x4);
            u64 nl35 = (u64)((u64)l35 + 0x4);
            l33 = nl33;
            l34 = nl34;
            l35 = nl35;
            continue;
           } else {
            m357 = 0xFFFFFFFF;
            break;
           }
          }
         }
         m361 = m357;
        }
        m369 = m351;
        m370 = m361;
        goto tail28;
       }
       tail28:;
       {
        new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(m369, (u64)m370));
        f32 v173 = At<f32>(frame, 0xC);
        f32 v174 = At<f32>(frame, 0x1C);
        f32 v175 = At<f32>(frame, 0x2C);
        m379 = v173;
        m381 = v174;
        m380 = v175;
        goto tail31;
       }
       tail29:;
       {
        u64 v176 = self->mUnk20;
        u64 v177 = At<u64>((void*)v176, 0x38);
        f32 v178 = At<f32>((void*)v177, 0x44);
        f32 v179 = At<f32>((void*)v177, 0x3C);
        f32 v180 = At<f32>((void*)v177, 0x40);
        m379 = v179;
        m381 = v180;
        m380 = v178;
        goto tail31;
       }
       tail31:;
       u64 v181 = At<u64>(a1, 0x6F02B0);
       At<f32>(frame, 0x0) = m379;
       At<f32>(frame, 0x4) = m381;
       At<f32>(frame, 0x8) = m380;
       u64 r19 = Fn_71002DB3E0(v181, (frame + 0x0));
       u32 v182 = (u32)At<u8>((void*)v76, 0x1C);
       u32 t103 = (u32)(v182 & 0xF8u);
       u64 m386;
       if (t103 != 0xD8u) {
        m386 = r19;
       } else {
        u64 v183 = At<u64>((void*)v76, 0x2C0);
        u64 m383;
        if (v183 == 0) {
         m383 = v183;
        } else {
         u64 v184 = At<u64>((void*)v183, 0x0);
         u64 v185 = At<u64>((void*)v184, 0x30);
         ((void (*)(u64, u32))v185)(v183, 0x1);
         u64 xj20_0 = JUNK_X(0);
         u32 v186 = (u32)At<u16>((void*)v76, 0x364);
         u32 t104 = (u32)(v186 | 0x40u);
         At<u16>((void*)v76, 0x364) = (u16)t104;
         m383 = xj20_0;
        }
        m386 = m383;
       }
       f32 v187 = At<f32>(frame, 0x4);
       u64 m423;
       if (!(v187 > m381)) {
        m423 = m386;
       } else {
        self->mUnkF4 = 0x0;
        Fn_7100542730(v76, a1);
        u64 xj21_0 = JUNK_X(0);
        u64 v188 = At<u64>((void*)v76, 0x20);
        f32 v189 = At<f32>(frame, 0x0);
        u64 v190 = At<u64>((void*)v188, 0x38);
        f32 v191 = At<f32>((void*)v190, 0x3C);
        f32 t105 = __builtin_fabsf(v189 - v191);
        f32 m389;
        f32 m390;
        u64 m398;
        u64 m399;
        u64 m396;
        f32 m393;
        f32 m394;
        f32 m395;
        u64 m420;
        if (!(t105 < 1.1920928955078125e-07f)) {
         f32 v195 = At<f32>(frame, 0x8);
         m389 = v195;
         m390 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
         goto tail36;
        }
        {
         f32 v192 = At<f32>((void*)v190, 0x40);
         f32 t106 = __builtin_fabsf(v187 - v192);
         f32 v193 = At<f32>(frame, 0x8);
         if (!(t106 < 1.1920928955078125e-07f)) {
          m389 = v193;
          m390 = t106;
          goto tail36;
         }
         f32 v194 = At<f32>((void*)v190, 0x44);
         f32 t107 = __builtin_fabsf(v193 - v194);
         if (!(t107 < 1.1920928955078125e-07f)) {
          m389 = v193;
          m390 = t107;
          goto tail36;
         }
         m420 = xj21_0;
         goto tail39;
        }
        tail36:;
        {
         At<f32>((void*)v190, 0xC) = v189;
         u64 v196 = At<u64>(frame, 0x0);
         At<f32>((void*)v190, 0x1C) = v187;
         At<f32>((void*)v190, 0x2C) = m389;
         u64 v197 = At<u64>((void*)v188, 0x38);
         At<u64>((void*)v197, 0x3C) = v196;
         u32 v198 = At<u32>(frame, 0x8);
         At<u32>((void*)v197, 0x44) = v198;
         u64 v199 = At<u64>((void*)v188, 0x178);
         if (!(v199 == 0)) {
          f32 l36 = v189;
          f32 l37 = m389;
          f32 l38 = m390;
          u64 l39 = v199;
          for (;;) {
           u64 v200 = At<u64>((void*)l39, 0x18);
           u64 v201 = At<u64>((void*)l39, 0x20);
           u64 v202 = At<u64>((void*)l39, 0x28);
           u64 t108 = (u64)(v200 + (u64)((s64)v202 >> 1));
           u64 m391;
           if ((((u32)v202 >> 0) & 1) == 0) {
            m391 = v201;
           } else {
            u64 v203 = At<u64>((void*)t108, 0x0);
            u64 t109 = (u64)((u8*)v203) + v201;
            u64 v204 = At<u64>((void*)t109, 0x0);
            m391 = v204;
           }
           m398 = l39;
           m399 = m391;
           m396 = t108;
           m393 = l36;
           m394 = l37;
           m395 = l38;
           goto tail37;
          }
         }
         m420 = xj21_0;
         goto tail39;
        }
        tail37:;
        {
         u64 v205 = At<u64>((void*)m398, 0x10);
         Floats3f r22 = ((Floats3f (*)(u64, u64, f32, f32, f32, f32))m399)(m396, v188, m393, m394, m395, JUNK_S(3));
         u64 xj22_0 = JUNK_X(0);
         u64 m414;
         if (v205 == 0) {
          m414 = xj22_0;
         } else {
          u64 m407;
          f32 l40 = r22.f0;
          f32 l41 = r22.f1;
          f32 l42 = r22.f2;
          u64 l43 = v205;
          for (;;) {
           u64 v206 = At<u64>((void*)l43, 0x18);
           u64 v207 = At<u64>((void*)l43, 0x20);
           u64 v208 = At<u64>((void*)l43, 0x28);
           u64 t110 = (u64)(v206 + (u64)((s64)v208 >> 1));
           u64 m401;
           if ((((u32)v208 >> 0) & 1) == 0) {
            m401 = v207;
           } else {
            u64 v209 = At<u64>((void*)t110, 0x0);
            u64 t111 = (u64)((u8*)v209) + v207;
            u64 v210 = At<u64>((void*)t111, 0x0);
            m401 = v210;
           }
           u64 v211 = At<u64>((void*)l43, 0x10);
           Floats3f r23 = ((Floats3f (*)(u64, u64))m401)(t110, v188);
           u64 xj23_0 = JUNK_X(0);
           if (v211 == 0) {
            m407 = xj23_0;
            break;
           } else {
            f32 nl40 = r23.f0;
            f32 nl41 = r23.f1;
            f32 nl42 = r23.f2;
            u64 nl43 = v211;
            l40 = nl40;
            l41 = nl41;
            l42 = nl42;
            l43 = nl43;
            continue;
           }
          }
          m414 = m407;
         }
         m420 = m414;
         goto tail39;
        }
        tail39:;
        m423 = m420;
       }
       m427 = m423;
      }
      m432 = m427;
     }
     m437 = m432;
    }
    m442 = m437;
   }
   m447 = m442;
  }
  m452 = m447;
 }
 f32 v212 = self->mUnkC8;
 f32 t112 = v212 - f0;
 f32 t113 = 0.0f - t112;
 f32 t114 = (t113 >= 0.0f) ? 0.0f : t112;
 self->mUnkC8 = t114;
 return m452;
}
