// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: frame placed with tools/framefit.py; generic equiv (--max-insns 200000 --max-calls 3000) INCONCLUSIVE
// without notes, 86 % / 80 % covered; the break mUnk55C = 2 comes out DIFFERENT (strong). Before framefit every
// break was weak (stubs got frame pointers at other places).
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CF000[] __asm__("g_71013CF000");
extern u8 G_71013CFD4C[] __asm__("g_71013CFD4C");
extern u8 G_71013CFDC8[] __asm__("g_71013CFDC8") __attribute__((aligned(8)));
extern u8 G_71017BE9A0[] __asm__("g_71017BE9A0");
extern u8 G_71017BEA00[] __asm__("g_71017BEA00");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_7100265040(u64, void*, void*, void*, void*, void*, void*) __asm__("Fn_7100265040");
Pair2 Fn_710026E5D0(u64, u64) __asm__("Fn_710026E5D0");
Pair2 Fn_71002A7484(void*, u64, u64, void*, u64, u64) __asm__("Fn_71002A7484");
void Fn_71002A76EC(void*, void*) __asm__("_ZN10DamageInfoaSERKS_");
void Fn_71002DBFFC(void*, u64) __asm__("Fn_71002DBFFC");
void Fn_710034A094(void*, void*) __asm__("_ZN10DamageInfoC2ERKS_");
void Fn_710051CD10(void*, u64, u64, u64) __asm__("Fn_710051CD10");
void Fn_710073F2C0(void*, u64, u32, u32, void*, void*) __asm__("Fn_710073F2C0");
u64 Fn_71007FE890(u64, u64, void*, void*) __asm__("Fn_71007FE890");
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_CEntityComponent_FireConnections(u64, u64, u32, u64, void*, void*) __asm__("_ZN16CEntityComponent15FireConnectionsEP12StateContextjPKjP14ConnectionArgsPv");
u64 Fn_FireConnection(u64, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj51E150 {
 u64 mUnk00;  // 0x00
 u64 mUnk08;  // 0x08
 u64 mUnk10;  // 0x10
 u64 mUnk18;  // 0x18
 u8 mPad20[0x8];
 u64 mUnk28;  // 0x28
 u8 mPad30[0x10];
 u32 mUnk40;  // 0x40
 u8 mPad44[0x4];
 u64 mUnk48;  // 0x48
 u32 mUnk50;  // 0x50
 u32 mUnk54;  // 0x54
 u64 mUnk58;  // 0x58
 u8 mPad60[0x220];
 u64 mUnk280;  // 0x280
 u8 mPad288[0x244];
 u32 mUnk4CC;  // 0x4CC
 u32 mUnk4D0;  // 0x4D0
 u8 mPad4D4[0x30];
 u8 mUnk504;  // 0x504
 u8 mPad505[0x33];
 u32 mUnk538;  // 0x538
 u32 mUnk53C;  // 0x53C
 f32 mUnk540;  // 0x540
 u8 mPad544[0x4];
 u32 mUnk548;  // 0x548
 u8 mPad54C[0x8];
 u32 mUnk554;  // 0x554
 u32 mUnk558;  // 0x558
 u8 mUnk55C;  // 0x55C
};

u64 Fn_710051E150(Obj51E150* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u8* a6, u8* a7, u8* a8, u8* a9, u8 a10, u32 a11) __asm__("Fn_710051E150");

// 0x710051E150
u64 Fn_710051E150(Obj51E150* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u8* a6, u8* a7, u8* a8, u8* a9, u8 a10, u32 a11) {
 // frame: entry sp - 0x1C0
 alignas(16) u8 frame[0x158];
 self->mUnk55C = 0x1;
 At<void*>(frame, 0x30) = a1;
 At<u64>(frame, 0x0) = (u64)(u64)a9;
 At<void*>(frame, 0x8) = (u8*)a1 + 0x6F0924;
 u32 v0 = At<u32>(a1, 0x6F0924);
 At<u64>(frame, 0x18) = a5;
 self->mUnk558 = v0;
 At<void*>(frame, 0x10) = (u8*)self + 0x4D0;
 u32 v1 = At<u32>(a9, 0x0);
 self->mUnk4D0 = v1;
 if (!((u64)((u64)self + 0x4D0) == (u64)a9)) {
  u32 v2 = (u32)At<u8>(a9, 0x34);
  u32 m6;
  if (!(v2 != 0)) {
   m6 = v2;
   goto tail0;
  }
  {
   u32 v3 = (u32)self->mUnk504;
   Fn_memcpy((u8*)self + 0x4D4, (u64)((u64)a9 + 0x4), 0x30);
   if (!(v3 != 0)) {
    m6 = 0x1;
    goto tail0;
   }
   goto tail1;
  }
  tail0:;
  {
   self->mUnk504 = (u8)m6;
  }
  tail1:;
 }
 Fn_memcpy((u8*)self + 0x508, a3, 0x30);
 u32 v4 = At<u32>(a6, 0x18);
 self->mUnk53C = (u32)(u32)(u64)a11;
 self->mUnk538 = v4;
 void* m46;
 if ((u64)a8 == 0) {
  u32 v5 = (u32)At<u8>(a7, 0x4A8);
  void* m37;
  if (v5 == 0) {
   m37 = a2;
  } else {
   u32 v6 = At<u32>(a6, 0x18);
   u32 v7 = At<u32>(a2, 0x18);
   u64 v8 = At<u64>(frame, 0x30);
   At<u64>(frame, 0x78) = 0x0;
   At<u64>(frame, 0x80) = 0x0;
   At<u32>(frame, 0xC8) = 0x0;
   At<u32>(frame, 0xC0) = v6;
   At<u32>(frame, 0xC4) = v7;
   At<u64>(frame, 0x68) = 0x0;
   At<u64>(frame, 0x70) = 0x0;
   At<u64>(frame, 0x58) = 0x0;
   At<u64>(frame, 0x60) = 0x0;
   At<u8>(frame, 0xCC) = 0x0;
   At<u32>(frame, 0xD0) = 0x0;
   At<u64>(frame, 0x48) = 0x0;
   At<u64>(frame, 0x50) = 0x0;
   At<u64>(frame, 0x38) = 0x0;
   At<u64>(frame, 0x40) = 0x0;
   At<u64>(frame, 0x138) = 0x0;
   At<u64>(frame, 0x140) = 0x0;
   At<void*>(frame, 0x148) = (frame + 0xD4);
   At<u64>(frame, 0x150) = 0x1;
   Fn_7100265040(v8, (frame + 0xC0), a7, a7, (frame + 0x68), (frame + 0x58), (frame + 0x38));
   u64 v9 = At<u64>(frame, 0x140);
   if (v9 != 0) {
    u64 v10 = At<u64>(G_710182C348, 0x10);
    u64 v11 = At<u64>(G_710182C348, 0);
    u64 t0 = (u64)(v9 - v11);
    u64 t1 = (u64)(t0 >> 17);
    u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
    u64 t3 = (u64)((u8*)v10) + t2;
    u64 v12 = At<u64>((void*)t3, 0x0);
    u64 v13 = At<u64>(G_710182C368, 0);
    u64 t4 = (u64)((v12 == 0x0ull) ? v13 : v12);
    if (!(t4 == 0)) {
     u64 v14 = At<u64>((void*)t4, 0x0);
     u64 v15 = At<u64>((void*)v14, 0x30);
     ((void (*)(u64, u64))v15)(t4, v9);
    }
   }
   m37 = a2;
  }
  m46 = m37;
 } else {
  u32 v16 = (u32)At<u8>(a7, 0x4A8);
  if (v16 != 0) {
   Fn_71002A76EC(a7, (u8*)a8 + 0x88);
  } else {
   Fn_710034A094(a7, (u8*)a8 + 0x88);
   At<u8>(a7, 0x4A8) = 0x1;
  }
  u32 v17 = At<u32>(a2, 0x18);
  At<u8>(frame, 0xF0) = 0x1;
  Fn_memcpy((frame + 0xC0), a3, 0x30);
  u64 v18 = At<u64>(frame, 0x30);
  At<u8>(frame, 0xBC) = 0x0;
  Fn_710073F2C0(a8, v18, (u64)v17, 0xFFFFFFFF, (frame + 0xC0), (frame + 0x8C));
  m46 = a2;
 }
 u32 v19 = (u32)At<u8>(a7, 0x4A8);
 At<void*>(frame, 0x20) = a7;
 f32 v20 = At<f32>(a7, 0x3DC);
 f32 t5 = (v19 == 0x0u) ? 0.0f : v20;
 u32 v21 = self->mUnk50;
 u32 v22 = self->mUnk54;
 u64 t6 = (u64)(s32)v21;
 u64 t7 = (u64)(s32)v22;
 u64 t8 = (u64)(t6 + 0x1ull);
 self->mUnk540 = t5;
 u32 m71;
 u64 m68;
 u64 m69;
 if (t8 <= t7) {
  m71 = v21;
  m68 = t7;
  m69 = (u64)(u64)a7;
 } else {
  u32 t9 = (u32)((u32)t7 << 1);
  u32 t10 = (u32)((t9 > 0x1u) ? t9 : 0x0u + 1);
  u64 t11 = (u64)(s32)t10;
  u64 l0 = t11;
  for (;;) {
   u64 t12 = (u64)(l0 << 1);
   if (l0 < t8) {
    l0 = t12;
    continue;
   } else {
    break;
   }
  }
  u64 t13 = (u64)(l0 << 2);
  u32 m52;
  u64 m53;
  u64 m51;
  if (t13 == 0) {
   m52 = v21;  // cold
   m53 = t6;  // cold
   m51 = 0x0;  // cold
  } else {
   u64 r8 = Fn_AllocTagged(t13, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
   u32 v23 = self->mUnk50;
   u64 t14 = (u64)(s32)v23;
   m52 = v23;
   m53 = t14;
   m51 = r8;
  }
  u64 v24 = self->mUnk58;
  u64 m59;
  if (m52 != 0) {
   u64 t15 = (u64)(m53 << 2);
   u64 l1 = v24;
   u64 l2 = t15;
   u64 l3 = m51;
   for (;;) {
    u32 v25 = At<u32>((void*)l1, 0x0);
    u64 t16 = (u64)(l2 - 0x4ull);
    At<u32>((void*)l3, 0x0) = v25;
    if (l2 != 0x4ull) {
     u64 nl1 = (u64)((u64)l1 + 0x4);
     u64 nl2 = t16;
     u64 nl3 = (u64)((u64)l3 + 0x4);
     l1 = nl1;
     l2 = nl2;
     l3 = nl3;
     continue;
    } else {
     break;
    }
   }
   u64 v26 = self->mUnk58;
   if (!(v26 == 0)) {
    m59 = v26;
    goto tail2;
   }
  } else {
   if (v24 != 0) {
    m59 = v24;
    goto tail2;
   }
  }
  goto tail3;
  tail2:;
  {
   u64 v27 = At<u64>(G_710182C348, 0x10);
   u64 v28 = At<u64>(G_710182C348, 0);
   u64 t17 = (u64)(m59 - v28);
   u64 t18 = (u64)(t17 >> 17);
   u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
   u64 t20 = (u64)((u8*)v27) + t19;
   u64 v29 = At<u64>((void*)t20, 0x0);
   u64 v30 = At<u64>(G_710182C368, 0);
   u64 t21 = (u64)((v29 == 0x0ull) ? v30 : v29);
   if (!(t21 == 0)) {
    u64 v31 = At<u64>((void*)t21, 0x0);
    u64 v32 = At<u64>((void*)v31, 0x30);
    ((void (*)(u64, u64, f32, f32))v32)(t21, m59, JUNK_S(0), JUNK_S(1));
   }
  }
  tail3:;
  u32 v33 = self->mUnk50;
  self->mUnk54 = (u32)l0;
  u64 v34 = At<u64>(frame, 0x20);
  self->mUnk58 = m51;
  m71 = v33;
  m68 = (u64)(u32)l0;
  m69 = v34;
 }
 u32 m92;
 u64 m90;
 if ((s32)m71 >= (s32)(u32)m68) {
  u32 t22 = (u32)((u32)m68 << 1);  // warm 1
  u32 t23 = (u32)(((u32)m68 == 0x0u) ? 0x4u : t22);  // warm 1
  u32 m86;  // warm 1
  u64 m84;  // warm 1
  if ((u32)m68 >= t23) {  // warm 1
   m86 = m71;  // warm 1
   m84 = m69;  // warm 1
  } else {
   u64 t24 = (u64)((u64)((s64)(u64)((u64)t23 << 32) >> 32) << 2);  // warm 1
   u64 r10 = Fn_AllocTagged(t24, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);  // warm 1
   u64 v35 = self->mUnk58;  // warm 1
   u64 v36 = (u64)(s32)self->mUnk50;  // warm 1
   u64 m76;  // warm 1
   u64 t25 = (u64)(v36 << 2);
   u8* e5 = (u8*)((u64)((u8*)v35 + (t25)));
   if ((u8*)v35 != e5) {  // warm 1
    u8* l4 = (u8*)(v35);  // warm 1
    u64 l6 = r10;  // warm 1
    for (;;) {  // warm 1
     u32 v37 = At<u32>(l4, 0x0);  // warm 1
     At<u32>((void*)l6, 0x0) = v37;  // warm 1
     u8* nl4 = l4 + 0x4;
     if (nl4 != e5) {  // warm 1
      u64 nl6 = (u64)((u64)l6 + 0x4);  // warm 1
      l4 = nl4;  // warm 1
      l6 = nl6;  // warm 1
      continue;
     } else {
      break;
     }
    }
    u64 v38 = self->mUnk58;  // warm 1
    if (!(v38 == 0)) {  // warm 1
     m76 = v38;  // warm 1
     goto tail4;  // warm 1
    }
   } else {
    if (v35 != 0) {  // warm 1
     m76 = v35;  // warm 1
     goto tail4;  // warm 1
    }
   }
   goto tail5;  // warm 1
   tail4:;
   {
    u64 v39 = At<u64>(G_710182C348, 0x10);  // warm 1
    u64 v40 = At<u64>(G_710182C348, 0);  // warm 1
    u64 t27 = (u64)(m76 - v40);  // warm 1
    u64 t28 = (u64)(t27 >> 17);  // warm 1
    u64 t29 = (u64)(t28 & 0x7FFFFFFFFFF8ull);  // warm 1
    u64 t30 = (u64)((u8*)v39) + t29;  // warm 1
    u64 v41 = At<u64>((void*)t30, 0x0);  // warm 1
    u64 v42 = At<u64>(G_710182C368, 0);  // warm 1
    u64 t31 = (u64)((v41 == 0x0ull) ? v42 : v41);  // warm 1
    if (!(t31 == 0)) {  // warm 1
     u64 v43 = At<u64>((void*)t31, 0x0);  // warm 1
     u64 v44 = At<u64>((void*)v43, 0x30);  // warm 1
     ((void (*)(u64, u64))v44)(t31, m76);  // warm 1
    }
   }
   tail5:;
   u32 v45 = self->mUnk50;  // warm 1
   self->mUnk58 = r10;  // warm 1
   self->mUnk54 = t23;  // warm 1
   u64 v46 = At<u64>(frame, 0x20);  // warm 1
   m86 = v45;  // warm 1
   m84 = v46;  // warm 1
  }
  m92 = m86;  // warm 1
  m90 = m84;  // warm 1
 } else {
  m92 = m71;
  m90 = m69;
 }
 At<u32>(frame, 0x2C) = (u32)(u8)(u64)a10;
 u32 t32 = (u32)(m92 + 0x1u);
 self->mUnk50 = t32;
 u64 v47 = self->mUnk58;
 u64 t33 = (u64)((u8*)v47) + ((u64)(s32)m92 << 2);
 At<u32>((void*)t33, 0x0) = (u32)a4;
 u64 r12 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
 At<u32>((void*)r12, 0x8) = 0x1;
 At<void*>((void*)r12, 0x0) = G_71017BE9A0;
 At<void*>((void*)r12, 0x10) = G_71017BEA00;
 u64 v48 = (u64)(s32)self->mUnk50;
 u64 v49 = self->mUnk58;
 At<u8>((void*)r12, 0x1C) = 0x0;
 At<u32>((void*)r12, 0x20) = 0x0;
 At<u64>((void*)r12, 0x30) = 0x0;
 At<void*>((void*)r12, 0x38) = (u8*)r12 + 0x24;
 At<u32>((void*)r12, 0x18) = (u32)v48;
 At<u64>((void*)r12, 0x28) = 0x0;
 Fn_71002DBFFC((u8*)r12 + 0x18, v48);
 u32 v50 = (u32)At<u8>((void*)r12, 0x1C);
 if (v50 == 0) {
  if (!((u32)v48 == 0)) {
   u32 v51 = At<u32>((void*)r12, 0x20);
   if (!(((v51 >> 31) & 1) != 0)) {
    u64 t34 = (u64)(s32)v51;
    if ((u32)t34 != 0) {
     u64 t35 = (u64)(r12 + (v48 << 2));  // warm 1
     u64 t36 = (u64)(t34 << 2);  // warm 1
     u64 l7 = t36;  // warm 1
     for (;;) {  // warm 1
      u64 t37 = (u64)(r12 + l7);  // warm 1
      u64 t38 = (u64)(t35 + l7);  // warm 1
      u32 v52 = At<u32>((void*)t37, 0x20);  // warm 1
      u64 t39 = (u64)(l7 - 0x4ull);  // warm 1
      At<u32>((void*)t38, 0x20) = v52;  // warm 1
      if (l7 == 0x4ull) {  // warm 1
       break;
      } else {
       l7 = t39;  // warm 1
       continue;
      }
     }
    }
    u64 t40 = (u64)(v48 << 2);
    u8* l8 = (u8*)r12 + 0x24;
    u64 l9 = v49;
    u8* e10 = (u8*)((u64)(l8 + (t40)));
    for (;;) {
     u32 v53 = At<u32>((void*)l9, 0x0);
     At<u32>(l8, 0x0) = v53;
     u8* nl8 = l8 + 0x4;
     if (nl8 != e10) {
      u64 nl9 = (u64)((u64)l9 + 0x4);
      l8 = nl8;
      l9 = nl9;
      continue;
     } else {
      break;
     }
    }
    u32 v54 = At<u32>((void*)r12, 0x20);
    u32 t42 = (u32)(v54 + (u32)v48);
    At<u32>((void*)r12, 0x20) = t42;
   }
  }
 } else {
  u64 v55 = At<u64>((void*)r12, 0x30);
  Fn_710051CD10((u8*)r12 + 0x28, v55, v48, v49);
  u64 v56 = At<u64>((void*)r12, 0x30);
  At<u64>((void*)r12, 0x38) = v56;
 }
 At<void*>(frame, 0x38) = (u8*)r12 + 0x10;
 At<u64>(frame, 0x40) = r12;
 __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 u32 m117;
 u32 t48 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 m117 = t48;
 if ((s32)m117 <= (s32)0x0u) {
  u64 v57 = At<u64>(G_7101825338, 0);  // warm 1
  u64 v58 = At<u64>((void*)v57, 0x8);  // warm 1
  ((void (*)(void*))v58)(G_7101825338);  // warm 1
 }
 u64 v59 = At<u64>((void*)m46, 0x0);
 u64 v60 = At<u64>(frame, 0x30);
 u64 v61 = At<u64>((void*)v59, 0x78);
 u64 r16 = ((u64 (*)(void*, u64, void*))v61)(m46, v60, (frame + 0x38));
 u32 v62 = (u32)At<u8>((void*)m90, 0x4A8);
 u64 t51 = (u64)((v62 == 0x0u) ? (u64)(u64)G_71013CFD4C : (u64)((u64)m90 + 0x8C));
 u64 v63 = At<u64>((void*)t51, 0x0);
 u64 v64 = At<u64>((void*)t51, 0x8);
 u32 v65 = At<u32>((void*)t51, 0x10);
 self->mUnk4CC = v65;
 At<u64>(self, 0x4BC) = v63;
 At<u64>(self, 0x4C4) = v64;
 u64 v66 = At<u64>(a6, 0xF0);
 u32 v67 = At<u32>(a6, 0xE8);
 u64 t52 = (u64)(s32)v67;
 u64 m126;
 u64 m129;
 if (v67 == 0) {
  m126 = v66;
  goto tail6;
 }
 {
  u64 t53 = (u64)(t52 << 2);
  u64 l11 = v66;
  u64 l12 = t53;
  for (;;) {
   u32 v68 = At<u32>((void*)l11, 0x0);
   if (v68 == 0x134723E2u) {
    m126 = l11;
    goto tail6;
   } else {
    u64 t54 = (u64)(l12 - 0x4ull);
    if (l12 != 0x4ull) {
     u64 nl11 = (u64)((u64)l11 + 0x4);
     u64 nl12 = t54;
     l11 = nl11;
     l12 = nl12;
     continue;
    } else {
     break;
    }
   }
  }
  m129 = (u64)(u64)G_71013CE3C0;
  goto tail7;
 }
 tail6:;
 {
  u64 t55 = (u64)&((f32*)(v66))[(u64)(s32)v67];
  u64 m127;
  if (m126 == t55) {
   m127 = (u64)(u64)G_71013CE3C0;  // warm 1
  } else {
   u64 t56 = (u64)(m126 - v66);
   u64 v69 = At<u64>(a6, 0xB0);
   u64 t57 = (u64)(v69 + t56);
   m127 = t57;
  }
  m129 = m127;
 }
 tail7:;
 u32 v70 = At<u32>((void*)m129, 0x0);
 u64 m139;
 u32 m137;
 u64 m140;
 u64 m152;
 u64 m153;
 u64 m150;
 u64 m163;
 u64 m181;
 u64 m176;
 u64 m177;
 u64 m180;
 u64 m192;
 void* m179;
 void* m195;
 u64 m217;
 u64 m218;
 u64 m214;
 u64 m228;
 u64 m247;
 u64 m242;
 u64 m243;
 u64 m246;
 u64 m258;
 void* m245;
 void* m261;
 u64 m268;
 u64 m272;
 u64 m299;
 u64 m298;
 u64 m300;
 u64 m301;
 u64 m341;
 u64 m367;
 u64 m368;
 u64 m363;
 u64 m378;
 u64 m430;
 void* m431;
 u64 m433;
 u64 m436;
 u64 m429;
 u64 m446;
 u64 m453;
 u64 m435;
 u64 m452;
 u64 m476;
 u64 m364;
 u64 m380;
 u64 m432;
 u64 m449;
 u64 m473;
 u64 m489;
 u64 m340;
 u64 m491;
 u64 m335;
 u64 m135;
 u64 m147;
 u64 m161;
 u64 m174;
 u64 m189;
 u64 m202;
 u64 m212;
 u64 m226;
 u64 m240;
 u64 m255;
 u64 m351;
 u64 m361;
 u64 m376;
 u64 m486;
 if ((u32)(v70 + 0x1u) == 0) {
  m139 = v66;  // warm 1
  m137 = v67;  // warm 1
  m140 = t52;  // warm 1
  m135 = r16;  // warm 1
  goto tail8;  // warm 1
 } else {
  u64 v71 = At<u64>(frame, 0x30);
  u64 t58 = (u64)((u64)v70 & 0x1FFFFull);
  u64 t59 = (u64)&((Stride<16>*)(v71))[t58];
  u64 t60 = (u64)((u8*)t59) + 0x570160ull;
  u64 v72 = At<u64>((void*)t60, 0x0);
  if (v72 == 0) {
   m139 = v66;  // warm 1
   m137 = v67;  // warm 1
   m140 = t52;  // warm 1
   m135 = r16;  // warm 1
   goto tail8;  // warm 1
  } else {
   u32 v73 = At<u32>((void*)v72, 0x18);
   if (v73 != v70) {
    m139 = v66;  // warm 1
    m137 = v67;  // warm 1
    m140 = t52;  // warm 1
    m135 = r16;  // warm 1
    goto tail8;  // warm 1
   } else {
    u32 v74 = (u32)At<u8>((void*)v72, 0x1C);
    u32 t61 = (u32)(v74 & 0x6u);
    if (t61 != 0x2u) {
     m139 = v66;  // warm 1
     m137 = v67;  // warm 1
     m140 = t52;  // warm 1
     m135 = r16;  // warm 1
     goto tail8;  // warm 1
    } else {
     u64 v75 = At<u64>((void*)v72, 0x0);
     u64 v76 = At<u64>((void*)v75, 0x10);
     u64 r17 = ((u64 (*)(u64))v76)(v72);
     if ((u32)r17 != 0x134723E2u) {
      u32 v77 = At<u32>(a6, 0xE8);  // warm 1
      u64 t62 = (u64)(s32)v77;  // warm 1
      u64 v78 = At<u64>(a6, 0xF0);  // warm 1
      m139 = v78;  // warm 1
      m137 = v77;  // warm 1
      m140 = t62;  // warm 1
      m135 = r17;  // warm 1
      goto tail8;  // warm 1
     } else {
      m268 = r17;
      m272 = v72;
      goto tail18;
     }
    }
   }
  }
 }
 tail8:;
 {
  if (m137 == 0) {
   m152 = m139;
   m153 = m140;
   m150 = m139;
   m147 = m135;
   goto tail9;
  }
  u64 t63 = (u64)(m140 << 2);
  u64 l13 = m139;
  u64 l14 = t63;
  for (;;) {
   u32 v79 = At<u32>((void*)l13, 0x0);
   if (v79 == 0xB692D28Bu) {
    m152 = m139;
    m153 = m140;
    m150 = l13;
    m147 = m135;
    goto tail9;
   } else {
    u64 t64 = (u64)(l14 - 0x4ull);
    if (l14 != 0x4ull) {
     u64 nl13 = (u64)((u64)l13 + 0x4);
     u64 nl14 = t64;
     l13 = nl13;
     l14 = nl14;
     continue;
    } else {
     break;
    }
   }
  }
  m163 = (u64)(u64)G_71013CE3C0;
  m161 = m135;
  goto tail10;
 }
 tail9:;
 {
  u64 t65 = (u64)&((f32*)(m152))[m153];
  u64 m154;
  if (m150 == t65) {
   m154 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v80 = At<u64>(a6, 0xB0);
   u64 t66 = (u64)(m150 - m152);
   u64 t67 = (u64)(v80 + t66);
   m154 = t67;
  }
  m163 = m154;
  m161 = m147;
  goto tail10;
 }
 tail10:;
 {
  u32 v81 = At<u32>((void*)m163, 0x0);
  if ((u32)(v81 + 0x1u) == 0) {
   m202 = m161;
   goto tail13;
  } else {
   u64 v82 = At<u64>(frame, 0x30);
   u64 t68 = (u64)((u64)v81 & 0x1FFFFull);
   u64 t69 = (u64)(t68 << 4);
   u64 t70 = (u64)((u8*)v82 + 0x570160) + t69;
   u64 v83 = At<u64>((void*)t70, 0x0);
   if (v83 == 0) {
    m202 = m161;
    goto tail13;
   } else {
    u32 v84 = At<u32>((void*)v83, 0x18);
    if (v84 != v81) {
     m202 = m161;
     goto tail13;
    } else {
     u32 v85 = (u32)At<u8>((void*)v83, 0x1C);
     u32 t71 = (u32)(v85 & 0x6u);
     if (t71 != 0x2u) {
      m202 = m161;
      goto tail13;
     } else {
      u64 v86 = At<u64>((void*)v83, 0x0);
      u64 v87 = At<u64>((void*)v86, 0x10);
      u64 r18 = ((u64 (*)(u64))v87)(v83);
      if ((u32)r18 != 0xB692D28Bu) {
       m202 = r18;
       goto tail13;
      } else {
       u64 v88 = At<u64>((void*)v83, 0x0);
       u64 v89 = At<u64>((void*)v88, 0x10);
       u64 r19 = ((u64 (*)(u64))v89)(v83);
       if ((u32)r19 != 0xB692D28Bu) {
        m202 = r19;
        goto tail13;
       } else {
        u32 v90 = At<u32>((void*)v83, 0xA08);
        if ((u32)(v90 + 0x1u) == 0) {
         m202 = r19;
         goto tail13;
        } else {
         u64 t72 = (u64)((u64)v90 & 0x1FFFFull);
         u64 t73 = (u64)(t72 << 4);
         u64 t74 = (u64)((u8*)v82 + 0x570160) + t73;
         u64 v91 = At<u64>((void*)t74, 0x0);
         if (v91 == 0) {
          m202 = r19;
          goto tail13;
         } else {
          u32 v92 = At<u32>((void*)v91, 0x18);
          if (v92 != v90) {
           m202 = r19;
           goto tail13;
          } else {
           u32 v93 = (u32)At<u8>((void*)v91, 0x1C);
           u32 t75 = (u32)(v93 & 0x6u);
           if (t75 != 0x2u) {
            m202 = r19;
            goto tail13;
           } else {
            u64 v94 = At<u64>((void*)v91, 0x20);
            if (v94 == 0) {
             m202 = r19;
             goto tail13;
            } else {
             u64 v95 = At<u64>((void*)v94, 0xF0);
             u64 v96 = (u64)(s32)At<u32>((void*)v94, 0xE8);
             if ((u32)v96 == 0) {
              m181 = v95;
              m176 = v96;
              m177 = v95;
              m180 = v94;
              m179 = (u8*)v82 + 0x570160;
              m174 = r19;
              goto tail11;
             }
             u64 t76 = (u64)(v96 << 2);
             u64 l15 = v95;
             u64 l16 = t76;
             for (;;) {
              u32 v97 = At<u32>((void*)l15, 0x0);
              if (v97 == 0x134723E2u) {
               m181 = v95;
               m176 = v96;
               m177 = l15;
               m180 = v94;
               m179 = (u8*)v82 + 0x570160;
               m174 = r19;
               goto tail11;
              } else {
               u64 t77 = (u64)(l16 - 0x4ull);
               if (l16 != 0x4ull) {
                u64 nl15 = (u64)((u64)l15 + 0x4);
                u64 nl16 = t77;
                l15 = nl15;
                l16 = nl16;
                continue;
               } else {
                break;
               }
              }
             }
             m192 = (u64)(u64)G_71013CE3C0;
             m195 = (u8*)v82 + 0x570160;
             m189 = r19;
             goto tail12;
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
  }
 }
 tail11:;
 {
  u64 t78 = (u64)(m181 + (m176 << 2));
  u64 m182;
  if (m177 == t78) {
   m182 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v98 = At<u64>((void*)m180, 0xB0);
   u64 t79 = (u64)(m177 - m181);
   u64 t80 = (u64)(v98 + t79);
   m182 = t80;
  }
  m192 = m182;
  m195 = m179;
  m189 = m174;
  goto tail12;
 }
 tail12:;
 {
  u32 v99 = At<u32>((void*)m192, 0x0);
  if ((u32)(v99 + 0x1u) == 0) {
   m202 = m189;
   goto tail13;
  } else {
   u64 t81 = (u64)((u64)v99 & 0x1FFFFull);
   u64 t82 = (u64)(t81 << 4);
   u64 t83 = (u64)((u8*)m195) + t82;
   u64 v100 = At<u64>((void*)t83, 0x0);
   if (v100 == 0) {
    m202 = m189;
    goto tail13;
   } else {
    u32 v101 = At<u32>((void*)v100, 0x18);
    if (v101 != v99) {
     m202 = m189;
     goto tail13;
    } else {
     u32 v102 = (u32)At<u8>((void*)v100, 0x1C);
     u32 t84 = (u32)(v102 & 0x6u);
     if (t84 != 0x2u) {
      m202 = m189;
      goto tail13;
     } else {
      u64 v103 = At<u64>((void*)v100, 0x0);
      u64 v104 = At<u64>((void*)v103, 0x10);
      u64 r20 = ((u64 (*)(u64))v104)(v100);
      if ((u32)r20 == 0x134723E2u) {
       m268 = r20;
       m272 = v100;
       goto tail18;
      } else {
       m202 = r20;
       goto tail13;
      }
     }
    }
   }
  }
 }
 tail13:;
 {
  u64 v105 = At<u64>(a6, 0xF0);
  u64 v106 = (u64)(s32)At<u32>(a6, 0xE8);
  if ((u32)v106 == 0) {
   m217 = v105;
   m218 = v106;
   m214 = v105;
   m212 = m202;
   goto tail14;
  }
  u64 t85 = (u64)(v106 << 2);
  u64 l17 = v105;
  u64 l18 = t85;
  for (;;) {
   u32 v107 = At<u32>((void*)l17, 0x0);
   if (v107 == 0xF5F41A63u) {
    m217 = v105;
    m218 = v106;
    m214 = l17;
    m212 = m202;
    goto tail14;
   } else {
    u64 t86 = (u64)(l18 - 0x4ull);
    if (l18 != 0x4ull) {
     u64 nl17 = (u64)((u64)l17 + 0x4);
     u64 nl18 = t86;
     l17 = nl17;
     l18 = nl18;
     continue;
    } else {
     break;
    }
   }
  }
  m228 = (u64)(u64)G_71013CE3C0;
  m226 = m202;
  goto tail15;
 }
 tail14:;
 {
  u64 t87 = (u64)(m217 + (m218 << 2));
  u64 m219;
  if (m214 == t87) {
   m219 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v108 = At<u64>(a6, 0xB0);
   u64 t88 = (u64)(m214 - m217);
   u64 t89 = (u64)(v108 + t88);
   m219 = t89;
  }
  m228 = m219;
  m226 = m212;
  goto tail15;
 }
 tail15:;
 {
  u32 v109 = At<u32>((void*)m228, 0x0);
  if ((u32)(v109 + 0x1u) != 0) {
   u64 v110 = At<u64>(frame, 0x30);
   u64 t90 = (u64)((u64)v109 & 0x1FFFFull);
   u64 t91 = (u64)(t90 << 4);
   u64 t92 = (u64)((u8*)v110 + 0x570160) + t91;
   u64 v111 = At<u64>((void*)t92, 0x0);
   if (v111 == 0) {
    m351 = m226;
    goto tail21;
   } else {
    u32 v112 = At<u32>((void*)v111, 0x18);
    if (v112 != v109) {
     m351 = m226;
     goto tail21;
    } else {
     u32 v113 = (u32)At<u8>((void*)v111, 0x1C);
     u32 t93 = (u32)(v113 & 0x6u);
     if (t93 != 0x2u) {
      m351 = m226;
      goto tail21;
     } else {
      u64 v114 = At<u64>((void*)v111, 0x0);
      u64 v115 = At<u64>((void*)v114, 0x10);
      u64 r21 = ((u64 (*)(u64))v115)(v111);
      if ((u32)r21 != 0xF5F41A63u) {
       m351 = r21;
       goto tail21;
      } else {
       u64 v116 = At<u64>((void*)v111, 0x0);
       u64 v117 = At<u64>((void*)v116, 0x10);
       u64 r22 = ((u64 (*)(u64))v117)(v111);
       if ((u32)r22 != 0xF5F41A63u) {
        m351 = r22;
        goto tail21;
       } else {
        u32 v118 = At<u32>((void*)v111, 0x144);
        if ((u32)(v118 + 0x1u) == 0) {
         m351 = r22;
         goto tail21;
        } else {
         u64 t94 = (u64)((u64)v118 & 0x1FFFFull);
         u64 t95 = (u64)(t94 << 4);
         u64 t96 = (u64)((u8*)v110 + 0x570160) + t95;
         u64 v119 = At<u64>((void*)t96, 0x0);
         if (v119 == 0) {
          m351 = r22;
          goto tail21;
         } else {
          u32 v120 = At<u32>((void*)v119, 0x18);
          if (v120 != v118) {
           m351 = r22;
           goto tail21;
          } else {
           u32 v121 = (u32)At<u8>((void*)v119, 0x1C);
           u32 t97 = (u32)(v121 & 0x6u);
           if (t97 != 0x2u) {
            m351 = r22;
            goto tail21;
           } else {
            u64 v122 = At<u64>((void*)v119, 0x20);
            if (v122 == 0) {
             m351 = r22;
             goto tail21;
            } else {
             u64 v123 = At<u64>((void*)v122, 0xF0);
             u64 v124 = (u64)(s32)At<u32>((void*)v122, 0xE8);
             if ((u32)v124 == 0) {
              m247 = v123;
              m242 = v124;
              m243 = v123;
              m246 = v122;
              m245 = (u8*)v110 + 0x570160;
              m240 = r22;
              goto tail16;
             }
             u64 t98 = (u64)(v124 << 2);
             u64 l19 = v123;
             u64 l20 = t98;
             for (;;) {
              u32 v125 = At<u32>((void*)l19, 0x0);
              if (v125 == 0x134723E2u) {
               m247 = v123;
               m242 = v124;
               m243 = l19;
               m246 = v122;
               m245 = (u8*)v110 + 0x570160;
               m240 = r22;
               goto tail16;
              } else {
               u64 t99 = (u64)(l20 - 0x4ull);
               if (l20 != 0x4ull) {
                u64 nl19 = (u64)((u64)l19 + 0x4);
                u64 nl20 = t99;
                l19 = nl19;
                l20 = nl20;
                continue;
               } else {
                break;
               }
              }
             }
             m258 = (u64)(u64)G_71013CE3C0;
             m261 = (u8*)v110 + 0x570160;
             m255 = r22;
             goto tail17;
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
  } else {
   m351 = m226;
   goto tail21;
  }
 }
 tail16:;
 {
  u64 t100 = (u64)(m247 + (m242 << 2));
  u64 m248;
  if (m243 == t100) {
   m248 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v126 = At<u64>((void*)m246, 0xB0);
   u64 t101 = (u64)(m243 - m247);
   u64 t102 = (u64)(v126 + t101);
   m248 = t102;
  }
  m258 = m248;
  m261 = m245;
  m255 = m240;
  goto tail17;
 }
 tail17:;
 {
  u32 v127 = At<u32>((void*)m258, 0x0);
  if ((u32)(v127 + 0x1u) == 0) {
   m351 = m255;
   goto tail21;
  } else {
   u64 t103 = (u64)((u64)v127 & 0x1FFFFull);
   u64 t104 = (u64)(t103 << 4);
   u64 t105 = (u64)((u8*)m261) + t104;
   u64 v128 = At<u64>((void*)t105, 0x0);
   if (v128 == 0) {
    m351 = m255;
    goto tail21;
   } else {
    u32 v129 = At<u32>((void*)v128, 0x18);
    if (v129 != v127) {
     m351 = m255;
     goto tail21;
    } else {
     u32 v130 = (u32)At<u8>((void*)v128, 0x1C);
     u32 t106 = (u32)(v130 & 0x6u);
     if (t106 != 0x2u) {
      m351 = m255;
      goto tail21;
     } else {
      u64 v131 = At<u64>((void*)v128, 0x0);
      u64 v132 = At<u64>((void*)v131, 0x10);
      u64 r23 = ((u64 (*)(u64))v132)(v128);
      if ((u32)r23 == 0x134723E2u) {
       m268 = r23;
       m272 = v128;
       goto tail18;
      } else {
       m351 = r23;
       goto tail21;
      }
     }
    }
   }
  }
 }
 tail18:;
 {
  u64 v133 = self->mUnk08;
  u32 v134 = At<u32>((void*)v133, 0xB8);
  if (!((s32)v134 < (s32)0x1u)) {
   u64 l21 = m268;
   u64 l22 = 0x0;
   u64 l23 = (u64)((u64)self + 0x4BC);
   u64 l24 = v133;
   for (;;) {
    u64 v135 = self->mUnk280;
    u64 t107 = (u64)(v135 + (l22 << 4));
    u64 v136 = At<u64>((void*)t107, 0x8);
    u64 m297;
    if (v136 == 0) {
     m297 = v136;
    } else {
     u64 v137 = At<u64>((void*)l24, 0xC0);
     u64 v138 = At<u64>((void*)v136, 0x0);
     u64 v139 = At<u64>((void*)v138, 0x20);
     u64 r24 = ((u64 (*)(u64, u64))v139)(v136, l23);
     u64 m294;
     if ((((u32)r24 >> 0) & 1) == 0) {
      m294 = r24;
     } else {
      u32 v140 = (u32)At<u8>((void*)m272, 0x1C);
      u32 t108 = (u32)(v140 & 0xF8u);
      u64 m287;
      if (t108 != 0xD8u) {
       m287 = r24;
      } else {
       u64 t109 = (u64)(v137 + l22 * 0x28ull);
       At<u64>(frame, 0x68) = 0x0;
       At<void*>(frame, 0x70) = G_7101825338;
       __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 v141 = At<u64>(frame, 0x30);
       u32 v142 = At<u32>((void*)m272, 0x18);
       u32 v143 = At<u32>(G_71013CFDC8, 0);
       At<u8>(frame, 0xF4) = 0x0;
       At<u32>(frame, 0xC0) = v142;
       Fn_CEntityComponent_FireConnections(m272, v141, (u64)v143, t109, (frame + 0x68), (frame + 0xC0));
       u32 v144 = At<u32>(frame, 0x2C);
       u64 t114 = (u64)(((u32)(v144 & 0x1u) != 0) ? (u64)(u64)(G_71013CFDC8 + 0x4) : (u64)(u64)(G_71013CFDC8 + 0x8));
       u32 v145 = At<u32>((void*)t114, 0x0);
       u64 r26 = Fn_CEntityComponent_FireConnections(m272, v141, (u64)v145, t109, (frame + 0x68), (frame + 0xC0));
       u64 v146 = At<u64>(frame, 0x70);
       u32 m276;
       u32 t116 = __atomic_sub_fetch((u32*)((u8*)v146 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m276 = t116;
       u64 m281;
       if ((s32)m276 <= (s32)0x0u) {
        u64 v147 = At<u64>(frame, 0x70);
        u64 v148 = At<u64>((void*)v147, 0x0);
        u64 v149 = At<u64>((void*)v148, 0x8);
        u64 r27 = ((u64 (*)(u64))v149)(v147);
        m281 = r27;
       } else {
        m281 = r26;
       }
       m287 = m281;
      }
      m294 = m287;
     }
     m297 = m294;
    }
    m299 = l22;
    m298 = m297;
    m300 = l23;
    m301 = m272;
    goto tail19;
   }
  }
  m341 = m272;
  m340 = (u64)((u64)self + 0x4BC);
  m335 = m268;
  goto tail20;
 }
 tail19:;
 {
  u64 v150 = self->mUnk08;
  u64 v151 = (u64)(s32)At<u32>((void*)v150, 0xB8);
  u64 m332;
  u64 m330;
  if ((s64)(u64)((u64)m299 + 0x1) < (s64)v151) {
   u64 m327;
   u64 l25 = m298;
   u64 l26 = (u64)((u64)m299 + 0x1);
   u64 l27 = m300;
   u64 l28 = v150;
   for (;;) {
    u64 v152 = self->mUnk280;
    u64 t119 = (u64)(v152 + (l26 << 4));
    u64 v153 = At<u64>((void*)t119, 0x8);
    u64 m326;
    if (v153 == 0) {
     m326 = v153;
    } else {
     u64 v154 = At<u64>((void*)l28, 0xC0);
     u64 v155 = At<u64>((void*)v153, 0x0);
     u64 v156 = At<u64>((void*)v155, 0x20);
     u64 r28 = ((u64 (*)(u64, u64))v156)(v153, l27);
     u64 m323;
     if ((((u32)r28 >> 0) & 1) == 0) {
      m323 = r28;
     } else {
      u32 v157 = (u32)At<u8>((void*)m301, 0x1C);
      u32 t120 = (u32)(v157 & 0xF8u);
      u64 m316;
      if (t120 != 0xD8u) {
       m316 = r28;
      } else {
       u64 t121 = (u64)(v154 + l26 * 0x28ull);
       At<u64>(frame, 0x68) = 0x0;
       At<void*>(frame, 0x70) = G_7101825338;
       __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 v158 = At<u64>(frame, 0x30);
       u32 v159 = At<u32>((void*)m301, 0x18);
       u32 v160 = At<u32>(G_71013CFDC8, 0);
       At<u8>(frame, 0xF4) = 0x0;
       At<u32>(frame, 0xC0) = v159;
       Fn_CEntityComponent_FireConnections(m301, v158, (u64)v160, t121, (frame + 0x68), (frame + 0xC0));
       u32 v161 = At<u32>(frame, 0x2C);
       u64 t126 = (u64)(((u32)(v161 & 0x1u) != 0) ? (u64)(u64)(G_71013CFDC8 + 0x4) : (u64)(u64)(G_71013CFDC8 + 0x8));
       u32 v162 = At<u32>((void*)t126, 0x0);
       u64 r30 = Fn_CEntityComponent_FireConnections(m301, v158, (u64)v162, t121, (frame + 0x68), (frame + 0xC0));
       u64 v163 = At<u64>(frame, 0x70);
       u32 m305;
       u32 t128 = __atomic_sub_fetch((u32*)((u8*)v163 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m305 = t128;
       u64 m310;
       if ((s32)m305 <= (s32)0x0u) {
        u64 v164 = At<u64>(frame, 0x70);
        u64 v165 = At<u64>((void*)v164, 0x0);
        u64 v166 = At<u64>((void*)v165, 0x8);
        u64 r31 = ((u64 (*)(u64))v166)(v164);
        m310 = r31;
       } else {
        m310 = r30;
       }
       m316 = m310;
      }
      m323 = m316;
     }
     m326 = m323;
    }
    u64 v167 = self->mUnk08;
    u64 v168 = (u64)(s32)At<u32>((void*)v167, 0xB8);
    if ((s64)(u64)((u64)l26 + 0x1) < (s64)v168) {
     u64 nl25 = m326;
     u64 nl26 = (u64)((u64)l26 + 0x1);
     u64 nl28 = v167;
     l25 = nl25;
     l26 = nl26;
     l28 = nl28;
     continue;
    } else {
     m327 = m326;
     break;
    }
   }
   m332 = l27;
   m330 = m327;
  } else {
   m332 = m300;
   m330 = m298;
  }
  m341 = m301;
  m340 = m332;
  m335 = m330;
  goto tail20;
 }
 tail20:;
 {
  u64 v169 = At<u64>(frame, 0x20);
  u32 v170 = At<u32>(frame, 0x2C);
  u64 m345;
  if (((v170 >> 0) & 1) != 0) {
   m345 = m335;
  } else {
   u64 v171 = At<u64>(frame, 0x30);
   u64 v172 = self->mUnk00;
   u64 r32 = Fn_71007FE890(m341, v171, (u8*)v172 + 0x18, (u8*)self + 0x40);
   u64 v173 = At<u64>((void*)m341, 0x30);
   u32 v174 = (u32)At<u8>((void*)v173, 0x41);
   if (!(v174 == 0)) {
    At<u8>((void*)v169, 0x4B2) = 0x1;
   }
   m345 = r32;
  }
  m489 = v169;
  m491 = m340;
  m486 = m345;
  goto tail31;
 }
 tail21:;
 {
  u64 v175 = At<u64>(a6, 0xD0);
  u64 v176 = (u64)(s32)At<u32>(a6, 0xC8);
  if ((u32)v176 == 0) {
   u64 v177 = At<u64>(frame, 0x20);
   m367 = v175;
   m368 = v176;
   m363 = v175;
   m364 = v177;
   m361 = m351;
   goto tail22;
  }
  u64 v178 = At<u64>(frame, 0x20);
  u64 t131 = (u64)(v176 << 2);
  u64 l29 = v175;
  u64 l30 = t131;
  for (;;) {
   u32 v179 = At<u32>((void*)l29, 0x0);
   if (v179 == 0xFBBDACDu) {
    m367 = v175;
    m368 = v176;
    m363 = l29;
    m364 = v178;
    m361 = m351;
    goto tail22;
   } else {
    u64 t132 = (u64)(l30 - 0x4ull);
    if (l30 != 0x4ull) {
     u64 nl29 = (u64)((u64)l29 + 0x4);
     u64 nl30 = t132;
     l29 = nl29;
     l30 = nl30;
     continue;
    } else {
     break;
    }
   }
  }
  m378 = (u64)(u64)G_71013CE3C0;
  m380 = v178;
  m376 = m351;
  goto tail23;
 }
 tail22:;
 {
  u64 t133 = (u64)(m367 + (m368 << 2));
  u64 m369;
  if (m363 != t133) {
   u64 v180 = At<u64>(a6, 0xB0);
   u64 t134 = (u64)(m363 - m367);
   u64 t135 = (u64)(v180 + t134);
   m369 = t135;
  } else {
   m369 = (u64)(u64)G_71013CE3C0;
  }
  m378 = m369;
  m380 = m364;
  m376 = m361;
  goto tail23;
 }
 tail23:;
 {
  u32 v181 = At<u32>((void*)m378, 0x0);
  u64 m420;
  if ((u32)(v181 + 0x1u) == 0) {
   m420 = m376;
  } else {
   u64 v182 = At<u64>(frame, 0x30);
   u64 t136 = (u64)((u64)v181 & 0x1FFFFull);
   u64 t137 = (u64)(v182 + (t136 << 4));
   u64 t138 = (u64)((u8*)t137) + 0x570160ull;
   u64 v183 = At<u64>((void*)t138, 0x0);
   u64 m414;
   if (v183 == 0) {
    m414 = m376;
   } else {
    u32 v184 = At<u32>((void*)v183, 0x18);
    u64 m408;
    if (v184 != v181) {
     m408 = m376;
    } else {
     u32 v185 = (u32)At<u8>((void*)v183, 0x1C);
     u32 t139 = (u32)(v185 & 0x6u);
     u64 m402;
     if (t139 != 0x2u) {
      m402 = m376;
     } else {
      u64 v186 = At<u64>((void*)v183, 0x0);
      u64 v187 = At<u64>((void*)v186, 0x18);
      u64 r33 = ((u64 (*)(u64))v187)(v183);
      if (!((u32)r33 != 0xFBBDACDu)) {
       u64 r34 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
       At<u32>((void*)r34, 0x8) = 0x1;
       At<void*>((void*)r34, 0x0) = G_71017BE9A0;
       At<void*>((void*)r34, 0x10) = G_71017BEA00;
       u64 v188 = (u64)(s32)self->mUnk40;
       u64 v189 = self->mUnk48;
       At<u8>((void*)r34, 0x1C) = 0x0;
       At<u32>((void*)r34, 0x20) = 0x0;
       At<u64>((void*)r34, 0x30) = 0x0;
       At<void*>((void*)r34, 0x38) = (u8*)r34 + 0x24;
       At<u32>((void*)r34, 0x18) = (u32)v188;
       At<void*>(frame, 0x20) = (u8*)r34 + 0x10;
       At<u64>((void*)r34, 0x28) = 0x0;
       Fn_71002DBFFC((u8*)r34 + 0x18, v188);
       u32 v190 = (u32)At<u8>((void*)r34, 0x1C);
       u64 m396;
       if (v190 == 0) {
        u64 v191 = At<u64>(frame, 0x20);
        if (!((u32)v188 == 0)) {
         u32 v192 = At<u32>((void*)r34, 0x20);
         if (!(((v192 >> 31) & 1) != 0)) {
          u64 t140 = (u64)(s32)v192;
          if ((u32)t140 != 0) {
           u64 t141 = (u64)(r34 + (v188 << 2));
           u64 t142 = (u64)(t140 << 2);
           u64 l31 = t142;
           for (;;) {
            u64 t143 = (u64)(r34 + l31);
            u64 t144 = (u64)(t141 + l31);
            u32 v193 = At<u32>((void*)t143, 0x20);
            u64 t145 = (u64)(l31 - 0x4ull);
            At<u32>((void*)t144, 0x20) = v193;
            if (l31 == 0x4ull) {
             break;
            } else {
             l31 = t145;
             continue;
            }
           }
          }
          m430 = v188;
          m431 = (u8*)r34 + 0x24;
          m433 = v189;
          m436 = r34;
          m429 = v191;
          m435 = v183;
          m432 = m380;
          goto tail24;
         }
        }
        m396 = v191;
       } else {
        u64 v194 = At<u64>((void*)r34, 0x30);
        Fn_710051CD10((u8*)r34 + 0x28, v194, v188, v189);
        u64 v195 = At<u64>((void*)r34, 0x30);
        At<u64>((void*)r34, 0x38) = v195;
        u64 v196 = At<u64>(frame, 0x20);
        m396 = v196;
       }
       m446 = m396;
       m453 = r34;
       m452 = v183;
       m449 = m380;
       goto tail25;
      }
      m402 = r33;
     }
     m408 = m402;
    }
    m414 = m408;
   }
   m420 = m414;
  }
  m489 = m380;
  m491 = (u64)((u64)self + 0x4BC);
  m486 = m420;
  goto tail31;
 }
 tail24:;
 {
  u64 t146 = (u64)(m430 << 2);
  u64 l32 = (u64)(u64)m431;
  u64 l33 = m433;
  u64 l34 = t146;
  for (;;) {
   u32 v197 = At<u32>((void*)l33, 0x0);
   u64 t147 = (u64)(l34 - 0x4ull);
   At<u32>((void*)l32, 0x0) = v197;
   if (l34 != 0x4ull) {
    u64 nl32 = (u64)((u64)l32 + 0x4);
    u64 nl33 = (u64)((u64)l33 + 0x4);
    u64 nl34 = t147;
    l32 = nl32;
    l33 = nl33;
    l34 = nl34;
    continue;
   } else {
    break;
   }
  }
  u32 v198 = At<u32>((void*)m436, 0x20);
  u32 t148 = (u32)(v198 + (u32)m430);
  At<u32>((void*)m436, 0x20) = t148;
  m446 = m429;
  m453 = m436;
  m452 = m435;
  m449 = m432;
  goto tail25;
 }
 tail25:;
 {
  At<u64>(frame, 0xC0) = m446;
  At<u64>(frame, 0xC8) = m453;
  __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  u32 m458;
  u32 t154 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m458 = t154;
  if ((s32)m458 <= (s32)0x0u) {
   u64 v199 = At<u64>(G_7101825338, 0);
   u64 v200 = At<u64>((void*)v199, 0x8);
   ((void (*)(void*))v200)(G_7101825338);
  }
  m476 = m452;
  m473 = m449;
  goto tail26;
 }
 tail26:;
 {
  u64 v201 = At<u64>((void*)m476, 0x0);
  u64 v202 = At<u64>(frame, 0x30);
  u64 v203 = At<u64>((void*)v201, 0x78);
  u64 r38 = ((u64 (*)(u64, u64, void*))v203)(m476, v202, (frame + 0xC0));
  u64 v204 = At<u64>(frame, 0xC8);
  u32 m479;
  u32 t158 = __atomic_sub_fetch((u32*)((u8*)v204 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m479 = t158;
  u64 m484;
  if ((s32)m479 > (s32)0x0u) {
   m484 = r38;
  } else {
   u64 v205 = At<u64>(frame, 0xC8);
   u64 v206 = At<u64>((void*)v205, 0x0);
   u64 v207 = At<u64>((void*)v206, 0x8);
   u64 r39 = ((u64 (*)(u64))v207)(v205);
   m484 = r39;
  }
  m489 = m473;
  m491 = (u64)((u64)self + 0x4BC);
  m486 = m484;
  goto tail31;
 }
 tail31:;
 u64 v208 = At<u64>(frame, 0x18);
 u64 m496;
 u64 m495;
 if (v208 == 0) {
  m496 = v208;
  m495 = m486;
 } else {
  u32 v209 = (u32)At<u8>((void*)m489, 0x4B2);
  u64 m494;
  u64 m493;
  if (v209 != 0) {
   m494 = v208;
   m493 = m486;
  } else {
   u64 v210 = At<u64>(frame, 0x30);
   Pair2 p40 = Fn_710026E5D0(v210, v208);
   u64 r40 = p40.x;
   u64 y40 = p40.y;
   m494 = y40;
   m493 = r40;
  }
  m496 = m494;
  m495 = m493;
 }
 u32 v211 = (u32)self->mUnk55C;
 u64 m593;
 if (v211 == 0) {
  m593 = m495;
 } else {
  u32 v212 = At<u32>(frame, 0x2C);
  u64 m504;
  u64 m508;
  u64 m522;
  u64 m518;
  u64 m520;
  u64 m521;
  u64 m529;
  u64 m501;
  u64 m503;
  u64 m507;
  u64 m511;
  u64 m517;
  u64 m527;
  u64 m500;
  u64 m502;
  u64 m506;
  u64 m510;
  u64 m516;
  u64 m526;
  u64 m553;
  u64 m563;
  u64 m561;
  u64 m559;
  u32 m560;
  u64 m562;
  u64 m570;
  u64 m578;
  if (((v212 >> 0) & 1) == 0) {
   goto tail68;
  } else {
   u64 v213 = self->mUnk08;
   u32 v214 = (u32)At<u8>((void*)v213, 0xF8);
   if (v214 == 0) {
    m504 = v213;
    m503 = m496;
    m502 = m495;
    goto tail70;
   } else {
    goto tail68;
   }
  }
  tail68:;
  {
   u64 v215 = self->mUnk10;
   u64 m499;
   u64 m498;
   if (v215 == 0) {
    m499 = m496;
    m498 = m495;
   } else {
    u64 v216 = At<u64>(frame, 0x30);
    u64 v217 = At<u64>(frame, 0x10);
    Pair2 p41 = Fn_71002A7484(self, v216, v215, (u8*)self + 0x288, m491, v217);
    u64 r41 = p41.x;
    u64 y41 = p41.y;
    m499 = y41;
    m498 = r41;
   }
   m501 = m499;
   m500 = m498;
   goto tail69;
  }
  tail69:;
  {
   u32 v218 = At<u32>(frame, 0x2C);
   if (!(((v218 >> 0) & 1) == 0)) {
    u64 v219 = self->mUnk08;
    u32 v220 = (u32)At<u8>((void*)v219, 0xF8);
    if (v220 != 0) {
     m508 = v219;
     m507 = m501;
     m506 = m500;
     goto tail71;
    } else {
     m504 = v219;
     m503 = m501;
     m502 = m500;
     goto tail70;
    }
   }
   m578 = m500;
   goto tail79;
  }
  tail70:;
  {
   f32 v221 = At<f32>((void*)m504, 0xF0);
   if (v221 > 0.0f) {
    m511 = m503;
    m510 = m502;
    goto tail72;
   } else {
    m508 = m504;
    m507 = m503;
    m506 = m502;
    goto tail71;
   }
  }
  tail71:;
  {
   u32 v222 = (u32)At<u8>((void*)m508, 0xF9);
   if (v222 != 0) {
    m511 = m507;
    m510 = m506;
    goto tail72;
   }
   u32 v223 = (u32)At<u8>((void*)m508, 0xFA);
   if (!(v223 == 0)) {
    m511 = m507;
    m510 = m506;
    goto tail72;
   }
   m553 = m506;
   goto tail75;
  }
  tail72:;
  {
   u64 v224 = At<u64>(frame, 0x8);
   u32 v225 = At<u32>((void*)v224, 0x0);
   self->mUnk548 = v225;
   u64 v226 = self->mUnk00;
   u64 v227 = At<u64>((void*)v226, 0x20);
   u64 v228 = At<u64>((void*)v227, 0x38);
   u32 v229 = At<u32>((void*)v228, 0x38);
   u64 v230 = At<u64>((void*)v228, 0x30);
   At<u64>(self, 0x54C) = v230;
   self->mUnk554 = v229;
   u64 v231 = At<u64>((void*)v226, 0x20);
   u64 v232 = At<u64>((void*)v231, 0xF0);
   u64 v233 = (u64)(s32)At<u32>((void*)v231, 0xE8);
   if ((u32)v233 == 0) {
    m522 = v232;
    m518 = v233;
    m520 = v232;
    m521 = v231;
    m517 = m511;
    m516 = m510;
    goto tail73;
   }
   u64 t161 = (u64)(v233 << 2);
   u64 l35 = v232;
   u64 l36 = t161;
   for (;;) {
    u32 v234 = At<u32>((void*)l35, 0x0);
    if (v234 == 0xDF31EC16u) {
     m522 = v232;
     m518 = v233;
     m520 = l35;
     m521 = v231;
     m517 = m511;
     m516 = m510;
     goto tail73;
    } else {
     u64 t162 = (u64)(l36 - 0x4ull);
     if (l36 != 0x4ull) {
      u64 nl35 = (u64)((u64)l35 + 0x4);
      u64 nl36 = t162;
      l35 = nl35;
      l36 = nl36;
      continue;
     } else {
      break;
     }
    }
   }
   m529 = (u64)(u64)G_71013CE3C0;
   m527 = m511;
   m526 = m510;
   goto tail74;
  }
  tail73:;
  {
   u64 t163 = (u64)(m522 + (m518 << 2));
   u64 m523;
   if (m520 == t163) {
    m523 = (u64)(u64)G_71013CE3C0;  // warm 1
   } else {
    u64 v235 = At<u64>((void*)m521, 0xB0);
    u64 t164 = (u64)(m520 - m522);
    u64 t165 = (u64)(v235 + t164);
    m523 = t165;
   }
   m529 = m523;
   m527 = m517;
   m526 = m516;
   goto tail74;
  }
  tail74:;
  {
   u32 v236 = At<u32>((void*)m529, 0x0);
   u64 m551;
   if ((u32)(v236 + 0x1u) == 0) {
    m551 = m526;
   } else {
    u64 v237 = At<u64>(frame, 0x30);
    u64 t166 = (u64)((u64)v236 & 0x1FFFFull);
    u64 t167 = (u64)(v237 + (t166 << 4));
    u64 t168 = (u64)((u8*)t167) + 0x570160ull;
    u64 v238 = At<u64>((void*)t168, 0x0);
    u64 m549;
    if (v238 == 0) {
     m549 = m526;
    } else {
     u32 v239 = At<u32>((void*)v238, 0x18);
     u64 m547;
     if (v239 != v236) {
      m547 = m526;
     } else {
      u32 v240 = (u32)At<u8>((void*)v238, 0x1C);
      u32 t169 = (u32)(v240 & 0x6u);
      u64 m545;
      if (t169 != 0x2u) {
       m545 = m526;
      } else {
       u64 v241 = At<u64>((void*)v238, 0x0);
       u64 v242 = At<u64>((void*)v241, 0x10);
       u64 r42 = ((u64 (*)(u64, u64, u64, f32))v242)(v238, m527, JUNK_X(2), JUNK_S(0));
       u64 m543;
       if ((u32)r42 != 0xDF31EC16u) {
        m543 = r42;
       } else {
        u32 v243 = (u32)At<u8>((void*)v238, 0x1E0);
        u32 t170 = (u32)(v243 | 0x4u);
        u64 v244 = At<u64>((void*)v238, 0x108);
        At<u8>((void*)v238, 0x1E0) = (u8)t170;
        u64 m537;
        if (v244 == 0) {
         m537 = v244;
        } else {
         u32 v245 = (u32)At<u8>((void*)v238, 0x1C);
         u32 t171 = (u32)(v245 & 0xF8u);
         u64 v246 = At<u64>((void*)v244, 0x0);
         u32 t172 = (u32)((t171 == 0xD8u) ? 1 : 0);
         u64 v247 = At<u64>((void*)v246, 0x10);
         u64 r43 = ((u64 (*)(u64, void*, u32))v247)(v244, (u8*)v238 + 0x100, (u64)t172);
         m537 = r43;
        }
        m543 = m537;
       }
       m545 = m543;
      }
      m547 = m545;
     }
     m549 = m547;
    }
    m551 = m549;
   }
   m553 = m551;
   goto tail75;
  }
  tail75:;
  {
   u64 v248 = self->mUnk18;
   if (!(v248 == 0)) {
    u32 v249 = At<u32>((void*)v248, 0x0);
    At<u64>(frame, 0xC0) = 0x0;
    At<void*>(frame, 0xC8) = G_7101825338;
    u64 v250 = self->mUnk00;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v251 = At<u64>((void*)v250, 0x10);
    u64 v252 = (u64)(s32)At<u32>((void*)v251, 0x30);
    if (!((u32)v252 == 0)) {
     u64 v253 = At<u64>((void*)v251, 0x38);
     u64 t177 = (u64)(v252 << 6);
     u64 l37 = m553;
     u64 l38 = t177;
     u64 l39 = v253;
     for (;;) {
      u32 v254 = At<u32>((void*)l39, 0x0);
      u64 m558;
      if (v254 != v249) {
       m558 = l37;
      } else {
       u64 v255 = At<u64>(frame, 0x30);
       u64 v256 = At<u64>(frame, 0x0);
       u64 r44 = Fn_FireConnection(v250, v255, l39, (frame + 0xC0), v256);
       m558 = r44;
      }
      m563 = l39;
      m561 = l38;
      m559 = m558;
      m560 = v249;
      m562 = v250;
      goto tail76;
     }
    }
    m570 = m553;
    goto tail77;
   }
   m578 = m553;
   goto tail79;
  }
  tail76:;
  {
   u64 t178 = (u64)(m561 - 0x40ull);
   u64 m567;
   if (m561 != 0x40ull) {
    u64 m565;
    u64 l40 = m559;
    u64 l41 = t178;
    u64 l42 = (u64)((u64)m563 + 0x40);
    for (;;) {
     u32 v257 = At<u32>((void*)l42, 0x0);
     u64 m564;
     if (v257 != m560) {
      m564 = l40;
     } else {
      u64 v258 = At<u64>(frame, 0x30);
      u64 v259 = At<u64>(frame, 0x0);
      u64 r45 = Fn_FireConnection(m562, v258, l42, (frame + 0xC0), v259);
      m564 = r45;
     }
     u64 t179 = (u64)(l41 - 0x40ull);
     if (l41 != 0x40ull) {
      u64 nl40 = m564;
      u64 nl41 = t179;
      u64 nl42 = (u64)((u64)l42 + 0x40);
      l40 = nl40;
      l41 = nl41;
      l42 = nl42;
      continue;
     } else {
      m565 = m564;
      break;
     }
    }
    m567 = m565;
   } else {
    m567 = m559;
   }
   m570 = m567;
   goto tail77;
  }
  tail77:;
  {
   u64 v260 = At<u64>(frame, 0xC8);
   u32 m576;
   u32 t181 = __atomic_sub_fetch((u32*)((u8*)v260 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m576 = t181;
   u64 m577;
   if ((s32)m576 <= (s32)0x0u) {
    u64 v261 = At<u64>(frame, 0xC8);  // warm 1
    u64 v262 = At<u64>((void*)v261, 0x0);  // warm 1
    u64 v263 = At<u64>((void*)v262, 0x8);  // warm 1
    u64 r46 = ((u64 (*)(u64, u64, u64, f32))v263)(v261, JUNK_X(1), JUNK_X(2), JUNK_S(0));  // warm 1
    m577 = r46;  // warm 1
   } else {
    m577 = m570;
   }
   m578 = m577;
   goto tail79;
  }
  tail79:;
  u64 v264 = self->mUnk28;
  u64 m591;
  if (v264 == 0) {
   m591 = m578;
  } else {
   u64 m588;
   u64 l43 = m578;
   u64 l44 = v264;
   for (;;) {
    u64 v265 = At<u64>((void*)l44, 0x18);
    u64 v266 = At<u64>((void*)l44, 0x20);
    u64 v267 = At<u64>((void*)l44, 0x28);
    u64 t184 = (u64)(v265 + (u64)((s64)v267 >> 1));
    u64 m582;
    if ((((u32)v267 >> 0) & 1) == 0) {
     m582 = v266;
    } else {
     u64 v268 = At<u64>((void*)t184, 0x0);
     u64 t185 = (u64)((u8*)v268) + v266;
     u64 v269 = At<u64>((void*)t185, 0x0);
     m582 = v269;
    }
    u64 v270 = At<u64>(frame, 0x30);
    u64 v271 = At<u64>((void*)l44, 0x10);
    u64 r47 = ((u64 (*)(u64, u64, u64, f32))m582)(t184, v270, m489, JUNK_S(0));
    if (v271 != 0) {
     u64 nl43 = r47;
     u64 nl44 = v271;
     l43 = nl43;
     l44 = nl44;
     continue;
    } else {
     m588 = r47;
     break;
    }
   }
   m591 = m588;
  }
  m593 = m591;
 }
 u64 v272 = At<u64>(frame, 0x40);
 u32 m598;
 u32 t187 = __atomic_sub_fetch((u32*)((u8*)v272 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 m598 = t187;
 u64 m599;
 if ((s32)m598 <= (s32)0x0u) {
  u64 v273 = At<u64>(frame, 0x40);  // warm 1
  u64 v274 = At<u64>((void*)v273, 0x0);  // warm 1
  u64 v275 = At<u64>((void*)v274, 0x8);  // warm 1
  u64 r48 = ((u64 (*)(u64, u64, u64, f32))v275)(v273, JUNK_X(1), JUNK_X(2), JUNK_S(0));  // warm 1
  m599 = r48;  // warm 1
 } else {
  m599 = m593;
 }
 return m599;
}
