// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71019C3000[] __asm__("g_71019C3000");
void Fn_710017316C(void*, u64, u64, u64, u64, u64, u64, f32, f64, f64, f64) __asm__("Fn_710017316C");
u32 Fn_710037E1A0(void*, u64, u64, u64, u64, u64, u64, f32) __asm__("Fn_710037E1A0");
u32 Fn_7100383480(u64, void*, u64, u64, u64, u64, u64) __asm__("Fn_7100383480") NOCAPTURE;
u32 Fn_WithinAngle(void*, void*, void*, u64, u64, u64, u64) __asm__("_Z11WithinAngleRK4Dir3S1_RKf") NOCAPTURE;

struct Obj37DA28 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x270];
 u64 mUnk2A8;  // 0x2A8
 u8 mPad2B0[0xB0];
 u32 mUnk360;  // 0x360
 u8 mPad364[0x91C];
 u64 mUnkC80;  // 0xC80
 u8 mPadC88[0x270];
 u32 mUnkEF8;  // 0xEF8
 u8 mPadEFC[0xBC];
 u64 mUnkFB8;  // 0xFB8
 u8 mPadFC0[0x8];
 u64 mUnkFC8;  // 0xFC8
};

u32 Fn_710037DA28(Obj37DA28* self, u8* a1, u64 a2, u64 a3, u64 a4) __asm__("Fn_710037DA28");

// 0x710037DA28
u32 Fn_710037DA28(Obj37DA28* self, u8* a1, u64 a2, u64 a3, u64 a4) {
 alignas(16) u8 frame[0x90];
 u64 t0 = (u64)(self) + 0x14C0ull;
 u32 v0 = (u32)At<u8>((void*)t0, 0x0);
 if (v0 != 0) {
  return 0x0;  // cold
 } else {
  u64 t1 = (u64)((u64)(u64)self + 0x2670ull);
  u32 v1 = (u32)At<u8>((void*)t1, 0x0);
  u32 m120;
  if (v1 != 0) {
   goto tail0;
  }
  {
   u64 v2 = self->mUnk20;
   u64 v3 = At<u64>((void*)v2, 0xF0);
   u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
   u64 m2;
   u64 m7;
   if ((u32)v4 == 0) {
    m2 = v3;
    goto tail1;
   }
   {
    u64 t2 = (u64)(v4 << 2);
    u64 l0 = v3;
    u64 l1 = t2;
    for (;;) {
     u32 v5 = At<u32>((void*)l0, 0x0);
     if (v5 == 0x21C57D2Bu) {
      m2 = l0;
      goto tail1;
     } else {
      u64 t3 = (u64)(l1 - 0x4ull);
      if (l1 != 0x4ull) {
       u64 nl0 = (u64)((u64)l0 + 0x4);
       u64 nl1 = t3;
       l0 = nl0;
       l1 = nl1;
       continue;
      } else {
       break;
      }
     }
    }
    m7 = (u64)(u64)G_71013CE3C0;
    goto tail2;
   }
   tail1:;
   {
    u64 t4 = (u64)&((f32*)(v3))[v4];
    u64 m3;
    if ((u8*)m2 == (u8*)t4) {
     m3 = (u64)(u64)G_71013CE3C0;  // warm 1
    } else {
     u64 v6 = At<u64>((void*)v2, 0xB0);
     u64 t5 = (u64)(m2 - v3);
     u64 t6 = (u64)(v6 + t5);
     m3 = t6;
    }
    m7 = m3;
   }
   tail2:;
   u32 v7 = At<u32>((void*)m7, 0x0);
   if ((u32)(v7 + 0x1u) == 0) {
    goto tail0;
   }
   u64 t7 = (u64)((u64)v7 & 0x1FFFFull);
   u64 t8 = (u64)((u64)a1 + (t7 << 4));
   u64 t9 = (u64)((u8*)t8) + 0x570160ull;
   u64 v8 = At<u64>((void*)t9, 0x0);
   if (v8 == 0) {
    goto tail0;
   }
   u32 v9 = At<u32>((void*)v8, 0x18);
   if (v9 != v7) {
    goto tail0;
   }
   u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
   u32 t10 = (u32)(v10 & 0x6u);
   if (t10 != 0x2u) {
    goto tail0;
   }
   u64 v11 = At<u64>((void*)v8, 0x0);
   u64 v12 = At<u64>((void*)v11, 0x10);
   u32 r0 = ((u32 (*)(u64))v12)(v8);
   if (r0 != 0x21C57D2Bu) {
    goto tail0;
   }
   u64 v13 = At<u64>((void*)v8, 0x0);
   u64 v14 = At<u64>((void*)v13, 0x10);
   u32 r1 = ((u32 (*)(u64))v14)(v8);
   if (r1 != 0x21C57D2Bu) {
    goto tail0;
   }
   u64 v15 = At<u64>(a1, 0x6F02B8);
   if (v15 == 0) {
    goto tail0;
   }
   u32 v16 = At<u32>((void*)v8, 0x140);
   if ((u32)(v16 + 0x1u) == 0) {
    goto tail0;
   }
   u64 t11 = (u64)((u64)v16 & 0x7FFull);
   u64 t12 = (u64)&((u64*)(v15))[t11];
   u64 v17 = At<u64>((void*)t12, 0x10);
   if (v17 == 0) {
    goto tail0;
   }
   u32 v18 = At<u32>((void*)v17, 0x0);
   At<u64>(frame, 0x58) = a2;
   if (v18 != v16) {
    goto tail0;
   }
   u64 v19 = At<u64>((void*)v17, 0x78);
   At<u64>(frame, 0x78) = v19;
   u32 v20 = At<u32>((void*)v17, 0x80);
   At<u32>(frame, 0x80) = v20;
   u64 v21 = (u64)(s32)self->mUnk360;
   if ((u32)v21 == 0) {
    goto tail0;
   }
   u64 v22 = self->mUnkC80;
   f32 v23 = At<f32>(frame, 0x78);
   f32 v24 = At<f32>(frame, 0x7C);
   f32 v25 = At<f32>(frame, 0x80);
   f32 v26 = At<f32>(G_71013BE960, 0);
   f32 v27 = At<f32>(G_71013BEF24, 0);
   u64 t13 = (u64)(v22 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0x90u);
   f32 v28 = At<f32>(G_71013BED30, 0);
   f32 l2 = 1.0f;
   v4f l3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   u64 l4 = (u64)(u64)G_71013BE000;
   u64 l5 = (u64)(u64)G_71013BE000;
   u64 l6 = (u64)(u64)G_71013BE000;
   u64 l7 = (u64)(u64)G_71013CE3C0;
   u64 l8 = 0x7F800000;
   u64 l9 = (u64)(u64)G_71013BE000;
   u64 l10 = (u64)(u64)G_71013BE000;
   u64 l11 = (u64)(u64)G_71013BE000;
   u64 l12 = (u64)(u64)G_71013BE000;
   u64 l13 = (u64)(u64)G_71013BE000;
   u64 l14 = (u64)(u32)a3;
   u64 l15 = (u64)(u32)a4;
   u64 l16 = v22;
   u64 l17 = (u64)(u64)G_71019C3000;
   u64 l18 = (u64)(u64)G_71019C3000;
   u64 l19 = (u64)(u64)G_71013BE000;
   u64 l20 = (u64)(u64)G_71013BE000;
   u64 l21 = (u64)(u64)G_71019C3000;
   for (;;) {
    u64 v29 = self->mUnk20;
    u64 m11;
    if (v29 != 0) {
     m11 = (u64)((u64)v29 + 0x18);  // warm 1
    } else {
     m11 = l7;
    }
    u32 v30 = At<u32>((void*)l16, 0x34);
    u32 v31 = At<u32>((void*)m11, 0x0);
    u32 v32 = At<u32>((void*)l17, 0x464);
    u64 t14 = (u64)((v30 == v31) ? l16 : (u64)((u64)l16 + 0x48));
    u32 v33 = At<u32>((void*)t14, 0x1C);
    if (v33 == v32) {
     goto tail3;  // warm 1
    } else {
     u32 v34 = At<u32>((void*)l18, 0x43C);
     if (v33 != v34) {
      u32 v35 = At<u32>((void*)l21, 0x450);  // warm 1
      if (v33 == v35) {  // warm 1
       goto tail4;  // warm 1
      } else {
       f32 v36 = At<f32>((void*)t14, 0xC);  // warm 1
       f32 v37 = At<f32>((void*)l19, 0x978);  // warm 1
       if (!(v36 <= v37)) {  // warm 1
        goto tail4;  // warm 1
       } else {
        f32 v38 = At<f32>((void*)l20, 0x8B0);  // warm 1
        if (!(v36 >= v38)) {  // warm 1
         goto tail4;  // warm 1
        } else {
         goto tail3;  // warm 1
        }
       }
      }
     } else {
      goto tail4;
     }
     tail4:;
     {
      f32 v39 = At<f32>((void*)t14, 0xC);
      f32 v40 = At<f32>((void*)l19, 0x978);
      if (!(v39 <= v40)) {
       goto tail9;
      } else {
       f32 v41 = At<f32>((void*)l20, 0x8B0);
       if (v39 >= v41) {
        goto tail3;  // warm 1
       } else {
        goto tail9;
       }
      }
      tail9:;
      {
       if ((u8*)((u64)l16 + 0x90) != (u8*)t13) {
        l16 = (u64)((u64)l16 + 0x90);
        continue;
       } else {
        goto tail0;
       }
      }
     }
    }
    tail3:;
    {
     At<u32>(frame, 0x54) = (u32)l15;
     u64 v42 = self->mUnk2A8;
     At<void*>(frame, 0x40) = (u8*)self + 0xF38;
     u64 m22;
     u64 m23;
     u64 m25;
     u64 m24;
     u64 m19;
     u64 m18;
     u64 m26;
     u64 m20;
     v4f m17;
     u64 m21;
     u64 m27;
     u64 m29;
     u64 m30;
     u64 m31;
     u64 m32;
     u64 m33;
     v4f l22 = l3;
     u64 l23 = l4;
     u64 l24 = l5;
     u64 l25 = l6;
     u64 l26 = l7;
     u64 l27 = l8;
     u64 l28 = l9;
     u64 l29 = l10;
     u64 l30 = l11;
     u64 l31 = l12;
     u64 l32 = l13;
     u64 l33 = l14;
     u64 l34 = v42;
     u64 l35 = l17;
     u64 l36 = l18;
     u64 l37 = l19;
     u64 l38 = l20;
     u64 l39 = l21;
     for (;;) {
      if (l34 == 0) {
       m22 = l28;
       m23 = l29;
       m25 = l31;
       m24 = l30;
       m19 = l24;
       m18 = l23;
       m26 = l32;
       m20 = l25;
       m17 = l22;
       m21 = l27;
       m27 = l33;
       m29 = l35;
       m30 = l36;
       m31 = l37;
       m32 = l38;
       m33 = l39;
       break;
      } else {
       u64 v43 = At<u64>((void*)l34, 0x18);
       u64 v44 = At<u64>((void*)l34, 0x20);
       u64 v45 = At<u64>((void*)l34, 0x28);
       u64 t15 = (u64)(v43 + (u64)((s64)v45 >> 1));
       u64 m15;
       if ((((u32)v45 >> 0) & 1) == 0) {
        m15 = v44;
       } else {
        u64 v46 = At<u64>((void*)t15, 0x0);
        u64 t16 = (u64)((u8*)v46) + v44;
        u64 v47 = At<u64>((void*)t16, 0x0);
        m15 = v47;
       }
       u64 v48 = At<u64>((void*)l34, 0x10);
       u32 r2 = ((u32 (*)(u64, void*, u64, u64, u64, u64, u64, f32, f32))m15)(t15, a1, l32, l36, l37, l38, l39, JUNK_S(0), JUNK_S(1));
       if (((r2 >> 0) & 1) == 0) {
        v4f nl22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)0x0), vcreate_u64(0)));
        u64 nl23 = (u64)(u64)G_71013BE000;
        u64 nl24 = (u64)(u64)G_71013BE000;
        u64 nl25 = (u64)(u64)G_71013BE000;
        u64 nl27 = 0x7F800000;
        u64 nl28 = (u64)(u64)G_71013BE000;
        u64 nl29 = (u64)(u64)G_71013BE000;
        u64 nl30 = (u64)(u64)G_71013BE000;
        u64 nl31 = (u64)(u64)G_71013BE000;
        u64 nl32 = (u64)(u64)G_71013BE000;
        u64 nl33 = (u64)(u32)l33;
        u64 nl34 = v48;
        u64 nl35 = (u64)(u64)G_71019C3000;
        u64 nl36 = (u64)(u64)G_71019C3000;
        u64 nl37 = (u64)(u64)G_71013BE000;
        u64 nl38 = (u64)(u64)G_71013BE000;
        u64 nl39 = (u64)(u64)G_71019C3000;
        l22 = nl22;
        l23 = nl23;
        l24 = nl24;
        l25 = nl25;
        l27 = nl27;
        l28 = nl28;
        l29 = nl29;
        l30 = nl30;
        l31 = nl31;
        l32 = nl32;
        l33 = nl33;
        l34 = nl34;
        l35 = nl35;
        l36 = nl36;
        l37 = nl37;
        l38 = nl38;
        l39 = nl39;
        continue;
       } else {
        At<void*>(frame, 0x40) = G_71013BFA7C;
        m22 = (u64)(u64)G_71013BE000;
        m23 = (u64)(u64)G_71013BE000;
        m25 = (u64)(u64)G_71013BE000;
        m24 = (u64)(u64)G_71013BE000;
        m19 = (u64)(u64)G_71013BE000;
        m18 = (u64)(u64)G_71013BE000;
        m26 = (u64)(u64)G_71013BE000;
        m20 = (u64)(u64)G_71013BE000;
        m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m21 = 0x7F800000;
        m27 = (u64)(u32)l33;
        m29 = (u64)(u64)G_71019C3000;
        m30 = (u64)(u64)G_71019C3000;
        m31 = (u64)(u64)G_71013BE000;
        m32 = (u64)(u64)G_71013BE000;
        m33 = (u64)(u64)G_71019C3000;
        break;
       }
      }
     }
     u32 v49 = At<u32>(frame, 0x54);
     if (((v49 >> 0) & 1) != 0) {
      goto tail13;
     } else {
      u64 v50 = At<u64>(frame, 0x58);
      f32 v51 = At<f32>((void*)v50, 0x4);
      f32 t17 = v51 * v27;
      if (t17 > v28) {
       goto tail13;
      } else {
       f32 t18 = __builtin_fabsf(t17);
       f32 m34;
       if (t18 <= v28) {
        m34 = t17;
       } else {
        f32 v52 = At<f32>((void*)m22, 0xE04);
        f32 t19 = t17 * v52;
        f32 v53 = At<f32>((void*)m23, 0xC34);
        f32 v54 = At<f32>((void*)m25, 0xB2C);
        f32 t20 = __builtin_bit_cast(f32, (u32)(t19 != t19 ? 0 : t19 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t19 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t19));
        f32 t21 = (f32)__builtin_bit_cast(s32, t20);
        f32 t22 = __builtin_elementwise_fma(t21, v53, t17);
        f32 t23 = t22 + v53;
        f32 v55 = At<f32>((void*)m24, 0x478);
        f32 t24 = t22 + v54;
        f32 t25 = v54 - t22;
        f32 t26 = t22 + v55;
        f32 t27 = (t25 >= 0.0f) ? t26 : t22;
        f32 t28 = (t24 >= 0.0f) ? t23 : t27;
        m34 = t28;
       }
       f32 t29 = m34 * m34;
       f32 v56 = At<f32>((void*)m19, 0x5A4);
       f32 t30 = t29 * t29;
       u64 v57 = At<u64>(frame, 0x40);
       f32 v58 = At<f32>((void*)m18, 0x69C);
       f32 t31 = __builtin_elementwise_fma(t29, v56, l2);
       f32 v59 = At<f32>((void*)t14, 0x8);
       f32 v60 = At<f32>((void*)t14, 0xC);
       f32 v61 = At<f32>((void*)t14, 0x10);
       f32 v62 = At<f32>((void*)v57, 0x0);
       f32 v63 = At<f32>((void*)v57, 0x4);
       f32 t32 = -(v60 * v63);
       f32 v64 = At<f32>((void*)v57, 0x8);
       f32 t33 = __builtin_elementwise_fma(-(v59), v62, t32);
       f32 t34 = __builtin_elementwise_fma(t30, v58, t31);
       f32 t35 = t29 * t30;
       f32 v65 = At<f32>((void*)m26, 0x6E4);
       f32 t36 = __builtin_elementwise_fma(-(v61), v64, t33);
       f32 t37 = __builtin_elementwise_fma(t35, v65, t34);
       f32 t38 = t29 * t35;
       f32 v66 = At<f32>((void*)m20, 0xF78);
       f32 t39 = __builtin_elementwise_fma(t38, v66, t37);
       f32 t40 = t36 * t36;
       f32 t41 = -(t36 * t36);
       f32 t42 = (t36 >= 0.0f) ? t40 : t41;
       f32 t43 = t39 * t39;
       f32 t44 = -(t39 * t39);
       f32 t45 = (t39 >= 0.0f) ? t43 : t44;
       f32 t46 = v60 * v60;
       f32 t47 = __builtin_elementwise_fma(v59, v59, t46);
       f32 t48 = __builtin_elementwise_fma(v61, v61, t47);
       f32 t49 = t48 * t45;
       f32 t50 = v63 * v63;
       f32 t51 = __builtin_elementwise_fma(v62, v62, t50);
       f32 t52 = __builtin_elementwise_fma(v64, v64, t51);
       f32 t53 = t52 * t49;
       if (!(t42 > t53)) {
        goto tail15;
       } else {
        goto tail13;
       }
       tail15:;
       {
        if ((u8*)((u64)l16 + 0x90) != (u8*)t13) {
         v4f nl3 = m17;
         u64 nl4 = m18;
         u64 nl5 = m19;
         u64 nl6 = m20;
         u64 nl7 = l26;
         u64 nl8 = m21;
         u64 nl9 = m22;
         u64 nl10 = m23;
         u64 nl11 = m24;
         u64 nl12 = m25;
         u64 nl13 = m26;
         u64 nl14 = m27;
         u64 nl15 = (u64)v49;
         u64 nl16 = (u64)((u64)l16 + 0x90);
         u64 nl17 = m29;
         u64 nl18 = m30;
         u64 nl19 = m31;
         u64 nl20 = m32;
         u64 nl21 = m33;
         l3 = nl3;
         l4 = nl4;
         l5 = nl5;
         l6 = nl6;
         l7 = nl7;
         l8 = nl8;
         l9 = nl9;
         l10 = nl10;
         l11 = nl11;
         l12 = nl12;
         l13 = nl13;
         l14 = nl14;
         l15 = nl15;
         l16 = nl16;
         l17 = nl17;
         l18 = nl18;
         l19 = nl19;
         l20 = nl20;
         l21 = nl21;
         continue;
        } else {
         goto tail0;
        }
       }
      }
     }
     tail13:;
     {
      u64 m47;
      u64 m49;
      u64 m50;
      u64 m51;
      u64 m52;
      u64 m41;
      v4f m37;
      u64 m38;
      u64 m46;
      u64 m39;
      u64 m40;
      u64 m42;
      u64 m43;
      u64 m44;
      u64 m45;
      u64 m48;
      if ((((u32)m27 >> 2) & 1) != 0) {
       u32 v67 = self->mUnkEF8;  // warm 1
       if (v67 > 0x6u) {  // warm 1
        goto tail19;  // warm 1
       } else {
        u32 t54 = (u32)(0x1u << (v67 & 31));  // warm 1
        if ((u32)(t54 & 0x5Au) != 0) {  // warm 1
         m47 = m27;  // warm 1
         m49 = m30;  // warm 1
         m50 = m31;  // warm 1
         m51 = m32;  // warm 1
         m52 = m33;  // warm 1
         m41 = m21;  // warm 1
         m37 = m17;  // warm 1
         m38 = m18;  // warm 1
         m46 = m26;  // warm 1
         m39 = m19;  // warm 1
         m40 = m20;  // warm 1
         m42 = m22;  // warm 1
         m43 = m23;  // warm 1
         m44 = m24;  // warm 1
         m45 = m25;  // warm 1
         m48 = m29;  // warm 1
         goto tail18;  // warm 1
        } else {
         goto tail19;  // warm 1
        }
       }
       tail19:;
       {
        u64 v68 = self->mUnk20;  // warm 1
        f32 v69 = At<f32>(G_71013BEC88, 0);  // warm 1
        u32 r3 = Fn_710037E1A0(a1, v68, m26, m30, m31, m32, m33, v69);  // warm 1
        if (((r3 >> 0) & 1) == 0) {  // warm 1
         m47 = (u64)(u32)m27;  // warm 1
         m49 = (u64)(u64)G_71019C3000;  // warm 1
         m50 = (u64)(u64)G_71013BE000;  // warm 1
         m51 = (u64)(u64)G_71013BE000;  // warm 1
         m52 = (u64)(u64)G_71019C3000;  // warm 1
         m41 = 0x7F800000;  // warm 1
         m37 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
         m38 = (u64)(u64)G_71013BE000;  // warm 1
         m46 = (u64)(u64)G_71013BE000;  // warm 1
         m39 = (u64)(u64)G_71013BE000;  // warm 1
         m40 = (u64)(u64)G_71013BE000;  // warm 1
         m42 = (u64)(u64)G_71013BE000;  // warm 1
         m43 = (u64)(u64)G_71013BE000;  // warm 1
         m44 = (u64)(u64)G_71013BE000;  // warm 1
         m45 = (u64)(u64)G_71013BE000;  // warm 1
         m48 = (u64)(u64)G_71019C3000;  // warm 1
         goto tail18;  // warm 1
        } else {
         break;
        }
       }
      } else {
       m47 = m27;
       m49 = m30;
       m50 = m31;
       m51 = m32;
       m52 = m33;
       m41 = m21;
       m37 = m17;
       m38 = m18;
       m46 = m26;
       m39 = m19;
       m40 = m20;
       m42 = m22;
       m43 = m23;
       m44 = m24;
       m45 = m25;
       m48 = m29;
       goto tail18;
      }
      tail18:;
      {
       u64 m63;
       u64 m57;
       v4f m53;
       u64 m54;
       u64 m62;
       u64 m65;
       u64 m66;
       u64 m67;
       u64 m68;
       u64 m55;
       u64 m56;
       u64 m58;
       u64 m59;
       u64 m60;
       u64 m61;
       if ((((u32)m47 >> 1) & 1) == 0) {
        m63 = m47;
        m57 = m41;
        m53 = m37;
        m54 = m38;
        m62 = m46;
        m65 = m49;
        m66 = m50;
        m67 = m51;
        m68 = m52;
        m55 = m39;
        m56 = m40;
        m58 = m42;
        m59 = m43;
        m60 = m44;
        m61 = m45;
        goto tail23;
       } else {
        f32 v70 = At<f32>((void*)t14, 0x8);
        f32 v71 = At<f32>((void*)t14, 0xC);
        f32 t55 = v71 * v24;
        f32 v72 = At<f32>((void*)t14, 0x10);
        u64 v73 = At<u64>(frame, 0x58);
        f32 v74 = At<f32>((void*)v73, 0x0);
        f32 t56 = __builtin_elementwise_fma(v70, v23, t55);
        f32 t57 = __builtin_elementwise_fma(-(v72), v25, -(t56));
        if (v74 <= t57) {
         u64 v75 = At<u64>(frame, 0x58);  // warm 1
         f32 t58 = -(v70);  // warm 1
         f32 t59 = -(v71);  // warm 1
         f32 t60 = -(v72);  // warm 1
         At<f32>(frame, 0x64) = t58;  // warm 1
         At<f32>(frame, 0x68) = t59;  // warm 1
         At<f32>(frame, 0x6C) = t60;  // warm 1
         f32 v76 = At<f32>((void*)v75, 0x8);  // warm 1
         f32 t61 = v76 * v27;  // warm 1
         At<f32>(frame, 0x74) = t61;  // warm 1
         u32 r4 = Fn_WithinAngle((frame + 0x64), (frame + 0x78), (frame + 0x74), m49, m50, m51, m52);  // warm 1
         if (((r4 >> 0) & 1) == 0) {  // warm 1
          m63 = (u64)(u32)m47;  // warm 1
          m57 = 0x7F800000;  // warm 1
          m53 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
          m54 = (u64)(u64)G_71013BE000;  // warm 1
          m62 = (u64)(u64)G_71013BE000;  // warm 1
          m65 = (u64)(u64)G_71019C3000;  // warm 1
          m66 = (u64)(u64)G_71013BE000;  // warm 1
          m67 = (u64)(u64)G_71013BE000;  // warm 1
          m68 = (u64)(u64)G_71019C3000;  // warm 1
          m55 = (u64)(u64)G_71013BE000;  // warm 1
          m56 = (u64)(u64)G_71013BE000;  // warm 1
          m58 = (u64)(u64)G_71013BE000;  // warm 1
          m59 = (u64)(u64)G_71013BE000;  // warm 1
          m60 = (u64)(u64)G_71013BE000;  // warm 1
          m61 = (u64)(u64)G_71013BE000;  // warm 1
          goto tail23;  // warm 1
         } else {
          break;
         }
        } else {
         m63 = m47;
         m57 = m41;
         m53 = m37;
         m54 = m38;
         m62 = m46;
         m65 = m49;
         m66 = m50;
         m67 = m51;
         m68 = m52;
         m55 = m39;
         m56 = m40;
         m58 = m42;
         m59 = m43;
         m60 = m44;
         m61 = m45;
         goto tail23;
        }
       }
       tail23:;
       {
        f32 m97;
        v4f m98;
        u64 m99;
        u64 m100;
        u64 m101;
        u64 m102;
        u64 m103;
        u64 m104;
        u64 m105;
        u64 m106;
        u64 m107;
        u64 m109;
        u64 m110;
        u64 m111;
        u64 m112;
        if ((((u32)m63 >> 0) & 1) == 0) {
         m97 = l2;
         m98 = m53;
         m99 = m54;
         m100 = m55;
         m101 = m56;
         m102 = m57;
         m103 = m58;
         m104 = m59;
         m105 = m60;
         m106 = m61;
         m107 = m62;
         m109 = m65;
         m110 = m66;
         m111 = m67;
         m112 = m68;
         goto tail26;
        } else {
         u64 v77 = At<u64>(frame, 0x40);
         f32 v78 = At<f32>((void*)v77, 0x0);
         u32 t62 = __builtin_bit_cast(u32, v78);
         v4f m82;
         f32 m81;
         f32 m83;
         if ((u32)((u32)m57 & (u32)~t62) == 0) {
          m82 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
          m81 = 0.0f;  // warm 1
          m83 = 0.0f;  // warm 1
         } else {
          f32 v79 = At<f32>((void*)v77, 0x8);
          u32 t63 = __builtin_bit_cast(u32, v79);
          v4f m78;
          f32 m77;
          f32 m79;
          if ((u32)((u32)m57 & (u32)~t63) == 0) {
           m78 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m77 = 0.0f;
           m79 = 0.0f;
          } else {
           f32 t64 = __builtin_elementwise_fma(v78, v78, 0.0f);
           f32 t65 = __builtin_elementwise_fma(v79, v79, t64);
           v4f m73;
           f32 m71;
           f32 m74;
           if (!(t65 >= v26)) {
            m73 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m71 = 0.0f;
            m74 = 0.0f;
           } else {
            v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v78, vdupq_n_f32(0), 0), 0), m53, 0);
            f64 t67 = __builtin_bit_cast(f64, (u64)t63);
            v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
            v4f t69 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t66), 1));
            v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t71 = vcombine_f32(vget_low_f32(vaddq_f32(t70, t68)), vdup_n_f32(0));
            v4f t72 = vcombine_f32(vpadd_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));
            v4f t73 = vcombine_f32(vrsqrte_f32(vget_low_f32(t72)), vdup_n_f32(0));
            v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
            v4f t75 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
            v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
            v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
            v4f t78 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t77)), vdup_n_f32(0));
            v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
            v4f t80 = vmulxq_laneq_f32(t69, t79, 0);
            f32 t81 = vgetq_lane_f32(t80, 2);
            f32 t82 = vgetq_lane_f32(t80, 1);
            m73 = t80;
            m71 = t82;
            m74 = t81;
           }
           m78 = m73;
           m77 = m71;
           m79 = m74;
          }
          m82 = m78;
          m81 = m77;
          m83 = m79;
         }
         if (!(vgetq_lane_f32(m82, 0) == 0.0f)) {
          goto tail27;
         } else {
          if (!(m81 == 0.0f)) {
           goto tail27;
          } else {
           if (m83 == 0.0f) {
            m97 = l2;
            m98 = m53;
            m99 = m54;
            m100 = m55;
            m101 = m56;
            m102 = m57;
            m103 = m58;
            m104 = m59;
            m105 = m60;
            m106 = m61;
            m107 = m62;
            m109 = m65;
            m110 = m66;
            m111 = m67;
            m112 = m68;
            goto tail26;
           } else {
            goto tail27;
           }
          }
         }
         tail27:;
         {
          u64 v80 = self->mUnk30;
          f64 v81 = At<f64>((void*)v17, 0x38);
          f64 v82 = At<f64>((void*)v17, 0x28);
          f64 v83 = At<f64>((void*)v17, 0x30);
          f64 v84 = At<f64>((void*)v17, 0x130);
          f64 v85 = At<f64>((void*)v17, 0x120);
          f64 v86 = At<f64>((void*)v17, 0x128);
          u64 v87 = At<u64>(a1, 0x6F02B8);
          f32 v88 = At<f32>((void*)v80, 0xDA8);
          f64 m86;
          f64 m92;
          f64 m88;
          f64 m89;
          f64 m91;
          f64 m87;
          v4f m90;
          f32 m93;
          f32 m85;
          u64 m94;
          if (v87 == 0) {
           At<f32>(frame, 0x3C) = m83;  // warm 1
           At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(m82), 0);  // warm 1
           At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(m82), 1);  // warm 1
           At<f64>(frame, 0x28) = v83;  // warm 1
           At<f64>(frame, 0x30) = v82;  // warm 1
           At<f64>(frame, 0x18) = v81;  // warm 1
           At<f64>(frame, 0x20) = v86;  // warm 1
           At<f64>(frame, 0x8) = v84;  // warm 1
           At<f64>(frame, 0x10) = v85;  // warm 1
           Fn_710017316C(a1, m54, m62, m65, m66, m67, m68, v88, v82, v83, v86);  // warm 1
           u64 v89 = self->mUnk30;  // warm 1
           f64 v90 = At<f64>(frame, 0x8);  // warm 1
           f64 v91 = At<f64>(frame, 0x10);  // warm 1
           f64 v92 = At<f64>(frame, 0x18);  // warm 1
           f64 v93 = At<f64>(frame, 0x20);  // warm 1
           f32 v94 = At<f32>(frame, 0x3C);  // warm 1
           f64 v95 = At<f64>(frame, 0x28);  // warm 1
           f64 v96 = At<f64>(frame, 0x30);  // warm 1
           u64 v97 = At<u64>(frame, 0x40);  // warm 1
           u64 v98 = At<u64>(frame, 0x48);  // warm 1
           u64 v99 = At<u64>(a1, 0x6F02B8);  // warm 1
           f32 v100 = At<f32>((void*)v89, 0xDA8);  // warm 1
           m86 = v96;  // warm 1
           m92 = v91;  // warm 1
           m88 = v95;  // warm 1
           m89 = v93;  // warm 1
           m91 = v92;  // warm 1
           m87 = v90;  // warm 1
           m90 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98)));  // warm 1
           m93 = v94;  // warm 1
           m85 = v100;  // warm 1
           m94 = v99;  // warm 1
          } else {
           m86 = v82;
           m92 = v85;
           m88 = v83;
           m89 = v86;
           m91 = v81;
           m87 = v84;
           m90 = m82;
           m93 = m83;
           m85 = v88;
           m94 = v87;
          }
          f64 t83 = m86 - m92;
          f64 t84 = m88 - m89;
          u64 v101 = self->mUnkFC8;
          f64 t85 = m91 - m87;
          u64 v102 = self->mUnkFB8;
          f32 t86 = vgetq_lane_f32(m90, 0) + 0.0f;
          f32 t87 = m81 + 2.0f;
          f32 t88 = m93 + 0.0f;
          f32 t89 = (f32)t83;
          f32 t90 = (f32)t84;
          f32 t91 = (f32)t85;
          f32 t92 = t86 * v88;
          f32 t93 = t87 * v88;
          f32 t94 = t88 * v88;
          f32 t95 = t92 + t89;
          f32 t96 = t93 + t90;
          f32 t97 = t94 + t91;
          At<f32>(frame, 0x64) = t95;
          At<f32>(frame, 0x68) = t96;
          At<f32>(frame, 0x6C) = t97;
          At<f32>(frame, 0x70) = m85;
          u32 r6 = Fn_7100383480(m94, (frame + 0x64), v101, v102, JUNK_X(4), JUNK_X(5), JUNK_X(6));
          if (((r6 >> 0) & 1) != 0) {
           m97 = 1.0f;
           m98 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m99 = (u64)(u64)G_71013BE000;
           m100 = (u64)(u64)G_71013BE000;
           m101 = (u64)(u64)G_71013BE000;
           m102 = 0x7F800000;
           m103 = (u64)(u64)G_71013BE000;
           m104 = (u64)(u64)G_71013BE000;
           m105 = (u64)(u64)G_71013BE000;
           m106 = (u64)(u64)G_71013BE000;
           m107 = (u64)(u64)G_71013BE000;
           m109 = (u64)(u64)G_71019C3000;
           m110 = (u64)(u64)G_71013BE000;
           m111 = (u64)(u64)G_71013BE000;
           m112 = (u64)(u64)G_71019C3000;
           goto tail26;
          } else {
           break;
          }
         }
        }
        tail26:;
        {
         if ((u8*)((u64)l16 + 0x90) != (u8*)t13) {
          f32 nl2 = m97;
          v4f nl3 = m98;
          u64 nl4 = m99;
          u64 nl5 = m100;
          u64 nl6 = m101;
          u64 nl7 = l26;
          u64 nl8 = m102;
          u64 nl9 = m103;
          u64 nl10 = m104;
          u64 nl11 = m105;
          u64 nl12 = m106;
          u64 nl13 = m107;
          u64 nl14 = m63;
          u64 nl15 = (u64)v49;
          u64 nl16 = (u64)((u64)l16 + 0x90);
          u64 nl17 = m48;
          u64 nl18 = m109;
          u64 nl19 = m110;
          u64 nl20 = m111;
          u64 nl21 = m112;
          l2 = nl2;
          l3 = nl3;
          l4 = nl4;
          l5 = nl5;
          l6 = nl6;
          l7 = nl7;
          l8 = nl8;
          l9 = nl9;
          l10 = nl10;
          l11 = nl11;
          l12 = nl12;
          l13 = nl13;
          l14 = nl14;
          l15 = nl15;
          l16 = nl16;
          l17 = nl17;
          l18 = nl18;
          l19 = nl19;
          l20 = nl20;
          l21 = nl21;
          continue;
         } else {
          goto tail0;
         }
        }
       }
      }
     }
    }
   }
   m120 = 0x1;
   goto tail32;
  }
  tail0:;
  {
   m120 = 0x0;
  }
  tail32:;
  return m120;
 }
}
