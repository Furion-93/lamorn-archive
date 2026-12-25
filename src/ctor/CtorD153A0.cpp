// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710004DF20(void*, u64) __asm__("Fn_710004DF20");
u64 Fn_7100114B90(void*, void*) __asm__("Fn_7100114B90");
void Fn_FiveBuffers_D1Ev(u64) __asm__("_ZN11FiveBuffersD1Ev");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_NestedBufferArrays_D1Ev(u64) __asm__("_ZN18NestedBufferArraysD1Ev");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjD153A0 {
 u8 mPad0[0x18];
 u64 mUnk18;  // 0x18
 u8 mPad20[0xC];
 u8 mUnk2C;  // 0x2C
 u8 mPad2D[0x213];
 u8 mUnk240;  // 0x240
 u8 mPad241[0x3];
 u32 mUnk244;  // 0x244
 f32 mUnk248;  // 0x248
 f32 mUnk24C;  // 0x24C
 u8 mUnk250;  // 0x250
 u8 mPad251[0x3];
 u32 mUnk254;  // 0x254
 u64 mUnk258;  // 0x258
 u64 mUnk260;  // 0x260
 u32 mUnk268;  // 0x268
 u32 mUnk26C;  // 0x26C
 u8 mPad270[0x80];
 u64 mUnk2F0;  // 0x2F0
 u64 mUnk2F8;  // 0x2F8
 u8 mPad300[0x48];
 u64 mUnk348;  // 0x348
 f32 mUnk350;  // 0x350
 f32 mUnk354;  // 0x354
 u64 mUnk358;  // 0x358
 u64 mUnk360;  // 0x360
 u64 mUnk368;  // 0x368
 f32 mUnk370;  // 0x370
 f32 mUnk374;  // 0x374
 f32 mUnk378;  // 0x378
 f32 mUnk37C;  // 0x37C
 f32 mUnk380;  // 0x380
 f32 mUnk384;  // 0x384
 f32 mUnk388;  // 0x388
 f32 mUnk38C;  // 0x38C
 f32 mUnk390;  // 0x390
 f32 mUnk394;  // 0x394
 f32 mUnk398;  // 0x398
 u8 mPad39C[0x50];
 u32 mUnk3EC;  // 0x3EC
 u8 mPad3F0[0x70];
 u32 mUnk460;  // 0x460
 u8 mPad464[0x70];
 u32 mUnk4D4;  // 0x4D4
 u8 mPad4D8[0x70];
 u32 mUnk548;  // 0x548
 u8 mPad54C[0x74];
 u32 mUnk5C0;  // 0x5C0
 u8 mPad5C4[0xC];
 u64 mUnk5D0;  // 0x5D0
 u32 mUnk5D8;  // 0x5D8
 u8 mPad5DC[0xC];
 u64 mUnk5E8;  // 0x5E8
 u32 mUnk5F0;  // 0x5F0
 u8 mPad5F4[0xC];
 u64 mUnk600;  // 0x600
 u32 mUnk608;  // 0x608
 u8 mPad60C[0xC];
 u64 mUnk618;  // 0x618
 u32 mUnk620;  // 0x620
 u8 mPad624[0xC];
 u64 mUnk630;  // 0x630
 u32 mUnk638;  // 0x638
 u8 mPad63C[0xC];
 u64 mUnk648;  // 0x648
 u32 mUnk650;  // 0x650
 u32 mUnk654;  // 0x654
 u64 mUnk658;  // 0x658
 u8 mPad660[0x8];
 u64 mUnk668;  // 0x668
 u8 mPad670[0x30];
 u64 mUnk6A0;  // 0x6A0
 u64 mUnk6A8;  // 0x6A8
 u64 mUnk6B0;  // 0x6B0
 u64 mUnk6B8;  // 0x6B8
};

void InitD153A0(ObjD153A0* self, u64 a1);

// 0x7100D153A0
void InitD153A0(ObjD153A0* self, u64 a1) {
 Fn_710004DF20(self, a1);
 u32 v0 = (u32)self->mUnk2C;
 if (!(v0 == 0)) {
  u64 v1 = self->mUnk18;
  u32 v2 = At<u32>((void*)v1, 0x14);
  self->mUnk244 = v2;
  f32 v3 = At<f32>((void*)v1, 0x18);
  self->mUnk248 = v3;
  f32 v4 = At<f32>((void*)v1, 0x1C);
  self->mUnk24C = v4;
  u32 v5 = (u32)At<u8>((void*)v1, 0x20);
  self->mUnk250 = (u8)v5;
  u64 v6 = At<u64>((void*)v1, 0x28);
  self->mUnk258 = v6;
  u64 v7 = At<u64>((void*)v1, 0x30);
  u32 v8 = At<u32>((void*)v1, 0x38);
  self->mUnk268 = v8;
  self->mUnk260 = v7;
  if (!((u64)((u64)self + 0x240) == (u64)((u64)v1 + 0x10))) {
   u64 v9 = (u64)(s32)At<u32>((void*)v1, 0x3C);
   u32 m3;
   if ((u32)v9 == 0) {
    m3 = 0x0;
   } else {
    u64 t0 = (u64)(v9 << 3);
    u64 l0 = (u64)((u64)v1 + 0x40);
    u64 l1 = (u64)((u64)self + 0x270);
    u64 l2 = t0;
    for (;;) {
     u64 v10 = At<u64>((void*)l0, 0x0);
     u64 t1 = (u64)(l2 - 0x8ull);
     At<u64>((void*)l1, 0x0) = v10;
     if (l2 != 0x8ull) {
      u64 nl0 = (u64)((u64)l0 + 0x8);
      u64 nl1 = (u64)((u64)l1 + 0x8);
      u64 nl2 = t1;
      l0 = nl0;
      l1 = nl1;
      l2 = nl2;
      continue;
     } else {
      break;
     }
    }
    u32 v11 = At<u32>((void*)v1, 0x3C);
    m3 = v11;
   }
   self->mUnk26C = m3;
  }
  u64 v12 = At<u64>((void*)v1, 0xC0);
  u64 v13 = At<u64>((void*)v1, 0xC8);
  self->mUnk2F8 = v13;
  self->mUnk2F0 = v12;
  u32 v14 = At<u32>((void*)v1, 0x24);
  self->mUnk254 = v14;
  Fn_memcpy((u8*)self + 0x300, (u8*)v1 + 0xD0, 0x24);
  Fn_memcpy((u8*)self + 0x324, (u8*)v1 + 0xF4, 0x24);
  u64 v15 = At<u64>((void*)v1, 0x118);
  self->mUnk348 = v15;
  f32 v16 = At<f32>((void*)v1, 0x120);
  self->mUnk350 = v16;
  f32 v17 = At<f32>((void*)v1, 0x124);
  self->mUnk354 = v17;
  u64 v18 = At<u64>((void*)v1, 0x128);
  self->mUnk358 = v18;
  u64 v19 = At<u64>((void*)v1, 0x130);
  u64 v20 = At<u64>((void*)v1, 0x138);
  self->mUnk368 = v20;
  self->mUnk360 = v19;
  f32 v21 = At<f32>((void*)v1, 0x140);
  self->mUnk370 = v21;
  f32 v22 = At<f32>((void*)v1, 0x144);
  self->mUnk374 = v22;
  f32 v23 = At<f32>((void*)v1, 0x148);
  self->mUnk378 = v23;
  f32 v24 = At<f32>((void*)v1, 0x14C);
  self->mUnk37C = v24;
  f32 v25 = At<f32>((void*)v1, 0x150);
  self->mUnk380 = v25;
  f32 v26 = At<f32>((void*)v1, 0x154);
  self->mUnk384 = v26;
  f32 v27 = At<f32>((void*)v1, 0x158);
  self->mUnk388 = v27;
  f32 v28 = At<f32>((void*)v1, 0x15C);
  self->mUnk38C = v28;
  f32 v29 = At<f32>((void*)v1, 0x160);
  self->mUnk390 = v29;
  f32 v30 = At<f32>((void*)v1, 0x164);
  self->mUnk394 = v30;
  Fn_memcpy((u8*)self + 0x39C, (u8*)v1 + 0x16C, 0x50);
  if (!((u64)((u64)self + 0x240) == (u64)((u64)v1 + 0x10))) {
   u64 v31 = (u64)(s32)At<u32>((void*)v1, 0x1BC);
   u32 m10;
   if ((u32)v31 == 0) {
    m10 = 0x0;
   } else {
    u64 t2 = (u64)(v31 << 4);
    u64 l4 = (u64)((u64)v1 + 0x1C0);
    u8* l5 = (u8*)self + 0x3F0;
    u8* e3 = (u8*)((u64)(l5 + (t2)));
    for (;;) {
     u64 v32 = At<u64>((void*)l4, 0x0);
     u64 v33 = At<u64>((void*)l4, 0x8);
     At<u64>(l5, 0x0) = v32;
     At<u64>(l5, 0x8) = v33;
     u8* nl5 = l5 + 0x10;
     if ((u8*)nl5 != (u8*)e3) {
      u64 nl4 = (u64)((u64)l4 + 0x10);
      l4 = nl4;
      l5 = nl5;
      continue;
     } else {
      break;
     }
    }
    u32 v34 = At<u32>((void*)v1, 0x1BC);
    m10 = v34;
   }
   self->mUnk3EC = m10;
   u64 v35 = (u64)(s32)At<u32>((void*)v1, 0x230);
   u32 m15;
   if ((u32)v35 == 0) {
    m15 = 0x0;
   } else {
    u64 t4 = (u64)(v35 << 4);
    u64 l7 = (u64)((u64)v1 + 0x234);
    u8* l8 = (u8*)self + 0x464;
    u8* e6 = (u8*)((u64)(l8 + (t4)));
    for (;;) {
     u64 v36 = At<u64>((void*)l7, 0x0);
     u64 v37 = At<u64>((void*)l7, 0x8);
     At<u64>(l8, 0x0) = v36;
     At<u64>(l8, 0x8) = v37;
     u8* nl8 = l8 + 0x10;
     if ((u8*)nl8 != (u8*)e6) {
      u64 nl7 = (u64)((u64)l7 + 0x10);
      l7 = nl7;
      l8 = nl8;
      continue;
     } else {
      break;
     }
    }
    u32 v38 = At<u32>((void*)v1, 0x230);
    m15 = v38;
   }
   self->mUnk460 = m15;
   u64 v39 = (u64)(s32)At<u32>((void*)v1, 0x2A4);
   u32 m20;
   if ((u32)v39 == 0) {
    m20 = 0x0;
   } else {
    u64 t6 = (u64)(v39 << 4);
    u64 l10 = (u64)((u64)v1 + 0x2A8);
    u8* l11 = (u8*)self + 0x4D8;
    u8* e9 = (u8*)((u64)(l11 + (t6)));
    for (;;) {
     u64 v40 = At<u64>((void*)l10, 0x0);
     u64 v41 = At<u64>((void*)l10, 0x8);
     At<u64>(l11, 0x0) = v40;
     At<u64>(l11, 0x8) = v41;
     u8* nl11 = l11 + 0x10;
     if ((u8*)nl11 != (u8*)e9) {
      u64 nl10 = (u64)((u64)l10 + 0x10);
      l10 = nl10;
      l11 = nl11;
      continue;
     } else {
      break;
     }
    }
    u32 v42 = At<u32>((void*)v1, 0x2A4);
    m20 = v42;
   }
   self->mUnk4D4 = m20;
   u64 v43 = (u64)(s32)At<u32>((void*)v1, 0x318);
   u32 m25;
   if ((u32)v43 == 0) {
    m25 = 0x0;
   } else {
    u64 t8 = (u64)(v43 << 4);
    u64 l12 = t8;
    u64 l13 = (u64)((u64)v1 + 0x31C);
    u64 l14 = (u64)((u64)self + 0x54C);
    for (;;) {
     u64 v44 = At<u64>((void*)l13, 0x0);
     u64 v45 = At<u64>((void*)l13, 0x8);
     u64 t9 = (u64)(l12 - 0x10ull);
     At<u64>((void*)l14, 0x0) = v44;
     At<u64>((void*)l14, 0x8) = v45;
     if (l12 != 0x10ull) {
      u64 nl12 = t9;
      u64 nl13 = (u64)((u64)l13 + 0x10);
      u64 nl14 = (u64)((u64)l14 + 0x10);
      l12 = nl12;
      l13 = nl13;
      l14 = nl14;
      continue;
     } else {
      break;
     }
    }
    u32 v46 = At<u32>((void*)v1, 0x318);
    m25 = v46;
   }
   self->mUnk548 = m25;
  }
  f32 v47 = At<f32>((void*)v1, 0x168);
  self->mUnk398 = v47;
  u32 v48 = At<u32>((void*)v1, 0x390);
  self->mUnk5C0 = v48;
  if (!((u64)((u64)self + 0x240) == (u64)((u64)v1 + 0x10))) {
   At<u32>(self, 0x5C8) = 0x0;
   u32 v49 = At<u32>((void*)v1, 0x398);
   if (v49 == 0) {
    u64 v50 = self->mUnk5D0;
    if (v50 != 0) {
     HeapFree((void*)v50);
    }
    At<u64>(self, 0x5C8) = 0x0;
    self->mUnk5D0 = 0x0;
   } else {
    u32 v57 = At<u32>(self, 0x5CC);
    u64 t15 = (u64)(s32)v49;
    u64 m49;
    u64 m48;
    u32 m54;
    if (!(v57 < v49)) {
     u64 v69 = self->mUnk5D0;
     m49 = t15;
     m48 = v69;
     goto tail0;
    }
    {
     u64 t16 = (u64)(t15 << 2);
     u64 r5 = Fn__ZnamPKcPv(t16, G_71013B3A56, 0x0);
     u64 v58 = self->mUnk5D0;
     u64 v59 = (u64)(s32)At<u32>(self, 0x5C8);
     u64 m40;
     if ((u32)v59 == 0) {
      m40 = v58;
     } else {
      u64 t17 = (u64)(v59 << 2);
      u64 l15 = v58;
      u64 l16 = t17;
      u64 l17 = r5;
      for (;;) {
       u32 v60 = At<u32>((void*)l15, 0x0);
       u64 t18 = (u64)(l16 - 0x4ull);
       At<u32>((void*)l17, 0x0) = v60;
       if (l16 != 0x4ull) {
        u64 nl15 = (u64)((u64)l15 + 0x4);
        u64 nl16 = t18;
        u64 nl17 = (u64)((u64)l17 + 0x4);
        l15 = nl15;
        l16 = nl16;
        l17 = nl17;
        continue;
       } else {
        break;
       }
      }
      u64 v61 = self->mUnk5D0;
      m40 = v61;
     }
     if (m40 != 0) {
      HeapFree((void*)m40);
     }
     self->mUnk5D0 = r5;
     At<u32>(self, 0x5CC) = v49;
     u64 v68 = (u64)(s32)At<u32>((void*)v1, 0x398);
     if ((u32)v68 != 0) {
      m49 = v68;
      m48 = r5;
      goto tail0;
     }
     m54 = 0x0;
     goto tail1;
    }
    tail0:;
    {
     u64 v70 = At<u64>((void*)v1, 0x3A0);
     u64 t24 = (u64)(v70 + (m49 << 2));
     u64 l18 = m48;
     u64 l19 = v70;
     for (;;) {
      u32 v71 = At<u32>((void*)l19, 0x0);
      At<u32>((void*)l18, 0x0) = v71;
      if ((u8*)((u64)l19 + 0x4) != (u8*)t24) {
       u64 nl18 = (u64)((u64)l18 + 0x4);
       u64 nl19 = (u64)((u64)l19 + 0x4);
       l18 = nl18;
       l19 = nl19;
       continue;
      } else {
       break;
      }
     }
     u32 v72 = At<u32>((void*)v1, 0x398);
     m54 = v72;
    }
    tail1:;
    At<u32>(self, 0x5C8) = m54;
   }
  }
  u32 v73 = At<u32>((void*)v1, 0x3A8);
  self->mUnk5D8 = v73;
  if (!((u64)((u64)self + 0x240) == (u64)((u64)v1 + 0x10))) {
   At<u32>(self, 0x5E0) = 0x0;
   u32 v74 = At<u32>((void*)v1, 0x3B0);
   if (v74 == 0) {
    u64 v75 = self->mUnk5E8;
    if (v75 != 0) {
     HeapFree((void*)v75);
    }
    At<u64>(self, 0x5E0) = 0x0;
    self->mUnk5E8 = 0x0;
   } else {
    u32 v82 = At<u32>(self, 0x5E4);
    u64 t30 = (u64)(s32)v74;
    u64 m77;
    u64 m76;
    u32 m82;
    if (!(v82 < v74)) {
     u64 v94 = self->mUnk5E8;
     m77 = t30;
     m76 = v94;
     goto tail2;
    }
    {
     u64 t31 = (u64)(t30 << 2);
     u64 r8 = Fn__ZnamPKcPv(t31, G_71013B3A56, 0x0);
     u64 v83 = self->mUnk5E8;
     u64 v84 = (u64)(s32)At<u32>(self, 0x5E0);
     u64 m68;
     if ((u32)v84 == 0) {
      m68 = v83;
     } else {
      u64 t32 = (u64)(v84 << 2);
      u64 l20 = v83;
      u64 l21 = t32;
      u64 l22 = r8;
      for (;;) {
       u32 v85 = At<u32>((void*)l20, 0x0);
       u64 t33 = (u64)(l21 - 0x4ull);
       At<u32>((void*)l22, 0x0) = v85;
       if (l21 != 0x4ull) {
        u64 nl20 = (u64)((u64)l20 + 0x4);
        u64 nl21 = t33;
        u64 nl22 = (u64)((u64)l22 + 0x4);
        l20 = nl20;
        l21 = nl21;
        l22 = nl22;
        continue;
       } else {
        break;
       }
      }
      u64 v86 = self->mUnk5E8;
      m68 = v86;
     }
     if (m68 != 0) {
      HeapFree((void*)m68);
     }
     self->mUnk5E8 = r8;
     At<u32>(self, 0x5E4) = v74;
     u64 v93 = (u64)(s32)At<u32>((void*)v1, 0x3B0);
     if ((u32)v93 != 0) {
      m77 = v93;
      m76 = r8;
      goto tail2;
     }
     m82 = 0x0;
     goto tail3;
    }
    tail2:;
    {
     u64 v95 = At<u64>((void*)v1, 0x3B8);
     u64 t39 = (u64)(v95 + (m77 << 2));
     u64 l23 = m76;
     u64 l24 = v95;
     for (;;) {
      u32 v96 = At<u32>((void*)l24, 0x0);
      At<u32>((void*)l23, 0x0) = v96;
      if ((u8*)((u64)l24 + 0x4) != (u8*)t39) {
       u64 nl23 = (u64)((u64)l23 + 0x4);
       u64 nl24 = (u64)((u64)l24 + 0x4);
       l23 = nl23;
       l24 = nl24;
       continue;
      } else {
       break;
      }
     }
     u32 v97 = At<u32>((void*)v1, 0x3B0);
     m82 = v97;
    }
    tail3:;
    At<u32>(self, 0x5E0) = m82;
   }
  }
  u32 v98 = At<u32>((void*)v1, 0x3C0);
  self->mUnk5F0 = v98;
  if (!((u64)((u64)self + 0x240) == (u64)((u64)v1 + 0x10))) {
   At<u32>(self, 0x5F8) = 0x0;
   u32 v99 = At<u32>((void*)v1, 0x3C8);
   if (v99 == 0) {
    u64 v100 = self->mUnk600;
    if (v100 != 0) {
     HeapFree((void*)v100);
    }
    At<u64>(self, 0x5F8) = 0x0;
    self->mUnk600 = 0x0;
   } else {
    u32 v107 = At<u32>(self, 0x5FC);
    u64 t45 = (u64)(s32)v99;
    u64 m107;
    u64 m106;
    u32 m112;
    if (!(v107 < v99)) {
     u64 v119 = self->mUnk600;
     m107 = t45;
     m106 = v119;
     goto tail4;
    }
    {
     u64 t46 = (u64)(t45 << 2);
     u64 r11 = Fn__ZnamPKcPv(t46, G_71013B3A56, 0x0);
     u64 v108 = self->mUnk600;
     u64 v109 = (u64)(s32)At<u32>(self, 0x5F8);
     u64 m98;
     if ((u32)v109 == 0) {
      m98 = v108;
     } else {
      u64 t47 = (u64)(v109 << 2);
      u64 l25 = v108;
      u64 l26 = t47;
      u64 l27 = r11;
      for (;;) {
       u32 v110 = At<u32>((void*)l25, 0x0);
       u64 t48 = (u64)(l26 - 0x4ull);
       At<u32>((void*)l27, 0x0) = v110;
       if (l26 != 0x4ull) {
        u64 nl25 = (u64)((u64)l25 + 0x4);
        u64 nl26 = t48;
        u64 nl27 = (u64)((u64)l27 + 0x4);
        l25 = nl25;
        l26 = nl26;
        l27 = nl27;
        continue;
       } else {
        break;
       }
      }
      u64 v111 = self->mUnk600;
      m98 = v111;
     }
     if (m98 != 0) {
      HeapFree((void*)m98);
     }
     self->mUnk600 = r11;
     At<u32>(self, 0x5FC) = v99;
     u64 v118 = (u64)(s32)At<u32>((void*)v1, 0x3C8);
     if ((u32)v118 != 0) {
      m107 = v118;
      m106 = r11;
      goto tail4;
     }
     m112 = 0x0;
     goto tail5;
    }
    tail4:;
    {
     u64 v120 = At<u64>((void*)v1, 0x3D0);
     u64 t54 = (u64)(v120 + (m107 << 2));
     u64 l28 = m106;
     u64 l29 = v120;
     for (;;) {
      u32 v121 = At<u32>((void*)l29, 0x0);
      At<u32>((void*)l28, 0x0) = v121;
      if ((u8*)((u64)l29 + 0x4) != (u8*)t54) {
       u64 nl28 = (u64)((u64)l28 + 0x4);
       u64 nl29 = (u64)((u64)l29 + 0x4);
       l28 = nl28;
       l29 = nl29;
       continue;
      } else {
       break;
      }
     }
     u32 v122 = At<u32>((void*)v1, 0x3C8);
     m112 = v122;
    }
    tail5:;
    At<u32>(self, 0x5F8) = m112;
   }
  }
  u32 v123 = At<u32>((void*)v1, 0x3D8);
  self->mUnk608 = v123;
  if (!((u64)((u64)self + 0x240) == (u64)((u64)v1 + 0x10))) {
   At<u32>(self, 0x610) = 0x0;
   u32 v124 = At<u32>((void*)v1, 0x3E0);
   if (v124 == 0) {
    u64 v125 = self->mUnk618;
    if (v125 != 0) {
     HeapFree((void*)v125);
    }
    At<u64>(self, 0x610) = 0x0;
    self->mUnk618 = 0x0;
   } else {
    u32 v132 = At<u32>(self, 0x614);
    u64 t60 = (u64)(s32)v124;
    u64 m135;
    u64 m134;
    u32 m140;
    if (!(v132 < v124)) {
     u64 v144 = self->mUnk618;
     m135 = t60;
     m134 = v144;
     goto tail6;
    }
    {
     u64 t61 = (u64)(t60 << 2);
     u64 r14 = Fn__ZnamPKcPv(t61, G_71013B3A56, 0x0);
     u64 v133 = self->mUnk618;
     u64 v134 = (u64)(s32)At<u32>(self, 0x610);
     u64 m126;
     if ((u32)v134 == 0) {
      m126 = v133;
     } else {
      u64 t62 = (u64)(v134 << 2);
      u64 l30 = v133;
      u64 l31 = t62;
      u64 l32 = r14;
      for (;;) {
       u32 v135 = At<u32>((void*)l30, 0x0);
       u64 t63 = (u64)(l31 - 0x4ull);
       At<u32>((void*)l32, 0x0) = v135;
       if (l31 != 0x4ull) {
        u64 nl30 = (u64)((u64)l30 + 0x4);
        u64 nl31 = t63;
        u64 nl32 = (u64)((u64)l32 + 0x4);
        l30 = nl30;
        l31 = nl31;
        l32 = nl32;
        continue;
       } else {
        break;
       }
      }
      u64 v136 = self->mUnk618;
      m126 = v136;
     }
     if (m126 != 0) {
      HeapFree((void*)m126);
     }
     self->mUnk618 = r14;
     At<u32>(self, 0x614) = v124;
     u64 v143 = (u64)(s32)At<u32>((void*)v1, 0x3E0);
     if ((u32)v143 != 0) {
      m135 = v143;
      m134 = r14;
      goto tail6;
     }
     m140 = 0x0;
     goto tail7;
    }
    tail6:;
    {
     u64 v145 = At<u64>((void*)v1, 0x3E8);
     u64 t69 = (u64)(v145 + (m135 << 2));
     u64 l33 = m134;
     u64 l34 = v145;
     for (;;) {
      u32 v146 = At<u32>((void*)l34, 0x0);
      At<u32>((void*)l33, 0x0) = v146;
      if ((u8*)((u64)l34 + 0x4) != (u8*)t69) {
       u64 nl33 = (u64)((u64)l33 + 0x4);
       u64 nl34 = (u64)((u64)l34 + 0x4);
       l33 = nl33;
       l34 = nl34;
       continue;
      } else {
       break;
      }
     }
     u32 v147 = At<u32>((void*)v1, 0x3E0);
     m140 = v147;
    }
    tail7:;
    At<u32>(self, 0x610) = m140;
   }
  }
  u32 v148 = At<u32>((void*)v1, 0x3F0);
  self->mUnk620 = v148;
  if (!((u64)((u64)self + 0x240) == (u64)((u64)v1 + 0x10))) {
   At<u32>(self, 0x628) = 0x0;
   u32 v149 = At<u32>((void*)v1, 0x3F8);
   if (v149 == 0) {
    u64 v150 = self->mUnk630;
    if (v150 != 0) {
     HeapFree((void*)v150);
    }
    At<u64>(self, 0x628) = 0x0;
    self->mUnk630 = 0x0;
   } else {
    u32 v157 = At<u32>(self, 0x62C);
    u64 t75 = (u64)(s32)v149;
    u64 m165;
    u64 m164;
    u32 m170;
    if (!(v157 < v149)) {
     u64 v169 = self->mUnk630;
     m165 = t75;
     m164 = v169;
     goto tail8;
    }
    {
     u64 t76 = (u64)(t75 << 2);
     u64 r17 = Fn__ZnamPKcPv(t76, G_71013B3A56, 0x0);
     u64 v158 = self->mUnk630;
     u64 v159 = (u64)(s32)At<u32>(self, 0x628);
     u64 m156;
     if ((u32)v159 == 0) {
      m156 = v158;
     } else {
      u64 t77 = (u64)(v159 << 2);
      u64 l35 = v158;
      u64 l36 = t77;
      u64 l37 = r17;
      for (;;) {
       u32 v160 = At<u32>((void*)l35, 0x0);
       u64 t78 = (u64)(l36 - 0x4ull);
       At<u32>((void*)l37, 0x0) = v160;
       if (l36 != 0x4ull) {
        u64 nl35 = (u64)((u64)l35 + 0x4);
        u64 nl36 = t78;
        u64 nl37 = (u64)((u64)l37 + 0x4);
        l35 = nl35;
        l36 = nl36;
        l37 = nl37;
        continue;
       } else {
        break;
       }
      }
      u64 v161 = self->mUnk630;
      m156 = v161;
     }
     if (m156 != 0) {
      HeapFree((void*)m156);
     }
     self->mUnk630 = r17;
     At<u32>(self, 0x62C) = v149;
     u64 v168 = (u64)(s32)At<u32>((void*)v1, 0x3F8);
     if ((u32)v168 != 0) {
      m165 = v168;
      m164 = r17;
      goto tail8;
     }
     m170 = 0x0;
     goto tail9;
    }
    tail8:;
    {
     u64 v170 = At<u64>((void*)v1, 0x400);
     u64 t84 = (u64)(v170 + (m165 << 2));
     u64 l38 = m164;
     u64 l39 = v170;
     for (;;) {
      u32 v171 = At<u32>((void*)l39, 0x0);
      At<u32>((void*)l38, 0x0) = v171;
      if ((u8*)((u64)l39 + 0x4) != (u8*)t84) {
       u64 nl38 = (u64)((u64)l38 + 0x4);
       u64 nl39 = (u64)((u64)l39 + 0x4);
       l38 = nl38;
       l39 = nl39;
       continue;
      } else {
       break;
      }
     }
     u32 v172 = At<u32>((void*)v1, 0x3F8);
     m170 = v172;
    }
    tail9:;
    At<u32>(self, 0x628) = m170;
   }
  }
  u32 v173 = At<u32>((void*)v1, 0x408);
  self->mUnk638 = v173;
  if (!((u64)((u64)self + 0x240) == (u64)((u64)v1 + 0x10))) {
   At<u32>(self, 0x640) = 0x0;
   u32 v174 = At<u32>((void*)v1, 0x410);
   if (v174 == 0) {
    u64 v175 = self->mUnk648;
    if (v175 != 0) {
     HeapFree((void*)v175);
    }
    At<u64>(self, 0x640) = 0x0;
    self->mUnk648 = 0x0;
   } else {
    u32 v182 = At<u32>(self, 0x644);
    u64 t90 = (u64)(s32)v174;
    u64 m193;
    u64 m192;
    u32 m198;
    if (!(v182 < v174)) {
     u64 v194 = self->mUnk648;
     m193 = t90;
     m192 = v194;
     goto tail10;
    }
    {
     u64 t91 = (u64)(t90 << 2);
     u64 r20 = Fn__ZnamPKcPv(t91, G_71013B3A56, 0x0);
     u64 v183 = self->mUnk648;
     u64 v184 = (u64)(s32)At<u32>(self, 0x640);
     u64 m184;
     if ((u32)v184 == 0) {
      m184 = v183;
     } else {
      u64 t92 = (u64)(v184 << 2);
      u64 l40 = v183;
      u64 l41 = t92;
      u64 l42 = r20;
      for (;;) {
       u32 v185 = At<u32>((void*)l40, 0x0);
       u64 t93 = (u64)(l41 - 0x4ull);
       At<u32>((void*)l42, 0x0) = v185;
       if (l41 != 0x4ull) {
        u64 nl40 = (u64)((u64)l40 + 0x4);
        u64 nl41 = t93;
        u64 nl42 = (u64)((u64)l42 + 0x4);
        l40 = nl40;
        l41 = nl41;
        l42 = nl42;
        continue;
       } else {
        break;
       }
      }
      u64 v186 = self->mUnk648;
      m184 = v186;
     }
     if (m184 != 0) {
      HeapFree((void*)m184);
     }
     self->mUnk648 = r20;
     At<u32>(self, 0x644) = v174;
     u64 v193 = (u64)(s32)At<u32>((void*)v1, 0x410);
     if ((u32)v193 != 0) {
      m193 = v193;
      m192 = r20;
      goto tail10;
     }
     m198 = 0x0;
     goto tail11;
    }
    tail10:;
    {
     u64 v195 = At<u64>((void*)v1, 0x418);
     u64 t99 = (u64)(v195 + (m193 << 2));
     u64 l43 = m192;
     u64 l44 = v195;
     for (;;) {
      u32 v196 = At<u32>((void*)l44, 0x0);
      At<u32>((void*)l43, 0x0) = v196;
      if ((u8*)((u64)l44 + 0x4) != (u8*)t99) {
       u64 nl43 = (u64)((u64)l43 + 0x4);
       u64 nl44 = (u64)((u64)l44 + 0x4);
       l43 = nl43;
       l44 = nl44;
       continue;
      } else {
       break;
      }
     }
     u32 v197 = At<u32>((void*)v1, 0x410);
     m198 = v197;
    }
    tail11:;
    At<u32>(self, 0x640) = m198;
   }
  }
  if (!((u64)((u64)self + 0x240) == (u64)((u64)v1 + 0x10))) {
   u64 v198 = self->mUnk658;
   self->mUnk650 = 0x0;
   if (v198 != 0) {
    HeapFree((void*)v198);
   }
   u32 v205 = At<u32>((void*)v1, 0x420);
   self->mUnk650 = v205;
   u32 v206 = At<u32>((void*)v1, 0x424);
   self->mUnk654 = v206;
   u64 v207 = At<u64>((void*)v1, 0x428);
   self->mUnk658 = v207;
   At<u64>((void*)v1, 0x420) = 0x0;
   At<u64>((void*)v1, 0x428) = 0x0;
  }
  if (!((u64)((u64)self + 0x240) == (u64)((u64)v1 + 0x10))) {
   At<u32>(self, 0x660) = 0x0;
   u32 v208 = At<u32>((void*)v1, 0x430);
   if (v208 == 0) {
    u64 v209 = self->mUnk668;
    if (v209 != 0) {
     HeapFree((void*)v209);
    }
    At<u64>(self, 0x660) = 0x0;
    self->mUnk668 = 0x0;
   } else {
    u32 v216 = At<u32>(self, 0x664);
    u64 t110 = (u64)(s32)v208;
    u64 m227;
    u64 m226;
    u32 m238;
    if (!(v216 < v208)) {
     u64 v223 = self->mUnk668;
     m227 = t110;
     m226 = v223;
     goto tail12;
    }
    {
     u64 t111 = (u64)(t110 << 4);
     u64 r24 = Fn__ZnamPKcPv(t111, G_71013B3A56, 0x0);
     u64 v217 = self->mUnk668;
     u64 v218 = (u64)(s32)At<u32>(self, 0x660);
     u64 m222;
     if ((u32)v218 != 0) {
      u64 t112 = (u64)(v218 << 4);
      u64 l45 = v217;
      u64 l46 = t112;
      u64 l47 = r24;
      for (;;) {
       u64 v219 = At<u64>((void*)l45, 0x0);
       u64 v220 = At<u64>((void*)l45, 0x8);
       u64 t113 = (u64)(l46 - 0x10ull);
       At<u64>((void*)l47, 0x0) = v219;
       At<u64>((void*)l47, 0x8) = v220;
       if (l46 != 0x10ull) {
        u64 nl45 = (u64)((u64)l45 + 0x10);
        u64 nl46 = t113;
        u64 nl47 = (u64)((u64)l47 + 0x10);
        l45 = nl45;
        l46 = nl46;
        l47 = nl47;
        continue;
       } else {
        break;
       }
      }
      u64 v221 = self->mUnk668;
      m222 = v221;
     } else {
      m222 = v217;
     }
     Fn_Free(m222);
     self->mUnk668 = r24;
     At<u32>(self, 0x664) = v208;
     u64 v222 = (u64)(s32)At<u32>((void*)v1, 0x430);
     if ((u32)v222 != 0) {
      m227 = v222;
      m226 = r24;
      goto tail12;
     }
     m238 = 0x0;
     goto tail13;
    }
    tail12:;
    {
     u64 v224 = At<u64>((void*)v1, 0x438);
     u64 t114 = (u64)(v224 + (m227 << 4));
     u64 t115 = (u64)(t114 - v224);
     u64 t116 = (u64)(t115 - 0x10ull);
     u64 m228;
     u64 m229;
     if ((((u32)t116 >> 4) & 1) != 0) {
      m228 = m226;
      m229 = v224;
     } else {
      u64 v225 = At<u64>((void*)v224, 0x0);
      u64 v226 = At<u64>((void*)v224, 0x8);
      At<u64>((void*)m226, 0x0) = v225;
      At<u64>((void*)m226, 0x8) = v226;
      m228 = (u64)((u64)m226 + 0x10);
      m229 = (u64)((u64)v224 + 0x10);
     }
     if (!(t116 < 0x10ull)) {
      u64 l48 = m228;
      u64 l49 = m229;
      for (;;) {
       u64 v227 = At<u64>((void*)l49, 0x0);
       u64 v228 = At<u64>((void*)l49, 0x8);
       At<u64>((void*)l48, 0x0) = v227;
       At<u64>((void*)l48, 0x8) = v228;
       u64 v229 = At<u64>((void*)l49, 0x10);
       u64 v230 = At<u64>((void*)l49, 0x18);
       At<u64>((void*)l48, 0x10) = v229;
       At<u64>((void*)l48, 0x18) = v230;
       if ((u8*)((u64)l49 + 0x20) != (u8*)t114) {
        u64 nl48 = (u64)((u64)l48 + 0x20);
        u64 nl49 = (u64)((u64)l49 + 0x20);
        l48 = nl48;
        l49 = nl49;
        continue;
       } else {
        break;
       }
      }
     }
     u32 v231 = At<u32>((void*)v1, 0x430);
     m238 = v231;
    }
    tail13:;
    At<u32>(self, 0x660) = m238;
   }
  }
  Fn_7100114B90((u8*)self + 0x670, (u8*)v1 + 0x440);
  Fn_7100114B90((u8*)self + 0x680, (u8*)v1 + 0x450);
  Fn_7100114B90((u8*)self + 0x690, (u8*)v1 + 0x460);
  u64 v232 = At<u64>((void*)v1, 0x478);
  u64 v233 = At<u64>((void*)v1, 0x470);
  self->mUnk6A0 = v233;
  self->mUnk6A8 = v232;
  u64 v234 = At<u64>((void*)v1, 0x480);
  At<u64>((void*)v1, 0x480) = 0x0;
  u64 v235 = self->mUnk6B0;
  if ((u8*)v235 != (u8*)v234) {
   self->mUnk6B0 = v234;
   if (!(v235 == 0)) {
    Fn_NestedBufferArrays_D1Ev(v235);
    HeapFree((void*)v235);
   }
  }
  u64 v242 = At<u64>((void*)v1, 0x488);
  At<u64>((void*)v1, 0x488) = 0x0;
  u64 v243 = self->mUnk6B8;
  if ((u8*)v243 != (u8*)v242) {
   self->mUnk6B8 = v242;
   if (!(v243 == 0)) {
    Fn_FiveBuffers_D1Ev(v243);
    HeapFree((void*)v243);
   }
  }
  u32 v250 = (u32)At<u8>((void*)v1, 0x10);
  self->mUnk240 = (u8)v250;
 }
}
