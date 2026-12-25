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

extern u8 G_71001CAE3C[] __asm__("g_71001CAE3C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017CD450[] __asm__("g_71017CD450");
extern u8 G_71017CD4C8[] __asm__("g_71017CD4C8");
extern u8 G_71017CD4F8[] __asm__("g_71017CD4F8");
extern u8 G_71017CD528[] __asm__("g_71017CD528");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u32 G_710190650C __asm__("g_710190650C");
void Fn_7100248D1C(void*, void*, u64, u64) __asm__("_ZN10SmallArrayIjLi32EE6InsertEPKjS2_S2_");
Pair2 Fn_71002490A4(void*, void*, u64, u64) __asm__("_ZN10SmallArrayIbLi32EE6InsertEPKbS2_S2_");
u64 Fn_710085F068(u64, void*) __asm__("Fn_710085F068");
void Fn_710085F0F8(u64, void*) __asm__("Fn_710085F0F8");
Pair2 Fn_710085F174(u64, u64) __asm__("Fn_710085F174");
u64 Fn_710085F290(u64, void*) __asm__("Fn_710085F290");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_FreeKeyRefArray(u64) __asm__("_Z15FreeKeyRefArrayP11KeyRefArray");
void Fn_IndexWordArrays_Reserve(void*, u32) __asm__("_ZN15IndexWordArrays7ReserveEm");
Pair2 Fn_Init6AADFC(void*, u64) __asm__("_Z10Init6AADFCP9Obj6AADFCm");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj85E360 {
 void* mUnk00;  // 0x00
 u8 mUnk08;  // 0x08
 u8 mPad9[0x7];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x3];
 u64 mUnk20;  // 0x20
 u8 mUnk28;  // 0x28
 u8 mPad29[0x7];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x8];
 u64 mUnk40;  // 0x40
 u64 mUnk48;  // 0x48
 u64 mUnk50;  // 0x50
 u64 mUnk58;  // 0x58
 u64 mUnk60;  // 0x60
 void* mUnk68;  // 0x68
 void* mUnk70;  // 0x70
 u64 mUnk78;  // 0x78
 u64 mUnk80;  // 0x80
 u64 mUnk88;  // 0x88
 u64 mUnk90;  // 0x90
 u64 mUnk98;  // 0x98
 u64 mUnkA0;  // 0xA0
 u64 mUnkA8;  // 0xA8
 u32 mUnkB0;  // 0xB0
 u8 mPadB4[0x4];
 u64 mUnkB8;  // 0xB8
 u64 mUnkC0;  // 0xC0
 u8 mPadC8[0x8];
 u64 mUnkD0;  // 0xD0
 u64 mUnkD8;  // 0xD8
 u64 mUnkE0;  // 0xE0
 u8 mPadE8[0x8];
 u64 mUnkF0;  // 0xF0
 u8 mPadF8[0x8];
 u64 mUnk100;  // 0x100
 u8 mPad108[0x8];
 u64 mUnk110;  // 0x110
 u64 mUnk118;  // 0x118
 u64 mUnk120;  // 0x120
 u64 mUnk128;  // 0x128
 u8 mPad130[0x28];
 u64 mUnk158;  // 0x158
 u64 mUnk160;  // 0x160
 u64 mUnk168;  // 0x168
 u64 mUnk170;  // 0x170
 u8 mPad178[0x10];
 u32 mUnk188;  // 0x188
 u8 mPad18C[0x84];
 u64 mUnk210;  // 0x210
 u64 mUnk218;  // 0x218
 void* mUnk220;  // 0x220
 u64 mUnk228;  // 0x228
 u64 mUnk230;  // 0x230
 u64 mUnk238;  // 0x238
 u64 mUnk240;  // 0x240
 u64 mUnk248;  // 0x248
 void* mUnk250;  // 0x250
 void* mUnk258;  // 0x258
 u8 mPad260[0x1C];
 u32 mUnk27C;  // 0x27C
 void* mUnk280;  // 0x280
 u8 mPad288[0x28];
 void* mUnk2B0;  // 0x2B0
 u8 mPad2B8[0x28];
 void* mUnk2E0;  // 0x2E0
 u8 mPad2E8[0x28];
 void* mUnk310;  // 0x310
 u8 mPad318[0x28];
 u64 mUnk340;  // 0x340
 u8 mPad348[0x28];
 void* mUnk370;  // 0x370
 void* mUnk378;  // 0x378
 u8 mPad380[0x1C];
 u32 mUnk39C;  // 0x39C
 void* mUnk3A0;  // 0x3A0
 u8 mPad3A8[0x30];
 void* mUnk3D8;  // 0x3D8
 u8 mPad3E0[0x30];
 void* mUnk410;  // 0x410
 u8 mPad418[0x30];
 void* mUnk448;  // 0x448
 u8 mPad450[0x30];
 u64 mUnk480;  // 0x480
 u8 mPad488[0x30];
 u64 mUnk4B8;  // 0x4B8
 u64 mUnk4C0;  // 0x4C0
 u32 mUnk4C8;  // 0x4C8
 u8 mUnk4CC;  // 0x4CC
 u8 mPad4CD[0x3];
 u32 mUnk4D0;  // 0x4D0
 u8 mPad4D4[0x84];
 u64 mUnk558;  // 0x558
 u64 mUnk560;  // 0x560
 void* mUnk568;  // 0x568
 u32 mUnk570;  // 0x570
 u8 mUnk574;  // 0x574
 u8 mPad575[0x3];
 u32 mUnk578;  // 0x578
 u8 mPad57C[0x24];
 u64 mUnk5A0;  // 0x5A0
 u64 mUnk5A8;  // 0x5A8
 void* mUnk5B0;  // 0x5B0
 u8 mPad5B8[0x8];
 u64 mUnk5C0;  // 0x5C0
 u64 mUnk5C8;  // 0x5C8
 u32 mUnk5D0;  // 0x5D0
 u32 mUnk5D4;  // 0x5D4
 u8 mPad5D8[0x14];
 u8 mUnk5EC;  // 0x5EC
 u8 mPad5ED[0x17];
 u8 mUnk604;  // 0x604
 u8 mPad605[0x3];
 u32 mUnk608;  // 0x608
 u8 mPad60C[0x47BC];
 u64 mUnk4DC8;  // 0x4DC8
 u64 mUnk4DD0;  // 0x4DD0
 u64 mUnk4DD8;  // 0x4DD8
};

void Fn_710085E360(Obj85E360* self, u8* a1) __asm__("Fn_710085E360");

// 0x710085E360
void Fn_710085E360(Obj85E360* self, u8* a1) {
 alignas(8) u8 loc8[0x18];
 alignas(16) u8 loc20[0x80];
 self->mUnk00 = G_71017BDA60;
 u32 v0 = (u32)At<u8>(a1, 0x40);
 self->mUnk08 = (u8)v0;
 u64 v1 = At<u64>(a1, 0x48);
 self->mUnk10 = v1;
 At<u8>(a1, 0x40) = 0x0;
 u32 v2 = At<u32>(a1, 0x18);
 self->mUnk18 = v2;
 u32 v3 = (u32)self->mUnk1C;
 u32 t0 = (u32)(v3 & 0xF8u);
 self->mUnk1C = (u8)t0;
 u32 v4 = (u32)At<u8>(a1, 0x3C);
 self->mUnk20 = 0x0;
 u32 t1 = (u32)(0xD0u | (v4 << 3));
 self->mUnk1C = (u8)t1;
 u32 v5 = (u32)At<u8>(a1, 0x50);
 self->mUnk28 = (u8)v5;
 u64 v6 = At<u64>(a1, 0x58);
 self->mUnk30 = v6;
 At<u8>(a1, 0x50) = 0x0;
 u64 v7 = self->mUnk30;
 self->mUnk00 = G_71017CD450;
 self->mUnk40 = 0x0;
 self->mUnk48 = 0x0;
 self->mUnk50 = 0x0;
 self->mUnk58 = 0x0;
 self->mUnk60 = 0x0;
 self->mUnk68 = self;
 self->mUnk80 = 0x0;
 self->mUnk88 = 0x0;
 self->mUnk90 = 0x0;
 self->mUnk98 = 0x0;
 self->mUnkA0 = 0x0;
 self->mUnkA8 = 0xFFFFFFFFFFFFFFFF;
 self->mUnk70 = G_71001CAE3C;
 self->mUnk78 = 0x0;
 self->mUnkB0 = 0xFFFFFFFF;
 u64 v8 = At<u64>((void*)v7, 0x8);
 u64 v9 = (u64)Got_7101822E08;
 u64 m18;
 u64 m38;
 if (!(v8 != 0)) {
  At<u8>(loc20, 0x10) = 0x0;
  At<u64>(loc20, 0x18) = 0x0;
  m18 = (u64)((u64)v7 + 0x8);
  goto tail0;
 }
 {
  u64 v10 = At<u64>((void*)v8, 0x0);
  u64 v11 = At<u64>((void*)v10, 0x28);
  new ((loc20 + 0x10)) Result(((Result (*)(u64, void*))v11)(v8, (u8*)v7 + 0x8));
  u32 v12 = (u32)At<u8>(loc20, 0x10);
  u64 m4;
  if (v12 == 0) {
   m18 = 0x0;
   goto tail0;
  }
  {
   u64 v13 = At<u64>(loc20, 0x18);
   At<u8>(loc20, 0x10) = 0x0;
   self->mUnkC0 = 0x0;
   self->mUnkB8 = v13;
   if (v13 == 0) {
    goto tail1;
   }
   Pair2 p1 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
   u64 r1 = p1.x;
   u64 y1 = p1.y;
   At<u64>((void*)r1, 0x10) = v13;
   At<u32>((void*)r1, 0x8) = 0x1;
   At<void*>((void*)r1, 0x0) = G_71017CD4C8;
   self->mUnkC0 = r1;
   m4 = y1;
   goto tail2;
  }
  tail1:;
  {
   self->mUnkC0 = v9;
   __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m4 = 0x0;
  }
  tail2:;
  m38 = m4;
  goto tail3;
 }
 tail0:;
 {
  self->mUnkB8 = 0x0;
  self->mUnkC0 = 0x0;
  self->mUnkC0 = v9;
  __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m38 = m18;
 }
 tail3:;
 u32 v14 = (u32)At<u8>(loc20, 0x10);
 u64 t10 = (u64)((u64)(u64)self + 0x4DE4ull);
 if (v14 != 0) {
  u64 v15 = At<u64>(loc20, 0x18);  // cold
  if (!(v15 == 0)) {  // cold
   u64 v16 = At<u64>((void*)v15, 0x0);  // cold
   u64 v17 = At<u64>((void*)v16, 0x8);  // cold
   ((void (*)(u64, u64))v17)(v15, m38);  // cold
  }
 }
 At<u64>(self, 0xC8) = 0x0;
 self->mUnkD0 = 0x0;
 self->mUnkD8 = 0x0;
 At<void*>(loc8, 0x0) = (u8*)self + 0xC8;
 self->mUnkE0 = v9;
 __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 At<u64>(self, 0xE8) = 0x0;
 At<u64>(self, 0xF8) = 0x0;
 At<void*>(loc8, 0x10) = (u8*)self + 0xF8;
 At<u64>(self, 0x108) = 0x0;
 At<void*>(loc8, 0x8) = (u8*)self + 0x108;
 self->mUnk120 = 0xFFFFFFFFFFFFFFFF;
 self->mUnk128 = 0xFFFFFFFF;
 self->mUnk220 = (u8*)self + 0x190;
 self->mUnk228 = 0x0;
 self->mUnk250 = (u8*)self + 0x280;
 self->mUnk258 = (u8*)self + 0x280;
 u64 v18 = self->mUnk30;
 self->mUnk2B0 = (u8*)self + 0x2E0;
 self->mUnk3A0 = (u8*)self + 0x3D8;
 self->mUnk2E0 = (u8*)self + 0x310;
 self->mUnk3D8 = (u8*)self + 0x410;
 self->mUnk310 = (u8*)self + 0x340;
 At<u64>(self, 0x264) = 0x0;
 At<u64>(self, 0x26C) = 0x0;
 At<u64>(self, 0x274) = 0x0;
 self->mUnk410 = (u8*)self + 0x448;
 self->mUnk100 = 0x0;
 self->mUnkF0 = 0x0;
 self->mUnk4C8 = 0x0;
 self->mUnk188 = 0x0;
 At<u64>(self, 0x178) = 0x0;
 At<u64>(self, 0x17D) = 0x0;
 self->mUnk280 = (u8*)self + 0x2B0;
 self->mUnk340 = 0x0;
 self->mUnk27C = 0x0;
 self->mUnk448 = (u8*)self + 0x480;
 self->mUnk480 = 0x0;
 self->mUnk370 = (u8*)self + 0x3A0;
 self->mUnk378 = (u8*)self + 0x3A0;
 At<u64>(self, 0x384) = 0x0;
 At<u64>(self, 0x38C) = 0x0;
 At<u64>(self, 0x394) = 0x0;
 self->mUnk39C = 0x0;
 self->mUnk4C0 = 0x0;
 self->mUnk4B8 = 0x0;
 self->mUnk4CC = 0x0;
 self->mUnk4D0 = 0x0;
 self->mUnk558 = 0x0;
 self->mUnk560 = 0x0;
 self->mUnk568 = (u8*)self + 0x4D4;
 self->mUnk110 = 0x0;
 self->mUnk118 = 0x0;
 self->mUnk210 = 0x0;
 self->mUnk218 = 0x0;
 self->mUnk158 = 0x0;
 self->mUnk160 = 0x0;
 self->mUnk168 = 0x0;
 self->mUnk170 = 0x0;
 self->mUnk230 = 0x0;
 self->mUnk238 = 0x0;
 self->mUnk240 = 0x0;
 self->mUnk248 = 0x0;
 u64 v19 = At<u64>((void*)v18, 0xD8);
 u64 v20 = (u64)(s32)At<u32>((void*)v18, 0x38);
 u64 t15 = (u64)(v19 + (v20 << 2));
 Fn_7100248D1C((u8*)self + 0x4C8, (u8*)self + 0x4D4, v19, t15);
 self->mUnk570 = 0x0;
 self->mUnk574 = 0x0;
 self->mUnk578 = 0x0;
 self->mUnk5A0 = 0x0;
 self->mUnk5A8 = 0x0;
 self->mUnk5B0 = (u8*)self + 0x57C;
 u64 v21 = At<u64>((void*)v18, 0x120);
 u64 v22 = (u64)(s32)At<u32>((void*)v18, 0xE0);
 u64 t16 = (u64)(v21 + v22);
 Pair2 p4 = Fn_71002490A4((u8*)self + 0x570, (u8*)self + 0x57C, v21, t16);
 u64 r4 = p4.x;
 u64 y4 = p4.y;
 u64 v23 = At<u64>((void*)v18, 0x130);
 u64 v24 = At<u64>((void*)v18, 0x138);
 self->mUnk5C0 = v23;
 u64 v25 = self->mUnk30;
 self->mUnk5C8 = v24;
 u32 v26 = At<u32>((void*)v25, 0x140);
 self->mUnk5EC = 0x0;
 self->mUnk604 = 0x0;
 self->mUnk608 = 0x0;
 self->mUnk4DD8 = 0x0;
 self->mUnk4DD0 = 0x0;
 self->mUnk4DC8 = 0x0;
 At<u32>((void*)t10, 0x8) = 0x0;
 self->mUnk5D0 = v26;
 u32 v27 = G_710190650C;
 self->mUnk5D4 = v27;
 u64 t17 = (u64)((u64)((u64)self + 0xE8) + 0x4CE0ull);
 At<u32>((void*)t17, 0x18) = 0x0;
 At<u64>((void*)t10, 0x0) = 0x7F7FFFFF7F7FFFFF;
 u32 v28 = (u32)At<u8>((void*)v25, 0x1BC);
 At<u8>((void*)t10, 0xC) = (u8)v28;
 u64 t18 = (u64)((u64)((u64)self + 0xE8) + 0x4D09ull);
 At<u64>((void*)t18, 0x0) = 0x0;
 At<u8>((void*)t18, 0x8) = 0x0;
 u32 v29 = At<u32>(self, 0xEC);
 u32 v30 = At<u32>((void*)v25, 0x158);
 u32 m173;
 u64 m174;
 u64 m165;
 u64 m166;
 if (v29 >= v30) {
  m173 = v30;
  m174 = v25;
  m165 = r4;
  m166 = y4;
 } else {
  u64 t19 = (u64)(s32)v30;
  u64 t20 = (u64)(t19 << 4);
  Pair2 p5 = Fn__ZnamPKcPv(t20, G_71013B3A56, 0x0);
  u64 r5 = p5.x;
  u64 y5 = p5.y;
  u64 v31 = self->mUnkF0;
  u64 v32 = (u64)(s32)At<u32>(self, 0xE8);
  u64 m136;
  u64 m130;
  u64 m131;
  if ((u32)v32 != 0) {
   u64 t21 = (u64)(v31 + (v32 << 4));  // cold
   u64 l0 = v31;  // cold
   u64 l1 = r5;  // cold
   for (;;) {  // cold
    u64 v33 = At<u64>((void*)l0, 0x0);  // cold
    At<u64>((void*)l1, 0x0) = v33;  // cold
    u64 v34 = At<u64>((void*)l0, 0x8);  // cold
    At<u64>((void*)l1, 0x8) = v34;  // cold
    At<u64>((void*)l0, 0x0) = 0x0;  // cold
    At<u64>((void*)l0, 0x8) = v9;  // cold
    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    if ((u8*)((u64)l0 + 0x10) != (u8*)t21) {  // cold
     u64 nl0 = (u64)((u64)l0 + 0x10);  // cold
     u64 nl1 = (u64)((u64)l1 + 0x10);  // cold
     l0 = nl0;  // cold
     l1 = nl1;  // cold
     continue;
    } else {
     break;
    }
   }
   u64 v35 = self->mUnkF0;  // cold
   u64 v36 = (u64)(s32)At<u32>(self, 0xE8);  // cold
   u64 m123;  // cold
   u64 m117;  // cold
   u64 m118;  // cold
   if ((u32)v36 == 0) {  // cold
    m123 = v35;  // cold
    m117 = r5;  // cold
    m118 = y5;  // cold
   } else {
    u64 t26 = (u64)(v35 + (v36 << 4));  // cold
    u64 m108;  // cold
    u64 m109;  // cold
    u64 l2 = r5;  // cold
    u64 l3 = y5;  // cold
    u64 l4 = v35;  // cold
    for (;;) {  // cold
     u64 v37 = At<u64>((void*)l4, 0x8);  // cold
     u32 m94;  // cold
     u32 t28 = __atomic_sub_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
     m94 = t28;  // cold
     u64 m99;  // cold
     u64 m100;  // cold
     if ((s32)m94 > (s32)0x0u) {  // cold
      m99 = l2;  // cold
      m100 = l3;  // cold
     } else {
      u64 v38 = At<u64>((void*)l4, 0x8);  // cold
      u64 v39 = At<u64>((void*)v38, 0x0);  // cold
      u64 v40 = At<u64>((void*)v39, 0x8);  // cold
      Pair2 p6 = ((Pair2 (*)(u64))v40)(v38);  // cold
      u64 r6 = p6.x;  // cold
      u64 y6 = p6.y;  // cold
      m99 = r6;  // cold
      m100 = y6;  // cold
     }
     if ((u8*)((u64)l4 + 0x10) != (u8*)t26) {  // cold
      u64 nl2 = m99;  // cold
      u64 nl3 = m100;  // cold
      u64 nl4 = (u64)((u64)l4 + 0x10);  // cold
      l2 = nl2;  // cold
      l3 = nl3;  // cold
      l4 = nl4;  // cold
      continue;
     } else {
      m108 = m99;  // cold
      m109 = m100;  // cold
      break;
     }
    }
    u64 v41 = self->mUnkF0;  // cold
    m123 = v41;  // cold
    m117 = m108;  // cold
    m118 = m109;  // cold
   }
   m136 = m123;  // cold
   m130 = m117;  // cold
   m131 = m118;  // cold
  } else {
   m136 = v31;
   m130 = r5;
   m131 = y5;
  }
  u64 m154;
  u64 m155;
  if (m136 != 0) {
   u64 v42 = At<u64>(G_710182C348, 0x10);  // cold
   u64 v43 = At<u64>(G_710182C348, 0);  // cold
   u64 t31 = (u64)(m136 - v43);  // cold
   u64 t32 = (u64)(t31 >> 17);  // cold
   u64 t33 = (u64)(t32 & 0x7FFFFFFFFFF8ull);  // cold
   u64 t34 = (u64)((u8*)v42) + t33;  // cold
   u64 v44 = At<u64>((void*)t34, 0x0);  // cold
   u64 v45 = At<u64>(G_710182C348, 0x20);  // cold
   u64 t35 = (u64)((v44 == 0x0ull) ? v45 : v44);  // cold
   u64 m143;  // cold
   u64 m144;  // cold
   if (t35 == 0) {  // cold
    m143 = t35;  // cold
    m144 = m131;  // cold
   } else {
    u64 v46 = At<u64>((void*)t35, 0x0);  // cold
    u64 v47 = At<u64>((void*)v46, 0x30);  // cold
    Pair2 p7 = ((Pair2 (*)(u64, u64))v47)(t35, m136);  // cold
    u64 r7 = p7.x;  // cold
    u64 y7 = p7.y;  // cold
    m143 = r7;  // cold
    m144 = y7;  // cold
   }
   m154 = m143;  // cold
   m155 = m144;  // cold
  } else {
   m154 = m130;
   m155 = m131;
  }
  u64 v48 = self->mUnk30;
  self->mUnkF0 = r5;
  At<u32>(self, 0xEC) = v30;
  u32 v49 = At<u32>((void*)v48, 0x158);
  m173 = v49;
  m174 = v48;
  m165 = m154;
  m166 = m155;
 }
 u64 m256;
 u64 m244;
 u64 m245;
 if (m173 == 0) {
  m256 = m174;
  m244 = m165;
  m245 = m166;
 } else {
  u64 v50 = At<u64>((void*)m174, 0x160);
  u64 t36 = (u64)(v50 + ((u64)(s32)m173 << 4));
  u64 m233;
  u64 m234;
  u64 l5 = m165;
  u64 l6 = m166;
  u64 l7 = v50;
  for (;;) {
   u64 v51 = At<u64>((void*)l7, 0x0);
   u64 m185;
   u64 m186;
   u64 m176;
   u64 m182;
   u64 m177;
   u64 m183;
   if (v51 == 0) {
    At<u8>(loc20, 0x10) = 0x0;  // cold
    At<u64>(loc20, 0x18) = 0x0;  // cold
    m176 = v51;  // cold
    m177 = l6;  // cold
    goto tail4;  // cold
   }
   {
    u64 v52 = At<u64>((void*)v51, 0x0);
    u64 v53 = At<u64>((void*)v52, 0x28);
    new ((loc20 + 0x10)) Result(((Result (*)(u64, u64))v53)(v51, l7));
    u32 v54 = (u32)At<u8>(loc20, 0x10);
    if (v54 == 0) {
     m176 = 0x0;  // cold
     m177 = 0x0;  // cold
     goto tail4;  // cold
    }
    u64 v55 = At<u64>(loc20, 0x18);
    At<u8>(loc20, 0x10) = 0x0;
    if (v55 == 0) {
     m176 = 0x0;  // cold
     m177 = 0x0;  // cold
     goto tail4;  // cold
    }
    Pair2 p9 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
    u64 r9 = p9.x;
    u64 y9 = p9.y;
    At<u32>((void*)r9, 0x8) = 0x1;
    At<void*>((void*)r9, 0x0) = G_71017CD4F8;
    At<u64>((void*)r9, 0x10) = v55;
    m185 = v55;
    m186 = r9;
    m182 = r9;
    m183 = y9;
    goto tail6;
   }
   tail4:;
   {
    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m185 = 0x0;
    m186 = v9;
    m182 = m176;
    m183 = m177;
   }
   tail6:;
   u32 v56 = At<u32>(self, 0xE8);
   u32 v57 = At<u32>(self, 0xEC);
   u32 m196;
   u64 m193;
   u64 m194;
   if ((s32)v56 >= (s32)v57) {
    u32 t41 = (u32)(v57 << 1);  // cold
    u32 t42 = (u32)((v57 == 0x0u) ? 0x4u : t41);  // cold
    u64 t43 = (u64)(s32)t42;  // cold
    Pair2 p10 = Fn_Init6AADFC((u8*)self + 0xE8, t43);  // cold
    u64 r10 = p10.x;  // cold
    u64 y10 = p10.y;  // cold
    u32 v58 = At<u32>(self, 0xE8);  // cold
    m196 = v58;  // cold
    m193 = r10;  // cold
    m194 = y10;  // cold
   } else {
    m196 = v56;
    m193 = m182;
    m194 = m183;
   }
   u64 v59 = self->mUnkF0;
   u32 t44 = (u32)(m196 + 0x1u);
   At<u32>(self, 0xE8) = t44;
   u64 t45 = (u64)(v59 + ((u64)(s32)m196 << 4));
   At<u64>((void*)t45, 0x0) = m185;
   At<u64>((void*)t45, 0x8) = m186;
   __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u32 m201;
   u32 t51 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m201 = t51;
   u64 m206;
   u64 m207;
   if ((s32)m201 > (s32)0x0u) {
    m206 = m193;
    m207 = m194;
   } else {
    u64 v60 = At<u64>((void*)v9, 0x0);
    u64 v61 = At<u64>((void*)v60, 0x8);
    Pair2 p11 = ((Pair2 (*)(u64))v61)(v9);
    u64 r11 = p11.x;
    u64 y11 = p11.y;
    m206 = r11;
    m207 = y11;
   }
   u32 v62 = (u32)At<u8>(loc20, 0x10);
   u64 m224;
   u64 m225;
   if (v62 != 0) {
    u64 v63 = At<u64>(loc20, 0x18);
    u64 m215;
    u64 m216;
    if (v63 == 0) {
     m215 = v63;
     m216 = m207;
    } else {
     u64 v64 = At<u64>((void*)v63, 0x0);
     u64 v65 = At<u64>((void*)v64, 0x8);
     Pair2 p12 = ((Pair2 (*)(u64))v65)(v63);
     u64 r12 = p12.x;
     u64 y12 = p12.y;
     m215 = r12;
     m216 = y12;
    }
    m224 = m215;
    m225 = m216;
   } else {
    m224 = m206;
    m225 = m207;
   }
   if ((u8*)((u64)l7 + 0x10) != (u8*)t36) {
    u64 nl5 = m224;
    u64 nl6 = m225;
    u64 nl7 = (u64)((u64)l7 + 0x10);
    l5 = nl5;
    l6 = nl6;
    l7 = nl7;
    continue;
   } else {
    m233 = m224;
    m234 = m225;
    break;
   }
  }
  u64 v66 = self->mUnk30;
  m256 = v66;
  m244 = m233;
  m245 = m234;
 }
 u32 v67 = At<u32>((void*)m256, 0x178);
 u32 v68 = At<u32>(self, 0xFC);
 u32 m342;
 u64 m343;
 u64 m334;
 u64 m335;
 if (v68 >= v67) {
  m342 = v67;
  m343 = m256;
  m334 = m244;
  m335 = m245;
 } else {
  u64 t54 = (u64)(s32)v67;
  u64 t55 = (u64)(t54 << 4);
  Pair2 p13 = Fn__ZnamPKcPv(t55, G_71013B3A56, 0x0);
  u64 r13 = p13.x;
  u64 y13 = p13.y;
  u64 v69 = self->mUnk100;
  u64 v70 = (u64)(s32)At<u32>(self, 0xF8);
  u64 m305;
  u64 m299;
  u64 m300;
  if ((u32)v70 != 0) {
   u64 t56 = (u64)(v69 + (v70 << 4));  // cold
   u64 l8 = v69;  // cold
   u64 l9 = r13;  // cold
   for (;;) {  // cold
    u64 v71 = At<u64>((void*)l8, 0x0);  // cold
    At<u64>((void*)l9, 0x0) = v71;  // cold
    u64 v72 = At<u64>((void*)l8, 0x8);  // cold
    At<u64>((void*)l9, 0x8) = v72;  // cold
    At<u64>((void*)l8, 0x0) = 0x0;  // cold
    At<u64>((void*)l8, 0x8) = v9;  // cold
    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    if ((u8*)((u64)l8 + 0x10) != (u8*)t56) {  // cold
     u64 nl8 = (u64)((u64)l8 + 0x10);  // cold
     u64 nl9 = (u64)((u64)l9 + 0x10);  // cold
     l8 = nl8;  // cold
     l9 = nl9;  // cold
     continue;
    } else {
     break;
    }
   }
   u64 v73 = self->mUnk100;  // cold
   u64 v74 = (u64)(s32)At<u32>(self, 0xF8);  // cold
   u64 m292;  // cold
   u64 m286;  // cold
   u64 m287;  // cold
   if ((u32)v74 == 0) {  // cold
    m292 = v73;  // cold
    m286 = r13;  // cold
    m287 = y13;  // cold
   } else {
    u64 t61 = (u64)(v73 + (v74 << 4));  // cold
    u64 m277;  // cold
    u64 m278;  // cold
    u64 l10 = r13;  // cold
    u64 l11 = y13;  // cold
    u64 l12 = v73;  // cold
    for (;;) {  // cold
     u64 v75 = At<u64>((void*)l12, 0x8);  // cold
     u32 m263;  // cold
     u32 t63 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
     m263 = t63;  // cold
     u64 m268;  // cold
     u64 m269;  // cold
     if ((s32)m263 > (s32)0x0u) {  // cold
      m268 = l10;  // cold
      m269 = l11;  // cold
     } else {
      u64 v76 = At<u64>((void*)l12, 0x8);  // cold
      u64 v77 = At<u64>((void*)v76, 0x0);  // cold
      u64 v78 = At<u64>((void*)v77, 0x8);  // cold
      Pair2 p14 = ((Pair2 (*)(u64))v78)(v76);  // cold
      u64 r14 = p14.x;  // cold
      u64 y14 = p14.y;  // cold
      m268 = r14;  // cold
      m269 = y14;  // cold
     }
     if ((u8*)((u64)l12 + 0x10) != (u8*)t61) {  // cold
      u64 nl10 = m268;  // cold
      u64 nl11 = m269;  // cold
      u64 nl12 = (u64)((u64)l12 + 0x10);  // cold
      l10 = nl10;  // cold
      l11 = nl11;  // cold
      l12 = nl12;  // cold
      continue;
     } else {
      m277 = m268;  // cold
      m278 = m269;  // cold
      break;
     }
    }
    u64 v79 = self->mUnk100;  // cold
    m292 = v79;  // cold
    m286 = m277;  // cold
    m287 = m278;  // cold
   }
   m305 = m292;  // cold
   m299 = m286;  // cold
   m300 = m287;  // cold
  } else {
   m305 = v69;
   m299 = r13;
   m300 = y13;
  }
  u64 m323;
  u64 m324;
  if (m305 != 0) {
   u64 v80 = At<u64>(G_710182C348, 0x10);  // cold
   u64 v81 = At<u64>(G_710182C348, 0);  // cold
   u64 t66 = (u64)(m305 - v81);  // cold
   u64 t67 = (u64)(t66 >> 17);  // cold
   u64 t68 = (u64)(t67 & 0x7FFFFFFFFFF8ull);  // cold
   u64 t69 = (u64)((u8*)v80) + t68;  // cold
   u64 v82 = At<u64>((void*)t69, 0x0);  // cold
   u64 v83 = At<u64>(G_710182C348, 0x20);  // cold
   u64 t70 = (u64)((v82 == 0x0ull) ? v83 : v82);  // cold
   u64 m312;  // cold
   u64 m313;  // cold
   if (t70 == 0) {  // cold
    m312 = t70;  // cold
    m313 = m300;  // cold
   } else {
    u64 v84 = At<u64>((void*)t70, 0x0);  // cold
    u64 v85 = At<u64>((void*)v84, 0x30);  // cold
    Pair2 p15 = ((Pair2 (*)(u64, u64))v85)(t70, m305);  // cold
    u64 r15 = p15.x;  // cold
    u64 y15 = p15.y;  // cold
    m312 = r15;  // cold
    m313 = y15;  // cold
   }
   m323 = m312;  // cold
   m324 = m313;  // cold
  } else {
   m323 = m299;
   m324 = m300;
  }
  u64 v86 = self->mUnk30;
  self->mUnk100 = r13;
  At<u32>(self, 0xFC) = v67;
  u32 v87 = At<u32>((void*)v86, 0x178);
  m342 = v87;
  m343 = v86;
  m334 = m323;
  m335 = m324;
 }
 u64 m425;
 u64 m413;
 if (m342 == 0) {
  m425 = m343;
  m413 = m334;
 } else {
  u64 v88 = At<u64>((void*)m343, 0x180);
  u64 t71 = (u64)(v88 + ((u64)(s32)m342 << 4));
  u64 m402;
  u64 l13 = m334;
  u64 l14 = m335;
  u64 l15 = v88;
  for (;;) {
   u64 v89 = At<u64>((void*)l15, 0x0);
   u64 m354;
   u64 m355;
   u64 m345;
   u64 m351;
   u64 m346;
   u64 m352;
   if (v89 == 0) {
    At<u8>(loc20, 0x10) = 0x0;  // cold
    At<u64>(loc20, 0x18) = 0x0;  // cold
    m345 = v89;  // cold
    m346 = l14;  // cold
    goto tail7;  // cold
   }
   {
    u64 v90 = At<u64>((void*)v89, 0x0);
    u64 v91 = At<u64>((void*)v90, 0x28);
    new ((loc20 + 0x10)) Result(((Result (*)(u64, u64))v91)(v89, l15));
    u32 v92 = (u32)At<u8>(loc20, 0x10);
    if (v92 == 0) {
     m345 = 0x0;  // cold
     m346 = 0x0;  // cold
     goto tail7;  // cold
    }
    u64 v93 = At<u64>(loc20, 0x18);
    At<u8>(loc20, 0x10) = 0x0;
    if (v93 == 0) {
     m345 = 0x0;  // cold
     m346 = 0x0;  // cold
     goto tail7;  // cold
    }
    Pair2 p17 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
    u64 r17 = p17.x;
    u64 y17 = p17.y;
    At<u32>((void*)r17, 0x8) = 0x1;
    At<void*>((void*)r17, 0x0) = G_71017CD528;
    At<u64>((void*)r17, 0x10) = v93;
    m354 = v93;
    m355 = r17;
    m351 = r17;
    m352 = y17;
    goto tail9;
   }
   tail7:;
   {
    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m354 = 0x0;
    m355 = v9;
    m351 = m345;
    m352 = m346;
   }
   tail9:;
   u32 v94 = At<u32>(self, 0xF8);
   u32 v95 = At<u32>(self, 0xFC);
   u32 m365;
   u64 m362;
   u64 m363;
   if ((s32)v94 >= (s32)v95) {
    u64 v96 = At<u64>(loc8, 0x10);  // cold
    u32 t76 = (u32)(v95 << 1);  // cold
    u32 t77 = (u32)((v95 == 0x0u) ? 0x4u : t76);  // cold
    u64 t78 = (u64)(s32)t77;  // cold
    Pair2 p18 = Fn_710085F174(v96, t78);  // cold
    u64 r18 = p18.x;  // cold
    u64 y18 = p18.y;  // cold
    u64 v97 = At<u64>(loc8, 0x10);  // cold
    u32 v98 = At<u32>((void*)v97, 0x0);  // cold
    m365 = v98;  // cold
    m362 = r18;  // cold
    m363 = y18;  // cold
   } else {
    m365 = v94;
    m362 = m351;
    m363 = m352;
   }
   u64 v99 = self->mUnk100;
   u32 t79 = (u32)(m365 + 0x1u);
   At<u32>(self, 0xF8) = t79;
   u64 t80 = (u64)(v99 + ((u64)(s32)m365 << 4));
   At<u64>((void*)t80, 0x0) = m354;
   At<u64>((void*)t80, 0x8) = m355;
   __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u32 m370;
   u32 t86 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m370 = t86;
   u64 m375;
   u64 m376;
   if ((s32)m370 > (s32)0x0u) {
    m375 = m362;
    m376 = m363;
   } else {
    u64 v100 = At<u64>((void*)v9, 0x0);
    u64 v101 = At<u64>((void*)v100, 0x8);
    Pair2 p19 = ((Pair2 (*)(u64))v101)(v9);
    u64 r19 = p19.x;
    u64 y19 = p19.y;
    m375 = r19;
    m376 = y19;
   }
   u32 v102 = (u32)At<u8>(loc20, 0x10);
   u64 m393;
   u64 m394;
   if (v102 != 0) {
    u64 v103 = At<u64>(loc20, 0x18);  // cold
    u64 m384;  // cold
    u64 m385;  // cold
    if (v103 == 0) {  // cold
     m384 = v103;  // cold
     m385 = m376;  // cold
    } else {
     u64 v104 = At<u64>((void*)v103, 0x0);  // cold
     u64 v105 = At<u64>((void*)v104, 0x8);  // cold
     Pair2 p20 = ((Pair2 (*)(u64))v105)(v103);  // cold
     u64 r20 = p20.x;  // cold
     u64 y20 = p20.y;  // cold
     m384 = r20;  // cold
     m385 = y20;  // cold
    }
    m393 = m384;  // cold
    m394 = m385;  // cold
   } else {
    m393 = m375;
    m394 = m376;
   }
   if ((u8*)((u64)l15 + 0x10) != (u8*)t71) {
    u64 nl13 = m393;
    u64 nl14 = m394;
    u64 nl15 = (u64)((u64)l15 + 0x10);
    l13 = nl13;
    l14 = nl14;
    l15 = nl15;
    continue;
   } else {
    m402 = m393;
    break;
   }
  }
  u64 v106 = self->mUnk30;
  m425 = v106;
  m413 = m402;
 }
 u32 v107 = At<u32>((void*)m425, 0x198);
 u32 v108 = At<u32>(self, 0x10C);
 u32 m466;
 u64 m470;
 u64 m461;
 if (v108 < v107) {
  u64 t89 = (u64)(s32)v107;  // cold
  u64 t90 = (u64)(t89 << 4);  // cold
  u64 r21 = ((u64 (*)(u64, void*, u32))Fn__ZnamPKcPv)(t90, G_71013B3A56, 0x0);  // cold
  u64 v109 = self->mUnk110;  // cold
  u64 v110 = (u64)(s32)At<u32>(self, 0x108);  // cold
  u64 m454;  // cold
  if ((u32)v110 != 0) {  // cold
   u64 t91 = (u64)(v109 + (v110 << 4));  // cold
   u64 l16 = v109;  // cold
   u64 l17 = r21;  // cold
   for (;;) {  // cold
    u32 v111 = At<u32>((void*)l16, 0x0);  // cold
    At<u32>((void*)l17, 0x0) = v111;  // cold
    u32 v112 = At<u32>((void*)l16, 0x4);  // cold
    At<u32>((void*)l17, 0x4) = v112;  // cold
    u64 v113 = At<u64>((void*)l16, 0x8);  // cold
    At<u64>((void*)l17, 0x8) = v113;  // cold
    At<u64>((void*)l16, 0x0) = 0x0;  // cold
    At<u64>((void*)l16, 0x8) = 0x0;  // cold
    if ((u8*)((u64)l16 + 0x10) != (u8*)t91) {  // cold
     u64 nl16 = (u64)((u64)l16 + 0x10);  // cold
     u64 nl17 = (u64)((u64)l17 + 0x10);  // cold
     l16 = nl16;  // cold
     l17 = nl17;  // cold
     continue;
    } else {
     break;
    }
   }
   u64 v114 = self->mUnk110;  // cold
   u64 v115 = (u64)(s32)At<u32>(self, 0x108);  // cold
   u64 m443;  // cold
   if ((u32)v115 == 0) {  // cold
    m443 = v114;  // cold
   } else {
    u64 t92 = (u64)(v115 << 4);  // cold
    u64 l18 = t92;  // cold
    u64 l19 = v114;  // cold
    for (;;) {  // cold
     Fn_FreeKeyRefArray(l19);  // cold
     u64 t93 = (u64)(l18 - 0x10ull);  // cold
     if (l18 != 0x10ull) {  // cold
      u64 nl18 = t93;  // cold
      u64 nl19 = (u64)((u64)l19 + 0x10);  // cold
      l18 = nl18;  // cold
      l19 = nl19;  // cold
      continue;
     } else {
      break;
     }
    }
    u64 v116 = self->mUnk110;  // cold
    m443 = v116;  // cold
   }
   m454 = m443;  // cold
  } else {
   m454 = v109;  // cold
  }
  u64 r23 = Fn_Free(m454);  // cold
  u64 v117 = self->mUnk30;  // cold
  self->mUnk110 = r21;  // cold
  At<u32>(self, 0x10C) = v107;  // cold
  u32 v118 = At<u32>((void*)v117, 0x198);  // cold
  m466 = v118;  // cold
  m470 = v117;  // cold
  m461 = r23;  // cold
 } else {
  m466 = v107;
  m470 = m425;
  m461 = m413;
 }
 u64 m571;
 u64 m559;
 if (m466 != 0) {
  u64 v119 = At<u64>((void*)m470, 0x1A0);  // cold
  u64 t94 = (u64)(s32)m466;  // cold
  u64 t95 = (u64)(v119 + (t94 << 5));  // cold
  u64 m546;  // cold
  u64 l20 = m461;  // cold
  u64 l21 = v119;  // cold
  for (;;) {  // cold
   u64 v120 = At<u64>(loc8, 0x8);  // cold
   At<u64>(loc20, 0x10) = 0x0;  // cold
   At<u64>(loc20, 0x18) = 0x0;  // cold
   Fn_710085F0F8(v120, (loc20 + 0x10));  // cold
   Fn_FreeKeyRefArray((u64)(u64)(loc20 + 0x10));  // cold
   u64 v121 = self->mUnk110;  // cold
   u64 v122 = (u64)(s32)At<u32>(self, 0x108);  // cold
   u64 t96 = (u64)(v121 + (v122 << 4));  // cold
   u64 t97 = (u64)(t96 - 0x10ull);  // cold
   u64 v123 = self->mUnk30;  // cold
   u64 v124 = (u64)(s32)At<u32>((void*)v123, 0x178);  // cold
   u64 r26 = ((u64 (*)(u64, u64))Fn_710085F174)(t97, v124);  // cold
   u64 v125 = (u64)(s32)At<u32>((void*)l21, 0x10);  // cold
   u64 m534;  // cold
   if ((u32)v125 == 0) {  // cold
    m534 = r26;  // cold
   } else {
    u64 v126 = At<u64>((void*)l21, 0x18);  // cold
    u64 t98 = (u64)(v126 + (v125 << 4));  // cold
    u64 m524;  // cold
    u64 l22 = v126;  // cold
    for (;;) {  // cold
     u64 v127 = At<u64>((void*)l22, 0x0);  // cold
     if (v127 == 0) {  // cold
      At<u8>(loc20, 0x0) = 0x0;  // cold
      At<u64>(loc20, 0x8) = 0x0;  // cold
      goto tail10;  // cold
     }
     {
      u64 v128 = At<u64>((void*)v127, 0x0);  // cold
      u64 v129 = At<u64>((void*)v128, 0x28);  // cold
      new ((loc20 + 0x0)) Result(((Result (*)(u64, u64))v129)(v127, l22));  // cold
      u32 v130 = (u32)At<u8>(loc20, 0x0);  // cold
      if (v130 == 0) {  // cold
       goto tail10;  // cold
      }
      {
       u64 v131 = At<u64>(loc20, 0x8);  // cold
       At<u8>(loc20, 0x0) = 0x0;  // cold
       At<u64>(loc20, 0x10) = v131;  // cold
       if (v131 == 0) {  // cold
        goto tail11;  // cold
       }
       u64 r28 = ((u64 (*)(u32, void*, u64))Fn__ZnwmPKcPv)(0x18, G_71013B3A56, 0x0);  // cold
       At<u64>((void*)r28, 0x10) = v131;  // cold
       At<u32>((void*)r28, 0x8) = 0x1;  // cold
       At<void*>((void*)r28, 0x0) = G_71017CD528;  // cold
       At<u64>(loc20, 0x18) = r28;  // cold
       goto tail12;  // cold
      }
      tail11:;
      {
       At<u64>(loc20, 0x18) = v9;  // cold
       __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
      }
      tail12:;
      goto tail13;  // cold
     }
     tail10:;
     {
      At<u64>(loc20, 0x10) = 0x0;  // cold
      At<u64>(loc20, 0x18) = v9;  // cold
      __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
     }
     tail13:;
     u64 r29 = Fn_710085F068(t97, (loc20 + 0x10));  // cold
     u64 v132 = At<u64>(loc20, 0x18);  // cold
     u32 m492;  // cold
     u32 t108 = __atomic_sub_fetch((u32*)((u8*)v132 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
     m492 = t108;  // cold
     u64 m497;  // cold
     if ((s32)m492 > (s32)0x0u) {  // cold
      m497 = r29;  // cold
     } else {
      u64 v133 = At<u64>(loc20, 0x18);  // cold
      u64 v134 = At<u64>((void*)v133, 0x0);  // cold
      u64 v135 = At<u64>((void*)v134, 0x8);  // cold
      u64 r30 = ((u64 (*)(u64))v135)(v133);  // cold
      m497 = r30;  // cold
     }
     u32 v136 = (u32)At<u8>(loc20, 0x0);  // cold
     u64 m515;  // cold
     if (v136 != 0) {  // cold
      u64 v137 = At<u64>(loc20, 0x8);  // cold
      u64 m506;  // cold
      if (v137 == 0) {  // cold
       m506 = v137;  // cold
      } else {
       u64 v138 = At<u64>((void*)v137, 0x0);  // cold
       u64 v139 = At<u64>((void*)v138, 0x8);  // cold
       u64 r31 = ((u64 (*)(u64))v139)(v137);  // cold
       m506 = r31;  // cold
      }
      m515 = m506;  // cold
     } else {
      m515 = m497;  // cold
     }
     if ((u8*)((u64)l22 + 0x10) != (u8*)t98) {  // cold
      l22 = (u64)((u64)l22 + 0x10);  // cold
      continue;
     } else {
      m524 = m515;  // cold
      break;
     }
    }
    m534 = m524;  // cold
   }
   if ((u8*)((u64)l21 + 0x20) != (u8*)t95) {  // cold
    u64 nl20 = m534;  // cold
    u64 nl21 = (u64)((u64)l21 + 0x20);  // cold
    l20 = nl20;  // cold
    l21 = nl21;  // cold
    continue;
   } else {
    m546 = m534;  // cold
    break;
   }
  }
  u64 v140 = self->mUnk30;  // cold
  m571 = v140;  // cold
  m559 = m546;  // cold
 } else {
  m571 = m470;
  m559 = m461;
 }
 u32 v141 = At<u32>((void*)m571, 0x28);
 u32 v142 = At<u32>(self, 0xCC);
 u32 m632;
 u64 m636;
 u64 m627;
 if (v142 < v141) {
  u64 t111 = (u64)(s32)v141;  // cold
  u64 t112 = (u64)(t111 << 4);  // cold
  u64 r32 = ((u64 (*)(u64, void*, u32))Fn__ZnamPKcPv)(t112, G_71013B3A56, 0x0);  // cold
  u64 v143 = self->mUnkD0;  // cold
  u64 v144 = (u64)(s32)At<u32>(self, 0xC8);  // cold
  u64 m620;  // cold
  if ((u32)v144 != 0) {  // cold
   u64 t113 = (u64)(v143 + (v144 << 4));  // cold
   u64 l23 = v143;  // cold
   u64 l24 = r32;  // cold
   for (;;) {  // cold
    u64 v145 = At<u64>((void*)l23, 0x0);  // cold
    At<u64>((void*)l24, 0x0) = v145;  // cold
    u64 v146 = At<u64>((void*)l23, 0x8);  // cold
    At<u64>((void*)l24, 0x8) = v146;  // cold
    At<u64>((void*)l23, 0x0) = 0x0;  // cold
    At<u64>((void*)l23, 0x8) = v9;  // cold
    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    if ((u8*)((u64)l23 + 0x10) != (u8*)t113) {  // cold
     u64 nl23 = (u64)((u64)l23 + 0x10);  // cold
     u64 nl24 = (u64)((u64)l24 + 0x10);  // cold
     l23 = nl23;  // cold
     l24 = nl24;  // cold
     continue;
    } else {
     break;
    }
   }
   u64 v147 = self->mUnkD0;  // cold
   u64 v148 = (u64)(s32)At<u32>(self, 0xC8);  // cold
   u64 m607;  // cold
   if ((u32)v148 == 0) {  // cold
    m607 = v147;  // cold
   } else {
    u64 t118 = (u64)(v147 + (v148 << 4));  // cold
    u64 l25 = v147;  // cold
    for (;;) {  // cold
     u64 v149 = At<u64>((void*)l25, 0x8);  // cold
     u32 m578;  // cold
     u32 t120 = __atomic_sub_fetch((u32*)((u8*)v149 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
     m578 = t120;  // cold
     if ((s32)m578 <= (s32)0x0u) {  // cold
      u64 v150 = At<u64>((void*)l25, 0x8);  // cold
      u64 v151 = At<u64>((void*)v150, 0x0);  // cold
      u64 v152 = At<u64>((void*)v151, 0x8);  // cold
      ((void (*)(u64))v152)(v150);  // cold
     }
     if ((u8*)((u64)l25 + 0x10) == (u8*)t118) {  // cold
      break;
     } else {
      l25 = (u64)((u64)l25 + 0x10);  // cold
      continue;
     }
    }
    u64 v153 = self->mUnkD0;  // cold
    m607 = v153;  // cold
   }
   m620 = m607;  // cold
  } else {
   m620 = v143;  // cold
  }
  u64 r34 = Fn_Free(m620);  // cold
  u64 v154 = self->mUnk30;  // cold
  self->mUnkD0 = r32;  // cold
  At<u32>(self, 0xCC) = v141;  // cold
  u32 v155 = At<u32>((void*)v154, 0x28);  // cold
  m632 = v155;  // cold
  m636 = v154;  // cold
  m627 = r34;  // cold
 } else {
  m632 = v141;
  m636 = m571;
  m627 = m559;
 }
 if (m632 != 0) {
  u64 v156 = At<u64>((void*)m636, 0x30);  // cold
  u64 t123 = (u64)(s32)m632;  // cold
  u64 t124 = (u64)(t123 << 4);  // cold
  u64 l26 = m627;  // cold
  u64 l27 = t124;  // cold
  u64 l28 = v156;  // cold
  for (;;) {  // cold
   u64 v157 = At<u64>((void*)l28, 0x0);  // cold
   u64 m640;  // cold
   if (v157 != 0) {  // cold
    u64 v158 = At<u64>((void*)v157, 0x0);  // cold
    u64 v159 = At<u64>((void*)v158, 0x28);  // cold
    new ((loc20 + 0x10)) Result(((Result (*)(u64, u64))v159)(v157, l28));  // cold
    u32 v160 = (u32)At<u8>(loc20, 0x10);  // cold
    u64 m638;  // cold
    if (v160 == 0) {  // cold
     m638 = 0x0;  // cold
    } else {
     u64 v161 = At<u64>(loc20, 0x18);  // cold
     At<u8>(loc20, 0x10) = 0x0;  // cold
     m638 = v161;  // cold
    }
    m640 = m638;  // cold
   } else {
    At<u8>(loc20, 0x10) = 0x0;  // cold
    At<u64>(loc20, 0x18) = 0x0;  // cold
    m640 = 0x0;  // cold
   }
   u64 v162 = At<u64>(loc8, 0x0);  // cold
   At<u64>(loc20, 0x0) = m640;  // cold
   u64 r36 = Fn_710085F290(v162, (loc20 + 0x0));  // cold
   u32 v163 = (u32)At<u8>(loc20, 0x10);  // cold
   u64 m652;  // cold
   if (v163 != 0) {  // cold
    u64 v164 = At<u64>(loc20, 0x18);  // cold
    u64 m645;  // cold
    if (v164 == 0) {  // cold
     m645 = v164;  // cold
    } else {
     u64 v165 = At<u64>((void*)v164, 0x0);  // cold
     u64 v166 = At<u64>((void*)v165, 0x8);  // cold
     u64 r37 = ((u64 (*)(u64))v166)(v164);  // cold
     m645 = r37;  // cold
    }
    m652 = m645;  // cold
   } else {
    m652 = r36;  // cold
   }
   u64 t125 = (u64)(l27 - 0x10ull);  // cold
   if (l27 == 0x10ull) {  // cold
    break;
   } else {
    u64 nl26 = m652;  // cold
    u64 nl27 = t125;  // cold
    u64 nl28 = (u64)((u64)l28 + 0x10);  // cold
    l26 = nl26;  // cold
    l27 = nl27;  // cold
    l28 = nl28;  // cold
    continue;
   }
  }
 }
 u64 v167 = self->mUnkD8;
 u64 v168 = self->mUnkB8;
 if (!((u8*)v167 == (u8*)v168)) {
  u64 v169 = self->mUnkE0;
  u32 m677;
  u32 t127 = __atomic_sub_fetch((u32*)((u8*)v169 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m677 = t127;
  if ((s32)m677 <= (s32)0x0u) {
   u64 v170 = self->mUnkE0;  // warm 1
   u64 v171 = At<u64>((void*)v170, 0x0);  // warm 1
   u64 v172 = At<u64>((void*)v171, 0x8);  // warm 1
   ((void (*)(u64))v172)(v170);  // warm 1
  }
  u64 v173 = self->mUnkB8;
  u64 v174 = self->mUnkC0;
  self->mUnkD8 = v173;
  self->mUnkE0 = v174;
  __atomic_add_fetch((u32*)((u8*)v174 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 }
 u64 v175 = At<u64>(loc8, 0x10);
 self->mUnk118 = v175;
 Fn_IndexWordArrays_Reserve((u8*)self + 0x228, 0x20);
}
