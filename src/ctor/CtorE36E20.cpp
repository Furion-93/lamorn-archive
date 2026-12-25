// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101823830[] __asm__("g_7101823830") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_71018238A0[];  // GOT entry 0x71018238A0
extern u8 G_71018238F8[] __asm__("g_71018238F8") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
void Fn_71000A2EA0(u64, void*, u64, f32, f32, f32, f32) __asm__("Fn_71000A2EA0");
void Fn_710013003C(void*, u64) __asm__("Fn_710013003C");
u64 Fn_7100E377E0(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100E377E0");
Floats4f Fn_7100E37BE0(u64) __asm__("Fn_7100E37BE0");
Floats4f Fn_RenderDrawContext_SetStates(void*, void*, f32, f32, f32, f32) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjE36E20 {
 u8 mPad0[0xC0];
 u64 mUnkC0;  // 0xC0
 u64 mUnkC8;  // 0xC8
 u64 mUnkD0;  // 0xD0
 u8 mPadD8[0x8];
 f32 mUnkE0;  // 0xE0
 f32 mUnkE4;  // 0xE4
 u8 mPadE8[0x4];
 f32 mUnkEC;  // 0xEC
 u32 mUnkF0;  // 0xF0
 u8 mPadF4[0x290];
 u32 mUnk384;  // 0x384
 u8 mUnk388;  // 0x388
};

struct RetE36E20 {
 u64 mUnk00;  // 0x00
 u64 mUnk08;  // 0x08
 u8 mPad10[0x8];
};

RetE36E20 Fn_7100E36E20(ObjE36E20* self, u8* a1, u64 a2, u32 a3) __asm__("Fn_7100E36E20");

// 0x7100E36E20
RetE36E20 Fn_7100E36E20(ObjE36E20* self, u8* a1, u64 a2, u32 a3) {
 alignas(16) u8 frame[0x180];
 RetE36E20 ret;
 u64 v0 = self->mUnkD0;
 void* m392;
 u64 m386;
 u64 m388;
 if (v0 == 0) {
  m386 = v0;
  goto tail0;
 }
 {
  u64 v1 = At<u64>((void*)v0, 0x0);
  u64 v2 = At<u64>((void*)v1, 0x20);
  u64 r0 = ((u64 (*)(u64, u64))v2)(v0, 0x6C);
  At<u64>(frame, 0x28) = r0;
  if (r0 == 0) {
   m386 = r0;
   goto tail0;
  }
  u32 v3 = self->mUnk384;
  u32 t0 = (u32)(v3 - 0x1u);
  u32 v4 = self->mUnkF0;
  self->mUnk384 = t0;
  u64 m11;
  u64 m28;
  u64 m25;
  void* m48;
  u64 m44;
  u64 m47;
  u64 m60;
  void* m61;
  void* m82;
  u64 m78;
  u64 m81;
  u64 m94;
  void* m95;
  void* m108;
  u64 m104;
  u64 m107;
  u64 m116;
  u64 m27;
  u64 m46;
  u64 m59;
  u64 m80;
  u64 m93;
  u64 m106;
  u64 m115;
  u64 m26;
  u64 m45;
  u64 m58;
  u64 m79;
  u64 m92;
  u64 m105;
  u64 m114;
  u32 m123;
  u64 m128;
  u64 m124;
  u64 m129;
  u64 m120;
  u64 m125;
  u64 m122;
  u64 m127;
  u64 m121;
  u64 m126;
  u64 m152;
  u64 m151;
  u64 m153;
  u64 m165;
  u64 m160;
  u64 m164;
  u64 m163;
  f32 m256;
  u32 m262;
  u64 m265;
  u64 m276;
  u32 m272;
  void* m294;
  u64 m291;
  u64 m296;
  u64 m310;
  u32 m273;
  u32 m292;
  u32 m306;
  void* m320;
  u64 m319;
  u64 m324;
  u64 m334;
  void* m263;
  void* m274;
  void* m293;
  void* m307;
  void* m321;
  void* m331;
  u32 m340;
  void* m339;
  void* m345;
  u64 m337;
  u64 m343;
  u64 m342;
  u64 m347;
  u64 m338;
  u64 m344;
  u64 m341;
  u64 m346;
  void* m367;
  u64 m377;
  void* m384;
  u64 m260;
  u64 m1;
  u64 m370;
  u64 m378;
  if (v4 < 0x2u) {
   goto tail1;
  } else {
   u32 v5 = (u32)self->mUnk388;
   if (v5 != 0) {
    goto tail1;
   } else {
    if (t0 == 0) {
     goto tail1;
    } else {
     if ((((u32)a3 >> 0) & 1) != 0) {
      m1 = r0;
      goto tail2;
     } else {
      goto tail3;
     }
    }
   }
  }
  tail1:;
  {
   u64 r1 = Fn_7100E377E0(self, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
   self->mUnk388 = 0x0;
   self->mUnk384 = 0x69780;
   if ((((u32)a3 >> 0) & 1) == 0) {
    goto tail3;
   } else {
    m1 = r1;
    goto tail2;
   }
  }
  tail2:;
  {
   u64 v6 = self->mUnkC0;
   if (v6 == 0) {
    goto tail3;
   } else {
    u64 v7 = self->mUnkC8;
    ret.mUnk00 = v6;
    ret.mUnk08 = v7;
    m377 = v7;
    m370 = m1;
    goto tail25;
   }
  }
  tail3:;
  {
   u64 v8 = self->mUnkD0;
   At<void*>(frame, 0x8) = &ret;
   u64 v9 = At<u64>((void*)v8, 0x0);
   u64 v10 = At<u64>((void*)v9, 0x40);
   u64 r2 = ((u64 (*)(u64, u64))v10)(v8, 0x3E);
   if (!(r2 == 0)) {
    At<u32>((void*)r2, 0x0) = 0x1;
   }
   m11 = r2;
   goto tail4;
  }
  tail4:;
  {
   f32 v11 = self->mUnkEC;
   At<void*>(frame, 0x48) = self;
   f32 v12 = self->mUnkE0;
   f32 v13 = self->mUnkE4;
   f32 t1 = __builtin_elementwise_fma(v12, v11, v13);
   u32 v14 = self->mUnkF0;
   self->mUnkE4 = t1;
   if (t1 >= 1.0f) {
    u64 v15 = At<u64>(frame, 0x28);
    At<void*>(frame, 0x18) = (u8*)self + 0xFC;
    At<void*>(frame, 0x20) = (u8*)v15 + 0x10;
    At<void*>(frame, 0x10) = (u8*)self + 0x164;
    At<void*>(frame, 0x40) = (frame + 0x10C);
    u64 v16 = At<u64>(G_71013C2D30, 0);
    u64 v17 = At<u64>(G_71013C2D30, 0x8);
    At<void*>(frame, 0x50) = (frame + 0x108);
    At<u64>(frame, 0x58) = v16;
    u64 v18 = (u64)Got_71018238A0;
    f32 l0 = t1;
    u64 l1 = m11;
    u64 l2 = (u64)v14;
    u64 l3 = (u64)(u64)self;
    u64 l4 = 0x0;
    for (;;) {
     Floats4f r3 = Fn_7100E37BE0(l3);
     u64 v19 = At<u64>(frame, 0x28);
     At<u32>(frame, 0x3C) = (u32)l4;
     At<f32>((void*)v19, 0x50) = r3.f0;
     At<f32>((void*)v19, 0x54) = r3.f1;
     At<f32>((void*)v19, 0x58) = r3.f2;
     At<f32>((void*)v19, 0x5C) = r3.f3;
     f32 v20 = At<f32>((void*)l3, 0xEC);
     f32 v21 = At<f32>((void*)l3, 0xD8);
     f32 v22 = At<f32>((void*)l3, 0xDC);
     At<u32>((void*)v19, 0x6C) = 0x0;
     At<f32>((void*)v19, 0x68) = v22;
     At<f32>((void*)v19, 0x60) = v21;
     At<f32>((void*)v19, 0x64) = v20;
     if (!((((u32)l4 >> 0) & 1) != 0)) {
      u64 v23 = At<u64>(frame, 0x18);
      u64 v24 = At<u64>(frame, 0x20);
      Fn_memcpy(v24, v23, 0x40);
     }
     m28 = l3;
     m25 = l2;
     m27 = v17;
     m26 = v18;
     goto tail5;
    }
   }
   m256 = t1;
   m262 = v14;
   m265 = (u64)(u64)self;
   m263 = a1;
   m260 = m11;
   goto tail16;
  }
  tail5:;
  {
   u64 v25 = At<u64>((void*)m28, 0xD0);
   u32 t2 = (u32)((u32)m25 & 0x1u);
   u64 t3 = (u64)(m28 + (u64)(u64)(u32)t2 * (u64)(u64)(u32)0x50u);
   At<u64>(frame, 0x30) = (u64)t2;
   u64 v26 = At<u64>((void*)v25, 0x0);
   u64 v27 = At<u64>((void*)v26, 0x18);
   u64 r5 = ((u64 (*)(u64, u64, f32, f32, f32))v27)(v25, 0x18, JUNK_S(0), JUNK_S(1), JUNK_S(2));
   u64 v28 = At<u64>((void*)t3, 0x10);
   u64 v29 = At<u64>((void*)r5, 0x10);
   if (!(v29 == v28)) {
    u64 v30 = At<u64>((void*)r5, 0x18);
    u32 m31;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m31 = t5;
    if ((s32)m31 <= (s32)0x0u) {
     u64 v31 = At<u64>((void*)r5, 0x18);
     u64 v32 = At<u64>((void*)v31, 0x0);
     u64 v33 = At<u64>((void*)v32, 0x8);
     ((void (*)(u64))v33)(v31);
    }
    m48 = (u8*)t3 + 0x10;
    m44 = r5;
    m47 = m28;
    m46 = m27;
    m45 = m26;
    goto tail6;
   }
   m60 = m28;
   m61 = (u8*)t3 + 0x10;
   m59 = m27;
   m58 = m26;
   goto tail7;
  }
  tail6:;
  {
   u64 v34 = At<u64>((void*)m48, 0x0);
   At<u64>((void*)m44, 0x10) = v34;
   u64 v35 = At<u64>((void*)m48, 0x8);
   At<u64>((void*)m44, 0x18) = v35;
   __atomic_add_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m60 = m47;
   m61 = m48;
   m59 = m46;
   m58 = m45;
   goto tail7;
  }
  tail7:;
  {
   u64 v36 = At<u64>((void*)m60, 0xD0);
   u64 v37 = At<u64>((void*)v36, 0x0);
   u64 v38 = At<u64>((void*)v37, 0x18);
   u64 r7 = ((u64 (*)(u64, u64))v38)(v36, 0x19);
   u64 v39 = At<u64>((void*)r7, 0x10);
   u64 v40 = At<u64>((void*)m61, 0x10);
   if (!(v39 == v40)) {
    u64 v41 = At<u64>((void*)r7, 0x18);
    u32 m65;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m65 = t13;
    if ((s32)m65 <= (s32)0x0u) {
     u64 v42 = At<u64>((void*)r7, 0x18);
     u64 v43 = At<u64>((void*)v42, 0x0);
     u64 v44 = At<u64>((void*)v43, 0x8);
     ((void (*)(u64))v44)(v42);
    }
    m82 = m61;
    m78 = r7;
    m81 = m60;
    m80 = m59;
    m79 = m58;
    goto tail8;
   }
   m94 = m60;
   m95 = m61;
   m93 = m59;
   m92 = m58;
   goto tail9;
  }
  tail8:;
  {
   u64 v45 = At<u64>((void*)m82, 0x10);
   At<u64>((void*)m78, 0x10) = v45;
   u64 v46 = At<u64>((void*)m82, 0x18);
   At<u64>((void*)m78, 0x18) = v46;
   __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m94 = m81;
   m95 = m82;
   m93 = m80;
   m92 = m79;
   goto tail9;
  }
  tail9:;
  {
   u64 v47 = At<u64>((void*)m94, 0xD0);
   u64 v48 = At<u64>((void*)v47, 0x0);
   u64 v49 = At<u64>((void*)v48, 0x18);
   u64 r9 = ((u64 (*)(u64, u64))v49)(v47, 0x1A);
   u64 v50 = At<u64>((void*)r9, 0x10);
   u64 v51 = At<u64>((void*)m95, 0x20);
   if (!(v50 == v51)) {
    u64 v52 = At<u64>((void*)r9, 0x18);
    u32 m99;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m99 = t21;
    if ((s32)m99 <= (s32)0x0u) {
     u64 v53 = At<u64>((void*)r9, 0x18);
     u64 v54 = At<u64>((void*)v53, 0x0);
     u64 v55 = At<u64>((void*)v54, 0x8);
     ((void (*)(u64))v55)(v53);
    }
    m108 = m95;
    m104 = r9;
    m107 = m94;
    m106 = m93;
    m105 = m92;
    goto tail10;
   }
   m116 = m94;
   m115 = m93;
   m114 = m92;
   goto tail11;
  }
  tail10:;
  {
   u64 v56 = At<u64>((void*)m108, 0x20);
   At<u64>((void*)m104, 0x10) = v56;
   u64 v57 = At<u64>((void*)m108, 0x28);
   At<u64>((void*)m104, 0x18) = v57;
   __atomic_add_fetch((u32*)((u8*)v57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m116 = m107;
   m115 = m106;
   m114 = m105;
   goto tail11;
  }
  tail11:;
  {
   u64 v58 = At<u64>(frame, 0x30);
   u32 t28 = (u32)((u32)v58 ^ 0x1u);
   u64 t29 = (u64)(m116 + (u64)(u64)(u32)t28 * (u64)(u64)(u32)0x50u);
   u64 v59 = At<u64>((void*)t29, 0x0);
   Fn_710013003C(a1, v59);
   u64 v60 = (u64)(s32)At<u32>((void*)m116, 0x160);
   if (!((u32)v60 == 0)) {
    u64 v61 = At<u64>(frame, 0x10);
    u64 t30 = (u64)(v60 + (v60 << 4));
    u64 t31 = (u64)(t30 << 2);
    u64 l5 = t31;
    u64 l6 = m116;
    u64 l7 = v61;
    for (;;) {
     At<u8>(frame, 0x69) = 0x0;
     At<u16>(frame, 0x99) = 0xFFFF;
     At<u16>(frame, 0x104) = 0xFF0F;
     u64 v62 = At<u64>(frame, 0x58);
     At<u8>(frame, 0x98) = 0x0;
     At<u8>(frame, 0x9B) = 0x0;
     At<u32>(frame, 0x108) = 0x0;
     At<u32>(frame, 0x14C) = 0x1;
     At<u8>(frame, 0x68) = 0x0;
     At<u64>(frame, 0xA4) = 0x0;
     At<u64>(frame, 0xAC) = 0x1;
     At<u64>(frame, 0xB4) = 0x100000000;
     At<u32>(frame, 0xBC) = 0x0;
     At<u64>(frame, 0x6C) = 0x100000000;
     At<u32>(frame, 0x74) = 0x0;
     At<u64>(frame, 0x150) = v62;
     At<u64>(frame, 0x158) = m115;
     At<u64>(frame, 0x160) = 0x3F800000;
     u32 v63 = At<u32>(G_7101825398, 0);
     At<u32>(frame, 0x168) = v63;
     u32 v64 = At<u32>(G_710182EFB0, 0);
     At<u32>(frame, 0x16C) = v64;
     At<u64>(frame, 0x170) = 0x3F80000000000000;
     u64 v65 = At<u64>((void*)m114, 0x0);
     u64 v66 = At<u64>((void*)m114, 0x8);
     At<u64>(frame, 0x78) = 0x0;
     At<u64>(frame, 0x80) = 0x0;
     At<u64>(frame, 0x88) = 0x0;
     At<u64>(frame, 0x90) = 0x0;
     At<u64>(frame, 0xC0) = v65;
     At<u64>(frame, 0xC8) = v66;
     At<u64>(frame, 0x9C) = 0x1FFFFFFFF;
     At<u32>(frame, 0xD0) = 0xFFFFFFFF;
     u64 v67 = At<u64>(frame, 0x50);
     At<u32>(frame, 0x64) = 0x20B;
     if (!(l7 == v67)) {
      u32 v68 = At<u32>((void*)l7, 0x0);
      if (v68 != 0) {
       u64 v69 = At<u64>(frame, 0x40);
       u64 t32 = (u64)(s32)v68;
       u64 t33 = (u64)(t32 << 4);
       Fn_memcpy(v69, (u64)((u64)l7 + 0x4), t33);
      }
      m123 = v68;
      m124 = l7;
      m120 = l5;
      m122 = m115;
      m121 = m114;
      goto tail12;
     }
     m128 = l6;
     m129 = l7;
     m125 = l5;
     m127 = m115;
     m126 = m114;
     goto tail13;
    }
   }
   m152 = m115;
   m151 = m114;
   m153 = m116;
   goto tail14;
  }
  tail12:;
  {
   At<u32>(frame, 0x108) = m123;
   u64 v70 = At<u64>(frame, 0x48);
   m128 = v70;
   m129 = m124;
   m125 = m120;
   m127 = m122;
   m126 = m121;
   goto tail13;
  }
  tail13:;
  {
   Floats4f r13 = Fn_RenderDrawContext_SetStates(a1, (frame + 0x64), 0.0f, 0.0f, 0.0f, 0.0f);
   u64 v71 = At<u64>(G_71018238F8, 0);
   u64 v72 = At<u64>((void*)m128, 0xD0);
   u64 v73 = At<u64>((void*)v71, 0x0);
   Fn_71000A2EA0(v73, a1, v72, r13.f0, r13.f1, r13.f2, r13.f3);
   u64 t34 = (u64)(m125 - 0x44ull);
   u64 m146;
   if (m125 != 0x44ull) {
    u64 m138;
    u64 l8 = t34;
    u64 l9 = m128;
    u64 l10 = (u64)((u64)m129 + 0x44);
    for (;;) {
     At<u8>(frame, 0x69) = 0x0;
     At<u16>(frame, 0x99) = 0xFFFF;
     At<u16>(frame, 0x104) = 0xFF0F;
     u64 v74 = At<u64>(frame, 0x58);
     At<u8>(frame, 0x98) = 0x0;
     At<u8>(frame, 0x9B) = 0x0;
     At<u32>(frame, 0x108) = 0x0;
     At<u32>(frame, 0x14C) = 0x1;
     At<u8>(frame, 0x68) = 0x0;
     At<u64>(frame, 0xA4) = 0x0;
     At<u64>(frame, 0xAC) = 0x1;
     At<u64>(frame, 0xB4) = 0x100000000;
     At<u32>(frame, 0xBC) = 0x0;
     At<u64>(frame, 0x6C) = 0x100000000;
     At<u32>(frame, 0x74) = 0x0;
     At<u64>(frame, 0x150) = v74;
     At<u64>(frame, 0x158) = m127;
     At<u64>(frame, 0x160) = 0x3F800000;
     u32 v75 = At<u32>(G_7101825398, 0);
     At<u32>(frame, 0x168) = v75;
     u32 v76 = At<u32>(G_710182EFB0, 0);
     At<u32>(frame, 0x16C) = v76;
     At<u64>(frame, 0x170) = 0x3F80000000000000;
     u64 v77 = At<u64>((void*)m126, 0x0);
     u64 v78 = At<u64>((void*)m126, 0x8);
     At<u64>(frame, 0x78) = 0x0;
     At<u64>(frame, 0x80) = 0x0;
     At<u64>(frame, 0x88) = 0x0;
     At<u64>(frame, 0x90) = 0x0;
     At<u64>(frame, 0xC0) = v77;
     At<u64>(frame, 0xC8) = v78;
     At<u64>(frame, 0x9C) = 0x1FFFFFFFF;
     At<u32>(frame, 0xD0) = 0xFFFFFFFF;
     u64 v79 = At<u64>(frame, 0x50);
     At<u32>(frame, 0x64) = 0x20B;
     u64 m130;
     if (l10 == v79) {
      m130 = l9;
     } else {
      u32 v80 = At<u32>((void*)l10, 0x0);
      if (v80 != 0) {
       u64 v81 = At<u64>(frame, 0x40);
       u64 t35 = (u64)(s32)v80;
       u64 t36 = (u64)(t35 << 4);
       Fn_memcpy(v81, (u64)((u64)l10 + 0x4), t36);
      }
      At<u32>(frame, 0x108) = v80;
      u64 v82 = At<u64>(frame, 0x48);
      m130 = v82;
     }
     Floats4f r16 = Fn_RenderDrawContext_SetStates(a1, (frame + 0x64), 0.0f, 0.0f, 0.0f, 0.0f);
     u64 v83 = At<u64>(G_71018238F8, 0);
     u64 v84 = At<u64>((void*)m130, 0xD0);
     u64 v85 = At<u64>((void*)v83, 0x0);
     Fn_71000A2EA0(v85, a1, v84, r16.f0, r16.f1, r16.f2, r16.f3);
     u64 t37 = (u64)(l8 - 0x44ull);
     if (l8 != 0x44ull) {
      u64 nl8 = t37;
      u64 nl9 = m130;
      u64 nl10 = (u64)((u64)l10 + 0x44);
      l8 = nl8;
      l9 = nl9;
      l10 = nl10;
      continue;
     } else {
      m138 = m130;
      break;
     }
    }
    m146 = m138;
   } else {
    m146 = m128;
   }
   m152 = m127;
   m151 = m126;
   m153 = m146;
   goto tail14;
  }
  tail14:;
  {
   u64 v86 = At<u64>(a1, 0x978);
   u64 v87 = At<u64>(G_7101823830, 0);
   u64 v88 = At<u64>((void*)v87, 0x0);
   Floats4f r18 = ((Floats4f (*)(void*, u64))v88)((u8*)v86 + 0x28, 0x11);
   At<u8>(frame, 0x69) = 0x0;
   At<u16>(frame, 0x99) = 0xFFFF;
   At<u16>(frame, 0x104) = 0xFF0F;
   u64 v89 = At<u64>(frame, 0x58);
   At<u64>(frame, 0x78) = 0x0;
   At<u64>(frame, 0x80) = 0x0;
   At<u8>(frame, 0x98) = 0x0;
   At<u8>(frame, 0x9B) = 0x0;
   At<u8>(frame, 0x68) = 0x0;
   At<u64>(frame, 0xA4) = 0x0;
   At<u64>(frame, 0xB4) = 0x100000000;
   At<u32>(frame, 0xBC) = 0x0;
   At<u64>(frame, 0x6C) = 0x100000000;
   At<u32>(frame, 0x74) = 0x0;
   At<u32>(frame, 0x108) = 0x0;
   At<u64>(frame, 0x150) = v89;
   At<u64>(frame, 0x158) = m152;
   At<u64>(frame, 0x160) = 0x3F800000;
   u32 v90 = At<u32>(G_7101825398, 0);
   At<u32>(frame, 0x168) = v90;
   u32 v91 = At<u32>(G_710182EFB0, 0);
   At<u32>(frame, 0x16C) = v91;
   At<u64>(frame, 0x170) = 0x3F80000000000000;
   u64 v92 = At<u64>((void*)m151, 0x0);
   u64 v93 = At<u64>((void*)m151, 0x8);
   At<u64>(frame, 0x88) = 0x0;
   At<u64>(frame, 0x90) = 0x0;
   At<u64>(frame, 0xC0) = v92;
   At<u64>(frame, 0xC8) = v93;
   At<u64>(frame, 0x9C) = 0x1FFFFFFFF;
   At<u32>(frame, 0xD0) = 0xFFFFFFFF;
   At<u64>(frame, 0xAC) = 0x1;
   At<u32>(frame, 0x64) = 0x20B;
   At<u32>(frame, 0x14C) = 0x1;
   u64 r19 = ((u64 (*)(void*, void*, f32, f32, f32, f32))Fn_RenderDrawContext_SetStates)(a1, (frame + 0x64), r18.f0, r18.f1, r18.f2, r18.f3);
   u32 v94 = At<u32>(frame, 0x3C);
   if (!(((v94 >> 0) & 1) != 0)) {
    u64 v95 = At<u64>(frame, 0x18);
    At<u64>((void*)v95, 0x30) = 0x0;
    At<u64>((void*)v95, 0x38) = 0x0;
    At<u64>((void*)v95, 0x20) = 0x0;
    At<u64>((void*)v95, 0x28) = 0x0;
    At<u64>((void*)v95, 0x10) = 0x0;
    At<u64>((void*)v95, 0x18) = 0x0;
    At<u64>((void*)v95, 0x0) = 0x0;
    At<u64>((void*)v95, 0x8) = 0x0;
    u64 v96 = At<u64>(frame, 0x20);
    At<u64>((void*)v96, 0x30) = 0x0;
    At<u64>((void*)v96, 0x38) = 0x0;
    At<u64>((void*)v96, 0x20) = 0x0;
    At<u64>((void*)v96, 0x28) = 0x0;
    At<u64>((void*)v96, 0x10) = 0x0;
    At<u64>((void*)v96, 0x18) = 0x0;
    At<u64>((void*)v96, 0x0) = 0x0;
    At<u64>((void*)v96, 0x8) = 0x0;
    At<u32>((void*)m153, 0x15C) = 0x0;
   }
   m165 = m153;
   m160 = r19;
   m164 = m152;
   m163 = m151;
   goto tail15;
  }
  tail15:;
  {
   f32 v97 = At<f32>((void*)m165, 0xE4);
   f32 t38 = v97 + -1.0f;
   u32 v98 = At<u32>((void*)m165, 0xF0);
   u32 t39 = (u32)(v98 + 0x1u);
   At<u32>((void*)m165, 0xF0) = t39;
   At<f32>((void*)m165, 0xE4) = t38;
   f32 m247;
   u32 m253;
   u64 m254;
   u64 m251;
   if (t38 >= 1.0f) {
    f32 m238;
    u32 m244;
    u64 m245;
    u64 m242;
    f32 l11 = t38;
    u64 l12 = m160;
    u64 l13 = (u64)t39;
    u64 l14 = m165;
    u64 l15 = 0x1;
    for (;;) {
     Floats4f r20 = Fn_7100E37BE0(l14);
     u64 v99 = At<u64>(frame, 0x28);
     At<u32>(frame, 0x3C) = (u32)l15;
     At<f32>((void*)v99, 0x50) = r20.f0;
     At<f32>((void*)v99, 0x54) = r20.f1;
     At<f32>((void*)v99, 0x58) = r20.f2;
     At<f32>((void*)v99, 0x5C) = r20.f3;
     f32 v100 = At<f32>((void*)l14, 0xEC);
     f32 v101 = At<f32>((void*)l14, 0xD8);
     f32 v102 = At<f32>((void*)l14, 0xDC);
     At<u32>((void*)v99, 0x6C) = 0x0;
     At<f32>((void*)v99, 0x68) = v102;
     At<f32>((void*)v99, 0x60) = v101;
     At<f32>((void*)v99, 0x64) = v100;
     if (!((((u32)l15 >> 0) & 1) != 0)) {
      u64 v103 = At<u64>(frame, 0x18);
      u64 v104 = At<u64>(frame, 0x20);
      Fn_memcpy(v104, v103, 0x40);
     }
     u64 v105 = At<u64>((void*)l14, 0xD0);
     u32 t40 = (u32)((u32)l13 & 0x1u);
     u64 t41 = (u64)(l14 + (u64)(u64)(u32)t40 * (u64)(u64)(u32)0x50u);
     At<u64>(frame, 0x30) = (u64)t40;
     u64 v106 = At<u64>((void*)v105, 0x0);
     u64 v107 = At<u64>((void*)v106, 0x18);
     u64 r22 = ((u64 (*)(u64, u64, f32, f32, f32))v107)(v105, 0x18, JUNK_S(0), JUNK_S(1), JUNK_S(2));
     u64 v108 = At<u64>((void*)t41, 0x10);
     u64 v109 = At<u64>((void*)r22, 0x10);
     if (!(v109 == v108)) {
      u64 v110 = At<u64>((void*)r22, 0x18);
      u32 m175;
      u32 t43 = __atomic_sub_fetch((u32*)((u8*)v110 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m175 = t43;
      if ((s32)m175 <= (s32)0x0u) {
       u64 v111 = At<u64>((void*)r22, 0x18);
       u64 v112 = At<u64>((void*)v111, 0x0);
       u64 v113 = At<u64>((void*)v112, 0x8);
       ((void (*)(u64))v113)(v111);
      }
      u64 v114 = At<u64>((void*)t41, 0x10);
      At<u64>((void*)r22, 0x10) = v114;
      u64 v115 = At<u64>((void*)t41, 0x18);
      At<u64>((void*)r22, 0x18) = v115;
      __atomic_add_fetch((u32*)((u8*)v115 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     }
     u64 v116 = At<u64>((void*)l14, 0xD0);
     u64 v117 = At<u64>((void*)v116, 0x0);
     u64 v118 = At<u64>((void*)v117, 0x18);
     u64 r24 = ((u64 (*)(u64, u64))v118)(v116, 0x19);
     u64 v119 = At<u64>((void*)r24, 0x10);
     u64 v120 = At<u64>((void*)t41, 0x20);
     if (!(v119 == v120)) {
      u64 v121 = At<u64>((void*)r24, 0x18);
      u32 m194;
      u32 t51 = __atomic_sub_fetch((u32*)((u8*)v121 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m194 = t51;
      if ((s32)m194 <= (s32)0x0u) {
       u64 v122 = At<u64>((void*)r24, 0x18);
       u64 v123 = At<u64>((void*)v122, 0x0);
       u64 v124 = At<u64>((void*)v123, 0x8);
       ((void (*)(u64))v124)(v122);
      }
      u64 v125 = At<u64>((void*)t41, 0x20);
      At<u64>((void*)r24, 0x10) = v125;
      u64 v126 = At<u64>((void*)t41, 0x28);
      At<u64>((void*)r24, 0x18) = v126;
      __atomic_add_fetch((u32*)((u8*)v126 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     }
     u64 v127 = At<u64>((void*)l14, 0xD0);
     u64 v128 = At<u64>((void*)v127, 0x0);
     u64 v129 = At<u64>((void*)v128, 0x18);
     u64 r26 = ((u64 (*)(u64, u64))v129)(v127, 0x1A);
     u64 v130 = At<u64>((void*)r26, 0x10);
     u64 v131 = At<u64>((void*)t41, 0x30);
     if (!(v130 == v131)) {
      u64 v132 = At<u64>((void*)r26, 0x18);
      u32 m213;
      u32 t59 = __atomic_sub_fetch((u32*)((u8*)v132 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m213 = t59;
      if ((s32)m213 <= (s32)0x0u) {
       u64 v133 = At<u64>((void*)r26, 0x18);
       u64 v134 = At<u64>((void*)v133, 0x0);
       u64 v135 = At<u64>((void*)v134, 0x8);
       ((void (*)(u64))v135)(v133);
      }
      u64 v136 = At<u64>((void*)t41, 0x30);
      At<u64>((void*)r26, 0x10) = v136;
      u64 v137 = At<u64>((void*)t41, 0x38);
      At<u64>((void*)r26, 0x18) = v137;
      __atomic_add_fetch((u32*)((u8*)v137 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     }
     u64 v138 = At<u64>(frame, 0x30);
     u32 t66 = (u32)((u32)v138 ^ 0x1u);
     u64 t67 = (u64)(l14 + (u64)(u64)(u32)t66 * (u64)(u64)(u32)0x50u);
     u64 v139 = At<u64>((void*)t67, 0x0);
     Fn_710013003C(a1, v139);
     u64 v140 = (u64)(s32)At<u32>((void*)l14, 0x160);
     u64 m235;
     if ((u32)v140 == 0) {
      m235 = l14;
     } else {
      u64 v141 = At<u64>(frame, 0x10);
      u64 t68 = (u64)(v140 + (v140 << 4));
      u64 t69 = (u64)(t68 << 2);
      u64 m231;
      u64 l17 = l14;
      u8* l18 = (u8*)(v141);
      u8* e16 = (u8*)((u64)(l18 + (t69)));
      for (;;) {
       At<u8>(frame, 0x69) = 0x0;
       At<u16>(frame, 0x99) = 0xFFFF;
       At<u16>(frame, 0x104) = 0xFF0F;
       u64 v142 = At<u64>(frame, 0x58);
       At<u8>(frame, 0x98) = 0x0;
       At<u8>(frame, 0x9B) = 0x0;
       At<u32>(frame, 0x108) = 0x0;
       At<u32>(frame, 0x14C) = 0x1;
       At<u8>(frame, 0x68) = 0x0;
       At<u64>(frame, 0xA4) = 0x0;
       At<u64>(frame, 0xAC) = 0x1;
       At<u64>(frame, 0xB4) = 0x100000000;
       At<u32>(frame, 0xBC) = 0x0;
       At<u64>(frame, 0x6C) = 0x100000000;
       At<u32>(frame, 0x74) = 0x0;
       At<u64>(frame, 0x150) = v142;
       At<u64>(frame, 0x158) = m164;
       At<u64>(frame, 0x160) = 0x3F800000;
       u32 v143 = At<u32>(G_7101825398, 0);
       At<u32>(frame, 0x168) = v143;
       u32 v144 = At<u32>(G_710182EFB0, 0);
       At<u32>(frame, 0x16C) = v144;
       At<u64>(frame, 0x170) = 0x3F80000000000000;
       u64 v145 = At<u64>((void*)m163, 0x0);
       u64 v146 = At<u64>((void*)m163, 0x8);
       At<u64>(frame, 0x78) = 0x0;
       At<u64>(frame, 0x80) = 0x0;
       At<u64>(frame, 0x88) = 0x0;
       At<u64>(frame, 0x90) = 0x0;
       At<u64>(frame, 0xC0) = v145;
       At<u64>(frame, 0xC8) = v146;
       At<u64>(frame, 0x9C) = 0x1FFFFFFFF;
       At<u32>(frame, 0xD0) = 0xFFFFFFFF;
       u64 v147 = At<u64>(frame, 0x50);
       At<u32>(frame, 0x64) = 0x20B;
       u64 m223;
       if ((u64)l18 == v147) {
        m223 = l17;
       } else {
        u32 v148 = At<u32>(l18, 0x0);
        if (v148 != 0) {
         u64 v149 = At<u64>(frame, 0x40);
         u64 t70 = (u64)(s32)v148;
         u64 t71 = (u64)(t70 << 4);
         Fn_memcpy(v149, (u64)(l18 + 0x4), t71);
        }
        At<u32>(frame, 0x108) = v148;
        u64 v150 = At<u64>(frame, 0x48);
        m223 = v150;
       }
       Floats4f r30 = Fn_RenderDrawContext_SetStates(a1, (frame + 0x64), 0.0f, 0.0f, 0.0f, 0.0f);
       u64 v151 = At<u64>(G_71018238F8, 0);
       u64 v152 = At<u64>((void*)m223, 0xD0);
       u64 v153 = At<u64>((void*)v151, 0x0);
       Fn_71000A2EA0(v153, a1, v152, r30.f0, r30.f1, r30.f2, r30.f3);
       u8* nl18 = l18 + 0x44;
       if (nl18 != e16) {
        u64 nl17 = m223;
        l17 = nl17;
        l18 = nl18;
        continue;
       } else {
        m231 = m223;
        break;
       }
      }
      m235 = m231;
     }
     u64 v154 = At<u64>(a1, 0x978);
     u64 v155 = At<u64>(G_7101823830, 0);
     u64 v156 = At<u64>((void*)v155, 0x0);
     Floats4f r32 = ((Floats4f (*)(void*, u64))v156)((u8*)v154 + 0x28, 0x11);
     At<u8>(frame, 0x69) = 0x0;
     At<u16>(frame, 0x99) = 0xFFFF;
     At<u16>(frame, 0x104) = 0xFF0F;
     u64 v157 = At<u64>(frame, 0x58);
     At<u64>(frame, 0x78) = 0x0;
     At<u64>(frame, 0x80) = 0x0;
     At<u8>(frame, 0x98) = 0x0;
     At<u8>(frame, 0x9B) = 0x0;
     At<u8>(frame, 0x68) = 0x0;
     At<u64>(frame, 0xA4) = 0x0;
     At<u64>(frame, 0xB4) = 0x100000000;
     At<u32>(frame, 0xBC) = 0x0;
     At<u64>(frame, 0x6C) = 0x100000000;
     At<u32>(frame, 0x74) = 0x0;
     At<u32>(frame, 0x108) = 0x0;
     At<u64>(frame, 0x150) = v157;
     At<u64>(frame, 0x158) = m164;
     At<u64>(frame, 0x160) = 0x3F800000;
     u32 v158 = At<u32>(G_7101825398, 0);
     At<u32>(frame, 0x168) = v158;
     u32 v159 = At<u32>(G_710182EFB0, 0);
     At<u32>(frame, 0x16C) = v159;
     At<u64>(frame, 0x170) = 0x3F80000000000000;
     u64 v160 = At<u64>((void*)m163, 0x0);
     u64 v161 = At<u64>((void*)m163, 0x8);
     At<u64>(frame, 0x88) = 0x0;
     At<u64>(frame, 0x90) = 0x0;
     At<u64>(frame, 0xC0) = v160;
     At<u64>(frame, 0xC8) = v161;
     At<u64>(frame, 0x9C) = 0x1FFFFFFFF;
     At<u32>(frame, 0xD0) = 0xFFFFFFFF;
     At<u64>(frame, 0xAC) = 0x1;
     At<u32>(frame, 0x64) = 0x20B;
     At<u32>(frame, 0x14C) = 0x1;
     u64 r33 = ((u64 (*)(void*, void*, f32, f32, f32, f32))Fn_RenderDrawContext_SetStates)(a1, (frame + 0x64), r32.f0, r32.f1, r32.f2, r32.f3);
     u32 v162 = At<u32>(frame, 0x3C);
     if (!(((v162 >> 0) & 1) != 0)) {
      u64 v163 = At<u64>(frame, 0x18);
      At<u64>((void*)v163, 0x30) = 0x0;
      At<u64>((void*)v163, 0x38) = 0x0;
      At<u64>((void*)v163, 0x20) = 0x0;
      At<u64>((void*)v163, 0x28) = 0x0;
      At<u64>((void*)v163, 0x10) = 0x0;
      At<u64>((void*)v163, 0x18) = 0x0;
      At<u64>((void*)v163, 0x0) = 0x0;
      At<u64>((void*)v163, 0x8) = 0x0;
      u64 v164 = At<u64>(frame, 0x20);
      At<u64>((void*)v164, 0x30) = 0x0;
      At<u64>((void*)v164, 0x38) = 0x0;
      At<u64>((void*)v164, 0x20) = 0x0;
      At<u64>((void*)v164, 0x28) = 0x0;
      At<u64>((void*)v164, 0x10) = 0x0;
      At<u64>((void*)v164, 0x18) = 0x0;
      At<u64>((void*)v164, 0x0) = 0x0;
      At<u64>((void*)v164, 0x8) = 0x0;
      At<u32>((void*)m235, 0x15C) = 0x0;
     }
     f32 v165 = At<f32>((void*)m235, 0xE4);
     f32 t73 = v165 + -1.0f;
     u32 v166 = At<u32>((void*)m235, 0xF0);
     u32 t74 = (u32)(v166 + 0x1u);
     At<u32>((void*)m235, 0xF0) = t74;
     At<f32>((void*)m235, 0xE4) = t73;
     if (t73 >= 1.0f) {
      f32 nl11 = t73;
      u64 nl12 = r33;
      u64 nl13 = (u64)t74;
      u64 nl14 = m235;
      u64 nl15 = 0x1;
      l11 = nl11;
      l12 = nl12;
      l13 = nl13;
      l14 = nl14;
      l15 = nl15;
      continue;
     } else {
      m238 = t73;
      m244 = t74;
      m245 = m235;
      m242 = r33;
      break;
     }
    }
    m247 = m238;
    m253 = m244;
    m254 = m245;
    m251 = m242;
   } else {
    m247 = t38;
    m253 = t39;
    m254 = m165;
    m251 = m160;
   }
   m256 = m247;
   m262 = m253;
   m265 = m254;
   m263 = a1;
   m260 = m251;
   goto tail16;
  }
  tail16:;
  {
   f32 t75 = __builtin_fabsf(m256);
   u32 t76 = (u32)(m262 & 0x1u);
   f32 v167 = At<f32>(G_71013BEEAC, 0);
   u32 t77 = (u32)(t76 ^ 0x1u);
   if (!(t75 < v167)) {
    u64 v168 = At<u64>((void*)m265, 0xD0);
    u64 v169 = At<u64>((void*)v168, 0x0);
    u64 v170 = At<u64>((void*)v169, 0x40);
    u64 r34 = ((u64 (*)(u64, u64, f32, f32, f32))v170)(v168, 0x3E, t75, v167, JUNK_S(2));
    if (!(r34 == 0)) {
     At<u32>((void*)r34, 0x0) = 0x2;
    }
    m276 = m265;
    m272 = t77;
    m273 = t76;
    m274 = m263;
    goto tail17;
   }
   u64 t78 = (u64)(m265 + (u64)(u64)(u32)t77 * (u64)(u64)(u32)0x50u);
   u64 v171 = At<u64>((void*)t78, 0x40);
   u64 v172 = At<u64>((void*)t78, 0x48);
   ret.mUnk00 = v171;
   ret.mUnk08 = v172;
   m384 = (u8*)v172 + 0x8;
   m378 = m260;
   goto tail29;
  }
  tail17:;
  {
   f32 v173 = At<f32>((void*)m276, 0xE4);
   u64 v174 = At<u64>(frame, 0x28);
   At<u32>((void*)v174, 0x60) = 0x0;
   At<u64>((void*)v174, 0x68) = 0x0;
   At<f32>((void*)v174, 0x64) = v173;
   u64 v175 = At<u64>((void*)m276, 0xD0);
   u64 t79 = (u64)(m276 + (u64)(u64)(u32)m272 * (u64)(u64)(u32)0x50u);
   u64 v176 = At<u64>((void*)v175, 0x0);
   u64 v177 = At<u64>((void*)v176, 0x18);
   u64 r35 = ((u64 (*)(u64, u64, f32))v177)(v175, 0x18, v173);
   u64 v178 = At<u64>((void*)t79, 0x40);
   u64 v179 = At<u64>((void*)r35, 0x10);
   if (!(v179 == v178)) {
    u64 v180 = At<u64>((void*)r35, 0x18);
    u32 m278;
    u32 t81 = __atomic_sub_fetch((u32*)((u8*)v180 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m278 = t81;
    if ((s32)m278 <= (s32)0x0u) {
     u64 v181 = At<u64>((void*)r35, 0x18);  // cold
     u64 v182 = At<u64>((void*)v181, 0x0);  // cold
     u64 v183 = At<u64>((void*)v182, 0x8);  // cold
     ((void (*)(u64))v183)(v181);  // cold
    }
    m294 = (u8*)t79 + 0x40;
    m291 = r35;
    m296 = m276;
    m292 = m273;
    m293 = m274;
    goto tail18;
   }
   m310 = m276;
   m306 = m273;
   m307 = m274;
   goto tail19;
  }
  tail18:;
  {
   u64 v184 = At<u64>((void*)m294, 0x0);
   At<u64>((void*)m291, 0x10) = v184;
   u64 v185 = At<u64>((void*)m294, 0x8);
   At<u64>((void*)m291, 0x18) = v185;
   __atomic_add_fetch((u32*)((u8*)v185 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m310 = m296;
   m306 = m292;
   m307 = m293;
   goto tail19;
  }
  tail19:;
  {
   u64 v186 = At<u64>((void*)m310, 0xD0);
   u64 t88 = (u64)(m310 + (u64)(u64)(u32)m306 * (u64)(u64)(u32)0x50u);
   u64 v187 = At<u64>((void*)v186, 0x0);
   u64 v188 = At<u64>((void*)v187, 0x18);
   u64 r37 = ((u64 (*)(u64, u64))v188)(v186, 0x19);
   u64 v189 = At<u64>((void*)t88, 0x40);
   u64 v190 = At<u64>((void*)r37, 0x10);
   if (!(v190 == v189)) {
    u64 v191 = At<u64>((void*)r37, 0x18);
    u32 m314;
    u32 t90 = __atomic_sub_fetch((u32*)((u8*)v191 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m314 = t90;
    if ((s32)m314 <= (s32)0x0u) {
     u64 v192 = At<u64>((void*)r37, 0x18);  // cold
     u64 v193 = At<u64>((void*)v192, 0x0);  // cold
     u64 v194 = At<u64>((void*)v193, 0x8);  // cold
     ((void (*)(u64))v194)(v192);  // cold
    }
    m320 = (u8*)t88 + 0x40;
    m319 = r37;
    m324 = m310;
    m321 = m307;
    goto tail20;
   }
   m334 = m310;
   m331 = m307;
   goto tail21;
  }
  tail20:;
  {
   u64 v195 = At<u64>((void*)m320, 0x0);
   At<u64>((void*)m319, 0x10) = v195;
   u64 v196 = At<u64>((void*)m320, 0x8);
   At<u64>((void*)m319, 0x18) = v196;
   __atomic_add_fetch((u32*)((u8*)v196 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m334 = m324;
   m331 = m321;
   goto tail21;
  }
  tail21:;
  {
   u64 v197 = At<u64>((void*)m334, 0xA0);
   Fn_710013003C(m331, v197);
   u64 v198 = (u64)(s32)At<u32>((void*)m334, 0x160);
   if (!((u32)v198 == 0)) {
    u64 v199 = At<u64>(frame, 0x48);
    u64 t97 = (u64)(v198 + (v198 << 4));
    u64 t98 = (u64)(t97 << 2);
    At<void*>(frame, 0x40) = (frame + 0x10C);
    u64 v200 = At<u64>(G_71013C2D30, 0);
    u64 v201 = At<u64>(G_71013C2D30, 0x8);
    At<u64>(frame, 0x50) = v200;
    At<void*>(frame, 0x58) = (frame + 0x108);
    u64 v202 = (u64)Got_71018238A0;
    u64 l19 = (u64)((u64)v199 + 0x164);
    u64 l20 = t98;
    for (;;) {
     At<u8>(frame, 0x69) = 0x0;
     At<u16>(frame, 0x99) = 0xFFFF;
     At<u16>(frame, 0x104) = 0xFF0F;
     u64 v203 = At<u64>(frame, 0x50);
     At<u8>(frame, 0x98) = 0x0;
     At<u8>(frame, 0x9B) = 0x0;
     At<u32>(frame, 0x108) = 0x0;
     At<u32>(frame, 0x14C) = 0x1;
     At<u8>(frame, 0x68) = 0x0;
     At<u64>(frame, 0xA4) = 0x0;
     At<u64>(frame, 0xAC) = 0x1;
     At<u64>(frame, 0xB4) = 0x100000000;
     At<u32>(frame, 0xBC) = 0x0;
     At<u64>(frame, 0x6C) = 0x100000000;
     At<u32>(frame, 0x74) = 0x0;
     At<u64>(frame, 0x150) = v203;
     At<u64>(frame, 0x158) = v201;
     At<u64>(frame, 0x160) = 0x3F800000;
     u32 v204 = At<u32>(G_7101825398, 0);
     At<u32>(frame, 0x168) = v204;
     u32 v205 = At<u32>(G_710182EFB0, 0);
     At<u32>(frame, 0x16C) = v205;
     At<u64>(frame, 0x170) = 0x3F80000000000000;
     u64 v206 = At<u64>((void*)v202, 0x0);
     u64 v207 = At<u64>((void*)v202, 0x8);
     At<u64>(frame, 0x78) = 0x0;
     At<u64>(frame, 0x80) = 0x0;
     At<u64>(frame, 0x88) = 0x0;
     At<u64>(frame, 0x90) = 0x0;
     At<u64>(frame, 0xC0) = v206;
     At<u64>(frame, 0xC8) = v207;
     At<u64>(frame, 0x9C) = 0x1FFFFFFFF;
     At<u32>(frame, 0xD0) = 0xFFFFFFFF;
     u64 v208 = At<u64>(frame, 0x58);
     At<u32>(frame, 0x64) = 0x20B;
     if (!(l19 == v208)) {
      u32 v209 = At<u32>((void*)l19, 0x0);
      if (v209 != 0) {
       u64 v210 = At<u64>(frame, 0x40);
       u64 t99 = (u64)(s32)v209;
       u64 t100 = (u64)(t99 << 4);
       Fn_memcpy(v210, (u64)((u64)l19 + 0x4), t100);
      }
      m340 = v209;
      m339 = m331;
      m337 = l19;
      m342 = l20;
      m338 = v201;
      m341 = v202;
      goto tail22;
     }
     m345 = m331;
     m343 = l19;
     m347 = l20;
     m344 = v201;
     m346 = v202;
     goto tail23;
    }
   }
   m367 = m331;
   goto tail24;
  }
  tail22:;
  {
   At<u32>(frame, 0x108) = m340;
   m345 = m339;
   m343 = m337;
   m347 = m342;
   m344 = m338;
   m346 = m341;
   goto tail23;
  }
  tail23:;
  {
   Floats4f r41 = Fn_RenderDrawContext_SetStates(m345, (frame + 0x64), 0.0f, 0.0f, 0.0f, 0.0f);
   u64 v211 = At<u64>(G_71018238F8, 0);
   u64 v212 = At<u64>((void*)v211, 0x0);
   u64 v213 = At<u64>(frame, 0x48);
   u64 v214 = At<u64>((void*)v213, 0xD0);
   Fn_71000A2EA0(v212, m345, v214, r41.f0, r41.f1, r41.f2, r41.f3);
   u64 t101 = (u64)(m347 - 0x44ull);
   if (m347 != 0x44ull) {
    u8* l21 = (u8*)m343 + 0x44;
    u8* e22 = (u8*)((u64)(l21 + (t101)));
    for (;;) {
     At<u8>(frame, 0x69) = 0x0;
     At<u16>(frame, 0x99) = 0xFFFF;
     At<u16>(frame, 0x104) = 0xFF0F;
     u64 v215 = At<u64>(frame, 0x50);
     At<u8>(frame, 0x98) = 0x0;
     At<u8>(frame, 0x9B) = 0x0;
     At<u32>(frame, 0x108) = 0x0;
     At<u32>(frame, 0x14C) = 0x1;
     At<u8>(frame, 0x68) = 0x0;
     At<u64>(frame, 0xA4) = 0x0;
     At<u64>(frame, 0xAC) = 0x1;
     At<u64>(frame, 0xB4) = 0x100000000;
     At<u32>(frame, 0xBC) = 0x0;
     At<u64>(frame, 0x6C) = 0x100000000;
     At<u32>(frame, 0x74) = 0x0;
     At<u64>(frame, 0x150) = v215;
     At<u64>(frame, 0x158) = m344;
     At<u64>(frame, 0x160) = 0x3F800000;
     u32 v216 = At<u32>(G_7101825398, 0);
     At<u32>(frame, 0x168) = v216;
     u32 v217 = At<u32>(G_710182EFB0, 0);
     At<u32>(frame, 0x16C) = v217;
     At<u64>(frame, 0x170) = 0x3F80000000000000;
     u64 v218 = At<u64>((void*)m346, 0x0);
     u64 v219 = At<u64>((void*)m346, 0x8);
     At<u64>(frame, 0x78) = 0x0;
     At<u64>(frame, 0x80) = 0x0;
     At<u64>(frame, 0x88) = 0x0;
     At<u64>(frame, 0x90) = 0x0;
     At<u64>(frame, 0xC0) = v218;
     At<u64>(frame, 0xC8) = v219;
     At<u64>(frame, 0x9C) = 0x1FFFFFFFF;
     At<u32>(frame, 0xD0) = 0xFFFFFFFF;
     u64 v220 = At<u64>(frame, 0x58);
     At<u32>(frame, 0x64) = 0x20B;
     if (!((u64)l21 == v220)) {
      u32 v221 = At<u32>(l21, 0x0);
      if (v221 != 0) {
       u64 v222 = At<u64>(frame, 0x40);
       u64 t102 = (u64)(s32)v221;
       u64 t103 = (u64)(t102 << 4);
       Fn_memcpy(v222, (u64)(l21 + 0x4), t103);
      }
      At<u32>(frame, 0x108) = v221;
     }
     Floats4f r44 = Fn_RenderDrawContext_SetStates(m345, (frame + 0x64), 0.0f, 0.0f, 0.0f, 0.0f);
     u64 v223 = At<u64>(G_71018238F8, 0);
     u64 v224 = At<u64>((void*)v223, 0x0);
     u64 v225 = At<u64>(frame, 0x48);
     u64 v226 = At<u64>((void*)v225, 0xD0);
     Fn_71000A2EA0(v224, m345, v226, r44.f0, r44.f1, r44.f2, r44.f3);
     u8* nl21 = l21 + 0x44;
     if (nl21 != e22) {
      l21 = nl21;
      continue;
     } else {
      break;
     }
    }
   }
   m367 = m345;
   goto tail24;
  }
  tail24:;
  {
   u64 v227 = At<u64>((void*)m367, 0x978);
   u64 v228 = At<u64>(G_7101823830, 0);
   u64 v229 = At<u64>((void*)v228, 0x0);
   Floats4f r46 = ((Floats4f (*)(void*, u64))v229)((u8*)v227 + 0x28, 0x11);
   At<u8>(frame, 0x98) = 0x0;
   At<u16>(frame, 0x99) = 0xFFFF;
   At<u16>(frame, 0x104) = 0xFF0F;
   u64 v230 = At<u64>(G_71013C2D30, 0);
   u64 v231 = At<u64>(G_71013C2D30, 0x8);
   At<u8>(frame, 0x9B) = 0x0;
   At<u64>(frame, 0x78) = 0x0;
   At<u64>(frame, 0x80) = 0x0;
   At<u16>(frame, 0x68) = 0x0;
   At<u64>(frame, 0x150) = v230;
   u32 v232 = At<u32>(G_7101825398, 0);
   At<u64>(frame, 0x158) = v231;
   At<u64>(frame, 0x160) = 0x3F800000;
   At<u32>(frame, 0x168) = v232;
   At<u64>(frame, 0x88) = 0x0;
   At<u64>(frame, 0x90) = 0x0;
   u32 v233 = At<u32>(G_710182EFB0, 0);
   At<u32>(frame, 0x16C) = v233;
   At<u64>(frame, 0x170) = 0x3F80000000000000;
   u64 v234 = (u64)Got_71018238A0;
   At<u64>(frame, 0xA4) = 0x0;
   At<u64>(frame, 0xAC) = 0x1;
   At<u32>(frame, 0xBC) = 0x0;
   At<u32>(frame, 0x74) = 0x0;
   At<u32>(frame, 0x14C) = 0x1;
   u64 v235 = At<u64>((void*)v234, 0x0);
   u64 v236 = At<u64>((void*)v234, 0x8);
   At<u32>(frame, 0x108) = 0x0;
   At<u64>(frame, 0xC0) = v235;
   At<u64>(frame, 0xC8) = v236;
   At<u64>(frame, 0x9C) = 0x1FFFFFFFF;
   At<u32>(frame, 0xD0) = 0xFFFFFFFF;
   At<u64>(frame, 0xB4) = 0x100000000;
   At<u64>(frame, 0x6C) = 0x100000000;
   At<u32>(frame, 0x64) = 0x20B;
   u64 r47 = ((u64 (*)(void*, void*, f32, f32, f32, f32))Fn_RenderDrawContext_SetStates)(m367, (frame + 0x64), r46.f0, r46.f1, r46.f2, r46.f3);
   u64 v237 = At<u64>(frame, 0x48);
   u64 v238 = At<u64>((void*)v237, 0xB0);
   u64 v239 = At<u64>((void*)v237, 0xB8);
   ret.mUnk00 = v238;
   ret.mUnk08 = v239;
   m377 = v239;
   m370 = r47;
   goto tail25;
  }
  tail25:;
  {
   m384 = (u8*)m377 + 0x8;
   m378 = m370;
   goto tail29;
  }
  tail29:;
  m392 = m384;
  m388 = m378;
  goto tail31;
 }
 tail0:;
 {
  u64 v240 = At<u64>(G_7101822E08, 0);
  ret.mUnk00 = 0x0;
  ret.mUnk08 = v240;
  m392 = (u8*)v240 + 0x8;
  m388 = m386;
 }
 tail31:;
 __atomic_add_fetch((u32*)((u8*)m392), 0x1u, __ATOMIC_ACQ_REL);
 return ret;
}
