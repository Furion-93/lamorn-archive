// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_710057C3C8[] __asm__("g_710057C3C8");
extern u8 G_7100751788[] __asm__("g_7100751788");
extern u8 G_710094AC30[] __asm__("g_710094AC30");
extern u8 G_7100B18CA8[] __asm__("g_7100B18CA8");
extern u8 G_7100BF7D38[] __asm__("g_7100BF7D38");
extern u8 G_7100F5D544[] __asm__("g_7100F5D544");
extern u8 G_7100F5D6BC[] __asm__("g_7100F5D6BC");
extern u8 G_7100F5D794[] __asm__("g_7100F5D794");
extern u8 G_7100F5D7A8[] __asm__("g_7100F5D7A8");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71018ECDBC[] __asm__("g_71018ECDBC") __attribute__((aligned(4)));
extern u8 G_71018ECDD8[] __asm__("g_71018ECDD8") __attribute__((aligned(8)));
extern u8 G_71018ECDE8[] __asm__("g_71018ECDE8") __attribute__((aligned(8)));
Result Fn_71002ECDC0(void*, u64, void*) __asm__("Fn_71002ECDC0");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
void Fn_710041D920(void*) __asm__("Fn_710041D920");
void Fn_7100622D80(u64, void*, u64) __asm__("Fn_7100622D80");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_71008B1498(u64, void*) __asm__("Fn_71008B1498");
void Fn_CallbackHolder72DC90_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder72DC9011AddCallbackERK14InlineCallback");
u64 Fn_CastEntity619D84(u64) __asm__("_Z16CastEntity619D84P10EntityBase");
u64 Fn_FindEntity61A68C(u64, void*) __asm__("_Z16FindEntity61A68CRK8ParamSetP11EntityWorld");
u64 Fn_FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");
u32 Fn_FindLinkedTarget0A6F8C(void*, void*, u32) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u32) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn_LookupName632F00(u64, void*, s32) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj8B090C {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x8];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x68];
 u32 mUnkA0;  // 0xA0
 u32 mUnkA4;  // 0xA4
 u32 mUnkA8;  // 0xA8
 u32 mUnkAC;  // 0xAC
 u32 mUnkB0;  // 0xB0
 u32 mUnkB4;  // 0xB4
 u8 mPadB8[0x8];
 u32 mUnkC0;  // 0xC0
 u32 mUnkC4;  // 0xC4
 u32 mUnkC8;  // 0xC8
 u32 mUnkCC;  // 0xCC
 u32 mUnkD0;  // 0xD0
 u32 mUnkD4;  // 0xD4
};

void Init8B090C(Obj8B090C* self, u8* a1, f32 f0);

// 0x71008B090C
void Init8B090C(Obj8B090C* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0x50];
 u64 v0 = self->mUnk10;
 u32 v1 = At<u32>((void*)v0, 0x50);
 if (v1 != 0) {
  u64 v2 = At<u64>((void*)v0, 0x58);
  f32 l0 = f0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = v2;
  u64 l3 = 0x0;
  u64 l4 = (u64)v1;
  u64 l5 = v2;
  for (;;) {
   u32 v3 = (u32)At<u8>((void*)l2, 0x28);
   u64 m5;
   u64 m6;
   u64 m2;
   f32 m0;
   u64 m1;
   u64 m4;
   if (((v3 >> 1) & 1) == 0) {
    u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
    u64 v4 = At<u64>((void*)v0, 0x58);  // cold
    u32 v5 = At<u32>((void*)v0, 0x50);  // cold
    m5 = (u64)v5;  // cold
    m6 = v4;  // cold
    m2 = r0;  // cold
    m0 = 0.0f;  // cold
    m1 = r0;  // cold
    m4 = 0x0;  // cold
   } else {
    m5 = l4;
    m6 = l5;
    m2 = (u64)((u64)l2 + 0x30);
    m0 = l0;
    m1 = l1;
    m4 = l3;
   }
   u64 t0 = (u64)(m6 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)0x30u);
   if (m2 == t0) {
    break;
   } else {
    f32 nl0 = m0;
    u64 nl1 = m1;
    u64 nl2 = m2;
    u64 nl3 = m4;
    u64 nl4 = m5;
    u64 nl5 = m6;
    l0 = nl0;
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    l4 = nl4;
    l5 = nl5;
    continue;
   }
  }
 }
 u64 v6 = self->mUnk20;
 u64 v7 = At<u64>((void*)v6, 0xF0);
 u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m39;
 u64 m47;
 if ((u32)v8 == 0) {
  m39 = v7;
  goto tail0;
 }
 {
  u64 t1 = (u64)(v8 << 2);
  u64 l6 = v7;
  u64 l7 = t1;
  for (;;) {
   u32 v9 = At<u32>((void*)l6, 0x0);
   if (v9 == 0x2095A979u) {
    m39 = l6;
    goto tail0;
   } else {
    u64 t2 = (u64)(l7 - 0x4ull);
    if (l7 != 0x4ull) {
     u64 nl6 = (u64)((u64)l6 + 0x4);
     u64 nl7 = t2;
     l6 = nl6;
     l7 = nl7;
     continue;
    } else {
     break;
    }
   }
  }
  m47 = (u64)(u64)G_71013CE3C0;
  goto tail1;
 }
 tail0:;
 {
  u64 t3 = (u64)&((f32*)(v7))[v8];
  u64 m44;
  if (m39 == t3) {
   m44 = (u64)(u64)G_71013CE3C0;  // cold
  } else {
   u64 v10 = At<u64>((void*)v6, 0xB0);
   u64 t4 = (u64)(m39 - v7);
   u64 t5 = (u64)(v10 + t4);
   m44 = t5;
  }
  m47 = m44;
 }
 tail1:;
 u32 v11 = At<u32>((void*)m47, 0x0);
 self->mUnkAC = v11;
 if ((u32)(v11 + 0x1u) == 0) {
  return (void)Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
  return;  // cold
 } else {
  u64 v12 = At<u64>((void*)v6, 0xF0);
  u64 v13 = (u64)(s32)At<u32>((void*)v6, 0xE8);
  u64 m56;
  u64 m63;
  if ((u32)v13 == 0) {
   m56 = v12;
   goto tail2;
  }
  {
   u64 t6 = (u64)(v13 << 2);
   u64 l8 = v12;
   u64 l9 = t6;
   for (;;) {
    u32 v14 = At<u32>((void*)l8, 0x0);
    if (v14 == 0xBCA078F7u) {
     m56 = l8;
     goto tail2;
    } else {
     u64 t7 = (u64)(l9 - 0x4ull);
     if (l9 != 0x4ull) {
      u64 nl8 = (u64)((u64)l8 + 0x4);
      u64 nl9 = t7;
      l8 = nl8;
      l9 = nl9;
      continue;
     } else {
      break;
     }
    }
   }
   m63 = (u64)(u64)G_71013CE3C0;
   goto tail3;
  }
  tail2:;
  {
   u64 t8 = (u64)&((f32*)(v12))[v13];
   u64 m60;
   if (m56 == t8) {
    m60 = (u64)(u64)G_71013CE3C0;  // cold
   } else {
    u64 v15 = At<u64>((void*)v6, 0xB0);
    u64 t9 = (u64)(m56 - v12);
    u64 t10 = (u64)(v15 + t9);
    m60 = t10;
   }
   m63 = m60;
  }
  tail3:;
  u32 v16 = At<u32>((void*)m63, 0x0);
  self->mUnkA0 = v16;
  u64 v17 = At<u64>((void*)v6, 0xF0);
  u64 v18 = (u64)(s32)At<u32>((void*)v6, 0xE8);
  u64 m71;
  u64 m79;
  if ((u32)v18 == 0) {
   m71 = v17;
   goto tail4;
  }
  {
   u64 t11 = (u64)(v18 << 2);
   u64 l10 = v17;
   u64 l11 = t11;
   for (;;) {
    u32 v19 = At<u32>((void*)l10, 0x0);
    if (v19 == 0x86692789u) {
     m71 = l10;
     goto tail4;
    } else {
     u64 t12 = (u64)(l11 - 0x4ull);
     if (l11 != 0x4ull) {
      u64 nl10 = (u64)((u64)l10 + 0x4);
      u64 nl11 = t12;
      l10 = nl10;
      l11 = nl11;
      continue;
     } else {
      break;
     }
    }
   }
   m79 = (u64)(u64)G_71013CE3C0;
   goto tail5;
  }
  tail4:;
  {
   u64 t13 = (u64)&((f32*)(v17))[v18];
   u64 m76;
   if (m71 == t13) {
    m76 = (u64)(u64)G_71013CE3C0;  // cold
   } else {
    u64 v20 = At<u64>((void*)v6, 0xB0);
    u64 t14 = (u64)(m71 - v17);
    u64 t15 = (u64)(v20 + t14);
    m76 = t15;
   }
   m79 = m76;
  }
  tail5:;
  u32 v21 = At<u32>((void*)m79, 0x0);
  self->mUnkA4 = v21;
  u64 v22 = At<u64>((void*)v6, 0xF0);
  u64 v23 = (u64)(s32)At<u32>((void*)v6, 0xE8);
  u64 m88;
  u64 m96;
  if ((u32)v23 == 0) {
   m88 = v22;
   goto tail6;
  }
  {
   u64 t16 = (u64)(v23 << 2);
   u64 l12 = v22;
   u64 l13 = t16;
   for (;;) {
    u32 v24 = At<u32>((void*)l12, 0x0);
    if (v24 == 0xDE991E1Eu) {
     m88 = l12;
     goto tail6;
    } else {
     u64 t17 = (u64)(l13 - 0x4ull);
     if (l13 != 0x4ull) {
      u64 nl12 = (u64)((u64)l12 + 0x4);
      u64 nl13 = t17;
      l12 = nl12;
      l13 = nl13;
      continue;
     } else {
      break;
     }
    }
   }
   m96 = (u64)(u64)G_71013CE3C0;
   goto tail7;
  }
  tail6:;
  {
   u64 t18 = (u64)&((f32*)(v22))[v23];
   u64 m93;
   if (m88 == t18) {
    m93 = (u64)(u64)G_71013CE3C0;  // cold
   } else {
    u64 v25 = At<u64>((void*)v6, 0xB0);
    u64 t19 = (u64)(m88 - v22);
    u64 t20 = (u64)(v25 + t19);
    m93 = t20;
   }
   m96 = m93;
  }
  tail7:;
  u32 v26 = At<u32>((void*)m96, 0x0);
  self->mUnkA8 = v26;
  u64 v27 = At<u64>((void*)v6, 0xF0);
  u64 v28 = (u64)(s32)At<u32>((void*)v6, 0xE8);
  u64 m105;
  u64 m112;
  if ((u32)v28 == 0) {
   m105 = v27;
   goto tail8;
  }
  {
   u64 t21 = (u64)(v28 << 2);
   u64 l14 = v27;
   u64 l15 = t21;
   for (;;) {
    u32 v29 = At<u32>((void*)l14, 0x0);
    if (v29 == 0x949E5BBEu) {
     m105 = l14;
     goto tail8;
    } else {
     u64 t22 = (u64)(l15 - 0x4ull);
     if (l15 != 0x4ull) {
      u64 nl14 = (u64)((u64)l14 + 0x4);
      u64 nl15 = t22;
      l14 = nl14;
      l15 = nl15;
      continue;
     } else {
      break;
     }
    }
   }
   m112 = (u64)(u64)G_71013CE3C0;
   goto tail9;
  }
  tail8:;
  {
   u64 t23 = (u64)&((f32*)(v27))[v28];
   u64 m108;
   if (m105 == t23) {
    m108 = (u64)(u64)G_71013CE3C0;  // cold
   } else {
    u64 v30 = At<u64>((void*)v6, 0xB0);
    u64 t24 = (u64)(m105 - v27);
    u64 t25 = (u64)(v30 + t24);
    m108 = t25;
   }
   m112 = m108;
  }
  tail9:;
  u32 v31 = At<u32>((void*)m112, 0x0);
  self->mUnkB0 = v31;
  u32 v32 = At<u32>(G_71018ECDBC, 0);
  u32 r2 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v32);
  u32 v33 = self->mUnkA0;
  self->mUnkB4 = r2;
  if (!((u32)(v33 + 0x1u) == 0)) {
   u64 t26 = (u64)((u64)v33 & 0x1FFFFull);
   u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];
   u64 v34 = At<u64>((void*)t28, 0x0);
   if (!(v34 == 0)) {
    u32 v35 = At<u32>((void*)v34, 0x18);
    if (!(v35 != v33)) {
     u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
     u32 t29 = (u32)(v36 & 0x6u);
     if (!(t29 != 0x2u)) {
      u64 v37 = At<u64>((void*)v34, 0x0);
      u64 v38 = At<u64>((void*)v37, 0x10);
      u32 r3 = ((u32 (*)(u64))v38)(v34);
      if (!(r3 != 0xBCA078F7u)) {
       u64 v39 = At<u64>((void*)v34, 0x2E8);
       u64 v40 = At<u64>((void*)v39, 0x0);
       u64 v41 = At<u64>((void*)v40, 0x8);
       u64 v42 = self->mUnk30;
       u64 v43 = At<u64>((void*)v42, 0x40);
       if (!(v43 == 0)) {
        u64 v44 = At<u64>((void*)v42, 0x30);
        u64 l16 = 0x0;
        for (;;) {
         u64 t30 = (u64)((u8*)v44) + l16;
         u32 v45 = (u32)At<u8>((void*)t30, 0x0);
         if (v45 != 0) {
          l16 = (u64)((u64)l16 + 0x1);
          continue;
         } else {
          break;
         }
        }
        u64 t31 = (u64)((u64)(u64)((u8*)l16) & 0xFFFFFFFFull);
        At<u64>(frame, 0x0) = v44;
        At<u64>(frame, 0x8) = 0x0;
        At<u64>(frame, 0x10) = t31;
        u32 m122;
        if ((s32)(u32)(u64)(u64)(u8*)l16 < (s32)0x1u) {
         m122 = 0x811C9DC5;
        } else {
         u32 m119;
         u64 l17 = 0x811C9DC5;
         u64 l18 = v44;
         u64 l19 = (u64)(u64)(u8*)l16;
         for (;;) {
          u32 v46 = (u32)At<u8>((void*)l18, 0x0);
          u32 t32 = (u32)((u32)l19 - 0x1u);
          u32 t33 = (u32)((u32)l17 ^ v46);
          u32 t34 = (u32)(t33 * 0x1000193u);
          if ((u32)l19 != 0x1u) {
           u64 nl17 = (u64)t34;
           u64 nl18 = (u64)((u64)l18 + 0x1);
           u64 nl19 = (u64)t32;
           l17 = nl17;
           l18 = nl18;
           l19 = nl19;
           continue;
          } else {
           m119 = t34;
           break;
          }
         }
         m122 = m119;
        }
        At<u32>(frame, 0x18) = m122;
        u64 v47 = At<u64>((void*)v41, 0x8);
        u64 r4 = Fn_FindIdInSlot(v47, (u64)m122);
        Fn_710041D920((frame + 0x0));
        if (!((u64)(r4 & 0xFF00000000ull) == 0)) {
         self->mUnkC0 = (u32)r4;
        }
       }
       u64 v48 = self->mUnk30;
       u64 v49 = At<u64>((void*)v48, 0x58);
       if (!(v49 == 0)) {
        goto tail10;
       }
       {
        u64 v50 = At<u64>((void*)v48, 0x70);
        if (v50 != 0) {
         goto tail10;
        }
        goto tail11;
       }
       tail10:;
       {
        u64 v51 = At<u64>((void*)v48, 0x48);
        u32 m136;
        u64 l20 = 0xFFFFFFFF;
        u64 l21 = v51;
        for (;;) {
         u32 v52 = (u32)At<u8>((void*)l21, 0x0);
         u32 t35 = (u32)((u32)l20 + 0x1u);
         if (v52 != 0) {
          u64 nl20 = (u64)t35;
          u64 nl21 = (u64)((u64)l21 + 0x1);
          l20 = nl20;
          l21 = nl21;
          continue;
         } else {
          m136 = t35;
          break;
         }
        }
        u32 m143;
        if ((s32)m136 < (s32)0x1u) {
         m143 = 0x811C9DC5;
        } else {
         u32 m140;
         u64 l22 = (u64)m136;
         u64 l23 = 0x811C9DC5;
         u64 l24 = v51;
         for (;;) {
          u32 v53 = (u32)At<u8>((void*)l24, 0x0);
          u32 t36 = (u32)((u32)l22 - 0x1u);
          u32 t37 = (u32)((u32)l23 ^ v53);
          u32 t38 = (u32)(t37 * 0x1000193u);
          if ((u32)l22 != 0x1u) {
           u64 nl22 = (u64)t36;
           u64 nl23 = (u64)t38;
           u64 nl24 = (u64)((u64)l24 + 0x1);
           l22 = nl22;
           l23 = nl23;
           l24 = nl24;
           continue;
          } else {
           m140 = t38;
           break;
          }
         }
         m143 = m140;
        }
        u64 v54 = At<u64>((void*)v41, 0x8);
        u64 v55 = At<u64>((void*)v54, 0x18);
        u64 v56 = At<u64>((void*)v55, 0x18);
        u64 v57 = At<u64>((void*)v56, 0x8);
        u32 v58 = (u32)At<u16>((void*)v57, 0x0);
        u32 m167;
        if ((u64)v58 == 0) {
         goto tail12;
        }
        {
         u32 m146;
         u64 l25 = (u64)v58;
         u64 l26 = (u64)((u64)v56 + 0x10);
         u64 l27 = (u64)((u64)v57 + 0x8);
         for (;;) {
          u32 v59 = At<u32>((void*)l27, 0x0);
          if (v59 == m143) {
           u32 v60 = At<u32>((void*)l26, 0x0);
           if ((u32)(v60 + 0x1u) == 0) {
            goto tail12;
           } else {
            m146 = v60;
            break;
           }
          } else {
           u64 t39 = (u64)(l25 - 0x1ull);
           if (l25 != 0x1ull) {
            u64 nl25 = t39;
            u64 nl26 = (u64)((u64)l26 + 0x4);
            u64 nl27 = (u64)((u64)l27 + 0x4);
            l25 = nl25;
            l26 = nl26;
            l27 = nl27;
            continue;
           } else {
            goto tail12;
           }
          }
         }
         m167 = m146;
         goto tail13;
        }
        tail12:;
        {
         u64 v61 = At<u64>((void*)v54, 0x28);
         u32 m162;
         if (!(v61 != 0)) {
          goto tail14;
         }
         {
          u64 v62 = At<u64>((void*)v61, 0x8);
          u64 v63 = At<u64>((void*)v62, 0x8);
          u32 v64 = (u32)At<u16>((void*)v63, 0x0);
          if ((u64)v64 == 0) {
           goto tail14;
          }
          u32 m154;
          u64 l28 = (u64)((u64)v63 + 0x8);
          u64 l29 = (u64)v64;
          u64 l30 = (u64)((u64)v62 + 0x10);
          for (;;) {
           u32 v65 = At<u32>((void*)l28, 0x0);
           if (v65 == m143) {
            u32 v66 = At<u32>((void*)l30, 0x0);
            m154 = v66;
            break;
           } else {
            u64 t40 = (u64)(l29 - 0x1ull);
            if (l29 != 0x1ull) {
             u64 nl28 = (u64)((u64)l28 + 0x4);
             u64 nl29 = t40;
             u64 nl30 = (u64)((u64)l30 + 0x4);
             l28 = nl28;
             l29 = nl29;
             l30 = nl30;
             continue;
            } else {
             m154 = 0xFFFFFFFF;
             break;
            }
           }
          }
          m162 = m154;
          goto tail15;
         }
         tail14:;
         {
          m162 = 0xFFFFFFFF;
         }
         tail15:;
         m167 = m162;
        }
        tail13:;
        self->mUnkC4 = m167;
        u64 v67 = At<u64>((void*)v48, 0x60);
        u32 m168;
        u64 l31 = 0xFFFFFFFF;
        u64 l32 = v67;
        for (;;) {
         u32 v68 = (u32)At<u8>((void*)l32, 0x0);
         u32 t41 = (u32)((u32)l31 + 0x1u);
         if (v68 != 0) {
          u64 nl31 = (u64)t41;
          u64 nl32 = (u64)((u64)l32 + 0x1);
          l31 = nl31;
          l32 = nl32;
          continue;
         } else {
          m168 = t41;
          break;
         }
        }
        u32 m175;
        if ((s32)m168 < (s32)0x1u) {
         m175 = 0x811C9DC5;
        } else {
         u32 m172;
         u64 l33 = (u64)m168;
         u64 l34 = 0x811C9DC5;
         u64 l35 = v67;
         for (;;) {
          u32 v69 = (u32)At<u8>((void*)l35, 0x0);
          u32 t42 = (u32)((u32)l33 - 0x1u);
          u32 t43 = (u32)((u32)l34 ^ v69);
          u32 t44 = (u32)(t43 * 0x1000193u);
          if ((u32)l33 != 0x1u) {
           u64 nl33 = (u64)t42;
           u64 nl34 = (u64)t44;
           u64 nl35 = (u64)((u64)l35 + 0x1);
           l33 = nl33;
           l34 = nl34;
           l35 = nl35;
           continue;
          } else {
           m172 = t44;
           break;
          }
         }
         m175 = m172;
        }
        u64 v70 = At<u64>((void*)v41, 0x8);
        u64 v71 = At<u64>((void*)v70, 0x18);
        u64 v72 = At<u64>((void*)v71, 0x18);
        u64 v73 = At<u64>((void*)v72, 0x8);
        u32 v74 = (u32)At<u16>((void*)v73, 0x0);
        u32 m199;
        if ((u64)v74 == 0) {
         goto tail16;
        }
        {
         u32 m178;
         u64 l36 = (u64)v74;
         u64 l37 = (u64)((u64)v72 + 0x10);
         u64 l38 = (u64)((u64)v73 + 0x8);
         for (;;) {
          u32 v75 = At<u32>((void*)l38, 0x0);
          if (v75 == m175) {
           u32 v76 = At<u32>((void*)l37, 0x0);
           if ((u32)(v76 + 0x1u) == 0) {
            goto tail16;
           } else {
            m178 = v76;
            break;
           }
          } else {
           u64 t45 = (u64)(l36 - 0x1ull);
           if (l36 != 0x1ull) {
            u64 nl36 = t45;
            u64 nl37 = (u64)((u64)l37 + 0x4);
            u64 nl38 = (u64)((u64)l38 + 0x4);
            l36 = nl36;
            l37 = nl37;
            l38 = nl38;
            continue;
           } else {
            goto tail16;
           }
          }
         }
         m199 = m178;
         goto tail17;
        }
        tail16:;
        {
         u64 v77 = At<u64>((void*)v70, 0x28);
         u32 m194;
         if (!(v77 != 0)) {
          goto tail18;
         }
         {
          u64 v78 = At<u64>((void*)v77, 0x8);
          u64 v79 = At<u64>((void*)v78, 0x8);
          u32 v80 = (u32)At<u16>((void*)v79, 0x0);
          if ((u64)v80 == 0) {
           goto tail18;
          }
          u32 m186;
          u64 l39 = (u64)((u64)v79 + 0x8);
          u64 l40 = (u64)v80;
          u64 l41 = (u64)((u64)v78 + 0x10);
          for (;;) {
           u32 v81 = At<u32>((void*)l39, 0x0);
           if (v81 == m175) {
            u32 v82 = At<u32>((void*)l41, 0x0);
            m186 = v82;
            break;
           } else {
            u64 t46 = (u64)(l40 - 0x1ull);
            if (l40 != 0x1ull) {
             u64 nl39 = (u64)((u64)l39 + 0x4);
             u64 nl40 = t46;
             u64 nl41 = (u64)((u64)l41 + 0x4);
             l39 = nl39;
             l40 = nl40;
             l41 = nl41;
             continue;
            } else {
             m186 = 0xFFFFFFFF;
             break;
            }
           }
          }
          m194 = m186;
          goto tail19;
         }
         tail18:;
         {
          m194 = 0xFFFFFFFF;
         }
         tail19:;
         m199 = m194;
        }
        tail17:;
        self->mUnkC8 = m199;
       }
       tail11:;
       u32 v83 = At<u32>(G_71018ECDE8, 0);
       u32 m211;
       if ((s32)v83 < (s32)0x1u) {
        m211 = 0x811C9DC5;
       } else {
        u64 v84 = At<u64>(G_71018ECDD8, 0);
        u32 m207;
        u64 l42 = v84;
        u64 l43 = 0x811C9DC5;
        u64 l44 = (u64)v83;
        for (;;) {
         u32 v85 = (u32)At<u8>((void*)l42, 0x0);
         u32 t47 = (u32)((u32)l44 - 0x1u);
         u32 t48 = (u32)((u32)l43 ^ v85);
         u32 t49 = (u32)(t48 * 0x1000193u);
         if ((u32)l44 != 0x1u) {
          u64 nl42 = (u64)((u64)l42 + 0x1);
          u64 nl43 = (u64)t49;
          u64 nl44 = (u64)t47;
          l42 = nl42;
          l43 = nl43;
          l44 = nl44;
          continue;
         } else {
          m207 = t49;
          break;
         }
        }
        m211 = m207;
       }
       u64 v86 = At<u64>((void*)v41, 0x8);
       u64 v87 = At<u64>((void*)v86, 0x18);
       u64 v88 = At<u64>((void*)v87, 0x18);
       u64 v89 = At<u64>((void*)v88, 0x8);
       u32 v90 = (u32)At<u16>((void*)v89, 0x0);
       u32 m221;
       if ((u64)v90 == 0) {
        m221 = 0xFFFFFFFF;  // cold
       } else {
        u32 m216;
        u64 l45 = (u64)((u64)v89 + 0x8);
        u64 l46 = (u64)v90;
        u64 l47 = (u64)((u64)v88 + 0x10);
        for (;;) {
         u32 v91 = At<u32>((void*)l45, 0x0);
         if (v91 == m211) {
          u32 v92 = At<u32>((void*)l47, 0x0);
          m216 = v92;
          break;
         } else {
          u64 t50 = (u64)(l46 - 0x1ull);
          if (l46 != 0x1ull) {
           u64 nl45 = (u64)((u64)l45 + 0x4);
           u64 nl46 = t50;
           u64 nl47 = (u64)((u64)l47 + 0x4);
           l45 = nl45;
           l46 = nl46;
           l47 = nl47;
           continue;
          } else {
           m216 = 0xFFFFFFFF;
           break;
          }
         }
        }
        m221 = m216;
       }
       self->mUnkCC = m221;
       u64 v93 = At<u64>((void*)v48, 0x88);
       if (!(v93 == 0)) {
        u32 m226;
        if ((s32)(u32)v93 < (s32)0x1u) {
         m226 = 0x811C9DC5;
        } else {
         u64 v94 = At<u64>((void*)v48, 0x78);
         u32 m223;
         u64 l48 = 0x811C9DC5;
         u64 l49 = v93;
         u64 l50 = v94;
         for (;;) {
          u32 v95 = (u32)At<u8>((void*)l50, 0x0);
          u32 t51 = (u32)((u32)l49 - 0x1u);
          u32 t52 = (u32)((u32)l48 ^ v95);
          u32 t53 = (u32)(t52 * 0x1000193u);
          if ((u32)l49 != 0x1u) {
           u64 nl48 = (u64)t53;
           u64 nl49 = (u64)t51;
           u64 nl50 = (u64)((u64)l50 + 0x1);
           l48 = nl48;
           l49 = nl49;
           l50 = nl50;
           continue;
          } else {
           m223 = t53;
           break;
          }
         }
         m226 = m223;
        }
        u64 v96 = At<u64>((void*)v41, 0x8);
        u64 v97 = At<u64>((void*)v96, 0x18);
        u64 v98 = At<u64>((void*)v97, 0x18);
        u64 v99 = At<u64>((void*)v98, 0x8);
        u32 v100 = (u32)At<u16>((void*)v99, 0x0);
        u32 m236;
        if ((u64)v100 == 0) {
         m236 = 0xFFFFFFFF;  // cold
        } else {
         u32 m232;
         u64 l51 = (u64)v100;
         u64 l52 = (u64)((u64)v98 + 0x10);
         u64 l53 = (u64)((u64)v99 + 0x8);
         for (;;) {
          u32 v101 = At<u32>((void*)l53, 0x0);
          if (v101 == m226) {
           u32 v102 = At<u32>((void*)l52, 0x0);
           m232 = v102;
           break;
          } else {
           u64 t54 = (u64)(l51 - 0x1ull);
           if (l51 != 0x1ull) {
            u64 nl51 = t54;
            u64 nl52 = (u64)((u64)l52 + 0x4);
            u64 nl53 = (u64)((u64)l53 + 0x4);
            l51 = nl51;
            l52 = nl52;
            l53 = nl53;
            continue;
           } else {
            m232 = 0xFFFFFFFF;
            break;
           }
          }
         }
         m236 = m232;
        }
        self->mUnkD0 = m236;
       }
       u64 v103 = At<u64>((void*)v48, 0x18);
       u64 m297;
       if (v103 == 0) {
        m297 = 0xFFFFFFFF;
        goto tail20;
       }
       {
        u32 v104 = self->mUnkA0;
        if (!((u32)(v104 + 0x1u) == 0)) {
         u64 t55 = (u64)((u64)v104 & 0x1FFFFull);
         u64 t57 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t55];
         u64 v105 = At<u64>((void*)t57, 0x0);
         if (!(v105 == 0)) {
          u32 v106 = At<u32>((void*)v105, 0x18);
          if (!(v106 != v104)) {
           u32 v107 = (u32)At<u8>((void*)v105, 0x1C);
           u32 t58 = (u32)(v107 & 0x6u);
           if (!(t58 != 0x2u)) {
            u64 v108 = At<u64>((void*)v105, 0x0);
            u64 v109 = At<u64>((void*)v108, 0x10);
            u32 r6 = ((u32 (*)(u64))v109)(v105);
            if (!(r6 != 0xBCA078F7u)) {
             u64 v110 = At<u64>((void*)v105, 0x2E8);
             u64 v111 = At<u64>((void*)v110, 0x0);
             u64 v112 = At<u64>((void*)v111, 0x8);
             u64 r7 = Fn_LookupName632F00(v112, (u8*)v48 + 0x8, 0x3);
             m297 = r7;
             goto tail20;
            }
           }
          }
         }
        }
        goto tail21;
       }
       tail20:;
       {
        self->mUnkD4 = (u32)m297;
       }
       tail21:;
      }
     }
    }
   }
  }
  u64 v113 = self->mUnk30;
  u64 v114 = self->mUnk20;
  u32 v115 = (u32)At<u8>((void*)v113, 0x172);
  if (!(v115 == 0)) {
   u64 v116 = At<u64>((void*)v114, 0xF0);
   u64 v117 = (u64)(s32)At<u32>((void*)v114, 0xE8);
   u64 m424;
   u64 m430;
   if ((u32)v117 == 0) {
    m424 = v116;
    goto tail22;
   }
   {
    u64 t59 = (u64)(v117 << 2);
    u64 l54 = v116;
    u64 l55 = t59;
    for (;;) {
     u32 v118 = At<u32>((void*)l54, 0x0);
     if (v118 == 0x8F6C4769u) {
      m424 = l54;
      goto tail22;
     } else {
      u64 t60 = (u64)(l55 - 0x4ull);
      if (l55 != 0x4ull) {
       u64 nl54 = (u64)((u64)l54 + 0x4);
       u64 nl55 = t60;
       l54 = nl54;
       l55 = nl55;
       continue;
      } else {
       break;
      }
     }
    }
    m430 = (u64)(u64)G_71013CE3C0;
    goto tail23;
   }
   tail22:;
   {
    u64 t61 = (u64)&((f32*)(v116))[v117];
    u64 m427;
    if (m424 == t61) {
     m427 = (u64)(u64)G_71013CE3C0;  // cold
    } else {
     u64 v119 = At<u64>((void*)v114, 0xB0);
     u64 t62 = (u64)(m424 - v116);
     u64 t63 = (u64)(v119 + t62);
     m427 = t63;
    }
    m430 = m427;
   }
   tail23:;
   u32 v120 = At<u32>((void*)m430, 0x0);
   if (!((u32)(v120 + 0x1u) == 0)) {
    u64 t64 = (u64)((u64)v120 & 0x1FFFFull);
    u64 t65 = (u64)((u64)(u64)a1 + (t64 << 4));
    u64 t66 = (u64)((u8*)t65) + 0x570160ull;
    u64 v121 = At<u64>((void*)t66, 0x0);
    if (!(v121 == 0)) {
     u32 v122 = At<u32>((void*)v121, 0x18);
     if (!(v122 != v120)) {
      u32 v123 = (u32)At<u8>((void*)v121, 0x1C);
      u32 t67 = (u32)(v123 & 0x6u);
      if (!(t67 != 0x2u)) {
       u64 v124 = At<u64>((void*)v121, 0x0);
       u64 v125 = At<u64>((void*)v124, 0x10);
       u32 r8 = ((u32 (*)(u64))v125)(v121);
       if (!(r8 != 0x8F6C4769u)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100BF7D38;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_IdCallbackOwner40DB38_Add(v121, (frame + 0x0), 0x1);
       }
      }
     }
    }
   }
   u64 v126 = At<u64>((void*)v114, 0xF0);
   u64 v127 = (u64)(s32)At<u32>((void*)v114, 0xE8);
   u64 m510;
   u64 m517;
   if ((u32)v127 == 0) {
    m510 = v126;
    goto tail24;
   }
   {
    u64 t68 = (u64)(v127 << 2);
    u64 l56 = v126;
    u64 l57 = t68;
    for (;;) {
     u32 v128 = At<u32>((void*)l56, 0x0);
     if (v128 == 0x16169AEAu) {
      m510 = l56;
      goto tail24;
     } else {
      u64 t69 = (u64)(l57 - 0x4ull);
      if (l57 != 0x4ull) {
       u64 nl56 = (u64)((u64)l56 + 0x4);
       u64 nl57 = t69;
       l56 = nl56;
       l57 = nl57;
       continue;
      } else {
       break;
      }
     }
    }
    m517 = (u64)(u64)G_71013CE3C0;
    goto tail25;
   }
   tail24:;
   {
    u64 t70 = (u64)&((f32*)(v126))[v127];
    u64 m514;
    if (m510 == t70) {
     m514 = (u64)(u64)G_71013CE3C0;  // cold
    } else {
     u64 v129 = At<u64>((void*)v114, 0xB0);
     u64 t71 = (u64)(m510 - v126);
     u64 t72 = (u64)(v129 + t71);
     m514 = t72;
    }
    m517 = m514;
   }
   tail25:;
   u32 v130 = At<u32>((void*)m517, 0x0);
   if ((u32)(v130 + 0x1u) != 0) {
    u64 t73 = (u64)((u64)v130 & 0x1FFFFull);
    u64 t74 = (u64)((u64)(u64)a1 + (t73 << 4));
    u64 t75 = (u64)((u8*)t74) + 0x570160ull;
    u64 v131 = At<u64>((void*)t75, 0x0);
    u64 m526;
    if (v131 == 0) {
     goto tail26;  // cold
    }
    {
     u32 v132 = At<u32>((void*)v131, 0x18);
     if (v132 != v130) {
      goto tail26;  // cold
     }
     u32 v133 = (u32)At<u8>((void*)v131, 0x1C);
     u32 t76 = (u32)(v133 & 0x6u);
     if (t76 != 0x2u) {
      goto tail26;  // cold
     }
     m526 = v131;
     goto tail28;
    }
    tail26:;
    {
     m526 = 0x0;
    }
    tail28:;
    u64 r10 = Fn_CastEntity619D84(m526);
    if (!(r10 == 0)) {
     At<void*>(frame, 0x0) = self;
     At<void*>(frame, 0x8) = G_7100BF7D38;
     At<u64>(frame, 0x10) = 0x0;
     At<u64>(frame, 0x18) = 0x0;
     Fn_7100622D80(r10, (frame + 0x0), 0x1);
    }
   }
  }
  u64 v134 = self->mUnk30;
  u32 v135 = (u32)At<u8>((void*)v134, 0x175);
  if (v135 != 0) {
   u64 r12 = Fn_FindEntity61A68C(v114, a1);
   if (!(r12 == 0)) {
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7100F5D6BC;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_CallbackHolder72DC90_AddCallback(r12, (frame + 0x0));
   }
  }
  u64 v136 = At<u64>((void*)v114, 0xF0);
  u64 v137 = (u64)(s32)At<u32>((void*)v114, 0xE8);
  u64 m598;
  u64 m604;
  if ((u32)v137 == 0) {
   m598 = v136;
   goto tail29;
  }
  {
   u64 t77 = (u64)(v137 << 2);
   u64 l58 = v136;
   u64 l59 = t77;
   for (;;) {
    u32 v138 = At<u32>((void*)l58, 0x0);
    if (v138 == 0x7DB10F4Cu) {
     m598 = l58;
     goto tail29;
    } else {
     u64 t78 = (u64)(l59 - 0x4ull);
     if (l59 != 0x4ull) {
      u64 nl58 = (u64)((u64)l58 + 0x4);
      u64 nl59 = t78;
      l58 = nl58;
      l59 = nl59;
      continue;
     } else {
      break;
     }
    }
   }
   m604 = (u64)(u64)G_71013CE3C0;
   goto tail30;
  }
  tail29:;
  {
   u64 t79 = (u64)&((f32*)(v136))[v137];
   u64 m601;
   if (m598 == t79) {
    m601 = (u64)(u64)G_71013CE3C0;  // cold
   } else {
    u64 v139 = At<u64>((void*)v114, 0xB0);
    u64 t80 = (u64)(m598 - v136);
    u64 t81 = (u64)(v139 + t80);
    m601 = t81;
   }
   m604 = m601;
  }
  tail30:;
  u32 v140 = At<u32>((void*)m604, 0x0);
  if (!((u32)(v140 + 0x1u) == 0)) {
   u64 t82 = (u64)((u64)v140 & 0x1FFFFull);
   u64 t83 = (u64)((u64)(u64)a1 + (t82 << 4));
   u64 t84 = (u64)((u8*)t83) + 0x570160ull;
   u64 v141 = At<u64>((void*)t84, 0x0);
   if (!(v141 == 0)) {
    u32 v142 = At<u32>((void*)v141, 0x18);
    if (!(v142 != v140)) {
     u32 v143 = (u32)At<u8>((void*)v141, 0x1C);
     u32 t85 = (u32)(v143 & 0x6u);
     if (!(t85 != 0x2u)) {
      u64 v144 = At<u64>((void*)v141, 0x0);
      u64 v145 = At<u64>((void*)v144, 0x10);
      u32 r14 = ((u32 (*)(u64))v145)(v141);
      if (!(r14 != 0x7DB10F4Cu)) {
       At<void*>(frame, 0x0) = self;
       At<void*>(frame, 0x8) = G_7100F5D544;
       At<u64>(frame, 0x10) = 0x0;
       At<u64>(frame, 0x18) = 0x0;
       Fn_71003AFF20(v141, (frame + 0x0));
      }
     }
    }
   }
  }
  u32 v146 = self->mUnkB0;
  if (!((u32)(v146 + 0x1u) == 0)) {
   u64 t86 = (u64)((u64)v146 & 0x1FFFFull);
   u64 t87 = (u64)((u64)(u64)a1 + (t86 << 4));
   u64 t88 = (u64)((u8*)t87) + 0x570160ull;
   u64 v147 = At<u64>((void*)t88, 0x0);
   if (!(v147 == 0)) {
    u32 v148 = At<u32>((void*)v147, 0x18);
    if (!(v148 != v146)) {
     u32 v149 = (u32)At<u8>((void*)v147, 0x1C);
     u32 t89 = (u32)(v149 & 0x6u);
     if (!(t89 != 0x2u)) {
      u64 v150 = At<u64>((void*)v147, 0x0);
      u64 v151 = At<u64>((void*)v150, 0x10);
      u32 r16 = ((u32 (*)(u64))v151)(v147);
      if (!(r16 != 0x949E5BBEu)) {
       At<void*>(frame, 0x0) = self;
       At<void*>(frame, 0x8) = G_710057C3C8;
       At<u64>(frame, 0x10) = 0x0;
       At<u64>(frame, 0x18) = 0x0;
       Fn_71008B1498(v147, (frame + 0x0));
      }
     }
    }
   }
  }
  u64 v152 = self->mUnk30;
  u32 v153 = (u32)At<u8>((void*)v152, 0x16E);
  if (!(v153 == 0)) {
   u32 v154 = self->mUnkA0;
   if (!((u32)(v154 + 0x1u) == 0)) {
    u64 t90 = (u64)((u64)v154 & 0x1FFFFull);
    u64 t91 = (u64)((u64)(u64)a1 + (t90 << 4));
    u64 t92 = (u64)((u8*)t91) + 0x570160ull;
    u64 v155 = At<u64>((void*)t92, 0x0);
    if (!(v155 == 0)) {
     u32 v156 = At<u32>((void*)v155, 0x18);
     if (!(v156 != v154)) {
      u32 v157 = (u32)At<u8>((void*)v155, 0x1C);
      u32 t93 = (u32)(v157 & 0x6u);
      if (!(t93 != 0x2u)) {
       u64 v158 = At<u64>((void*)v155, 0x0);
       u64 v159 = At<u64>((void*)v158, 0x10);
       u32 r18 = ((u32 (*)(u64))v159)(v155);
       if (!(r18 != 0xBCA078F7u)) {
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_7100751788;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)v155 + 0x348, 0x4E51, (frame + 0x30)));
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_710094AC30;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)v155 + 0x348, 0x4E50, (frame + 0x30)));
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_7100F5D794;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)v155 + 0x348, 0x4E4F, (frame + 0x30)));
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_7100F5D7A8;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)v155 + 0x348, 0x4E8D, (frame + 0x30)));
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_7100B18CA8;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)v155 + 0x348, 0x8D9A, (frame + 0x30)));
       }
      }
     }
    }
   }
  }
  return;
 }
}
