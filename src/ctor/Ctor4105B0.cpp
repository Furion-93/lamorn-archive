// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern const u64 G_71013BFD50 __asm__("g_71013BFD50");
extern const u32 G_71013BFD58 __asm__("g_71013BFD58");
extern u64 G_7101A84F20 __asm__("g_7101A84F20");
extern u64 G_7101A84F28 __asm__("g_7101A84F28");
f32 Fn_710009D860(void*, void*, u64, u64, void*, f32) __asm__("Fn_710009D860");
f32 Fn_71001A11A0(void*, void*, u64, u64, void*, f32) __asm__("Fn_71001A11A0");
f32 Fn_71001A3224(void*, void*, u64, u64, void*, f32) __asm__("Fn_71001A3224");
void Fn_710032A650(void*, void*, void*, f32) __asm__("Fn_710032A650");
bool Fn_7100411260(void*, void*) __asm__("Fn_7100411260");
Floats3f Fn_7100411620(void*, void*, void*, void*, f32) __asm__("Fn_7100411620");
u64 Fn_7100412E90(void*, void*, f32) __asm__("Fn_7100412E90");
void Fn_Component4110E8_Start(u64, void*, f32) __asm__("_ZN15Component4110E85StartEP11EntityWorldf");
u64 Fn_Init2DD124(void*, void*) __asm__("_Z10Init2DD124P9Obj2DD124Ph");
u32 Fn_KeyIndex492D58(void*, f32) __asm__("_Z14KeyIndex492D58PK11Curve492D58f");
u64 Fn_LinkedValueOwner_UpdateLinkedValue(u64, void*) __asm__("_ZN16LinkedValueOwner17UpdateLinkedValueEP11EntityWorld");
f32 Fn_fmodf(f32, f32) __asm__("fmodf");

struct Obj4105B0 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u8 mPad10[0x8];
 u32 mUnk18;  // 0x18
 u32 mUnk1C;  // 0x1C
 u8 mPad20[0x4];
 u32 mUnk24;  // 0x24
 u8 mPad28[0x4];
 u32 mUnk2C;  // 0x2C
 f32 mUnk30;  // 0x30
 f32 mUnk34;  // 0x34
 f32 mUnk38;  // 0x38
 u8 mUnk3C;  // 0x3C
 u8 mPad3D[0x7];
 u32 mUnk44;  // 0x44
 f32 mUnk48;  // 0x48
 u8 mPad4C[0x4];
 u32 mUnk50;  // 0x50
 u8 mPad54[0x4];
 u64 mUnk58;  // 0x58
 u64 mUnk60;  // 0x60
 u64 mUnk68;  // 0x68
 u64 mUnk70;  // 0x70
 u8 mPad78[0x10];
 f32 mUnk88;  // 0x88
 u8 mPad8C[0x4];
 u8 mUnk90;  // 0x90
};

u64 Fn_71004105B0(Obj4105B0* self, u8* a1, f32 f0) __asm__("Fn_71004105B0");

// 0x71004105B0
u64 Fn_71004105B0(Obj4105B0* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0xC0];
 u32 v0 = self->mUnk2C;
 if (v0 == 0x1u) {
  return Fn_7100412E90(self, a1, f0);
 } else {
  u32 v1 = self->mUnk18;
  u64 m12;
  if ((u32)(v1 + 0x1u) == 0) {
   goto tail0;
  }
  {
   u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
   u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
   u64 t2 = (u64)((u8*)t1) + 0x570160ull;
   u64 v2 = At<u64>((void*)t2, 0x0);
   if (v2 == 0) {
    goto tail0;
   }
   u32 v3 = At<u32>((void*)v2, 0x18);
   if (v3 != v1) {
    goto tail0;
   }
   u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
   u32 t3 = (u32)(v4 & 0x6u);
   if (t3 != 0x2u) {
    goto tail0;
   }
   u64 v5 = At<u64>((void*)v2, 0x0);
   u64 v6 = At<u64>((void*)v5, 0x10);
   u32 r1 = ((u32 (*)(u64))v6)(v2);
   if (r1 != 0xD5DCB013u) {
    goto tail0;
   }
   m12 = v2;
   goto tail2;
  }
  tail0:;
  {
   m12 = 0x0;
  }
  tail2:;
  u32 v7 = At<u32>((void*)m12, 0x204);
  u64 m34;
  u64 m343;
  if ((u32)(v7 + 0x1u) != 0) {
   m34 = (u64)v7;
   goto tail3;
  }
  {
   u64 v8 = (u64)(s32)At<u32>((void*)m12, 0x108);
   u64 m27;
   if ((u32)v8 != 0) {
    u64 v9 = At<u64>((void*)m12, 0x1C8);
    u64 t4 = (u64)(v9 + (v8 << 5));
    u64 l0 = (u64)v7;
    u64 l1 = t4;
    for (;;) {
     u64 v10 = At<u64>((void*)m12, 0x1C8);
     if ((u8*)l1 == (u8*)v10) {
      goto tail4;
     } else {
      u64 v11 = At<u64>((void*)l1, -0x20);
      u64 v12 = At<u64>((void*)l1, -0x18);
      u64 v13 = At<u64>((void*)l1, -0x10);
      u64 t5 = (u64)(v11 + (u64)((s64)v13 >> 1));
      u64 m13;
      if ((((u32)v13 >> 0) & 1) == 0) {
       m13 = v12;
      } else {
       u64 v14 = At<u64>((void*)t5, 0x0);
       u64 t6 = (u64)((u8*)v14) + v12;
       u64 v15 = At<u64>((void*)t6, 0x0);
       m13 = v15;
      }
      u64 r2 = ((u64 (*)(u64, void*))m13)(t5, a1);
      if ((u32)((u32)r2 + 0x1u) != 0) {
       m34 = r2;
       goto tail3;
      } else {
       u64 nl0 = r2;
       u64 nl1 = (u64)((u64)l1 - 0x20);
       l0 = nl0;
       l1 = nl1;
       continue;
      }
     }
    }
   } else {
    goto tail4;
   }
   tail4:;
   {
    u32 v16 = At<u32>((void*)m12, 0xC0);
    u64 t7 = (u64)((u64)v16 & 0x1FFFFull);
    u64 t8 = (u64)((Stride<16>*)(u64)a1 + t7);
    u64 t9 = (u64)((u8*)t8) + 0x570160ull;
    u64 v17 = At<u64>((void*)t9, 0x0);
    u64 v18 = At<u64>((void*)v17, 0x0);
    u64 v19 = At<u64>((void*)v18, 0x10);
    ((void (*)(u64))v19)(v17);
    u32 v20 = At<u32>((void*)v17, 0x120);
    u64 m21;
    if ((u32)(v20 + 0x1u) == 0) {
     goto tail6;
    } else {
     m34 = (u64)v20;
     goto tail3;
    }
    tail6:;
    {
     u64 r4 = Fn_7100412E90(self, a1, f0);
     At<u32>(self, 0x7C) = 0x0;
     m21 = r4;
    }
    m27 = m21;
   }
   m343 = m27;
   goto tail8;
  }
  tail3:;
  {
   u32 t10 = (u32)((u32)m34 & 0x1FFFFu);
   u64 t11 = (u64)(((u64)t10 & 0xFFFFFFFF) << 4);
   u64 t12 = (u64)((u8*)a1 + 0x570160) + t11;
   u64 v21 = At<u64>((void*)t12, 0x0);
   u64 m334;
   if (v21 == 0) {
    goto tail9;
   }
   {
    u32 v22 = At<u32>((void*)v21, 0x18);
    if (v22 != (u32)m34) {
     goto tail9;
    }
    u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
    u32 t13 = (u32)(v23 & 0x6u);
    if (t13 != 0x2u) {
     goto tail9;
    }
    u64 v24 = At<u64>((void*)v21, 0x20);
    if (v24 == 0) {
     goto tail9;
    }
    f32 v25 = At<f32>(self, 0x7C);
    u32 m212;
    u64 m323;
    if (v25 > 0.0f) {
     u32 v26 = self->mUnk18;
     m212 = v26;
     goto tail12;
    }
    {
     bool r5 = Fn_7100411260(self, a1);
     u32 v27 = self->mUnk18;
     if (!r5) {
      m212 = v27;
      goto tail12;
     }
     u64 t14 = (u64)((u64)v27 & 0x1FFFFull);
     u64 t15 = (u64)(t14 << 4);
     u64 t16 = (u64)((u8*)a1 + 0x570160) + t15;
     u64 v28 = At<u64>((void*)t16, 0x0);
     u64 v29 = At<u64>((void*)v28, 0x0);
     u64 v30 = At<u64>((void*)v29, 0x10);
     ((void (*)(u64))v30)(v28);
     u32 v31 = self->mUnk1C;
     u64 t17 = (u64)((u64)v31 & 0x1FFFFull);
     u64 v32 = At<u64>((void*)v28, 0x20);
     u64 t18 = (u64)(t17 << 4);
     u64 t19 = (u64)((u8*)a1 + 0x570160) + t18;
     u64 v33 = At<u64>((void*)t19, 0x0);
     u64 v34 = At<u64>((void*)v33, 0x0);
     u64 v35 = At<u64>((void*)v34, 0x10);
     ((void (*)(u64))v35)(v33);
     u64 r8 = Fn_LinkedValueOwner_UpdateLinkedValue(v33, a1);
     u32 v36 = self->mUnk44;
     u64 m205;
     if ((u32)(v36 + 0x1u) == 0) {
      m205 = r8;
     } else {
      u64 t20 = (u64)((u64)v36 & 0x1FFFFull);
      u64 t21 = (u64)(t20 << 4);
      u64 t22 = (u64)((u8*)a1 + 0x570160) + t21;
      u64 v37 = At<u64>((void*)t22, 0x0);
      u64 m195;
      if (v37 == 0) {
       m195 = r8;
      } else {
       u32 v38 = At<u32>((void*)v37, 0x18);
       u64 m185;
       if (v38 != v36) {
        m185 = r8;
       } else {
        u32 v39 = (u32)At<u8>((void*)v37, 0x1C);
        u32 t23 = (u32)(v39 & 0x6u);
        u64 m175;
        if (t23 != 0x2u) {
         m175 = r8;
        } else {
         u64 v40 = At<u64>((void*)v37, 0x0);
         u64 v41 = At<u64>((void*)v40, 0x10);
         u64 r9 = ((u64 (*)(u64))v41)(v37);
         u64 m165;
         if ((u32)r9 != 0x9605AED4u) {
          m165 = r9;
         } else {
          u32 v42 = At<u32>((void*)v37, 0x90);
          u64 m155;
          if ((u32)(v42 + 0x1u) == 0) {
           m155 = r9;
          } else {
           u64 t24 = (u64)((u64)v42 & 0x1FFFFull);
           u64 t25 = (u64)(t24 << 4);
           u64 t26 = (u64)((u8*)a1 + 0x570160) + t25;
           u64 v43 = At<u64>((void*)t26, 0x0);
           u64 m144;
           if (v43 == 0) {
            m144 = r9;
           } else {
            u32 v44 = At<u32>((void*)v43, 0x18);
            u64 m133;
            if (v44 != v42) {
             m133 = r9;
            } else {
             u32 v45 = (u32)At<u8>((void*)v43, 0x1C);
             u32 t27 = (u32)(v45 & 0x6u);
             u64 m122;
             if (t27 != 0x2u) {
              m122 = r9;
             } else {
              u64 v46 = At<u64>((void*)v43, 0x0);
              u64 v47 = At<u64>((void*)v46, 0x10);
              u64 r10 = ((u64 (*)(u64))v47)(v43);
              u64 m111;
              if ((u32)r10 != 0xF0240D23u) {
               m111 = r10;
              } else {
               f32 v48 = At<f32>((void*)v43, 0x168);
               At<f32>(frame, 0x7C) = f0;
               u32 v49 = self->mUnk24;
               u64 m51;
               if ((u32)(v49 + 0x1u) == 0) {
                goto tail13;
               }
               {
                u64 t28 = (u64)((u64)v49 & 0x1FFFFull);
                u64 t29 = (u64)(t28 << 4);
                u64 t30 = (u64)((u8*)a1 + 0x570160) + t29;
                u64 v50 = At<u64>((void*)t30, 0x0);
                if (v50 == 0) {
                 goto tail13;
                }
                u32 v51 = At<u32>((void*)v50, 0x18);
                if (v51 != v49) {
                 goto tail13;
                }
                u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
                u32 t31 = (u32)(v52 & 0x6u);
                if (t31 != 0x2u) {
                 goto tail13;
                }
                u64 v53 = At<u64>((void*)v50, 0x0);
                u64 v54 = At<u64>((void*)v53, 0x10);
                u32 r11 = ((u32 (*)(u64))v54)(v50);
                if (r11 != 0x949E5BBEu) {
                 goto tail13;
                }
                m51 = v50;
                goto tail15;
               }
               tail13:;
               {
                m51 = 0x0;
               }
               tail15:;
               u64 v55 = self->mUnk08;
               u32 v56 = (u32)self->mUnk90;
               u64 t32 = (u64)((v56 == 0x0u) ? (u64)((u64)v55 + 0x7C) : (u64)((u64)self + 0x8C));
               f32 v57 = At<f32>((void*)t32, 0x0);
               u32 v58 = (u32)At<u8>((void*)v55, 0xC8);
               f32 m56;
               if (v58 == 0) {
                u32 v59 = (u32)At<u8>((void*)m51, 0x5CD);
                f32 m54;
                if (v59 != 0) {
                 m54 = v57;
                } else {
                 f32 v60 = At<f32>((void*)v55, 0x84);
                 f32 t33 = v57 + v60;
                 f32 t34 = t33 * 0.5f;
                 m54 = t34;
                }
                m56 = m54;
               } else {
                m56 = v57;
               }
               u64 v61 = At<u64>((void*)v24, 0x38);
               f32 v62 = self->mUnk48;
               u32 v63 = At<u32>((void*)v43, 0x170);
               u64 v64 = G_7101A84F20;
               u64 v65 = G_7101A84F28;
               At<u64>(frame, 0x10) = v64;
               At<u64>(frame, 0x18) = v65;
               f32 m65;
               if (v63 == 0x2u) {
                goto tail16;
               }
               {
                f32 t35 = __builtin_bit_cast(f32, (u32)v64);
                if (!(t35 > 0.0f)) {
                 goto tail16;
                }
                u32 v66 = At<u32>((void*)v43, 0x100);
                u32 t36 = (u32)(v66 - 0x1u);
                f32 r12 = Fn_71001A3224((u8*)v43 + 0xC0, (u8*)v61 + 0x3C, 0x0, (u64)t36, (frame + 0x10), v62);
                m65 = r12;
                goto tail17;
               }
               tail16:;
               {
                u32 v67 = At<u32>((void*)v43, 0x100);
                u32 t37 = (u32)(v67 - 0x1u);
                f32 m59;
                if (v63 == 0x3u) {
                 f32 r13 = Fn_71001A11A0((u8*)v43 + 0xC0, (u8*)v61 + 0x3C, 0x0, (u64)t37, (frame + 0x10), v62);
                 m59 = r13;
                } else {
                 f32 r14 = Fn_710009D860((u8*)v43 + 0xC0, (u8*)v61 + 0x3C, 0x0, (u64)t37, (frame + 0x10), v62);
                 m59 = r14;
                }
                m65 = m59;
               }
               tail17:;
               f32 t38 = m56 + m65;
               f32 r15 = Fn_fmodf(t38, v48);
               u64 v68 = G_71013BFD50;
               u32 v69 = G_71013BFD58;
               At<u32>(frame, 0x18) = 0x0;
               At<u64>(frame, 0x10) = 0x0;
               At<u64>(frame, 0x0) = v68;
               At<u32>(frame, 0x8) = v69;
               Fn_710032A650((u8*)v43 + 0xC0, (frame + 0x10), (frame + 0x0), m65);
               f32 v70 = At<f32>(frame, 0x0);
               f32 v71 = At<f32>(frame, 0x4);
               u32 v72 = self->mUnk50;
               f32 v73 = At<f32>(frame, 0x8);
               f32 v74 = self->mUnk88;
               f32 m83;
               f32 m81;
               f32 m82;
               if (v72 == 0) {
                f32 t39 = v71 * 0.0f;
                m83 = 0.0f;
                m81 = t39;
                m82 = 0.0f;
               } else {
                u64 v75 = self->mUnk68;
                At<void*>(frame, 0x0) = (u8*)self + 0x50;
                At<u64>(frame, 0x8) = 0x0;
                At<void*>(frame, 0x10) = (u8*)self + 0x50;
                At<u64>(frame, 0x18) = v75;
                u64 r17 = Fn_Init2DD124((frame + 0x0), (frame + 0x10));
                u64 v76 = self->mUnk58;
                u64 v77 = self->mUnk60;
                f32 v78 = At<f32>((void*)v75, 0x0);
                f32 v79 = At<f32>((void*)v75, 0x4);
                f32 v80 = At<f32>((void*)v75, 0x8);
                u64 t40 = (u64)(v77 + v76 * 0xCull);
                u64 t41 = (u64)(0x1ull - v76);
                u64 t42 = (u64)(t40 - v75);
                u64 t43 = (u64)(((s64)t42 <= (s64)0xCull) ? t41 : 0x0ull + 1);
                u64 t44 = (u64)(v75 + t43 * 0xCull);
                u64 v81 = self->mUnk70;
                f32 m78;
                f32 m79;
                f32 m77;
                if ((u8*)t44 == (u8*)v81) {
                 m78 = v79;
                 m79 = v78;
                 m77 = v80;
                } else {
                 f32 m72;
                 f32 m73;
                 f32 m71;
                 f32 l2 = v80;
                 f32 l3 = v79;
                 f32 l4 = v78;
                 u64 l5 = t44;
                 for (;;) {
                  f32 v82 = At<f32>((void*)l5, 0x0);
                  f32 v83 = At<f32>((void*)l5, 0x4);
                  f32 t45 = l3 + v83;
                  f32 t46 = l4 + v82;
                  f32 v84 = At<f32>((void*)l5, 0x8);
                  u64 t47 = (u64)(((u8*)((u64)l5 + 0xC) == (u8*)t40) ? v77 : (u64)((u64)l5 + 0xC));
                  f32 t48 = l2 + v84;
                  if (((u8*)t47 != (u8*)v81) ? t47 != 0x0ull : 0) {
                   f32 nl2 = t48;
                   f32 nl3 = t45;
                   f32 nl4 = t46;
                   u64 nl5 = t47;
                   l2 = nl2;
                   l3 = nl3;
                   l4 = nl4;
                   l5 = nl5;
                   continue;
                  } else {
                   m72 = t45;
                   m73 = t46;
                   m71 = t48;
                   break;
                  }
                 }
                 m78 = m72;
                 m79 = m73;
                 m77 = m71;
                }
                f32 t49 = (f32)(s64)r17;
                f32 t50 = 1.0f / t49;
                f32 t51 = t50 * m78;
                f32 t52 = t50 * m79;
                f32 t53 = t50 * m77;
                f32 t54 = v71 * t51;
                m83 = t52;
                m81 = t54;
                m82 = t53;
               }
               f32 t55 = __builtin_elementwise_fma(v70, m83, m81);
               u64 v85 = self->mUnk08;
               f32 v86 = self->mUnk48;
               f32 t56 = __builtin_elementwise_fma(v73, m82, t55);
               f32 v87 = At<f32>((void*)v85, 0x88);
               u64 v88 = At<u64>((void*)v32, 0x38);
               f32 t57 = t56 - v87;
               f32 t58 = (t57 >= 0.0f) ? t56 : v87;
               u32 r18 = Fn_KeyIndex492D58((u8*)v43 + 0xC0, v86);
               u32 v89 = At<u32>((void*)v43, 0x100);
               u32 t59 = (u32)((r18 == 0x0u) ? v89 : r18);
               u32 t60 = (u32)(v89 - 0x1u);
               u32 t61 = (u32)(t59 - 0x1u);
               u64 v90 = G_7101A84F20;
               u64 v91 = G_7101A84F28;
               u32 t62 = (u32)((r18 >= t60) ? 0x0u : r18 + 1);
               At<u64>(frame, 0x10) = v90;
               At<u64>(frame, 0x18) = v91;
               u32 v92 = At<u32>((void*)v43, 0x170);
               f32 m96;
               if (v92 == 0x2u) {
                goto tail18;
               }
               {
                f32 t63 = __builtin_bit_cast(f32, (u32)v90);
                if (!(t63 > 0.0f)) {
                 goto tail18;
                }
                f32 r19 = Fn_71001A3224((u8*)v43 + 0xC0, (u8*)v88 + 0x3C, (u64)t61, (u64)t62, (frame + 0x10), v86);
                m96 = r19;
                goto tail19;
               }
               tail18:;
               {
                f32 m90;
                if (v92 == 0x3u) {
                 f32 r20 = Fn_71001A11A0((u8*)v43 + 0xC0, (u8*)v88 + 0x3C, (u64)t61, (u64)t62, (frame + 0x10), v86);
                 m90 = r20;
                } else {
                 f32 r21 = Fn_710009D860((u8*)v43 + 0xC0, (u8*)v88 + 0x3C, (u64)t61, (u64)t62, (frame + 0x10), v86);
                 m90 = r21;
                }
                m96 = m90;
               }
               tail19:;
               f32 t64 = __builtin_elementwise_fma(v48, 0.5f, r15);
               f32 r22 = Fn_fmodf(t64, v48);
               u32 m102;
               if (r22 > r15) {
                u32 t65 = (u32)((m96 <= r15) ? 1 : 0);
                u32 t66 = (u32)((!(m96 >= r22)) ? t65 : 0x0u + 1);
                m102 = t66;
               } else {
                u32 t67 = (u32)((m96 <= r15) ? 1 : 0);
                u32 t68 = (u32)((!(m96 >= r22)) ? 0x0u : t67);
                m102 = t68;
               }
               f32 t69 = m96 - r15;
               f32 t70 = v48 + t69;
               f32 r23 = Fn_fmodf(t70, v48);
               f32 t71 = v48 * 0.5f;
               f32 t72 = v48 - r23;
               f32 t73 = (r23 <= t71) ? r23 : t72;
               f32 m104;
               if (((m102 >> 0) & 1) != 0) {
                m104 = v74;
               } else {
                u64 v93 = self->mUnk08;
                f32 v94 = At<f32>((void*)v93, 0x88);
                m104 = v94;
               }
               f32 t74 = t73 / m56;
               f32 t75 = m104 - t58;
               f32 t76 = 0.0f - t74;
               f32 t77 = (t76 >= 0.0f) ? 0.0f : t74;
               f32 t78 = t77 + -1.0f;
               f32 t79 = (t78 >= 0.0f) ? 1.0f : t77;
               f32 t80 = __builtin_elementwise_fma(t75, t79, t58);
               f32 t81 = (t80 >= 0.0f) ? t80 : 0.0f;
               f32 t82 = t81 - v74;
               f32 v95 = At<f32>(frame, 0x7C);
               f32 t83 = (t82 >= 0.0f) ? v74 : t81;
               f32 t84 = t83 * v95;
               Fn_Component4110E8_Start(v33, a1, t83);
               f32 t85 = m96 + t84;
               f32 r25 = Fn_fmodf(t85, v48);
               f32 t86 = m96 + 15.0f;
               f32 r26 = Fn_fmodf(t86, v48);
               u64 v96 = At<u64>((void*)v24, 0x38);
               u64 v97 = At<u64>((void*)v32, 0x38);
               f32 v98 = At<f32>((void*)v96, 0x3C);
               f32 v99 = At<f32>((void*)v96, 0x40);
               f32 v100 = At<f32>((void*)v96, 0x44);
               f32 v101 = At<f32>((void*)v97, 0x3C);
               f32 v102 = At<f32>((void*)v97, 0x40);
               f32 t87 = v99 - v102;
               f32 v103 = At<f32>((void*)v97, 0x44);
               f32 t88 = v98 - v101;
               At<f32>(frame, 0x10) = t88;
               At<f32>(frame, 0x14) = t87;
               f32 t89 = v100 - v103;
               At<f32>(frame, 0x18) = t89;
               Floats3f r27 = Fn_7100411620(self, a1, (u8*)v43 + 0xC0, (frame + 0x10), r26);
               u64 xj27_0 = JUNK_X(0);
               u32 v104 = (u32)self->mUnk3C;
               self->mUnk30 = r27.f0;
               self->mUnk34 = r27.f1;
               self->mUnk38 = r27.f2;
               if (!(v104 != 0)) {
                self->mUnk3C = 0x1;
               }
               self->mUnk48 = r25;
               m111 = xj27_0;
              }
              m122 = m111;
             }
             m133 = m122;
            }
            m144 = m133;
           }
           m155 = m144;
          }
          m165 = m155;
         }
         m175 = m165;
        }
        m185 = m175;
       }
       m195 = m185;
      }
      m205 = m195;
     }
     m323 = m205;
     goto tail20;
    }
    tail12:;
    {
     u32 t90 = (u32)(m212 & 0x1FFFFu);
     u64 t91 = (u64)(((u64)t90 & 0xFFFFFFFF) << 4);
     u64 t92 = (u64)((u8*)a1 + 0x570160) + t91;
     u64 v105 = At<u64>((void*)t92, 0x0);
     u64 v106 = At<u64>((void*)v105, 0x0);
     u64 v107 = At<u64>((void*)v106, 0x10);
     ((void (*)(u64, f32))v107)(v105, JUNK_S(0));
     u32 v108 = self->mUnk1C;
     u64 v109 = At<u64>((void*)v105, 0x20);
     u64 m227;
     if ((u32)(v108 + 0x1u) == 0) {
      goto tail21;
     }
     {
      u64 t93 = (u64)((u64)v108 & 0x1FFFFull);
      u64 t94 = (u64)(t93 << 4);
      u64 t95 = (u64)((u8*)a1 + 0x570160) + t94;
      u64 v110 = At<u64>((void*)t95, 0x0);
      if (v110 == 0) {
       goto tail21;
      }
      u32 v111 = At<u32>((void*)v110, 0x18);
      if (v111 != v108) {
       goto tail21;
      }
      u32 v112 = (u32)At<u8>((void*)v110, 0x1C);
      u32 t96 = (u32)(v112 & 0x6u);
      if (t96 != 0x2u) {
       goto tail21;
      }
      u64 v113 = At<u64>((void*)v110, 0x0);
      u64 v114 = At<u64>((void*)v113, 0x10);
      u32 r29 = ((u32 (*)(u64))v114)(v110);
      if (r29 != 0x228A335Du) {
       goto tail21;
      }
      m227 = v110;
      goto tail23;
     }
     tail21:;
     {
      m227 = 0x0;
     }
     tail23:;
     Fn_LinkedValueOwner_UpdateLinkedValue(m227, a1);
     u64 v115 = (u64)(s32)At<u32>((void*)m227, 0x100);
     u64 t97 = (u64)(v115 << 4);
     u64 v116 = At<u64>((void*)m227, 0xF8);
     u64 t98 = (u64)((u8*)v116) + t97;
     u64 v117 = At<u64>((void*)t98, 0x0);
     u64 v118 = At<u64>((void*)v117, 0x0);
     u64 v119 = At<u64>((void*)v118, 0x60);
     f32 r31 = ((f32 (*)(u64, void*))v119)(v117, a1);
     u64 xj31_0 = JUNK_X(0);
     f32 t99 = r31 * f0;
     u32 v120 = self->mUnk44;
     f32 t100 = t99 + -15.0f;
     f32 t101 = (t100 >= 0.0f) ? t99 : 15.0f;
     u64 m314;
     if ((u32)(v120 + 0x1u) == 0) {
      m314 = xj31_0;
     } else {
      u64 t102 = (u64)((u64)v120 & 0x1FFFFull);
      u64 t103 = (u64)(t102 << 4);
      u64 t104 = (u64)((u8*)a1 + 0x570160) + t103;
      u64 v121 = At<u64>((void*)t104, 0x0);
      u64 m306;
      if (v121 == 0) {
       m306 = xj31_0;
      } else {
       u32 v122 = At<u32>((void*)v121, 0x18);
       u64 m298;
       if (v122 != v120) {
        m298 = xj31_0;
       } else {
        u32 v123 = (u32)At<u8>((void*)v121, 0x1C);
        u32 t105 = (u32)(v123 & 0x6u);
        u64 m290;
        if (t105 != 0x2u) {
         m290 = xj31_0;
        } else {
         u64 v124 = At<u64>((void*)v121, 0x0);
         u64 v125 = At<u64>((void*)v124, 0x10);
         u64 r32 = ((u64 (*)(u64, f32, f32))v125)(v121, t99, 15.0f);
         u64 m282;
         if ((u32)r32 != 0x9605AED4u) {
          m282 = r32;
         } else {
          u32 v126 = At<u32>((void*)v121, 0x90);
          u64 m274;
          if ((u32)(v126 + 0x1u) == 0) {
           m274 = r32;
          } else {
           u64 t106 = (u64)((u64)v126 & 0x1FFFFull);
           u64 t107 = (u64)(t106 << 4);
           u64 t108 = (u64)((u8*)a1 + 0x570160) + t107;
           u64 v127 = At<u64>((void*)t108, 0x0);
           u64 m267;
           if (v127 == 0) {
            m267 = r32;
           } else {
            u32 v128 = At<u32>((void*)v127, 0x18);
            u64 m260;
            if (v128 != v126) {
             m260 = r32;
            } else {
             u32 v129 = (u32)At<u8>((void*)v127, 0x1C);
             u32 t109 = (u32)(v129 & 0x6u);
             u64 m253;
             if (t109 != 0x2u) {
              m253 = r32;
             } else {
              u64 v130 = At<u64>((void*)v127, 0x0);
              u64 v131 = At<u64>((void*)v130, 0x10);
              u64 r33 = ((u64 (*)(u64))v131)(v127);
              u64 m246;
              if ((u32)r33 != 0xF0240D23u) {
               m246 = r33;
              } else {
               f32 v132 = self->mUnk48;
               u64 v133 = At<u64>((void*)v109, 0x38);
               u32 r34 = Fn_KeyIndex492D58((u8*)v127 + 0xC0, v132);
               u32 v134 = At<u32>((void*)v127, 0x100);
               u32 t110 = (u32)((r34 == 0x0u) ? v134 : r34);
               u32 t111 = (u32)(v134 - 0x1u);
               u32 t112 = (u32)(t110 - 0x1u);
               u32 t113 = (u32)((r34 >= t111) ? 0x0u : r34 + 1);
               u64 v135 = G_7101A84F20;
               u64 v136 = G_7101A84F28;
               At<u64>(frame, 0x10) = v135;
               At<u64>(frame, 0x18) = v136;
               u32 v137 = At<u32>((void*)v127, 0x170);
               f32 m235;
               if (v137 == 0x2u) {
                goto tail24;
               }
               {
                f32 t114 = __builtin_bit_cast(f32, (u32)v135);
                if (!(t114 > 0.0f)) {
                 goto tail24;
                }
                f32 r35 = Fn_71001A3224((u8*)v127 + 0xC0, (u8*)v133 + 0x3C, (u64)t112, (u64)t113, (frame + 0x10), v132);
                m235 = r35;
                goto tail25;
               }
               tail24:;
               {
                f32 m229;
                if (v137 == 0x3u) {
                 f32 r36 = Fn_71001A11A0((u8*)v127 + 0xC0, (u8*)v133 + 0x3C, (u64)t112, (u64)t113, (frame + 0x10), v132);
                 m229 = r36;
                } else {
                 f32 r37 = Fn_710009D860((u8*)v127 + 0xC0, (u8*)v133 + 0x3C, (u64)t112, (u64)t113, (frame + 0x10), v132);
                 m229 = r37;
                }
                m235 = m229;
               }
               tail25:;
               f32 t115 = t101 + m235;
               f32 v138 = At<f32>((void*)v127, 0x168);
               f32 r38 = Fn_fmodf(t115, v138);
               u64 v139 = At<u64>((void*)v24, 0x38);
               u64 v140 = At<u64>((void*)v109, 0x38);
               f32 v141 = At<f32>((void*)v139, 0x3C);
               f32 v142 = At<f32>((void*)v139, 0x40);
               f32 v143 = At<f32>((void*)v140, 0x3C);
               f32 v144 = At<f32>((void*)v140, 0x40);
               f32 v145 = At<f32>((void*)v139, 0x44);
               f32 t116 = v142 - v144;
               f32 v146 = At<f32>((void*)v140, 0x44);
               f32 t117 = v141 - v143;
               At<f32>(frame, 0x10) = t117;
               At<f32>(frame, 0x14) = t116;
               f32 t118 = v145 - v146;
               At<f32>(frame, 0x18) = t118;
               Floats3f r39 = Fn_7100411620(self, a1, (u8*)v127 + 0xC0, (frame + 0x10), r38);
               u64 xj39_0 = JUNK_X(0);
               u32 v147 = (u32)self->mUnk3C;
               self->mUnk30 = r39.f0;
               self->mUnk34 = r39.f1;
               self->mUnk38 = r39.f2;
               if (!(v147 != 0)) {
                self->mUnk3C = 0x1;
               }
               self->mUnk48 = r38;
               m246 = xj39_0;
              }
              m253 = m246;
             }
             m260 = m253;
            }
            m267 = m260;
           }
           m274 = m267;
          }
          m282 = m274;
         }
         m290 = m282;
        }
        m298 = m290;
       }
       m306 = m298;
      }
      m314 = m306;
     }
     f32 v148 = At<f32>(self, 0x7C);
     f32 t119 = v148 - f0;
     At<f32>(self, 0x7C) = t119;
     m323 = m314;
    }
    tail20:;
    m334 = m323;
    goto tail26;
   }
   tail9:;
   {
    u64 r40 = Fn_7100412E90(self, a1, f0);
    At<u32>(self, 0x7C) = 0x0;
    m334 = r40;
   }
   tail26:;
   m343 = m334;
  }
  tail8:;
  return m343;
 }
}
