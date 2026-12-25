// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017B8230[] __asm__("g_71017B8230");
extern u8 G_71017B84C0[] __asm__("g_71017B84C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
extern u8 G_7101876210[] __asm__("g_7101876210") __attribute__((aligned(8)));
extern u8 G_710187C9A0[] __asm__("g_710187C9A0") __attribute__((aligned(8)));
void Fn_7100019F00(void*, u64) __asm__("Fn_7100019F00");
void Fn_71002B1208(u64, void*) __asm__("Fn_71002B1208");
Floats4f Fn_71002B12EC(void*, void*, u32) __asm__("Fn_71002B12EC");
void Fn_71002B2030(u64, u64, u64) __asm__("Fn_71002B2030");
void Fn_71002B225C(void*) __asm__("Fn_71002B225C");
Floats4f Fn_71002B27D8(u64, void*, u64, void*) __asm__("Fn_71002B27D8");
void Fn_71002B33E8(u64, void*) __asm__("Fn_71002B33E8");
void Fn_71002B360C(void*, void*) __asm__("Fn_71002B360C");
void Fn_71002B367C(void*) __asm__("Fn_71002B367C");
void Fn_71002B36F4(void*, void*) __asm__("Fn_71002B36F4");
void Fn_71002CA6D0(void*, u64, u64, void*, u64) __asm__("Fn_71002CA6D0");
void Fn_710067ED10(void*) __asm__("Fn_710067ED10");
void Fn_71006D26C4(u64) __asm__("Fn_71006D26C4");
void Fn_AllocFlagsScope_C1Et(void*, u64) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_AssetRef_aSERKS_(void*, void*) __asm__("_ZN8AssetRefaSERKS_");
u64 Fn_Init2AE048(u64, void*, u64, u64, f32) __asm__("_Z10Init2AE048P9Obj2AE048PhmS1_mmmmffffffff");
Result Fn_Init2B35A0(u32, void*) __asm__("_Z10Init2B35A0P9Obj2B35A0m");
Result Fn_Init2B37D0(void*) __asm__("_Z10Init2B37D0P9Obj2B37D0");
void Fn_JobHandle_D1Ev(void*) __asm__("_ZN9JobHandleD1Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
struct Pair2B1580 {
    u64 a, b;
};
u64 Fn_fn_71002B1580(u64, u64, void*, void*, u64, u64, u64, u64, u64, void*, u64, Pair2B1580) __asm__("fn_71002B1580");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj2AD568 {
 u8 mPad0[0xC];
 u32 mUnk0C;  // 0x0C
 u64 mUnk10;  // 0x10
 u64 mUnk18;  // 0x18
 u8 mPad20[0x20];
 u8 mUnk40;  // 0x40
 u8 mPad41[0x37];
 u64 mUnk78;  // 0x78
 u8 mPad80[0x8];
 u64 mUnk88;  // 0x88
 u8 mPad90[0x8];
 u64 mUnk98;  // 0x98
 u8 mPadA0[0x3C40];
 u32 mUnk3CE0;  // 0x3CE0
 u8 mPad3CE4[0x4];
 u64 mUnk3CE8;  // 0x3CE8
 u64 mUnk3CF0;  // 0x3CF0
 u64 mUnk3CF8;  // 0x3CF8
 u64 mUnk3D00;  // 0x3D00
 u64 mUnk3D08;  // 0x3D08
 u64 mUnk3D10;  // 0x3D10
 u64 mUnk3D18;  // 0x3D18
 u64 mUnk3D20;  // 0x3D20
 u64 mUnk3D28;  // 0x3D28
 u64 mUnk3D30;  // 0x3D30
 u8 mPad3D38[0x7C];
 u32 mUnk3DB4;  // 0x3DB4
 u8 mPad3DB8[0x80];
 u64 mUnk3E38;  // 0x3E38
 u64 mUnk3E40;  // 0x3E40
 u8 mPad3E48[0x1E8];
 u64 mUnk4030;  // 0x4030
 u64 mUnk4038;  // 0x4038
};

u32 Init2AD568(Obj2AD568* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71002AD568
u32 Init2AD568(Obj2AD568* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 // frame: entry sp - 0x190
 alignas(8) u8 loc30[0x8];
 alignas(8) u8 loc38[0xE8];
 u32 v0 = self->mUnk3DB4;
 u32 m244;
 if (v0 == 0x2u) {
  m244 = 0x3;
 } else {
  u64 t0 = (u64)((u64)(u64)self + 0x3CE4ull);
  Fn_AllocFlagsScope_C1Et((loc38 + 0xE6), 0x100);
  u32 v1 = (u32)At<u8>((void*)t0, 0x1E9);
  u32 m237;
  if (v1 != 0) {
   u64 v2 = At<u64>(a1, 0x10);
   if (!(v2 == 0)) {
    u64 v3 = At<u64>(a1, 0x6F0270);
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x10);
    u64 r1 = ((u64 (*)(u64))v5)(v3);
    new ((loc38 + 0x0)) Result(Fn_Init2B35A0((u64)(u32)r1, self));
    u64 v6 = self->mUnk4030;
    u64 v7 = At<u64>(loc38, 0x0);
    if (!(v6 == v7)) {
     u64 v8 = self->mUnk4038;
     u32 m1;
     u32 t2 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m1 = t2;
     if ((s32)m1 <= (s32)0x0u) {
      u64 v9 = self->mUnk4038;
      u64 v10 = At<u64>((void*)v9, 0x0);
      u64 v11 = At<u64>((void*)v10, 0x8);
      ((void (*)(u64))v11)(v9);
     }
     u64 v12 = At<u64>(loc38, 0x0);
     u64 v13 = At<u64>(loc38, 0x8);
     self->mUnk4030 = v12;
     self->mUnk4038 = v13;
     At<u64>(loc38, 0x0) = 0x0;
     At<void*>(loc38, 0x8) = G_7101825338;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v14 = At<u64>(loc38, 0x8);
    u32 m7;
    u32 t10 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m7 = t10;
    if ((s32)m7 <= (s32)0x0u) {
     u64 v15 = At<u64>(loc38, 0x8);
     u64 v16 = At<u64>((void*)v15, 0x0);
     u64 v17 = At<u64>((void*)v16, 0x8);
     ((void (*)(u64))v17)(v15);
    }
    u64 v18 = self->mUnk4030;
    At<u8>((void*)v18, 0x14) = 0x1;
   }
   Fn_71002B360C(self, a1);
   At<u32>(loc38, 0x10) = 0x0;
   At<u16>(loc38, 0x14) = 0x1;
   At<u64>(loc38, 0x0) = 0x0;
   At<u64>(loc38, 0x8) = 0x0;
   At<u8>(loc38, 0x16) = 0x0;
   Fn_memset((loc38 + 0x18), 0x0, 0x50);
   At<u8>(loc38, 0xE0) = 0x0;
   u64 v19 = At<u64>(G_71013CB294, 0);
   u64 v20 = At<u64>(G_71013CB294, 0x8);
   u64 v21 = At<u64>(G_71013CB294, 0);
   u32 v22 = At<u32>(G_71013CB294, 0x10);
   At<u64>(loc38, 0x7C) = v19;
   At<u64>(loc38, 0x68) = v19;
   At<u64>(loc38, 0x70) = v20;
   At<u64>(loc38, 0xA4) = v19;
   At<u64>(loc38, 0x90) = v19;
   At<u64>(loc38, 0x98) = v20;
   At<u64>(loc38, 0x84) = v20;
   At<u32>(loc38, 0x78) = v22;
   At<u32>(loc38, 0x8C) = v22;
   At<u64>(loc38, 0xAC) = v20;
   At<u32>(loc38, 0xA0) = v22;
   At<u32>(loc38, 0xB4) = v22;
   At<u64>(loc38, 0xCC) = v21;
   At<u32>(loc38, 0xC8) = v22;
   At<u64>(loc38, 0xB8) = v19;
   At<u64>(loc38, 0xC0) = v20;
   u64 v23 = At<u64>(G_71013CB294, 0x8);
   u32 v24 = At<u32>(G_71013CB294, 0x10);
   At<u32>(loc38, 0xDC) = v24;
   u64 t13 = (u64)((u64)(u64)self + 0x3CD0ull);
   At<u64>(loc38, 0xD4) = v23;
   Fn_71002B33E8(t13, (loc38 + 0x0));
   new ((loc38 + 0x0)) Result(Fn_Init2B37D0(self));
   u64 r9 = Fn__ZnwmPKcPv(0x70, G_71013B3A56, 0x0);
   At<u64>((void*)r9, 0x0) = 0x0;
   At<u64>((void*)r9, 0x8) = 0x0;
   At<u64>((void*)r9, 0x58) = 0x0;
   At<u8>((void*)r9, 0x68) = 0x0;
   At<u64>(loc30, 0x0) = r9;
   At<u64>((void*)r9, 0x10) = 0x0;
   At<u64>((void*)r9, 0x18) = 0x0;
   At<u64>((void*)r9, 0x20) = 0x0;
   At<u64>((void*)r9, 0x28) = 0x0;
   u32 v25 = At<u32>(loc38, 0x0);
   u32 v26 = At<u32>(loc38, 0x4);
   At<u32>((void*)r9, 0x30) = v25;
   At<u32>((void*)r9, 0x34) = v26;
   u64 v27 = At<u64>(loc38, 0x8);
   At<u64>((void*)r9, 0x48) = 0x0;
   At<u64>((void*)r9, 0x50) = 0x0;
   At<u64>(loc38, 0x0) = 0x0;
   At<u64>(loc38, 0x8) = 0x0;
   At<u64>((void*)r9, 0x38) = v27;
   At<u64>((void*)r9, 0x40) = 0x0;
   Fn_71002B36F4((u8*)self + 0x88, (loc30 + 0x0));
   Fn_71002B367C((loc30 + 0x0));
   Fn_710067ED10((loc38 + 0x0));
   u64 v28 = self->mUnk88;
   At<u8>((void*)v28, 0x68) = 0x1;
   u64 v29 = self->mUnk10;
   u64 v30 = self->mUnk18;
   self->mUnk3DB4 = 0x2;
   Fn_71002B2030(v29, v30, 0x2);
   goto tail0;
  }
  {
   u64 v31 = self->mUnk78;
   if (v31 == 0) {
    u64 v32 = At<u64>(a1, 0x6F0270);
    u64 v33 = At<u64>((void*)v32, 0x0);
    u64 v34 = At<u64>((void*)v33, 0x10);
    u64 r14 = ((u64 (*)(u64))v34)(v32);
    u64 v35 = (u64)(s32)At<u32>(G_7101876210, 0);
    if ((u32)v35 == 0) {
     goto tail1;
    }
    {
     u64 v36 = At<u64>(G_7101876210, 0xF20);
     u64 t14 = (u64)(v35 << 9);
     u64 t15 = (u64)(t14 - (v35 << 5));
     u64 l0 = (u64)((u64)v36 + 0x8);
     u64 l1 = t15;
     for (;;) {
      u32 v37 = At<u32>((void*)l0, -0x8);
      if (v37 == (u32)r14) {
       u64 v38 = At<u64>((void*)l0, 0x0);
       if (v38 == 0) {
        goto tail1;
       } else {
        new ((loc38 + 0x0)) Result(((Result (*)(void*))v38)(self));
        break;
       }
      } else {
       u64 t16 = (u64)(l1 - 0x1E0ull);
       if (l1 != 0x1E0ull) {
        u64 nl0 = (u64)((u64)l0 + 0x1E0);
        u64 nl1 = t16;
        l0 = nl0;
        l1 = nl1;
        continue;
       } else {
        goto tail1;
       }
      }
     }
     goto tail2;
    }
    tail1:;
    {
     At<u64>(loc38, 0x0) = 0x0;
     At<void*>(loc38, 0x8) = G_7101825338;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    tail2:;
    u64 v39 = self->mUnk4030;
    u64 v40 = At<u64>(loc38, 0x0);
    if (!(v39 == v40)) {
     u64 v41 = self->mUnk4038;
     u32 m14;
     u32 t22 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m14 = t22;
     if ((s32)m14 <= (s32)0x0u) {
      u64 v42 = self->mUnk4038;
      u64 v43 = At<u64>((void*)v42, 0x0);
      u64 v44 = At<u64>((void*)v43, 0x8);
      ((void (*)(u64))v44)(v42);
     }
     u64 v45 = At<u64>(loc38, 0x0);
     u64 v46 = At<u64>(loc38, 0x8);
     self->mUnk4030 = v45;
     self->mUnk4038 = v46;
     At<u64>(loc38, 0x0) = 0x0;
     At<void*>(loc38, 0x8) = G_7101825338;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v47 = At<u64>(loc38, 0x8);
    u32 m20;
    u32 t30 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m20 = t30;
    if ((s32)m20 <= (s32)0x0u) {
     u64 v48 = At<u64>(loc38, 0x8);
     u64 v49 = At<u64>((void*)v48, 0x0);
     u64 v50 = At<u64>((void*)v49, 0x8);
     ((void (*)(u64))v50)(v48);
    }
    new ((loc38 + 0x0)) Result(Fn_Init2B37D0(self));
    u64 r19 = Fn__ZnwmPKcPv(0x70, G_71013B3A56, 0x0);
    At<u64>((void*)r19, 0x0) = 0x0;
    At<u64>((void*)r19, 0x8) = 0x0;
    At<u64>((void*)r19, 0x58) = 0x0;
    At<u8>((void*)r19, 0x68) = 0x0;
    At<u64>((void*)r19, 0x10) = 0x0;
    At<u64>((void*)r19, 0x18) = 0x0;
    At<u64>((void*)r19, 0x20) = 0x0;
    At<u64>((void*)r19, 0x28) = 0x0;
    u32 v51 = At<u32>(loc38, 0x0);
    u32 v52 = At<u32>(loc38, 0x4);
    At<u32>((void*)r19, 0x30) = v51;
    At<u32>((void*)r19, 0x34) = v52;
    u64 v53 = At<u64>(loc38, 0x8);
    At<u64>((void*)r19, 0x48) = 0x0;
    At<u64>((void*)r19, 0x50) = 0x0;
    At<u64>(loc38, 0x0) = 0x0;
    At<u64>(loc38, 0x8) = 0x0;
    At<u64>((void*)r19, 0x38) = v53;
    At<u64>((void*)r19, 0x40) = 0x0;
    u64 v54 = self->mUnk88;
    u64 m29;
    if (v54 == r19) {
     m29 = r19;
    } else {
     self->mUnk88 = r19;
     u64 m27;
     if (v54 == 0) {
      m27 = r19;
     } else {
      Fn_71006D26C4(v54);
      u64 v55 = At<u64>(G_710182C348, 0x10);
      u64 v56 = At<u64>(G_710182C348, 0);
      u64 t33 = (u64)(v54 - v56);
      u64 t34 = (u64)(t33 >> 17);
      u64 t35 = (u64)(t34 & 0x7FFFFFFFFFF8ull);
      u64 t36 = (u64)((u8*)v55) + t35;
      u64 v57 = At<u64>((void*)t36, 0x0);
      u64 v58 = At<u64>(G_710182C368, 0);
      u64 t37 = (u64)((v57 == 0x0ull) ? v58 : v57);
      u64 m25;
      if (t37 == 0) {
       m25 = t37;
      } else {
       u64 v59 = At<u64>((void*)t37, 0x0);
       u64 v60 = At<u64>((void*)v59, 0x30);
       u64 r21 = ((u64 (*)(u64, u64))v60)(t37, v54);
       m25 = r21;
      }
      m27 = m25;
     }
     m29 = m27;
    }
    u64 v61 = At<u64>(loc38, 0x8);
    u64 v62 = (u64)(s32)At<u32>(loc38, 0x0);
    u64 m36;
    if ((u32)v62 == 0) {
     m36 = v61;
    } else {
     u64 t38 = (u64)(v61 + (v62 << 4));
     u64 l2 = m29;
     u64 l3 = v61;
     for (;;) {
      u64 v63 = At<u64>((void*)l3, 0x8);
      u32 m32;
      u32 t40 = __atomic_sub_fetch((u32*)((u8*)v63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m32 = t40;
      u64 m33;
      if ((s32)m32 <= (s32)0x0u) {
       u64 v64 = At<u64>((void*)l3, 0x8);
       u64 v65 = At<u64>((void*)v64, 0x0);
       u64 v66 = At<u64>((void*)v65, 0x8);
       u64 r22 = ((u64 (*)(u64))v66)(v64);
       m33 = r22;
      } else {
       m33 = l2;
      }
      if ((u64)((u64)l3 + 0x10) != t38) {
       u64 nl2 = m33;
       u64 nl3 = (u64)((u64)l3 + 0x10);
       l2 = nl2;
       l3 = nl3;
       continue;
      } else {
       break;
      }
     }
     u64 v67 = At<u64>(loc38, 0x8);
     m36 = v67;
    }
    if (m36 != 0) {
     u64 v68 = At<u64>(G_710182C348, 0x10);
     u64 v69 = At<u64>(G_710182C348, 0);
     u64 t43 = (u64)(m36 - v69);
     u64 t44 = (u64)(t43 >> 17);
     u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
     u64 t46 = (u64)((u8*)v68) + t45;
     u64 v70 = At<u64>((void*)t46, 0x0);
     u64 v71 = At<u64>(G_710182C368, 0);
     u64 t47 = (u64)((v70 == 0x0ull) ? v71 : v70);
     if (!(t47 == 0)) {
      u64 v72 = At<u64>((void*)t47, 0x0);
      u64 v73 = At<u64>((void*)v72, 0x30);
      ((void (*)(u64, u64))v73)(t47, m36);
     }
    }
    u64 v74 = At<u64>(a1, 0x6F0280);
    u64 r24 = Fn__ZnwmPKcPv(0xE8, G_71013B3A56, 0x0);
    At<u32>((void*)r24, 0x8) = 0x1;
    At<void*>((void*)r24, 0x0) = G_71017B8230;
    Floats4f r25 = Fn_71002B12EC((u8*)r24 + 0x10, (u8*)v74 + 0x8, 0x0);
    u64 v75 = At<u64>(self, 0x90);
    u64 m55;
    f32 m49;
    f32 m50;
    f32 m51;
    f32 m52;
    if (v75 == (u64)((u64)r24 + 0x10)) {
     m55 = r24;
     m49 = r25.f0;
     m50 = r25.f1;
     m51 = r25.f2;
     m52 = r25.f3;
    } else {
     u64 v76 = self->mUnk98;
     u32 m40;
     u32 t49 = __atomic_sub_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m40 = t49;
     f32 m41;
     f32 m42;
     f32 m43;
     f32 m44;
     if ((s32)m40 <= (s32)0x0u) {
      u64 v77 = self->mUnk98;
      u64 v78 = At<u64>((void*)v77, 0x0);
      u64 v79 = At<u64>((void*)v78, 0x8);
      Floats4f r26 = ((Floats4f (*)(u64))v79)(v77);
      m41 = r26.f0;
      m42 = r26.f1;
      m43 = r26.f2;
      m44 = r26.f3;
     } else {
      m41 = r25.f0;
      m42 = r25.f1;
      m43 = r25.f2;
      m44 = r25.f3;
     }
     At<void*>(self, 0x90) = (u8*)r24 + 0x10;
     self->mUnk98 = r24;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m55 = (u64)(u64)G_7101825338;
     m49 = m41;
     m50 = m42;
     m51 = m43;
     m52 = m44;
    }
    u32 m58;
    u32 t57 = __atomic_sub_fetch((u32*)((u8*)m55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m58 = t57;
    f32 m59;
    f32 m60;
    f32 m61;
    f32 m62;
    if ((s32)m58 <= (s32)0x0u) {
     u64 v80 = At<u64>((void*)m55, 0x0);
     u64 v81 = At<u64>((void*)v80, 0x8);
     Floats4f r27 = ((Floats4f (*)(u64))v81)(m55);
     m59 = r27.f0;
     m60 = r27.f1;
     m61 = r27.f2;
     m62 = r27.f3;
    } else {
     m59 = m49;
     m60 = m50;
     m61 = m51;
     m62 = m52;
    }
    u64 r28 = Fn__ZnwmPKcPv(0x3D8, G_71013B3A56, 0x0);
    u32 v82 = self->mUnk0C;
    u64 t60 = (u64)((u64)(u64)self + 0x1AC0ull);
    u64 t61 = (u64)((u64)(u64)self + 0x1AE8ull);
    u64 v83 = self->mUnk88;
    u64 v84 = At<u64>(self, 0x90);
    u64 t62 = (u64)((u64)(u64)self + 0x3C68ull);
    u64 t63 = (u64)((u64)(u64)self + 0x1B20ull);
    u64 t64 = (u64)((u64)(u64)self + 0x1B38ull);
    u64 t65 = (u64)((u64)(u64)self + 0x3EA0ull);
    u64 r29 = Fn_fn_71002B1580(r28, (u64)v82, (u8*)self + 0x10, (u8*)self + 0x20, t60, t61, t62, t63, t64, (u8*)a1 + 0x38, t65, Pair2B1580{v83, v84});
    u64 v85 = self->mUnk78;
    u64 m107;
    if (v85 == r28) {
     m107 = r29;
    } else {
     self->mUnk78 = r28;
     u64 m99;
     if (v85 == 0) {
      m99 = r29;
     } else {
      Fn_71002B225C((u8*)v85 + 0x68);
      Fn_JobHandle_D1Ev((u8*)v85 + 0x58);
      u32 v86 = (u32)At<u8>((void*)v85, 0x50);
      if (!(v86 == 0)) {
       Fn_7100019F00((u8*)v85 + 0x40, 0x0);
      }
      u64 v87 = At<u64>((void*)v85, 0x28);
      u64 v88 = At<u64>(G_710182C348, 0x10);
      u64 v89 = At<u64>(G_710182C348, 0);
      u64 v90 = At<u64>(G_710182C368, 0);
      u64 m86;
      u64 m87;
      u64 m88;
      if (v87 != 0) {
       u64 t66 = (u64)(v87 - v89);
       u64 t67 = (u64)(t66 >> 17);
       u64 t68 = (u64)(t67 & 0x7FFFFFFFFFF8ull);
       u64 t69 = (u64)((u8*)v88) + t68;
       u64 v91 = At<u64>((void*)t69, 0x0);
       u64 t70 = (u64)((v91 == 0x0ull) ? v90 : v91);
       u64 m77;
       u64 m78;
       u64 m79;
       if (t70 == 0) {
        m77 = v89;
        m78 = v88;
        m79 = v90;
       } else {
        u64 v92 = At<u64>((void*)t70, 0x0);
        u64 v93 = At<u64>((void*)v92, 0x30);
        ((void (*)(u64, u64))v93)(t70, v87);
        u64 v94 = At<u64>(G_710182C348, 0x10);
        u64 v95 = At<u64>(G_710182C348, 0);
        u64 v96 = At<u64>(G_710182C368, 0);
        m77 = v95;
        m78 = v94;
        m79 = v96;
       }
       m86 = m77;
       m87 = m78;
       m88 = m79;
      } else {
       m86 = v89;
       m87 = v88;
       m88 = v90;
      }
      u64 t71 = (u64)(v85 - m86);
      u64 t72 = (u64)(t71 >> 17);
      u64 t73 = (u64)(t72 & 0x7FFFFFFFFFF8ull);
      u64 t74 = (u64)((u8*)m87) + t73;
      u64 v97 = At<u64>((void*)t74, 0x0);
      u64 t75 = (u64)((v97 == 0x0ull) ? m88 : v97);
      u64 m93;
      if (t75 == 0) {
       m93 = t75;
      } else {
       u64 v98 = At<u64>((void*)t75, 0x0);
       u64 v99 = At<u64>((void*)v98, 0x30);
       u64 r34 = ((u64 (*)(u64, u64))v99)(t75, v85);
       m93 = r34;
      }
      m99 = m93;
     }
     m107 = m99;
    }
    u64 v100 = self->mUnk3E38;
    u64 l4 = m107;
    u64 l5 = v100;
    for (;;) {
     u64 v101 = self->mUnk3E40;
     if (l5 == v101) {
      break;
     } else {
      u64 v102 = At<u64>((void*)l5, 0x10);
      u64 v103 = At<u64>((void*)l5, 0x18);
      u64 v104 = At<u64>((void*)l5, 0x20);
      u64 t76 = (u64)(v102 + (u64)((s64)v104 >> 1));
      u64 m111;
      if ((((u32)v104 >> 0) & 1) == 0) {
       m111 = v103;
      } else {
       u64 v105 = At<u64>((void*)t76, 0x0);
       u64 t77 = (u64)((u8*)v105) + v103;
       u64 v106 = At<u64>((void*)t77, 0x0);
       m111 = v106;
      }
      u64 v107 = At<u64>((void*)l5, 0x8);
      u64 r35 = ((u64 (*)(u64, void*, void*, u64))m111)(t76, a1, self, 0x0);
      u64 nl4 = r35;
      u64 nl5 = v107;
      l4 = nl4;
      l5 = nl5;
      continue;
     }
    }
   }
   u64 v108 = self->mUnk78;
   u32 v109 = (u32)At<u8>((void*)v108, 0x0);
   u64 r36 = Fn_Init2AE048(v108, a1, (u64)(u32)a2, a3, f0);
   u64 m148;
   u64 m149;
   u64 m150;
   u64 m146;
   u64 m145;
   u64 m163;
   u64 m164;
   u64 m147;
   u64 m165;
   u64 m166;
   u64 m152;
   u64 m170;
   u64 m144;
   u64 m162;
   u64 m153;
   u64 m171;
   f32 m138;
   f32 m156;
   f32 m194;
   f32 m139;
   f32 m157;
   f32 m195;
   f32 m140;
   f32 m158;
   f32 m196;
   f32 m141;
   f32 m159;
   f32 m197;
   u64 m212;
   void* m211;
   u32 m223;
   if (v109 != 0) {
    goto tail3;
   }
   {
    if (!((u32)r36 == 0x2u)) {
     goto tail3;
    }
    u64 v110 = self->mUnk4030;
    if (!(v110 == 0)) {
     u64 v111 = At<u64>((void*)v110, 0x0);
     u64 v112 = At<u64>((void*)v111, 0x18);
     ((void (*)(u64, void*))v112)(v110, a1);
    }
    m223 = 0x2;
    goto tail11;
   }
   tail3:;
   {
    if ((u32)r36 == 0x3u) {
     u64 v113 = self->mUnk78;
     if (!((u64)((u64)self + 0x30) == (u64)((u64)v113 + 0x68))) {
      u32 v114 = (u32)At<u8>((void*)v113, 0x78);
      u32 v115 = (u32)self->mUnk40;
      if (v114 == 0) {
       if (!(v115 == 0)) {
        Fn_7100019F00((u8*)self + 0x30, (u64)((u64)v113 + 0x68));
       }
       goto tail4;
      }
      if (v115 != 0) {
       Fn_AssetRef_aSERKS_((u8*)self + 0x30, (u8*)v113 + 0x68);
      } else {
       Fn_AssetRef_C1ERKS_((u8*)self + 0x30, (u8*)v113 + 0x68);
       self->mUnk40 = 0x1;
      }
     }
     goto tail5;
    }
    m223 = (u32)r36;
    goto tail11;
   }
   tail4:;
   {
    self->mUnk40 = 0x0;
    goto tail5;
   }
   tail5:;
   {
    u64 v116 = self->mUnk78;
    u64 t78 = (u64)((u64)(u64)self + 0x3CD0ull);
    if (!(t78 == (u64)((u64)v116 + 0xC8))) {
     u64 v117 = At<u64>((void*)v116, 0xC8);
     u64 v118 = At<u64>((void*)v116, 0xD0);
     At<u64>((void*)t78, 0x0) = v117;
     At<u64>((void*)t78, 0x8) = v118;
     u32 v119 = At<u32>((void*)v116, 0xD8);
     self->mUnk3CE0 = v119;
     u32 v120 = (u32)At<u16>((void*)v116, 0xDC);
     At<u16>((void*)t0, 0x0) = (u16)v120;
     u32 v121 = (u32)At<u8>((void*)v116, 0xDE);
     At<u8>((void*)t0, 0x2) = (u8)v121;
     u64 v122 = At<u64>((void*)v116, 0xE0);
     u64 v123 = At<u64>((void*)v116, 0xE8);
     self->mUnk3CF0 = v123;
     self->mUnk3CE8 = v122;
     u64 v124 = At<u64>((void*)v116, 0xF0);
     u64 v125 = At<u64>((void*)v116, 0xF8);
     self->mUnk3D00 = v125;
     self->mUnk3CF8 = v124;
     u64 v126 = At<u64>((void*)v116, 0x100);
     u64 v127 = At<u64>((void*)v116, 0x108);
     self->mUnk3D10 = v127;
     self->mUnk3D08 = v126;
     u64 v128 = At<u64>((void*)v116, 0x110);
     u64 v129 = At<u64>((void*)v116, 0x118);
     self->mUnk3D20 = v129;
     self->mUnk3D18 = v128;
     u64 v130 = At<u64>((void*)v116, 0x120);
     u64 v131 = At<u64>((void*)v116, 0x128);
     self->mUnk3D30 = v131;
     self->mUnk3D28 = v130;
     u64 v132 = At<u64>((void*)v116, 0x194);
     u64 v133 = At<u64>((void*)v116, 0x130);
     u64 v134 = At<u64>((void*)v116, 0x138);
     u32 v135 = (u32)At<u8>((void*)v116, 0x1A8);
     At<u64>(loc38, 0x0) = v133;
     At<u64>(loc38, 0x8) = v134;
     u32 v136 = At<u32>((void*)v116, 0x140);
     u64 v137 = At<u64>((void*)v116, 0x144);
     At<u64>(loc38, 0x64) = v132;
     At<u32>(loc38, 0x10) = v136;
     At<u64>(loc38, 0x14) = v137;
     u64 v138 = At<u64>((void*)v116, 0x14C);
     u32 v139 = At<u32>((void*)v116, 0x154);
     u32 v140 = At<u32>((void*)v116, 0x190);
     At<u64>(loc38, 0x1C) = v138;
     At<u32>(loc38, 0x24) = v139;
     u64 v141 = At<u64>((void*)v116, 0x158);
     u64 v142 = At<u64>((void*)v116, 0x160);
     At<u32>(loc38, 0x60) = v140;
     At<u64>(loc38, 0x28) = v141;
     At<u64>(loc38, 0x30) = v142;
     u32 v143 = At<u32>((void*)v116, 0x168);
     u64 v144 = At<u64>((void*)v116, 0x16C);
     At<u32>(loc38, 0x38) = v143;
     At<u64>(loc38, 0x3C) = v144;
     u64 v145 = At<u64>((void*)v116, 0x174);
     u32 v146 = At<u32>((void*)v116, 0x17C);
     u64 v147 = At<u64>((void*)v116, 0x19C);
     At<u64>(loc38, 0x44) = v145;
     At<u32>(loc38, 0x4C) = v146;
     At<u64>(loc38, 0x6C) = v147;
     u64 v148 = At<u64>((void*)v116, 0x180);
     u64 v149 = At<u64>((void*)v116, 0x188);
     At<u64>(loc38, 0x50) = v148;
     At<u64>(loc38, 0x58) = v149;
     u32 v150 = At<u32>((void*)v116, 0x1A4);
     u64 t79 = (u64)((u64)(u64)self + 0x3D38ull);
     At<u32>(loc38, 0x74) = v150;
     Fn_memcpy(t79, (loc38 + 0x0), 0x78);
     At<u8>((void*)t0, 0xCC) = (u8)v135;
    }
    goto tail6;
   }
   tail6:;
   {
    u64 v151 = At<u64>(a1, 0x6F02A0);
    Fn_71002B1208(v151, (u8*)self + 0xC);
    u64 t80 = (u64)((u64)(u64)self + 0x1B38ull);
    u64 v152 = At<u64>(G_7101874E00, 0);
    Floats4f r43 = Fn_71002B27D8(t80, a1, v152, self);
    u64 v153 = self->mUnk10;
    self->mUnk3DB4 = 0x2;
    u64 v154 = At<u64>(G_710187C9A0, 0);
    if (!(v154 == 0)) {
     u64 v155 = self->mUnk18;
     u64 l6 = 0x0;
     u64 l7 = (u64)((u64)v154 + 0x30);
     u64 l8 = 0xFFFFFFFF;
     u64 l9 = 0xFFFFFFFF;
     for (;;) {
      u64 v156 = At<u64>((void*)l7, -0x10);
      u64 v157 = At<u64>((void*)l7, -0x8);
      if ((v156 == v153) ? v157 == v155 : 0) {
       At<u8>((void*)l7, 0x0) = 0x2;
       break;
      } else {
       u64 m134;
       if ((u32)((u32)l8 + 0x1u) != 0) {
        m134 = l8;
       } else {
        u32 t81 = (u32)((v157 == 0x0ull) ? (u32)l6 : ~0x0u);
        u32 t82 = (u32)((v156 != 0x0ull) ? 0xFFFFFFFFu : t81);
        m134 = (u64)t82;
       }
       m148 = l9;
       m149 = v156;
       m150 = v157;
       m146 = l7;
       m145 = l6;
       m147 = m134;
       m152 = v153;
       m144 = v155;
       m153 = v154;
       m138 = r43.f0;
       m139 = r43.f1;
       m140 = r43.f2;
       m141 = r43.f3;
       goto tail7;
      }
     }
    }
    m194 = r43.f0;
    m195 = r43.f1;
    m196 = r43.f2;
    m197 = r43.f3;
    goto tail9;
   }
   tail7:;
   {
    u64 m155;
    if ((u32)((u32)m148 + 0x1u) != 0) {
     m155 = m148;
    } else {
     u64 t83 = (u64)(m149 | m150);
     u32 m154;
     if (t83 == 0) {
      m154 = 0xFFFFFFFF;
     } else {
      u32 v158 = (u32)At<u8>((void*)m146, 0x0);
      u32 t84 = (u32)((v158 == 0x7u) ? (u32)m145 : ~0x0u);
      m154 = t84;
     }
     m155 = (u64)m154;
    }
    m163 = m145;
    m164 = m146;
    m165 = m147;
    m166 = m155;
    m170 = m152;
    m162 = m144;
    m171 = m153;
    m156 = m138;
    m157 = m139;
    m158 = m140;
    m159 = m141;
    goto tail8;
   }
   tail8:;
   {
    u64 m179;
    u64 m180;
    if (!((u64)((u64)m163 + 0x1) != 0x20ull)) {
     m179 = m165;
     m180 = m166;
     goto tail12;
    }
    {
     u64 l10 = (u64)((u64)m163 + 0x1);
     u64 l11 = (u64)((u64)m164 + 0x14);
     u64 l12 = m165;
     u64 l13 = m166;
     for (;;) {
      u64 v159 = At<u64>((void*)l11, -0x10);
      u64 v160 = At<u64>((void*)l11, -0x8);
      if ((v159 == m170) ? v160 == m162 : 0) {
       At<u8>((void*)l11, 0x0) = 0x2;
       break;
      } else {
       u64 m172;
       if ((u32)((u32)l12 + 0x1u) != 0) {
        m172 = l12;
       } else {
        u32 t85 = (u32)((v160 == 0x0ull) ? (u32)l10 : ~0x0u);
        u32 t86 = (u32)((v159 != 0x0ull) ? 0xFFFFFFFFu : t85);
        m172 = (u64)t86;
       }
       u64 m174;
       if ((u32)((u32)l13 + 0x1u) != 0) {
        m174 = l13;
       } else {
        u64 t87 = (u64)(v159 | v160);
        u32 m173;
        if (t87 == 0) {
         m173 = 0xFFFFFFFF;
        } else {
         u32 v161 = (u32)At<u8>((void*)l11, 0x0);
         u32 t88 = (u32)((v161 == 0x7u) ? (u32)l10 : ~0x0u);
         m173 = t88;
        }
        m174 = (u64)m173;
       }
       if ((u64)((u64)l10 + 0x1) != 0x20ull) {
        u64 nl10 = (u64)((u64)l10 + 0x1);
        u64 nl11 = (u64)((u64)l11 + 0x14);
        u64 nl12 = m172;
        u64 nl13 = m174;
        l10 = nl10;
        l11 = nl11;
        l12 = nl12;
        l13 = nl13;
        continue;
       } else {
        m179 = m172;
        m180 = m174;
        goto tail12;
       }
      }
     }
     goto tail13;
    }
    tail12:;
    {
     u32 t89 = (u32)(((u32)((u32)m179 + 0x1u) == 0) ? (u32)m180 : (u32)m179);
     if (!((u32)(t89 + 0x1u) == 0)) {
      u64 t90 = (u64)(m171 + (u64)(s64)(s32)t89 * (u64)(s64)(s32)0x14u);
      At<u8>((void*)t90, 0x30) = 0x2;
      At<u64>((void*)t90, 0x20) = m170;
      At<u64>((void*)t90, 0x28) = m162;
     }
    }
    tail13:;
    m194 = m156;
    m195 = m157;
    m196 = m158;
    m197 = m159;
    goto tail9;
   }
   tail9:;
   {
    u64 v162 = At<u64>(a1, 0x10);
    u64 v163 = At<u64>((void*)v162, 0x8);
    u64 t91 = (u64)((u8*)v163) + 0x7F5D0ull;
    u64 v164 = At<u64>((void*)t91, 0x0);
    u64 r44 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<void*>((void*)r44, 0x0) = G_71017B84C0;
    At<u64>((void*)r44, 0x8) = 0x1C00000001;
    At<void*>(loc38, 0x0) = (u8*)r44 + 0xC;
    At<u64>(loc38, 0x8) = r44;
    u64 v165 = self->mUnk10;
    u64 v166 = self->mUnk18;
    At<u64>((void*)r44, 0x10) = v165;
    At<u64>((void*)r44, 0x18) = v166;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m206;
    u32 t97 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m206 = t97;
    if ((s32)m206 <= (s32)0x0u) {
     u64 v167 = At<u64>(G_7101825338, 0);
     u64 v168 = At<u64>((void*)v167, 0x8);
     ((void (*)(void*))v168)(G_7101825338);
    }
    m212 = v164;
    m211 = (u8*)v164 + 0x290;
    goto tail10;
   }
   tail10:;
   {
    u64 v169 = (u64)(s32)At<u32>((void*)m212, 0x2AC);
    Fn_71002CA6D0(m211, v169, 0x1, (loc38 + 0x0), 0x0);
    u64 v170 = At<u64>(loc38, 0x8);
    u32 m214;
    u32 t101 = __atomic_sub_fetch((u32*)((u8*)v170 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m214 = t101;
    if ((s32)m214 <= (s32)0x0u) {
     u64 v171 = At<u64>(loc38, 0x8);
     u64 v172 = At<u64>((void*)v171, 0x0);
     u64 v173 = At<u64>((void*)v172, 0x8);
     ((void (*)(u64))v173)(v171);
    }
    goto tail0;
   }
   tail11:;
   m237 = m223;
   goto tail14;
  }
  tail0:;
  {
   m237 = 0x3;
  }
  tail14:;
  Fn_AllocFlagsScope_D1Ev((loc38 + 0xE6));
  m244 = m237;
 }
 return m244;
}

