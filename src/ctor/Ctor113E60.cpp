// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_7100114B90(void*, void*) __asm__("Fn_7100114B90");
void Fn_FiveBuffers_D1Ev(u64) __asm__("_ZN11FiveBuffersD1Ev");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_NestedBufferArrays_D1Ev(u64) __asm__("_ZN18NestedBufferArraysD1Ev");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj113E60 {
 u8 mPad0[0x28];
 u64 mUnk28;  // 0x28
 u8 mPad30[0x18];
 u8 mUnk48;  // 0x48
 u8 mPad49[0x7];
 u64 mUnk50;  // 0x50
 u8 mPad58[0x8];
 u16 mUnk60;  // 0x60
 u8 mPad62[0x6];
 u8 mUnk68;  // 0x68
 u8 mPad69[0x3];
 u32 mUnk6C;  // 0x6C
 f32 mUnk70;  // 0x70
 f32 mUnk74;  // 0x74
 u8 mUnk78;  // 0x78
 u8 mPad79[0x3];
 u32 mUnk7C;  // 0x7C
 u64 mUnk80;  // 0x80
 u64 mUnk88;  // 0x88
 u32 mUnk90;  // 0x90
 u32 mUnk94;  // 0x94
 u8 mPad98[0x80];
 u64 mUnk118;  // 0x118
 u64 mUnk120;  // 0x120
 u8 mPad128[0x48];
 u64 mUnk170;  // 0x170
 f32 mUnk178;  // 0x178
 f32 mUnk17C;  // 0x17C
 u64 mUnk180;  // 0x180
 u64 mUnk188;  // 0x188
 u64 mUnk190;  // 0x190
 f32 mUnk198;  // 0x198
 f32 mUnk19C;  // 0x19C
 f32 mUnk1A0;  // 0x1A0
 f32 mUnk1A4;  // 0x1A4
 f32 mUnk1A8;  // 0x1A8
 f32 mUnk1AC;  // 0x1AC
 f32 mUnk1B0;  // 0x1B0
 f32 mUnk1B4;  // 0x1B4
 f32 mUnk1B8;  // 0x1B8
 f32 mUnk1BC;  // 0x1BC
 f32 mUnk1C0;  // 0x1C0
 u8 mPad1C4[0x50];
 u32 mUnk214;  // 0x214
 u8 mPad218[0x70];
 u32 mUnk288;  // 0x288
 u8 mPad28C[0x70];
 u32 mUnk2FC;  // 0x2FC
 u8 mPad300[0x70];
 u32 mUnk370;  // 0x370
 u8 mPad374[0x74];
 u32 mUnk3E8;  // 0x3E8
 u8 mPad3EC[0x4];
 u32 mUnk3F0;  // 0x3F0
 u8 mPad3F4[0x4];
 u64 mUnk3F8;  // 0x3F8
 u32 mUnk400;  // 0x400
 u8 mPad404[0x4];
 u32 mUnk408;  // 0x408
 u8 mPad40C[0x4];
 u64 mUnk410;  // 0x410
 u32 mUnk418;  // 0x418
 u8 mPad41C[0x4];
 u32 mUnk420;  // 0x420
 u8 mPad424[0x4];
 u64 mUnk428;  // 0x428
 u32 mUnk430;  // 0x430
 u8 mPad434[0x4];
 u32 mUnk438;  // 0x438
 u8 mPad43C[0x4];
 u64 mUnk440;  // 0x440
 u32 mUnk448;  // 0x448
 u8 mPad44C[0x4];
 u32 mUnk450;  // 0x450
 u8 mPad454[0x4];
 u64 mUnk458;  // 0x458
 u32 mUnk460;  // 0x460
 u8 mPad464[0x4];
 u32 mUnk468;  // 0x468
 u8 mPad46C[0x4];
 u64 mUnk470;  // 0x470
 u8 mPad478[0x8];
 u64 mUnk480;  // 0x480
 u32 mUnk488;  // 0x488
 u8 mPad48C[0x4];
 u64 mUnk490;  // 0x490
 u8 mPad498[0x30];
 u64 mUnk4C8;  // 0x4C8
 u64 mUnk4D0;  // 0x4D0
 u64 mUnk4D8;  // 0x4D8
 u64 mUnk4E0;  // 0x4E0
};

u64 Init113E60(Obj113E60* self);

// 0x7100113E60
u64 Init113E60(Obj113E60* self) {
 u32 v0 = (u32)self->mUnk48;
 if (((v0 >> 1) & 1) == 0) {
  u64 v1 = self->mUnk50;
  At<u8>((void*)v1, 0xA) = 0x0;
 } else {
  u64 v2 = self->mUnk50;
  u32 t0 = (u32)(v0 & 0x1u);
  At<u8>((void*)v2, 0xA) = (u8)t0;
  if (!(((v0 >> 0) & 1) == 0)) {
   u32 v3 = (u32)self->mUnk60;
   At<u16>((void*)v2, 0x8) = (u16)v3;
   u64 v4 = self->mUnk28;
   u32 v5 = (u32)At<u8>((void*)v4, 0x61);
   At<u8>((void*)v2, 0xB) = (u8)v5;
  }
 }
 u32 v6 = (u32)self->mUnk48;
 u64 m271;
 if (((v6 >> 1) & 1) == 0) {
  m271 = (u64)(u64)self;
 } else {
  u64 v7 = self->mUnk50;
  u32 v8 = self->mUnk6C;
  At<u32>((void*)v7, 0x14) = v8;
  f32 v9 = self->mUnk70;
  At<f32>((void*)v7, 0x18) = v9;
  f32 v10 = self->mUnk74;
  At<f32>((void*)v7, 0x1C) = v10;
  u32 v11 = (u32)self->mUnk78;
  At<u8>((void*)v7, 0x20) = (u8)v11;
  u64 v12 = self->mUnk80;
  At<u64>((void*)v7, 0x28) = v12;
  u64 v13 = self->mUnk88;
  u32 v14 = self->mUnk90;
  At<u32>((void*)v7, 0x38) = v14;
  At<u64>((void*)v7, 0x30) = v13;
  if (!((u64)((u64)v7 + 0x10) == (u64)((u64)self + 0x68))) {
   u64 v15 = (u64)(s32)self->mUnk94;
   u32 m6;
   if ((u32)v15 == 0) {
    m6 = 0x0;
   } else {
    u64 t1 = (u64)(v15 << 3);
    u64 l0 = (u64)((u64)self + 0x98);
    u64 l1 = (u64)((u64)v7 + 0x40);
    u64 l2 = t1;
    for (;;) {
     u64 v16 = At<u64>((void*)l0, 0x0);
     u64 t2 = (u64)(l2 - 0x8ull);
     At<u64>((void*)l1, 0x0) = v16;
     if (l2 != 0x8ull) {
      u64 nl0 = (u64)((u64)l0 + 0x8);
      u64 nl1 = (u64)((u64)l1 + 0x8);
      u64 nl2 = t2;
      l0 = nl0;
      l1 = nl1;
      l2 = nl2;
      continue;
     } else {
      break;
     }
    }
    u32 v17 = self->mUnk94;
    m6 = v17;
   }
   At<u32>((void*)v7, 0x3C) = m6;
  }
  u64 v18 = self->mUnk118;
  u64 v19 = self->mUnk120;
  At<u64>((void*)v7, 0xC0) = v18;
  At<u64>((void*)v7, 0xC8) = v19;
  u32 v20 = self->mUnk7C;
  At<u32>((void*)v7, 0x24) = v20;
  Fn_memcpy((u8*)v7 + 0xD0, (u8*)self + 0x128, 0x24);
  Fn_memcpy((u8*)v7 + 0xF4, (u8*)self + 0x14C, 0x24);
  u64 v21 = self->mUnk170;
  At<u64>((void*)v7, 0x118) = v21;
  f32 v22 = self->mUnk178;
  At<f32>((void*)v7, 0x120) = v22;
  f32 v23 = self->mUnk17C;
  At<f32>((void*)v7, 0x124) = v23;
  u64 v24 = self->mUnk180;
  At<u64>((void*)v7, 0x128) = v24;
  u64 v25 = self->mUnk188;
  u64 v26 = self->mUnk190;
  At<u64>((void*)v7, 0x130) = v25;
  At<u64>((void*)v7, 0x138) = v26;
  f32 v27 = self->mUnk198;
  At<f32>((void*)v7, 0x140) = v27;
  f32 v28 = self->mUnk19C;
  At<f32>((void*)v7, 0x144) = v28;
  f32 v29 = self->mUnk1A0;
  At<f32>((void*)v7, 0x148) = v29;
  f32 v30 = self->mUnk1A4;
  At<f32>((void*)v7, 0x14C) = v30;
  f32 v31 = self->mUnk1A8;
  At<f32>((void*)v7, 0x150) = v31;
  f32 v32 = self->mUnk1AC;
  At<f32>((void*)v7, 0x154) = v32;
  f32 v33 = self->mUnk1B0;
  At<f32>((void*)v7, 0x158) = v33;
  f32 v34 = self->mUnk1B4;
  At<f32>((void*)v7, 0x15C) = v34;
  f32 v35 = self->mUnk1B8;
  At<f32>((void*)v7, 0x160) = v35;
  f32 v36 = self->mUnk1BC;
  At<f32>((void*)v7, 0x164) = v36;
  Fn_memcpy((u8*)v7 + 0x16C, (u8*)self + 0x1C4, 0x50);
  if (!((u64)((u64)v7 + 0x10) == (u64)((u64)self + 0x68))) {
   u64 v37 = (u64)(s32)self->mUnk214;
   u32 m13;
   if ((u32)v37 == 0) {
    m13 = 0x0;
   } else {
    u64 t3 = (u64)(v37 << 4);
    u64 l4 = (u64)((u64)self + 0x218);
    u8* l5 = (u8*)v7 + 0x1C0;
    u8* e3 = (u8*)((u64)(l5 + (t3)));
    for (;;) {
     u64 v38 = At<u64>((void*)l4, 0x0);
     u64 v39 = At<u64>((void*)l4, 0x8);
     At<u64>(l5, 0x0) = v38;
     At<u64>(l5, 0x8) = v39;
     u8* nl5 = l5 + 0x10;
     if ((u8*)e3 != (u8*)nl5) {
      u64 nl4 = (u64)((u64)l4 + 0x10);
      l4 = nl4;
      l5 = nl5;
      continue;
     } else {
      break;
     }
    }
    u32 v40 = self->mUnk214;
    m13 = v40;
   }
   At<u32>((void*)v7, 0x1BC) = m13;
   u64 v41 = (u64)(s32)self->mUnk288;
   u32 m18;
   if ((u32)v41 == 0) {
    m18 = 0x0;
   } else {
    u64 t5 = (u64)(v41 << 4);
    u8* l7 = (u8*)self + 0x28C;
    u64 l8 = (u64)((u64)v7 + 0x234);
    u8* e6 = (u8*)((u64)(l7 + (t5)));
    for (;;) {
     u64 v42 = At<u64>(l7, 0x0);
     u64 v43 = At<u64>(l7, 0x8);
     At<u64>((void*)l8, 0x0) = v42;
     At<u64>((void*)l8, 0x8) = v43;
     u8* nl7 = l7 + 0x10;
     if ((u8*)e6 != (u8*)nl7) {
      u64 nl8 = (u64)((u64)l8 + 0x10);
      l7 = nl7;
      l8 = nl8;
      continue;
     } else {
      break;
     }
    }
    u32 v44 = self->mUnk288;
    m18 = v44;
   }
   At<u32>((void*)v7, 0x230) = m18;
   u64 v45 = (u64)(s32)self->mUnk2FC;
   u32 m23;
   if ((u32)v45 == 0) {
    m23 = 0x0;
   } else {
    u64 t7 = (u64)(v45 << 4);
    u64 l10 = (u64)((u64)self + 0x300);
    u8* l11 = (u8*)v7 + 0x2A8;
    u8* e9 = (u8*)((u64)(l11 + (t7)));
    for (;;) {
     u64 v46 = At<u64>((void*)l10, 0x0);
     u64 v47 = At<u64>((void*)l10, 0x8);
     At<u64>(l11, 0x0) = v46;
     At<u64>(l11, 0x8) = v47;
     u8* nl11 = l11 + 0x10;
     if ((u8*)e9 != (u8*)nl11) {
      u64 nl10 = (u64)((u64)l10 + 0x10);
      l10 = nl10;
      l11 = nl11;
      continue;
     } else {
      break;
     }
    }
    u32 v48 = self->mUnk2FC;
    m23 = v48;
   }
   At<u32>((void*)v7, 0x2A4) = m23;
   u64 v49 = (u64)(s32)self->mUnk370;
   u32 m28;
   if ((u32)v49 == 0) {
    m28 = 0x0;
   } else {
    u64 t9 = (u64)(v49 << 4);
    u64 l13 = (u64)((u64)self + 0x374);
    u8* l14 = (u8*)v7 + 0x31C;
    u8* e12 = (u8*)((u64)(l14 + (t9)));
    for (;;) {
     u64 v50 = At<u64>((void*)l13, 0x0);
     u64 v51 = At<u64>((void*)l13, 0x8);
     At<u64>(l14, 0x0) = v50;
     At<u64>(l14, 0x8) = v51;
     u8* nl14 = l14 + 0x10;
     if ((u8*)e12 != (u8*)nl14) {
      u64 nl13 = (u64)((u64)l13 + 0x10);
      l13 = nl13;
      l14 = nl14;
      continue;
     } else {
      break;
     }
    }
    u32 v52 = self->mUnk370;
    m28 = v52;
   }
   At<u32>((void*)v7, 0x318) = m28;
  }
  f32 v53 = self->mUnk1C0;
  At<f32>((void*)v7, 0x168) = v53;
  u32 v54 = self->mUnk3E8;
  At<u32>((void*)v7, 0x390) = v54;
  if (!((u64)((u64)v7 + 0x10) == (u64)((u64)self + 0x68))) {
   At<u32>((void*)v7, 0x398) = 0x0;
   u32 v55 = self->mUnk3F0;
   if (v55 == 0) {
    u64 v56 = At<u64>((void*)v7, 0x3A0);
    if (v56 != 0) {
     u64 v57 = G_710182C358;
     u64 v58 = G_710182C348;
     u64 t11 = (u64)(v56 - v58);
     u64 t12 = (u64)(t11 >> 17);
     u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);
     u64 t14 = (u64)((u8*)v57) + t13;
     u64 v59 = At<u64>((void*)t14, 0x0);
     u64 v60 = G_710182C368;
     u64 t15 = (u64)((v59 == 0x0ull) ? v60 : v59);
     if (!(t15 == 0)) {
      u64 v61 = At<u64>((void*)t15, 0x0);
      u64 v62 = At<u64>((void*)v61, 0x30);
      ((void (*)(u64, u64, f32))v62)(t15, v56, v53);
     }
    }
    At<u64>((void*)v7, 0x398) = 0x0;
    At<u64>((void*)v7, 0x3A0) = 0x0;
   } else {
    u32 v63 = At<u32>((void*)v7, 0x39C);
    u64 t16 = (u64)(s32)v55;
    u64 m52;
    u64 m51;
    u32 m57;
    if (!(v63 < v55)) {
     u64 v75 = At<u64>((void*)v7, 0x3A0);
     m52 = t16;
     m51 = v75;
     goto tail0;
    }
    {
     u64 t17 = (u64)(t16 << 2);
     u64 r4 = Fn__ZnamPKcPv(t17, G_71013B3A56, 0x0);
     u64 v64 = At<u64>((void*)v7, 0x3A0);
     u64 v65 = (u64)(s32)At<u32>((void*)v7, 0x398);
     u64 m43;
     if ((u32)v65 == 0) {
      m43 = v64;
     } else {
      u64 t18 = (u64)(v65 << 2);
      u64 l15 = v64;
      u64 l16 = t18;
      u64 l17 = r4;
      for (;;) {
       u32 v66 = At<u32>((void*)l15, 0x0);
       u64 t19 = (u64)(l16 - 0x4ull);
       At<u32>((void*)l17, 0x0) = v66;
       if (l16 != 0x4ull) {
        u64 nl15 = (u64)((u64)l15 + 0x4);
        u64 nl16 = t19;
        u64 nl17 = (u64)((u64)l17 + 0x4);
        l15 = nl15;
        l16 = nl16;
        l17 = nl17;
        continue;
       } else {
        break;
       }
      }
      u64 v67 = At<u64>((void*)v7, 0x3A0);
      m43 = v67;
     }
     if (m43 != 0) {
      u64 v68 = G_710182C358;
      u64 v69 = G_710182C348;
      u64 t20 = (u64)(m43 - v69);
      u64 t21 = (u64)(t20 >> 17);
      u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
      u64 t23 = (u64)((u8*)v68) + t22;
      u64 v70 = At<u64>((void*)t23, 0x0);
      u64 v71 = G_710182C368;
      u64 t24 = (u64)((v70 == 0x0ull) ? v71 : v70);
      if (!(t24 == 0)) {
       u64 v72 = At<u64>((void*)t24, 0x0);
       u64 v73 = At<u64>((void*)v72, 0x30);
       ((void (*)(u64, u64))v73)(t24, m43);
      }
     }
     At<u64>((void*)v7, 0x3A0) = r4;
     At<u32>((void*)v7, 0x39C) = v55;
     u64 v74 = (u64)(s32)self->mUnk3F0;
     if ((u32)v74 != 0) {
      m52 = v74;
      m51 = r4;
      goto tail0;
     }
     m57 = 0x0;
     goto tail1;
    }
    tail0:;
    {
     u64 v76 = self->mUnk3F8;
     u64 t25 = (u64)(v76 + (m52 << 2));
     u64 l18 = m51;
     u64 l19 = v76;
     for (;;) {
      u32 v77 = At<u32>((void*)l19, 0x0);
      At<u32>((void*)l18, 0x0) = v77;
      if ((u8*)t25 != (u8*)((u64)l19 + 0x4)) {
       u64 nl18 = (u64)((u64)l18 + 0x4);
       u64 nl19 = (u64)((u64)l19 + 0x4);
       l18 = nl18;
       l19 = nl19;
       continue;
      } else {
       break;
      }
     }
     u32 v78 = self->mUnk3F0;
     m57 = v78;
    }
    tail1:;
    At<u32>((void*)v7, 0x398) = m57;
   }
  }
  u32 v79 = self->mUnk400;
  At<u32>((void*)v7, 0x3A8) = v79;
  if (!((u64)((u64)v7 + 0x10) == (u64)((u64)self + 0x68))) {
   At<u32>((void*)v7, 0x3B0) = 0x0;
   u32 v80 = self->mUnk408;
   if (v80 == 0) {
    u64 v81 = At<u64>((void*)v7, 0x3B8);
    if (v81 != 0) {
     u64 v82 = G_710182C358;
     u64 v83 = G_710182C348;
     u64 t26 = (u64)(v81 - v83);
     u64 t27 = (u64)(t26 >> 17);
     u64 t28 = (u64)(t27 & 0x7FFFFFFFFFF8ull);
     u64 t29 = (u64)((u8*)v82) + t28;
     u64 v84 = At<u64>((void*)t29, 0x0);
     u64 v85 = G_710182C368;
     u64 t30 = (u64)((v84 == 0x0ull) ? v85 : v84);
     if (!(t30 == 0)) {
      u64 v86 = At<u64>((void*)t30, 0x0);
      u64 v87 = At<u64>((void*)v86, 0x30);
      ((void (*)(u64, u64, f32))v87)(t30, v81, JUNK_S(0));
     }
    }
    At<u64>((void*)v7, 0x3B0) = 0x0;
    At<u64>((void*)v7, 0x3B8) = 0x0;
   } else {
    u32 v88 = At<u32>((void*)v7, 0x3B4);
    u64 t31 = (u64)(s32)v80;
    u64 m80;
    u64 m79;
    u32 m85;
    if (!(v88 < v80)) {
     u64 v100 = At<u64>((void*)v7, 0x3B8);
     m80 = t31;
     m79 = v100;
     goto tail2;
    }
    {
     u64 t32 = (u64)(t31 << 2);
     u64 r7 = Fn__ZnamPKcPv(t32, G_71013B3A56, 0x0);
     u64 v89 = At<u64>((void*)v7, 0x3B8);
     u64 v90 = (u64)(s32)At<u32>((void*)v7, 0x3B0);
     u64 m71;
     if ((u32)v90 == 0) {
      m71 = v89;
     } else {
      u64 t33 = (u64)(v90 << 2);
      u64 l20 = v89;
      u64 l21 = t33;
      u64 l22 = r7;
      for (;;) {
       u32 v91 = At<u32>((void*)l20, 0x0);
       u64 t34 = (u64)(l21 - 0x4ull);
       At<u32>((void*)l22, 0x0) = v91;
       if (l21 != 0x4ull) {
        u64 nl20 = (u64)((u64)l20 + 0x4);
        u64 nl21 = t34;
        u64 nl22 = (u64)((u64)l22 + 0x4);
        l20 = nl20;
        l21 = nl21;
        l22 = nl22;
        continue;
       } else {
        break;
       }
      }
      u64 v92 = At<u64>((void*)v7, 0x3B8);
      m71 = v92;
     }
     if (m71 != 0) {
      u64 v93 = G_710182C358;
      u64 v94 = G_710182C348;
      u64 t35 = (u64)(m71 - v94);
      u64 t36 = (u64)(t35 >> 17);
      u64 t37 = (u64)(t36 & 0x7FFFFFFFFFF8ull);
      u64 t38 = (u64)((u8*)v93) + t37;
      u64 v95 = At<u64>((void*)t38, 0x0);
      u64 v96 = G_710182C368;
      u64 t39 = (u64)((v95 == 0x0ull) ? v96 : v95);
      if (!(t39 == 0)) {
       u64 v97 = At<u64>((void*)t39, 0x0);
       u64 v98 = At<u64>((void*)v97, 0x30);
       ((void (*)(u64, u64))v98)(t39, m71);
      }
     }
     At<u64>((void*)v7, 0x3B8) = r7;
     At<u32>((void*)v7, 0x3B4) = v80;
     u64 v99 = (u64)(s32)self->mUnk408;
     if ((u32)v99 != 0) {
      m80 = v99;
      m79 = r7;
      goto tail2;
     }
     m85 = 0x0;
     goto tail3;
    }
    tail2:;
    {
     u64 v101 = self->mUnk410;
     u64 t40 = (u64)(v101 + (m80 << 2));
     u64 l23 = m79;
     u64 l24 = v101;
     for (;;) {
      u32 v102 = At<u32>((void*)l24, 0x0);
      At<u32>((void*)l23, 0x0) = v102;
      if ((u8*)t40 != (u8*)((u64)l24 + 0x4)) {
       u64 nl23 = (u64)((u64)l23 + 0x4);
       u64 nl24 = (u64)((u64)l24 + 0x4);
       l23 = nl23;
       l24 = nl24;
       continue;
      } else {
       break;
      }
     }
     u32 v103 = self->mUnk408;
     m85 = v103;
    }
    tail3:;
    At<u32>((void*)v7, 0x3B0) = m85;
   }
  }
  u32 v104 = self->mUnk418;
  At<u32>((void*)v7, 0x3C0) = v104;
  if (!((u64)((u64)v7 + 0x10) == (u64)((u64)self + 0x68))) {
   At<u32>((void*)v7, 0x3C8) = 0x0;
   u32 v105 = self->mUnk420;
   if (v105 == 0) {
    u64 v106 = At<u64>((void*)v7, 0x3D0);
    if (v106 != 0) {
     u64 v107 = G_710182C358;
     u64 v108 = G_710182C348;
     u64 t41 = (u64)(v106 - v108);
     u64 t42 = (u64)(t41 >> 17);
     u64 t43 = (u64)(t42 & 0x7FFFFFFFFFF8ull);
     u64 t44 = (u64)((u8*)v107) + t43;
     u64 v109 = At<u64>((void*)t44, 0x0);
     u64 v110 = G_710182C368;
     u64 t45 = (u64)((v109 == 0x0ull) ? v110 : v109);
     if (!(t45 == 0)) {
      u64 v111 = At<u64>((void*)t45, 0x0);
      u64 v112 = At<u64>((void*)v111, 0x30);
      ((void (*)(u64, u64, f32))v112)(t45, v106, JUNK_S(0));
     }
    }
    At<u64>((void*)v7, 0x3C8) = 0x0;
    At<u64>((void*)v7, 0x3D0) = 0x0;
   } else {
    u32 v113 = At<u32>((void*)v7, 0x3CC);
    u64 t46 = (u64)(s32)v105;
    u64 m110;
    u64 m109;
    u32 m115;
    if (!(v113 < v105)) {
     u64 v125 = At<u64>((void*)v7, 0x3D0);
     m110 = t46;
     m109 = v125;
     goto tail4;
    }
    {
     u64 t47 = (u64)(t46 << 2);
     u64 r10 = Fn__ZnamPKcPv(t47, G_71013B3A56, 0x0);
     u64 v114 = At<u64>((void*)v7, 0x3D0);
     u64 v115 = (u64)(s32)At<u32>((void*)v7, 0x3C8);
     u64 m101;
     if ((u32)v115 == 0) {
      m101 = v114;
     } else {
      u64 t48 = (u64)(v115 << 2);
      u64 l25 = v114;
      u64 l26 = t48;
      u64 l27 = r10;
      for (;;) {
       u32 v116 = At<u32>((void*)l25, 0x0);
       u64 t49 = (u64)(l26 - 0x4ull);
       At<u32>((void*)l27, 0x0) = v116;
       if (l26 != 0x4ull) {
        u64 nl25 = (u64)((u64)l25 + 0x4);
        u64 nl26 = t49;
        u64 nl27 = (u64)((u64)l27 + 0x4);
        l25 = nl25;
        l26 = nl26;
        l27 = nl27;
        continue;
       } else {
        break;
       }
      }
      u64 v117 = At<u64>((void*)v7, 0x3D0);
      m101 = v117;
     }
     if (m101 != 0) {
      u64 v118 = G_710182C358;
      u64 v119 = G_710182C348;
      u64 t50 = (u64)(m101 - v119);
      u64 t51 = (u64)(t50 >> 17);
      u64 t52 = (u64)(t51 & 0x7FFFFFFFFFF8ull);
      u64 t53 = (u64)((u8*)v118) + t52;
      u64 v120 = At<u64>((void*)t53, 0x0);
      u64 v121 = G_710182C368;
      u64 t54 = (u64)((v120 == 0x0ull) ? v121 : v120);
      if (!(t54 == 0)) {
       u64 v122 = At<u64>((void*)t54, 0x0);
       u64 v123 = At<u64>((void*)v122, 0x30);
       ((void (*)(u64, u64))v123)(t54, m101);
      }
     }
     At<u64>((void*)v7, 0x3D0) = r10;
     At<u32>((void*)v7, 0x3CC) = v105;
     u64 v124 = (u64)(s32)self->mUnk420;
     if ((u32)v124 != 0) {
      m110 = v124;
      m109 = r10;
      goto tail4;
     }
     m115 = 0x0;
     goto tail5;
    }
    tail4:;
    {
     u64 v126 = self->mUnk428;
     u64 t55 = (u64)(v126 + (m110 << 2));
     u64 l28 = m109;
     u64 l29 = v126;
     for (;;) {
      u32 v127 = At<u32>((void*)l29, 0x0);
      At<u32>((void*)l28, 0x0) = v127;
      if ((u8*)t55 != (u8*)((u64)l29 + 0x4)) {
       u64 nl28 = (u64)((u64)l28 + 0x4);
       u64 nl29 = (u64)((u64)l29 + 0x4);
       l28 = nl28;
       l29 = nl29;
       continue;
      } else {
       break;
      }
     }
     u32 v128 = self->mUnk420;
     m115 = v128;
    }
    tail5:;
    At<u32>((void*)v7, 0x3C8) = m115;
   }
  }
  u32 v129 = self->mUnk430;
  At<u32>((void*)v7, 0x3D8) = v129;
  if (!((u64)((u64)v7 + 0x10) == (u64)((u64)self + 0x68))) {
   At<u32>((void*)v7, 0x3E0) = 0x0;
   u32 v130 = self->mUnk438;
   if (v130 == 0) {
    u64 v131 = At<u64>((void*)v7, 0x3E8);
    if (v131 != 0) {
     u64 v132 = G_710182C358;
     u64 v133 = G_710182C348;
     u64 t56 = (u64)(v131 - v133);
     u64 t57 = (u64)(t56 >> 17);
     u64 t58 = (u64)(t57 & 0x7FFFFFFFFFF8ull);
     u64 t59 = (u64)((u8*)v132) + t58;
     u64 v134 = At<u64>((void*)t59, 0x0);
     u64 v135 = G_710182C368;
     u64 t60 = (u64)((v134 == 0x0ull) ? v135 : v134);
     if (!(t60 == 0)) {
      u64 v136 = At<u64>((void*)t60, 0x0);
      u64 v137 = At<u64>((void*)v136, 0x30);
      ((void (*)(u64, u64, f32))v137)(t60, v131, JUNK_S(0));
     }
    }
    At<u64>((void*)v7, 0x3E0) = 0x0;
    At<u64>((void*)v7, 0x3E8) = 0x0;
   } else {
    u32 v138 = At<u32>((void*)v7, 0x3E4);
    u64 t61 = (u64)(s32)v130;
    u64 m138;
    u64 m137;
    u32 m143;
    if (!(v138 < v130)) {
     u64 v150 = At<u64>((void*)v7, 0x3E8);
     m138 = t61;
     m137 = v150;
     goto tail6;
    }
    {
     u64 t62 = (u64)(t61 << 2);
     u64 r13 = Fn__ZnamPKcPv(t62, G_71013B3A56, 0x0);
     u64 v139 = At<u64>((void*)v7, 0x3E8);
     u64 v140 = (u64)(s32)At<u32>((void*)v7, 0x3E0);
     u64 m129;
     if ((u32)v140 == 0) {
      m129 = v139;
     } else {
      u64 t63 = (u64)(v140 << 2);
      u64 l30 = v139;
      u64 l31 = t63;
      u64 l32 = r13;
      for (;;) {
       u32 v141 = At<u32>((void*)l30, 0x0);
       u64 t64 = (u64)(l31 - 0x4ull);
       At<u32>((void*)l32, 0x0) = v141;
       if (l31 != 0x4ull) {
        u64 nl30 = (u64)((u64)l30 + 0x4);
        u64 nl31 = t64;
        u64 nl32 = (u64)((u64)l32 + 0x4);
        l30 = nl30;
        l31 = nl31;
        l32 = nl32;
        continue;
       } else {
        break;
       }
      }
      u64 v142 = At<u64>((void*)v7, 0x3E8);
      m129 = v142;
     }
     if (m129 != 0) {
      u64 v143 = G_710182C358;
      u64 v144 = G_710182C348;
      u64 t65 = (u64)(m129 - v144);
      u64 t66 = (u64)(t65 >> 17);
      u64 t67 = (u64)(t66 & 0x7FFFFFFFFFF8ull);
      u64 t68 = (u64)((u8*)v143) + t67;
      u64 v145 = At<u64>((void*)t68, 0x0);
      u64 v146 = G_710182C368;
      u64 t69 = (u64)((v145 == 0x0ull) ? v146 : v145);
      if (!(t69 == 0)) {
       u64 v147 = At<u64>((void*)t69, 0x0);
       u64 v148 = At<u64>((void*)v147, 0x30);
       ((void (*)(u64, u64))v148)(t69, m129);
      }
     }
     At<u64>((void*)v7, 0x3E8) = r13;
     At<u32>((void*)v7, 0x3E4) = v130;
     u64 v149 = (u64)(s32)self->mUnk438;
     if ((u32)v149 != 0) {
      m138 = v149;
      m137 = r13;
      goto tail6;
     }
     m143 = 0x0;
     goto tail7;
    }
    tail6:;
    {
     u64 v151 = self->mUnk440;
     u64 t70 = (u64)(v151 + (m138 << 2));
     u64 l33 = m137;
     u64 l34 = v151;
     for (;;) {
      u32 v152 = At<u32>((void*)l34, 0x0);
      At<u32>((void*)l33, 0x0) = v152;
      if ((u8*)t70 != (u8*)((u64)l34 + 0x4)) {
       u64 nl33 = (u64)((u64)l33 + 0x4);
       u64 nl34 = (u64)((u64)l34 + 0x4);
       l33 = nl33;
       l34 = nl34;
       continue;
      } else {
       break;
      }
     }
     u32 v153 = self->mUnk438;
     m143 = v153;
    }
    tail7:;
    At<u32>((void*)v7, 0x3E0) = m143;
   }
  }
  u32 v154 = self->mUnk448;
  At<u32>((void*)v7, 0x3F0) = v154;
  if (!((u64)((u64)v7 + 0x10) == (u64)((u64)self + 0x68))) {
   At<u32>((void*)v7, 0x3F8) = 0x0;
   u32 v155 = self->mUnk450;
   if (v155 == 0) {
    u64 v156 = At<u64>((void*)v7, 0x400);
    if (v156 != 0) {
     u64 v157 = G_710182C358;
     u64 v158 = G_710182C348;
     u64 t71 = (u64)(v156 - v158);
     u64 t72 = (u64)(t71 >> 17);
     u64 t73 = (u64)(t72 & 0x7FFFFFFFFFF8ull);
     u64 t74 = (u64)((u8*)v157) + t73;
     u64 v159 = At<u64>((void*)t74, 0x0);
     u64 v160 = G_710182C368;
     u64 t75 = (u64)((v159 == 0x0ull) ? v160 : v159);
     if (!(t75 == 0)) {
      u64 v161 = At<u64>((void*)t75, 0x0);
      u64 v162 = At<u64>((void*)v161, 0x30);
      ((void (*)(u64, u64, f32))v162)(t75, v156, JUNK_S(0));
     }
    }
    At<u64>((void*)v7, 0x3F8) = 0x0;
    At<u64>((void*)v7, 0x400) = 0x0;
   } else {
    u32 v163 = At<u32>((void*)v7, 0x3FC);
    u64 t76 = (u64)(s32)v155;
    u64 m168;
    u64 m167;
    u32 m173;
    if (!(v163 < v155)) {
     u64 v175 = At<u64>((void*)v7, 0x400);
     m168 = t76;
     m167 = v175;
     goto tail8;
    }
    {
     u64 t77 = (u64)(t76 << 2);
     u64 r16 = Fn__ZnamPKcPv(t77, G_71013B3A56, 0x0);
     u64 v164 = At<u64>((void*)v7, 0x400);
     u64 v165 = (u64)(s32)At<u32>((void*)v7, 0x3F8);
     u64 m159;
     if ((u32)v165 == 0) {
      m159 = v164;
     } else {
      u64 t78 = (u64)(v165 << 2);
      u64 l35 = v164;
      u64 l36 = t78;
      u64 l37 = r16;
      for (;;) {
       u32 v166 = At<u32>((void*)l35, 0x0);
       u64 t79 = (u64)(l36 - 0x4ull);
       At<u32>((void*)l37, 0x0) = v166;
       if (l36 != 0x4ull) {
        u64 nl35 = (u64)((u64)l35 + 0x4);
        u64 nl36 = t79;
        u64 nl37 = (u64)((u64)l37 + 0x4);
        l35 = nl35;
        l36 = nl36;
        l37 = nl37;
        continue;
       } else {
        break;
       }
      }
      u64 v167 = At<u64>((void*)v7, 0x400);
      m159 = v167;
     }
     if (m159 != 0) {
      u64 v168 = G_710182C358;
      u64 v169 = G_710182C348;
      u64 t80 = (u64)(m159 - v169);
      u64 t81 = (u64)(t80 >> 17);
      u64 t82 = (u64)(t81 & 0x7FFFFFFFFFF8ull);
      u64 t83 = (u64)((u8*)v168) + t82;
      u64 v170 = At<u64>((void*)t83, 0x0);
      u64 v171 = G_710182C368;
      u64 t84 = (u64)((v170 == 0x0ull) ? v171 : v170);
      if (!(t84 == 0)) {
       u64 v172 = At<u64>((void*)t84, 0x0);
       u64 v173 = At<u64>((void*)v172, 0x30);
       ((void (*)(u64, u64))v173)(t84, m159);
      }
     }
     At<u64>((void*)v7, 0x400) = r16;
     At<u32>((void*)v7, 0x3FC) = v155;
     u64 v174 = (u64)(s32)self->mUnk450;
     if ((u32)v174 != 0) {
      m168 = v174;
      m167 = r16;
      goto tail8;
     }
     m173 = 0x0;
     goto tail9;
    }
    tail8:;
    {
     u64 v176 = self->mUnk458;
     u64 t85 = (u64)(v176 + (m168 << 2));
     u64 l38 = m167;
     u64 l39 = v176;
     for (;;) {
      u32 v177 = At<u32>((void*)l39, 0x0);
      At<u32>((void*)l38, 0x0) = v177;
      if ((u8*)t85 != (u8*)((u64)l39 + 0x4)) {
       u64 nl38 = (u64)((u64)l38 + 0x4);
       u64 nl39 = (u64)((u64)l39 + 0x4);
       l38 = nl38;
       l39 = nl39;
       continue;
      } else {
       break;
      }
     }
     u32 v178 = self->mUnk450;
     m173 = v178;
    }
    tail9:;
    At<u32>((void*)v7, 0x3F8) = m173;
   }
  }
  u32 v179 = self->mUnk460;
  At<u32>((void*)v7, 0x408) = v179;
  if (!((u64)((u64)v7 + 0x10) == (u64)((u64)self + 0x68))) {
   At<u32>((void*)v7, 0x410) = 0x0;
   u32 v180 = self->mUnk468;
   if (v180 == 0) {
    u64 v181 = At<u64>((void*)v7, 0x418);
    if (v181 != 0) {
     u64 v182 = G_710182C358;
     u64 v183 = G_710182C348;
     u64 t86 = (u64)(v181 - v183);
     u64 t87 = (u64)(t86 >> 17);
     u64 t88 = (u64)(t87 & 0x7FFFFFFFFFF8ull);
     u64 t89 = (u64)((u8*)v182) + t88;
     u64 v184 = At<u64>((void*)t89, 0x0);
     u64 v185 = G_710182C368;
     u64 t90 = (u64)((v184 == 0x0ull) ? v185 : v184);
     if (!(t90 == 0)) {
      u64 v186 = At<u64>((void*)t90, 0x0);
      u64 v187 = At<u64>((void*)v186, 0x30);
      ((void (*)(u64, u64, f32))v187)(t90, v181, JUNK_S(0));
     }
    }
    At<u64>((void*)v7, 0x410) = 0x0;
    At<u64>((void*)v7, 0x418) = 0x0;
   } else {
    u32 v188 = At<u32>((void*)v7, 0x414);
    u64 t91 = (u64)(s32)v180;
    u64 m196;
    u64 m195;
    u32 m201;
    if (!(v188 < v180)) {
     u64 v200 = At<u64>((void*)v7, 0x418);
     m196 = t91;
     m195 = v200;
     goto tail10;
    }
    {
     u64 t92 = (u64)(t91 << 2);
     u64 r19 = Fn__ZnamPKcPv(t92, G_71013B3A56, 0x0);
     u64 v189 = At<u64>((void*)v7, 0x418);
     u64 v190 = (u64)(s32)At<u32>((void*)v7, 0x410);
     u64 m187;
     if ((u32)v190 == 0) {
      m187 = v189;
     } else {
      u64 t93 = (u64)(v190 << 2);
      u64 l40 = v189;
      u64 l41 = t93;
      u64 l42 = r19;
      for (;;) {
       u32 v191 = At<u32>((void*)l40, 0x0);
       u64 t94 = (u64)(l41 - 0x4ull);
       At<u32>((void*)l42, 0x0) = v191;
       if (l41 != 0x4ull) {
        u64 nl40 = (u64)((u64)l40 + 0x4);
        u64 nl41 = t94;
        u64 nl42 = (u64)((u64)l42 + 0x4);
        l40 = nl40;
        l41 = nl41;
        l42 = nl42;
        continue;
       } else {
        break;
       }
      }
      u64 v192 = At<u64>((void*)v7, 0x418);
      m187 = v192;
     }
     if (m187 != 0) {
      u64 v193 = G_710182C358;
      u64 v194 = G_710182C348;
      u64 t95 = (u64)(m187 - v194);
      u64 t96 = (u64)(t95 >> 17);
      u64 t97 = (u64)(t96 & 0x7FFFFFFFFFF8ull);
      u64 t98 = (u64)((u8*)v193) + t97;
      u64 v195 = At<u64>((void*)t98, 0x0);
      u64 v196 = G_710182C368;
      u64 t99 = (u64)((v195 == 0x0ull) ? v196 : v195);
      if (!(t99 == 0)) {
       u64 v197 = At<u64>((void*)t99, 0x0);
       u64 v198 = At<u64>((void*)v197, 0x30);
       ((void (*)(u64, u64))v198)(t99, m187);
      }
     }
     At<u64>((void*)v7, 0x418) = r19;
     At<u32>((void*)v7, 0x414) = v180;
     u64 v199 = (u64)(s32)self->mUnk468;
     if ((u32)v199 != 0) {
      m196 = v199;
      m195 = r19;
      goto tail10;
     }
     m201 = 0x0;
     goto tail11;
    }
    tail10:;
    {
     u64 v201 = self->mUnk470;
     u64 t100 = (u64)(v201 + (m196 << 2));
     u64 l43 = m195;
     u64 l44 = v201;
     for (;;) {
      u32 v202 = At<u32>((void*)l44, 0x0);
      At<u32>((void*)l43, 0x0) = v202;
      if ((u8*)t100 != (u8*)((u64)l44 + 0x4)) {
       u64 nl43 = (u64)((u64)l43 + 0x4);
       u64 nl44 = (u64)((u64)l44 + 0x4);
       l43 = nl43;
       l44 = nl44;
       continue;
      } else {
       break;
      }
     }
     u32 v203 = self->mUnk468;
     m201 = v203;
    }
    tail11:;
    At<u32>((void*)v7, 0x410) = m201;
   }
  }
  if (!((u64)((u64)v7 + 0x10) == (u64)((u64)self + 0x68))) {
   u64 v204 = At<u64>((void*)v7, 0x428);
   At<u32>((void*)v7, 0x420) = 0x0;
   if (v204 != 0) {
    u64 v205 = G_710182C358;
    u64 v206 = G_710182C348;
    u64 t101 = (u64)(v204 - v206);
    u64 t102 = (u64)(t101 >> 17);
    u64 t103 = (u64)(t102 & 0x7FFFFFFFFFF8ull);
    u64 t104 = (u64)((u8*)v205) + t103;
    u64 v207 = At<u64>((void*)t104, 0x0);
    u64 v208 = G_710182C368;
    u64 t105 = (u64)((v207 == 0x0ull) ? v208 : v207);
    if (!(t105 == 0)) {
     u64 v209 = At<u64>((void*)t105, 0x0);
     u64 v210 = At<u64>((void*)v209, 0x30);
     ((void (*)(u64, u64, f32))v210)(t105, v204, JUNK_S(0));
    }
   }
   u32 v211 = At<u32>(self, 0x478);
   At<u32>((void*)v7, 0x420) = v211;
   u32 v212 = At<u32>(self, 0x47C);
   At<u32>((void*)v7, 0x424) = v212;
   u64 v213 = self->mUnk480;
   At<u64>((void*)v7, 0x428) = v213;
   At<u64>(self, 0x478) = 0x0;
   self->mUnk480 = 0x0;
  }
  if (!((u64)((u64)v7 + 0x10) == (u64)((u64)self + 0x68))) {
   At<u32>((void*)v7, 0x430) = 0x0;
   u32 v214 = self->mUnk488;
   if (v214 == 0) {
    u64 v215 = At<u64>((void*)v7, 0x438);
    if (v215 != 0) {
     u64 v216 = G_710182C358;
     u64 v217 = G_710182C348;
     u64 t106 = (u64)(v215 - v217);
     u64 t107 = (u64)(t106 >> 17);
     u64 t108 = (u64)(t107 & 0x7FFFFFFFFFF8ull);
     u64 t109 = (u64)((u8*)v216) + t108;
     u64 v218 = At<u64>((void*)t109, 0x0);
     u64 v219 = G_710182C368;
     u64 t110 = (u64)((v218 == 0x0ull) ? v219 : v218);
     if (!(t110 == 0)) {
      u64 v220 = At<u64>((void*)t110, 0x0);
      u64 v221 = At<u64>((void*)v220, 0x30);
      ((void (*)(u64, u64, f32))v221)(t110, v215, JUNK_S(0));
     }
    }
    At<u64>((void*)v7, 0x430) = 0x0;
    At<u64>((void*)v7, 0x438) = 0x0;
   } else {
    u32 v222 = At<u32>((void*)v7, 0x434);
    u64 t111 = (u64)(s32)v214;
    u64 m230;
    u64 m229;
    u32 m241;
    if (!(v222 < v214)) {
     u64 v229 = At<u64>((void*)v7, 0x438);
     m230 = t111;
     m229 = v229;
     goto tail12;
    }
    {
     u64 t112 = (u64)(t111 << 4);
     u64 r23 = Fn__ZnamPKcPv(t112, G_71013B3A56, 0x0);
     u64 v223 = At<u64>((void*)v7, 0x438);
     u64 v224 = (u64)(s32)At<u32>((void*)v7, 0x430);
     u64 m225;
     if ((u32)v224 != 0) {
      u64 t113 = (u64)(v224 << 4);
      u64 l45 = v223;
      u64 l46 = t113;
      u64 l47 = r23;
      for (;;) {
       u64 v225 = At<u64>((void*)l45, 0x0);
       u64 v226 = At<u64>((void*)l45, 0x8);
       u64 t114 = (u64)(l46 - 0x10ull);
       At<u64>((void*)l47, 0x0) = v225;
       At<u64>((void*)l47, 0x8) = v226;
       if (l46 != 0x10ull) {
        u64 nl45 = (u64)((u64)l45 + 0x10);
        u64 nl46 = t114;
        u64 nl47 = (u64)((u64)l47 + 0x10);
        l45 = nl45;
        l46 = nl46;
        l47 = nl47;
        continue;
       } else {
        break;
       }
      }
      u64 v227 = At<u64>((void*)v7, 0x438);
      m225 = v227;
     } else {
      m225 = v223;
     }
     Fn_Free(m225);
     At<u64>((void*)v7, 0x438) = r23;
     At<u32>((void*)v7, 0x434) = v214;
     u64 v228 = (u64)(s32)self->mUnk488;
     if ((u32)v228 != 0) {
      m230 = v228;
      m229 = r23;
      goto tail12;
     }
     m241 = 0x0;
     goto tail13;
    }
    tail12:;
    {
     u64 v230 = self->mUnk490;
     u64 t115 = (u64)(v230 + (m230 << 4));
     u64 t116 = (u64)(t115 - v230);
     u64 t117 = (u64)(t116 - 0x10ull);
     u64 m231;
     u64 m232;
     if ((((u32)t117 >> 4) & 1) != 0) {
      m231 = m229;
      m232 = v230;
     } else {
      u64 v231 = At<u64>((void*)v230, 0x0);
      u64 v232 = At<u64>((void*)v230, 0x8);
      At<u64>((void*)m229, 0x0) = v231;
      At<u64>((void*)m229, 0x8) = v232;
      m231 = (u64)((u64)m229 + 0x10);
      m232 = (u64)((u64)v230 + 0x10);
     }
     if (!(t117 < 0x10ull)) {
      u64 l48 = m231;
      u64 l49 = m232;
      for (;;) {
       u64 v233 = At<u64>((void*)l49, 0x0);
       u64 v234 = At<u64>((void*)l49, 0x8);
       At<u64>((void*)l48, 0x0) = v233;
       At<u64>((void*)l48, 0x8) = v234;
       u64 v235 = At<u64>((void*)l49, 0x10);
       u64 v236 = At<u64>((void*)l49, 0x18);
       At<u64>((void*)l48, 0x10) = v235;
       At<u64>((void*)l48, 0x18) = v236;
       if ((u8*)t115 != (u8*)((u64)l49 + 0x20)) {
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
     u32 v237 = self->mUnk488;
     m241 = v237;
    }
    tail13:;
    At<u32>((void*)v7, 0x430) = m241;
   }
  }
  Fn_7100114B90((u8*)v7 + 0x440, (u8*)self + 0x498);
  Fn_7100114B90((u8*)v7 + 0x450, (u8*)self + 0x4A8);
  u64 r27 = Fn_7100114B90((u8*)v7 + 0x460, (u8*)self + 0x4B8);
  u64 v238 = self->mUnk4D0;
  u64 v239 = self->mUnk4C8;
  At<u64>((void*)v7, 0x470) = v239;
  At<u64>((void*)v7, 0x478) = v238;
  u64 v240 = self->mUnk4D8;
  self->mUnk4D8 = 0x0;
  u64 v241 = At<u64>((void*)v7, 0x480);
  u64 m259;
  if ((u8*)v240 != (u8*)v241) {
   At<u64>((void*)v7, 0x480) = v240;
   u64 m257;
   if (v241 == 0) {
    m257 = r27;
   } else {
    Fn_NestedBufferArrays_D1Ev(v241);
    u64 v242 = G_710182C358;
    u64 v243 = G_710182C348;
    u64 t118 = (u64)(v241 - v243);
    u64 t119 = (u64)(t118 >> 17);
    u64 t120 = (u64)(t119 & 0x7FFFFFFFFFF8ull);
    u64 t121 = (u64)((u8*)v242) + t120;
    u64 v244 = At<u64>((void*)t121, 0x0);
    u64 v245 = G_710182C368;
    u64 t122 = (u64)((v244 == 0x0ull) ? v245 : v244);
    u64 m255;
    if (t122 == 0) {
     m255 = t122;
    } else {
     u64 v246 = At<u64>((void*)t122, 0x0);
     u64 v247 = At<u64>((void*)v246, 0x30);
     u64 r29 = ((u64 (*)(u64, u64))v247)(t122, v241);
     m255 = r29;
    }
    m257 = m255;
   }
   m259 = m257;
  } else {
   m259 = r27;
  }
  u64 v248 = self->mUnk4E0;
  self->mUnk4E0 = 0x0;
  u64 v249 = At<u64>((void*)v7, 0x488);
  u64 m269;
  if ((u8*)v248 != (u8*)v249) {
   At<u64>((void*)v7, 0x488) = v248;
   u64 m267;
   if (v249 == 0) {
    m267 = m259;
   } else {
    Fn_FiveBuffers_D1Ev(v249);
    u64 v250 = G_710182C358;
    u64 v251 = G_710182C348;
    u64 t123 = (u64)(v249 - v251);
    u64 t124 = (u64)(t123 >> 17);
    u64 t125 = (u64)(t124 & 0x7FFFFFFFFFF8ull);
    u64 t126 = (u64)((u8*)v250) + t125;
    u64 v252 = At<u64>((void*)t126, 0x0);
    u64 v253 = G_710182C368;
    u64 t127 = (u64)((v252 == 0x0ull) ? v253 : v252);
    u64 m265;
    if (t127 == 0) {
     m265 = t127;
    } else {
     u64 v254 = At<u64>((void*)t127, 0x0);
     u64 v255 = At<u64>((void*)v254, 0x30);
     u64 r31 = ((u64 (*)(u64, u64))v255)(t127, v249);
     m265 = r31;
    }
    m267 = m265;
   }
   m269 = m267;
  } else {
   m269 = m259;
  }
  u32 v256 = (u32)self->mUnk68;
  At<u8>((void*)v7, 0x10) = (u8)v256;
  self->mUnk68 = 0x0;
  m271 = m269;
 }
 return m271;
}
