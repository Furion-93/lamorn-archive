// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv 0 different at 73 % / 71 % with --solve 4 (covlift); the float arguments of the two calls
// without real floats are the left-over s0-s3 (JUNK_S), as in the original
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017C84A8[] __asm__("g_71017C84A8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_71001707E8(void*, u64, f32, f32, f32, f32) __asm__("Fn_71001707E8");
void Fn_710017316C(u64, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_710017316C");
Floats4f Fn_71001E1E60(void*, void*, void*, u64, void*, u64, u64, u64) __asm__("Fn_71001E1E60");
Floats4f Fn_710058C690(u64, void*, u64, void*) __asm__("Fn_710058C690");
Pair2 Fn_AllocTagged(u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z11AllocTaggedmiimPKcPKv");
Floats4f Fn_Free(u64, u64, f32, f32, f32, f32) __asm__("_Z4FreePv");
Floats4f Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj10697C {
 u8 mPad0[0x8];
 u32 mUnk08;  // 0x08
 u8 mPadC[0x4];
 u64 mUnk10;  // 0x10
 u64 mUnk18;  // 0x18
 u8 mPad20[0x10];
 u32 mUnk30;  // 0x30
 u8 mPad34[0x4];
 u32 mUnk38;  // 0x38
 u8 mPad3C[0x4];
 u64 mUnk40;  // 0x40
 u8 mPad48[0x30];
 u32 mUnk78;  // 0x78
 u8 mPad7C[0x4];
 u64 mUnk80;  // 0x80
 u8 mPad88[0x10];
 u64 mUnk98;  // 0x98
 u8 mPadA0[0x8];
 u64 mUnkA8;  // 0xA8
 u64 mUnkB0;  // 0xB0
 u8 mUnkB8;  // 0xB8
};

u64 Fn_710010697C(Obj10697C* self, u64 a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710010697C");

// 0x710010697C
u64 Fn_710010697C(Obj10697C* self, u64 a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(16) u8 frame[0x9E0];
 u32 v0 = At<u32>(a2, 0x0);
 u32 v1 = At<u32>(a2, 0x4);
 u32 v2 = At<u32>(a2, 0x8);
 At<u32>(frame, 0xC) = (u32)a3;
 u32 t0 = (u32)(v1 + v0 * 0x1000193u);
 u32 t1 = (u32)(v2 + t0 * 0x1000193u);
 u64 v3 = (u64)(s32)self->mUnk38;
 u64 t2 = (u64)((u64)((u64)v3 - 0x1) == 0 ? 0 : (u64)t1 / (u64)((u64)v3 - 0x1));
 u64 t3 = (u64)((u64)t1 - t2 * (u64)((u64)v3 - 0x1));
 u64 v4 = self->mUnk40;
 u64 t4 = (u64)(t3 + 0x1ull);
 u64 t5 = (u64)&((u64*)(v4))[t3];
 u64 v5 = At<u64>((void*)t5, 0x0);
 u64 t6 = (u64)&((u64*)(v4))[t4];
 u64 v6 = At<u64>((void*)t6, 0x0);
 u64 m3;
 u64 m193;
 if (!(v5 != v6)) {
  m3 = v5;
  goto tail0;
 }
 {
  u64 l0 = v5;
  for (;;) {
   u32 v7 = At<u32>((void*)l0, 0x10);
   if (v0 != v7) {
    goto tail1;
   } else {
    u32 v8 = At<u32>((void*)l0, 0x14);
    if (v1 != v8) {
     goto tail1;
    } else {
     u32 v9 = At<u32>((void*)l0, 0x18);
     if (v2 == v9) {
      break;
     } else {
      goto tail1;
     }
    }
   }
   tail1:;
   {
    u64 v10 = At<u64>((void*)l0, 0x8);
    if (v10 == v6) {
     m3 = v6;
     goto tail0;
    } else {
     l0 = v10;
     continue;
    }
   }
  }
  m193 = (u64)(u64)self;
  goto tail4;
 }
 tail0:;
 {
  u64 v11 = At<u64>((void*)m3, 0x0);
  At<u64>(frame, 0x978) = a1;
  Pair2 p0 = Fn_AllocTagged(0x1DA0, 0x2, 0x1, 0x20, 0x0, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);
  u64 r0 = p0.x;
  u64 y0 = p0.y;
  At<u32>((void*)r0, 0x10) = v0;
  At<u32>((void*)r0, 0x14) = v1;
  At<void*>((void*)r0, 0x20) = G_71017C84A8;
  u32 v12 = At<u32>(frame, 0xC);
  At<u64>((void*)r0, 0x0) = v11;
  At<u64>((void*)r0, 0x8) = m3;
  At<u32>((void*)r0, 0x18) = v2;
  At<void*>((void*)r0, 0x30) = (u8*)self + 0x68;
  At<u32>((void*)r0, 0x38) = 0x0;
  At<u32>((void*)r0, 0x174) = 0x0;
  At<u16>((void*)r0, 0x28) = (u16)v12;
  At<u32>((void*)r0, 0x1D98) = 0x1;
  u64 v13 = self->mUnk10;
  u64 m5;
  if (v13 == m3) {
   self->mUnk10 = r0;
   u64 v14 = At<u64>((void*)r0, 0x0);
   m5 = v14;
  } else {
   m5 = v11;
  }
  At<u64>((void*)m5, 0x8) = r0;
  u64 v15 = At<u64>((void*)r0, 0x8);
  At<u64>((void*)v15, 0x0) = r0;
  u32 v16 = self->mUnk30;
  u32 t7 = (u32)(v16 + 0x1u);
  self->mUnk30 = t7;
  u64 l1 = t4;
  for (;;) {
   u64 v17 = self->mUnk40;
   u64 t8 = (u64)&((u64*)(v17))[(u64)((u64)l1 - 0x1)];
   u64 v18 = At<u64>((void*)t8, 0x0);
   if (v18 != m3) {
    break;
   } else {
    u64 t9 = (u64)&((u64*)(v17))[(u64)((u64)l1 - 0x1)];
    At<u64>((void*)t9, 0x0) = r0;
    if ((u64)((u64)l1 - 0x1) != 0) {
     l1 = (u64)((u64)l1 - 0x1);
     continue;
    } else {
     break;
    }
   }
  }
  u32 v19 = (u32)self->mUnkB8;
  u32 v20 = At<u32>(a2, 0x0);
  u32 v21 = At<u32>(a2, 0x4);
  u32 v22 = At<u32>(a2, 0x8);
  u64 v23 = At<u64>(frame, 0x978);
  u32 m77;
  u32 m76;
  u32 m75;
  u64 m74;
  u64 m73;
  if (v19 != 0) {
   At<u32>(frame, 0x768) = 0x0;
   u32 t10 = (u32)((v20 != 0x1u) ? 0xFFFFFFFEu + 1 : 0xFFFFFFFEu);
   At<u32>(frame, 0x50) = t10;
   At<u32>(frame, 0x54) = 0x0;
   u32 t11 = (u32)((v21 != 0x1u) ? 0xFFFFFFFEu + 1 : 0xFFFFFFFEu);
   At<u32>(frame, 0x764) = t11;
   u32 t12 = (u32)((v22 != 0x1u) ? 0xFFFFFFFEu + 1 : 0xFFFFFFFEu);
   u32 t13 = (u32)(((u32)(v20 + 0x1u) == 0) ? 0x1u + 1 : 0x1u);
   At<u32>(frame, 0x58) = t13;
   u32 t14 = (u32)(((u32)(v21 + 0x1u) == 0) ? 0x1u + 1 : 0x1u);
   At<u32>(frame, 0x76C) = t14;
   u32 t15 = (u32)(((u32)(v22 + 0x1u) == 0) ? 0x1u + 1 : 0x1u);
   u64 m62;
   u64 m61;
   u64 l2 = 0x0;
   for (;;) {
    u64 t16 = (u64)&((f32*)((frame + 0x50)))[l2];
    u32 v24 = At<u32>((void*)t16, 0x0);
    u32 v25 = At<u32>(a2, 0x0);
    u32 t17 = (u32)(v25 + v24);
    u32 t18 = (u32)(t17 * 0x1000193u);
    u64 m53;
    u64 m52;
    u64 l3 = 0x0;
    for (;;) {
     u64 t19 = (u64)&((f32*)((frame + 0x764)))[l3];
     u32 v26 = At<u32>((void*)t19, 0x0);
     u64 v27 = (u64)(s32)self->mUnk38;
     u32 v28 = At<u32>(a2, 0x4);
     u32 v29 = At<u32>(a2, 0x8);
     u32 t20 = (u32)(v28 + v26);
     u32 t21 = (u32)(v29 + t12);
     u32 t22 = (u32)(t20 + t18);
     u32 t23 = (u32)(t22 * 0x1000193u);
     u32 t24 = (u32)(t23 + t21);
     u64 t25 = (u64)((u64)((u64)v27 - 0x1) == 0 ? 0 : (u64)t24 / (u64)((u64)v27 - 0x1));
     u64 t26 = (u64)((u64)t24 - t25 * (u64)((u64)v27 - 0x1));
     u64 v30 = self->mUnk40;
     u64 t27 = (u64)&((u64*)(v30))[t26];
     u64 v31 = At<u64>((void*)t27, 0x0);
     u64 v32 = At<u64>((void*)t27, 0x8);
     u32 m19;
     u64 m17;
     u32 m16;
     u64 m18;
     if (v32 == v31) {
      m19 = v28;
      m17 = v27;
      m16 = v29;
      m18 = v30;
     } else {
      u32 m13;
      u64 m11;
      u32 m9;
      u64 m12;
      u64 l4 = v31;
      for (;;) {
       u32 v33 = At<u32>((void*)l4, 0x10);
       if (t17 != v33) {
        goto tail5;
       } else {
        u32 v34 = At<u32>((void*)l4, 0x14);
        if (t20 != v34) {
         goto tail5;
        } else {
         u32 v35 = At<u32>((void*)l4, 0x18);
         if (t21 == v35) {
          u64 v36 = self->mUnk18;
          if (l4 != v36) {
           u64 v37 = (u64)(s32)At<u32>((void*)r0, 0x38);
           u64 t28 = (u64)((u64)((u64)r0 + 0x3C) + (u64)(s64)(s32)(u32)v37 * (u64)(s64)(s32)0xCu);
           At<u32>((void*)t28, 0x8) = t21;
           At<u32>((void*)t28, 0x0) = t17;
           At<u32>((void*)t28, 0x4) = t20;
           u32 v38 = At<u32>((void*)r0, 0x38);
           u32 t29 = (u32)(v38 + 0x1u);
           At<u32>((void*)r0, 0x38) = t29;
           u64 v39 = (u64)(s32)At<u32>((void*)l4, 0x38);
           u32 v40 = At<u32>(a2, 0x8);
           u64 v41 = At<u64>(a2, 0x0);
           u64 t30 = (u64)(l4 + (u64)(s64)(s32)(u32)v39 * (u64)(s64)(s32)0xCu);
           At<u32>((void*)t30, 0x44) = v40;
           At<u64>((void*)t30, 0x3C) = v41;
           u32 v42 = At<u32>((void*)l4, 0x38);
           u32 t31 = (u32)(v42 + 0x1u);
           At<u32>((void*)l4, 0x38) = t31;
           u32 v43 = At<u32>(a2, 0x4);
           u32 v44 = At<u32>(a2, 0x8);
           u32 v45 = self->mUnk38;
           u64 v46 = self->mUnk40;
           m13 = v43;
           m11 = (u64)v45;
           m9 = v44;
           m12 = v46;
           break;
          } else {
           m13 = v28;
           m11 = v27;
           m9 = v29;
           m12 = v30;
           break;
          }
         } else {
          goto tail5;
         }
        }
       }
       tail5:;
       {
        u64 v47 = At<u64>((void*)l4, 0x8);
        if (v47 != v32) {
         l4 = v47;
         continue;
        } else {
         m13 = v28;
         m11 = v27;
         m9 = v29;
         m12 = v30;
         break;
        }
       }
      }
      m19 = m13;
      m17 = m11;
      m16 = m9;
      m18 = m12;
     }
     u32 v48 = At<u32>(a2, 0x0);
     u32 m35;
     u64 m36;
     u64 m37;
     if (t17 != v48) {
      goto tail8;
     }
     {
      if (t20 != m19) {
       goto tail8;
      }
      m35 = m16;
      m36 = m17;
      m37 = m18;
      goto tail9;
     }
     tail8:;
     {
      u32 t32 = (u32)((u32)m17 - 0x1u);
      u32 t33 = (u32)(m16 + t23);
      u64 t34 = (u64)(s32)t32;
      u64 t35 = (u64)(t34 == 0 ? 0 : (u64)t33 / t34);
      u64 t36 = (u64)((u64)t33 - t35 * t34);
      u64 t37 = (u64)&((u64*)(m18))[t36];
      u64 v49 = At<u64>((void*)t37, 0x0);
      u64 v50 = At<u64>((void*)t37, 0x8);
      u32 m29;
      u64 m30;
      u64 m31;
      if (v50 == v49) {
       m29 = m16;
       m30 = m17;
       m31 = m18;
      } else {
       u32 m23;
       u64 m24;
       u64 m25;
       u64 l5 = v49;
       for (;;) {
        u32 v51 = At<u32>((void*)l5, 0x10);
        if (t17 != v51) {
         goto tail10;
        } else {
         u32 v52 = At<u32>((void*)l5, 0x14);
         if (t20 != v52) {
          goto tail10;
         } else {
          u32 v53 = At<u32>((void*)l5, 0x18);
          if (m16 == v53) {
           u64 v54 = self->mUnk18;
           if (l5 == v54) {
            m23 = m16;
            m24 = m17;
            m25 = m18;
            break;
           } else {
            u64 v55 = (u64)(s32)At<u32>((void*)r0, 0x38);
            u64 t38 = (u64)((u64)((u64)r0 + 0x3C) + (u64)(s64)(s32)(u32)v55 * (u64)(s64)(s32)0xCu);
            At<u32>((void*)t38, 0x8) = m16;
            At<u32>((void*)t38, 0x0) = t17;
            At<u32>((void*)t38, 0x4) = t20;
            u32 v56 = At<u32>((void*)r0, 0x38);
            u32 t39 = (u32)(v56 + 0x1u);
            At<u32>((void*)r0, 0x38) = t39;
            u64 v57 = (u64)(s32)At<u32>((void*)l5, 0x38);
            u32 v58 = At<u32>(a2, 0x8);
            u64 v59 = At<u64>(a2, 0x0);
            u64 t40 = (u64)(l5 + (u64)(s64)(s32)(u32)v57 * (u64)(s64)(s32)0xCu);
            At<u32>((void*)t40, 0x44) = v58;
            At<u64>((void*)t40, 0x3C) = v59;
            u32 v60 = At<u32>((void*)l5, 0x38);
            u32 t41 = (u32)(v60 + 0x1u);
            At<u32>((void*)l5, 0x38) = t41;
            u32 v61 = At<u32>(a2, 0x8);
            u32 v62 = self->mUnk38;
            u64 v63 = self->mUnk40;
            m23 = v61;
            m24 = (u64)v62;
            m25 = v63;
            break;
           }
          } else {
           goto tail10;
          }
         }
        }
        tail10:;
        {
         u64 v64 = At<u64>((void*)l5, 0x8);
         if (v64 != v50) {
          l5 = v64;
          continue;
         } else {
          m23 = m16;
          m24 = m17;
          m25 = m18;
          break;
         }
        }
       }
       m29 = m23;
       m30 = m24;
       m31 = m25;
      }
      m35 = m29;
      m36 = m30;
      m37 = m31;
     }
     tail9:;
     u32 t42 = (u32)(m35 + t15);
     u32 t43 = (u32)((u32)m36 - 0x1u);
     u32 t44 = (u32)(t42 + t23);
     u64 t45 = (u64)(s32)t43;
     u64 t46 = (u64)(t45 == 0 ? 0 : (u64)t44 / t45);
     u64 t47 = (u64)((u64)t44 - t46 * t45);
     u64 t48 = (u64)&((u64*)(m37))[t47];
     u64 v65 = At<u64>((void*)t48, 0x0);
     u64 v66 = At<u64>((void*)t48, 0x8);
     u64 m48;
     u64 m47;
     if (v66 == v65) {
      m48 = (u64)t42;
      m47 = v65;
     } else {
      u64 m43;
      u64 m42;
      u64 l6 = v65;
      for (;;) {
       u32 v67 = At<u32>((void*)l6, 0x10);
       if (t17 != v67) {
        goto tail13;
       } else {
        u32 v68 = At<u32>((void*)l6, 0x14);
        if (t20 != v68) {
         goto tail13;
        } else {
         u32 v69 = At<u32>((void*)l6, 0x18);
         if (t42 == v69) {
          u64 v70 = self->mUnk18;
          if (l6 != v70) {
           u64 v71 = (u64)(s32)At<u32>((void*)r0, 0x38);
           u64 t49 = (u64)((u64)((u64)r0 + 0x3C) + (u64)(s64)(s32)(u32)v71 * (u64)(s64)(s32)0xCu);
           At<u32>((void*)t49, 0x8) = t42;
           At<u32>((void*)t49, 0x0) = t17;
           At<u32>((void*)t49, 0x4) = t20;
           u32 v72 = At<u32>((void*)r0, 0x38);
           u32 t50 = (u32)(v72 + 0x1u);
           At<u32>((void*)r0, 0x38) = t50;
           u64 v73 = (u64)(s32)At<u32>((void*)l6, 0x38);
           u32 v74 = At<u32>(a2, 0x8);
           u64 v75 = At<u64>(a2, 0x0);
           u64 t51 = (u64)(l6 + (u64)(s64)(s32)(u32)v73 * (u64)(s64)(s32)0xCu);
           At<u32>((void*)t51, 0x44) = v74;
           At<u64>((void*)t51, 0x3C) = v75;
           u32 v76 = At<u32>((void*)l6, 0x38);
           u32 t52 = (u32)(v76 + 0x1u);
           At<u32>((void*)l6, 0x38) = t52;
           m43 = v75;
           m42 = l6;
           break;
          } else {
           m43 = (u64)t42;
           m42 = l6;
           break;
          }
         } else {
          goto tail13;
         }
        }
       }
       tail13:;
       {
        u64 v77 = At<u64>((void*)l6, 0x8);
        if (v77 != v66) {
         l6 = v77;
         continue;
        } else {
         m43 = (u64)t42;
         m42 = v77;
         break;
        }
       }
      }
      m48 = m43;
      m47 = m42;
     }
     if ((u64)((u64)l3 + 0x1) != 0x3ull) {
      l3 = (u64)((u64)l3 + 0x1);
      continue;
     } else {
      m53 = m48;
      m52 = m47;
      break;
     }
    }
    if ((u64)((u64)l2 + 0x1) != 0x3ull) {
     l2 = (u64)((u64)l2 + 0x1);
     continue;
    } else {
     m62 = m53;
     m61 = m52;
     break;
    }
   }
   u32 v78 = At<u32>(a2, 0x0);
   u32 v79 = At<u32>(a2, 0x4);
   u32 v80 = At<u32>(a2, 0x8);
   m77 = v78;
   m76 = v79;
   m75 = v80;
   m74 = m62;
   m73 = m61;
  } else {
   m77 = v20;
   m76 = v21;
   m75 = v22;
   m74 = y0;
   m73 = r0;
  }
  u32 t53 = (u32)(m77 - 0x1u);
  u32 t54 = (u32)(((s32)m77 >= (s32)0x0u) ? t53 : m77 + 1);
  f32 t55 = (f32)(s32)m77;
  f32 t56 = (f32)(s32)t54;
  u32 t57 = (u32)(m76 - 0x1u);
  u32 t58 = (u32)(((s32)m76 >= (s32)0x0u) ? t57 : m76 + 1);
  f32 t59 = (f32)(s32)m76;
  f32 t60 = (f32)(s32)t58;
  u32 t61 = (u32)(m75 - 0x1u);
  u32 t62 = (u32)(((s32)m75 >= (s32)0x0u) ? t61 : m75 + 1);
  f32 t63 = t55 - t56;
  f32 t64 = (f32)(s32)m75;
  f32 t65 = t59 - t60;
  f32 t66 = (f32)(s32)t62;
  u32 v81 = self->mUnk30;
  f32 t67 = (t63 >= 0.0f) ? t56 : t55;
  f32 t68 = (t63 >= 0.0f) ? t55 : t56;
  f32 t69 = t64 - t66;
  f32 t70 = (t65 >= 0.0f) ? t60 : t59;
  f32 t71 = (t65 >= 0.0f) ? t59 : t60;
  f32 t72 = t70 * 3.0f;
  f32 t73 = t71 * 3.0f;
  f32 t74 = (t69 >= 0.0f) ? t66 : t64;
  f32 t75 = (t69 >= 0.0f) ? t64 : t66;
  f32 t76 = t67 * 3.0f;
  f32 t77 = t68 * 3.0f;
  f32 t78 = t74 * 3.0f;
  f32 t79 = t75 * 3.0f;
  At<f32>(frame, 0x10) = t76;
  At<f32>(frame, 0x14) = t72;
  At<f32>(frame, 0x18) = t78;
  At<f32>(frame, 0x1C) = t77;
  At<f32>(frame, 0x20) = t73;
  At<f32>(frame, 0x24) = t79;
  if (v81 == 0x1u) {
   u64 v82 = At<u64>(frame, 0x10);
   u64 v83 = At<u64>(frame, 0x18);
   At<u64>(self, 0x50) = v82;
   At<u64>(self, 0x58) = v83;
   u64 v84 = At<u64>(frame, 0x20);
   At<u64>(self, 0x60) = v84;
  } else {
   f64 v85 = At<f64>(self, 0x5C);
   f64 v86 = At<f64>(frame, 0x10);
   u32 v87 = At<u32>(self, 0x64);
   u64 v88 = At<u64>(self, 0x50);
   u64 v89 = At<u64>(self, 0x58);
   v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
   v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
   v4f t82 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v85, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v86, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   f64 t83 = __builtin_bit_cast(f64, (u64)v87);
   At<f64>(self, 0x5C) = vgetq_lane_f64(vreinterpretq_f64_f32(t82), 0);
   v4f t84 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t81), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v86, vdupq_n_f64(0), 0))), 1));
   v4f t85 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t83, vdupq_n_f64(0), 0)), t81)), vdup_n_f32(0));
   v4f t86 = vsetq_lane_f32(0.0f, t85, 1);
   v4f t87 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), t84);
   f64 v90 = At<f64>(frame, 0x1C);
   v4f t88 = vcombine_f32(vget_low_f32(vmaxq_f32(t82, vreinterpretq_f32_f64(vsetq_lane_f64(v90, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t89 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t80), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v90, vdupq_n_f64(0), 0))), 1));
   At<f64>(self, 0x50) = vgetq_lane_f64(vreinterpretq_f64_f32(t87), 0);
   At<f32>(self, 0x58) = vgetq_lane_f32(t87, 2);
   u64 v91 = At<u64>(self, 0x50);
   u64 v92 = At<u64>(self, 0x58);
   v4f t90 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t86), 0), vreinterpretq_u64_f32(t82), 1));
   At<f64>(self, 0x5C) = vgetq_lane_f64(vreinterpretq_f64_f32(t88), 0);
   v4f t91 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))), t89);
   At<f64>(self, 0x50) = vgetq_lane_f64(vreinterpretq_f64_f32(t91), 0);
   At<f32>(self, 0x58) = vgetq_lane_f32(t91, 2);
   v4f t92 = vmaxq_f32(t90, t89);
   At<f32>(self, 0x64) = vgetq_lane_f32(t92, 2);
  }
  u64 v93 = self->mUnk98;
  u64 m172;
  u64 m176;
  if (v93 != 0) {
   u64 v94 = self->mUnkA8;
   u64 m162;
   u64 m166;
   if (v94 == 0) {
    m162 = m73;
    m166 = v23;
   } else {
    u32 v95 = self->mUnk08;
    u64 v96 = At<u64>((void*)v23, 0x6F02B8);
    u64 m95;
    u64 m98;
    u64 m97;
    u64 m105;
    f32 m99;
    f32 m100;
    f32 m101;
    f32 m102;
    if (!(v96 == 0)) {
     At<u32>(frame, 0x764) = 0x0;
     m95 = v96;
     m98 = v93;
     m97 = v23;
     goto tail16;
    }
    {
     Fn_710017316C(v23, m74, JUNK_X(2), v93, JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7));
     u64 v97 = At<u64>((void*)v23, 0x6F02B8);
     At<u32>(frame, 0x764) = 0x0;
     u64 v98 = self->mUnk98;
     if (v98 != 0) {
      u64 v99 = At<u64>(frame, 0x978);
      m95 = v97;
      m98 = v98;
      m97 = v99;
      goto tail16;
     }
     Floats4f r2 = Fn_710058C690(v97, (frame + 0x10), 0xFFFFFFFF, (frame + 0x764));
     u64 v100 = At<u64>(frame, 0x978);
     m105 = v100;
     m99 = r2.f0;
     m100 = r2.f1;
     m101 = r2.f2;
     m102 = r2.f3;
     goto tail17;
    }
    tail16:;
    {
     At<u32>(frame, 0x50) = 0xFFFFFFFF;
     Floats4f r3 = Fn_71001E1E60((u8*)m95 + 0x1E190, (frame + 0x10), (frame + 0x50), m98, (frame + 0x764), JUNK_X(5), JUNK_X(6), JUNK_X(7));
     m105 = m97;
     m99 = r3.f0;
     m100 = r3.f1;
     m101 = r3.f2;
     m102 = r3.f3;
    }
    tail17:;
    u64 v101 = (u64)(s32)At<u32>(frame, 0x764);
    At<u32>(frame, 0x50) = v95;
    At<u32>(frame, 0x54) = (u32)v101;
    f32 m106;
    f32 m107;
    f32 m108;
    f32 m109;
    if ((u32)v101 == 0) {
     m106 = m99;
     m107 = m100;
     m108 = m101;
     m109 = m102;
    } else {
     u64 t93 = (u64)(v101 << 2);
     Floats4f r4 = Fn_memcpy((u64)(u64)(frame + 0x58), (frame + 0x768), t93);
     m106 = r4.f0;
     m107 = r4.f1;
     m108 = r4.f2;
     m109 = r4.f3;
    }
    u64 v102 = At<u64>(frame, 0x10);
    u64 v103 = At<u64>(frame, 0x18);
    At<u64>(frame, 0x270) = 0x0;
    u64 v104 = At<u64>(frame, 0x20);
    At<u32>(frame, 0x278) = 0x0;
    At<u64>(frame, 0x258) = v102;
    At<u64>(frame, 0x260) = v103;
    u64 v105 = self->mUnkA8;
    u64 v106 = self->mUnkB0;
    At<u64>(frame, 0x268) = v104;
    At<u64>(frame, 0x280) = v105;
    At<u64>(frame, 0x288) = v106;
    __atomic_add_fetch((u32*)((u8*)v106 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>(frame, 0x290) = 0x0;
    At<u32>(frame, 0x2A0) = 0x0;
    At<void*>(frame, 0x298) = (frame + 0x58);
    u64 v107 = At<u64>(G_71013BFA88, 0);
    u32 v108 = At<u32>(G_71013BFA88, 0x8);
    At<u32>(frame, 0x2B0) = 0x0;
    At<u64>(frame, 0x2C0) = 0x0;
    At<u8>(frame, 0x308) = 0x0;
    At<u8>(frame, 0x33C) = 0x0;
    At<u32>(frame, 0x348) = 0x0;
    At<u64>(frame, 0x758) = 0x0;
    At<u64>(frame, 0x2A4) = v107;
    u32 v109 = At<u32>(G_71013CB294, 0);
    At<u32>(frame, 0x2AC) = v108;
    At<u64>(frame, 0x2C8) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(frame, 0x340) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(frame, 0x750) = 0x0;
    At<u32>(frame, 0x2B4) = v109;
    At<u32>(frame, 0x2B8) = v109;
    At<u32>(frame, 0x2BC) = v109;
    u64 r5 = Fn_71001707E8((frame + 0x50), m105, m106, m107, m108, m109);
    u64 m135;
    u64 m138;
    if ((((u32)r5 >> 0) & 1) == 0) {
     m135 = r5;
     m138 = m105;
    } else {
     u32 v110 = At<u32>((void*)r0, 0x174);
     u64 m127;
     u64 m130;
     if (v110 == 0x64u) {
      m127 = r5;
      m130 = m105;
     } else {
      u64 t98 = (u64)((u64)(u64)((frame + 0x30)) | 0x8ull);
      f32 v111 = At<f32>(G_71013BEE0C, 0);
      u64 m124;
      u64 m126;
      u64 l7 = m105;
      u64 l8 = (u64)v110;
      for (;;) {
       u32 v112 = (u32)At<u8>(frame, 0x308);
       u64 m121;
       if (v112 == 0) {
        m121 = l7;
       } else {
        u64 v113 = At<u64>(frame, 0x2D0);
        u64 v114 = At<u64>(frame, 0x2D0);
        u32 v115 = At<u32>(frame, 0x2D8);
        f64 v116 = At<f64>(frame, 0x2DC);
        At<u64>(frame, 0x30) = v113;
        u32 v117 = At<u32>(frame, 0x2D8);
        At<u32>(frame, 0x38) = v115;
        At<u64>(frame, 0x3C) = v114;
        f64 t99 = __builtin_bit_cast(f64, v114);
        v4f t100 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t99, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v116, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        f64 t101 = __builtin_bit_cast(f64, (u64)v117);
        u32 v118 = At<u32>(frame, 0x2E4);
        f32 t102 = __builtin_bit_cast(f32, (u32)v114);
        u64 t103 = (u64)(v114 >> 32);
        f32 t104 = __builtin_bit_cast(f32, (u32)t103);
        f32 v119 = At<f32>(frame, 0x2AC);
        v4f t105 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t101, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t99, vdupq_n_f64(0), 0))), 1));
        f64 t106 = __builtin_bit_cast(f64, (u64)v118);
        v4f t107 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t106, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v116, vdupq_n_f64(0), 0))), 1));
        u64 v120 = At<u64>(frame, 0x30);
        u64 v121 = At<u64>(frame, 0x38);
        At<f64>(frame, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t100), 0);
        v4f t108 = vmaxq_f32(t105, t107);
        v4f t109 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121))), t107);
        f64 v122 = At<f64>(frame, 0x2E8);
        u32 t110 = __builtin_bit_cast(u32, vgetq_lane_f32(t108, 2));
        v4f t111 = vcombine_f32(vget_low_f32(vmaxq_f32(t100, vreinterpretq_f32_f64(vsetq_lane_f64(v122, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t109), 0);
        At<f32>((void*)t98, 0x0) = vgetq_lane_f32(t109, 2);
        f64 t112 = __builtin_bit_cast(f64, (u64)t110);
        u32 v123 = At<u32>(frame, 0x2F0);
        v4f t113 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t112, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t100), 1));
        f64 t114 = __builtin_bit_cast(f64, (u64)v123);
        v4f t115 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t114, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v122, vdupq_n_f64(0), 0))), 1));
        u64 v124 = At<u64>(frame, 0x30);
        u64 v125 = At<u64>(frame, 0x38);
        At<f64>(frame, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t111), 0);
        v4f t116 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), t115);
        v4f t117 = vmaxq_f32(t113, t115);
        f32 v126 = At<f32>(frame, 0x2A8);
        f32 t118 = __builtin_bit_cast(f32, v117);
        At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t116), 0);
        At<f32>((void*)t98, 0x0) = vgetq_lane_f32(t116, 2);
        f32 v127 = At<f32>(frame, 0x2A4);
        u32 t119 = __builtin_bit_cast(u32, vgetq_lane_f32(t117, 2));
        f32 t120 = v126 * v111;
        f32 t121 = v127 * v111;
        f32 t122 = t120 + t104;
        f64 t123 = __builtin_bit_cast(f64, (u64)t119);
        f32 t124 = t121 + t102;
        f32 t125 = t102 - t121;
        f32 t126 = t104 - t120;
        v4f t127 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t123, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t111), 1));
        f32 t128 = v119 * v111;
        v4f t129 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t124, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t130 = t128 + t118;
        v4f t131 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t122, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t124, vdupq_n_f32(0), 0), 1);
        v4f t132 = vcombine_f32(vget_low_f32(vmaxq_f32(t111, t131)), vdup_n_f32(0));
        v4f t133 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t122, vdupq_n_f32(0), 0), 0), t129, 1);
        v4f t134 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t125, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t135 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t126, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t125, vdupq_n_f32(0), 0), 1);
        v4f t136 = vcombine_f32(vget_low_f32(vmaxq_f32(t132, t135)), vdup_n_f32(0));
        v4f t137 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t126, vdupq_n_f32(0), 0), 0), t134, 1);
        f32 t138 = t118 - t128;
        v4f t139 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t130, vdupq_n_f32(0), 0), 0), t133, 2);
        u64 v128 = At<u64>(frame, 0x30);
        u64 v129 = At<u64>(frame, 0x38);
        At<f64>(frame, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t132), 0);
        v4f t140 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t138, vdupq_n_f32(0), 0), 0), t137, 2);
        v4f t141 = vmaxq_f32(t127, t139);
        v4f t142 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), t139);
        At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t142), 0);
        u32 t143 = __builtin_bit_cast(u32, vgetq_lane_f32(t141, 2));
        At<f32>((void*)t98, 0x0) = vgetq_lane_f32(t142, 2);
        u64 v130 = At<u64>(frame, 0x30);
        u64 v131 = At<u64>(frame, 0x38);
        At<f64>(frame, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t136), 0);
        f64 t144 = __builtin_bit_cast(f64, (u64)t143);
        v4f t145 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v130), vcreate_u64(v131))), t140);
        At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t145), 0);
        v4f t146 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t144, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t132), 1));
        At<f32>((void*)t98, 0x0) = vgetq_lane_f32(t145, 2);
        f64 v132 = At<f64>(frame, 0x1C);
        v4f t147 = vmaxq_f32(t146, t140);
        u32 t148 = __builtin_bit_cast(u32, vgetq_lane_f32(t147, 2));
        f64 t149 = __builtin_bit_cast(f64, (u64)t148);
        u32 v133 = At<u32>(frame, 0x24);
        v4f t150 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t149, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t136), 1));
        f64 t151 = __builtin_bit_cast(f64, (u64)v133);
        v4f t152 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t151, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v132, vdupq_n_f64(0), 0))), 1));
        u64 v134 = At<u64>(frame, 0x30);
        u64 v135 = At<u64>(frame, 0x38);
        v4f t153 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v134), vcreate_u64(v135))), t152));
        u64 v136 = At<u64>(frame, 0x10);
        u64 v137 = At<u64>(frame, 0x18);
        v4f t154 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v136), vcreate_u64(v137))), t150));
        v4f t155 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t153), vreinterpretq_u32_f32(t154)));
        v4f t156 = vsetq_lane_f32(0.0f, t155, 3);
        v4f t157 = vextq_f32(t156, t156, 2);
        v4f t158 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t157), vreinterpretq_u32_f32(t155)))), vdup_n_f32(0));
        v4f t159 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t158)), vget_low_u32(vreinterpretq_u32_f32(t158))), vdup_n_u32(0)));
        u32 t160 = __builtin_bit_cast(u32, vgetq_lane_f32(t159, 0));
        u64 m118;
        if (t160 != 0) {
         m118 = l7;
        } else {
         u64 t161 = (u64)((u64)((u64)r0 + 0x178) + (u64)(s64)(s32)(u32)l8 * (u64)(s64)(s32)0x48u);
         Fn_memcpy(t161, (frame + 0x2D0), 0x38);
         u64 v138 = At<u64>(frame, 0x2A4);
         u64 v139 = At<u64>(frame, 0x2AC);
         At<u64>((void*)t161, 0x38) = v138;
         At<u64>((void*)t161, 0x40) = v139;
         u64 v140 = At<u64>(frame, 0x978);
         u32 v141 = At<u32>((void*)r0, 0x174);
         u32 t162 = (u32)(v141 + 0x1u);
         At<u32>((void*)r0, 0x174) = t162;
         m118 = v140;
        }
        m121 = m118;
       }
       u64 r7 = Fn_71001707E8((frame + 0x50), m121, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
       if ((((u32)r7 >> 0) & 1) == 0) {
        m124 = r7;
        m126 = m121;
        break;
       } else {
        u32 v142 = At<u32>((void*)r0, 0x174);
        if (v142 != 0x64u) {
         u64 nl7 = m121;
         u64 nl8 = (u64)v142;
         l7 = nl7;
         l8 = nl8;
         continue;
        } else {
         m124 = r7;
         m126 = m121;
         break;
        }
       }
      }
      m127 = m124;
      m130 = m126;
     }
     m135 = m127;
     m138 = m130;
    }
    u64 v143 = At<u64>(frame, 0x758);
    u64 v144 = (u64)(s32)At<u32>(frame, 0x750);
    u64 m151;
    u64 m150;
    if ((u32)v144 != 0) {
     u64 t163 = (u64)&((u64*)(v144))[v144];
     u64 t164 = (u64)(t163 << 3);
     u64 m147;
     u64 l9 = m135;
     u64 l10 = t164;
     u64 l11 = (u64)((u64)v143 + 0x40);
     for (;;) {
      u64 v145 = At<u64>((void*)l11, 0x0);
      Floats4f r8 = Fn_Free(v145, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
      u64 v146 = At<u64>((void*)l11, -0x10);
      u64 r9 = ((u64 (*)(u64, u64, f32, f32, f32, f32))Fn_Free)(v146, 0x0, r8.f0, r8.f1, r8.f2, r8.f3);
      u64 t165 = (u64)(l10 - 0x48ull);
      if (l10 != 0x48ull) {
       u64 nl9 = r9;
       u64 nl10 = t165;
       u64 nl11 = (u64)((u64)l11 + 0x48);
       l9 = nl9;
       l10 = nl10;
       l11 = nl11;
       continue;
      } else {
       m147 = r9;
       break;
      }
     }
     u64 v147 = At<u64>(frame, 0x758);
     m151 = v147;
     m150 = m147;
    } else {
     m151 = v143;
     m150 = m135;
    }
    u64 m157;
    u64 m156;
    if (m151 != 0) {
     u64 v148 = At<u64>(G_710182C348, 0x10);
     u64 v149 = At<u64>(G_710182C348, 0);
     u64 t166 = (u64)(m151 - v149);
     u64 t167 = (u64)(t166 >> 17);
     u64 t168 = (u64)(t167 & 0x7FFFFFFFFFF8ull);
     u64 t169 = (u64)((u8*)v148) + t168;
     u64 v150 = At<u64>((void*)t169, 0x0);
     u64 v151 = At<u64>(G_710182C348, 0x20);
     u64 t170 = (u64)((v150 == 0x0ull) ? v151 : v150);
     u64 m155;
     u64 m154;
     if (t170 == 0) {
      m155 = m151;
      m154 = t170;
     } else {
      u64 v152 = At<u64>((void*)t170, 0x0);
      u64 v153 = At<u64>((void*)v152, 0x30);
      Pair2 p10 = ((Pair2 (*)(u64, u64))v153)(t170, m151);
      u64 r10 = p10.x;
      u64 y10 = p10.y;
      m155 = y10;
      m154 = r10;
     }
     m157 = m155;
     m156 = m154;
    } else {
     m157 = m151;
     m156 = m150;
    }
    u64 v154 = At<u64>(frame, 0x288);
    u32 m159;
    u32 t172 = __atomic_sub_fetch((u32*)((u8*)v154 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m159 = t172;
    u64 m160;
    if ((s32)m159 > (s32)0x0u) {
     m160 = m156;
    } else {
     u64 v155 = At<u64>(frame, 0x288);
     u64 v156 = At<u64>((void*)v155, 0x0);
     u64 v157 = At<u64>((void*)v156, 0x8);
     u64 r11 = ((u64 (*)(u64, u64))v157)(v155, m157);
     m160 = r11;
    }
    m162 = m160;
    m166 = m138;
   }
   m172 = m162;
   m176 = m166;
  } else {
   m172 = m73;
   m176 = v23;
  }
  u64 v158 = (u64)(s32)self->mUnk78;
  u64 m190;
  if ((u32)v158 == 0) {
   m190 = m172;
  } else {
   u64 v159 = self->mUnk80;
   u64 t175 = (u64)(v159 + (v158 << 5));
   u64 m188;
   u64 l12 = m172;
   u64 l13 = v159;
   for (;;) {
    u64 v160 = At<u64>((void*)l13, 0x0);
    u64 v161 = At<u64>((void*)l13, 0x8);
    u64 v162 = At<u64>((void*)l13, 0x10);
    u64 t176 = (u64)(v160 + (u64)((s64)v162 >> 1));
    u64 m182;
    if ((((u32)v162 >> 0) & 1) == 0) {
     m182 = v161;
    } else {
     u64 v163 = At<u64>((void*)t176, 0x0);
     u64 t177 = (u64)((u8*)v163) + v161;
     u64 v164 = At<u64>((void*)t177, 0x0);
     m182 = v164;
    }
    u64 r12 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m182)(t176, m176, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
    if ((u64)((u64)l13 + 0x20) != t175) {
     u64 nl12 = r12;
     u64 nl13 = (u64)((u64)l13 + 0x20);
     l12 = nl12;
     l13 = nl13;
     continue;
    } else {
     m188 = r12;
     break;
    }
   }
   m190 = m188;
  }
  m193 = m190;
 }
 tail4:;
 return m193;
}
