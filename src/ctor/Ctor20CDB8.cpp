// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern const f32 G_71013BE584 __asm__("g_71013BE584");
extern u8 G_71013BFBF0[] __asm__("g_71013BFBF0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71019E9000[] __asm__("g_71019E9000");
extern u8 G_71019E996C[] __asm__("g_71019E996C");
extern u8 G_71019E9970[] __asm__("g_71019E9970");
extern u8 G_71019E997C[] __asm__("g_71019E997C");
extern u32 G_71019E9980 __asm__("g_71019E9980");
extern u8 G_71019E99C4[] __asm__("g_71019E99C4");
extern u8 G_71019E99CC[] __asm__("g_71019E99CC");
extern u8 G_71019E99D4[] __asm__("g_71019E99D4");
extern u32 G_71019E9A94 __asm__("g_71019E9A94");
Result Fn_71000F7760(void*, void*) __asm__("Fn_71000F7760");
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
u64 Fn_710020DA28(void*, void*, u32) __asm__("Fn_710020DA28");
Result Fn_710020DE40(void*, u64, void*) __asm__("Fn_710020DE40");
void Fn_ClampedValueMap20DAC8_Add(u64, void*, f32) __asm__("_ZN17GameVariableTable3AddERK15GameVariableReff");
u64 Fn_Init20DC10(void*, void*, u32) __asm__("_Z10Init20DC10P9Obj20DC10mm");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct Obj20CDB8 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x15C];
 f32 mUnk194;  // 0x194
 u8 mPad198[0x4];
 f32 mUnk19C;  // 0x19C
 u8 mPad1A0[0x4];
 u8 mUnk1A4;  // 0x1A4
 u8 mPad1A5[0x23];
 f32 mUnk1C8;  // 0x1C8
 f32 mUnk1CC;  // 0x1CC
 f32 mUnk1D0;  // 0x1D0
 u8 mPad1D4[0x4];
 f32 mUnk1D8;  // 0x1D8
 u32 mUnk1DC;  // 0x1DC
 u8 mUnk1E0;  // 0x1E0
 u8 mPad1E1[0x3];
 f32 mUnk1E4;  // 0x1E4
 u8 mPad1E8[0xC];
 u32 mUnk1F4;  // 0x1F4
 u8 mPad1F8[0x8];
 u32 mUnk200;  // 0x200
 u8 mPad204[0xC];
 f32 mUnk210;  // 0x210
 u8 mPad214[0xA];
 u8 mUnk21E;  // 0x21E
 u8 mPad21F[0x1];
 u8 mUnk220;  // 0x220
 u8 mUnk221;  // 0x221
 u8 mUnk222;  // 0x222
 u8 mPad223[0x1];
 u32 mUnk224;  // 0x224
 u32 mUnk228;  // 0x228
 u8 mUnk22C;  // 0x22C
 u8 mUnk22D;  // 0x22D
 u8 mPad22E[0x4];
 u8 mUnk232;  // 0x232
 u8 mPad233[0x6];
 u8 mUnk239;  // 0x239
 u8 mUnk23A;  // 0x23A
 u8 mPad23B[0x15];
 u64 mUnk250;  // 0x250
 u8 mPad258[0x2A];
 u8 mUnk282;  // 0x282
 u8 mPad283[0x1];
 f32 mUnk284;  // 0x284
 u8 mPad288[0x8];
 u32 mUnk290;  // 0x290
};

void Init20CDB8(Obj20CDB8* self, u8* a1, f32 f0);

// 0x710020CDB8
void Init20CDB8(Obj20CDB8* self, u8* a1, f32 f0) {
 alignas(4) u8 locC[0xC4];
 u32 v0 = (u32)self->mUnk282;
 u64 m58;
 if (v0 != 0) {
  u64 v1 = self->mUnk20;
  u64 v2 = At<u64>((void*)v1, 0xF0);
  u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
  u64 m2;
  u64 m7;
  if ((u32)v3 == 0) {
   m2 = v2;
   goto tail0;
  }
  {
   u64 t0 = (u64)(v3 << 2);
   u64 l0 = v2;
   u64 l1 = t0;
   for (;;) {
    u32 v4 = At<u32>((void*)l0, 0x0);
    if (v4 == 0xCDF88CA0u) {
     m2 = l0;
     goto tail0;
    } else {
     u64 t1 = (u64)(l1 - 0x4ull);
     if (l1 != 0x4ull) {
      u64 nl0 = (u64)((u64)l0 + 0x4);
      u64 nl1 = t1;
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
   u64 t2 = (u64)&((f32*)(v2))[v3];
   u64 m3;
   if (m2 == t2) {
    m3 = (u64)(u64)G_71013CE3C0;
   } else {
    u64 v5 = At<u64>((void*)v1, 0xB0);
    u64 t3 = (u64)(m2 - v2);
    u64 t4 = (u64)(v5 + t3);
    m3 = t4;
   }
   m7 = m3;
  }
  tail1:;
  u32 v6 = At<u32>((void*)m7, 0x0);
  u64 m52;
  if ((u32)(v6 + 0x1u) == 0) {
   m52 = (u64)(u64)self;
  } else {
   u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
   u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
   u64 t7 = (u64)((u8*)t6) + 0x570160ull;
   u64 v7 = At<u64>((void*)t7, 0x0);
   u64 m46;
   if (v7 == 0) {
    m46 = (u64)(u64)self;
   } else {
    u32 v8 = At<u32>((void*)v7, 0x18);
    u64 m40;
    if (v8 != v6) {
     m40 = (u64)(u64)self;
    } else {
     u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
     u32 t8 = (u32)(v9 & 0x6u);
     u64 m34;
     if (t8 != 0x2u) {
      m34 = (u64)(u64)self;
     } else {
      u64 v10 = At<u64>((void*)v7, 0x0);
      u64 v11 = At<u64>((void*)v10, 0x10);
      u64 r0 = ((u64 (*)(u64))v11)(v7);
      u64 m28;
      if ((u32)r0 != 0xCDF88CA0u) {
       m28 = r0;
      } else {
       u64 v12 = At<u64>((void*)v7, 0x0);
       u64 v13 = At<u64>((void*)v12, 0x10);
       u64 r1 = ((u64 (*)(u64))v13)(v7);
       if (!((u32)r1 != 0xCDF88CA0u)) {
        u64 v14 = self->mUnk30;
        u64 v15 = (u64)(s32)At<u32>((void*)v7, 0xA8);
        u32 v16 = At<u32>((void*)v14, 0x228);
        u64 v17 = At<u64>((void*)v7, 0xB0);
        u64 t9 = (u64)&((f32*)(v17))[v15];
        u64 m17;
        if ((s32)(u32)v15 < (s32)0x1u) {
         m17 = v17;
        } else {
         u64 t10 = (u64)(v15 & 0x3FFFFFFFFFFFFFFFull);
         u64 m11;
         u64 l2 = v17;
         u64 l3 = t10;
         for (;;) {
          u64 t11 = (u64)(l3 >> 1);
          u64 t12 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
          u64 t13 = (u64)(l3 + t12);
          u64 t14 = (u64)&((f32*)(l2))[t11];
          u32 v18 = At<u32>((void*)t14, 0x0);
          u64 t15 = (u64)((v18 < v16) ? t13 : t11);
          u64 t16 = (u64)((v18 < v16) ? (u64)((u64)t14 + 0x4) : l2);
          if ((s64)t15 > (s64)0x0ull) {
           u64 nl2 = t16;
           u64 nl3 = t15;
           l2 = nl2;
           l3 = nl3;
           continue;
          } else {
           m11 = t16;
           break;
          }
         }
         m17 = m11;
        }
        if (!(t9 == m17)) {
         u32 v19 = At<u32>((void*)m17, 0x0);
         if (!(v19 > v16)) {
          u64 v20 = At<u64>((void*)v7, 0xC0);
          if (!(v20 == 0)) {
           u64 t17 = (u64)(m17 - v17);
           u64 t18 = (u64)&((u16*)(v20))[t17];
           u32 v21 = (u32)At<u8>((void*)t18, 0x5);
           if (!(v21 == 0)) {
            self->mUnk282 = 0x0;
           }
          }
         }
        }
       }
       m28 = r1;
      }
      m34 = m28;
     }
     m40 = m34;
    }
    m46 = m40;
   }
   m52 = m46;
  }
  m58 = m52;
 } else {
  m58 = (u64)(u64)self;
 }
 u32 v22 = (u32)self->mUnk220;
 u32 t19 = (u32)((v22 != 0x0u) ? 1 : 0);
 void* m86;
 u64 m84;
 if (v22 == 0) {
  m86 = a1;
  m84 = m58;
 } else {
  u64 v23 = self->mUnk30;
  self->mUnk220 = 0x0;
  u32 v24 = At<u32>((void*)v23, 0x188);
  u32 m77;
  void* m71;
  void* m76;
  u64 m69;
  u64 m74;
  if (v24 == 0x1344B4AAu) {
   m71 = a1;
   m69 = m58;
   goto tail2;
  }
  {
   u64 v25 = At<u64>(a1, 0x10);
   u64 v26 = At<u64>((void*)v25, 0x8);
   u64 t20 = (u64)((u8*)v26) + 0x7F5F0ull;
   u64 v27 = At<u64>((void*)t20, 0x0);
   u64 v28 = At<u64>((void*)v27, 0x50);
   u64 v29 = (u64)(s32)At<u32>((void*)v27, 0x48);
   u64 t21 = (u64)(v28 + (u64)(s64)(s32)(u32)v29 * (u64)(s64)(s32)0x14u);
   u64 m68;
   u64 m66;
   if ((s32)(u32)v29 < (s32)0x1u) {
    m68 = v28;
    m66 = m58;
   } else {
    u64 t22 = (u64)&((f32*)(v29))[v29];
    u64 t23 = (u64)(t22 << 2);
    u64 t24 = (u64)(((unsigned __int128)(u64)t23 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
    u64 t25 = (u64)(t24 >> 4);
    u64 m62;
    u32 m60;
    u64 l4 = m58;
    u64 l5 = v28;
    u64 l6 = t25;
    for (;;) {
     u64 t26 = (u64)(l6 >> 1);
     u64 t27 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
     u64 t28 = (u64)(l6 + t27);
     u64 t29 = (u64)(l5 + t26 * 0x14ull);
     u32 v30 = At<u32>((void*)t29, 0x0);
     u64 t30 = (u64)((v30 < v24) ? t28 : t26);
     u64 t31 = (u64)((v30 < v24) ? (u64)((u64)t29 + 0x14) : l5);
     if ((s64)t30 > (s64)0x0ull) {
      u64 nl4 = (u64)v30;
      u64 nl5 = t31;
      u64 nl6 = t30;
      l4 = nl4;
      l5 = nl5;
      l6 = nl6;
      continue;
     } else {
      m62 = t31;
      m60 = v30;
      break;
     }
    }
    m68 = m62;
    m66 = (u64)m60;
   }
   if ((u8*)m68 == (u8*)t21) {
    m71 = a1;
    m69 = m66;
    goto tail2;
   }
   u32 v31 = At<u32>((void*)m68, 0x0);
   if (!(v24 >= v31)) {
    m71 = a1;
    m69 = m66;
    goto tail2;
   }
   u64 v32 = At<u64>((void*)v27, 0x60);
   if (v32 == 0) {
    m71 = a1;
    m69 = m66;
    goto tail2;
   }
   u64 t32 = (u64)(m68 - v28);
   u64 t33 = (u64)((s64)t32 >> 2);
   u64 t34 = (u64)(t33 * 0x3333333333333338ull);
   u64 t35 = (u64)((u8*)v32) + t34;
   f32 v33 = At<f32>((void*)t35, 0x0);
   At<u32>(self, 0x1D4) = 0x0;
   self->mUnk22D = 0x1;
   u64 t36 = (u64)((v33 > 0.0f) ? (u64)(u64)G_71019E99C4 : (u64)(u64)G_71019E996C);
   u32 v34 = At<u32>((void*)t36, 0x0);
   m77 = v34;
   m76 = a1;
   m74 = m66;
   goto tail5;
  }
  tail2:;
  {
   At<u32>(self, 0x1D4) = 0x0;
   self->mUnk22D = 0x1;
   u32 v35 = At<u32>(G_71019E996C, 0);
   m77 = v35;
   m76 = m71;
   m74 = m69;
  }
  tail5:;
  self->mUnk1DC = 0x0;
  f32 v36 = self->mUnk1D8;
  f32 v37 = At<f32>((void*)v23, 0x53C);
  f32 t37 = v37 + v36;
  f32 v38 = At<f32>((void*)v23, 0x548);
  f32 v39 = At<f32>((void*)v23, 0x54C);
  f32 t38 = t37 - v38;
  f32 t39 = (t38 >= 0.0f) ? v38 : t37;
  self->mUnk1D8 = t39;
  if (!(!(v36 < v39))) {
   if (t39 >= v39) {
    self->mUnk1E0 = 0x1;
   }
  }
  self->mUnk290 = m77;
  m86 = m76;
  m84 = m74;
 }
 u32 v40 = (u32)self->mUnk221;
 u64 m130;
 u32 m132;
 if (v40 == 0) {
  m130 = m84;
  m132 = t19;
 } else {
  u32 v41 = (u32)self->mUnk232;
  self->mUnk221 = 0x0;
  u64 m114;
  u32 m115;
  u32 m125;
  u64 m112;
  u64 m122;
  u32 m110;
  u64 m107;
  if (v41 == 0) {
   u64 v42 = self->mUnk30;
   u32 v43 = At<u32>((void*)v42, 0x19C);
   u32 m103;
   u64 m97;
   u64 m101;
   if (v43 == 0x1344B4AAu) {
    m97 = m84;
    goto tail7;
   }
   {
    u64 v44 = At<u64>((void*)m86, 0x10);
    u64 v45 = At<u64>((void*)v44, 0x8);
    u64 t40 = (u64)((u8*)v45) + 0x7F5F0ull;
    u64 v46 = At<u64>((void*)t40, 0x0);
    u64 v47 = At<u64>((void*)v46, 0x50);
    u64 v48 = (u64)(s32)At<u32>((void*)v46, 0x48);
    u64 t41 = (u64)(v47 + (u64)(s64)(s32)(u32)v48 * (u64)(s64)(s32)0x14u);
    u64 m96;
    u64 m94;
    if ((s32)(u32)v48 < (s32)0x1u) {
     m96 = v47;
     m94 = m84;
    } else {
     u64 t42 = (u64)&((f32*)(v48))[v48];
     u64 t43 = (u64)(t42 << 2);
     u64 t44 = (u64)(((unsigned __int128)(u64)t43 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
     u64 t45 = (u64)(t44 >> 4);
     u64 m90;
     u32 m88;
     u64 l7 = m84;
     u64 l8 = v47;
     u64 l9 = t45;
     for (;;) {
      u64 t46 = (u64)(l9 >> 1);
      u64 t47 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
      u64 t48 = (u64)(l9 + t47);
      u64 t49 = (u64)(l8 + t46 * 0x14ull);
      u32 v49 = At<u32>((void*)t49, 0x0);
      u64 t50 = (u64)((v49 < v43) ? t48 : t46);
      u64 t51 = (u64)((v49 < v43) ? (u64)((u64)t49 + 0x14) : l8);
      if ((s64)t50 > (s64)0x0ull) {
       u64 nl7 = (u64)v49;
       u64 nl8 = t51;
       u64 nl9 = t50;
       l7 = nl7;
       l8 = nl8;
       l9 = nl9;
       continue;
      } else {
       m90 = t51;
       m88 = v49;
       break;
      }
     }
     m96 = m90;
     m94 = (u64)m88;
    }
    if (t41 == m96) {
     m97 = m94;
     goto tail7;
    }
    u32 v50 = At<u32>((void*)m96, 0x0);
    if (!(v43 >= v50)) {
     m97 = m94;
     goto tail7;
    }
    u64 v51 = At<u64>((void*)v46, 0x60);
    if (v51 == 0) {
     m97 = m94;
     goto tail7;
    }
    u64 t52 = (u64)(m96 - v47);
    u64 t53 = (u64)((s64)t52 >> 2);
    u64 t54 = (u64)(t53 * 0x3333333333333338ull);
    u64 t55 = (u64)((u8*)v51) + t54;
    f32 v52 = At<f32>((void*)t55, 0x0);
    At<u32>(self, 0x1D4) = 0x0;
    self->mUnk22D = 0x1;
    u64 t56 = (u64)((v52 > 0.0f) ? (u64)(u64)G_71019E99CC : (u64)(u64)G_71019E9970);
    u32 v53 = At<u32>((void*)t56, 0x0);
    m103 = v53;
    m101 = m94;
    goto tail10;
   }
   tail7:;
   {
    At<u32>(self, 0x1D4) = 0x0;
    self->mUnk22D = 0x1;
    u32 v54 = At<u32>(G_71019E9970, 0);
    m103 = v54;
    m101 = m97;
   }
   tail10:;
   u32 v55 = At<u32>(G_71019E996C, 0);
   if (m103 == v55) {
    m114 = v42;
    m115 = m103;
    m112 = m101;
    goto tail6;
   }
   u32 v56 = At<u32>(G_71019E99C4, 0);
   if (m103 == v56) {
    m114 = v42;
    m115 = m103;
    m112 = m101;
    goto tail6;
   }
   m110 = m103;
   m107 = m101;
  } else {
   At<u32>(self, 0x1D4) = 0x0;
   self->mUnk22D = 0x1;
   u32 v57 = G_71019E9A94;
   u32 v58 = At<u32>(G_71019E996C, 0);
   if (v57 == v58) {
    goto tail12;
   }
   {
    u32 v59 = At<u32>(G_71019E99C4, 0);
    if (!(v57 != v59)) {
     goto tail12;
    }
    goto tail13;
   }
   tail12:;
   {
    u64 v60 = self->mUnk30;
    m114 = v60;
    m115 = v57;
    m112 = m84;
    goto tail6;
   }
   tail13:;
   m110 = v57;
   m107 = m84;
  }
  m125 = m110;
  m122 = m107;
  goto tail14;
  tail6:;
  {
   self->mUnk1DC = 0x0;
   f32 v61 = At<f32>((void*)m114, 0x53C);
   f32 v62 = self->mUnk1D8;
   f32 t57 = v61 + v62;
   f32 v63 = At<f32>((void*)m114, 0x548);
   f32 v64 = At<f32>((void*)m114, 0x54C);
   f32 t58 = t57 - v63;
   f32 t59 = (t58 >= 0.0f) ? v63 : t57;
   self->mUnk1D8 = t59;
   if (!(!(v62 < v64))) {
    if (t59 >= v64) {
     self->mUnk1E0 = 0x1;
    }
   }
   m125 = m115;
   m122 = m112;
  }
  tail14:;
  self->mUnk290 = m125;
  m130 = m122;
  m132 = 0x1;
 }
 u32 v65 = (u32)self->mUnk222;
 u32 m165;
 u64 m163;
 if (v65 == 0) {
  m165 = m132;
  m163 = m130;
 } else {
  u64 v66 = self->mUnk30;
  self->mUnk222 = 0x0;
  u32 v67 = At<u32>((void*)v66, 0x19C);
  u32 m149;
  u64 m143;
  u64 m147;
  if (v67 == 0x1344B4AAu) {
   m143 = m130;
   goto tail15;
  }
  {
   u64 v68 = At<u64>((void*)m86, 0x10);
   u64 v69 = At<u64>((void*)v68, 0x8);
   u64 t60 = (u64)((u8*)v69) + 0x7F5F0ull;
   u64 v70 = At<u64>((void*)t60, 0x0);
   u64 v71 = At<u64>((void*)v70, 0x50);
   u64 v72 = (u64)(s32)At<u32>((void*)v70, 0x48);
   u64 t61 = (u64)(v71 + (u64)(s64)(s32)(u32)v72 * (u64)(s64)(s32)0x14u);
   u64 m142;
   u64 m140;
   if ((s32)(u32)v72 < (s32)0x1u) {
    m142 = v71;
    m140 = m130;
   } else {
    u64 t62 = (u64)&((f32*)(v72))[v72];
    u64 t63 = (u64)(t62 << 2);
    u64 t64 = (u64)(((unsigned __int128)(u64)t63 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
    u64 t65 = (u64)(t64 >> 4);
    u64 m136;
    u32 m134;
    u64 l10 = m130;
    u64 l11 = v71;
    u64 l12 = t65;
    for (;;) {
     u64 t66 = (u64)(l12 >> 1);
     u64 t67 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
     u64 t68 = (u64)(l12 + t67);
     u64 t69 = (u64)(l11 + t66 * 0x14ull);
     u32 v73 = At<u32>((void*)t69, 0x0);
     u64 t70 = (u64)((v73 < v67) ? t68 : t66);
     u64 t71 = (u64)((v73 < v67) ? (u64)((u64)t69 + 0x14) : l11);
     if ((s64)t70 > (s64)0x0ull) {
      u64 nl10 = (u64)v73;
      u64 nl11 = t71;
      u64 nl12 = t70;
      l10 = nl10;
      l11 = nl11;
      l12 = nl12;
      continue;
     } else {
      m136 = t71;
      m134 = v73;
      break;
     }
    }
    m142 = m136;
    m140 = (u64)m134;
   }
   if ((u8*)m142 == (u8*)t61) {
    m143 = m140;
    goto tail15;
   }
   u32 v74 = At<u32>((void*)m142, 0x0);
   if (!(v67 >= v74)) {
    m143 = m140;
    goto tail15;
   }
   u64 v75 = At<u64>((void*)v70, 0x60);
   if (v75 == 0) {
    m143 = m140;
    goto tail15;
   }
   u64 t72 = (u64)(m142 - v71);
   u64 t73 = (u64)((s64)t72 >> 2);
   u64 t74 = (u64)(t73 * 0x3333333333333338ull);
   u64 t75 = (u64)((u8*)v75) + t74;
   f32 v76 = At<f32>((void*)t75, 0x0);
   At<u32>(self, 0x1D4) = 0x0;
   self->mUnk22D = 0x1;
   u64 t76 = (u64)((v76 > 0.0f) ? (u64)(u64)G_71019E99D4 : (u64)(u64)G_71019E997C);
   u32 v77 = At<u32>((void*)t76, 0x0);
   m149 = v77;
   m147 = m140;
   goto tail18;
  }
  tail15:;
  {
   At<u32>(self, 0x1D4) = 0x0;
   self->mUnk22D = 0x1;
   u32 v78 = At<u32>(G_71019E997C, 0);
   m149 = v78;
   m147 = m143;
  }
  tail18:;
  u32 v79 = At<u32>(G_71019E996C, 0);
  if (m149 == v79) {
   goto tail19;
  }
  {
   u32 v80 = At<u32>(G_71019E99C4, 0);
   if (!(m149 != v80)) {
    goto tail19;
   }
   goto tail20;
  }
  tail19:;
  {
   self->mUnk1DC = 0x0;
   f32 v81 = self->mUnk1D8;
   f32 v82 = At<f32>((void*)v66, 0x53C);
   f32 t77 = v82 + v81;
   f32 v83 = At<f32>((void*)v66, 0x548);
   f32 v84 = At<f32>((void*)v66, 0x54C);
   f32 t78 = t77 - v83;
   f32 t79 = (t78 >= 0.0f) ? v83 : t77;
   self->mUnk1D8 = t79;
   if (!(!(v81 < v84))) {
    if (t79 >= v84) {
     self->mUnk1E0 = 0x1;
    }
   }
  }
  tail20:;
  self->mUnk290 = m149;
  m165 = 0x1;
  m163 = m147;
 }
 u32 v85 = self->mUnk224;
 u64 m170;
 if ((u32)(v85 + 0x1u) == 0) {
  m170 = m163;
 } else {
  u32 v86 = self->mUnk1F4;
  if (v86 == 0x6u) {
   self->mUnk21E = 0x1;
   u32 t80 = (u32)((v85 == 0x2u) ? 0x9u : 0x2u);
   self->mUnk200 = t80;
   At<u32>(self, 0x204) = 0x3DCCCCCD;
  }
  u64 r2 = Fn_710020DA28(self, m86, (u64)v85);
  u64 m168;
  if ((((u32)r2 >> 0) & 1) != 0) {
   m168 = r2;
  } else {
   u32 v87 = self->mUnk224;
   u64 r3 = Fn_Init20DC10(self, m86, (u64)v87);
   m168 = r3;
  }
  u32 v88 = self->mUnk224;
  self->mUnk228 = v88;
  self->mUnk224 = 0xFFFFFFFF;
  m170 = m168;
 }
 u32 v89 = (u32)self->mUnk22C;
 u32 m198;
 if (!(v89 == 0)) {
  self->mUnk22C = 0x0;
  u64 v103 = At<u64>((void*)m86, 0x10);
  u64 v104 = At<u64>((void*)v103, 0x8);
  u64 t98 = (u64)((u8*)v104) + 0x7F5F0ull;
  u64 v105 = At<u64>((void*)t98, 0x0);
  u64 v106 = self->mUnk30;
  f32 v107 = G_71013BE584;
  Fn_ClampedValueMap20DAC8_Add(v105, (u8*)v106 + 0x1B0, v107);
  u32 v108 = At<u32>(G_71019E996C, 0);
  At<u32>(self, 0x1D4) = 0x0;
  self->mUnk22D = 0x1;
  u32 v109 = G_71019E9980;
  if (v109 == v108) {
   goto tail25;
  }
  {
   u32 v110 = At<u32>(G_71019E99C4, 0);
   if (!(v109 != v110)) {
    goto tail25;
   }
   goto tail26;
  }
  tail25:;
  {
   u64 v111 = self->mUnk30;
   self->mUnk1DC = 0x0;
   f32 v112 = self->mUnk1D8;
   f32 v113 = At<f32>((void*)v111, 0x53C);
   f32 v114 = At<f32>((void*)v111, 0x548);
   f32 v115 = At<f32>((void*)v111, 0x54C);
   f32 t99 = v113 + v112;
   f32 t100 = t99 - v114;
   f32 t101 = (t100 >= 0.0f) ? v114 : t99;
   self->mUnk1D8 = t101;
   if (!(!(v112 < v115))) {
    if (t101 >= v115) {
     self->mUnk1E0 = 0x1;
    }
   }
  }
  tail26:;
  self->mUnk290 = v109;
  u32 v116 = (u32)self->mUnk239;
  if (!(v116 == 0)) {
   self->mUnk239 = 0x0;
  }
  goto tail21;
 }
 {
  u32 v90 = (u32)self->mUnk239;
  if (!(v90 != 0)) {
   goto tail21;
  }
  self->mUnk239 = 0x0;
  if (((m165 >> 0) & 1) != 0) {
   goto tail21;
  }
  u32 v91 = (u32)self->mUnk1A4;
  u32 m187;
  if (v91 != 0) {
   u64 v92 = self->mUnk30;
   u32 v93 = At<u32>((void*)v92, 0x19C);
   u32 m184;
   if (v93 == 0x1344B4AAu) {
    goto tail22;
   }
   {
    u64 v94 = At<u64>((void*)m86, 0x10);
    u64 v95 = At<u64>((void*)v94, 0x8);
    u64 t81 = (u64)((u8*)v95) + 0x7F5F0ull;
    u64 v96 = At<u64>((void*)t81, 0x0);
    u64 v97 = At<u64>((void*)v96, 0x50);
    u64 v98 = (u64)(s32)At<u32>((void*)v96, 0x48);
    u64 t82 = (u64)(v97 + (u64)(s64)(s32)(u32)v98 * (u64)(s64)(s32)0x14u);
    u64 m180;
    if ((s32)(u32)v98 < (s32)0x1u) {
     m180 = v97;
    } else {
     u64 t83 = (u64)&((f32*)(v98))[v98];
     u64 t84 = (u64)(t83 << 2);
     u64 t85 = (u64)(((unsigned __int128)(u64)t84 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
     u64 t86 = (u64)(t85 >> 4);
     u64 m174;
     u64 l13 = m170;
     u64 l14 = v97;
     u64 l15 = t86;
     for (;;) {
      u64 t87 = (u64)(l15 >> 1);
      u64 t88 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l15 >> 1));
      u64 t89 = (u64)(l15 + t88);
      u64 t90 = (u64)(l14 + t87 * 0x14ull);
      u32 v99 = At<u32>((void*)t90, 0x0);
      u64 t91 = (u64)((v99 < v93) ? t89 : t87);
      u64 t92 = (u64)((v99 < v93) ? (u64)((u64)t90 + 0x14) : l14);
      if ((s64)t91 > (s64)0x0ull) {
       u64 nl13 = t88;
       u64 nl14 = t92;
       u64 nl15 = t91;
       l13 = nl13;
       l14 = nl14;
       l15 = nl15;
       continue;
      } else {
       m174 = t92;
       break;
      }
     }
     m180 = m174;
    }
    if (t82 == m180) {
     goto tail22;
    }
    u32 v100 = At<u32>((void*)m180, 0x0);
    if (!(v93 >= v100)) {
     goto tail22;
    }
    u64 v101 = At<u64>((void*)v96, 0x60);
    if (v101 == 0) {
     goto tail22;
    }
    u64 t93 = (u64)(m180 - v97);
    u64 t94 = (u64)((s64)t93 >> 2);
    u64 t95 = (u64)(t94 * 0x3333333333333338ull);
    u64 t96 = (u64)((u8*)v101) + t95;
    f32 v102 = At<f32>((void*)t96, 0x0);
    u32 t97 = (u32)((v102 > 0.0f) ? 1 : 0);
    m184 = t97;
    goto tail24;
   }
   tail22:;
   {
    m184 = 0x0;
   }
   tail24:;
   m187 = m184;
  } else {
   m187 = 0x2;
  }
  m198 = m187;
  goto tail27;
 }
 tail21:;
 {
  m198 = 0xFFFFFFFF;
 }
 tail27:;
 u32 v117 = (u32)self->mUnk23A;
 if (!(v117 != 0)) {
  goto tail28;
 }
 {
  self->mUnk23A = 0x0;
  if ((u32)(v85 + 0x1u) != 0) {
   goto tail28;
  }
  u32 v118 = self->mUnk1F4;
  u32 t102 = (u32)(v118 - 0x1u);
  u32 m200;
  if (t102 >= 0x8u) {
   goto tail28;
  } else {
   u64 t103 = (u64)&((f32*)(G_71013BFBF0))[(u64)(s32)t102];
   u32 v119 = At<u32>((void*)t103, 0x0);
   m200 = v119;
   goto tail30;
  }
  tail30:;
  {
   u64 v120 = self->mUnk250;
   new ((locC + 0x34)) Result(Fn_71000F7760(self, m86));
   u64 t104 = (u64)(v120 + (u64)(u64)(u32)m200 * (u64)(u64)(u32)0x68u);
   u64 v121 = At<u64>((void*)t104, 0x20);
   if (!(v121 == 0)) {
    u64 t105 = (u64)((u8*)m86) + 0x6F0268ull;
    u64 v122 = At<u64>((void*)t105, 0x0);
    u64 v123 = At<u64>((void*)v122, 0x820);
    At<u64>(locC, 0x6C) = v123;
    if (v123 != 0) {
     for (;;) {
      u32 t106 = __atomic_load_n((u32*)((u8*)v123 + 0x30), __ATOMIC_ACQUIRE);
      u32 t107 = (u32)(t106 + 0x1u);
      u32 t108 = t106;
      u32 t109 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v123 + 0x30), &t108, t107, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t109 != 0) {
       continue;
      } else {
       break;
      }
     }
    }
    u64 v124 = At<u64>((void*)t104, 0x20);
    u64 v125 = self->mUnk20;
    At<u8>(locC, 0x30) = 0x1;
    Fn_memcpy((locC + 0x0), (locC + 0x34), 0x30);
    u64 v126 = At<u64>((void*)v124, 0x0);
    u64 v127 = At<u64>((void*)v126, 0x28);
    ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v127)(v124, v125, m86, 0x1, (locC + 0x6C), 0x2, 0x0, (locC + 0x0));
    u64 v128 = At<u64>(locC, 0x6C);
    if (!(v128 == 0)) {
     u32 m205;
     for (;;) {
      u32 t110 = __atomic_load_n((u32*)((u8*)v128 + 0x30), __ATOMIC_ACQUIRE);
      u32 t111 = (u32)(t110 - 0x1u);
      u32 t112 = t110;
      u32 t113 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v128 + 0x30), &t112, t111, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t113 != 0) {
       continue;
      } else {
       m205 = t111;
       break;
      }
     }
     if ((s32)m205 <= (s32)0x0u) {
      Fn_71000FBF14(v128);
     }
    }
   }
   f32 v129 = At<f32>(locC, 0x40);
   f32 v130 = At<f32>(locC, 0x50);
   u64 t114 = (u64)(v120 + (u64)(u64)(u32)m200 * (u64)(u64)(u32)0x68u);
   u64 t115 = (u64)(t114 + 0x38ull);
   At<f32>(locC, 0x0) = v129;
   At<f32>(locC, 0x4) = v130;
   f32 v131 = At<f32>(locC, 0x60);
   At<f32>(locC, 0x8) = v131;
   new ((locC + 0x6C)) Result(Fn_710020DE40(self, t115, (locC + 0x0)));
  }
  goto tail32;
 }
 tail28:;
 {
  if ((u32)(m198 + 0x1u) != 0) {
   u64 v132 = self->mUnk250;
   new ((locC + 0x34)) Result(Fn_71000F7760(self, m86));
   u64 t116 = (u64)(v132 + (u64)(u64)(u32)m198 * (u64)(u64)(u32)0x68u);
   u64 v133 = At<u64>((void*)t116, 0x20);
   if (!(v133 == 0)) {
    u64 t117 = (u64)((u8*)m86) + 0x6F0268ull;
    u64 v134 = At<u64>((void*)t117, 0x0);
    u64 v135 = At<u64>((void*)v134, 0x820);
    At<u64>(locC, 0x6C) = v135;
    if (v135 != 0) {
     for (;;) {
      u32 t118 = __atomic_load_n((u32*)((u8*)v135 + 0x30), __ATOMIC_ACQUIRE);
      u32 t119 = (u32)(t118 + 0x1u);
      u32 t120 = t118;
      u32 t121 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v135 + 0x30), &t120, t119, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t121 != 0) {
       continue;
      } else {
       break;
      }
     }
    }
    u64 v136 = At<u64>((void*)t116, 0x20);
    u64 v137 = self->mUnk20;
    At<u8>(locC, 0x30) = 0x1;
    Fn_memcpy((locC + 0x0), (locC + 0x34), 0x30);
    u64 v138 = At<u64>((void*)v136, 0x0);
    u64 v139 = At<u64>((void*)v138, 0x28);
    ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v139)(v136, v137, m86, 0x1, (locC + 0x6C), 0x2, 0x0, (locC + 0x0));
    u64 v140 = At<u64>(locC, 0x6C);
    if (!(v140 == 0)) {
     u32 m229;
     for (;;) {
      u32 t122 = __atomic_load_n((u32*)((u8*)v140 + 0x30), __ATOMIC_ACQUIRE);
      u32 t123 = (u32)(t122 - 0x1u);
      u32 t124 = t122;
      u32 t125 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v140 + 0x30), &t124, t123, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t125 != 0) {
       continue;
      } else {
       m229 = t123;
       break;
      }
     }
     if ((s32)m229 <= (s32)0x0u) {
      Fn_71000FBF14(v140);
     }
    }
   }
   f32 v141 = At<f32>(locC, 0x40);
   f32 v142 = At<f32>(locC, 0x50);
   u64 t126 = (u64)(v132 + (u64)(u64)(u32)m198 * (u64)(u64)(u32)0x68u);
   u64 t127 = (u64)(t126 + 0x38ull);
   At<f32>(locC, 0x0) = v141;
   At<f32>(locC, 0x4) = v142;
   f32 v143 = At<f32>(locC, 0x60);
   At<f32>(locC, 0x8) = v143;
   new ((locC + 0x6C)) Result(Fn_710020DE40(self, t127, (locC + 0x0)));
  }
 }
 tail32:;
 f32 v144 = At<f32>(self, 0x204);
 f32 t128 = v144 - f0;
 u32 v145 = self->mUnk200;
 f32 t129 = 0.0f - t128;
 f32 t130 = (t129 >= 0.0f) ? 0.0f : t128;
 At<f32>(self, 0x204) = t130;
 if (v145 != 0) {
  if (!(!(t130 <= 0.0f))) {
   u32 v146 = self->mUnk228;
   u32 t131 = (u32)(v145 - 0x1u);
   self->mUnk200 = t131;
   At<u32>(self, 0x204) = 0x3DCCCCCD;
   u32 t132 = (u32)((v145 != 0x1u) ? 1 : 0);
   self->mUnk21E = (u8)t132;
   Fn_Init20DC10(self, m86, (u64)v146);
  }
 }
 f32 v147 = self->mUnk210;
 f32 t133 = v147 - f0;
 f32 t134 = (t133 >= 0.0f) ? t133 : 0.0f;
 self->mUnk210 = t134;
 f32 v148 = self->mUnk194;
 f32 t135 = v148 - f0;
 f32 t136 = (t135 >= 0.0f) ? t135 : 0.0f;
 self->mUnk194 = t136;
 f32 v149 = self->mUnk1C8;
 f32 t137 = v149 - f0;
 f32 t138 = (t137 >= 0.0f) ? t137 : 0.0f;
 self->mUnk1C8 = t138;
 if (!(!(t138 <= 0.0f))) {
  f32 v150 = self->mUnk1CC;
  f32 t139 = v150 - f0;
  f32 t140 = (t139 >= 0.0f) ? t139 : 0.0f;
  self->mUnk1CC = t140;
 }
 f32 v151 = self->mUnk1D0;
 f32 t141 = v151 + f0;
 f32 t142 = t141 + -100.0f;
 u64 v152 = self->mUnk20;
 f32 t143 = (t142 >= 0.0f) ? 100.0f : t141;
 self->mUnk1D0 = t143;
 f32 v153 = At<f32>(self, 0x1D4);
 f32 t144 = v153 + f0;
 f32 t145 = t144 + -100.0f;
 f32 t146 = (t145 >= 0.0f) ? 100.0f : t144;
 At<f32>(self, 0x1D4) = t146;
 f32 v154 = self->mUnk284;
 f32 t147 = v154 - f0;
 f32 t148 = (t147 >= 0.0f) ? t147 : 0.0f;
 self->mUnk284 = t148;
 f32 v155 = self->mUnk1E4;
 f32 t149 = v155 + f0;
 self->mUnk1E4 = t149;
 u64 v156 = At<u64>((void*)v152, 0xF0);
 u64 v157 = (u64)(s32)At<u32>((void*)v152, 0xE8);
 u64 m260;
 u64 m265;
 if ((u32)v157 == 0) {
  m260 = v156;
  goto tail33;
 }
 {
  u64 t150 = (u64)(v157 << 2);
  u64 l16 = v156;
  u64 l17 = t150;
  for (;;) {
   u32 v158 = At<u32>((void*)l16, 0x0);
   if (v158 == 0xCDF88CA0u) {
    m260 = l16;
    goto tail33;
   } else {
    u64 t151 = (u64)(l17 - 0x4ull);
    if (l17 != 0x4ull) {
     u64 nl16 = (u64)((u64)l16 + 0x4);
     u64 nl17 = t151;
     l16 = nl16;
     l17 = nl17;
     continue;
    } else {
     break;
    }
   }
  }
  m265 = (u64)(u64)G_71013CE3C0;
  goto tail34;
 }
 tail33:;
 {
  u64 t152 = (u64)&((f32*)(v156))[v157];
  u64 m261;
  if (m260 == t152) {
   m261 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v159 = At<u64>((void*)v152, 0xB0);
   u64 t153 = (u64)(m260 - v156);
   u64 t154 = (u64)(v159 + t153);
   m261 = t154;
  }
  m265 = m261;
 }
 tail34:;
 u32 v160 = At<u32>((void*)m265, 0x0);
 if (!((u32)(v160 + 0x1u) == 0)) {
  u64 t155 = (u64)((u64)v160 & 0x1FFFFull);
  u64 t156 = (u64)((u64)(u64)m86 + (t155 << 4));
  u64 t157 = (u64)((u8*)t156) + 0x570160ull;
  u64 v161 = At<u64>((void*)t157, 0x0);
  if (!(v161 == 0)) {
   u32 v162 = At<u32>((void*)v161, 0x18);
   if (!(v162 != v160)) {
    u32 v163 = (u32)At<u8>((void*)v161, 0x1C);
    u32 t158 = (u32)(v163 & 0x6u);
    if (!(t158 != 0x2u)) {
     u64 v164 = At<u64>((void*)v161, 0x0);
     u64 v165 = At<u64>((void*)v164, 0x10);
     u64 r16 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v165)(v161, JUNK_X(1), t149, 0.0f, 100.0f, JUNK_S(3), JUNK_S(4));
     if (!((u32)r16 != 0xCDF88CA0u)) {
      u64 v166 = At<u64>((void*)v161, 0x0);
      u64 v167 = At<u64>((void*)v166, 0x10);
      u64 r17 = ((u64 (*)(u64))v167)(v161);
      if (!((u32)r17 != 0xCDF88CA0u)) {
       u64 v168 = self->mUnk30;
       u64 v169 = (u64)(s32)At<u32>((void*)v161, 0xA8);
       u32 v170 = At<u32>((void*)v168, 0x2C8);
       u64 v171 = At<u64>((void*)v161, 0xB0);
       u64 t159 = (u64)&((f32*)(v171))[v169];
       u64 m275;
       if ((s32)(u32)v169 < (s32)0x1u) {
        m275 = v171;
       } else {
        u64 t160 = (u64)(v169 & 0x3FFFFFFFFFFFFFFFull);
        u64 m269;
        u64 l18 = v171;
        u64 l19 = t160;
        for (;;) {
         u64 t161 = (u64)(l19 >> 1);
         u64 t162 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l19 >> 1));
         u64 t163 = (u64)(l19 + t162);
         u64 t164 = (u64)&((f32*)(l18))[t161];
         u32 v172 = At<u32>((void*)t164, 0x0);
         u64 t165 = (u64)((v172 < v170) ? t163 : t161);
         u64 t166 = (u64)((v172 < v170) ? (u64)((u64)t164 + 0x4) : l18);
         if ((s64)t165 > (s64)0x0ull) {
          u64 nl18 = t166;
          u64 nl19 = t165;
          l18 = nl18;
          l19 = nl19;
          continue;
         } else {
          m269 = t166;
          break;
         }
        }
        m275 = m269;
       }
       f32 m282;
       if (t159 == m275) {
        goto tail35;
       }
       {
        u32 v173 = At<u32>((void*)m275, 0x0);
        f32 m277;
        if (!(v173 <= v170)) {
         goto tail35;
        }
        {
         u64 v174 = At<u64>((void*)v161, 0xC0);
         if (v174 == 0) {
          goto tail35;
         }
         u64 t167 = (u64)(m275 - v171);
         u64 t168 = (u64)&((u16*)(v174))[t167];
         u32 v175 = (u32)At<u8>((void*)t168, 0x4);
         if (v175 == 0) {
          goto tail36;
         }
         f32 v176 = self->mUnk19C;
         f32 t169 = v176 + f0;
         f32 t170 = t169 + -100.0f;
         f32 t171 = (t170 >= 0.0f) ? 100.0f : t169;
         m277 = t171;
         goto tail37;
        }
        tail36:;
        {
         m277 = 0.0f;
        }
        tail37:;
        m282 = m277;
        goto tail38;
       }
       tail35:;
       {
        m282 = 0.0f;
       }
       tail38:;
       self->mUnk19C = m282;
      }
     }
    }
   }
  }
 }
}
