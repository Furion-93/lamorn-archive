// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
 f32 f0, f1;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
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

extern u8 G_7100DED530[] __asm__("g_7100DED530");
extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BE78C __asm__("g_71013BE78C");
extern u8 G_7101788140[] __asm__("g_7101788140");
extern u8 G_710178F140[] __asm__("g_710178F140");
extern u8 G_7101790DE8[] __asm__("g_7101790DE8");
extern u8 G_7101790FE8[] __asm__("g_7101790FE8");
extern u8 G_7101791020[] __asm__("g_7101791020");
extern u8 G_7101791058[] __asm__("g_7101791058");
extern u8 G_710179FC28[] __asm__("g_710179FC28");
extern u8 G_710179FC60[] __asm__("g_710179FC60");
extern u8 G_710179FC98[] __asm__("g_710179FC98");
extern u64 G_7101823CE8 __asm__("g_7101823CE8");
extern u64 G_7101823CF0 __asm__("g_7101823CF0");
extern u64 G_7101823CF8 __asm__("g_7101823CF8");
extern u64 G_7101823D00 __asm__("g_7101823D00");
extern u64 G_7101823D18 __asm__("g_7101823D18");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u64 G_71018745E8 __asm__("g_71018745E8");
Floats4f Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_71001558A4(u64, u64) __asm__("Fn_71001558A4");
void Fn_71002D157C(void*, u64, void*, u64, void*) __asm__("Fn_71002D157C");
Result Fn_71002D286C(void*, void*, u64) __asm__("Fn_71002D286C");
void Fn_71002D3418(void*, u64) __asm__("Fn_71002D3418");
u64 Fn_71002D36F4(u64) __asm__("Fn_71002D36F4");
u64 Fn_AllocGameMemory(s32, u32, s32, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_DeferredReleaseList_Add(u64, u64) __asm__("_ZN19DeferredReleaseList3AddEP11IReleasable");
void Fn_Init2D1488(u64, void*) __asm__("_Z10Init2D1488P9Obj2D1488Ph");
void Fn_Init2D3290(void*, void*, u64) __asm__("_Z10Init2D3290P9Obj2D3290Phjmmmmmffffffff");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj2D07FC {
 u8 mPad0[0x18];
 u64 mUnk18;  // 0x18
 u8 mPad20[0x4];
 u32 mUnk24;  // 0x24
 u32 mUnk28;  // 0x28
 u32 mUnk2C;  // 0x2C
 u8 mPad30[0x8];
 u64 mUnk38;  // 0x38
 u8 mPad40[0x8];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x8];
 void* mUnk58;  // 0x58
 u8 mPad60[0x30];
 f32 mUnk90;  // 0x90
 f32 mUnk94;  // 0x94
 f32 mUnk98;  // 0x98
 f32 mUnk9C;  // 0x9C
 u8 mPadA0[0x30];
 u64 mUnkD0;  // 0xD0
 u8 mPadD8[0xC8];
 u64 mUnk1A0;  // 0x1A0
 u64 mUnk1A8;  // 0x1A8
 u8 mPad1B0[0x8];
 u16 mUnk1B8;  // 0x1B8
 u8 mPad1BA[0x6];
 u64 mUnk1C0;  // 0x1C0
 u64 mUnk1C8;  // 0x1C8
 u64 mUnk1D0;  // 0x1D0
 u8 mPad1D8[0x8];
 u32 mUnk1E0;  // 0x1E0
 u8 mPad1E4[0x4];
 u64 mUnk1E8;  // 0x1E8
 u64 mUnk1F0;  // 0x1F0
 u64 mUnk1F8;  // 0x1F8
 u8 mPad200[0x8];
 u64 mUnk208;  // 0x208
 u64 mUnk210;  // 0x210
 u64 mUnk218;  // 0x218
 u32 mUnk220;  // 0x220
 u8 mPad224[0x8];
 u32 mUnk22C;  // 0x22C
 f32 mUnk230;  // 0x230
 u8 mPad234[0x4];
 u64 mUnk238;  // 0x238
 u64 mUnk240;  // 0x240
 u32 mUnk248;  // 0x248
 u8 mPad24C[0x4];
 u64 mUnk250;  // 0x250
 u64 mUnk258;  // 0x258
 u32 mUnk260;  // 0x260
 u8 mPad264[0x4];
 u64 mUnk268;  // 0x268
 u16 mUnk270;  // 0x270
 u8 mPad272[0x6];
 u64 mUnk278;  // 0x278
 u64 mUnk280;  // 0x280
 void* mUnk288;  // 0x288
 u32 mUnk290;  // 0x290
 u8 mPad294[0x4];
 u64 mUnk298;  // 0x298
 u64 mUnk2A0;  // 0x2A0
 u64 mUnk2A8;  // 0x2A8
 u64 mUnk2B0;  // 0x2B0
};

void Fn_71002D07FC(Obj2D07FC* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_71002D07FC");

// 0x71002D07FC
void Fn_71002D07FC(Obj2D07FC* self, u64 a1, u8* a2, u8* a3) {
 alignas(16) u8 frame[0x130];
 Fn_AssetRef_C1ERKS_((frame + 0x10), a2);
 u64 r1 = Fn_AssetRef_Get((frame + 0x10));
 u64 v0 = At<u64>((void*)r1, 0x8);
 At<u64>(frame, 0x20) = v0;
 Fn_71002D157C(self, a1, (frame + 0x10), 0x47454E50, a3);
 Floats4f r3 = Fn_7100019F00((frame + 0x10));
 u32 v1 = (u32)self->mUnk270;
 At<void*>(self, 0x0) = G_7101790DE8;
 u64 v2 = At<u64>(a2, 0x10);
 self->mUnk1B8 = 0x1;
 self->mUnk1E0 = 0x1000000;
 At<u64>(self, 0x224) = 0x0;
 At<u64>(self, 0x1B0) = 0x0;
 self->mUnk1C0 = 0x0;
 self->mUnk1C8 = 0x0;
 self->mUnk208 = 0x0;
 self->mUnk210 = 0x0;
 self->mUnk218 = 0x0;
 self->mUnk220 = 0xFFFFFFFF;
 self->mUnk22C = 0x3F800000;
 self->mUnk1A0 = v2;
 self->mUnk1A8 = 0x0;
 self->mUnk1D0 = 0x0;
 At<u64>(self, 0x1D8) = 0x0;
 self->mUnk1E8 = 0x0;
 self->mUnk1F0 = 0x0;
 self->mUnk1F8 = 0x0;
 At<u64>(self, 0x200) = 0x0;
 f32 v3 = At<f32>((void*)v2, 0x4C0);
 self->mUnk238 = 0x0;
 self->mUnk240 = 0x3F800000;
 self->mUnk248 = 0x0;
 self->mUnk230 = v3;
 self->mUnk250 = 0x0;
 self->mUnk258 = 0x0;
 self->mUnk260 = 0xFFFFFFFF;
 self->mUnk268 = 0x0;
 u32 v4 = (u32)At<u16>(a3, 0x0);
 u32 t0 = (u32)((v1 & ~(u32)0x1) | ((v4 >> 3) & 0x1));
 self->mUnk270 = (u16)t0;
 u32 t1 = (u32)(t0 & 0xFFFFFFE1u);
 u32 v5 = (u32)At<u16>(a3, 0x0);
 u32 t2 = (u32)((v5 & 0x1) << 1);
 u32 v6 = At<u32>(self, 0xCC);
 u32 m0;
 if (((v6 >> 7) & 1) == 0) {
  u32 t3 = (u32)((v3 > 0.0f) ? 1 : 0);
  u32 t4 = (u32)(t3 << 3);
  m0 = t4;
 } else {
  m0 = 0x0;
 }
 u32 t5 = (u32)(t1 | t2);
 u32 t6 = (u32)(m0 | 0x14u);
 u32 t7 = (u32)(t5 | t6);
 self->mUnk270 = (u16)t7;
 u32 t8 = (u32)(t7 & 0xFFFFFC1Fu);
 u32 v7 = (u32)At<u16>(a3, 0x0);
 self->mUnk278 = 0x0;
 self->mUnk280 = 0x0;
 self->mUnk298 = 0x0;
 self->mUnk2A0 = 0x0;
 u32 t9 = (u32)(v7 >> 3);
 self->mUnk2A8 = 0x0;
 self->mUnk2B0 = 0x0;
 u32 t10 = (u32)(t9 & 0x20u);
 u32 t11 = (u32)(t8 | t10);
 u32 t12 = (u32)(t11 | 0x80u);
 self->mUnk288 = (u8*)self + 0x298;
 self->mUnk270 = (u16)t12;
 self->mUnk290 = 0x40000;
 u32 v8 = (u32)At<u8>((void*)v2, 0x304);
 u64 m40;
 u64 m39;
 if (((v8 >> 0) & 1) == 0) {
  u32 t13 = (u32)(v6 >> 2);
  f32 v9 = self->mUnk90;
  u32 t14 = (u32)(t13 & 0x2u);
  u32 t15 = (u32)(t12 & 0xFCBDu);
  u32 t16 = (u32)(t15 | t14);
  self->mUnk270 = (u16)t16;
  u64 v10 = At<u64>((void*)v2, 0x318);
  self->mUnk1E8 = v10;
  u64 m16;
  u64 m15;
  if (!(v9 == 1.0f)) {
   Fn_Init2D3290(self, (u8*)self + 0x90, 0x0);
   u64 v11 = self->mUnk1A0;
   u64 v12 = At<u64>(self, 0x0);
   m16 = v11;
   m15 = v12;
  } else {
   f32 v13 = self->mUnk94;
   u64 m12;
   u64 m11;
   if (!(v13 == 1.0f)) {
    Fn_Init2D3290(self, (u8*)self + 0x90, 0x0);
    u64 v14 = self->mUnk1A0;
    u64 v15 = At<u64>(self, 0x0);
    m12 = v14;
    m11 = v15;
   } else {
    f32 v16 = self->mUnk98;
    u64 m8;
    u64 m7;
    if (!(v16 == 1.0f)) {
     Fn_Init2D3290(self, (u8*)self + 0x90, 0x0);
     u64 v17 = self->mUnk1A0;
     u64 v18 = At<u64>(self, 0x0);
     m8 = v17;
     m7 = v18;
    } else {
     f32 v19 = self->mUnk9C;
     u64 m4;
     u64 m3;
     if (!(v19 == 1.0f)) {
      Fn_Init2D3290(self, (u8*)self + 0x90, 0x0);
      u64 v20 = self->mUnk1A0;
      u64 v21 = At<u64>(self, 0x0);
      m4 = v20;
      m3 = v21;
     } else {
      m4 = v2;
      m3 = (u64)(u64)G_7101790DE8;
     }
     m8 = m4;
     m7 = m3;
    }
    m12 = m8;
    m11 = m7;
   }
   m16 = m12;
   m15 = m11;
  }
  m40 = m16;
  m39 = m15;
 } else {
  u32 v22 = At<u32>((void*)v2, 0x300);
  u64 m36;
  u64 m35;
  if (v22 != 0x4u) {
   u32 t17 = (u32)(t12 & 0xFCB9u);
   self->mUnk270 = (u16)t17;
   m36 = v2;
   m35 = (u64)(u64)G_7101790DE8;
  } else {
   u32 t18 = (u32)(v6 >> 2);
   f32 v23 = self->mUnk90;
   u32 t19 = (u32)(t18 & 0x2u);
   u32 t20 = (u32)(t12 & 0xFCBDu);
   u32 t21 = (u32)(t20 | t19);
   self->mUnk270 = (u16)t21;
   u64 v24 = At<u64>((void*)v2, 0x318);
   self->mUnk1E8 = v24;
   u64 m32;
   u64 m31;
   if (!(v23 == 1.0f)) {
    Fn_Init2D3290(self, (u8*)self + 0x90, 0x0);
    u64 v25 = self->mUnk1A0;
    u64 v26 = At<u64>(self, 0x0);
    m32 = v25;
    m31 = v26;
   } else {
    f32 v27 = self->mUnk94;
    u64 m28;
    u64 m27;
    if (!(v27 == 1.0f)) {
     Fn_Init2D3290(self, (u8*)self + 0x90, 0x0);
     u64 v28 = self->mUnk1A0;
     u64 v29 = At<u64>(self, 0x0);
     m28 = v28;
     m27 = v29;
    } else {
     f32 v30 = self->mUnk98;
     u64 m24;
     u64 m23;
     if (!(v30 == 1.0f)) {
      Fn_Init2D3290(self, (u8*)self + 0x90, 0x0);
      u64 v31 = self->mUnk1A0;
      u64 v32 = At<u64>(self, 0x0);
      m24 = v31;
      m23 = v32;
     } else {
      f32 v33 = self->mUnk9C;
      u64 m20;
      u64 m19;
      if (!(v33 == 1.0f)) {
       Fn_Init2D3290(self, (u8*)self + 0x90, 0x0);
       u64 v34 = self->mUnk1A0;
       u64 v35 = At<u64>(self, 0x0);
       m20 = v34;
       m19 = v35;
      } else {
       m20 = v2;
       m19 = (u64)(u64)G_7101790DE8;
      }
      m24 = m20;
      m23 = m19;
     }
     m28 = m24;
     m27 = m23;
    }
    m32 = m28;
    m31 = m27;
   }
   m36 = m32;
   m35 = m31;
  }
  m40 = m36;
  m39 = m35;
 }
 u64 v36 = At<u64>((void*)m40, 0x118);
 u64 m50;
 if (v36 != 0) {
  u64 v37 = self->mUnk38;
  u64 v38 = self->mUnk48;
  At<void*>(frame, 0x10) = G_7101788140;
  At<void*>(frame, 0x18) = self;
  At<u64>(frame, 0x40) = 0x0;
  At<u64>(frame, 0x48) = 0x0;
  At<u16>(frame, 0x70) = 0x101;
  At<u64>(frame, 0xC0) = 0x0;
  At<u8>(frame, 0xC8) = 0x0;
  At<void*>(frame, 0x20) = (u8*)self + 0x28;
  At<u64>(frame, 0x28) = v37;
  At<u64>(frame, 0x30) = v38;
  At<u64>(frame, 0x38) = 0x0;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  At<u64>(frame, 0x60) = 0x0;
  At<u64>(frame, 0x68) = 0x3F80000000000000;
  Fn_memset((frame + 0x74), 0x0, 0x48);
  self->mUnk58 = (frame + 0x10);
  u64 v39 = At<u64>((void*)m39, 0x20);
  u64 r13 = ((u64 (*)(void*))v39)(self);
  if (!(r13 == 0)) {
   u64 v40 = At<u64>((void*)r13, 0x0);
   u64 v41 = At<u64>((void*)v40, 0x28);
   u64 r14 = ((u64 (*)(u64))v41)(r13);
   if (!((((u32)r14 >> 0) & 1) == 0)) {
    u64 v42 = At<u64>((void*)r13, 0x58);
    At<u64>(frame, 0x60) = v42;
   }
  }
  u64 v43 = self->mUnk1A0;
  u32 v44 = self->mUnk2C;
  u64 v45 = At<u64>((void*)v43, 0x118);
  u64 v46 = At<u64>((void*)v45, 0x0);
  u64 v47 = At<u64>((void*)v46, 0x20);
  ((void (*)(u64, void*, u64, void*))v47)(v45, (frame + 0x10), (u64)v44, (frame + 0x8));
  u32 v48 = At<u32>(frame, 0x8);
  self->mUnk24 = v48;
  u64 v49 = At<u64>(frame, 0x18);
  if (!(v49 == 0)) {
   At<u64>((void*)v49, 0x58) = 0x0;
  }
  u64 v50 = At<u64>(self, 0x0);
  m50 = v50;
 } else {
  m50 = m39;
 }
 u32 v51 = self->mUnk24;
 At<u16>(frame, 0x70) = 0x101;
 u64 v52 = self->mUnk48;
 At<u64>(frame, 0xC0) = 0x0;
 At<void*>(frame, 0x10) = G_7101788140;
 At<void*>(frame, 0x18) = self;
 At<u8>(frame, 0xC8) = 0x0;
 self->mUnk28 = v51;
 u64 v53 = self->mUnk38;
 At<u64>(frame, 0x30) = v52;
 At<u64>(frame, 0x38) = 0x0;
 At<u64>(frame, 0x40) = 0x0;
 At<u64>(frame, 0x48) = 0x0;
 At<u64>(frame, 0x50) = 0x0;
 At<u64>(frame, 0x58) = 0x0;
 At<void*>(frame, 0x20) = (u8*)self + 0x28;
 At<u64>(frame, 0x28) = v53;
 At<u64>(frame, 0x60) = 0x0;
 At<u64>(frame, 0x68) = 0x3F80000000000000;
 Fn_memset((frame + 0x74), 0x0, 0x48);
 self->mUnk58 = (frame + 0x10);
 u64 v54 = At<u64>((void*)m50, 0x20);
 u64 r17 = ((u64 (*)(void*))v54)(self);
 if (!(r17 == 0)) {
  u64 v55 = At<u64>((void*)r17, 0x0);
  u64 v56 = At<u64>((void*)v55, 0x28);
  u64 r18 = ((u64 (*)(u64))v56)(r17);
  if (!((((u32)r18 >> 0) & 1) == 0)) {
   u64 v57 = At<u64>((void*)r17, 0x58);
   At<u64>(frame, 0x60) = v57;
  }
 }
 u64 v58 = self->mUnk1A0;
 u64 v59 = At<u64>((void*)v58, 0x120);
 f32 m69;
 u32 m75;
 if (v59 == 0) {
  u32 v60 = self->mUnk2C;
  self->mUnk1E0 = 0x1000000;
  At<u64>(frame, 0x78) = 0x4B80000001000000;
  At<u32>(frame, 0x74) = v60;
  At<u32>(frame, 0x84) = 0x0;
  m69 = 0.0f;
  m75 = v60;
 } else {
  u64 v61 = At<u64>((void*)v59, 0x0);
  u64 v62 = At<u64>((void*)v61, 0x20);
  ((u64 (*)(u64, void*, u32, void*))v62)(v59, (frame + 0x10), 0x0, (u8*)self + 0x1E0);
  u32 v63 = self->mUnk1E0;
  f32 v64 = At<f32>(frame, 0x68);
  u32 v65 = self->mUnk2C;
  u32 t22 = (u32)(((s32)v63 < (s32)0x1000000u) ? v63 : 0x1000000u);
  f32 t23 = (f32)(s32)t22;
  self->mUnk1E0 = t22;
  At<u32>(frame, 0x74) = v65;
  At<u32>(frame, 0x78) = t22;
  At<f32>(frame, 0x7C) = t23;
  f32 m64;
  if (t22 == 0) {
   f32 t24 = (f32)(s32)v65;
   f32 t25 = v64 + t24;
   v4f t26 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
   v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 0), t26, 0);
   v4f t28 = vcombine_f32(vget_low_f32(vrecpeq_f32(t27)), vdup_n_f32(0));
   v4f t29 = vcombine_f32(vget_low_f32(vrecpsq_f32(t28, t27)), vdup_n_f32(0));
   v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t29)), vdup_n_f32(0));
   v4f t31 = vcombine_f32(vget_low_f32(vrecpsq_f32(t30, t27)), vdup_n_f32(0));
   v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t31)), vdup_n_f32(0));
   f32 t33 = t25 * vgetq_lane_f32(t32, 0);
   f32 t34 = 0.0f - t33;
   f32 t35 = (t34 >= 0.0f) ? 0.0f : t33;
   f32 t36 = t35 + -1.0f;
   f32 t37 = (t36 >= 0.0f) ? 1.0f : t35;
   At<f32>(frame, 0x84) = t37;
   f32 t38 = t37 * 100.0f;
   m64 = t38;
  } else {
   f32 m59;
   if (t22 == 0x1000000u) {
    At<u32>(frame, 0x84) = 0x0;
    m59 = 0.0f;
   } else {
    f32 t39 = (f32)(s32)v65;
    f32 t40 = v64 + t39;
    v4f t41 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), t41, 0);
    v4f t43 = vcombine_f32(vget_low_f32(vrecpeq_f32(t42)), vdup_n_f32(0));
    v4f t44 = vcombine_f32(vget_low_f32(vrecpsq_f32(t43, t42)), vdup_n_f32(0));
    v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t44)), vdup_n_f32(0));
    v4f t46 = vcombine_f32(vget_low_f32(vrecpsq_f32(t45, t42)), vdup_n_f32(0));
    v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t46)), vdup_n_f32(0));
    f32 t48 = t40 * vgetq_lane_f32(t47, 0);
    f32 t49 = 0.0f - t48;
    f32 t50 = (t49 >= 0.0f) ? 0.0f : t48;
    f32 t51 = t50 + -1.0f;
    f32 t52 = (t51 >= 0.0f) ? 1.0f : t50;
    At<f32>(frame, 0x84) = t52;
    f32 t53 = t52 * 100.0f;
    m59 = t53;
   }
   m64 = m59;
  }
  m69 = m64;
  m75 = v65;
 }
 f32 t54 = __builtin_bit_cast(f32, (u32)(m69 != m69 ? 0 : m69 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m69 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m69));
 u32 t55 = (u32)(m69 != m69 ? 0 : m69 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m69 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m69);
 f32 t56 = (f32)__builtin_bit_cast(s32, t54);
 At<u32>(frame, 0x80) = t55;
 u64 v66 = self->mUnk1A0;
 f32 t57 = m69 - t56;
 At<f32>(frame, 0x88) = t57;
 u64 v67 = At<u64>((void*)v66, 0x10);
 u32 v68 = (u32)(s16)At<u16>((void*)v67, 0x28);
 u64 m90;
 if ((s32)v68 < (s32)0x1u) {
  m90 = v66;
 } else {
  u64 v69 = self->mUnk38;
  f32 l0 = t57;
  f32 l1 = t56;
  u64 l3 = 0x0;
  u64 l4 = 0x0;
  for (;;) {
   u64 v70 = At<u64>((void*)v67, 0x18);
   u64 t58 = (u64)(v70 + l3);
   u64 v71 = At<u64>((void*)t58, 0x0);
   u64 v72 = At<u64>((void*)v71, 0x10);
   Floats2f r20 = ((Floats2f (*)(u64, void*, u32, u64, f32, f32, f32, f32))v72)(t58, (frame + 0x10), (u64)m75, v69, l0, l1, JUNK_S(2), JUNK_S(3));
   u64 xj20_0 = JUNK_X(0);
   u64 v73 = (u64)(s16)At<u16>((void*)v67, 0x28);
   if ((s64)(u64)((u64)l4 + 0x1) < (s64)v73) {
    f32 nl0 = r20.f0;
    f32 nl1 = r20.f1;
    u64 nl3 = (u64)((u64)l3 + 0x18);
    u64 nl4 = (u64)((u64)l4 + 0x1);
    l0 = nl0;
    l1 = nl1;
    l3 = nl3;
    l4 = nl4;
    continue;
   } else {
    break;
   }
  }
  u64 v74 = self->mUnk1A0;
  m90 = v74;
 }
 u32 v75 = At<u32>((void*)m90, 0x300);
 if (v75 == 0x4u) {
  u64 r21 = Fn_AllocGameMemory(0x40, 0x1, 0xF, 0x0);
  At<u64>((void*)r21, 0x20) = 0x0;
  At<u64>((void*)r21, 0x10) = 0x0;
  At<void*>((void*)r21, 0x18) = (u8*)r21 + 0x20;
  At<void*>((void*)r21, 0x0) = G_7101790FE8;
  At<void*>((void*)r21, 0x8) = G_7100DED530;
  u64 v76 = self->mUnkD0;
  if (!((u8*)v76 == (u8*)r21)) {
   self->mUnkD0 = r21;
   if (v76 != 0) {
    u64 v77 = At<u64>((void*)v76, 0x0);
    u64 v78 = At<u64>((void*)v77, 0x8);
    ((void (*)(u64))v78)(v76);
   }
  }
 } else {
  u32 v79 = (u32)At<u16>((void*)m90, 0x178);
  u64 m117;
  if (((v79 >> 5) & 1) != 0) {
   u64 r23 = Fn_AllocGameMemory(0x40, 0x1, 0xF, 0x0);
   At<u64>((void*)r23, 0x20) = 0x0;
   u64 v80 = G_7101823CF0;
   At<u64>((void*)r23, 0x10) = 0x0;
   At<void*>((void*)r23, 0x18) = (u8*)r23 + 0x20;
   At<void*>((void*)r23, 0x0) = G_7101791020;
   At<u64>((void*)r23, 0x8) = v80;
   m117 = r23;
  } else {
   u64 m112;
   if (((v79 >> 4) & 1) == 0) {
    m112 = 0x0;
   } else {
    u32 v81 = (u32)At<u8>((void*)m90, 0x304);
    u64 m107;
    if (((v81 >> 2) & 1) == 0) {
     u64 m102;
     if (((v81 >> 3) & 1) != 0) {
      u64 r24 = Fn_AllocGameMemory(0x40, 0x1, 0xF, 0x0);
      At<u64>((void*)r24, 0x20) = 0x0;
      u64 v82 = G_7101823D00;
      At<u64>((void*)r24, 0x10) = 0x0;
      At<void*>((void*)r24, 0x18) = (u8*)r24 + 0x20;
      At<void*>((void*)r24, 0x0) = G_710179FC28;
      At<u64>((void*)r24, 0x8) = v82;
      m102 = r24;
     } else {
      u64 m97;
      if (((v81 >> 4) & 1) == 0) {
       m97 = 0x0;
      } else {
       u64 r25 = Fn_AllocGameMemory(0x40, 0x1, 0xF, 0x0);
       At<u64>((void*)r25, 0x20) = 0x0;
       u64 v83 = G_7101823D00;
       At<u64>((void*)r25, 0x10) = 0x0;
       At<void*>((void*)r25, 0x18) = (u8*)r25 + 0x20;
       At<void*>((void*)r25, 0x0) = G_710179FC60;
       At<u64>((void*)r25, 0x8) = v83;
       m97 = r25;
      }
      m102 = m97;
     }
     m107 = m102;
    } else {
     u64 r26 = Fn_AllocGameMemory(0x40, 0x1, 0xF, 0x0);
     At<u64>((void*)r26, 0x20) = 0x0;
     u64 v84 = G_7101823CF8;
     At<u64>((void*)r26, 0x10) = 0x0;
     At<void*>((void*)r26, 0x18) = (u8*)r26 + 0x20;
     At<void*>((void*)r26, 0x0) = G_7101791058;
     At<u64>((void*)r26, 0x8) = v84;
     m107 = r26;
    }
    m112 = m107;
   }
   m117 = m112;
  }
  u64 v85 = self->mUnk1A0;
  u32 v86 = (u32)At<u16>((void*)v85, 0x178);
  if (((v86 >> 9) & 1) == 0) {
   u64 r27 = Fn_AllocGameMemory(0x40, 0x1, 0xF, 0x0);
   At<u64>((void*)r27, 0x20) = 0x0;
   u64 v87 = G_7101823CE8;
   At<u64>((void*)r27, 0x10) = 0x0;
   At<void*>((void*)r27, 0x18) = (u8*)r27 + 0x20;
   At<void*>((void*)r27, 0x0) = G_710178F140;
   At<u64>((void*)r27, 0x8) = v87;
   if (m117 != 0) {
    u64 r28 = Fn_AllocGameMemory(0x50, 0x1, 0xF, 0x0);
    At<u64>((void*)r28, 0x20) = 0x0;
    u64 v88 = G_7101823D18;
    At<u64>((void*)r28, 0x10) = 0x0;
    At<void*>((void*)r28, 0x18) = (u8*)r28 + 0x20;
    At<u64>((void*)r28, 0x40) = m117;
    At<u64>((void*)r28, 0x48) = r27;
    At<void*>((void*)r28, 0x0) = G_710179FC98;
    At<u64>((void*)r28, 0x8) = v88;
    u64 v89 = self->mUnkD0;
    if (!((u8*)v89 == (u8*)r28)) {
     self->mUnkD0 = r28;
     if (v89 != 0) {
      u64 v90 = At<u64>((void*)v89, 0x0);
      u64 v91 = At<u64>((void*)v90, 0x8);
      ((void (*)(u64))v91)(v89);
     }
    }
   } else {
    u64 v92 = self->mUnkD0;
    if (!((u8*)v92 == (u8*)r27)) {
     self->mUnkD0 = r27;
     if (v92 != 0) {
      u64 v93 = At<u64>((void*)v92, 0x0);
      u64 v94 = At<u64>((void*)v93, 0x8);
      ((void (*)(u64))v94)(v92);
     }
    }
   }
  } else {
   u64 m132;
   if (m117 == 0) {
    u64 r31 = Fn_AllocGameMemory(0x40, 0x1, 0xF, 0x0);
    At<void*>((void*)r31, 0x0) = G_7101790FE8;
    At<void*>((void*)r31, 0x8) = G_7100DED530;
    At<u64>((void*)r31, 0x20) = 0x0;
    At<u64>((void*)r31, 0x10) = 0x0;
    At<void*>((void*)r31, 0x18) = (u8*)r31 + 0x20;
    m132 = r31;
   } else {
    m132 = m117;
   }
   u64 v95 = self->mUnkD0;
   if (!((u8*)v95 == (u8*)m132)) {
    self->mUnkD0 = m132;
    if (!(v95 == 0)) {
     u64 v96 = At<u64>((void*)v95, 0x0);
     u64 v97 = At<u64>((void*)v96, 0x8);
     ((void (*)(u64, f32, f32, f32, f32))v97)(v95, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
    }
   }
  }
 }
 u64 r33 = Fn_AllocGameMemory(0x78, 0x1, 0xF, 0x0);
 Fn_Init2D1488(r33, self);
 u32 v98 = At<u32>(self, 0xCC);
 self->mUnk238 = r33;
 u32 t59 = (u32)(v98 & 0xFFFFF3FFu);
 u64 v99 = self->mUnk18;
 At<u32>(self, 0xCC) = t59;
 u64 v100 = At<u64>((void*)v99, 0x18);
 if (!(v100 == 0)) {
  u32 t60 = (u32)(t59 | 0x400u);
  At<u32>(self, 0xCC) = t60;
  u32 v101 = At<u32>((void*)v100, 0x2C);
  if (!(v101 == 0)) {
   u32 t61 = (u32)(v98 | 0xC00u);
   At<u32>(self, 0xCC) = t61;
  }
 }
 u64 v102 = self->mUnk1A0;
 At<u32>(frame, 0xDC) = 0x1;
 u64 v103 = At<u64>((void*)v102, 0x2D8);
 u32 m154;
 u64 m156;
 u32 m155;
 if (v103 == 0) {
  At<u32>(frame, 0xDC) = 0x0;
  m154 = 0x0;
  m156 = v102;
  m155 = 0x0;
 } else {
  u64 v104 = At<u64>((void*)v103, 0x0);
  u64 v105 = At<u64>((void*)v104, 0x20);
  ((void (*)(u64, void*, u64, void*))v105)(v103, (frame + 0x10), 0x0, (frame + 0xDC));
  u32 v106 = At<u32>(frame, 0xDC);
  u32 t62 = (u32)(((s32)v106 < (s32)0x7FFFu) ? v106 : 0x7FFFu);
  u32 t63 = (u32)(t62 & ~ (u32)((s32)t62 >> 31));
  u64 v107 = self->mUnk1A0;
  m154 = t63;
  m156 = v107;
  m155 = v106;
 }
 self->mUnk1B8 = (u16)m154;
 u64 v108 = At<u64>((void*)m156, 0x228);
 u32 m187;
 if (v108 != 0) {
  u64 v109 = At<u64>((void*)m156, 0x230);
  u32 m163;
  if (v109 != 0) {
   u64 v110 = At<u64>((void*)v109, 0x0);
   u64 v111 = At<u64>((void*)v110, 0x20);
   ((void (*)(u64, void*, u64, void*))v111)(v109, (frame + 0x10), 0x0, (frame + 0x8));
   u32 v112 = At<u32>(frame, 0x8);
   m163 = v112;
  } else {
   f32 t64 = (f32)(s32)m155;
   f32 v113 = G_71013BE78C;
   f32 t65 = t64 * v113;
   u32 t66 = (u32)(__builtin_ceilf(t65) != __builtin_ceilf(t65) ? 0 : __builtin_ceilf(t65) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t65) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t65));
   At<u32>(frame, 0x8) = t66;
   m163 = t66;
  }
  u32 v114 = At<u32>(self, 0x204);
  if (!(v114 >= m163)) {
   u64 t67 = (u64)((u64)((s64)(u64)((u64)m163 << 32) >> 32) << 4);
   u64 r37 = Fn_AllocTagged(t67, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
   u64 v115 = self->mUnk208;
   u64 v116 = (u64)(s32)At<u32>(self, 0x200);
   u64 m172;
   if ((u32)v116 != 0) {
    u64 t68 = (u64)(v115 + (v116 << 4));
    u64 l5 = v115;
    u64 l6 = r37;
    for (;;) {
     u32 v117 = At<u32>((void*)l5, 0x0);
     At<u32>((void*)l6, 0x0) = v117;
     u64 v118 = At<u64>((void*)l5, 0x8);
     At<u64>((void*)l5, 0x8) = 0x0;
     At<u64>((void*)l6, 0x8) = v118;
     if ((u8*)((u64)l5 + 0x10) != (u8*)t68) {
      u64 nl5 = (u64)((u64)l5 + 0x10);
      u64 nl6 = (u64)((u64)l6 + 0x10);
      l5 = nl5;
      l6 = nl6;
      continue;
     } else {
      break;
     }
    }
    u64 v119 = self->mUnk208;
    u64 v120 = (u64)(s32)At<u32>(self, 0x200);
    u64 m169;
    if ((u32)v120 == 0) {
     m169 = v119;
    } else {
     u64 t69 = (u64)(v120 << 4);
     u64 l7 = t69;
     u64 l8 = (u64)((u64)v119 + 0x8);
     for (;;) {
      u64 v121 = At<u64>((void*)l8, 0x0);
      if (v121 != 0) {
       At<u64>((void*)l8, 0x0) = 0x0;
       u64 v122 = At<u64>((void*)v121, 0x0);
       u64 v123 = At<u64>((void*)v122, 0x8);
       ((void (*)(u64, u64))v123)(v121, JUNK_X(1));
      }
      u64 t70 = (u64)(l7 - 0x10ull);
      if (l7 != 0x10ull) {
       u64 nl7 = t70;
       u64 nl8 = (u64)((u64)l8 + 0x10);
       l7 = nl7;
       l8 = nl8;
       continue;
      } else {
       break;
      }
     }
     u64 v124 = self->mUnk208;
     m169 = v124;
    }
    m172 = m169;
   } else {
    m172 = v115;
   }
   if (m172 != 0) {
    u64 v125 = G_710182C358;
    u64 v126 = G_710182C348;
    u64 t71 = (u64)(m172 - v126);
    u64 t72 = (u64)(t71 >> 17);
    u64 t73 = (u64)(t72 & 0x7FFFFFFFFFF8ull);
    u64 t74 = (u64)((u8*)v125) + t73;
    u64 v127 = At<u64>((void*)t74, 0x0);
    u64 v128 = G_710182C368;
    u64 t75 = (u64)((v127 == 0x0ull) ? v128 : v127);
    if (!(t75 == 0)) {
     u64 v129 = At<u64>((void*)t75, 0x0);
     u64 v130 = At<u64>((void*)v129, 0x30);
     ((void (*)(u64, u64))v130)(t75, m172);
    }
   }
   self->mUnk208 = r37;
   At<u32>(self, 0x204) = m163;
  }
  u32 v131 = At<u32>(frame, 0xDC);
  m187 = v131;
 } else {
  m187 = m155;
 }
 u32 t76 = (u32)(m187 + 0x1u);
 At<u32>(self, 0x1B0) = 0x0;
 u32 t77 = (u32)(t76 + (t76 << 3));
 At<u32>(self, 0x1B4) = t76;
 u32 t78 = (u32)(t77 << 3);
 if (!((s32)t78 < (s32)0x1u)) {
  u64 r40 = Fn_AllocGameMemory((u64)t78, 0x0, 0xF, 0x0);
  self->mUnk1A8 = r40;
 }
 u64 v132 = self->mUnk1A0;
 u32 v133 = (u32)At<u8>(self, 0xCD);
 u64 m196;
 if (((v133 >> 2) & 1) == 0) {
  m196 = v132;
 } else {
  u64 v134 = At<u64>((void*)v132, 0x18);
  u32 v135 = At<u32>(frame, 0xDC);
  u32 v136 = At<u32>((void*)v134, 0x2C);
  u32 t79 = (u32)(v135 * v136);
  u32 t80 = (u32)(t79 << 2);
  At<u32>(self, 0x1D8) = t79;
  u64 m193;
  if ((s32)t80 < (s32)0x1u) {
   m193 = v132;
  } else {
   u64 r41 = Fn_AllocGameMemory((u64)t80, 0x1, 0xF, 0x0);
   u64 v137 = self->mUnk1A0;
   self->mUnk1D0 = r41;
   m193 = v137;
  }
  m196 = m193;
 }
 u32 v138 = (u32)At<u8>((void*)m196, 0x3EC);
 u64 m199;
 if (((v138 >> 4) & 1) != 0) {
  u32 v139 = At<u32>(frame, 0xDC);
  Fn_71002D3418((u8*)self + 0x1F0, (u64)v139);
  u64 v140 = self->mUnk1A0;
  m199 = v140;
 } else {
  m199 = m196;
 }
 u64 v141 = At<u64>((void*)m199, 0x4E0);
 if (v141 != 0) {
  new ((frame + 0x8)) Result(Fn_71002D286C((frame + 0x10), self, a1));
  u64 v142 = At<u64>(frame, 0x8);
  At<u64>(frame, 0x8) = 0x0;
  u64 v143 = self->mUnk250;
  if (!((u8*)v143 == (u8*)v142)) {
   self->mUnk250 = v142;
   if (!(v143 == 0)) {
    u64 v144 = At<u64>((void*)v143, 0x8);
    if (v144 != 0) {
     At<u64>((void*)v143, 0x8) = 0x0;
     u64 v145 = At<u64>((void*)v144, 0x28);
     if (!(v145 == 0)) {
      Fn_71001558A4(v145, v144);
      u64 v146 = At<u64>((void*)v144, 0x30);
      u32 m201;
      for (;;) {
       u32 t81 = __atomic_load_n((u32*)((u8*)v146 + 0x8), __ATOMIC_ACQUIRE);
       u32 t82 = (u32)(t81 - 0x1u);
       u32 t83 = t81;
       u32 t84 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v146 + 0x8), &t83, t82, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       if (t84 != 0) {
        continue;
       } else {
        m201 = t82;
        break;
       }
      }
      if ((s32)m201 <= (s32)0x0u) {
       u64 v147 = At<u64>((void*)v144, 0x30);
       u64 v148 = At<u64>((void*)v147, 0x0);
       u64 v149 = At<u64>((void*)v148, 0x8);
       ((void (*)(u64))v149)(v147);
      }
      At<u64>((void*)v144, 0x28) = 0x0;
      At<void*>((void*)v144, 0x30) = G_7101825338;
      for (;;) {
       u32 t85 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
       u32 t86 = (u32)(t85 + 0x1u);
       u32 t87 = t85;
       u32 t88 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t87, t86, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       if (t88 != 0) {
        continue;
       } else {
        break;
       }
      }
     }
     u64 v150 = G_71018745E8;
     if (v150 == 0) {
      u64 v151 = At<u64>((void*)v144, 0x0);
      u64 v152 = At<u64>((void*)v151, 0x8);
      ((void (*)(u64))v152)(v144);
     } else {
      u64 v153 = At<u64>((void*)v150, 0x8);
      Fn_DeferredReleaseList_Add(v153, v144);
     }
    }
    u64 v154 = G_710182C348;
    u64 v155 = G_710182C358;
    u64 t89 = (u64)(v143 - v154);
    u64 t90 = (u64)(t89 >> 17);
    u64 t91 = (u64)(t90 & 0x7FFFFFFFFFF8ull);
    u64 t92 = (u64)((u8*)v155) + t91;
    u64 v156 = At<u64>((void*)t92, 0x0);
    u64 v157 = G_710182C368;
    u64 t93 = (u64)((v156 == 0x0ull) ? v157 : v156);
    if (!(t93 == 0)) {
     u64 v158 = At<u64>((void*)t93, 0x0);
     u64 v159 = At<u64>((void*)v158, 0x30);
     ((void (*)(u64, u64))v159)(t93, v143);
    }
    u64 v160 = At<u64>(frame, 0x8);
    if (!(v160 == 0)) {
     u64 v161 = At<u64>((void*)v160, 0x8);
     At<u64>(frame, 0x8) = 0x0;
     if (v161 != 0) {
      At<u64>((void*)v160, 0x8) = 0x0;
      u64 v162 = At<u64>((void*)v161, 0x28);
      if (!(v162 == 0)) {
       Fn_71001558A4(v162, v161);
       u64 v163 = At<u64>((void*)v161, 0x30);
       u32 m221;
       for (;;) {
        u32 t94 = __atomic_load_n((u32*)((u8*)v163 + 0x8), __ATOMIC_ACQUIRE);
        u32 t95 = (u32)(t94 - 0x1u);
        u32 t96 = t94;
        u32 t97 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v163 + 0x8), &t96, t95, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t97 != 0) {
         continue;
        } else {
         m221 = t95;
         break;
        }
       }
       if ((s32)m221 <= (s32)0x0u) {
        u64 v164 = At<u64>((void*)v161, 0x30);
        u64 v165 = At<u64>((void*)v164, 0x0);
        u64 v166 = At<u64>((void*)v165, 0x8);
        ((void (*)(u64))v166)(v164);
       }
       At<u64>((void*)v161, 0x28) = 0x0;
       At<void*>((void*)v161, 0x30) = G_7101825338;
       for (;;) {
        u32 t98 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
        u32 t99 = (u32)(t98 + 0x1u);
        u32 t100 = t98;
        u32 t101 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t100, t99, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t101 != 0) {
         continue;
        } else {
         break;
        }
       }
      }
      u64 v167 = G_71018745E8;
      if (v167 == 0) {
       u64 v168 = At<u64>((void*)v161, 0x0);
       u64 v169 = At<u64>((void*)v168, 0x8);
       ((void (*)(u64))v169)(v161);
      } else {
       u64 v170 = At<u64>((void*)v167, 0x8);
       Fn_DeferredReleaseList_Add(v170, v161);
      }
     }
     u64 v171 = G_710182C348;
     u64 t102 = (u64)(v160 - v171);
     u64 v172 = G_710182C358;
     u64 t103 = (u64)(t102 >> 17);
     u64 t104 = (u64)(t103 & 0x7FFFFFFFFFF8ull);
     u64 t105 = (u64)((u8*)v172) + t104;
     u64 v173 = At<u64>((void*)t105, 0x0);
     u64 v174 = G_710182C368;
     u64 t106 = (u64)((v173 == 0x0ull) ? v174 : v173);
     if (!(t106 == 0)) {
      u64 v175 = At<u64>((void*)t106, 0x0);
      u64 v176 = At<u64>((void*)v175, 0x30);
      ((void (*)(u64, u64))v176)(t106, v160);
     }
    }
   }
  }
 }
 u32 v177 = At<u32>(self, 0xCC);
 u32 t107 = (u32)(v177 | 0x4000u);
 At<u32>(self, 0xCC) = t107;
 if (((v177 >> 7) & 1) == 0) {
  u64 v178 = self->mUnk1A0;
  u64 v179 = At<u64>((void*)v178, 0x0);
  u64 v180 = At<u64>((void*)v179, 0x60);
  u64 r54 = ((u64 (*)(u64, u64, f32, f32))v180)(v178, JUNK_X(1), JUNK_S(0), JUNK_S(1));
  if ((((u32)r54 >> 0) & 1) != 0) {
   u32 v181 = At<u32>(self, 0xCC);
   u32 t108 = (u32)(v181 & 0xFFFFBFFFu);
   At<u32>(self, 0xCC) = t108;
  } else {
   u64 v182 = self->mUnk1A0;
   u64 v183 = At<u64>((void*)v182, 0x0);
   u64 v184 = At<u64>((void*)v183, 0x68);
   u64 r55 = ((u64 (*)(u64))v184)(v182);
   if ((((u32)r55 >> 0) & 1) != 0) {
    u32 v185 = At<u32>(self, 0xCC);
    u32 t109 = (u32)(v185 & 0xFFFFBFFFu);
    At<u32>(self, 0xCC) = t109;
   } else {
    u64 v186 = self->mUnk1A0;
    u64 v187 = At<u64>((void*)v186, 0x0);
    u64 v188 = At<u64>((void*)v187, 0x78);
    u64 r56 = ((u64 (*)(u64))v188)(v186);
    if ((((u32)r56 >> 0) & 1) != 0) {
     u32 v189 = At<u32>(self, 0xCC);
     u32 t110 = (u32)(v189 & 0xFFFFBFFFu);
     At<u32>(self, 0xCC) = t110;
    } else {
     u64 v190 = self->mUnk48;
     if (!(v190 == 0)) {
      u64 v191 = At<u64>((void*)v190, 0x20);
      if (!(v191 == 0)) {
       u64 v192 = At<u64>((void*)v191, 0x60);
       if (!(v192 == 0)) {
        u32 v193 = At<u32>(self, 0xCC);
        u32 t111 = (u32)(v193 & 0xFFFFBFFFu);
        At<u32>(self, 0xCC) = t111;
       }
      }
     }
    }
   }
  }
 }
 u64 v194 = self->mUnk1A0;
 u64 v195 = At<u64>((void*)v194, 0x4E8);
 if (v195 != 0) {
  u32 v196 = (u32)At<u8>((void*)v195, 0x90);
  u32 v197 = (u32)At<u8>((void*)v195, 0x91);
  u32 t112 = (u32)(v196 | v197);
  if (t112 != 0) {
   u64 r57 = Fn_71002D36F4(v195);
   u64 v198 = self->mUnk268;
   if (!((u8*)v198 == (u8*)r57)) {
    self->mUnk268 = r57;
    if (!(v198 == 0)) {
     Fn_71000FBF14(v198);
    }
   }
  } else {
   u32 v199 = (u32)At<u8>((void*)v195, 0x92);
   if (!(v199 == 0)) {
    u64 r59 = Fn_71002D36F4(v195);
    u64 v200 = self->mUnk268;
    if (!((u8*)v200 == (u8*)r59)) {
     self->mUnk268 = r59;
     if (!(v200 == 0)) {
      Fn_71000FBF14(v200);
     }
    }
   }
  }
 }
 u64 v201 = At<u64>(frame, 0x18);
 if (!(v201 == 0)) {
  At<u64>((void*)v201, 0x58) = 0x0;
 }
}
