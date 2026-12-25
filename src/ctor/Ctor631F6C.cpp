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

extern u8 G_710095E94C[] __asm__("g_710095E94C");
extern u8 G_710097F080[] __asm__("g_710097F080");
extern u8 G_7100BCD678[] __asm__("g_7100BCD678");
extern u8 G_7100EECDB8[] __asm__("g_7100EECDB8");
extern u8 G_7100EED734[] __asm__("g_7100EED734");
extern u8 G_7100EED74C[] __asm__("g_7100EED74C");
extern u8 G_7100EED764[] __asm__("g_7100EED764");
extern u8 G_7100EED818[] __asm__("g_7100EED818");
extern u8 G_7100EED81C[] __asm__("g_7100EED81C");
extern u8 G_7100EED830[] __asm__("g_7100EED830");
extern u8 G_7100EED894[] __asm__("g_7100EED894");
extern u8 G_710114E5BC[] __asm__("g_710114E5BC");
extern u8 G_710114E6DC[] __asm__("g_710114E6DC");
extern u8 G_71013A092F[] __asm__("g_71013A092F");  // "UserState.DisableScalingAnimationTranslationDeltas"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_71017BE3D8[] __asm__("g_71017BE3D8");
extern u8 G_71017BE408[] __asm__("g_71017BE408");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710189B2F0[] __asm__("g_710189B2F0") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_710007A224(u64, u64, void*, f32, f32, f32, f32, f32) __asm__("_ZN13ImageRenderer8SetParamEjPK10ImageColor");
Result Fn_71002ECDC0(void*, u64, void*) __asm__("Fn_71002ECDC0");
Pair2 Fn_71004E50A4(u64) __asm__("Fn_71004E50A4");
Pair2 Fn_71005CB8CC(u64, u64, u64, u64, u64, u32, f32, f32) __asm__("Fn_71005CB8CC");
void Fn_7100632C6C(u64, void*, void*, void*, void*) __asm__("_ZN17CharacterRenderer6AttachEP12StateContextP16CEntityComponentPK14ImageDrawStyleP13RendererCalls");
void Fn_7100632DD4(void*, void*) __asm__("Fn_7100632DD4");
void Fn_7100632E3C(void*, u64, void*) __asm__("Fn_7100632E3C");
void Fn_7100633198(void*, u64) __asm__("Fn_7100633198");
void Fn_710063321C(void*, void*, void*) __asm__("Fn_710063321C");
void Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_Crc32String304C98(u64) __asm__("_Z17Crc32String304C98PKc");
u64 Fn_FindNameIndex67D738(u64, u64) __asm__("_Z19FindNameIndex67D738P11Owner67D738PK6String");
void Fn_ReservePodElems6330E4(void*, u64) __asm__("_Z21ReservePodElems6330E4P12PodElemArrayILm36EEm");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
void Fn_SlotBlockOwner_VisitObjects(u64, void*, u64, u32) __asm__("_ZN14SlotBlockOwner12VisitObjectsEPK13SlotCallbacksPvj");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Pair2 Fn___cxa_guard_acquire(void*, u64) __asm__("__cxa_guard_acquire");
Pair2 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj631F6C {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x8];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0xF8];
 void* mUnk130;  // 0x130
 u64 mUnk138;  // 0x138
 u8 mPad140[0x120];
 u64 mUnk260;  // 0x260
 u8 mPad268[0x80];
 u64 mUnk2E8;  // 0x2E8
 u8 mPad2F0[0x55];
 u8 mUnk345;  // 0x345
 u8 mPad346[0xDA];
 u64 mUnk420;  // 0x420
 u64 mUnk428;  // 0x428
 u64 mUnk430;  // 0x430
 u64 mUnk438;  // 0x438
 u8 mPad440[0x38];
 u32 mUnk478;  // 0x478
 u8 mPad47C[0x50];
 u8 mUnk4CC;  // 0x4CC
 u8 mUnk4CD;  // 0x4CD
};

void Init631F6C(Obj631F6C* self, u8* a1, f32 f0);

// 0x7100631F6C
void Init631F6C(Obj631F6C* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0xD0];
 u64 v0 = self->mUnk10;
 u32 v1 = At<u32>((void*)v0, 0x50);
 if (v1 != 0) {
  u64 v2 = At<u64>((void*)v0, 0x58);
  u64 l2 = v2;
  u64 l4 = (u64)v1;
  u64 l5 = v2;
  for (;;) {
   u32 v3 = (u32)At<u8>((void*)l2, 0x28);
   u64 m5;
   u64 m6;
   u64 m2;
   if (((v3 >> 1) & 1) == 0) {
    u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);
    u64 v4 = At<u64>((void*)v0, 0x58);
    u32 v5 = At<u32>((void*)v0, 0x50);
    m5 = (u64)v5;
    m6 = v4;
    m2 = r0;
   } else {
    m5 = l4;
    m6 = l5;
    m2 = (u64)((u64)l2 + 0x30);
   }
   u64 t0 = (u64)(m6 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)0x30u);
   if (m2 == t0) {
    break;
   } else {
    u64 nl2 = m2;
    u64 nl4 = m5;
    u64 nl5 = m6;
    l2 = nl2;
    l4 = nl4;
    l5 = nl5;
    continue;
   }
  }
 }
 u64 v6 = self->mUnk20;
 At<void*>(frame, 0x18) = (u8*)self + 0x258;
 At<u32>(frame, 0x10) = 0x21C57D2B;
 At<u8>(frame, 0x20) = 0x0;
 u64 l6 = (u64)(u64)(frame + 0x10);
 u64 l7 = 0x21C57D2B;
 for (;;) {
  u64 v7 = At<u64>((void*)l6, 0x8);
  if (!((u32)l7 == 0)) {
   u64 v8 = At<u64>((void*)v6, 0xF0);
   u64 v9 = (u64)(s32)At<u32>((void*)v6, 0xE8);
   u64 m38;
   u64 m43;
   if ((u32)v9 == 0) {
    m38 = v8;
    goto tail0;
   }
   {
    u64 t1 = (u64)(v9 << 2);
    u64 l9 = v8;
    u64 l10 = t1;
    for (;;) {
     u32 v10 = At<u32>((void*)l9, 0x0);
     if (v10 == (u32)l7) {
      m38 = l9;
      goto tail0;
     } else {
      u64 t2 = (u64)(l10 - 0x4ull);
      if (l10 != 0x4ull) {
       u64 nl9 = (u64)((u64)l9 + 0x4);
       u64 nl10 = t2;
       l9 = nl9;
       l10 = nl10;
       continue;
      } else {
       break;
      }
     }
    }
    m43 = (u64)(u64)G_71013CE3C0;
    goto tail1;
   }
   tail0:;
   {
    u64 t3 = (u64)&((f32*)(v8))[v9];
    u64 m41;
    if (m38 == t3) {
     m41 = (u64)(u64)G_71013CE3C0;
    } else {
     u64 t4 = (u64)(m38 - v8);
     u64 v11 = At<u64>((void*)v6, 0xB0);
     u64 t5 = (u64)(v11 + t4);
     m41 = t5;
    }
    m43 = m41;
   }
   tail1:;
   u32 v12 = At<u32>((void*)m43, 0x0);
   At<u32>((void*)v7, 0x0) = v12;
  }
  u32 v13 = (u32)At<u8>((void*)l6, 0x10);
  if (v13 != 0) {
   if (l6 == (u64)(u64)((frame + 0x10))) {
    break;
   } else {
    u32 v14 = At<u32>((void*)v7, 0x0);
    if ((u32)(v14 + 0x1u) != 0) {
     goto tail2;
    } else {
     break;
    }
   }
  } else {
   if (l6 == (u64)(u64)((frame + 0x10))) {
    break;
   } else {
    goto tail2;
   }
  }
  tail2:;
  {
   u32 v15 = At<u32>((void*)l6, 0x18);
   u64 nl6 = (u64)((u64)l6 + 0x18);
   u64 nl7 = (u64)v15;
   l6 = nl6;
   l7 = nl7;
   continue;
  }
 }
 Fn_memset((u8*)self + 0x270, 0x0, 0x60);
 u64 v16 = self->mUnk30;
 u64 v17 = self->mUnk260;
 Fn_7100632C6C(v17, a1, self, (u8*)v16 + 0x18, (u8*)self + 0x270);
 u64 v18 = self->mUnk30;
 u64 v19 = self->mUnk260;
 f32 v20 = At<f32>((void*)v18, 0x4C);
 f32 v21 = At<f32>((void*)v18, 0x18);
 f32 v22 = At<f32>((void*)v18, 0x1C);
 f32 t6 = v20 * v21;
 f32 v23 = At<f32>((void*)v18, 0x20);
 f32 v24 = At<f32>((void*)v18, 0x24);
 f32 t7 = v20 * v22;
 f32 t8 = v20 * v23;
 At<f32>(frame, 0x0) = t6;
 At<f32>(frame, 0x4) = t7;
 At<f32>(frame, 0x8) = t8;
 At<f32>(frame, 0xC) = v24;
 Fn_710007A224(v19, 0x3, (frame + 0x0), t8, t6, t7, v23, v24);
 u64 v25 = At<u64>((void*)v19, 0xF8);
 if (!(v25 == 0)) {
  At<void*>(frame, 0x10) = G_710114E5BC;
  At<void*>(frame, 0x18) = G_710114E6DC;
  Fn_SlotBlockOwner_VisitObjects(v25, (frame + 0x10), v19, 0x0);
 }
 u64 v26 = self->mUnk10;
 u64 v27 = (u64)(s32)At<u32>((void*)v26, 0x50);
 u32 m71;
 if ((u32)v27 != 0) {
  u64 v28 = At<u64>((void*)v26, 0x58);
  u64 t9 = (u64)((u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x30u);
  u64 t10 = (u64)(t9 - 0x30ull);
  u32 m68;
  u64 l11 = t10;
  u64 l12 = v28;
  for (;;) {
   u32 v29 = At<u32>((void*)l12, 0x0);
   u32 t11 = (u32)((v29 == 0xAD19A100u) ? 1 : 0);
   if ((v29 != 0xAD19A100u) ? l11 == 0x0ull : 1) {
    m68 = t11;
    break;
   } else {
    u64 nl11 = (u64)((u64)l11 - 0x30);
    u64 nl12 = (u64)((u64)l12 + 0x30);
    l11 = nl11;
    l12 = nl12;
    continue;
   }
  }
  m71 = m68;
 } else {
  m71 = 0x0;
 }
 self->mUnk4CC = (u8)m71;
 u64 v30 = (u64)(s32)At<u32>((void*)v26, 0x50);
 u32 m75;
 if ((u32)v30 != 0) {
  u64 v31 = At<u64>((void*)v26, 0x58);
  u64 t12 = (u64)((u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x30u);
  u64 t13 = (u64)(t12 - 0x30ull);
  u32 m73;
  u64 l13 = v31;
  u64 l14 = t13;
  for (;;) {
   u32 v32 = At<u32>((void*)l13, 0x0);
   u32 t14 = (u32)((v32 == 0x2B36D315u) ? 1 : 0);
   if ((v32 != 0x2B36D315u) ? l14 == 0x0ull : 1) {
    m73 = t14;
    break;
   } else {
    u64 nl13 = (u64)((u64)l13 + 0x30);
    u64 nl14 = (u64)((u64)l14 - 0x30);
    l13 = nl13;
    l14 = nl14;
    continue;
   }
  }
  m75 = m73;
 } else {
  m75 = 0x0;
 }
 self->mUnk4CD = (u8)m75;
 u64 v33 = At<u64>((void*)v6, 0xF0);
 u64 v34 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m81;
 u64 m87;
 if ((u32)v34 == 0) {
  m81 = v33;
  goto tail4;
 }
 {
  u64 t15 = (u64)(v34 << 2);
  u64 l15 = v33;
  u64 l16 = t15;
  for (;;) {
   u32 v35 = At<u32>((void*)l15, 0x0);
   if (v35 == 0x8F6C4769u) {
    m81 = l15;
    goto tail4;
   } else {
    u64 t16 = (u64)(l16 - 0x4ull);
    if (l16 != 0x4ull) {
     u64 nl15 = (u64)((u64)l15 + 0x4);
     u64 nl16 = t16;
     l15 = nl15;
     l16 = nl16;
     continue;
    } else {
     break;
    }
   }
  }
  m87 = (u64)(u64)G_71013CE3C0;
  goto tail5;
 }
 tail4:;
 {
  u64 t17 = (u64)&((f32*)(v33))[v34];
  u64 m84;
  if (m81 == t17) {
   m84 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v36 = At<u64>((void*)v6, 0xB0);
   u64 t18 = (u64)(m81 - v33);
   u64 t19 = (u64)(v36 + t18);
   m84 = t19;
  }
  m87 = m84;
 }
 tail5:;
 u32 v37 = At<u32>((void*)m87, 0x0);
 void* m456;
 if ((u32)(v37 + 0x1u) == 0) {
  m456 = a1;
  goto tail6;
 }
 {
  u64 t20 = (u64)((u64)v37 & 0x1FFFFull);
  u64 t21 = (u64)(t20 << 4);
  u64 t22 = (u64)((u8*)a1 + 0x570160) + t21;
  u64 v38 = At<u64>((void*)t22, 0x0);
  if (v38 == 0) {
   m456 = a1;
   goto tail6;
  }
  u32 v39 = At<u32>((void*)v38, 0x18);
  if (v39 != v37) {
   m456 = a1;
   goto tail6;
  }
  u32 v40 = (u32)At<u8>((void*)v38, 0x1C);
  u32 t23 = (u32)(v40 & 0x6u);
  if (t23 != 0x2u) {
   m456 = a1;
   goto tail6;
  }
  u64 v41 = At<u64>((void*)v38, 0x0);
  u64 v42 = At<u64>((void*)v41, 0x10);
  u64 r5 = ((u64 (*)(u64))v42)(v38);
  if ((u32)r5 != 0x8F6C4769u) {
   m456 = a1;
   goto tail6;
  }
  u64 v43 = At<u64>((void*)v38, 0x48);
  At<u8>((void*)v38, 0xC0) = 0x0;
  if (!(v43 == 0)) {
   u64 v44 = At<u64>((void*)v43, 0x0);
   u64 v45 = At<u64>((void*)v44, 0x10);
   ((void (*)(u64, void*, u64))v45)(v43, (u8*)v38 + 0x40, 0x0);
  }
  u64 v46 = At<u64>((void*)v6, 0xF0);
  u64 v47 = (u64)(s32)At<u32>((void*)v6, 0xE8);
  u64 m102;
  u64 m108;
  if ((u32)v47 == 0) {
   m102 = v46;
   goto tail10;
  }
  {
   u64 t24 = (u64)(v47 << 2);
   u64 l17 = v46;
   u64 l18 = t24;
   for (;;) {
    u32 v48 = At<u32>((void*)l17, 0x0);
    if (v48 == 0x21C57D2Bu) {
     m102 = l17;
     goto tail10;
    } else {
     u64 t25 = (u64)(l18 - 0x4ull);
     if (l18 != 0x4ull) {
      u64 nl17 = (u64)((u64)l17 + 0x4);
      u64 nl18 = t25;
      l17 = nl17;
      l18 = nl18;
      continue;
     } else {
      break;
     }
    }
   }
   m108 = (u64)(u64)G_71013CE3C0;
   goto tail11;
  }
  tail10:;
  {
   u64 t26 = (u64)&((f32*)(v46))[v47];
   u64 m105;
   if (m102 == t26) {
    m105 = (u64)(u64)G_71013CE3C0;
   } else {
    u64 v49 = At<u64>((void*)v6, 0xB0);
    u64 t27 = (u64)(m102 - v46);
    u64 t28 = (u64)(v49 + t27);
    m105 = t28;
   }
   m108 = m105;
  }
  tail11:;
  u32 v50 = At<u32>((void*)m108, 0x0);
  u64 m137;
  if ((u32)(v50 + 0x1u) == 0) {
   goto tail12;
  }
  {
   u64 t29 = (u64)((u64)v50 & 0x1FFFFull);
   u64 t30 = (u64)(t29 << 4);
   u64 t31 = (u64)((u8*)a1 + 0x570160) + t30;
   u64 v51 = At<u64>((void*)t31, 0x0);
   if (v51 == 0) {
    goto tail12;
   }
   u32 v52 = At<u32>((void*)v51, 0x18);
   if (v52 != v50) {
    goto tail12;
   }
   u32 v53 = (u32)At<u8>((void*)v51, 0x1C);
   u32 t32 = (u32)(v53 & 0x6u);
   if (t32 != 0x2u) {
    goto tail12;
   }
   u64 v54 = At<u64>((void*)v51, 0x0);
   u64 v55 = At<u64>((void*)v54, 0x10);
   u64 r7 = ((u64 (*)(u64))v55)(v51);
   if ((u32)r7 != 0x21C57D2Bu) {
    goto tail12;
   }
   m137 = v51;
   goto tail14;
  }
  tail12:;
  {
   m137 = 0x0;
  }
  tail14:;
  u64 v56 = At<u64>((void*)v6, 0xD0);
  u64 v57 = (u64)(s32)At<u32>((void*)v6, 0xC8);
  At<void*>(frame, 0x68) = (u8*)a1 + 0x570160;
  u64 m143;
  u64 m149;
  if ((u32)v57 == 0) {
   m143 = v56;
   goto tail15;
  }
  {
   u64 t33 = (u64)(v57 << 2);
   u64 l19 = v56;
   u64 l20 = t33;
   for (;;) {
    u32 v58 = At<u32>((void*)l19, 0x0);
    if (v58 == 0x5453C979u) {
     m143 = l19;
     goto tail15;
    } else {
     u64 t34 = (u64)(l20 - 0x4ull);
     if (l20 != 0x4ull) {
      u64 nl19 = (u64)((u64)l19 + 0x4);
      u64 nl20 = t34;
      l19 = nl19;
      l20 = nl20;
      continue;
     } else {
      break;
     }
    }
   }
   m149 = (u64)(u64)G_71013CE3C0;
   goto tail16;
  }
  tail15:;
  {
   u64 t35 = (u64)&((f32*)(v56))[v57];
   u64 m146;
   if (m143 != t35) {
    u64 v59 = At<u64>((void*)v6, 0xB0);
    u64 t36 = (u64)(m143 - v56);
    u64 t37 = (u64)(v59 + t36);
    m146 = t37;
   } else {
    m146 = (u64)(u64)G_71013CE3C0;
   }
   m149 = m146;
  }
  tail16:;
  u32 v60 = At<u32>((void*)m149, 0x0);
  u64 r8 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
  At<void*>((void*)r8, 0x0) = G_71017BE3D8;
  At<u32>((void*)r8, 0x18) = v60;
  At<u32>((void*)r8, 0x8) = 0x1;
  At<void*>((void*)r8, 0x10) = G_71017BE408;
  __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
  u32 m158;
  u32 t43 = __atomic_sub_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
  m158 = t43;
  if ((s32)m158 <= (s32)0x0u) {
   u64 v61 = At<u64>(G_7101825338, 0);
   u64 v62 = At<u64>((void*)v61, 0x8);
   ((void (*)(void*))v62)(G_7101825338);
  }
  Pair2 p10 = ((Pair2 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x28, G_71013B3A56, 0x0);
  u64 r10 = p10.x;
  u64 y10 = p10.y;
  u64 v63 = self->mUnk260;
  u64 v64 = At<u64>((void*)v38, 0xB8);
  u64 v65 = At<u64>((void*)v63, 0xF8);
  u64 v66 = self->mUnk30;
  f32 v67 = At<f32>((void*)v66, 0xF8);
  At<u64>((void*)r10, 0x0) = 0x0;
  At<void*>((void*)r10, 0x8) = (u8*)r8 + 0x10;
  At<u64>((void*)r10, 0x10) = r8;
  __atomic_add_fetch((u32*)((u8*)r8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  At<u64>((void*)r10, 0x18) = 0x0;
  At<u64>((void*)r10, 0x20) = 0x0;
  u64 m199;
  if (v64 == 0) {
   m199 = y10;
  } else {
   u64 r11 = Fn__ZnwmPKcPv(0x808, G_71013B3A56, 0x0);
   Pair2 p12 = Fn_71005CB8CC(r11, v6, v65, m137, v64, 0x0, v67, 1.0f);
   u64 y12 = p12.y;
   u64 v68 = At<u64>((void*)r10, 0x0);
   u64 m191;
   if (v68 == r11) {
    m191 = y12;
   } else {
    At<u64>((void*)r10, 0x0) = r11;
    u64 m183;
    if (v68 == 0) {
     m183 = y12;
    } else {
     Pair2 p13 = Fn_71004E50A4(v68);
     u64 y13 = p13.y;
     u64 v69 = At<u64>(G_710182C348, 0x10);
     u64 v70 = At<u64>(G_710182C348, 0);
     u64 t50 = (u64)(v68 - v70);
     u64 t51 = (u64)(t50 >> 17);
     u64 t52 = (u64)(t51 & 0x7FFFFFFFFFF8ull);
     u64 t53 = (u64)((u8*)v69) + t52;
     u64 v71 = At<u64>((void*)t53, 0x0);
     u64 v72 = At<u64>(G_710182C368, 0);
     u64 t54 = (u64)((v71 == 0x0ull) ? v72 : v71);
     u64 m175;
     if (t54 == 0) {
      m175 = y13;
     } else {
      u64 v73 = At<u64>((void*)t54, 0x0);
      u64 v74 = At<u64>((void*)v73, 0x30);
      Pair2 p14 = ((Pair2 (*)(u64, u64))v74)(t54, v68);
      u64 y14 = p14.y;
      m175 = y14;
     }
     m183 = m175;
    }
    m191 = m183;
   }
   m199 = m191;
  }
  u64 v75 = self->mUnk2E8;
  u64 m272;
  if (v75 == r10) {
   m272 = m199;
  } else {
   self->mUnk2E8 = r10;
   u64 m262;
   if (v75 == 0) {
    m262 = m199;
   } else {
    u64 v76 = At<u64>((void*)v75, 0x20);
    u64 m217;
    if (v76 != 0) {
     u64 v77 = At<u64>(G_710182C348, 0x10);
     u64 v78 = At<u64>(G_710182C348, 0);
     u64 t55 = (u64)(v76 - v78);
     u64 t56 = (u64)(t55 >> 17);
     u64 t57 = (u64)(t56 & 0x7FFFFFFFFFF8ull);
     u64 t58 = (u64)((u8*)v77) + t57;
     u64 v79 = At<u64>((void*)t58, 0x0);
     u64 v80 = At<u64>(G_710182C368, 0);
     u64 t59 = (u64)((v79 == 0x0ull) ? v80 : v79);
     u64 m209;
     if (t59 == 0) {
      m209 = v76;
     } else {
      u64 v81 = At<u64>((void*)t59, 0x0);
      u64 v82 = At<u64>((void*)v81, 0x30);
      Pair2 p15 = ((Pair2 (*)(u64, u64))v82)(t59, v76);
      u64 y15 = p15.y;
      m209 = y15;
     }
     m217 = m209;
    } else {
     m217 = v76;
    }
    u64 v83 = At<u64>((void*)v75, 0x10);
    u32 m221;
    u32 t61 = __atomic_sub_fetch((u32*)((u8*)v83 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m221 = t61;
    u64 m227;
    if ((s32)m221 > (s32)0x0u) {
     m227 = m217;
    } else {
     u64 v84 = At<u64>((void*)v75, 0x10);
     u64 v85 = At<u64>((void*)v84, 0x0);
     u64 v86 = At<u64>((void*)v85, 0x8);
     Pair2 p16 = ((Pair2 (*)(u64, u64))v86)(v84, m217);
     u64 y16 = p16.y;
     m227 = y16;
    }
    u64 v87 = At<u64>((void*)v75, 0x0);
    u64 m244;
    if (v87 == 0) {
     m244 = m227;
    } else {
     At<u64>((void*)v75, 0x0) = 0x0;
     Pair2 p17 = Fn_71004E50A4(v87);
     u64 y17 = p17.y;
     u64 v88 = At<u64>(G_710182C348, 0x10);
     u64 v89 = At<u64>(G_710182C348, 0);
     u64 t64 = (u64)(v87 - v89);
     u64 t65 = (u64)(t64 >> 17);
     u64 t66 = (u64)(t65 & 0x7FFFFFFFFFF8ull);
     u64 t67 = (u64)((u8*)v88) + t66;
     u64 v90 = At<u64>((void*)t67, 0x0);
     u64 v91 = At<u64>(G_710182C368, 0);
     u64 t68 = (u64)((v90 == 0x0ull) ? v91 : v90);
     u64 m236;
     if (t68 == 0) {
      m236 = y17;
     } else {
      u64 v92 = At<u64>((void*)t68, 0x0);
      u64 v93 = At<u64>((void*)v92, 0x30);
      Pair2 p18 = ((Pair2 (*)(u64, u64))v93)(t68, v87);
      u64 y18 = p18.y;
      m236 = y18;
     }
     m244 = m236;
    }
    u64 v94 = At<u64>(G_710182C348, 0x10);
    u64 v95 = At<u64>(G_710182C348, 0);
    u64 t69 = (u64)(v75 - v95);
    u64 t70 = (u64)(t69 >> 17);
    u64 t71 = (u64)(t70 & 0x7FFFFFFFFFF8ull);
    u64 t72 = (u64)((u8*)v94) + t71;
    u64 v96 = At<u64>((void*)t72, 0x0);
    u64 v97 = At<u64>(G_710182C368, 0);
    u64 t73 = (u64)((v96 == 0x0ull) ? v97 : v96);
    u64 m253;
    if (t73 == 0) {
     m253 = m244;
    } else {
     u64 v98 = At<u64>((void*)t73, 0x0);
     u64 v99 = At<u64>((void*)v98, 0x30);
     Pair2 p19 = ((Pair2 (*)(u64, u64))v99)(t73, v75);
     u64 y19 = p19.y;
     m253 = y19;
    }
    m262 = m253;
   }
   m272 = m262;
  }
  u64 v100 = self->mUnk420;
  if (v100 != 0) {
   goto tail17;
  }
  {
   u64 v101 = self->mUnk430;
   u64 v102 = self->mUnk428;
   u64 t74 = (u64)(v101 & 0x1ull);
   u64 t75 = (u64)(t74 | v102);
   u32 t76 = (u32)(((v101 != 0x0ull) ? t75 == 0x0ull : 1) ? 1 : 0);
   if (v102 != 0) {
    goto tail17;
   }
   if (t76 == 0) {
    goto tail17;
   }
   u64 v103 = self->mUnk438;
   if (!(v103 == 0)) {
    goto tail17;
   }
   goto tail20;
  }
  tail17:;
  {
   u64 v104 = self->mUnk2E8;
   u64 v105 = At<u64>((void*)v104, 0x0);
   if (!((u64)((u64)v105 + 0x748) == (u64)((u64)self + 0x420))) {
    At<u64>((void*)v105, 0x748) = v100;
    u64 v106 = self->mUnk428;
    u64 v107 = self->mUnk430;
    At<u64>((void*)v105, 0x750) = v106;
    At<u64>((void*)v105, 0x758) = v107;
    u64 v108 = self->mUnk438;
    At<u64>((void*)v105, 0x760) = v108;
    if (v108 != 0) {
     At<void*>((void*)v105, 0x748) = (u8*)v105 + 0x748;
    }
   }
  }
  tail20:;
  u64 m321;
  if ((u32)(v60 + 0x1u) == 0) {
   m321 = m272;
  } else {
   u64 v109 = At<u64>(frame, 0x68);
   u64 t77 = (u64)((u64)v60 & 0x1FFFFull);
   u64 t78 = (u64)(t77 << 4);
   u64 t79 = (u64)((u8*)v109) + t78;
   u64 v110 = At<u64>((void*)t79, 0x0);
   u64 m311;
   if (v110 == 0) {
    m311 = m272;
   } else {
    u32 v111 = At<u32>((void*)v110, 0x18);
    u64 m301;
    if (v111 != v60) {
     m301 = m272;
    } else {
     u32 v112 = (u32)At<u8>((void*)v110, 0x1C);
     u32 t80 = (u32)(v112 & 0x6u);
     u64 m291;
     if (t80 != 0x2u) {
      m291 = m272;
     } else {
      u64 v113 = At<u64>((void*)v110, 0x0);
      u64 v114 = At<u64>((void*)v113, 0x10);
      Pair2 p20 = ((Pair2 (*)(u64, u64))v114)(v110, m272);
      u64 r20 = p20.x;
      u64 y20 = p20.y;
      if (!((u32)r20 != 0x5453C979u)) {
       u64 v115 = self->mUnk2E8;
       u64 v116 = At<u64>((void*)v115, 0x0);
       At<u64>((void*)v110, 0x38) = v116;
      }
      m291 = y20;
     }
     m301 = m291;
    }
    m311 = m301;
   }
   m321 = m311;
  }
  u8 t81 = __atomic_load_n((u8*)(G_710189B2F0 + 0x18), __ATOMIC_ACQUIRE);
  u64 m338;
  if ((((u32)t81 >> 0) & 1) == 0) {
   Pair2 p21 = Fn___cxa_guard_acquire((G_710189B2F0 + 0x18), m321);
   u64 r21 = p21.x;
   u64 y21 = p21.y;
   u64 m332;
   if ((u32)r21 == 0) {
    m332 = y21;
   } else {
    At<void*>(G_710189B2F0, 0) = G_71013A092F;
    At<u64>(G_710189B2F0, 0x8) = 0x0;
    At<u64>(G_710189B2F0, 0x10) = 0x32;
    Fn_7100015B50(G_710097F080, G_710189B2F0, G_71017725E0);
    Pair2 p23 = Fn___cxa_guard_release(G_710189B2F0 + 0x18);
    u64 y23 = p23.y;
    m332 = y23;
   }
   m338 = m332;
  } else {
   m338 = m321;
  }
  u64 v117 = self->mUnk260;
  u32 v118 = At<u32>(G_710189B2F0, 0x10);
  u64 v119 = At<u64>((void*)v117, 0xF8);
  u32 m350;
  if ((s32)v118 < (s32)0x1u) {
   m350 = 0x811C9DC5;
  } else {
   u64 v120 = At<u64>(G_710189B2F0, 0);
   u32 m345;
   u64 l21 = (u64)v118;
   u64 l22 = v120;
   u64 l23 = 0x811C9DC5;
   for (;;) {
    u32 v121 = (u32)At<u8>((void*)l22, 0x0);
    u32 t82 = (u32)((u32)l21 - 0x1u);
    u32 t83 = (u32)((u32)l23 ^ v121);
    u32 t84 = (u32)(t83 * 0x1000193u);
    if ((u32)l21 != 0x1u) {
     u64 nl21 = (u64)t82;
     u64 nl22 = (u64)((u64)l22 + 0x1);
     u64 nl23 = (u64)t84;
     l21 = nl21;
     l22 = nl22;
     l23 = nl23;
     continue;
    } else {
     m345 = t84;
     break;
    }
   }
   m350 = m345;
  }
  u64 v122 = At<u64>((void*)v119, 0x8);
  u64 v123 = At<u64>((void*)v122, 0x18);
  u64 v124 = At<u64>((void*)v123, 0x18);
  u64 v125 = At<u64>((void*)v124, 0x8);
  u32 v126 = (u32)At<u16>((void*)v125, 0x0);
  u32 m359;
  if ((u64)v126 == 0) {
   m359 = 0xFFFFFFFF;
  } else {
   u32 m354;
   u64 l24 = (u64)((u64)v125 + 0x8);
   u64 l25 = (u64)v126;
   u64 l26 = (u64)((u64)v124 + 0x10);
   for (;;) {
    u32 v127 = At<u32>((void*)l24, 0x0);
    if (v127 == m350) {
     u32 v128 = At<u32>((void*)l26, 0x0);
     m354 = v128;
     break;
    } else {
     u64 t85 = (u64)(l25 - 0x1ull);
     if (l25 != 0x1ull) {
      u64 nl24 = (u64)((u64)l24 + 0x4);
      u64 nl25 = t85;
      u64 nl26 = (u64)((u64)l26 + 0x4);
      l24 = nl24;
      l25 = nl25;
      l26 = nl26;
      continue;
     } else {
      m354 = 0xFFFFFFFF;
      break;
     }
    }
   }
   m359 = m354;
  }
  u64 v129 = self->mUnk30;
  self->mUnk478 = m359;
  u32 v130 = (u32)At<u8>((void*)v129, 0x108);
  self->mUnk345 = (u8)v130;
  u32 m360;
  u32 t87 = __atomic_sub_fetch((u32*)((u8*)r8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m360 = t87;
  if (!((s32)m360 > (s32)0x0u)) {
   u64 v131 = At<u64>((void*)r8, 0x0);
   u64 v132 = At<u64>((void*)v131, 0x8);
   ((void (*)(u64, u64))v132)(r8, m338);
  }
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED734;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4EC0, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED734;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4EC1, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED734;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4EC2, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED734;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4EC3, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED734;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4EC4, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED74C;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4ECA, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED74C;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4ECB, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED74C;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4ECC, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED74C;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4ECD, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED74C;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4ECE, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED764;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4ED4, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED764;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4ED5, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED764;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4ED6, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED764;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4ED7, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED764;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4ED8, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED818;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4F1A, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_710095E94C;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4F1B, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED81C;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4F24, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED830;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4F2E, (frame + 0x40)));
  At<void*>(frame, 0x40) = self;
  At<void*>(frame, 0x48) = G_7100EED894;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  new ((frame + 0x10)) Result(Fn_71002ECDC0((u8*)self + 0x348, 0x4E42, (frame + 0x40)));
  u64 v133 = self->mUnk30;
  u32 v134 = (u32)At<u8>((void*)v133, 0x88);
  if (v134 != 0) {
   u64 v135 = self->mUnk2E8;
   Fn_7100632E3C((u8*)self + 0x368, v135, (u8*)v133 + 0x58);
  }
  u64 v136 = self->mUnk2E8;
  u64 v137 = At<u64>((void*)v136, 0x0);
  At<void*>((void*)v137, 0x788) = self;
  At<void*>((void*)v137, 0x790) = G_7100EECDB8;
  At<u64>((void*)v137, 0x798) = 0x0;
  At<u64>((void*)v137, 0x7A0) = 0x0;
  u64 v138 = self->mUnk30;
  u32 v139 = At<u32>((void*)v138, 0xB0);
  u64 m417;
  if ((s32)v139 >= (s32)0x1u) {
   u64 v140 = self->mUnk260;
   u64 v141 = At<u64>((void*)v140, 0xF8);
   Fn_7100633198((u8*)self + 0x458, (u64)v139);
   u64 v142 = self->mUnk30;
   u32 v143 = At<u32>((void*)v142, 0xB0);
   u64 m405;
   if ((s32)v143 < (s32)0x1u) {
    m405 = v142;
   } else {
    u64 m394;
    u64 l27 = 0x0;
    u64 l28 = 0x0;
    u64 l29 = v142;
    for (;;) {
     u64 v144 = At<u64>((void*)l29, 0xB8);
     u64 t90 = (u64)(v144 + l27);
     u64 r47 = Fn_FindNameIndex67D738(v141, t90);
     At<u64>(frame, 0x10) = r47;
     if (!((u64)(r47 & 0xFF00000000ull) == 0)) {
      u64 v145 = At<u64>((void*)t90, 0x0);
      u64 r48 = Fn_Crc32String304C98(v145);
      At<u32>(frame, 0x40) = (u32)r48;
      Fn_710063321C((u8*)self + 0x458, (frame + 0x40), (frame + 0x10));
     }
     u64 v146 = self->mUnk30;
     u64 v147 = (u64)(s32)At<u32>((void*)v146, 0xB0);
     if ((s64)(u64)((u64)l28 + 0x1) < (s64)v147) {
      u64 nl27 = (u64)((u64)l27 + 0x18);
      u64 nl28 = (u64)((u64)l28 + 0x1);
      u64 nl29 = v146;
      l27 = nl27;
      l28 = nl28;
      l29 = nl29;
      continue;
     } else {
      m394 = v146;
      break;
     }
    }
    m405 = m394;
   }
   m417 = m405;
  } else {
   m417 = v138;
  }
  u32 v148 = At<u32>((void*)m417, 0xE8);
  if (v148 != 0) {
   self->mUnk130 = G_7100BCD678;
   self->mUnk138 = 0x0;
   u64 v149 = (u64)(s32)At<u32>((void*)m417, 0xE8);
   Fn_ReservePodElems6330E4((u8*)self + 0x468, v149);
   u64 v150 = self->mUnk30;
   u64 v151 = (u64)(s32)At<u32>((void*)v150, 0xE8);
   if (!((u32)v151 == 0)) {
    u64 v152 = At<u64>((void*)v150, 0xF0);
    u64 t91 = (u64)&((u16*)(v151))[v151];
    u64 t92 = (u64)(t91 << 3);
    u64 l30 = v152;
    u64 l31 = t92;
    for (;;) {
     u64 v153 = At<u64>((void*)l30, 0x0);
     f32 v154 = At<f32>((void*)l30, 0x14);
     At<u64>(frame, 0x10) = v153;
     u64 v155 = At<u64>((void*)l30, 0x8);
     At<u64>(frame, 0x18) = v155;
     u32 v156 = At<u32>((void*)l30, 0x10);
     At<f32>(frame, 0x24) = v154;
     At<f32>(frame, 0x28) = v154;
     At<f32>(frame, 0x2C) = v154;
     At<u16>(frame, 0x30) = 0x0;
     At<u32>(frame, 0x20) = v156;
     Fn_7100632DD4((u8*)self + 0x468, (frame + 0x10));
     u64 t93 = (u64)(l31 - 0x18ull);
     if (l31 != 0x18ull) {
      u64 nl30 = (u64)((u64)l30 + 0x18);
      u64 nl31 = t93;
      l30 = nl30;
      l31 = nl31;
      continue;
     } else {
      break;
     }
    }
   }
  }
  goto tail21;
 }
 tail6:;
 {
  Fn_71006BAB18((u8*)m456 + 0x38, self, 0x0);
 }
 tail21:;
}
