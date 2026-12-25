// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_71004618A0[] __asm__("g_71004618A0");
extern u8 G_71009E0AF4[] __asm__("g_71009E0AF4");
extern u8 G_7100A00FE0[] __asm__("g_7100A00FE0");
extern u8 G_7100B5D4F4[] __asm__("g_7100B5D4F4");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71017BA800[] __asm__("g_71017BA800");
extern u8 G_71017BA828[] __asm__("g_71017BA828");
extern u8 G_71017BA850[] __asm__("g_71017BA850");
extern u8 G_71017BA878[] __asm__("g_71017BA878");
extern u8 G_71017BE2D8[] __asm__("g_71017BE2D8");
extern u8 G_71017C3980[] __asm__("g_71017C3980");
extern u8 G_71017C3D70[] __asm__("g_71017C3D70");
extern u8 G_71017C3DA0[] __asm__("g_71017C3DA0");
extern u8 G_71017DE650[] __asm__("g_71017DE650");
extern u8 G_71017DEED8[] __asm__("g_71017DEED8");
extern u8 G_71017DF6C8[] __asm__("g_71017DF6C8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_710005ECE0(u64, u64, void*, u64) __asm__("Fn_710005ECE0");
u64 Fn_71004E6234(u64, u64, u64, u64) __asm__("Fn_71004E6234");
Floats4f Fn_7100681EC4(void*, u64) __asm__("Fn_7100681EC4");
Floats4f Fn_7100682008(void*, u64) __asm__("Fn_7100682008");
void Fn_71006821D0(u64, void*, void*) __asm__("Fn_71006821D0");
void Fn_71006A3DF0(u64, u64) __asm__("Fn_71006A3DF0");
u64 Fn_71007E1650(u64, u64) __asm__("Fn_71007E1650");
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_Init681ED8(void*, u64) __asm__("_Z10Init681ED8P9Obj681ED8m");
Floats4f Fn_RecordByteArrays4619F8_Reserve(void*, u64) __asm__("_ZN22RecordByteArrays4619F87ReserveEm");
Floats4f Fn_RecordIndexArrays_Reserve(void*, u64) __asm__("_ZN17RecordIndexArrays7ReserveEm");
u64 Fn_Table68211C_Find(u64, u64, u64, u64) __asm__("_ZN11Table68211C4FindEPKj");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn_memcpy(void*, u64, u64, u64) __asm__("memcpy");

struct Obj680740 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x10];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x30];
 u8 mUnk80;  // 0x80
 u8 mPad81[0x7];
 u64 mUnk88;  // 0x88
 u64 mUnk90;  // 0x90
 u64 mUnk98;  // 0x98
 u64 mUnkA0;  // 0xA0
 u8 mPadA8[0x8];
 u64 mUnkB0;  // 0xB0
 u8 mPadB8[0x8];
 u64 mUnkC0;  // 0xC0
 u8 mPadC8[0x10];
 u64 mUnkD8;  // 0xD8
 u8 mPadE0[0x8];
 u64 mUnkE8;  // 0xE8
 u8 mPadF0[0x10];
 u64 mUnk100;  // 0x100
 u8 mPad108[0x8];
 u64 mUnk110;  // 0x110
 u8 mPad118[0x10];
 u64 mUnk128;  // 0x128
 u8 mPad130[0x8];
 u64 mUnk138;  // 0x138
};

u64 Fn_7100680740(Obj680740* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100680740");

// 0x7100680740
u64 Fn_7100680740(Obj680740* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(16) u8 frame[0x110];
 u32 v0 = (u32)self->mUnk80;
 At<u64>(frame, 0xA8) = a1;
 u64 m450;
 if (v0 == 0) {
  goto tail0;
 }
 {
  u64 v1 = At<u64>(frame, 0xA8);
  u64 v2 = At<u64>((void*)v1, 0x10);
  u64 v3 = At<u64>((void*)v2, 0x8);
  u64 t0 = (u64)((u8*)v3) + 0x81C08ull;
  u64 v4 = At<u64>((void*)t0, 0x0);
  u32 v5 = At<u32>((void*)v4, 0x0);
  u32 v6 = At<u32>((void*)v4, 0x28);
  u32 v7 = At<u32>((void*)v4, 0x50);
  u32 v8 = At<u32>((void*)v4, 0x78);
  if (!((((v5 == 0x0u) ? v6 == 0x0u : 0) ? v7 == 0x0u : 0) ? v8 == 0x0u : 0)) {
   u64 v9 = self->mUnk10;
   u64 v10 = (u64)(s32)At<u32>((void*)v9, 0x30);
   u64 m3;
   if ((u32)v10 == 0) {
    m3 = 0x0;
   } else {
    u64 v11 = At<u64>((void*)v9, 0x38);
    u64 t1 = (u64)(v10 << 6);
    u64 m0;
    u64 l0 = 0x0;
    u64 l1 = v11;
    u64 l2 = t1;
    for (;;) {
     u32 v12 = At<u32>((void*)l1, 0x0);
     u64 t2 = (u64)((v12 == 0x70E0EDBu) ? l0 + 1 : l0);
     u64 t3 = (u64)(l2 - 0x40ull);
     if (l2 != 0x40ull) {
      u64 nl0 = t2;
      u64 nl1 = (u64)((u64)l1 + 0x40);
      u64 nl2 = t3;
      l0 = nl0;
      l1 = nl1;
      l2 = nl2;
      continue;
     } else {
      m0 = t2;
      break;
     }
    }
    m3 = m0;
   }
   Floats4f r0 = Fn_RecordIndexArrays_Reserve((u8*)self + 0xA8, m3);
   u64 v13 = self->mUnk10;
   At<void*>(frame, 0x8) = (u8*)self + 0xA8;
   u64 v14 = (u64)(s32)At<u32>((void*)v13, 0x30);
   u64 m10;
   if ((u32)v14 == 0) {
    m10 = 0x0;
   } else {
    u64 v15 = At<u64>((void*)v13, 0x38);
    u64 t4 = (u64)(v14 << 6);
    u64 m7;
    u64 l3 = 0x0;
    u64 l4 = v15;
    u64 l5 = t4;
    for (;;) {
     u32 v16 = At<u32>((void*)l4, 0x0);
     u64 t5 = (u64)((v16 == 0xD344495Au) ? l3 + 1 : l3);
     u64 t6 = (u64)(l5 - 0x40ull);
     if (l5 != 0x40ull) {
      u64 nl3 = t5;
      u64 nl4 = (u64)((u64)l4 + 0x40);
      u64 nl5 = t6;
      l3 = nl3;
      l4 = nl4;
      l5 = nl5;
      continue;
     } else {
      m7 = t5;
      break;
     }
    }
    m10 = m7;
   }
   Floats4f r1 = Fn_RecordByteArrays4619F8_Reserve((u8*)self + 0xD0, m10);
   u64 v17 = self->mUnk10;
   u64 v18 = (u64)(s32)At<u32>((void*)v17, 0x30);
   u64 m16;
   if ((u32)v18 == 0) {
    m16 = 0x0;
   } else {
    u64 v19 = At<u64>((void*)v17, 0x38);
    u64 t7 = (u64)(v18 << 6);
    u64 m13;
    u64 l6 = 0x0;
    u64 l7 = v19;
    u64 l8 = t7;
    for (;;) {
     u32 v20 = At<u32>((void*)l7, 0x0);
     u64 t8 = (u64)((v20 == 0xB70DB311u) ? l6 + 1 : l6);
     u64 t9 = (u64)(l8 - 0x40ull);
     if (l8 != 0x40ull) {
      u64 nl6 = t8;
      u64 nl7 = (u64)((u64)l7 + 0x40);
      u64 nl8 = t9;
      l6 = nl6;
      l7 = nl7;
      l8 = nl8;
      continue;
     } else {
      m13 = t8;
      break;
     }
    }
    m16 = m13;
   }
   Floats4f r2 = Fn_7100682008((u8*)self + 0xF8, m16);
   u64 v21 = self->mUnk10;
   At<void*>(frame, 0x10) = (u8*)self + 0xD0;
   u64 v22 = (u64)(s32)At<u32>((void*)v21, 0x30);
   u64 m22;
   if ((u32)v22 == 0) {
    m22 = 0x0;
   } else {
    u64 v23 = At<u64>((void*)v21, 0x38);
    u64 t10 = (u64)(v22 << 6);
    u64 m19;
    u64 l9 = 0x0;
    u64 l10 = v23;
    u64 l11 = t10;
    for (;;) {
     u32 v24 = At<u32>((void*)l10, 0x0);
     u64 t11 = (u64)((v24 == 0xC6CBC9ACu) ? l9 + 1 : l9);
     u64 t12 = (u64)(l11 - 0x40ull);
     if (l11 != 0x40ull) {
      u64 nl9 = t11;
      u64 nl10 = (u64)((u64)l10 + 0x40);
      u64 nl11 = t12;
      l9 = nl9;
      l10 = nl10;
      l11 = nl11;
      continue;
     } else {
      m19 = t11;
      break;
     }
    }
    m22 = m19;
   }
   At<void*>(frame, 0x18) = (u8*)self + 0x120;
   Floats4f r3 = Fn_Init681ED8((u8*)self + 0x120, m22);
   u64 r4 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
   At<void*>((void*)r4, 0x0) = G_71017BA800;
   At<u64>((void*)r4, 0x8) = 0x0;
   At<u64>((void*)r4, 0x10) = 0x0;
   At<void*>((void*)r4, 0x18) = self;
   At<void*>((void*)r4, 0x20) = G_7100A00FE0;
   At<u64>((void*)r4, 0x28) = 0x0;
   At<u64>((void*)r4, 0x30) = 0x0;
   At<void*>((void*)r4, 0x38) = (u8*)v4 + 0xA0;
   u64 v25 = At<u64>((void*)v4, 0xA8);
   At<u64>((void*)r4, 0x8) = v25;
   At<u64>((void*)r4, 0x10) = 0x0;
   if (!(v25 == 0)) {
    At<u64>((void*)v25, 0x10) = r4;
   }
   u64 v26 = At<u64>((void*)v4, 0xB0);
   At<void*>((void*)v4, 0xB0) = (u8*)v26 + 0x1;
   u64 v27 = At<u64>((void*)v4, 0xA0);
   if (v27 == 0) {
    At<u64>((void*)v4, 0xA0) = r4;
   }
   u64 v28 = At<u64>((void*)v4, 0xA8);
   if (!((u8*)v28 != (u8*)v25)) {
    At<u64>((void*)v4, 0xA8) = r4;
   }
   u64 v29 = self->mUnk88;
   if ((u8*)v29 != (u8*)r4) {
    self->mUnk88 = r4;
    if (!(v29 == 0)) {
     u64 v30 = At<u64>((void*)v29, 0x0);
     u64 v31 = At<u64>((void*)v30, 0x8);
     ((void (*)(u64))v31)(v29);
    }
   }
   u64 r6 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
   At<void*>((void*)r6, 0x0) = G_71017BA828;
   At<u64>((void*)r6, 0x8) = 0x0;
   At<u64>((void*)r6, 0x10) = 0x0;
   At<void*>((void*)r6, 0x18) = self;
   At<void*>((void*)r6, 0x20) = G_71004618A0;
   At<u64>((void*)r6, 0x28) = 0x0;
   At<u64>((void*)r6, 0x30) = 0x0;
   At<void*>((void*)r6, 0x38) = (u8*)v4 + 0xB8;
   u64 v32 = At<u64>((void*)v4, 0xC0);
   At<u64>((void*)r6, 0x8) = v32;
   At<u64>((void*)r6, 0x10) = 0x0;
   if (!(v32 == 0)) {
    At<u64>((void*)v32, 0x10) = r6;
   }
   u64 v33 = At<u64>((void*)v4, 0xC8);
   At<void*>((void*)v4, 0xC8) = (u8*)v33 + 0x1;
   u64 v34 = At<u64>((void*)v4, 0xB8);
   if (v34 == 0) {
    At<u64>((void*)v4, 0xB8) = r6;
   }
   u64 v35 = At<u64>((void*)v4, 0xC0);
   if (!((u8*)v35 != (u8*)v32)) {
    At<u64>((void*)v4, 0xC0) = r6;
   }
   u64 v36 = self->mUnk90;
   if ((u8*)v36 != (u8*)r6) {
    self->mUnk90 = r6;
    if (!(v36 == 0)) {
     u64 v37 = At<u64>((void*)v36, 0x0);
     u64 v38 = At<u64>((void*)v37, 0x8);
     ((void (*)(u64))v38)(v36);
    }
   }
   u64 r8 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
   At<void*>((void*)r8, 0x0) = G_71017BA850;
   At<u64>((void*)r8, 0x8) = 0x0;
   At<u64>((void*)r8, 0x10) = 0x0;
   At<void*>((void*)r8, 0x18) = self;
   At<void*>((void*)r8, 0x20) = G_7100B5D4F4;
   At<u64>((void*)r8, 0x28) = 0x0;
   At<u64>((void*)r8, 0x30) = 0x0;
   At<void*>((void*)r8, 0x38) = (u8*)v4 + 0xD0;
   u64 v39 = At<u64>((void*)v4, 0xD8);
   At<u64>((void*)r8, 0x8) = v39;
   At<u64>((void*)r8, 0x10) = 0x0;
   if (!(v39 == 0)) {
    At<u64>((void*)v39, 0x10) = r8;
   }
   u64 v40 = At<u64>((void*)v4, 0xE0);
   At<void*>((void*)v4, 0xE0) = (u8*)v40 + 0x1;
   u64 v41 = At<u64>((void*)v4, 0xD0);
   if (v41 == 0) {
    At<u64>((void*)v4, 0xD0) = r8;
   }
   u64 v42 = At<u64>((void*)v4, 0xD8);
   if (!((u8*)v42 != (u8*)v39)) {
    At<u64>((void*)v4, 0xD8) = r8;
   }
   u64 v43 = self->mUnk98;
   if ((u8*)v43 != (u8*)r8) {
    self->mUnk98 = r8;
    if (!(v43 == 0)) {
     u64 v44 = At<u64>((void*)v43, 0x0);
     u64 v45 = At<u64>((void*)v44, 0x8);
     ((void (*)(u64))v45)(v43);
    }
   }
   u64 r10 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
   At<void*>((void*)r10, 0x0) = G_71017BA878;
   At<u64>((void*)r10, 0x8) = 0x0;
   At<u64>((void*)r10, 0x10) = 0x0;
   At<void*>((void*)r10, 0x18) = self;
   At<void*>((void*)r10, 0x20) = G_71009E0AF4;
   At<u64>((void*)r10, 0x28) = 0x0;
   At<u64>((void*)r10, 0x30) = 0x0;
   At<void*>((void*)r10, 0x38) = (u8*)v4 + 0xE8;
   u64 v46 = At<u64>((void*)v4, 0xF0);
   At<u64>((void*)r10, 0x8) = v46;
   At<u64>((void*)r10, 0x10) = 0x0;
   if (!(v46 == 0)) {
    At<u64>((void*)v46, 0x10) = r10;
   }
   u64 v47 = At<u64>((void*)v4, 0xF8);
   At<void*>((void*)v4, 0xF8) = (u8*)v47 + 0x1;
   u64 v48 = At<u64>((void*)v4, 0xE8);
   if (v48 == 0) {
    At<u64>((void*)v4, 0xE8) = r10;
   }
   u64 v49 = At<u64>((void*)v4, 0xF0);
   if (!((u8*)v49 != (u8*)v46)) {
    At<u64>((void*)v4, 0xF0) = r10;
   }
   u64 v50 = self->mUnkA0;
   u64 m39;
   if ((u8*)v50 != (u8*)r10) {
    self->mUnkA0 = r10;
    u64 m37;
    if (v50 == 0) {
     m37 = r10;
    } else {
     u64 v51 = At<u64>((void*)v50, 0x0);
     u64 v52 = At<u64>((void*)v51, 0x8);
     u64 r11 = ((u64 (*)(u64))v52)(v50);
     m37 = r11;
    }
    m39 = m37;
   } else {
    m39 = r10;
   }
   u64 v53 = self->mUnk10;
   u64 v54 = At<u64>((void*)v53, 0x38);
   u32 v55 = At<u32>((void*)v53, 0x30);
   u64 t13 = (u64)(s32)v55;
   u64 m42;
   u32 m116;
   u64 m109;
   u64 m115;
   u64 m114;
   u64 m112;
   u64 m110;
   u64 m107;
   if (v55 == 0) {
    m42 = v54;
    goto tail1;
   }
   {
    u64 t14 = (u64)(t13 << 6);
    u64 l12 = 0x0;
    for (;;) {
     u64 t15 = (u64)((u8*)v54) + l12;
     u32 v56 = At<u32>((void*)t15, 0x0);
     if (v56 == 0x70E0EDBu) {
      u64 t16 = (u64)(v54 + l12);
      m42 = t16;
      goto tail1;
     } else {
      if (t14 != (u64)((u64)l12 + 0x40)) {
       l12 = (u64)((u64)l12 + 0x40);
       continue;
      } else {
       At<void*>(frame, 0x20) = (u8*)self + 0x30;
       break;
      }
     }
    }
    m116 = 0x1;
    m109 = v54;
    m115 = t13;
    m114 = 0xD344495A;
    m112 = v53;
    m110 = (u64)((u64)self + 0xF8);
    m107 = m39;
    goto tail2;
   }
   tail1:;
   {
    u64 t17 = (u64)(v54 + (t13 << 6));
    At<void*>(frame, 0x20) = (u8*)self + 0x30;
    u32 m106;
    u64 m100;
    u64 m105;
    u64 m104;
    u64 m103;
    u64 m101;
    u64 m98;
    if ((u8*)m42 != (u8*)t17) {
     At<void*>(frame, 0x0) = (u8*)self + 0xB8;
     u64 m95;
     u64 m90;
     u64 l13 = 0xCCCCCCCCCCCCCCCD;
     u64 l14 = 0x14;
     u64 l15 = 0xFFFFFFFFFFFFFFFF;
     u64 l16 = (u64)((u64)self + 0xF8);
     u64 l17 = m42;
     u64 l18 = 0xD344495A;
     for (;;) {
      u64 v57 = At<u64>((void*)l17, 0x20);
      u64 v58 = At<u64>(frame, 0x20);
      u32 v59 = At<u32>((void*)v57, 0x8);
      u64 v60 = At<u64>((void*)v58, 0x0);
      u64 v61 = (u64)(s32)At<u32>((void*)v4, 0x0);
      u64 v62 = At<u64>((void*)v4, 0x8);
      u64 t18 = (u64)((v59 == 0x1344B4AAu) ? (u64)((u64)v60 + 0x8) : (u64)((u64)v57 + 0x8));
      u64 m49;
      if ((s32)(u32)v61 < (s32)0x1u) {
       m49 = v62;
      } else {
       u64 t19 = (u64)&((f32*)(v61))[v61];
       u32 v63 = At<u32>((void*)t18, 0x0);
       u64 t20 = (u64)(t19 << 2);
       u64 t21 = (u64)(((unsigned __int128)(u64)t20 * (unsigned __int128)(u64)l13) >> 64);
       u64 t22 = (u64)(t21 >> 4);
       u64 m43;
       u64 l19 = v62;
       u64 l20 = t22;
       for (;;) {
        u64 t23 = (u64)(l20 >> 1);
        u64 t24 = (u64)(l15 ^ (l20 >> 1));
        u64 t26 = (u64)(l19 + t23 * l14);
        u32 v64 = At<u32>((void*)t26, 0x0);
        u64 t27 = (u64)(t23);
        if ((v64 < v63))  // cold
            t27 = (u64)((u64)((u64)(l20 + t24)));  // cold
        u64 t28 = (u64)((v64 < v63) ? (u64)((u64)t26 + 0x14) : l19);
        if ((s64)t27 > (s64)0x0ull) {
         u64 nl19 = t28;
         u64 nl20 = t27;
         l19 = nl19;
         l20 = nl20;
         continue;
        } else {
         m43 = t28;
         break;
        }
       }
       m49 = m43;
      }
      u64 t29 = (u64)(v62 + (u64)(s64)(s32)(u32)v61 * (u64)(s64)(s32)(u32)l14);
      f32 m57;
      if ((u8*)t29 == (u8*)m49) {
       m57 = 0.0f;
      } else {
       u32 v65 = At<u32>((void*)t18, 0x0);
       u32 v66 = At<u32>((void*)m49, 0x0);
       f32 m53;
       if (v65 >= v66) {
        u64 v67 = At<u64>((void*)v4, 0x18);
        f32 m50;
        if (v67 == 0) {
         m50 = 0.0f;
        } else {
         u64 t30 = (u64)(m49 - v62);
         u64 t31 = (u64)(t30 >> 2);
         u64 t32 = (u64)(t31 * 0x6666666666666668ull);
         u64 t33 = (u64)((u8*)v67) + t32;
         f32 v68 = At<f32>((void*)t33, 0x0);
         m50 = v68;
        }
        m53 = m50;
       } else {
        m53 = 0.0f;
       }
       m57 = m53;
      }
      u64 v69 = At<u64>((void*)t18, 0x0);
      u64 v70 = At<u64>((void*)t18, 0x8);
      u32 v71 = At<u32>((void*)t18, 0x10);
      At<u64>(frame, 0x50) = v69;
      At<u64>(frame, 0x58) = v70;
      u64 v72 = (u64)(s32)At<u32>(self, 0xA8);
      At<u32>(frame, 0x60) = v71;
      u64 v73 = self->mUnkB0;
      u64 m67;
      if ((s32)(u32)v72 < (s32)0x1u) {
       m67 = v73;
      } else {
       u64 t34 = (u64)(v72 + (v72 << 2));
       u64 t35 = (u64)(t34 << 2);
       u64 t36 = (u64)(((unsigned __int128)(u64)t35 * (unsigned __int128)(u64)l13) >> 64);
       u64 t37 = (u64)(t36 >> 4);
       u32 v74 = At<u32>(frame, 0x50);
       u64 m61;
       u64 l21 = v73;
       u64 l22 = t37;
       for (;;) {
        u64 t38 = (u64)(l22 >> 1);
        u64 t39 = (u64)(l15 ^ (l22 >> 1));
        u64 t41 = (u64)(l21 + t38 * l14);
        u32 v75 = At<u32>((void*)t41, 0x0);
        u64 t42 = (u64)(t38);
        if ((v75 < v74))  // cold
            t42 = (u64)((u64)((u64)(l22 + t39)));  // cold
        u64 t43 = (u64)((v75 < v74) ? (u64)((u64)t41 + 0x14) : l21);
        if ((s64)t42 > (s64)0x0ull) {
         u64 nl21 = t43;
         u64 nl22 = t42;
         l21 = nl21;
         l22 = nl22;
         continue;
        } else {
         m61 = t43;
         break;
        }
       }
       m67 = m61;
      }
      u64 v76 = self->mUnkC0;
      u64 t44 = (u64)(v73 + (u64)(s64)(s32)(u32)v72 * (u64)(s64)(s32)(u32)l14);
      u64 t45 = (u64)(m67 - v73);
      u64 t46 = (u64)(t45 >> 2);
      u64 t47 = (u64)(v76 + t46 * 0x3333333333333334ull);
      u64 m78;
      u64 m80;
      u64 m81;
      u64 m82;
      if (!((u8*)t44 != (u8*)m67)) {
       goto tail3;
      }
      {
       u32 v77 = At<u32>(frame, 0x50);
       u32 v78 = At<u32>((void*)m67, 0x0);
       if (v77 < v78) {
        goto tail3;
       }
       At<f32>((void*)t47, 0x0) = m57;
       m78 = l13;
       m80 = l14;
       m81 = l15;
       m82 = l18;
       goto tail4;
      }
      tail3:;
      {
       u64 v79 = At<u64>(frame, 0x8);
       Fn_710005ECE0(v79, m67, (frame + 0x50), 0x0);
       u32 v80 = At<u32>(self, 0xB8);
       u32 v81 = At<u32>(self, 0xBC);
       u64 t48 = (u64)(s32)v80;
       u64 v82 = self->mUnkC0;
       u32 t49 = (u32)((u32)t48 + 0x1u);
       if (t49 > v81) {
        u64 v83 = At<u64>(frame, 0x0);
        Fn_71006A3DF0(v83, 0x1);
       }
       u64 t50 = (u64)(t47 - v82);
       u64 t51 = (u64)((s64)t50 >> 2);
       u64 t52 = (u64)(~t51);
       if ((s64)(u64)(t52 + t48) >= 0) {
        u64 l23 = t48;
        for (;;) {
         u64 v84 = self->mUnkC0;
         u64 t53 = (u64)&((f32*)(v84))[l23];
         f32 v85 = At<f32>((void*)t53, -0x4);
         At<f32>((void*)t53, 0x0) = v85;
         if (t51 == (u64)((u64)l23 - 0x1)) {
          break;
         } else {
          l23 = (u64)((u64)l23 - 0x1);
          continue;
         }
        }
       }
       u64 v86 = self->mUnkC0;
       u64 t54 = (u64)&((f32*)(v86))[t51];
       At<f32>((void*)t54, 0x0) = m57;
       u32 v87 = At<u32>(self, 0xB8);
       u32 t55 = (u32)(v87 + 0x1u);
       At<u32>(self, 0xB8) = t55;
       m78 = 0xCCCCCCCCCCCCCCCD;
       m80 = 0x14;
       m81 = 0xFFFFFFFFFFFFFFFF;
       m82 = (u64)(u32)l18;
      }
      tail4:;
      u64 v88 = At<u64>((void*)v53, 0x38);
      u64 v89 = (u64)(s32)At<u32>((void*)v53, 0x30);
      u64 t56 = (u64)(v88 + (v89 << 6));
      u64 m87;
      if ((u8*)((u64)l17 + 0x40) == (u8*)t56) {
       m87 = (u64)((u64)l17 + 0x40);
      } else {
       u64 m85;
       u64 l24 = (u64)((u64)l17 + 0x40);
       for (;;) {
        u32 v90 = At<u32>((void*)l24, 0x0);
        if (v90 == 0x70E0EDBu) {
         m85 = l24;
         break;
        } else {
         if ((u8*)((u64)l24 + 0x40) != (u8*)t56) {
          l24 = (u64)((u64)l24 + 0x40);
          continue;
         } else {
          m85 = t56;
          break;
         }
        }
       }
       m87 = m85;
      }
      if ((u8*)m87 == (u8*)t17) {
       m95 = m82;
       m90 = m78;
       break;
      } else {
       u64 nl13 = m78;
       u64 nl14 = m80;
       u64 nl15 = m81;
       u64 nl17 = m87;
       u64 nl18 = m82;
       l13 = nl13;
       l14 = nl14;
       l15 = nl15;
       l17 = nl17;
       l18 = nl18;
       continue;
      }
     }
     u64 v91 = self->mUnk10;
     u32 v92 = At<u32>((void*)v91, 0x30);
     u64 v93 = At<u64>((void*)v91, 0x38);
     u64 t57 = (u64)(s32)v92;
     m106 = v92;
     m100 = v93;
     m105 = t57;
     m104 = m95;
     m103 = v91;
     m101 = l16;
     m98 = m90;
    } else {
     m106 = v55;
     m100 = v54;
     m105 = t13;
     m104 = 0xD344495A;
     m103 = v53;
     m101 = (u64)((u64)self + 0xF8);
     m98 = m39;
    }
    m116 = m106;
    m109 = m100;
    m115 = m105;
    m114 = m104;
    m112 = m103;
    m110 = m101;
    m107 = m98;
   }
   tail2:;
   u64 m120;
   if (m116 == 0) {
    m120 = m109;
   } else {
    u64 t58 = (u64)(m109 + (m115 << 6));
    u64 t59 = (u64)(m115 << 6);
    u64 m118;
    u64 l25 = m109;
    u64 l26 = t59;
    for (;;) {
     u32 v94 = At<u32>((void*)l25, 0x0);
     if (v94 == (u32)m114) {
      m118 = l25;
      break;
     } else {
      u64 t60 = (u64)(l26 - 0x40ull);
      if (l26 != 0x40ull) {
       u64 nl25 = (u64)((u64)l25 + 0x40);
       u64 nl26 = t60;
       l25 = nl25;
       l26 = nl26;
       continue;
      } else {
       m118 = t58;
       break;
      }
     }
    }
    m120 = m118;
   }
   u32 v95 = At<u32>((void*)m112, 0x30);
   u64 t61 = (u64)(s32)v95;
   u64 v96 = At<u64>((void*)m112, 0x38);
   u64 t62 = (u64)(v96 + (t61 << 6));
   u64 m176;
   u64 m177;
   u32 m179;
   u64 m178;
   u64 m170;
   u64 m174;
   if ((u8*)m120 != (u8*)t62) {
    At<void*>(frame, 0x0) = (u8*)self + 0xE0;
    At<u64>(frame, 0x8) = m110;
    u64 m162;
    u64 l27 = m107;
    u64 l28 = t62;
    u64 l29 = 0xCCCCCCCCCCCCCCCD;
    u64 l30 = m120;
    u64 l31 = 0xFFFFFFFFFFFFFFFF;
    for (;;) {
     u64 v97 = At<u64>((void*)l30, 0x20);
     u64 v98 = At<u64>(frame, 0x20);
     u32 v99 = At<u32>((void*)v97, 0x8);
     u64 v100 = At<u64>((void*)v98, 0x0);
     u64 v101 = At<u64>((void*)v4, 0x30);
     u64 t63 = (u64)((v99 == 0x1344B4AAu) ? (u64)((u64)v100 + 0x8) : (u64)((u64)v97 + 0x8));
     u64 v102 = (u64)(s32)At<u32>((void*)v4, 0x28);
     u64 m129;
     if ((s32)(u32)v102 < (s32)0x1u) {
      m129 = v101;
     } else {
      u64 t64 = (u64)(v102 + (v102 << 2));
      u32 v103 = At<u32>((void*)t63, 0x0);
      u64 t65 = (u64)(t64 << 2);
      u64 t66 = (u64)(((unsigned __int128)(u64)t65 * (unsigned __int128)(u64)l29) >> 64);
      u64 t67 = (u64)(t66 >> 4);
      u64 m123;
      u64 l32 = v101;
      u64 l33 = t67;
      for (;;) {
       u64 t68 = (u64)(l33 >> 1);
       u64 t69 = (u64)(l31 ^ (l33 >> 1));
       u64 t70 = (u64)(l33 + t69);
       u64 t71 = (u64)(l32 + t68 * 0x14ull);
       u32 v104 = At<u32>((void*)t71, 0x0);
       u64 t72 = (u64)((v104 < v103) ? t70 : t68);
       u64 t73 = (u64)((v104 < v103) ? (u64)((u64)t71 + 0x14) : l32);
       if ((s64)t72 > (s64)0x0ull) {
        u64 nl32 = t73;
        u64 nl33 = t72;
        l32 = nl32;
        l33 = nl33;
        continue;
       } else {
        m123 = t73;
        break;
       }
      }
      m129 = m123;
     }
     u64 t74 = (u64)(v101 + (u64)(s64)(s32)(u32)v102 * (u64)(s64)(s32)0x14u);
     u32 m133;
     if ((u8*)t74 == (u8*)m129) {
      goto tail5;
     }
     {
      u32 v105 = At<u32>((void*)t63, 0x0);
      u32 v106 = At<u32>((void*)m129, 0x0);
      if (!(v105 >= v106)) {
       goto tail5;
      }
      u64 v107 = At<u64>((void*)v4, 0x40);
      if (v107 == 0) {
       goto tail5;
      }
      u64 t75 = (u64)(m129 - v101);
      u64 t76 = (u64)((s64)t75 >> 2);
      u64 t77 = (u64)(t76 * 0x999999999999999Aull);
      u64 t78 = (u64)((u8*)v107) + t77;
      u32 v108 = (u32)At<u8>((void*)t78, 0x0);
      u32 t79 = (u32)((v108 != 0x0u) ? 1 : 0);
      m133 = t79;
      goto tail6;
     }
     tail5:;
     {
      m133 = 0x0;
     }
     tail6:;
     u64 v109 = At<u64>((void*)t63, 0x0);
     u64 v110 = At<u64>((void*)t63, 0x8);
     u32 v111 = At<u32>((void*)t63, 0x10);
     At<u64>(frame, 0x50) = v109;
     At<u64>(frame, 0x58) = v110;
     u64 v112 = (u64)(s32)At<u32>(self, 0xD0);
     At<u32>(frame, 0x60) = v111;
     u64 v113 = self->mUnkD8;
     u64 m141;
     if ((s32)(u32)v112 < (s32)0x1u) {
      m141 = v113;
     } else {
      u64 t80 = (u64)(v112 + (v112 << 2));
      u64 t81 = (u64)(t80 << 2);
      u64 t82 = (u64)(((unsigned __int128)(u64)t81 * (unsigned __int128)(u64)l29) >> 64);
      u64 t83 = (u64)(t82 >> 4);
      u32 v114 = At<u32>(frame, 0x50);
      u64 m135;
      u64 l34 = v113;
      u64 l35 = t83;
      for (;;) {
       u64 t84 = (u64)(l35 >> 1);
       u64 t85 = (u64)(l31 ^ (l35 >> 1));
       u64 t86 = (u64)(l35 + t85);
       u64 t87 = (u64)(l34 + t84 * 0x14ull);
       u32 v115 = At<u32>((void*)t87, 0x0);
       u64 t88 = (u64)((v115 < v114) ? t86 : t84);
       u64 t89 = (u64)((v115 < v114) ? (u64)((u64)t87 + 0x14) : l34);
       if ((s64)t88 > (s64)0x0ull) {
        u64 nl34 = t89;
        u64 nl35 = t88;
        l34 = nl34;
        l35 = nl35;
        continue;
       } else {
        m135 = t89;
        break;
       }
      }
      m141 = m135;
     }
     u64 v116 = self->mUnkE8;
     u64 t90 = (u64)(v113 + (u64)(s64)(s32)(u32)v112 * (u64)(s64)(s32)0x14u);
     u64 t91 = (u64)(m141 - v113);
     u64 t92 = (u64)((s64)t91 >> 2);
     u64 t93 = (u64)(v116 + t92 * l29);
     u64 m152;
     u64 m154;
     u64 m155;
     if ((u8*)t90 == (u8*)m141) {
      goto tail7;
     }
     {
      u32 v117 = At<u32>(frame, 0x50);
      u32 v118 = At<u32>((void*)m141, 0x0);
      if (!(v117 >= v118)) {
       goto tail7;
      }
      At<u8>((void*)t93, 0x0) = (u8)m133;
      m152 = l27;
      m154 = l29;
      m155 = l31;
      goto tail8;
     }
     tail7:;
     {
      u64 v119 = At<u64>(frame, 0x10);
      u64 r14 = Fn_710005ECE0(v119, m141, (frame + 0x50), l31);
      u32 v120 = At<u32>(self, 0xE0);
      u32 v121 = At<u32>(self, 0xE4);
      u64 t94 = (u64)(s32)v120;
      u64 v122 = self->mUnkE8;
      u32 t95 = (u32)((u32)t94 + 0x1u);
      u64 m146;
      if (t95 > v121) {
       u64 v123 = At<u64>(frame, 0x0);
       u64 r15 = Fn_71007E1650(v123, 0x1);
       m146 = r15;
      } else {
       m146 = r14;
      }
      u64 t96 = (u64)(t93 - v122);
      u64 t97 = (u64)(~t96);
      if (!((s64)(u64)(t97 + t94) < 0)) {
       u64 l36 = t94;
       for (;;) {
        u64 v124 = self->mUnkE8;
        u64 t98 = (u64)(v124 + l36);
        u32 v125 = (u32)At<u8>((void*)t98, -0x1);
        At<u8>((void*)t98, 0x0) = (u8)v125;
        if (t96 != (u64)((u64)l36 - 0x1)) {
         l36 = (u64)((u64)l36 - 0x1);
         continue;
        } else {
         break;
        }
       }
      }
      u64 v126 = self->mUnkE8;
      u64 t99 = (u64)((u8*)v126) + t96;
      At<u8>((void*)t99, 0x0) = (u8)m133;
      u32 v127 = At<u32>(self, 0xE0);
      u32 t100 = (u32)(v127 + 0x1u);
      At<u32>(self, 0xE0) = t100;
      m152 = m146;
      m154 = 0xCCCCCCCCCCCCCCCD;
      m155 = 0xFFFFFFFFFFFFFFFF;
     }
     tail8:;
     u64 v128 = At<u64>((void*)m112, 0x38);
     u64 v129 = (u64)(s32)At<u32>((void*)m112, 0x30);
     u64 t101 = (u64)(v128 + (v129 << 6));
     u64 m160;
     if ((u8*)((u64)l30 + 0x40) == (u8*)t101) {
      m160 = (u64)((u64)l30 + 0x40);
     } else {
      u64 m158;
      u64 l37 = (u64)((u64)l30 + 0x40);
      for (;;) {
       u32 v130 = At<u32>((void*)l37, 0x0);
       if (v130 == 0xD344495Au) {
        m158 = l37;
        break;
       } else {
        if ((u8*)((u64)l37 + 0x40) != (u8*)t101) {
         l37 = (u64)((u64)l37 + 0x40);
         continue;
        } else {
         m158 = t101;
         break;
        }
       }
      }
      m160 = m158;
     }
     if ((u8*)m160 == (u8*)l28) {
      m162 = m152;
      break;
     } else {
      u64 nl27 = m152;
      u64 nl29 = m154;
      u64 nl30 = m160;
      u64 nl31 = m155;
      l27 = nl27;
      l29 = nl29;
      l30 = nl30;
      l31 = nl31;
      continue;
     }
    }
    u64 v131 = self->mUnk10;
    u64 v132 = At<u64>(frame, 0x8);
    u32 v133 = At<u32>((void*)v131, 0x30);
    u64 v134 = At<u64>((void*)v131, 0x38);
    u64 t102 = (u64)(s32)v133;
    m176 = v131;
    m177 = v134;
    m179 = v133;
    m178 = t102;
    m170 = m162;
    m174 = v132;
   } else {
    m176 = m112;
    m177 = v96;
    m179 = v95;
    m178 = t61;
    m170 = m107;
    m174 = m110;
   }
   At<void*>(frame, 0x28) = (u8*)m176 + 0x20;
   At<u64>(frame, 0x30) = 0xA62A133DB70DB311;
   u64 m183;
   if (m179 == 0) {
    m183 = m177;
   } else {
    u64 t103 = (u64)(m177 + (m178 << 6));
    u64 t104 = (u64)(m178 << 6);
    u64 m180;
    u64 l38 = m177;
    u64 l39 = t104;
    for (;;) {
     u32 v135 = At<u32>((void*)l38, 0x0);
     if (v135 == 0xB70DB311u) {
      m180 = l38;
      break;
     } else {
      u64 t105 = (u64)(l39 - 0x40ull);
      if (l39 != 0x40ull) {
       u64 nl38 = (u64)((u64)l38 + 0x40);
       u64 nl39 = t105;
       l38 = nl38;
       l39 = nl39;
       continue;
      } else {
       m180 = t103;
       break;
      }
     }
    }
    m183 = m180;
   }
   u64 v136 = (u64)(s32)At<u32>((void*)m176, 0x30);
   At<void*>(frame, 0x88) = (frame + 0x28);
   At<u64>(frame, 0x90) = m183;
   u64 v137 = At<u64>((void*)m176, 0x38);
   u64 t106 = (u64)(v137 + (v136 << 6));
   u32 m199;
   u64 m197;
   u64 m198;
   u64 m196;
   u64 m193;
   if ((u8*)m183 != (u8*)t106) {
    u64 m189;
    u64 l40 = m170;
    u64 l41 = m183;
    for (;;) {
     u64 v138 = At<u64>((void*)l41, 0x20);
     u64 v139 = At<u64>(frame, 0x20);
     u64 v140 = At<u64>((void*)v139, 0x0);
     u32 v141 = At<u32>((void*)v138, 0x8);
     u64 t107 = (u64)((v141 == 0x1344B4AAu) ? (u64)((u64)v140 + 0x8) : (u64)((u64)v138 + 0x8));
     u64 r16 = Fn_Table68211C_Find(v4, t107, JUNK_X(2), JUNK_X(3));
     u64 v142 = At<u64>((void*)t107, 0x0);
     u64 v143 = At<u64>((void*)t107, 0x8);
     At<u32>(frame, 0x40) = (u32)r16;
     At<u64>(frame, 0x50) = v142;
     At<u64>(frame, 0x58) = v143;
     u32 v144 = At<u32>((void*)t107, 0x10);
     At<u32>(frame, 0x60) = v144;
     Fn_71006821D0(m174, (frame + 0x50), (frame + 0x40));
     u64 r18 = Fn_FilteredIterator_Next((frame + 0x88));
     u64 v145 = At<u64>(frame, 0x90);
     if ((u8*)v145 != (u8*)t106) {
      u64 nl40 = r18;
      u64 nl41 = v145;
      l40 = nl40;
      l41 = nl41;
      continue;
     } else {
      m189 = r18;
      break;
     }
    }
    u64 v146 = self->mUnk10;
    u32 v147 = At<u32>((void*)v146, 0x30);
    u64 v148 = At<u64>((void*)v146, 0x38);
    u64 t108 = (u64)(s32)v147;
    m199 = v147;
    m197 = v148;
    m198 = t108;
    m196 = v146;
    m193 = m189;
   } else {
    m199 = m179;
    m197 = m177;
    m198 = m178;
    m196 = m176;
    m193 = m170;
   }
   u64 m204;
   if (m199 == 0) {
    m204 = m197;
   } else {
    u64 t109 = (u64)(m197 + (m198 << 6));
    u64 t110 = (u64)(m198 << 6);
    u64 m201;
    u64 l42 = m197;
    u64 l43 = t110;
    for (;;) {
     u32 v149 = At<u32>((void*)l42, 0x0);
     if (v149 == 0xC6CBC9ACu) {
      m201 = l42;
      break;
     } else {
      u64 t111 = (u64)(l43 - 0x40ull);
      if (l43 != 0x40ull) {
       u64 nl42 = (u64)((u64)l42 + 0x40);
       u64 nl43 = t111;
       l42 = nl42;
       l43 = nl43;
       continue;
      } else {
       m201 = t109;
       break;
      }
     }
    }
    m204 = m201;
   }
   u64 v150 = At<u64>((void*)m196, 0x38);
   u64 v151 = (u64)(s32)At<u32>((void*)m196, 0x30);
   u64 t112 = (u64)(v150 + (v151 << 6));
   if ((u8*)m204 != (u8*)t112) {
    At<void*>(frame, 0x10) = (u8*)self + 0x130;
    u64 l44 = m193;
    u64 l45 = m204;
    for (;;) {
     u64 v152 = At<u64>((void*)l45, 0x20);
     u64 v153 = At<u64>(frame, 0x20);
     u32 v154 = At<u32>((void*)v152, 0x8);
     u64 v155 = At<u64>((void*)v153, 0x0);
     u64 v156 = (u64)(s32)At<u32>((void*)v4, 0x78);
     u64 t113 = (u64)((v154 == 0x1344B4AAu) ? (u64)((u64)v155 + 0x8) : (u64)((u64)v152 + 0x8));
     u64 v157 = At<u64>((void*)v4, 0x80);
     u64 m213;
     if ((s32)(u32)v156 < (s32)0x1u) {
      m213 = v157;
     } else {
      u64 t114 = (u64)(v156 + (v156 << 2));
      u32 v158 = At<u32>((void*)t113, 0x0);
      u64 t115 = (u64)(t114 << 2);
      u64 t116 = (u64)(((unsigned __int128)(u64)t115 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
      u64 t117 = (u64)(t116 >> 4);
      u64 m207;
      u64 l46 = v157;
      u64 l47 = t117;
      for (;;) {
       u64 t118 = (u64)(l47 >> 1);
       u64 t119 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l47 >> 1));
       u64 t120 = (u64)(l47 + t119);
       u64 t121 = (u64)(l46 + t118 * 0x14ull);
       u32 v159 = At<u32>((void*)t121, 0x0);
       u64 t122 = (u64)((v159 < v158) ? t120 : t118);
       u64 t123 = (u64)((v159 < v158) ? (u64)((u64)t121 + 0x14) : l46);
       if ((s64)t122 > (s64)0x0ull) {
        u64 nl46 = t123;
        u64 nl47 = t122;
        l46 = nl46;
        l47 = nl47;
        continue;
       } else {
        m207 = t123;
        break;
       }
      }
      m213 = m207;
     }
     u64 t124 = (u64)(v157 + (u64)(s64)(s32)(u32)v156 * (u64)(s64)(s32)0x14u);
     u64 m218;
     if ((u8*)t124 == (u8*)m213) {
      goto tail9;
     }
     {
      u32 v160 = At<u32>((void*)t113, 0x0);
      u32 v161 = At<u32>((void*)m213, 0x0);
      if (!(v160 >= v161)) {
       goto tail9;
      }
      u64 v162 = At<u64>((void*)v4, 0x90);
      if (v162 == 0) {
       goto tail9;
      }
      u64 t125 = (u64)(m213 - v157);
      u64 t126 = (u64)(v162 + (t125 << 1));
      m218 = t126;
      goto tail11;
     }
     tail9:;
     {
      m218 = (u64)(u64)G_71013CB294;
     }
     tail11:;
     u64 v163 = (u64)(s32)At<u32>(self, 0x120);
     u64 v164 = self->mUnk128;
     u64 m227;
     if ((s32)(u32)v163 < (s32)0x1u) {
      m227 = v164;
     } else {
      u64 t127 = (u64)(v163 + (v163 << 2));
      u64 t128 = (u64)(t127 << 2);
      u64 t129 = (u64)(((unsigned __int128)(u64)t128 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
      u64 t130 = (u64)(t129 >> 4);
      u32 v165 = At<u32>((void*)t113, 0x0);
      u64 m221;
      u64 l48 = v164;
      u64 l49 = t130;
      for (;;) {
       u64 t131 = (u64)(l49 >> 1);
       u64 t132 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l49 >> 1));
       u64 t133 = (u64)(l49 + t132);
       u64 t134 = (u64)(l48 + t131 * 0x14ull);
       u32 v166 = At<u32>((void*)t134, 0x0);
       u64 t135 = (u64)((v166 < v165) ? t133 : t131);
       u64 t136 = (u64)((v166 < v165) ? (u64)((u64)t134 + 0x14) : l48);
       if ((s64)t135 > (s64)0x0ull) {
        u64 nl48 = t136;
        u64 nl49 = t135;
        l48 = nl48;
        l49 = nl49;
        continue;
       } else {
        m221 = t136;
        break;
       }
      }
      m227 = m221;
     }
     u64 v167 = self->mUnk138;
     u64 t137 = (u64)(v164 + (u64)(s64)(s32)(u32)v163 * (u64)(s64)(s32)0x14u);
     u64 t138 = (u64)(m227 - v164);
     u64 t139 = (u64)(v167 + t138);
     u64 m232;
     if (!((u8*)t137 != (u8*)m227)) {
      goto tail12;
     }
     {
      u32 v168 = At<u32>((void*)t113, 0x0);
      u32 v169 = At<u32>((void*)m227, 0x0);
      if (v168 < v169) {
       goto tail12;
      }
      u64 v170 = At<u64>((void*)m218, 0x0);
      u64 v171 = At<u64>((void*)m218, 0x8);
      u32 v172 = At<u32>((void*)m218, 0x10);
      At<u32>((void*)t139, 0x10) = v172;
      At<u64>((void*)t139, 0x0) = v170;
      At<u64>((void*)t139, 0x8) = v171;
      m232 = l44;
      goto tail13;
     }
     tail12:;
     {
      u64 v173 = At<u64>(frame, 0x18);
      Fn_71004E6234(v173, m227, t113, JUNK_X(3));
      u64 v174 = At<u64>(frame, 0x10);
      u64 r20 = Fn_71004E6234(v174, t139, m218, 0x0);
      m232 = r20;
     }
     tail13:;
     u64 v175 = At<u64>((void*)m196, 0x38);
     u64 v176 = (u64)(s32)At<u32>((void*)m196, 0x30);
     u64 t140 = (u64)(v175 + (v176 << 6));
     u64 m236;
     if ((u8*)((u64)l45 + 0x40) == (u8*)t140) {
      m236 = (u64)((u64)l45 + 0x40);
     } else {
      u64 m234;
      u64 l50 = (u64)((u64)l45 + 0x40);
      for (;;) {
       u32 v177 = At<u32>((void*)l50, 0x0);
       if (v177 == 0xC6CBC9ACu) {
        m234 = l50;
        break;
       } else {
        if ((u8*)((u64)l50 + 0x40) != (u8*)t140) {
         l50 = (u64)((u64)l50 + 0x40);
         continue;
        } else {
         m234 = t140;
         break;
        }
       }
      }
      m236 = m234;
     }
     if ((u8*)m236 == (u8*)t112) {
      break;
     } else {
      u64 nl44 = m232;
      u64 nl45 = m236;
      l44 = nl44;
      l45 = nl45;
      continue;
     }
    }
   }
   self->mUnk80 = 0x0;
   goto tail0;
  }
  m450 = (u64)(u64)self;
  goto tail14;
 }
 tail0:;
 {
  u64 v178 = self->mUnk20;
  u32 v179 = self->mUnk18;
  At<u8>(frame, 0x84) = 0x1;
  At<u32>(frame, 0x50) = v179;
  u64 v180 = At<u64>((void*)v178, 0x38);
  u64 r21 = Fn_memcpy((frame + 0x54), v180, 0x30, JUNK_X(3));
  u32 v181 = At<u32>(self, 0xA8);
  u64 m299;
  if (v181 != 0) {
   u64 v182 = At<u64>(G_7101822E08, 0);
   u64 m294;
   u64 l51 = 0x0;
   for (;;) {
    u64 v183 = self->mUnkB0;
    u64 t141 = (u64)(l51 * 0x14ull);
    u64 t142 = (u64)((u8*)v183) + t141;
    u32 v184 = At<u32>((void*)t142, 0x0);
    u64 v185 = self->mUnkC0;
    u64 t143 = (u64)((u8*)v185) + (l51 << 2);
    f32 v186 = At<f32>((void*)t143, 0x0);
    u64 r22 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<u32>((void*)r22, 0x8) = 0x1;
    At<void*>((void*)r22, 0x0) = G_71017BE2D8;
    At<f32>((void*)r22, 0x18) = v186;
    At<void*>((void*)r22, 0x10) = G_71017E05A8;
    At<void*>(frame, 0x28) = (u8*)r22 + 0x10;
    At<u64>(frame, 0x30) = r22;
    __atomic_add_fetch((u32*)((u8*)v182 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m261;
    u32 t149 = __atomic_sub_fetch((u32*)((u8*)v182 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m261 = t149;
    u64 m262;
    if ((s32)m261 <= (s32)0x0u) {
     u64 v187 = At<u64>((void*)v182, 0x0);
     u64 v188 = At<u64>((void*)v187, 0x8);
     u64 r23 = ((u64 (*)(u64))v188)(v182);
     m262 = r23;
    } else {
     m262 = r22;
    }
    u64 v189 = self->mUnk10;
    u64 v190 = At<u64>((void*)v189, 0x38);
    u32 v191 = At<u32>((void*)v189, 0x30);
    u64 t152 = (u64)(s32)v191;
    u64 m266;
    u64 m285;
    if (v191 == 0) {
     m266 = v190;
     goto tail15;
    }
    {
     u64 t153 = (u64)(t152 << 6);
     u64 l52 = t153;
     u64 l53 = v190;
     for (;;) {
      u32 v192 = At<u32>((void*)l53, 0x0);
      if (v192 == 0x70E0EDBu) {
       m266 = l53;
       goto tail15;
      } else {
       u64 t154 = (u64)(l52 - 0x40ull);
       if (l52 != 0x40ull) {
        u64 nl52 = t154;
        u64 nl53 = (u64)((u64)l53 + 0x40);
        l52 = nl52;
        l53 = nl53;
        continue;
       } else {
        break;
       }
      }
     }
     m285 = m262;
     goto tail16;
    }
    tail15:;
    {
     u64 t155 = (u64)(v190 + (t152 << 6));
     u64 m280;
     if ((u8*)m266 == (u8*)t155) {
      m280 = m262;
     } else {
      u64 m275;
      u64 l54 = m262;
      u64 l55 = m266;
      u64 l56 = v190;
      u64 l57 = (u64)v191;
      for (;;) {
       u64 v193 = At<u64>((void*)l55, 0x20);
       u32 v194 = At<u32>((void*)v193, 0x8);
       u64 m271;
       u64 m270;
       u64 m269;
       if (v184 == v194) {
        goto tail17;
       }
       {
        if (!(v194 != 0x1344B4AAu)) {
         u64 v195 = self->mUnk30;
         u32 v196 = At<u32>((void*)v195, 0x8);
         if (!(v184 != v196)) {
          goto tail17;
         }
        }
        m271 = l57;
        m270 = l56;
        m269 = l54;
        goto tail18;
       }
       tail17:;
       {
        u64 v197 = At<u64>(frame, 0xA8);
        u64 r24 = Fn_FireConnection(self, v197, l55, (frame + 0x28), (frame + 0x50));
        u64 v198 = At<u64>((void*)v189, 0x38);
        u32 v199 = At<u32>((void*)v189, 0x30);
        m271 = (u64)v199;
        m270 = v198;
        m269 = r24;
       }
       tail18:;
       u64 t156 = (u64)(s32)(u32)m271;
       u64 t157 = (u64)(m270 + (t156 << 6));
       u64 m274;
       if ((u8*)((u64)l55 + 0x40) == (u8*)t157) {
        m274 = (u64)((u64)l55 + 0x40);
       } else {
        u64 m273;
        u64 l58 = (u64)((u64)l55 + 0x40);
        for (;;) {
         u32 v200 = At<u32>((void*)l58, 0x0);
         if (v200 == 0x70E0EDBu) {
          m273 = l58;
          break;
         } else {
          if ((u8*)((u64)l58 + 0x40) != (u8*)t157) {
           l58 = (u64)((u64)l58 + 0x40);
           continue;
          } else {
           m273 = t157;
           break;
          }
         }
        }
        m274 = m273;
       }
       if ((u8*)m274 != (u8*)t155) {
        u64 nl54 = m269;
        u64 nl55 = m274;
        u64 nl56 = m270;
        u64 nl57 = m271;
        l54 = nl54;
        l55 = nl55;
        l56 = nl56;
        l57 = nl57;
        continue;
       } else {
        m275 = m269;
        break;
       }
      }
      m280 = m275;
     }
     m285 = m280;
    }
    tail16:;
    u64 v201 = At<u64>(frame, 0x30);
    u32 m291;
    u32 t159 = __atomic_sub_fetch((u32*)((u8*)v201 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m291 = t159;
    u64 m292;
    if ((s32)m291 <= (s32)0x0u) {
     u64 v202 = At<u64>(frame, 0x30);
     u64 v203 = At<u64>((void*)v202, 0x0);
     u64 v204 = At<u64>((void*)v203, 0x8);
     u64 r25 = ((u64 (*)(u64))v204)(v202);
     m292 = r25;
    } else {
     m292 = m285;
    }
    u64 v205 = (u64)(s32)At<u32>(self, 0xA8);
    if ((u64)((u64)l51 + 0x1) >= v205) {
     m294 = m292;
     break;
    } else {
     l51 = (u64)((u64)l51 + 0x1);
     continue;
    }
   }
   m299 = m294;
  } else {
   m299 = r21;
  }
  u64 v206 = self->mUnkB0;
  At<u32>(self, 0xA8) = 0x0;
  u64 m303;
  if (v206 != 0) {
   u64 v207 = At<u64>(G_710182C348, 0x10);
   u64 v208 = At<u64>(G_710182C348, 0);
   u64 t162 = (u64)(v206 - v208);
   u64 t163 = (u64)(t162 >> 17);
   u64 t164 = (u64)(t163 & 0x7FFFFFFFFFF8ull);
   u64 t165 = (u64)((u8*)v207) + t164;
   u64 v209 = At<u64>((void*)t165, 0x0);
   u64 v210 = At<u64>(G_710182C348, 0x20);
   u64 t166 = (u64)((v209 == 0x0ull) ? v210 : v209);
   u64 m301;
   if (t166 == 0) {
    m301 = t166;
   } else {
    u64 v211 = At<u64>((void*)t166, 0x0);
    u64 v212 = At<u64>((void*)v211, 0x30);
    u64 r26 = ((u64 (*)(u64, u64))v212)(t166, v206);
    m301 = r26;
   }
   m303 = m301;
  } else {
   m303 = m299;
  }
  u64 v213 = self->mUnkC0;
  At<u32>(self, 0xB8) = 0x0;
  At<u64>(self, 0xA8) = 0x0;
  self->mUnkB0 = 0x0;
  u64 m307;
  if (v213 != 0) {
   u64 v214 = At<u64>(G_710182C348, 0x10);
   u64 v215 = At<u64>(G_710182C348, 0);
   u64 t167 = (u64)(v213 - v215);
   u64 t168 = (u64)(t167 >> 17);
   u64 t169 = (u64)(t168 & 0x7FFFFFFFFFF8ull);
   u64 t170 = (u64)((u8*)v214) + t169;
   u64 v216 = At<u64>((void*)t170, 0x0);
   u64 v217 = At<u64>(G_710182C348, 0x20);
   u64 t171 = (u64)((v216 == 0x0ull) ? v217 : v216);
   u64 m305;
   if (t171 == 0) {
    m305 = t171;
   } else {
    u64 v218 = At<u64>((void*)t171, 0x0);
    u64 v219 = At<u64>((void*)v218, 0x30);
    u64 r27 = ((u64 (*)(u64, u64))v219)(t171, v213);
    m305 = r27;
   }
   m307 = m305;
  } else {
   m307 = m303;
  }
  At<u64>(self, 0xB8) = 0x0;
  self->mUnkC0 = 0x0;
  u32 v220 = At<u32>(self, 0xD0);
  u64 m349;
  if (v220 != 0) {
   u64 v221 = At<u64>(G_7101822E08, 0);
   u64 m344;
   u64 l59 = m307;
   u64 l60 = 0x0;
   for (;;) {
    u64 v222 = self->mUnkD8;
    u64 t172 = (u64)(l60 * 0x14ull);
    u64 t173 = (u64)((u8*)v222) + t172;
    u32 v223 = At<u32>((void*)t173, 0x0);
    u64 v224 = self->mUnkE8;
    u64 t174 = (u64)((u8*)v224) + l60;
    u32 v225 = (u32)At<u8>((void*)t174, 0x0);
    u64 r28 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<u32>((void*)r28, 0x8) = 0x1;
    At<void*>((void*)r28, 0x0) = G_71017C3D70;
    At<u8>((void*)r28, 0x18) = (u8)v225;
    At<void*>((void*)r28, 0x10) = G_71017DE650;
    At<void*>(frame, 0x28) = (u8*)r28 + 0x10;
    At<u64>(frame, 0x30) = r28;
    __atomic_add_fetch((u32*)((u8*)v221 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m312;
    u32 t180 = __atomic_sub_fetch((u32*)((u8*)v221 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m312 = t180;
    u64 m313;
    if ((s32)m312 <= (s32)0x0u) {
     u64 v226 = At<u64>((void*)v221, 0x0);
     u64 v227 = At<u64>((void*)v226, 0x8);
     u64 r29 = ((u64 (*)(u64))v227)(v221);
     m313 = r29;
    } else {
     m313 = r28;
    }
    u64 v228 = self->mUnk10;
    u64 v229 = At<u64>((void*)v228, 0x38);
    u32 v230 = At<u32>((void*)v228, 0x30);
    u64 t183 = (u64)(s32)v230;
    u64 m317;
    u64 m336;
    if (v230 == 0) {
     m317 = v229;
     goto tail19;
    }
    {
     u64 t184 = (u64)(t183 << 6);
     u64 l61 = t184;
     u64 l62 = v229;
     for (;;) {
      u32 v231 = At<u32>((void*)l62, 0x0);
      if (v231 == 0xD344495Au) {
       m317 = l62;
       goto tail19;
      } else {
       u64 t185 = (u64)(l61 - 0x40ull);
       if (l61 != 0x40ull) {
        u64 nl61 = t185;
        u64 nl62 = (u64)((u64)l62 + 0x40);
        l61 = nl61;
        l62 = nl62;
        continue;
       } else {
        break;
       }
      }
     }
     m336 = m313;
     goto tail20;
    }
    tail19:;
    {
     u64 t186 = (u64)(v229 + (t183 << 6));
     u64 m331;
     if ((u8*)m317 == (u8*)t186) {
      m331 = m313;
     } else {
      u64 m326;
      u64 l63 = m313;
      u64 l64 = m317;
      u64 l65 = v229;
      u64 l66 = (u64)v230;
      for (;;) {
       u64 v232 = At<u64>((void*)l64, 0x20);
       u32 v233 = At<u32>((void*)v232, 0x8);
       u64 m322;
       u64 m321;
       u64 m320;
       if (v223 == v233) {
        goto tail21;
       }
       {
        if (v233 == 0x1344B4AAu) {
         u64 v234 = self->mUnk30;
         u32 v235 = At<u32>((void*)v234, 0x8);
         if (!(v223 != v235)) {
          goto tail21;
         }
        }
        m322 = l66;
        m321 = l65;
        m320 = l63;
        goto tail22;
       }
       tail21:;
       {
        u64 v236 = At<u64>(frame, 0xA8);
        u64 r30 = Fn_FireConnection(self, v236, l64, (frame + 0x28), (frame + 0x50));
        u64 v237 = At<u64>((void*)v228, 0x38);
        u32 v238 = At<u32>((void*)v228, 0x30);
        m322 = (u64)v238;
        m321 = v237;
        m320 = r30;
       }
       tail22:;
       u64 t187 = (u64)(s32)(u32)m322;
       u64 t188 = (u64)(m321 + (t187 << 6));
       u64 m325;
       if ((u8*)((u64)l64 + 0x40) == (u8*)t188) {
        m325 = (u64)((u64)l64 + 0x40);
       } else {
        u64 m324;
        u64 l67 = (u64)((u64)l64 + 0x40);
        for (;;) {
         u32 v239 = At<u32>((void*)l67, 0x0);
         if (v239 == 0xD344495Au) {
          m324 = l67;
          break;
         } else {
          if ((u8*)((u64)l67 + 0x40) != (u8*)t188) {
           l67 = (u64)((u64)l67 + 0x40);
           continue;
          } else {
           m324 = t188;
           break;
          }
         }
        }
        m325 = m324;
       }
       if ((u8*)m325 != (u8*)t186) {
        u64 nl63 = m320;
        u64 nl64 = m325;
        u64 nl65 = m321;
        u64 nl66 = m322;
        l63 = nl63;
        l64 = nl64;
        l65 = nl65;
        l66 = nl66;
        continue;
       } else {
        m326 = m320;
        break;
       }
      }
      m331 = m326;
     }
     m336 = m331;
    }
    tail20:;
    u64 v240 = At<u64>(frame, 0x30);
    u32 m342;
    u32 t190 = __atomic_sub_fetch((u32*)((u8*)v240 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m342 = t190;
    u64 m343;
    if ((s32)m342 <= (s32)0x0u) {
     u64 v241 = At<u64>(frame, 0x30);
     u64 v242 = At<u64>((void*)v241, 0x0);
     u64 v243 = At<u64>((void*)v242, 0x8);
     u64 r31 = ((u64 (*)(u64))v243)(v241);
     m343 = r31;
    } else {
     m343 = m336;
    }
    u64 v244 = (u64)(s32)At<u32>(self, 0xD0);
    if ((u64)((u64)l60 + 0x1) >= v244) {
     m344 = m343;
     break;
    } else {
     u64 nl59 = m343;
     u64 nl60 = (u64)((u64)l60 + 0x1);
     l59 = nl59;
     l60 = nl60;
     continue;
    }
   }
   m349 = m344;
  } else {
   m349 = m307;
  }
  u64 v245 = self->mUnkD8;
  At<u32>(self, 0xD0) = 0x0;
  u64 m355;
  if (v245 != 0) {
   u64 v246 = At<u64>(G_710182C348, 0x10);
   u64 v247 = At<u64>(G_710182C348, 0);
   u64 t193 = (u64)(v245 - v247);
   u64 t194 = (u64)(t193 >> 17);
   u64 t195 = (u64)(t194 & 0x7FFFFFFFFFF8ull);
   u64 t196 = (u64)((u8*)v246) + t195;
   u64 v248 = At<u64>((void*)t196, 0x0);
   u64 v249 = At<u64>(G_710182C348, 0x20);
   u64 t197 = (u64)((v248 == 0x0ull) ? v249 : v248);
   u64 m353;
   if (t197 == 0) {
    m353 = t197;
   } else {
    u64 v250 = At<u64>((void*)t197, 0x0);
    u64 v251 = At<u64>((void*)v250, 0x30);
    u64 r32 = ((u64 (*)(u64, u64))v251)(t197, v245);
    m353 = r32;
   }
   m355 = m353;
  } else {
   m355 = m349;
  }
  u64 v252 = self->mUnkE8;
  At<u32>(self, 0xE0) = 0x0;
  At<u64>(self, 0xD0) = 0x0;
  self->mUnkD8 = 0x0;
  u64 m359;
  if (v252 != 0) {
   u64 v253 = At<u64>(G_710182C348, 0x10);
   u64 v254 = At<u64>(G_710182C348, 0);
   u64 t198 = (u64)(v252 - v254);
   u64 t199 = (u64)(t198 >> 17);
   u64 t200 = (u64)(t199 & 0x7FFFFFFFFFF8ull);
   u64 t201 = (u64)((u8*)v253) + t200;
   u64 v255 = At<u64>((void*)t201, 0x0);
   u64 v256 = At<u64>(G_710182C348, 0x20);
   u64 t202 = (u64)((v255 == 0x0ull) ? v256 : v255);
   u64 m357;
   if (t202 == 0) {
    m357 = t202;
   } else {
    u64 v257 = At<u64>((void*)t202, 0x0);
    u64 v258 = At<u64>((void*)v257, 0x30);
    u64 r33 = ((u64 (*)(u64, u64))v258)(t202, v252);
    m357 = r33;
   }
   m359 = m357;
  } else {
   m359 = m355;
  }
  At<u64>(self, 0xE0) = 0x0;
  self->mUnkE8 = 0x0;
  u32 v259 = At<u32>(self, 0xF8);
  if (v259 != 0) {
   u64 v260 = At<u64>(G_7101822E08, 0);
   u64 l68 = m359;
   u64 l69 = 0x0;
   for (;;) {
    u64 v261 = self->mUnk100;
    u64 t203 = (u64)(l69 * 0x14ull);
    u64 t204 = (u64)((u8*)v261) + t203;
    u32 v262 = At<u32>((void*)t204, 0x0);
    Floats4f r34 = Fn_7100681EC4((frame + 0x28), JUNK_X(1));
    u64 v263 = self->mUnk110;
    u64 t205 = (u64)((u8*)v263) + (l69 << 2);
    u32 v264 = At<u32>((void*)t205, 0x0);
    At<u32>(frame, 0x30) = v264;
    u64 r35 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<void*>((void*)r35, 0x10) = G_71017DF6C8;
    At<u32>((void*)r35, 0x8) = 0x1;
    At<void*>((void*)r35, 0x0) = G_71017C3DA0;
    u32 v265 = At<u32>(frame, 0x30);
    At<void*>(frame, 0x88) = (u8*)r35 + 0x10;
    At<u64>(frame, 0x90) = r35;
    At<u32>((void*)r35, 0x18) = v265;
    __atomic_add_fetch((u32*)((u8*)v260 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m364;
    u32 t211 = __atomic_sub_fetch((u32*)((u8*)v260 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m364 = t211;
    if ((s32)m364 <= (s32)0x0u) {
     u64 v266 = At<u64>((void*)v260, 0x0);
     u64 v267 = At<u64>((void*)v266, 0x8);
     ((void (*)(u64))v267)(v260);
    }
    u64 v268 = self->mUnk10;
    At<void*>(frame, 0x40) = (u8*)v268 + 0x20;
    At<u64>(frame, 0x48) = 0xA62A133DB70DB311;
    Pair2 p37 = Fn_FindEntry50B01C((frame + 0x40));
    u64 r37 = p37.x;
    u64 y37 = p37.y;
    u64 v269 = At<u64>(frame, 0x40);
    u64 v270 = At<u64>((void*)v269, 0x18);
    u64 v271 = (u64)(s32)At<u32>((void*)v269, 0x10);
    u64 t214 = (u64)(v270 + (v271 << 6));
    if (!((u8*)t214 == (u8*)y37)) {
     u64 l70 = y37;
     for (;;) {
      u64 v272 = At<u64>((void*)l70, 0x20);
      u32 v273 = At<u32>((void*)v272, 0x8);
      if (v262 == v273) {
       goto tail23;
      }
      {
       if (!(v273 != 0x1344B4AAu)) {
        u64 v274 = self->mUnk30;
        u32 v275 = At<u32>((void*)v274, 0x8);
        if (!(v262 != v275)) {
         goto tail23;
        }
       }
       goto tail24;
      }
      tail23:;
      {
       u64 v276 = At<u64>(frame, 0xA8);
       Fn_FireConnection(self, v276, l70, (frame + 0x88), (frame + 0x50));
      }
      tail24:;
      u64 v277 = At<u64>((void*)r37, 0x0);
      u64 v278 = At<u64>((void*)v277, 0x18);
      u64 v279 = (u64)(s32)At<u32>((void*)v277, 0x10);
      u64 t215 = (u64)(v278 + (v279 << 6));
      u32 v280 = At<u32>((void*)r37, 0x8);
      u64 m381;
      u64 m377;
      if (v280 == 0) {
       u64 m372;
       if ((u8*)((u64)l70 + 0x40) == (u8*)t215) {
        m372 = (u64)((u64)l70 + 0x40);
       } else {
        u32 v281 = At<u32>((void*)r37, 0xC);
        At<u32>(frame, 0x20) = v281;
        u64 l71 = (u64)((u64)l70 + 0x40);
        for (;;) {
         u64 v282 = At<u64>((void*)l71, 0x20);
         u64 m369;
         if (v282 == 0) {
          m369 = v282;
         } else {
          u64 v283 = At<u64>((void*)v282, 0x0);
          u64 v284 = At<u64>((void*)v283, 0x10);
          u64 r39 = ((u64 (*)(u64))v284)(v282);
          m369 = r39;
         }
         u32 v285 = At<u32>(frame, 0x20);
         if (v285 == (u32)m369) {
          break;
         } else {
          if ((u8*)((u64)l71 + 0x40) != (u8*)t215) {
           l71 = (u64)((u64)l71 + 0x40);
           continue;
          } else {
           goto tail25;
          }
         }
        }
        m372 = l71;
       }
       m377 = m372;
      } else {
       u64 m375;
       if ((u8*)((u64)l70 + 0x40) == (u8*)t215) {
        m375 = (u64)((u64)l70 + 0x40);
       } else {
        u64 l72 = (u64)((u64)l70 + 0x40);
        for (;;) {
         u32 v286 = At<u32>((void*)l72, 0x0);
         if (v280 == v286) {
          break;
         } else {
          if ((u8*)((u64)l72 + 0x40) != (u8*)t215) {
           l72 = (u64)((u64)l72 + 0x40);
           continue;
          } else {
           goto tail25;
          }
         }
        }
        m375 = l72;
       }
       m377 = m375;
      }
      m381 = m377;
      goto tail26;
      tail25:;
      {
       m381 = t215;
      }
      tail26:;
      if ((u8*)m381 != (u8*)t214) {
       l70 = m381;
       continue;
      } else {
       break;
      }
     }
    }
    u64 v287 = At<u64>(frame, 0x90);
    u32 m388;
    u32 t217 = __atomic_sub_fetch((u32*)((u8*)v287 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m388 = t217;
    if ((s32)m388 <= (s32)0x0u) {
     u64 v288 = At<u64>(frame, 0x90);
     u64 v289 = At<u64>((void*)v288, 0x0);
     u64 v290 = At<u64>((void*)v289, 0x8);
     ((void (*)(u64))v290)(v288);
    }
    u64 v291 = (u64)(s32)At<u32>(self, 0xF8);
    if ((u64)((u64)l69 + 0x1) >= v291) {
     break;
    } else {
     l69 = (u64)((u64)l69 + 0x1);
     continue;
    }
   }
  }
  u64 v292 = self->mUnk100;
  At<u32>(self, 0xF8) = 0x0;
  if (v292 != 0) {
   u64 v293 = At<u64>(G_710182C348, 0x10);
   u64 v294 = At<u64>(G_710182C348, 0);
   u64 t220 = (u64)(v292 - v294);
   u64 t221 = (u64)(t220 >> 17);
   u64 t222 = (u64)(t221 & 0x7FFFFFFFFFF8ull);
   u64 t223 = (u64)((u8*)v293) + t222;
   u64 v295 = At<u64>((void*)t223, 0x0);
   u64 v296 = At<u64>(G_710182C348, 0x20);
   u64 t224 = (u64)((v295 == 0x0ull) ? v296 : v295);
   if (!(t224 == 0)) {
    u64 v297 = At<u64>((void*)t224, 0x0);
    u64 v298 = At<u64>((void*)v297, 0x30);
    ((void (*)(u64, u64))v298)(t224, v292);
   }
  }
  u64 v299 = self->mUnk110;
  At<u32>(self, 0x108) = 0x0;
  At<u64>(self, 0xF8) = 0x0;
  self->mUnk100 = 0x0;
  if (v299 != 0) {
   u64 v300 = At<u64>(G_710182C348, 0x10);
   u64 v301 = At<u64>(G_710182C348, 0);
   u64 t225 = (u64)(v299 - v301);
   u64 t226 = (u64)(t225 >> 17);
   u64 t227 = (u64)(t226 & 0x7FFFFFFFFFF8ull);
   u64 t228 = (u64)((u8*)v300) + t227;
   u64 v302 = At<u64>((void*)t228, 0x0);
   u64 v303 = At<u64>(G_710182C348, 0x20);
   u64 t229 = (u64)((v302 == 0x0ull) ? v303 : v302);
   if (!(t229 == 0)) {
    u64 v304 = At<u64>((void*)t229, 0x0);
    u64 v305 = At<u64>((void*)v304, 0x30);
    ((void (*)(u64, u64))v305)(t229, v299);
   }
  }
  u32 v306 = At<u32>(self, 0x120);
  At<u64>(self, 0x108) = 0x0;
  self->mUnk110 = 0x0;
  if (v306 != 0) {
   u64 v307 = At<u64>(G_7101822E08, 0);
   u64 l73 = 0x0;
   for (;;) {
    u64 v308 = self->mUnk128;
    u64 t230 = (u64)(l73 + (l73 << 2));
    u64 t231 = (u64)((u8*)v308) + (t230 << 2);
    u32 v309 = At<u32>((void*)t231, 0x0);
    u64 v310 = self->mUnk138;
    u64 t232 = (u64)(v310 + (t230 << 2));
    u64 v311 = At<u64>((void*)t232, 0x0);
    At<u64>(frame, 0x28) = v311;
    u64 v312 = At<u64>((void*)t232, 0x8);
    At<u64>(frame, 0x30) = v312;
    u32 v313 = At<u32>((void*)t232, 0x10);
    At<u32>(frame, 0x38) = v313;
    u64 r43 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    At<u32>((void*)r43, 0x8) = 0x1;
    At<void*>((void*)r43, 0x10) = G_71017DEED8;
    At<void*>((void*)r43, 0x0) = G_71017C3980;
    u64 v314 = At<u64>(frame, 0x28);
    u64 v315 = At<u64>(frame, 0x30);
    At<void*>(frame, 0x88) = (u8*)r43 + 0x10;
    At<u64>(frame, 0x90) = r43;
    At<u64>((void*)r43, 0x18) = v314;
    At<u64>((void*)r43, 0x20) = v315;
    u32 v316 = At<u32>(frame, 0x38);
    At<u32>((void*)r43, 0x28) = v316;
    __atomic_add_fetch((u32*)((u8*)v307 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m403;
    u32 t238 = __atomic_sub_fetch((u32*)((u8*)v307 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m403 = t238;
    u64 m404;
    if ((s32)m403 <= (s32)0x0u) {
     u64 v317 = At<u64>((void*)v307, 0x0);
     u64 v318 = At<u64>((void*)v317, 0x8);
     u64 r44 = ((u64 (*)(u64))v318)(v307);
     m404 = r44;
    } else {
     m404 = r43;
    }
    u64 v319 = self->mUnk10;
    u64 v320 = At<u64>((void*)v319, 0x38);
    u32 v321 = At<u32>((void*)v319, 0x30);
    u64 t241 = (u64)(s32)v321;
    u64 m408;
    if (v321 == 0) {
     m408 = v320;
     goto tail27;
    }
    {
     u64 t242 = (u64)(t241 << 6);
     u64 l74 = t242;
     u64 l75 = v320;
     for (;;) {
      u32 v322 = At<u32>((void*)l75, 0x0);
      if (v322 == 0xC6CBC9ACu) {
       m408 = l75;
       goto tail27;
      } else {
       u64 t243 = (u64)(l74 - 0x40ull);
       if (l74 != 0x40ull) {
        u64 nl74 = t243;
        u64 nl75 = (u64)((u64)l75 + 0x40);
        l74 = nl74;
        l75 = nl75;
        continue;
       } else {
        break;
       }
      }
     }
     goto tail28;
    }
    tail27:;
    {
     u64 t244 = (u64)(v320 + (t241 << 6));
     if (!((u8*)m408 == (u8*)t244)) {
      u64 l76 = m404;
      u64 l77 = m408;
      u64 l78 = v320;
      u64 l79 = (u64)v321;
      for (;;) {
       u64 v323 = At<u64>((void*)l77, 0x20);
       u32 v324 = At<u32>((void*)v323, 0x8);
       u64 m413;
       u64 m412;
       u64 m411;
       if (!(v309 != v324)) {
        goto tail29;
       }
       {
        if (!(v324 != 0x1344B4AAu)) {
         u64 v325 = self->mUnk30;
         u32 v326 = At<u32>((void*)v325, 0x8);
         if (v309 == v326) {
          goto tail29;
         }
        }
        m413 = l79;
        m412 = l78;
        m411 = l76;
        goto tail30;
       }
       tail29:;
       {
        u64 v327 = At<u64>(frame, 0xA8);
        u64 r45 = Fn_FireConnection(self, v327, l77, (frame + 0x88), (frame + 0x50));
        u64 v328 = At<u64>((void*)v319, 0x38);
        u32 v329 = At<u32>((void*)v319, 0x30);
        m413 = (u64)v329;
        m412 = v328;
        m411 = r45;
       }
       tail30:;
       u64 t245 = (u64)(s32)(u32)m413;
       u64 t246 = (u64)(m412 + (t245 << 6));
       u64 m416;
       if ((u8*)((u64)l77 + 0x40) == (u8*)t246) {
        m416 = (u64)((u64)l77 + 0x40);
       } else {
        u64 m415;
        u64 l80 = (u64)((u64)l77 + 0x40);
        for (;;) {
         u32 v330 = At<u32>((void*)l80, 0x0);
         if (v330 == 0xC6CBC9ACu) {
          m415 = l80;
          break;
         } else {
          if ((u8*)((u64)l80 + 0x40) != (u8*)t246) {
           l80 = (u64)((u64)l80 + 0x40);
           continue;
          } else {
           m415 = t246;
           break;
          }
         }
        }
        m416 = m415;
       }
       if ((u8*)m416 != (u8*)t244) {
        u64 nl76 = m411;
        u64 nl77 = m416;
        u64 nl78 = m412;
        u64 nl79 = m413;
        l76 = nl76;
        l77 = nl77;
        l78 = nl78;
        l79 = nl79;
        continue;
       } else {
        break;
       }
      }
     }
    }
    tail28:;
    u64 v331 = At<u64>(frame, 0x90);
    u32 m433;
    u32 t248 = __atomic_sub_fetch((u32*)((u8*)v331 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m433 = t248;
    if ((s32)m433 <= (s32)0x0u) {
     u64 v332 = At<u64>(frame, 0x90);
     u64 v333 = At<u64>((void*)v332, 0x0);
     u64 v334 = At<u64>((void*)v333, 0x8);
     ((void (*)(u64))v334)(v332);
    }
    u64 v335 = (u64)(s32)At<u32>(self, 0x120);
    if ((u64)((u64)l73 + 0x1) >= v335) {
     break;
    } else {
     l73 = (u64)((u64)l73 + 0x1);
     continue;
    }
   }
  }
  u64 v336 = self->mUnk128;
  At<u32>(self, 0x120) = 0x0;
  if (v336 != 0) {
   u64 v337 = At<u64>(G_710182C348, 0x10);
   u64 v338 = At<u64>(G_710182C348, 0);
   u64 t251 = (u64)(v336 - v338);
   u64 t252 = (u64)(t251 >> 17);
   u64 t253 = (u64)(t252 & 0x7FFFFFFFFFF8ull);
   u64 t254 = (u64)((u8*)v337) + t253;
   u64 v339 = At<u64>((void*)t254, 0x0);
   u64 v340 = At<u64>(G_710182C348, 0x20);
   u64 t255 = (u64)((v339 == 0x0ull) ? v340 : v339);
   if (!(t255 == 0)) {
    u64 v341 = At<u64>((void*)t255, 0x0);
    u64 v342 = At<u64>((void*)v341, 0x30);
    ((void (*)(u64, u64))v342)(t255, v336);
   }
  }
  u64 v343 = self->mUnk138;
  At<u32>(self, 0x130) = 0x0;
  At<u64>(self, 0x120) = 0x0;
  self->mUnk128 = 0x0;
  if (v343 != 0) {
   u64 v344 = At<u64>(G_710182C348, 0x10);
   u64 v345 = At<u64>(G_710182C348, 0);
   u64 t256 = (u64)(v343 - v345);
   u64 t257 = (u64)(t256 >> 17);
   u64 t258 = (u64)(t257 & 0x7FFFFFFFFFF8ull);
   u64 t259 = (u64)((u8*)v344) + t258;
   u64 v346 = At<u64>((void*)t259, 0x0);
   u64 v347 = At<u64>(G_710182C348, 0x20);
   u64 t260 = (u64)((v346 == 0x0ull) ? v347 : v346);
   if (!(t260 == 0)) {
    u64 v348 = At<u64>((void*)t260, 0x0);
    u64 v349 = At<u64>((void*)v348, 0x30);
    ((void (*)(u64, u64))v349)(t260, v343);
   }
  }
  u64 v350 = self->mUnk48;
  At<u64>(self, 0x130) = 0x0;
  self->mUnk138 = 0x0;
  u64 m448;
  if (v350 == 0) {
   m448 = v350;
  } else {
   u64 v351 = At<u64>((void*)v350, 0x0);
   u64 v352 = At<u64>((void*)v351, 0x10);
   u64 r49 = ((u64 (*)(u64, void*, u64))v352)(v350, (u8*)self + 0x40, 0x0);
   m448 = r49;
  }
  m450 = m448;
 }
 tail14:;
 return m450;
}
