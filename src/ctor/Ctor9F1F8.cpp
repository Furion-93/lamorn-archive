// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA80[] __asm__("g_71013BFA80");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_710009B8C0(void*, void*, void*) __asm__("Fn_710009B8C0");
u64 Fn_71000A07E0(u64) __asm__("Fn_71000A07E0");
u64 Fn_71000A0824(u64) __asm__("Fn_71000A0824");
void Fn_71001F8CB4(u64, void*, u64) __asm__("Fn_71001F8CB4");
u64 Fn_71002DC5CC(void*, void*, u64) __asm__("Fn_71002DC5CC");
void Fn_71002DC95C(void*, void*, void*) __asm__("Fn_71002DC95C");
void Fn_71007E3924(u64, u64) __asm__("Fn_71007E3924");
u64 Fn_71007E3938(u64, void*) __asm__("Fn_71007E3938");
u64 Fn_7100B50730(u64) __asm__("Fn_7100B50730");
u64 Fn_7100F5F21C(u64, void*) __asm__("Fn_7100F5F21C");
void Fn_7100F8B764(u64, void*, u64) __asm__("Fn_7100F8B764");
void Fn_7100F8D5F4(u64, void*, void*, void*, f32) __asm__("Fn_7100F8D5F4");
u64 Fn_FindCastEntity5EA594(u64, void*) __asm__("_Z20FindCastEntity5EA594RK8ParamSetP11EntityWorld");

struct Obj9F1F8 {
 u32 mUnk00;  // 0x00
 u8 mPad4[0x4];
 u32 mUnk08;  // 0x08
 u32 mUnk0C;  // 0x0C
 u32 mUnk10;  // 0x10
 u8 mPad14[0xE8];
 u32 mUnkFC;  // 0xFC
 u8 mPad100[0x10];
 u64 mUnk110;  // 0x110
 u64 mUnk118;  // 0x118
 u32 mUnk120;  // 0x120
 u8 mUnk124;  // 0x124
 u8 mUnk125;  // 0x125
 u8 mUnk126;  // 0x126
 u8 mUnk127;  // 0x127
 u8 mUnk128;  // 0x128
};

void Fn_710009F1F8(Obj9F1F8* self, u8* a1, u8* a2) __asm__("Fn_710009F1F8");

// 0x710009F1F8
void Fn_710009F1F8(Obj9F1F8* self, u8* a1, u8* a2) {
 alignas(16) u8 loc20[0x10];
 alignas(4) u8 loc14[0xC];
 alignas(8) u8 loc8[0xC];
 u32 v0 = self->mUnk08;
 if (!((u32)(v0 + 0x1u) == 0)) {
  u32 v1 = (u32)self->mUnk128;
  u64 t0 = (u64)((v1 == 0x0u) ? (u64)((u64)self + 0xE8) : (u64)((u64)self + 0xFC));
  f32 v2 = At<f32>((void*)t0, 0x0);
  u64 t1 = (u64)((u64)v0 & 0x1FFFFull);
  u64 t2 = (u64)((u64)((u64)a1 + 0x570160) + (t1 << 4));
  u64 v3 = At<u64>((void*)t2, 0x0);
  void* m3;
  void* m1;
  void* m2;
  if (v3 == 0) {
   goto tail0;
  }
  {
   u32 v4 = At<u32>((void*)v3, 0x18);
   if (v4 != v0) {
    goto tail0;
   }
   u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
   u32 t3 = (u32)(v5 & 0x6u);
   if (t3 != 0x2u) {
    goto tail0;
   }
   u64 v6 = At<u64>((void*)v3, 0x20);
   if (v6 == 0) {
    goto tail0;
   }
   u64 v7 = At<u64>((void*)v6, 0x38);
   m3 = (u8*)v7 + 0x3C;
   m1 = (u8*)v7 + 0x40;
   m2 = (u8*)v7 + 0x44;
   goto tail2;
  }
  tail0:;
  {
   m3 = G_71013BFA7C;
   m1 = G_71013BFA80;
   m2 = (G_71013BFA80 + 0x4);
  }
  tail2:;
  f32 t4 = __builtin_fabsf(v2);
  f32 v8 = G_71013BEEAC;
  if (!(t4 < v8)) {
   f32 v9 = At<f32>((void*)m3, 0x0);
   f32 v10 = At<f32>(a2, 0xC);
   f32 t5 = v9 - v10;
   f32 v11 = At<f32>((void*)m1, 0x0);
   f32 v12 = At<f32>(a2, 0x1C);
   f32 v13 = At<f32>((void*)m2, 0x0);
   u32 v14 = (u32)self->mUnk126;
   f32 t6 = v11 - v12;
   f32 v15 = At<f32>(a2, 0x2C);
   f32 t7 = v13 - v15;
   if (v14 != 0) {
    goto tail3;
   }
   {
    f32 v16 = At<f32>(a2, 0x14);
    f32 t8 = t6 * v16;
    f32 v17 = At<f32>(a2, 0x4);
    f32 v18 = At<f32>(a2, 0x24);
    f32 t9 = __builtin_elementwise_fma(v17, t5, t8);
    f32 t10 = __builtin_elementwise_fma(v18, t7, t9);
    f32 t11 = __builtin_fabsf(t10);
    if (!(t11 > v2)) {
     goto tail3;
    }
    goto tail4;
   }
   tail3:;
   {
    f32 v19 = At<f32>(a2, 0x0);
    f32 t12 = v2 * v2;
    f32 v20 = At<f32>(a2, 0x10);
    f32 t13 = t6 * v20;
    f32 v21 = At<f32>(a2, 0x20);
    f32 t14 = __builtin_elementwise_fma(v19, t5, t13);
    f32 v22 = At<f32>(a2, 0x8);
    f32 v23 = At<f32>(a2, 0x18);
    f32 v24 = At<f32>(a2, 0x28);
    f32 t15 = t6 * v23;
    f32 t16 = __builtin_elementwise_fma(v21, t7, t14);
    f32 t17 = __builtin_elementwise_fma(v22, t5, t15);
    f32 t18 = __builtin_elementwise_fma(v24, t7, t17);
    f32 t19 = __builtin_elementwise_fma(t16, t16, 0.0f);
    f32 t20 = __builtin_elementwise_fma(t18, t18, t19);
    if (t20 <= t12) {
     u32 v25 = self->mUnk120;
     self->mUnk0C = v0;
     self->mUnk128 = 0x0;
     u32 t21 = (u32)(v25 + 0x1u);
     self->mUnk125 = 0x1;
     self->mUnk120 = t21;
     self->mUnkFC = 0xBF800000;
     u32 v26 = (u32)self->mUnk124;
     u64 m105;
     u64 m107;
     u64 m106;
     if (!(v26 != 0)) {
      goto tail5;
     }
     {
      u64 v27 = At<u64>((void*)t2, 0x0);
      u64 m95;
      u64 m91;
      u64 m97;
      u64 m96;
      if (v27 == 0) {
       goto tail5;
      }
      {
       u32 v28 = At<u32>((void*)v27, 0x18);
       if (v28 != v0) {
        goto tail5;
       }
       u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
       u32 t22 = (u32)(v29 & 0x6u);
       if (t22 != 0x2u) {
        goto tail5;
       }
       u64 v30 = At<u64>((void*)v27, 0x20);
       if (v30 == 0) {
        m91 = v30;
        goto tail6;
       }
       u64 v31 = At<u64>((void*)v30, 0xF0);
       u64 v32 = (u64)(s32)At<u32>((void*)v30, 0xE8);
       u64 m10;
       u64 m16;
       if ((u32)v32 == 0) {
        m10 = v31;
        goto tail8;
       }
       {
        u64 t23 = (u64)(v32 << 2);
        u64 l0 = v31;
        u64 l1 = t23;
        for (;;) {
         u32 v33 = At<u32>((void*)l0, 0x0);
         if (v33 == 0xD898656Du) {
          m10 = l0;
          goto tail8;
         } else {
          u64 t24 = (u64)(l1 - 0x4ull);
          if (l1 != 0x4ull) {
           u64 nl0 = (u64)((u64)l0 + 0x4);
           u64 nl1 = t24;
           l0 = nl0;
           l1 = nl1;
           continue;
          } else {
           break;
          }
         }
        }
        m16 = (u64)(u64)G_71013CE3C0;
        goto tail9;
       }
       tail8:;
       {
        u64 t25 = (u64)&((f32*)(v31))[v32];
        u64 m13;
        if (m10 == t25) {
         m13 = (u64)(u64)G_71013CE3C0;
        } else {
         u64 v34 = At<u64>((void*)v30, 0xB0);
         u64 t26 = (u64)(m10 - v31);
         u64 t27 = (u64)(v34 + t26);
         m13 = t27;
        }
        m16 = m13;
       }
       tail9:;
       u32 v35 = At<u32>((void*)m16, 0x0);
       if ((u32)(v35 + 0x1u) == 0) {
        goto tail5;
       }
       u64 t28 = (u64)((u64)v35 & 0x1FFFFull);
       u64 t29 = (u64)(t28 << 4);
       u64 t30 = (u64)((u8*)a1 + 0x570160) + t29;
       u64 v36 = At<u64>((void*)t30, 0x0);
       u64 m87;
       u64 m89;
       u64 m88;
       if (v36 == 0) {
        m87 = v36;
        m89 = 0x0;
        m88 = 0x0;
       } else {
        u32 v37 = At<u32>((void*)v36, 0x18);
        if (v37 != v35) {
         goto tail5;
        }
        u32 v38 = (u32)At<u8>((void*)v36, 0x1C);
        u32 t31 = (u32)(v38 & 0x6u);
        if (t31 != 0x2u) {
         goto tail5;
        }
        u64 v39 = At<u64>((void*)v36, 0x0);
        u64 v40 = At<u64>((void*)v39, 0x10);
        u64 r0 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v40)(v36, t12, t20, 0.0f, t19, t16, v24, v22, v23);
        if ((u32)r0 != 0xD898656Du) {
         goto tail5;
        }
        u32 v41 = self->mUnk00;
        Fn_71001F8CB4(v36, a1, (u64)v41);
        u64 v42 = At<u64>((void*)v30, 0xF0);
        u64 v43 = (u64)(s32)At<u32>((void*)v30, 0xE8);
        u64 m24;
        u64 m28;
        if ((u32)v43 == 0) {
         m24 = v42;
         goto tail10;
        }
        {
         u64 t32 = (u64)(v43 << 2);
         u64 l2 = v42;
         u64 l3 = t32;
         for (;;) {
          u32 v44 = At<u32>((void*)l2, 0x0);
          if (v44 == 0x331613D1u) {
           m24 = l2;
           goto tail10;
          } else {
           u64 t33 = (u64)(l3 - 0x4ull);
           if (l3 != 0x4ull) {
            u64 nl2 = (u64)((u64)l2 + 0x4);
            u64 nl3 = t33;
            l2 = nl2;
            l3 = nl3;
            continue;
           } else {
            break;
           }
          }
         }
         m28 = (u64)(u64)G_71013CE3C0;
         goto tail11;
        }
        tail10:;
        {
         u64 t34 = (u64)&((f32*)(v42))[v43];
         u64 m25;
         if (m24 == t34) {
          m25 = (u64)(u64)G_71013CE3C0;
         } else {
          u64 v45 = At<u64>((void*)v30, 0xB0);
          u64 t35 = (u64)(m24 - v42);
          u64 t36 = (u64)(v45 + t35);
          m25 = t36;
         }
         m28 = m25;
        }
        tail11:;
        u32 v46 = At<u32>((void*)m28, 0x0);
        u64 m42;
        if (!((u32)(v46 + 0x1u) != 0)) {
         goto tail12;
        }
        {
         u64 t37 = (u64)((u64)v46 & 0x1FFFFull);
         u64 t38 = (u64)(t37 << 4);
         u64 t39 = (u64)((u8*)a1 + 0x570160) + t38;
         u64 v47 = At<u64>((void*)t39, 0x0);
         u64 m34;
         if (v47 == 0) {
          goto tail13;
         }
         {
          u32 v48 = At<u32>((void*)v47, 0x18);
          if (v48 != v46) {
           goto tail13;
          }
          u32 v49 = (u32)At<u8>((void*)v47, 0x1C);
          u32 t40 = (u32)(v49 & 0x6u);
          if (t40 != 0x2u) {
           goto tail13;
          }
          m34 = v47;
          goto tail15;
         }
         tail13:;
         {
          m34 = 0x0;
         }
         tail15:;
         u64 r2 = Fn_7100B50730(m34);
         if (r2 == 0) {
          goto tail12;
         }
         u64 v50 = At<u64>((void*)r2, 0x0);
         u64 v51 = At<u64>((void*)v50, 0x10);
         u64 r3 = ((u64 (*)(u64))v51)(r2);
         if ((u32)r3 != 0x331613D1u) {
          goto tail12;
         }
         m42 = r2;
         goto tail16;
        }
        tail12:;
        {
         m42 = 0x0;
        }
        tail16:;
        u64 v52 = At<u64>((void*)v30, 0xF0);
        u64 v53 = (u64)(s32)At<u32>((void*)v30, 0xE8);
        u64 m45;
        u64 m49;
        if ((u32)v53 == 0) {
         m45 = v52;
         goto tail17;
        }
        {
         u64 t41 = (u64)(v53 << 2);
         u64 l4 = v52;
         u64 l5 = t41;
         for (;;) {
          u32 v54 = At<u32>((void*)l4, 0x0);
          if (v54 == 0x80B94FCDu) {
           m45 = l4;
           goto tail17;
          } else {
           u64 t42 = (u64)(l5 - 0x4ull);
           if (l5 != 0x4ull) {
            u64 nl4 = (u64)((u64)l4 + 0x4);
            u64 nl5 = t42;
            l4 = nl4;
            l5 = nl5;
            continue;
           } else {
            break;
           }
          }
         }
         m49 = (u64)(u64)G_71013CE3C0;
         goto tail18;
        }
        tail17:;
        {
         u64 t43 = (u64)&((f32*)(v52))[v53];
         u64 m46;
         if (m45 == t43) {
          m46 = (u64)(u64)G_71013CE3C0;
         } else {
          u64 v55 = At<u64>((void*)v30, 0xB0);
          u64 t44 = (u64)(m45 - v52);
          u64 t45 = (u64)(v55 + t44);
          m46 = t45;
         }
         m49 = m46;
        }
        tail18:;
        u32 v56 = At<u32>((void*)m49, 0x0);
        u64 m63;
        if (!((u32)(v56 + 0x1u) != 0)) {
         goto tail19;
        }
        {
         u64 t46 = (u64)((u64)v56 & 0x1FFFFull);
         u64 t47 = (u64)(t46 << 4);
         u64 t48 = (u64)((u8*)a1 + 0x570160) + t47;
         u64 v57 = At<u64>((void*)t48, 0x0);
         u64 m55;
         if (v57 == 0) {
          goto tail20;
         }
         {
          u32 v58 = At<u32>((void*)v57, 0x18);
          if (v58 != v56) {
           goto tail20;
          }
          u32 v59 = (u32)At<u8>((void*)v57, 0x1C);
          u32 t49 = (u32)(v59 & 0x6u);
          if (t49 != 0x2u) {
           goto tail20;
          }
          m55 = v57;
          goto tail22;
         }
         tail20:;
         {
          m55 = 0x0;
         }
         tail22:;
         u64 r4 = Fn_71000A07E0(m55);
         if (r4 == 0) {
          goto tail19;
         }
         u64 v60 = At<u64>((void*)r4, 0x0);
         u64 v61 = At<u64>((void*)v60, 0x10);
         u64 r5 = ((u64 (*)(u64))v61)(r4);
         if ((u32)r5 != 0x80B94FCDu) {
          goto tail19;
         }
         m63 = r4;
         goto tail23;
        }
        tail19:;
        {
         m63 = 0x0;
        }
        tail23:;
        u64 v62 = At<u64>((void*)v30, 0xF0);
        u64 v63 = (u64)(s32)At<u32>((void*)v30, 0xE8);
        u64 m66;
        u64 m70;
        if ((u32)v63 == 0) {
         m66 = v62;
         goto tail24;
        }
        {
         u64 t50 = (u64)(v63 << 2);
         u64 l6 = v62;
         u64 l7 = t50;
         for (;;) {
          u32 v64 = At<u32>((void*)l6, 0x0);
          if (v64 == 0xAB603065u) {
           m66 = l6;
           goto tail24;
          } else {
           u64 t51 = (u64)(l7 - 0x4ull);
           if (l7 != 0x4ull) {
            u64 nl6 = (u64)((u64)l6 + 0x4);
            u64 nl7 = t51;
            l6 = nl6;
            l7 = nl7;
            continue;
           } else {
            break;
           }
          }
         }
         m70 = (u64)(u64)G_71013CE3C0;
         goto tail25;
        }
        tail24:;
        {
         u64 t52 = (u64)&((f32*)(v62))[v63];
         u64 m67;
         if ((u8*)m66 == (u8*)t52) {
          m67 = (u64)(u64)G_71013CE3C0;
         } else {
          u64 v65 = At<u64>((void*)v30, 0xB0);
          u64 t53 = (u64)(m66 - v62);
          u64 t54 = (u64)(v65 + t53);
          m67 = t54;
         }
         m70 = m67;
        }
        tail25:;
        u32 v66 = At<u32>((void*)m70, 0x0);
        u64 m84;
        if (!((u32)(v66 + 0x1u) != 0)) {
         goto tail26;
        }
        {
         u64 t55 = (u64)((u64)v66 & 0x1FFFFull);
         u64 t56 = (u64)(t55 << 4);
         u64 t57 = (u64)((u8*)a1 + 0x570160) + t56;
         u64 v67 = At<u64>((void*)t57, 0x0);
         u64 m76;
         if (v67 == 0) {
          goto tail27;
         }
         {
          u32 v68 = At<u32>((void*)v67, 0x18);
          if (v68 != v66) {
           goto tail27;
          }
          u32 v69 = (u32)At<u8>((void*)v67, 0x1C);
          u32 t58 = (u32)(v69 & 0x6u);
          if (t58 != 0x2u) {
           goto tail27;
          }
          m76 = v67;
          goto tail29;
         }
         tail27:;
         {
          m76 = 0x0;
         }
         tail29:;
         u64 r6 = Fn_71000A0824(m76);
         if (r6 == 0) {
          goto tail26;
         }
         u64 v70 = At<u64>((void*)r6, 0x0);
         u64 v71 = At<u64>((void*)v70, 0x10);
         u64 r7 = ((u64 (*)(u64))v71)(r6);
         if (!((u32)r7 == 0xAB603065u)) {
          goto tail26;
         }
         m84 = r6;
         goto tail31;
        }
        tail26:;
        {
         m84 = 0x0;
        }
        tail31:;
        m87 = m42;
        m89 = m84;
        m88 = m63;
       }
       m95 = m87;
       m97 = m89;
       m96 = m88;
       goto tail32;
      }
      tail6:;
      {
       m95 = 0x0;
       m97 = m91;
       m96 = 0x0;
      }
      tail32:;
      m105 = m95;
      m107 = m97;
      m106 = m96;
      goto tail33;
     }
     tail5:;
     {
      m105 = 0x0;
      m107 = 0x0;
      m106 = 0x0;
     }
     tail33:;
     u32 v72 = (u32)self->mUnk127;
     u32 m177;
     if (v72 == 0) {
      self->mUnk08 = 0xFFFFFFFF;
      self->mUnk10 = 0xFFFFFFFF;
      m177 = 0xFFFFFFFF;
      goto tail34;
     }
     {
      u32 v73 = self->mUnk10;
      u32 m108;
      if ((u32)(v73 + 0x1u) != 0) {
       u32 v74 = At<u32>(self, 0x104);
       m108 = v74;
       goto tail35;
      } else {
       u32 v75 = self->mUnk08;
       m177 = v75;
       goto tail34;
      }
      tail35:;
      {
       self->mUnk08 = v73;
       At<u32>(self, 0x100) = m108;
       self->mUnk10 = 0xFFFFFFFF;
       At<u32>(self, 0x104) = 0xFFFFFFFF;
       Fn_71002DC95C(self, a1, a2);
       u32 v76 = self->mUnk08;
       if ((u32)(v76 + 0x1u) == 0) {
        u32 v77 = At<u32>(self, 0x100);
        if (!((u32)(v77 + 0x1u) == 0)) {
         goto tail37;
        }
       } else {
        u64 t59 = (u64)((u64)v76 & 0x1FFFFull);
        u64 t60 = (u64)(t59 << 4);
        u64 t61 = (u64)((u8*)a1 + 0x570160) + t60;
        u64 v78 = At<u64>((void*)t61, 0x0);
        if (v78 == 0) {
         goto tail37;
        }
        u32 v79 = At<u32>((void*)v78, 0x18);
        if (v79 != v76) {
         goto tail37;
        }
        u32 v80 = (u32)At<u8>((void*)v78, 0x1C);
        u32 t62 = (u32)(v80 & 0x6u);
        if (t62 != 0x2u) {
         goto tail37;
        }
        u64 v81 = At<u64>((void*)v78, 0x20);
        if (v81 == 0) {
         goto tail37;
        }
        u32 v82 = (u32)At<u8>((void*)v81, 0x1C);
        u32 t63 = (u32)(v82 & 0xF8u);
        if (!(t63 != 0xD8u)) {
         goto tail37;
        }
       }
       goto tail42;
       tail37:;
       {
        new ((loc20 + 0x0)) Result(Fn_710009B8C0(self, a1, a2));
        u32 v83 = (u32)At<u8>(loc20, 0xC);
        if (v83 != 0) {
         u64 v84 = At<u64>(loc20, 0x0);
         At<u64>(self, 0x38) = v84;
         u32 v85 = At<u32>(loc20, 0x8);
         At<u32>(self, 0x40) = v85;
        } else {
         u32 v86 = self->mUnk08;
         void* m130;
         void* m129;
         void* m128;
         if ((u32)(v86 + 0x1u) == 0) {
          m130 = (G_71013BFA80 + 0x4);
          m129 = G_71013BFA80;
          m128 = G_71013BFA7C;
         } else {
          u64 t64 = (u64)((u64)v86 & 0x1FFFFull);
          u64 t65 = (u64)(t64 << 4);
          u64 t66 = (u64)((u8*)a1 + 0x570160) + t65;
          u64 v87 = At<u64>((void*)t66, 0x0);
          void* m126;
          void* m125;
          void* m124;
          if (v87 == 0) {
           m126 = (G_71013BFA80 + 0x4);
           m125 = G_71013BFA80;
           m124 = G_71013BFA7C;
          } else {
           u32 v88 = At<u32>((void*)v87, 0x18);
           void* m122;
           void* m121;
           void* m120;
           if (v88 != v86) {
            m122 = (G_71013BFA80 + 0x4);
            m121 = G_71013BFA80;
            m120 = G_71013BFA7C;
           } else {
            u32 v89 = (u32)At<u8>((void*)v87, 0x1C);
            u32 t67 = (u32)(v89 & 0x6u);
            void* m118;
            void* m117;
            void* m116;
            if (t67 != 0x2u) {
             m118 = (G_71013BFA80 + 0x4);
             m117 = G_71013BFA80;
             m116 = G_71013BFA7C;
            } else {
             u64 v90 = At<u64>((void*)v87, 0x20);
             void* m115;
             void* m114;
             void* m113;
             if (v90 == 0) {
              m115 = (G_71013BFA80 + 0x4);
              m114 = G_71013BFA80;
              m113 = G_71013BFA7C;
             } else {
              u64 v91 = At<u64>((void*)v90, 0x38);
              m115 = (u8*)v91 + 0x44;
              m114 = (u8*)v91 + 0x40;
              m113 = (u8*)v91 + 0x3C;
             }
             m118 = m115;
             m117 = m114;
             m116 = m113;
            }
            m122 = m118;
            m121 = m117;
            m120 = m116;
           }
           m126 = m122;
           m125 = m121;
           m124 = m120;
          }
          m130 = m126;
          m129 = m125;
          m128 = m124;
         }
         f32 v92 = At<f32>((void*)m130, 0x0);
         f32 v93 = At<f32>((void*)m129, 0x0);
         f32 v94 = At<f32>((void*)m128, 0x0);
         At<f32>(self, 0x38) = v94;
         At<f32>(self, 0x3C) = v93;
         At<f32>(self, 0x40) = v92;
        }
        if (m105 != 0) {
         u64 v95 = At<u64>((void*)m105, 0x30);
         u32 v96 = (u32)At<u8>((void*)v95, 0x28);
         if (!(v96 != 0)) {
          u32 v97 = self->mUnk00;
          if (!((u32)(v97 + 0x1u) == 0)) {
           u64 t68 = (u64)((u64)v97 & 0x1FFFFull);
           u64 t69 = (u64)(t68 << 4);
           u64 t70 = (u64)((u8*)a1 + 0x570160) + t69;
           u64 v98 = At<u64>((void*)t70, 0x0);
           if (!(v98 == 0)) {
            u32 v99 = At<u32>((void*)v98, 0x18);
            if (!(v99 != v97)) {
             u32 v100 = (u32)At<u8>((void*)v98, 0x1C);
             u32 t71 = (u32)(v100 & 0x6u);
             if (!(t71 != 0x2u)) {
              u64 v101 = At<u64>((void*)v98, 0x20);
              if (!(v101 == 0)) {
               u64 r10 = Fn_FindCastEntity5EA594(v101, a1);
               if (!(r10 == 0)) {
                u64 v102 = At<u64>((void*)m105, 0x30);
                Fn_7100F8B764(r10, (u8*)self + 0x38, v102);
               }
              }
             }
            }
           }
          }
         }
         goto tail43;
        }
        {
         if (!(m107 != 0)) {
          goto tail43;
         }
         u32 v103 = self->mUnk00;
         if ((u32)(v103 + 0x1u) == 0) {
          goto tail43;
         }
         u64 t72 = (u64)((u64)v103 & 0x1FFFFull);
         u64 t73 = (u64)(t72 << 4);
         u64 t74 = (u64)((u8*)a1 + 0x570160) + t73;
         u64 v104 = At<u64>((void*)t74, 0x0);
         if (v104 == 0) {
          goto tail43;
         }
         u32 v105 = At<u32>((void*)v104, 0x18);
         if (v105 != v103) {
          goto tail43;
         }
         u32 v106 = (u32)At<u8>((void*)v104, 0x1C);
         u32 t75 = (u32)(v106 & 0x6u);
         if (t75 != 0x2u) {
          goto tail43;
         }
         u64 v107 = At<u64>((void*)v104, 0x20);
         if (v107 == 0) {
          goto tail43;
         }
         u64 r12 = Fn_7100F5F21C(v107, a1);
         if (r12 == 0) {
          goto tail43;
         }
         u64 v108 = At<u64>((void*)m107, 0x30);
         u32 v109 = (u32)At<u8>((void*)v108, 0xD);
         if (v109 == 0) {
          u32 v110 = (u32)At<u8>((void*)v108, 0xC);
          At<u8>((void*)r12, 0x71) = (u8)v110;
          goto tail43;
         }
         u32 v111 = self->mUnk08;
         if (!((u32)(v111 + 0x1u) == 0)) {
          u64 t76 = (u64)((u64)v111 & 0x1FFFFull);
          u64 t77 = (u64)(t76 << 4);
          u64 t78 = (u64)((u8*)a1 + 0x570160) + t77;
          u64 v112 = At<u64>((void*)t78, 0x0);
          if (!(v112 == 0)) {
           u32 v113 = At<u32>((void*)v112, 0x18);
           if (!(v113 != v111)) {
            u32 v114 = (u32)At<u8>((void*)v112, 0x1C);
            u32 t79 = (u32)(v114 & 0x6u);
            if (!(t79 != 0x2u)) {
             u64 v115 = At<u64>((void*)v112, 0x20);
             if (!(v115 == 0)) {
              u64 v116 = At<u64>((void*)v115, 0x38);
              f32 v117 = At<f32>((void*)v108, 0x8);
              f32 v118 = At<f32>((void*)v116, 0xC);
              f32 v119 = At<f32>((void*)v116, 0x1C);
              f32 v120 = At<f32>((void*)v116, 0x2C);
              At<f32>(loc14, 0x0) = v118;
              At<f32>(loc14, 0x4) = v119;
              At<f32>(loc14, 0x8) = v120;
              f32 v121 = At<f32>((void*)v116, 0x14);
              f32 v122 = At<f32>((void*)v116, 0x4);
              At<u8>(loc20, 0xC) = 0x0;
              At<f32>(loc8, 0x0) = v122;
              At<f32>(loc8, 0x4) = v121;
              f32 v123 = At<f32>((void*)v116, 0x24);
              At<f32>(loc8, 0x8) = v123;
              Fn_7100F8D5F4(r12, (loc14 + 0x0), (loc8 + 0x0), (loc20 + 0x0), v117);
             }
            }
           }
          }
          goto tail43;
         }
         goto tail52;
        }
        tail43:;
        {
         u32 v124 = self->mUnk08;
         if (!((u32)(v124 + 0x1u) == 0)) {
          u64 t80 = (u64)((u64)v124 & 0x1FFFFull);
          u64 t81 = (u64)(t80 << 4);
          u64 t82 = (u64)((u8*)a1 + 0x570160) + t81;
          u64 v125 = At<u64>((void*)t82, 0x0);
          if (!(v125 == 0)) {
           u32 v126 = At<u32>((void*)v125, 0x18);
           if (!(v126 != v124)) {
            u32 v127 = (u32)At<u8>((void*)v125, 0x1C);
            u32 t83 = (u32)(v127 & 0x6u);
            if (!(t83 != 0x2u)) {
             u64 v128 = At<u64>((void*)v125, 0x20);
             if (!(v128 == 0)) {
              u64 v129 = At<u64>((void*)v128, 0xF0);
              u64 v130 = (u64)(s32)At<u32>((void*)v128, 0xE8);
              u64 m146;
              u64 m151;
              if ((u32)v130 == 0) {
               m146 = v129;
               goto tail53;
              }
              {
               u64 t84 = (u64)(v130 << 2);
               u64 l8 = v129;
               u64 l9 = t84;
               for (;;) {
                u32 v131 = At<u32>((void*)l8, 0x0);
                if (v131 == 0x331613D1u) {
                 m146 = l8;
                 goto tail53;
                } else {
                 u64 t85 = (u64)(l9 - 0x4ull);
                 if (l9 != 0x4ull) {
                  u64 nl8 = (u64)((u64)l8 + 0x4);
                  u64 nl9 = t85;
                  l8 = nl8;
                  l9 = nl9;
                  continue;
                 } else {
                  break;
                 }
                }
               }
               m151 = (u64)(u64)G_71013CE3C0;
               goto tail54;
              }
              tail53:;
              {
               u64 t86 = (u64)&((f32*)(v129))[v130];
               u64 m147;
               if (m146 == t86) {
                m147 = (u64)(u64)G_71013CE3C0;
               } else {
                u64 v132 = At<u64>((void*)v128, 0xB0);
                u64 t87 = (u64)(m146 - v129);
                u64 t88 = (u64)(v132 + t87);
                m147 = t88;
               }
               m151 = m147;
              }
              tail54:;
              u32 v133 = At<u32>((void*)m151, 0x0);
              if (!((u32)(v133 + 0x1u) == 0)) {
               u64 t89 = (u64)((u64)v133 & 0x1FFFFull);
               u64 t90 = (u64)(t89 << 4);
               u64 t91 = (u64)((u8*)a1 + 0x570160) + t90;
               u64 v134 = At<u64>((void*)t91, 0x0);
               u64 m157;
               if (v134 == 0) {
                goto tail55;
               }
               {
                u32 v135 = At<u32>((void*)v134, 0x18);
                if (v135 != v133) {
                 goto tail55;
                }
                u32 v136 = (u32)At<u8>((void*)v134, 0x1C);
                u32 t92 = (u32)(v136 & 0x6u);
                if (t92 != 0x2u) {
                 goto tail55;
                }
                m157 = v134;
                goto tail57;
               }
               tail55:;
               {
                m157 = 0x0;
               }
               tail57:;
               u64 r14 = Fn_7100B50730(m157);
               if (!(r14 == 0)) {
                u64 v137 = At<u64>((void*)r14, 0x0);
                u64 v138 = At<u64>((void*)v137, 0x10);
                u64 r15 = ((u64 (*)(u64))v138)(r14);
                if (!((u32)r15 != 0x331613D1u)) {
                 u64 v139 = At<u64>((void*)r14, 0x30);
                 u32 v140 = (u32)At<u8>((void*)v139, 0x28);
                 if (!(v140 == 0)) {
                  self->mUnk128 = 0x1;
                 }
                }
               }
              }
             }
            }
           }
          }
         }
        }
        tail52:;
       }
       tail42:;
      }
      goto tail58;
     }
     tail34:;
     {
      u64 r16 = Fn_71002DC5CC(self, a1, (u64)m177);
      u64 t93 = (u64)(r16 >> 32);
      self->mUnk10 = (u32)r16;
      At<u32>(self, 0x104) = (u32)t93;
      if ((u32)((u32)r16 + 0x1u) != 0) {
       self->mUnk08 = (u32)r16;
       At<u32>(self, 0x100) = (u32)t93;
       self->mUnk10 = 0xFFFFFFFF;
       At<u32>(self, 0x104) = 0xFFFFFFFF;
       Fn_71002DC95C(self, a1, a2);
       u32 v141 = self->mUnk08;
       if ((u32)(v141 + 0x1u) == 0) {
        u32 v142 = At<u32>(self, 0x100);
        if (!((u32)(v142 + 0x1u) == 0)) {
         goto tail59;
        }
       } else {
        u64 t94 = (u64)((u64)v141 & 0x1FFFFull);
        u64 t95 = (u64)(t94 << 4);
        u64 t96 = (u64)((u8*)a1 + 0x570160) + t95;
        u64 v143 = At<u64>((void*)t96, 0x0);
        if (v143 == 0) {
         goto tail59;
        }
        u32 v144 = At<u32>((void*)v143, 0x18);
        if (v144 != v141) {
         goto tail59;
        }
        u32 v145 = (u32)At<u8>((void*)v143, 0x1C);
        u32 t97 = (u32)(v145 & 0x6u);
        if (t97 != 0x2u) {
         goto tail59;
        }
        u64 v146 = At<u64>((void*)v143, 0x20);
        if (v146 == 0) {
         goto tail59;
        }
        u32 v147 = (u32)At<u8>((void*)v146, 0x1C);
        u32 t98 = (u32)(v147 & 0xF8u);
        if (!(t98 != 0xD8u)) {
         goto tail59;
        }
       }
       goto tail64;
       tail59:;
       {
        new ((loc20 + 0x0)) Result(Fn_710009B8C0(self, a1, a2));
        u32 v148 = (u32)At<u8>(loc20, 0xC);
        if (v148 != 0) {
         u64 v149 = At<u64>(loc20, 0x0);
         At<u64>(self, 0x38) = v149;
         u32 v150 = At<u32>(loc20, 0x8);
         At<u32>(self, 0x40) = v150;
        } else {
         u32 v151 = self->mUnk08;
         void* m199;
         void* m198;
         void* m197;
         if ((u32)(v151 + 0x1u) == 0) {
          m199 = (G_71013BFA80 + 0x4);
          m198 = G_71013BFA80;
          m197 = G_71013BFA7C;
         } else {
          u64 t99 = (u64)((u64)v151 & 0x1FFFFull);
          u64 t100 = (u64)(t99 << 4);
          u64 t101 = (u64)((u8*)a1 + 0x570160) + t100;
          u64 v152 = At<u64>((void*)t101, 0x0);
          void* m195;
          void* m194;
          void* m193;
          if (v152 == 0) {
           m195 = (G_71013BFA80 + 0x4);
           m194 = G_71013BFA80;
           m193 = G_71013BFA7C;
          } else {
           u32 v153 = At<u32>((void*)v152, 0x18);
           void* m191;
           void* m190;
           void* m189;
           if (v153 != v151) {
            m191 = (G_71013BFA80 + 0x4);
            m190 = G_71013BFA80;
            m189 = G_71013BFA7C;
           } else {
            u32 v154 = (u32)At<u8>((void*)v152, 0x1C);
            u32 t102 = (u32)(v154 & 0x6u);
            void* m187;
            void* m186;
            void* m185;
            if (t102 != 0x2u) {
             m187 = (G_71013BFA80 + 0x4);
             m186 = G_71013BFA80;
             m185 = G_71013BFA7C;
            } else {
             u64 v155 = At<u64>((void*)v152, 0x20);
             void* m184;
             void* m183;
             void* m182;
             if (v155 == 0) {
              m184 = (G_71013BFA80 + 0x4);
              m183 = G_71013BFA80;
              m182 = G_71013BFA7C;
             } else {
              u64 v156 = At<u64>((void*)v155, 0x38);
              m184 = (u8*)v156 + 0x44;
              m183 = (u8*)v156 + 0x40;
              m182 = (u8*)v156 + 0x3C;
             }
             m187 = m184;
             m186 = m183;
             m185 = m182;
            }
            m191 = m187;
            m190 = m186;
            m189 = m185;
           }
           m195 = m191;
           m194 = m190;
           m193 = m189;
          }
          m199 = m195;
          m198 = m194;
          m197 = m193;
         }
         f32 v157 = At<f32>((void*)m199, 0x0);
         f32 v158 = At<f32>((void*)m198, 0x0);
         f32 v159 = At<f32>((void*)m197, 0x0);
         At<f32>(self, 0x38) = v159;
         At<f32>(self, 0x3C) = v158;
         At<f32>(self, 0x40) = v157;
        }
        if (m105 != 0) {
         u64 v160 = At<u64>((void*)m105, 0x30);
         u32 v161 = (u32)At<u8>((void*)v160, 0x28);
         if (!(v161 != 0)) {
          u32 v162 = self->mUnk00;
          if (!((u32)(v162 + 0x1u) == 0)) {
           u64 t103 = (u64)((u64)v162 & 0x1FFFFull);
           u64 t104 = (u64)(t103 << 4);
           u64 t105 = (u64)((u8*)a1 + 0x570160) + t104;
           u64 v163 = At<u64>((void*)t105, 0x0);
           if (!(v163 == 0)) {
            u32 v164 = At<u32>((void*)v163, 0x18);
            if (!(v164 != v162)) {
             u32 v165 = (u32)At<u8>((void*)v163, 0x1C);
             u32 t106 = (u32)(v165 & 0x6u);
             if (!(t106 != 0x2u)) {
              u64 v166 = At<u64>((void*)v163, 0x20);
              if (!(v166 == 0)) {
               u64 r19 = Fn_FindCastEntity5EA594(v166, a1);
               if (!(r19 == 0)) {
                u64 v167 = At<u64>((void*)m105, 0x30);
                Fn_7100F8B764(r19, (u8*)self + 0x38, v167);
               }
              }
             }
            }
           }
          }
         }
         goto tail65;
        }
        {
         if (!(m107 != 0)) {
          goto tail65;
         }
         u32 v168 = self->mUnk00;
         if ((u32)(v168 + 0x1u) == 0) {
          goto tail65;
         }
         u64 t107 = (u64)((u64)v168 & 0x1FFFFull);
         u64 t108 = (u64)(t107 << 4);
         u64 t109 = (u64)((u8*)a1 + 0x570160) + t108;
         u64 v169 = At<u64>((void*)t109, 0x0);
         if (v169 == 0) {
          goto tail65;
         }
         u32 v170 = At<u32>((void*)v169, 0x18);
         if (v170 != v168) {
          goto tail65;
         }
         u32 v171 = (u32)At<u8>((void*)v169, 0x1C);
         u32 t110 = (u32)(v171 & 0x6u);
         if (t110 != 0x2u) {
          goto tail65;
         }
         u64 v172 = At<u64>((void*)v169, 0x20);
         if (v172 == 0) {
          goto tail65;
         }
         u64 r21 = Fn_7100F5F21C(v172, a1);
         if (r21 == 0) {
          goto tail65;
         }
         u64 v173 = At<u64>((void*)m107, 0x30);
         u32 v174 = (u32)At<u8>((void*)v173, 0xD);
         if (v174 == 0) {
          u32 v175 = (u32)At<u8>((void*)v173, 0xC);
          At<u8>((void*)r21, 0x71) = (u8)v175;
          goto tail65;
         }
         u32 v176 = self->mUnk08;
         if (!((u32)(v176 + 0x1u) == 0)) {
          u64 t111 = (u64)((u64)v176 & 0x1FFFFull);
          u64 t112 = (u64)(t111 << 4);
          u64 t113 = (u64)((u8*)a1 + 0x570160) + t112;
          u64 v177 = At<u64>((void*)t113, 0x0);
          if (!(v177 == 0)) {
           u32 v178 = At<u32>((void*)v177, 0x18);
           if (!(v178 != v176)) {
            u32 v179 = (u32)At<u8>((void*)v177, 0x1C);
            u32 t114 = (u32)(v179 & 0x6u);
            if (!(t114 != 0x2u)) {
             u64 v180 = At<u64>((void*)v177, 0x20);
             if (!(v180 == 0)) {
              u64 v181 = At<u64>((void*)v180, 0x38);
              f32 v182 = At<f32>((void*)v173, 0x8);
              f32 v183 = At<f32>((void*)v181, 0xC);
              f32 v184 = At<f32>((void*)v181, 0x1C);
              f32 v185 = At<f32>((void*)v181, 0x2C);
              At<f32>(loc14, 0x0) = v183;
              At<f32>(loc14, 0x4) = v184;
              At<f32>(loc14, 0x8) = v185;
              f32 v186 = At<f32>((void*)v181, 0x14);
              f32 v187 = At<f32>((void*)v181, 0x4);
              At<u8>(loc20, 0xC) = 0x0;
              At<f32>(loc8, 0x0) = v187;
              At<f32>(loc8, 0x4) = v186;
              f32 v188 = At<f32>((void*)v181, 0x24);
              At<f32>(loc8, 0x8) = v188;
              Fn_7100F8D5F4(r21, (loc14 + 0x0), (loc8 + 0x0), (loc20 + 0x0), v182);
             }
            }
           }
          }
          goto tail65;
         }
         goto tail74;
        }
        tail65:;
        {
         u32 v189 = self->mUnk08;
         if (!((u32)(v189 + 0x1u) == 0)) {
          u64 t115 = (u64)((u64)v189 & 0x1FFFFull);
          u64 t116 = (u64)(t115 << 4);
          u64 t117 = (u64)((u8*)a1 + 0x570160) + t116;
          u64 v190 = At<u64>((void*)t117, 0x0);
          if (!(v190 == 0)) {
           u32 v191 = At<u32>((void*)v190, 0x18);
           if (!(v191 != v189)) {
            u32 v192 = (u32)At<u8>((void*)v190, 0x1C);
            u32 t118 = (u32)(v192 & 0x6u);
            if (!(t118 != 0x2u)) {
             u64 v193 = At<u64>((void*)v190, 0x20);
             if (!(v193 == 0)) {
              u64 v194 = At<u64>((void*)v193, 0xF0);
              u64 v195 = (u64)(s32)At<u32>((void*)v193, 0xE8);
              u64 m215;
              u64 m220;
              if ((u32)v195 == 0) {
               m215 = v194;
               goto tail75;
              }
              {
               u64 t119 = (u64)(v195 << 2);
               u64 l10 = v194;
               u64 l11 = t119;
               for (;;) {
                u32 v196 = At<u32>((void*)l10, 0x0);
                if (v196 == 0x331613D1u) {
                 m215 = l10;
                 goto tail75;
                } else {
                 u64 t120 = (u64)(l11 - 0x4ull);
                 if (l11 != 0x4ull) {
                  u64 nl10 = (u64)((u64)l10 + 0x4);
                  u64 nl11 = t120;
                  l10 = nl10;
                  l11 = nl11;
                  continue;
                 } else {
                  break;
                 }
                }
               }
               m220 = (u64)(u64)G_71013CE3C0;
               goto tail76;
              }
              tail75:;
              {
               u64 t121 = (u64)&((f32*)(v194))[v195];
               u64 m216;
               if (m215 == t121) {
                m216 = (u64)(u64)G_71013CE3C0;
               } else {
                u64 v197 = At<u64>((void*)v193, 0xB0);
                u64 t122 = (u64)(m215 - v194);
                u64 t123 = (u64)(v197 + t122);
                m216 = t123;
               }
               m220 = m216;
              }
              tail76:;
              u32 v198 = At<u32>((void*)m220, 0x0);
              if (!((u32)(v198 + 0x1u) == 0)) {
               u64 t124 = (u64)((u64)v198 & 0x1FFFFull);
               u64 t125 = (u64)(t124 << 4);
               u64 t126 = (u64)((u8*)a1 + 0x570160) + t125;
               u64 v199 = At<u64>((void*)t126, 0x0);
               u64 m226;
               if (v199 == 0) {
                goto tail77;
               }
               {
                u32 v200 = At<u32>((void*)v199, 0x18);
                if (v200 != v198) {
                 goto tail77;
                }
                u32 v201 = (u32)At<u8>((void*)v199, 0x1C);
                u32 t127 = (u32)(v201 & 0x6u);
                if (t127 != 0x2u) {
                 goto tail77;
                }
                m226 = v199;
                goto tail79;
               }
               tail77:;
               {
                m226 = 0x0;
               }
               tail79:;
               u64 r23 = Fn_7100B50730(m226);
               if (!(r23 == 0)) {
                u64 v202 = At<u64>((void*)r23, 0x0);
                u64 v203 = At<u64>((void*)v202, 0x10);
                u64 r24 = ((u64 (*)(u64))v203)(r23);
                if (!((u32)r24 != 0x331613D1u)) {
                 u64 v204 = At<u64>((void*)r23, 0x30);
                 u32 v205 = (u32)At<u8>((void*)v204, 0x28);
                 if (!(v205 == 0)) {
                  self->mUnk128 = 0x1;
                 }
                }
               }
              }
             }
            }
           }
          }
         }
        }
        tail74:;
       }
       tail64:;
      } else {
       self->mUnk08 = 0xFFFFFFFF;
       At<u64>(self, 0x100) = 0xFFFFFFFFFFFFFFFF;
       self->mUnk110 = 0xFFFFFFFF;
       self->mUnk118 = 0x0;
      }
     }
     tail58:;
     if (!(m106 == 0)) {
      if (!(m105 != 0)) {
       u32 v206 = self->mUnk00;
       if (!((u32)(v206 + 0x1u) == 0)) {
        u64 t128 = (u64)((u64)v206 & 0x1FFFFull);
        u64 t129 = (u64)(t128 << 4);
        u64 t130 = (u64)((u8*)a1 + 0x570160) + t129;
        u64 v207 = At<u64>((void*)t130, 0x0);
        if (!(v207 == 0)) {
         u32 v208 = At<u32>((void*)v207, 0x18);
         if (!(v208 != v206)) {
          u32 v209 = (u32)At<u8>((void*)v207, 0x1C);
          u32 t131 = (u32)(v209 & 0x6u);
          if (!(t131 != 0x2u)) {
           u64 v210 = At<u64>((void*)v207, 0x20);
           if (!(v210 == 0)) {
            u64 r25 = Fn_71007E3938(v210, a1);
            if (!(r25 == 0)) {
             u64 v211 = At<u64>((void*)m106, 0x30);
             u32 v212 = At<u32>((void*)v211, 0x8);
             u32 t132 = (u32)(v212 + 0x1u);
             Fn_71007E3924(r25, (u64)t132);
            }
           }
          }
         }
        }
       }
      }
     }
    }
   }
   tail4:;
  }
 }
}
