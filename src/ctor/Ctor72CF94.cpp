// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
 u64 x, y;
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

extern u8 G_710047ABF0[] __asm__("g_710047ABF0");
extern u8 G_710093182C[] __asm__("g_710093182C");
extern u8 G_7100C077C8[] __asm__("g_7100C077C8");
extern u8 G_7100C078F8[] __asm__("g_7100C078F8");
extern u8 G_7100C07BF4[] __asm__("g_7100C07BF4");
extern u8 G_7100F7330C[] __asm__("g_7100F7330C");
extern u8 G_7100F73700[] __asm__("g_7100F73700");
extern u8 G_7100F73CFC[] __asm__("g_7100F73CFC");
extern u8 G_7100F73E40[] __asm__("g_7100F73E40");
extern u8 G_7100F73F18[] __asm__("g_7100F73F18");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017B7610[] __asm__("g_71017B7610");
extern u8 G_71017C1850[] __asm__("g_71017C1850");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Result Fn_71002ECDC0(void*, u64, void*) __asm__("Fn_71002ECDC0");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
void Fn_710046C530(void*, void*, void*, u64) __asm__("Fn_710046C530");
void Fn_710046C630(void*, void*) __asm__("_ZN9HitDamageaSEOS_");
void Fn_71005FE218(u64, void*, u32) __asm__("Fn_71005FE218");
void Fn_7100622D80(u64, void*, u64) __asm__("Fn_7100622D80");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_CallbackHolder72DC90_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder72DC9011AddCallbackERK14InlineCallback");
void Fn_CallbackHolder72DE3C_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder72DE3C11AddCallbackERK14InlineCallback");
u64 Fn_CastEntity619D84(u64) __asm__("_Z16CastEntity619D84P10EntityBase");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
void Fn_Init67B5B8(u64, void*) __asm__("_Z10Init67B5B8P9Obj67B5B8Ph");
void Fn_ParamBlock72DFE8_Load(void*, u64) __asm__("_ZN16ParamBlock72DFE84LoadEv");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
Result Fn_SubscribeCallback5F55E0(void*, void*, u64, void*) __asm__("_Z23SubscribeCallback5F55E0P11EntityWorldPv12Handle5F55E0PK20InlineCallback463130");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Pair2 Fn_b5_Object301C94(void*, u64) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj72CF94 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x8];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x70];
 u64 mUnkA8;  // 0xA8
 u64 mUnkB0;  // 0xB0
 u64 mUnkB8;  // 0xB8
 u8 mPadC0[0x8];
 u32 mUnkC8;  // 0xC8
 u32 mUnkCC;  // 0xCC
 u32 mUnkD0;  // 0xD0
 u8 mPadD4[0x4];
 u32 mUnkD8;  // 0xD8
 u8 mPadDC[0x10];
 u32 mUnkEC;  // 0xEC
 u32 mUnkF0;  // 0xF0
 u8 mPadF4[0xC20];
 u32 mUnkD14;  // 0xD14
 u32 mUnkD18;  // 0xD18
};

u64 Init72CF94(Obj72CF94* self, u8* a1, f32 f0);

// 0x710072CF94
u64 Init72CF94(Obj72CF94* self, u8* a1, f32 f0) {
 alignas(8) u8 loc8[0xBD8];
 u64 v0 = self->mUnk10;
 u32 v1 = At<u32>((void*)v0, 0x50);
 u64 m10;
 if (v1 != 0) {
  u64 v2 = At<u64>((void*)v0, 0x58);
  u64 m5;
  f32 l0 = f0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = v2;
  u64 l3 = (u64)v1;
  u64 l4 = v2;
  for (;;) {
   u32 v3 = (u32)At<u8>((void*)l2, 0x28);
   u64 m2;
   u64 m3;
   u64 m1;
   u64 m0;
   if (((v3 >> 1) & 1) == 0) {
    u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
    u64 v4 = At<u64>((void*)v0, 0x58);  // cold
    u32 v5 = At<u32>((void*)v0, 0x50);  // cold
    m2 = (u64)v5;  // cold
    m3 = v4;  // cold
    m1 = r0;  // cold
    m0 = r0;  // cold
   } else {
    m2 = l3;
    m3 = l4;
    m1 = (u64)((u64)l2 + 0x30);
    m0 = l1;
   }
   u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);
   if (m1 == t0) {
    m5 = m1;
    break;
   } else {
    u64 nl1 = m0;
    u64 nl2 = m1;
    u64 nl3 = m2;
    u64 nl4 = m3;
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    l4 = nl4;
    continue;
   }
  }
  m10 = m5;
 } else {
  m10 = (u64)(u64)a1;
 }
 u64 v6 = self->mUnk20;
 u64 v7 = At<u64>((void*)v6, 0xF0);
 u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m14;
 u64 m19;
 if ((u32)v8 == 0) {
  m14 = v7;
  goto tail0;
 }
 {
  u64 t1 = (u64)(v8 << 2);
  u64 l5 = v7;
  u64 l6 = t1;
  for (;;) {
   u32 v9 = At<u32>((void*)l5, 0x0);
   if (v9 == 0xE860F513u) {
    m14 = l5;
    goto tail0;
   } else {
    u64 t2 = (u64)(l6 - 0x4ull);
    if (l6 != 0x4ull) {
     u64 nl5 = (u64)((u64)l5 + 0x4);
     u64 nl6 = t2;
     l5 = nl5;
     l6 = nl6;
     continue;
    } else {
     break;
    }
   }
  }
  m19 = (u64)(u64)G_71013CE3C0;
  goto tail1;
 }
 tail0:;
 {
  u64 t3 = (u64)&((f32*)(v7))[v8];
  u64 m16;
  if (m14 == t3) {
   m16 = (u64)(u64)G_71013CE3C0;  // cold
  } else {
   u64 v10 = At<u64>((void*)v6, 0xB0);
   u64 t4 = (u64)(m14 - v7);
   u64 t5 = (u64)(v10 + t4);
   m16 = t5;
  }
  m19 = m16;
 }
 tail1:;
 u32 v11 = At<u32>((void*)m19, 0x0);
 self->mUnkCC = v11;
 u64 v12 = At<u64>((void*)v6, 0xF0);
 u64 v13 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m25;
 u64 m31;
 if ((u32)v13 == 0) {
  m25 = v12;
  goto tail2;
 }
 {
  u64 t6 = (u64)(v13 << 2);
  u64 l7 = v12;
  u64 l8 = t6;
  for (;;) {
   u32 v14 = At<u32>((void*)l7, 0x0);
   if (v14 == 0xC0AF4F1Du) {
    m25 = l7;
    goto tail2;
   } else {
    u64 t7 = (u64)(l8 - 0x4ull);
    if (l8 != 0x4ull) {
     u64 nl7 = (u64)((u64)l7 + 0x4);
     u64 nl8 = t7;
     l7 = nl7;
     l8 = nl8;
     continue;
    } else {
     break;
    }
   }
  }
  m31 = (u64)(u64)G_71013CE3C0;
  goto tail3;
 }
 tail2:;
 {
  u64 t8 = (u64)&((f32*)(v12))[v13];
  u64 m27;
  if (m25 == t8) {
   m27 = (u64)(u64)G_71013CE3C0;  // cold
  } else {
   u64 v15 = At<u64>((void*)v6, 0xB0);
   u64 t9 = (u64)(m25 - v12);
   u64 t10 = (u64)(v15 + t9);
   m27 = t10;
  }
  m31 = m27;
 }
 tail3:;
 u32 v16 = At<u32>((void*)m31, 0x0);
 self->mUnkD0 = v16;
 if ((u32)(v16 + 0x1u) == 0) {
  goto tail4;  // cold
 } else {
  if ((u32)(v11 + 0x1u) == 0) {
   goto tail4;  // cold
  } else {
   Fn_ParamBlock72DFE8_Load(self, m10);
   u64 v17 = self->mUnk20;
   u64 v18 = At<u64>((void*)v17, 0xF0);
   u64 v19 = (u64)(s32)At<u32>((void*)v17, 0xE8);
   u64 m36;
   u64 m40;
   if ((u32)v19 == 0) {
    m36 = v18;
    goto tail5;
   }
   {
    u64 t11 = (u64)(v19 << 2);
    u64 l9 = v18;
    u64 l10 = t11;
    for (;;) {
     u32 v20 = At<u32>((void*)l9, 0x0);
     if (v20 == 0x7DB10F4Cu) {
      m36 = l9;
      goto tail5;
     } else {
      u64 t12 = (u64)(l10 - 0x4ull);
      if (l10 != 0x4ull) {
       u64 nl9 = (u64)((u64)l9 + 0x4);
       u64 nl10 = t12;
       l9 = nl9;
       l10 = nl10;
       continue;
      } else {
       break;
      }
     }
    }
    m40 = (u64)(u64)G_71013CE3C0;
    goto tail6;
   }
   tail5:;
   {
    u64 t13 = (u64)&((f32*)(v18))[v19];
    u64 m37;
    if (m36 == t13) {
     m37 = (u64)(u64)G_71013CE3C0;  // cold
    } else {
     u64 v21 = At<u64>((void*)v17, 0xB0);
     u64 t14 = (u64)(m36 - v18);
     u64 t15 = (u64)(v21 + t14);
     m37 = t15;
    }
    m40 = m37;
   }
   tail6:;
   u32 v22 = At<u32>((void*)m40, 0x0);
   if (!((u32)(v22 + 0x1u) == 0)) {
    u64 t16 = (u64)((u64)v22 & 0x1FFFFull);
    u64 t17 = (u64)((Stride<16>*)(u64)a1 + t16);
    u64 t18 = (u64)((u8*)t17) + 0x570160ull;
    u64 v23 = At<u64>((void*)t18, 0x0);
    if (!(v23 == 0)) {
     u32 v24 = At<u32>((void*)v23, 0x18);
     if (!(v24 != v22)) {
      u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
      u32 t19 = (u32)(v25 & 0x6u);
      if (!(t19 != 0x2u)) {
       u64 v26 = At<u64>((void*)v23, 0x0);
       u64 v27 = At<u64>((void*)v26, 0x10);
       u64 r2 = ((u64 (*)(u64))v27)(v23);
       if (!((u32)r2 != 0x7DB10F4Cu)) {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100F7330C;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_71003AFF20(v23, (loc8 + 0x0));
       }
      }
     }
    }
   }
   u32 v28 = self->mUnkD8;
   if ((u32)(v28 + 0x1u) == 0) {
    goto tail7;
   }
   {
    u64 t20 = (u64)((u64)v28 & 0x1FFFFull);
    u64 t21 = (u64)((Stride<16>*)(u64)a1 + t20);
    u64 t22 = (u64)((u8*)t21) + 0x570160ull;
    u64 v29 = At<u64>((void*)t22, 0x0);
    if (v29 == 0) {
     goto tail7;
    }
    u32 v30 = At<u32>((void*)v29, 0x18);
    if (v30 != v28) {
     goto tail7;
    }
    u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
    u32 t23 = (u32)(v31 & 0x6u);
    if (t23 != 0x2u) {
     goto tail7;
    }
    u64 v32 = At<u64>((void*)v29, 0x0);
    u64 v33 = At<u64>((void*)v32, 0x10);
    u64 r4 = ((u64 (*)(u64))v33)(v29);
    if (!((u32)r4 == 0x81519976u)) {
     goto tail7;
    }
    goto tail11;
   }
   tail7:;
   {
    u32 v34 = self->mUnkCC;
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_7100F73700;
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    new ((loc8 + 0xBB8)) Result(Fn_SubscribeCallback5F55E0(a1, self, (u64)v34, (loc8 + 0x0)));
    u64 v35 = At<u64>(loc8, 0xBB8);
    u64 v36 = self->mUnkA8;
    if (v36 != v35) {
     self->mUnkA8 = v35;
     if (!(v36 == 0)) {
      u64 v37 = At<u64>((void*)v36, 0x0);
      u64 v38 = At<u64>((void*)v37, 0x8);
      ((void (*)(u64))v38)(v36);
     }
    }
   }
   tail11:;
   u64 v39 = At<u64>((void*)v17, 0xF0);
   u64 v40 = (u64)(s32)At<u32>((void*)v17, 0xE8);
   u64 m86;
   u64 m90;
   if ((u32)v40 == 0) {
    m86 = v39;
    goto tail12;
   }
   {
    u64 t24 = (u64)(v40 << 2);
    u64 l11 = v39;
    u64 l12 = t24;
    for (;;) {
     u32 v41 = At<u32>((void*)l11, 0x0);
     if (v41 == 0x8F6C4769u) {
      m86 = l11;
      goto tail12;
     } else {
      u64 t25 = (u64)(l12 - 0x4ull);
      if (l12 != 0x4ull) {
       u64 nl11 = (u64)((u64)l11 + 0x4);
       u64 nl12 = t25;
       l11 = nl11;
       l12 = nl12;
       continue;
      } else {
       break;
      }
     }
    }
    m90 = (u64)(u64)G_71013CE3C0;
    goto tail13;
   }
   tail12:;
   {
    u64 t26 = (u64)&((f32*)(v39))[v40];
    u64 m87;
    if (m86 == t26) {
     m87 = (u64)(u64)G_71013CE3C0;  // cold
    } else {
     u64 v42 = At<u64>((void*)v17, 0xB0);
     u64 t27 = (u64)(m86 - v39);
     u64 t28 = (u64)(v42 + t27);
     m87 = t28;
    }
    m90 = m87;
   }
   tail13:;
   u32 v43 = At<u32>((void*)m90, 0x0);
   if (!((u32)(v43 + 0x1u) == 0)) {
    u64 t29 = (u64)((u64)v43 & 0x1FFFFull);
    u64 t30 = (u64)((Stride<16>*)(u64)a1 + t29);
    u64 t31 = (u64)((u8*)t30) + 0x570160ull;
    u64 v44 = At<u64>((void*)t31, 0x0);
    if (!(v44 == 0)) {
     u32 v45 = At<u32>((void*)v44, 0x18);
     if (!(v45 != v43)) {
      u32 v46 = (u32)At<u8>((void*)v44, 0x1C);
      u32 t32 = (u32)(v46 & 0x6u);
      if (!(t32 != 0x2u)) {
       u64 v47 = At<u64>((void*)v44, 0x0);
       u64 v48 = At<u64>((void*)v47, 0x10);
       u64 r7 = ((u64 (*)(u64))v48)(v44);
       if (!((u32)r7 != 0x8F6C4769u)) {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100C078F8;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_IdCallbackOwner40DB38_Add(v44, (loc8 + 0x0), 0x1);
       }
      }
     }
    }
   }
   u64 v49 = self->mUnk20;
   u64 v50 = At<u64>((void*)v49, 0xF0);
   u64 v51 = (u64)(s32)At<u32>((void*)v49, 0xE8);
   u64 m106;
   u64 m111;
   if ((u32)v51 == 0) {
    m106 = v50;
    goto tail14;
   }
   {
    u64 t33 = (u64)(v51 << 2);
    u64 l13 = v50;
    u64 l14 = t33;
    for (;;) {
     u32 v52 = At<u32>((void*)l13, 0x0);
     if (v52 == 0x16169AEAu) {
      m106 = l13;
      goto tail14;
     } else {
      u64 t34 = (u64)(l14 - 0x4ull);
      if (l14 != 0x4ull) {
       u64 nl13 = (u64)((u64)l13 + 0x4);
       u64 nl14 = t34;
       l13 = nl13;
       l14 = nl14;
       continue;
      } else {
       break;
      }
     }
    }
    m111 = (u64)(u64)G_71013CE3C0;
    goto tail15;
   }
   tail14:;
   {
    u64 t35 = (u64)&((f32*)(v50))[v51];
    u64 m107;
    if (m106 == t35) {
     m107 = (u64)(u64)G_71013CE3C0;  // cold
    } else {
     u64 v53 = At<u64>((void*)v49, 0xB0);
     u64 t36 = (u64)(m106 - v50);
     u64 t37 = (u64)(v53 + t36);
     m107 = t37;
    }
    m111 = m107;
   }
   tail15:;
   u32 v54 = At<u32>((void*)m111, 0x0);
   if ((u32)(v54 + 0x1u) != 0) {
    u64 t38 = (u64)((u64)v54 & 0x1FFFFull);
    u64 t39 = (u64)((Stride<16>*)(u64)a1 + t38);
    u64 t40 = (u64)((u8*)t39) + 0x570160ull;
    u64 v55 = At<u64>((void*)t40, 0x0);
    u64 m117;
    if (v55 == 0) {
     goto tail16;  // cold
    }
    {
     u32 v56 = At<u32>((void*)v55, 0x18);
     if (v56 != v54) {
      goto tail16;  // cold
     }
     u32 v57 = (u32)At<u8>((void*)v55, 0x1C);
     u32 t41 = (u32)(v57 & 0x6u);
     if (t41 != 0x2u) {
      goto tail16;  // cold
     }
     m117 = v55;
     goto tail18;
    }
    tail16:;
    {
     m117 = 0x0;
    }
    tail18:;
    u64 r9 = Fn_CastEntity619D84(m117);
    if (!(r9 == 0)) {
     At<void*>(loc8, 0x0) = self;
     At<void*>(loc8, 0x8) = G_7100C078F8;
     At<u64>(loc8, 0x10) = 0x0;
     At<u64>(loc8, 0x18) = 0x0;
     Fn_7100622D80(r9, (loc8 + 0x0), 0x1);
    }
   }
   u64 v58 = At<u64>((void*)v17, 0xF0);
   u64 v59 = (u64)(s32)At<u32>((void*)v17, 0xE8);
   u64 m125;
   u64 m129;
   if ((u32)v59 == 0) {
    m125 = v58;
    goto tail19;
   }
   {
    u64 t42 = (u64)(v59 << 2);
    u64 l15 = v58;
    u64 l16 = t42;
    for (;;) {
     u32 v60 = At<u32>((void*)l15, 0x0);
     if (v60 == 0x4A8D8E14u) {
      m125 = l15;
      goto tail19;
     } else {
      u64 t43 = (u64)(l16 - 0x4ull);
      if (l16 != 0x4ull) {
       u64 nl15 = (u64)((u64)l15 + 0x4);
       u64 nl16 = t43;
       l15 = nl15;
       l16 = nl16;
       continue;
      } else {
       break;
      }
     }
    }
    m129 = (u64)(u64)G_71013CE3C0;
    goto tail20;
   }
   tail19:;
   {
    u64 t44 = (u64)&((f32*)(v58))[v59];
    u64 m126;
    if (m125 == t44) {
     m126 = (u64)(u64)G_71013CE3C0;  // cold
    } else {
     u64 v61 = At<u64>((void*)v17, 0xB0);
     u64 t45 = (u64)(m125 - v58);
     u64 t46 = (u64)(v61 + t45);
     m126 = t46;
    }
    m129 = m126;
   }
   tail20:;
   u32 v62 = At<u32>((void*)m129, 0x0);
   if (!((u32)(v62 + 0x1u) == 0)) {
    u64 t47 = (u64)((u64)v62 & 0x1FFFFull);
    u64 t48 = (u64)((Stride<16>*)(u64)a1 + t47);
    u64 t49 = (u64)((u8*)t48) + 0x570160ull;
    u64 v63 = At<u64>((void*)t49, 0x0);
    if (!(v63 == 0)) {
     u32 v64 = At<u32>((void*)v63, 0x18);
     if (!(v64 != v62)) {
      u32 v65 = (u32)At<u8>((void*)v63, 0x1C);
      u32 t50 = (u32)(v65 & 0x6u);
      if (!(t50 != 0x2u)) {
       u64 v66 = At<u64>((void*)v63, 0x0);
       u64 v67 = At<u64>((void*)v66, 0x10);
       u64 r11 = ((u64 (*)(u64))v67)(v63);
       if (!((u32)r11 != 0x4A8D8E14u)) {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_710093182C;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_Init67B5B8(v63, (loc8 + 0x0));
        At<void*>((void*)v63, 0x1F20) = self;
        At<void*>((void*)v63, 0x1F28) = G_7100F73CFC;
        At<u64>((void*)v63, 0x1F30) = 0x0;
        At<u64>((void*)v63, 0x1F38) = 0x0;
       }
      }
     }
    }
   }
   u32 v68 = self->mUnkEC;
   if (!((u32)(v68 + 0x1u) == 0)) {
    u64 t51 = (u64)((u64)v68 & 0x1FFFFull);
    u64 t52 = (u64)((Stride<16>*)(u64)a1 + t51);
    u64 t53 = (u64)((u8*)t52) + 0x570160ull;
    u64 v69 = At<u64>((void*)t53, 0x0);
    if (!(v69 == 0)) {
     u32 v70 = At<u32>((void*)v69, 0x18);
     if (!(v70 != v68)) {
      u32 v71 = (u32)At<u8>((void*)v69, 0x1C);
      u32 t54 = (u32)(v71 & 0x6u);
      if (!(t54 != 0x2u)) {
       u64 v72 = At<u64>((void*)v69, 0x0);
       u64 v73 = At<u64>((void*)v72, 0x10);
       u64 r13 = ((u64 (*)(u64))v73)(v69);
       if (!((u32)r13 != 0x2C9D30Bu)) {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100F73E40;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_CallbackHolder72DE3C_AddCallback(v69, (loc8 + 0x0));
       }
      }
     }
    }
   }
   u32 v74 = self->mUnkF0;
   if (!((u32)(v74 + 0x1u) == 0)) {
    u64 t55 = (u64)((u64)v74 & 0x1FFFFull);
    u64 t56 = (u64)((Stride<16>*)(u64)a1 + t55);
    u64 t57 = (u64)((u8*)t56) + 0x570160ull;
    u64 v75 = At<u64>((void*)t57, 0x0);
    if (!(v75 == 0)) {
     u32 v76 = At<u32>((void*)v75, 0x18);
     if (!(v76 != v74)) {
      u32 v77 = (u32)At<u8>((void*)v75, 0x1C);
      u32 t58 = (u32)(v77 & 0x6u);
      if (!(t58 != 0x2u)) {
       u64 v78 = At<u64>((void*)v75, 0x0);
       u64 v79 = At<u64>((void*)v78, 0x10);
       u64 r15 = ((u64 (*)(u64))v79)(v75);
       if (!((u32)r15 != 0x8BB84EB1u)) {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100F73E40;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_CallbackHolder72DC90_AddCallback(v75, (loc8 + 0x0));
       }
      }
     }
    }
   }
   u32 v80 = self->mUnkC8;
   if (!((u32)(v80 + 0x1u) == 0)) {
    u64 t59 = (u64)((u64)v80 & 0x1FFFFull);
    u64 t60 = (u64)((Stride<16>*)(u64)a1 + t59);
    u64 t61 = (u64)((u8*)t60) + 0x570160ull;
    u64 v81 = At<u64>((void*)t61, 0x0);
    if (!(v81 == 0)) {
     u32 v82 = At<u32>((void*)v81, 0x18);
     if (!(v82 != v80)) {
      u32 v83 = (u32)At<u8>((void*)v81, 0x1C);
      u32 t62 = (u32)(v83 & 0x6u);
      if (!(t62 != 0x2u)) {
       u64 v84 = At<u64>((void*)v81, 0x0);
       u64 v85 = At<u64>((void*)v84, 0x10);
       u64 r17 = ((u64 (*)(u64))v85)(v81);
       if (!((u32)r17 != 0xBCA078F7u)) {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_710047ABF0;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_71005FE218(v81, (loc8 + 0x0), 0x0);
        u64 r19 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r19, 0x0) = G_71017B7610;
        At<u64>((void*)r19, 0x8) = 0x0;
        At<u64>((void*)r19, 0x10) = 0x0;
        At<void*>((void*)r19, 0x18) = self;
        At<void*>((void*)r19, 0x20) = G_7100C07BF4;
        At<u64>((void*)r19, 0x28) = 0x0;
        At<u64>((void*)r19, 0x30) = 0x0;
        At<void*>((void*)r19, 0x38) = (u8*)v81 + 0x440;
        u64 v86 = At<u64>((void*)v81, 0x448);
        At<u64>((void*)r19, 0x8) = v86;
        At<u64>((void*)r19, 0x10) = 0x0;
        if (v86 != 0) {
         At<u64>((void*)v86, 0x10) = r19;
        }
        u64 v87 = At<u64>((void*)v81, 0x450);
        At<void*>((void*)v81, 0x450) = (u8*)v87 + 0x1;
        u64 v88 = At<u64>((void*)v81, 0x440);
        if (!(v88 != 0)) {
         At<u64>((void*)v81, 0x440) = r19;
        }
        u64 v89 = At<u64>((void*)v81, 0x448);
        if (!(v89 != v86)) {
         At<u64>((void*)v81, 0x448) = r19;
        }
        u64 v90 = self->mUnkB8;
        if (v90 != r19) {
         self->mUnkB8 = r19;
         if (!(v90 == 0)) {
          u64 v91 = At<u64>((void*)v90, 0x0);
          u64 v92 = At<u64>((void*)v91, 0x8);
          ((void (*)(u64))v92)(v90);
         }
        }
       }
      }
     }
    }
   }
   u64 v93 = self->mUnk30;
   u64 v94 = At<u64>((void*)v93, 0x470);
   u64 m199;
   if (v94 == 0) {
    m199 = v93;
   } else {
    u32 v95 = self->mUnkC8;
    u64 m197;
    if ((u32)(v95 + 0x1u) == 0) {
     m197 = v93;
    } else {
     u64 t63 = (u64)((u64)v95 & 0x1FFFFull);
     u64 t64 = (u64)((Stride<16>*)(u64)a1 + t63);
     u64 t65 = (u64)((u8*)t64) + 0x570160ull;
     u64 v96 = At<u64>((void*)t65, 0x0);
     u64 m195;
     if (v96 == 0) {
      m195 = v93;
     } else {
      u32 v97 = At<u32>((void*)v96, 0x18);
      u64 m193;
      if (v97 != v95) {
       m193 = v93;
      } else {
       u32 v98 = (u32)At<u8>((void*)v96, 0x1C);
       u32 t66 = (u32)(v98 & 0x6u);
       u64 m191;
       if (t66 != 0x2u) {
        m191 = v93;
       } else {
        u64 v99 = At<u64>((void*)v96, 0x0);
        u64 v100 = At<u64>((void*)v99, 0x10);
        u64 r21 = ((u64 (*)(u64))v100)(v96);
        u64 v101 = self->mUnk30;
        if (!((u32)r21 != 0xBCA078F7u)) {
         u64 v102 = At<u64>((void*)v96, 0x260);
         u32 v103 = At<u32>((void*)v101, 0x470);
         u64 v104 = At<u64>((void*)v102, 0xF8);
         u32 m182;
         if ((s32)v103 < (s32)0x1u) {
          m182 = 0x811C9DC5;
         } else {
          u64 v105 = At<u64>((void*)v101, 0x460);
          u32 m180;
          u64 l17 = (u64)v103;
          u64 l18 = v105;
          u64 l19 = 0x811C9DC5;
          for (;;) {
           u32 v106 = (u32)At<u8>((void*)l18, 0x0);
           u32 t67 = (u32)((u32)l17 - 0x1u);
           u32 t68 = (u32)((u32)l19 ^ v106);
           u32 t69 = (u32)(t68 * 0x1000193u);
           if ((u32)l17 != 0x1u) {
            u64 nl17 = (u64)t67;
            u64 nl18 = (u64)((u64)l18 + 0x1);
            u64 nl19 = (u64)t69;
            l17 = nl17;
            l18 = nl18;
            l19 = nl19;
            continue;
           } else {
            m180 = t69;
            break;
           }
          }
          m182 = m180;
         }
         u64 v107 = At<u64>((void*)v104, 0x8);
         u64 v108 = At<u64>((void*)v107, 0x18);
         u64 v109 = At<u64>((void*)v108, 0x18);
         u64 v110 = At<u64>((void*)v109, 0x8);
         u32 v111 = (u32)At<u16>((void*)v110, 0x0);
         u32 m187;
         if ((u64)v111 == 0) {
          m187 = 0xFFFFFFFF;  // cold
         } else {
          u32 m183;
          u64 l20 = (u64)((u64)v110 + 0x8);
          u64 l21 = (u64)v111;
          u64 l22 = (u64)((u64)v109 + 0x10);
          for (;;) {
           u32 v112 = At<u32>((void*)l20, 0x0);
           if (v112 == m182) {
            u32 v113 = At<u32>((void*)l22, 0x0);
            m183 = v113;
            break;
           } else {
            u64 t70 = (u64)(l21 - 0x1ull);
            if (l21 != 0x1ull) {
             u64 nl20 = (u64)((u64)l20 + 0x4);
             u64 nl21 = t70;
             u64 nl22 = (u64)((u64)l22 + 0x4);
             l20 = nl20;
             l21 = nl21;
             l22 = nl22;
             continue;
            } else {
             m183 = 0xFFFFFFFF;
             break;
            }
           }
          }
          m187 = m183;
         }
         self->mUnkD14 = m187;
        }
        m191 = v101;
       }
       m193 = m191;
      }
      m195 = m193;
     }
     m197 = m195;
    }
    m199 = m197;
   }
   u64 v114 = At<u64>((void*)m199, 0x60);
   if (!(v114 == 0)) {
    u32 v115 = self->mUnkC8;
    if (!((u32)(v115 + 0x1u) == 0)) {
     u64 t71 = (u64)((u64)v115 & 0x1FFFFull);
     u64 t72 = (u64)((Stride<16>*)(u64)a1 + t71);
     u64 t73 = (u64)((u8*)t72) + 0x570160ull;
     u64 v116 = At<u64>((void*)t73, 0x0);
     if (!(v116 == 0)) {
      u32 v117 = At<u32>((void*)v116, 0x18);
      if (!(v117 != v115)) {
       u32 v118 = (u32)At<u8>((void*)v116, 0x1C);
       u32 t74 = (u32)(v118 & 0x6u);
       if (!(t74 != 0x2u)) {
        u64 v119 = At<u64>((void*)v116, 0x0);
        u64 v120 = At<u64>((void*)v119, 0x10);
        u64 r22 = ((u64 (*)(u64))v120)(v116);
        if (!((u32)r22 != 0xBCA078F7u)) {
         u64 v121 = self->mUnk30;
         u64 v122 = At<u64>((void*)v116, 0x260);
         u32 v123 = At<u32>((void*)v121, 0x60);
         u64 v124 = At<u64>((void*)v122, 0xF8);
         u32 m205;
         if ((s32)v123 < (s32)0x1u) {
          m205 = 0x811C9DC5;
         } else {
          u64 v125 = At<u64>((void*)v121, 0x50);
          u32 m202;
          u64 l23 = (u64)v123;
          u64 l24 = v125;
          u64 l25 = 0x811C9DC5;
          for (;;) {
           u32 v126 = (u32)At<u8>((void*)l24, 0x0);
           u32 t75 = (u32)((u32)l23 - 0x1u);
           u32 t76 = (u32)((u32)l25 ^ v126);
           u32 t77 = (u32)(t76 * 0x1000193u);
           if ((u32)l23 != 0x1u) {
            u64 nl23 = (u64)t75;
            u64 nl24 = (u64)((u64)l24 + 0x1);
            u64 nl25 = (u64)t77;
            l23 = nl23;
            l24 = nl24;
            l25 = nl25;
            continue;
           } else {
            m202 = t77;
            break;
           }
          }
          m205 = m202;
         }
         u64 v127 = At<u64>((void*)v124, 0x8);
         u64 v128 = At<u64>((void*)v127, 0x18);
         u64 v129 = At<u64>((void*)v128, 0x18);
         u64 v130 = At<u64>((void*)v129, 0x8);
         u32 v131 = (u32)At<u16>((void*)v130, 0x0);
         u32 m213;
         if ((u64)v131 == 0) {
          m213 = 0xFFFFFFFF;  // cold
         } else {
          u32 m209;
          u64 l26 = (u64)((u64)v130 + 0x8);
          u64 l27 = (u64)v131;
          u64 l28 = (u64)((u64)v129 + 0x10);
          for (;;) {
           u32 v132 = At<u32>((void*)l26, 0x0);
           if (v132 == m205) {
            u32 v133 = At<u32>((void*)l28, 0x0);
            m209 = v133;
            break;
           } else {
            u64 t78 = (u64)(l27 - 0x1ull);
            if (l27 != 0x1ull) {
             u64 nl26 = (u64)((u64)l26 + 0x4);
             u64 nl27 = t78;
             u64 nl28 = (u64)((u64)l28 + 0x4);
             l26 = nl26;
             l27 = nl27;
             l28 = nl28;
             continue;
            } else {
             m209 = 0xFFFFFFFF;
             break;
            }
           }
          }
          m213 = m209;
         }
         self->mUnkD18 = m213;
        }
       }
      }
     }
    }
   }
   u64 v134 = self->mUnk20;
   u64 v135 = At<u64>((void*)v134, 0xF0);
   u64 v136 = (u64)(s32)At<u32>((void*)v134, 0xE8);
   u64 m221;
   u64 m226;
   if ((u32)v136 == 0) {
    m221 = v135;
    goto tail21;
   }
   {
    u64 t79 = (u64)(v136 << 2);
    u64 l29 = v135;
    u64 l30 = t79;
    for (;;) {
     u32 v137 = At<u32>((void*)l29, 0x0);
     if (v137 == 0xE860F513u) {
      m221 = l29;
      goto tail21;
     } else {
      u64 t80 = (u64)(l30 - 0x4ull);
      if (l30 != 0x4ull) {
       u64 nl29 = (u64)((u64)l29 + 0x4);
       u64 nl30 = t80;
       l29 = nl29;
       l30 = nl30;
       continue;
      } else {
       break;
      }
     }
    }
    m226 = (u64)(u64)G_71013CE3C0;
    goto tail22;
   }
   tail21:;
   {
    u64 t81 = (u64)&((f32*)(v135))[v136];
    u64 m222;
    if (m221 == t81) {
     m222 = (u64)(u64)G_71013CE3C0;  // cold
    } else {
     u64 v138 = At<u64>((void*)v134, 0xB0);
     u64 t82 = (u64)(m221 - v135);
     u64 t83 = (u64)(v138 + t82);
     m222 = t83;
    }
    m226 = m222;
   }
   tail22:;
   u32 v139 = At<u32>((void*)m226, 0x0);
   if (!((u32)(v139 + 0x1u) == 0)) {
    u64 t84 = (u64)((u64)v139 & 0x1FFFFull);
    u64 t85 = (u64)((Stride<16>*)(u64)a1 + t84);
    u64 t86 = (u64)((u8*)t85) + 0x570160ull;
    u64 v140 = At<u64>((void*)t86, 0x0);
    if (!(v140 == 0)) {
     u32 v141 = At<u32>((void*)v140, 0x18);
     if (!(v141 != v139)) {
      u32 v142 = (u32)At<u8>((void*)v140, 0x1C);
      u32 t87 = (u32)(v142 & 0x6u);
      if (!(t87 != 0x2u)) {
       u64 v143 = At<u64>((void*)v140, 0x0);
       u64 v144 = At<u64>((void*)v143, 0x10);
       u64 r23 = ((u64 (*)(u64))v144)(v140);
       if (!((u32)r23 != 0xE860F513u)) {
        u64 r24 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r24, 0x0) = G_71017C1850;
        At<u64>((void*)r24, 0x8) = 0x0;
        At<u64>((void*)r24, 0x10) = 0x0;
        At<void*>((void*)r24, 0x18) = self;
        At<void*>((void*)r24, 0x20) = G_7100C077C8;
        At<u64>((void*)r24, 0x28) = 0x0;
        At<u64>((void*)r24, 0x30) = 0x0;
        At<void*>((void*)r24, 0x38) = (u8*)v140 + 0x8F8;
        u64 v145 = At<u64>((void*)v140, 0x900);
        if (v145 != 0) {
         At<u64>((void*)r24, 0x8) = v145;  // cold
         At<u64>((void*)r24, 0x10) = 0x0;  // cold
         At<u64>((void*)v145, 0x10) = r24;  // cold
        } else {
         At<u64>((void*)r24, 0x8) = 0x0;
         At<u64>((void*)r24, 0x10) = 0x0;
        }
        u64 v146 = At<u64>((void*)v140, 0x908);
        At<void*>((void*)v140, 0x908) = (u8*)v146 + 0x1;
        u64 v147 = At<u64>((void*)v140, 0x8F8);
        if (!(v147 != 0)) {
         At<u64>((void*)v140, 0x8F8) = r24;
        }
        u64 v148 = At<u64>((void*)v140, 0x900);
        if (!(v148 != v145)) {
         At<u64>((void*)v140, 0x900) = r24;
        }
        u64 v149 = self->mUnkB0;
        if (v149 != r24) {
         self->mUnkB0 = r24;
         if (!(v149 == 0)) {
          u64 v150 = At<u64>((void*)v149, 0x0);
          u64 v151 = At<u64>((void*)v150, 0x8);
          ((void (*)(u64))v151)(v149);
         }
        }
       }
      }
     }
    }
   }
   u64 v152 = self->mUnk20;
   u64 v153 = At<u64>((void*)v152, 0xF0);
   u64 v154 = (u64)(s32)At<u32>((void*)v152, 0xE8);
   u64 m247;
   u64 m252;
   if ((u32)v154 == 0) {
    m247 = v153;
    goto tail23;
   }
   {
    u64 t88 = (u64)(v154 << 2);
    u64 l31 = v153;
    u64 l32 = t88;
    for (;;) {
     u32 v155 = At<u32>((void*)l31, 0x0);
     if (v155 == 0xBCA078F7u) {
      m247 = l31;
      goto tail23;
     } else {
      u64 t89 = (u64)(l32 - 0x4ull);
      if (l32 != 0x4ull) {
       u64 nl31 = (u64)((u64)l31 + 0x4);
       u64 nl32 = t89;
       l31 = nl31;
       l32 = nl32;
       continue;
      } else {
       break;
      }
     }
    }
    m252 = (u64)(u64)G_71013CE3C0;
    goto tail24;
   }
   tail23:;
   {
    u64 t90 = (u64)&((f32*)(v153))[v154];
    u64 m248;
    if (m247 == t90) {
     m248 = (u64)(u64)G_71013CE3C0;  // cold
    } else {
     u64 v156 = At<u64>((void*)v152, 0xB0);
     u64 t91 = (u64)(m247 - v153);
     u64 t92 = (u64)(v156 + t91);
     m248 = t92;
    }
    m252 = m248;
   }
   tail24:;
   u32 v157 = At<u32>((void*)m252, 0x0);
   if (!((u32)(v157 + 0x1u) == 0)) {
    u64 t93 = (u64)((u64)v157 & 0x1FFFFull);
    u64 t94 = (u64)((Stride<16>*)(u64)a1 + t93);
    u64 t95 = (u64)((u8*)t94) + 0x570160ull;
    u64 v158 = At<u64>((void*)t95, 0x0);
    if (!(v158 == 0)) {
     u32 v159 = At<u32>((void*)v158, 0x18);
     if (!(v159 != v157)) {
      u32 v160 = (u32)At<u8>((void*)v158, 0x1C);
      u32 t96 = (u32)(v160 & 0x6u);
      if (!(t96 != 0x2u)) {
       u64 v161 = At<u64>((void*)v158, 0x0);
       u64 v162 = At<u64>((void*)v161, 0x10);
       u64 r26 = ((u64 (*)(u64))v162)(v158);
       if (!((u32)r26 != 0xBCA078F7u)) {
        At<void*>(loc8, 0xBB8) = self;
        At<void*>(loc8, 0xBC0) = G_7100F73F18;
        At<u64>(loc8, 0xBC8) = 0x0;
        At<u64>(loc8, 0xBD0) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_71002ECDC0((u8*)v158 + 0x348, 0x4E63, (loc8 + 0xBB8)));
       }
      }
     }
    }
   }
   u64 v163 = self->mUnk30;
   u64 t97 = (u64)(a1) + 0x6F0288ull;
   u64 v164 = At<u64>((void*)t97, 0x0);
   Fn_710046C530((loc8 + 0x0), (u8*)v163 + 0x498, self, v164);
   Fn_710046C630((u8*)self + 0x100, (loc8 + 0x0));
   u64 v165 = At<u64>(loc8, 0xB38);
   if (v165 != 0) {
    u64 v166 = At<u64>(G_710182C348, 0x10);  // cold
    u64 v167 = At<u64>(G_710182C348, 0);  // cold
    u64 t98 = (u64)(v165 - v167);  // cold
    u64 t99 = (u64)(t98 >> 17);  // cold
    u64 t100 = (u64)(t99 & 0x7FFFFFFFFFF8ull);  // cold
    u64 t101 = (u64)((u8*)v166) + t100;  // cold
    u64 v168 = At<u64>((void*)t101, 0x0);  // cold
    u64 v169 = G_710182C368;  // cold
    u64 t102 = (u64)((v168 == 0x0ull) ? v169 : v168);  // cold
    if (!(t102 == 0)) {  // cold
     u64 v170 = At<u64>((void*)t102, 0x0);  // cold
     u64 v171 = At<u64>((void*)v170, 0x30);  // cold
     ((void (*)(u64, u64))v171)(t102, v165);  // cold
    }
   }
   u64 v172 = At<u64>(loc8, 0xA10);
   u64 m263;
   if (v172 != 0) {
    u64 v173 = At<u64>(G_710182C348, 0x10);  // cold
    u64 v174 = At<u64>(G_710182C348, 0);  // cold
    u64 t103 = (u64)(v172 - v174);  // cold
    u64 t104 = (u64)(t103 >> 17);  // cold
    u64 t105 = (u64)(t104 & 0x7FFFFFFFFFF8ull);  // cold
    u64 t106 = (u64)((u8*)v173) + t105;  // cold
    u64 v175 = At<u64>((void*)t106, 0x0);  // cold
    u64 v176 = G_710182C368;  // cold
    u64 t107 = (u64)((v175 == 0x0ull) ? v176 : v175);  // cold
    u64 m261;  // cold
    if (t107 == 0) {  // cold
     m261 = v172;  // cold
    } else {
     u64 v177 = At<u64>((void*)t107, 0x0);  // cold
     u64 v178 = At<u64>((void*)v177, 0x30);  // cold
     Pair2 p31 = ((Pair2 (*)(u64, u64))v178)(t107, v172);  // cold
     u64 r31 = p31.x;  // cold
     u64 y31 = p31.y;  // cold
     m261 = y31;  // cold
    }
    m263 = m261;  // cold
   } else {
    m263 = v172;
   }
   u32 v179 = (u32)At<u8>(loc8, 0x950);
   u64 m265;
   if (v179 != 0) {
    Pair2 p32 = Fn_b5_Object301C94((loc8 + 0x4A8), m263);  // cold
    u64 r32 = p32.x;  // cold
    u64 y32 = p32.y;  // cold
    m265 = y32;  // cold
   } else {
    m265 = m263;
   }
   u64 r33 = ((u64 (*)(void*, u64))Fn_b5_Object301C94)((loc8 + 0x0), m265);
   return r33;
  }
 }
 tail4:;
 {
  return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
 }
}
