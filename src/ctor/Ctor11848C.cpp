// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_7101782DE8[] __asm__("g_7101782DE8");
extern u64 G_7101822F90 __asm__("g_7101822F90");
extern u64 G_71018231E8 __asm__("g_71018231E8");
extern u8 G_71018238A0[] __asm__("g_71018238A0");
extern u8 G_7101825000[] __asm__("g_7101825000");
extern u8 G_7101825398[] __asm__("g_7101825398");
extern u32 G_710182EFB0 __asm__("g_710182EFB0");
void Fn_710001E270(void*, void*, void*, u32, u32, u32, u32) __asm__("Fn_710001E270");
void Fn_71000235F0(void*, void*, void*, u64) __asm__("Fn_71000235F0");
void Fn_7100052C54(void*, void*, void*, void*, u32) __asm__("Fn_7100052C54");
u64 Fn_7100108120(void*, u64, u32, u64) __asm__("Fn_7100108120");
Floats4f Fn_710082C34C(u64) __asm__("Fn_710082C34C");
void Fn_7100EAAE90(void*, u64, void*, u64) __asm__("Fn_7100EAAE90");
u64 Fn_Init1193BC(u64, u32, u64, u32, void*, void*, u64) __asm__("_Z10Init1193BCP9Obj1193BCjjjmPhS1_");
u64 Fn_RenderDrawContext_ApplyStates(void*, void*, u64, u64) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_ViewTransforms_SetView(u64, u64) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
void Fn_memset(void*, int, u32) __asm__("memset");

struct Obj11848C {
 u64 mUnk00;  // 0x00
 u8 mPad8[0x133];
 u8 mUnk13B;  // 0x13B
 u8 mPad13C[0x34];
 u32 mUnk170;  // 0x170
 u8 mPad174[0x54];
 u32 mUnk1C8;  // 0x1C8
 u8 mPad1CC[0x4];
 u8 mUnk1D0;  // 0x1D0
 u8 mPad1D1[0xF];
 u64 mUnk1E0;  // 0x1E0
 u8 mPad1E8[0x8];
 u32 mUnk1F0;  // 0x1F0
 u32 mUnk1F4;  // 0x1F4
 u32 mUnk1F8;  // 0x1F8
 u8 mPad1FC[0xC];
 u32 mUnk208;  // 0x208
 u8 mPad20C[0x54];
 u32 mUnk260;  // 0x260
 u8 mPad264[0x4];
 u8 mUnk268;  // 0x268
 u8 mPad269[0xF];
 u64 mUnk278;  // 0x278
 u8 mPad280[0x8];
 u32 mUnk288;  // 0x288
 u8 mPad28C[0x4];
 u32 mUnk290;  // 0x290
 u8 mPad294[0xC];
 u32 mUnk2A0;  // 0x2A0
 u8 mPad2A4[0x4];
 u64 mUnk2A8;  // 0x2A8
 u64 mUnk2B0;  // 0x2B0
 u8 mPad2B8[0x138];
 u32 mUnk3F0;  // 0x3F0
 u8 mPad3F4[0x54];
 u32 mUnk448;  // 0x448
 u8 mPad44C[0x4];
 u8 mUnk450;  // 0x450
 u8 mPad451[0xF];
 u64 mUnk460;  // 0x460
 u8 mPad468[0x8];
 u32 mUnk470;  // 0x470
 u32 mUnk474;  // 0x474
 u32 mUnk478;  // 0x478
 u8 mPad47C[0xB4];
 u64 mUnk530;  // 0x530
 u8 mPad538[0x120];
 u32 mUnk658;  // 0x658
 u8 mPad65C[0x97C];
 u64 mUnkFD8;  // 0xFD8
 u8 mPadFE0[0xC8];
 u64 mUnk10A8;  // 0x10A8
 u8 mPad10B0[0xC0];
 u32 mUnk1170;  // 0x1170
 u32 mUnk1174;  // 0x1174
 u32 mUnk1178;  // 0x1178
 u8 mPad117C[0x4];
 u32 mUnk1180;  // 0x1180
 u8 mPad1184[0x4];
 u64 mUnk1188;  // 0x1188
 u32 mUnk1190;  // 0x1190
};

u64 Fn_710011848C(Obj11848C* self, u8* a1, u8* a2) __asm__("Fn_710011848C");

// 0x710011848C
u64 Fn_710011848C(Obj11848C* self, u8* a1, u8* a2) {
 alignas(16) u8 frame[0x5C0];
 u32 v0 = self->mUnk1190;
 u32 v1 = (u32)self->mUnk13B;
 u64 m522;
 if (((v1 >> 2) & 1) == 0) {
  if (v0 == 0x3u) {
   goto tail0;
  }
 } else {
  if (!((s32)v0 <= (s32)0x2u)) {
   goto tail0;
  }
 }
 m522 = (u64)(u64)self;
 goto tail1;
 tail0:;
 {
  u32 v2 = self->mUnk1170;
  u32 v3 = self->mUnk2A0;
  u64 m492;
  if (v2 >= v3) {
   m492 = (u64)(u64)self;
  } else {
   u64 v4 = (u64)(s8)At<u8>(a1, 0xC);
   u64 t0 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x2CCu);
   u64 t1 = (u64)(t0 + 0x10ull);
   u64 v5 = self->mUnk00;
   u64 v6 = At<u64>((void*)v5, 0xB0);
   u64 r0 = ((u64 (*)(void*))v6)(self);
   Fn_ViewTransforms_SetView(t1, r0);
   u32 v7 = (u32)At<u8>(a1, 0x9B4);
   At<u16>(frame, 0x37D) = 0xFFFF;
   At<u8>(frame, 0x34D) = 0x0;
   At<u64>(frame, 0x35C) = 0x0;
   At<u64>(frame, 0x350) = 0x400000001;
   At<u32>(frame, 0x4C) = v7;
   At<u32>(frame, 0x358) = 0x1;
   At<u64>(frame, 0x364) = 0x0;
   At<u64>(frame, 0x36C) = 0x0;
   At<u64>(frame, 0x374) = 0x0;
   At<u8>(frame, 0x37C) = 0x0;
   At<u8>(frame, 0x37F) = 0x0;
   At<u64>(frame, 0x380) = 0x1FFFFFFFF;
   At<u64>(frame, 0x388) = 0x0;
   u64 v8 = At<u64>(G_71018238A0, 0);
   At<u64>(frame, 0x398) = 0x100000000;
   u64 v9 = At<u64>((void*)v8, 0x0);
   u64 v10 = At<u64>((void*)v8, 0x8);
   At<u64>(frame, 0x390) = 0x1;
   At<u32>(frame, 0x430) = 0x1;
   At<u32>(frame, 0x3A0) = 0x0;
   At<u32>(frame, 0x3B4) = 0xFFFFFFFF;
   At<u32>(frame, 0x3EC) = 0x0;
   At<u8>(frame, 0x34C) = 0x0;
   At<u64>(frame, 0x3A4) = v9;
   At<u64>(frame, 0x3AC) = v10;
   At<u16>(frame, 0x3E8) = 0xFF0F;
   u64 v11 = At<u64>(G_71013C2D30, 0);
   u64 v12 = At<u64>(G_71013C2D30, 0x8);
   At<u64>(frame, 0x434) = v11;
   At<u64>(frame, 0x43C) = v12;
   At<u64>(frame, 0x38) = v12;
   At<u64>(frame, 0x40) = v11;
   u32 v13 = At<u32>(G_7101825398, 0);
   At<u64>(frame, 0x444) = 0x3F800000;
   At<u32>(frame, 0x44C) = v13;
   u32 v14 = G_710182EFB0;
   At<u32>(frame, 0x450) = v14;
   At<u64>(frame, 0x454) = 0x3F80000000000000;
   At<u32>(frame, 0x348) = 0x2;
   Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x348), (u32)0x0, (u32)0x0);
   u64 v15 = At<u64>(a1, 0x9D0);
   u64 v16 = At<u64>(a1, 0x9D8);
   At<u64>(frame, 0x50) = v15;
   At<u64>(frame, 0x58) = v16;
   u32 v17 = At<u32>(a1, 0x9E0);
   At<u32>(frame, 0x60) = v17;
   u32 v18 = (u32)self->mUnk268;
   void* m89;
   if (v18 != 0) {
    u32 v19 = self->mUnk1170;
    At<u64>(frame, 0x28) = (u64)v19;
    Fn_RenderDrawContext_ApplyStates(a1, (u8*)self + 0x2C0, (u32)0x0, (u32)0x0);
    At<u32>(frame, 0x348) = 0xFFFFFFFE;
    Fn_memset((frame + 0x350), 0x0, 0x1F8);
    u64 v20 = At<u64>(a2, 0x18);
    u32 m49;
    u64 m40;
    u64 m50;
    u32 m51;
    u32 m41;
    if (v20 == 0) {
     goto tail2;
    }
    {
     u32 v21 = (u32)At<u16>((void*)v20, 0x1C);
     u32 m33;
     u64 m24;
     u64 m34;
     u32 m35;
     u32 m25;
     if (v21 == 0) {
      u32 v22 = (u32)At<u16>((void*)v20, 0x1E);
      if (v22 != 0) {
       goto tail3;
      } else {
       goto tail2;
      }
     } else {
      goto tail3;
     }
     tail3:;
     {
      u32 v23 = At<u32>((void*)v20, 0x0);
      At<u32>(frame, 0x348) = v23;
      u32 v24 = At<u32>((void*)v20, 0x18);
      u64 v25 = At<u64>((void*)v20, 0x8);
      u64 v26 = At<u64>((void*)v20, 0x10);
      At<u64>(frame, 0x350) = v25;
      At<u64>(frame, 0x358) = v26;
      At<u32>(frame, 0x360) = v24;
      u32 m3;
      if (v21 == 0) {
       m3 = v21;
      } else {
       u32 m1;
       u64 l0 = 0x20;
       u64 l1 = 0x2C;
       for (;;) {
        u64 t2 = (u64)(v20 + l0);
        u64 t3 = (u64)((u64)(u64)((frame + 0x348)) + l0);
        u64 v27 = At<u64>((void*)t2, 0x0);
        u64 v28 = At<u64>((void*)t2, 0x8);
        At<u64>((void*)t3, 0x0) = v27;
        At<u64>((void*)t3, 0x8) = v28;
        u64 t4 = (u64)&((u64*)(v20))[l1];
        u64 v29 = At<u64>((void*)t4, 0x0);
        u64 t5 = (u64)&((u64*)((frame + 0x348)))[l1];
        At<u64>((void*)t5, 0x0) = v29;
        u32 v30 = (u32)At<u16>((void*)v20, 0x1C);
        if ((u64)((u64)l1 - 0x2B) < (u64)v30) {
         u64 nl0 = (u64)((u64)l0 + 0x10);
         u64 nl1 = (u64)((u64)l1 + 0x1);
         l0 = nl0;
         l1 = nl1;
         continue;
        } else {
         m1 = v30;
         break;
        }
       }
       At<u16>(frame, 0x364) = (u16)m1;
       m3 = m1;
      }
      u32 v31 = (u32)At<u16>((void*)v20, 0x1E);
      if (v31 != 0) {
       u32 t6 = (u32)(0x14u - v31);
       u64 l2 = (u64)t6;
       for (;;) {
        u64 t7 = (u64)((u64)((u64)v20 + 0x20) + ((u64)(u32)(u32)l2 << 4));
        u64 v32 = At<u64>((void*)t7, 0x0);
        u64 v33 = At<u64>((void*)t7, 0x8);
        u64 t8 = (u64)((u64)(u64)((frame + 0x368)) + ((u64)(u32)(u32)l2 << 4));
        At<u64>((void*)t8, 0x0) = v32;
        At<u64>((void*)t8, 0x8) = v33;
        u64 t9 = (u64)&((u64*)(v20 + 0x160))[(u64)(u32)(u32)l2];
        u64 v34 = At<u64>((void*)t9, 0x0);
        u64 t10 = (u64)&((u64*)((frame + 0x4A8)))[(u64)(u32)(u32)l2];
        At<u64>((void*)t10, 0x0) = v34;
        u32 t11 = (u32)((u32)l2 + 0x1u);
        if (t11 != 0x14u) {
         l2 = (u64)t11;
         continue;
        } else {
         break;
        }
       }
       u32 v35 = (u32)At<u16>((void*)v20, 0x1E);
       At<u16>(frame, 0x366) = (u16)v35;
      }
      m33 = v23;
      m24 = v25;
      m34 = v26;
      m35 = v24;
      m25 = m3;
     }
     m49 = m33;
     m40 = m24;
     m50 = m34;
     m51 = m35;
     m41 = m25;
     goto tail5;
    }
    tail2:;
    {
     m49 = 0xFFFFFFFE;
     m40 = 0x0;
     m50 = 0x0;
     m51 = 0x0;
     m41 = 0x0;
    }
    tail5:;
    u64 v36 = self->mUnk10A8;
    if (!(v36 == 0)) {
     if (!((u32)(m49 + 0x2u) != 0)) {
      u32 v37 = At<u32>((void*)v36, 0x1C);
      At<u32>(frame, 0x348) = v37;
     }
     u64 v38 = At<u64>((void*)v36, 0x8);
     u64 v39 = At<u64>((void*)v36, 0x10);
     u64 t12 = (u64)(m40 | v38);
     u32 v40 = At<u32>((void*)v36, 0x18);
     u64 t13 = (u64)(m50 | v39);
     At<u64>(frame, 0x350) = t12;
     At<u64>(frame, 0x358) = t13;
     u32 t14 = (u32)(m51 | v40);
     u64 t15 = (u64)((u64)(u64)((frame + 0x348)) + ((u64)(u32)m41 << 4));
     At<u32>(frame, 0x360) = t14;
     u64 v41 = At<u64>((void*)v36, 0x8);
     u64 v42 = At<u64>((void*)v36, 0x10);
     At<u64>((void*)t15, 0x20) = v41;
     At<u64>((void*)t15, 0x28) = v42;
     u64 t16 = (u64)((u64)(u64)((frame + 0x348)) + ((u64)(u32)m41 << 3));
     At<u64>((void*)t16, 0x160) = v36;
     u32 t17 = (u32)(m41 + 0x1u);
     At<u16>(frame, 0x364) = (u16)t17;
    }
    u32 v43 = At<u32>(a2, 0x3B4);
    At<u64>(frame, 0x7C) = 0xFFFFFFFF;
    At<u32>(frame, 0xA8) = 0xFFFFFFFF;
    At<u64>(frame, 0xB0) = 0x1;
    At<u64>(frame, 0xB8) = 0x0;
    At<u8>(frame, 0x1D4) = 0x0;
    At<u32>(frame, 0x78) = v43;
    Fn_7100052C54((frame + 0x1D8), a1, (frame + 0x348), (frame + 0x78), 0xFFFFFFFF);
    u64 v44 = At<u64>(frame, 0x1E0);
    if (!(v44 == 0)) {
     u32 v45 = self->mUnk260;
     At<u32>(frame, 0x78) = 0x0;
     At<u32>(frame, 0xA0) = v45;
     u32 v46 = self->mUnk208;
     if (!(v46 == 0)) {
      u64 l3 = (u64)((u64)self + 0x230);
      u64 l4 = 0x0;
      u64 l5 = (u64)v46;
      for (;;) {
       u64 v47 = At<u64>((void*)l3, -0x18);
       u64 t18 = (u64)((u64)(u64)((frame + 0x80)) + ((u64)(s32)(u32)l4 << 4));
       u64 t19 = (u64)(l5 - 0x1ull);
       u32 v48 = At<u32>((void*)l3, -0x8);
       At<u64>((void*)t18, 0x0) = v47;
       u32 v49 = At<u32>((void*)l3, 0x0);
       At<u32>((void*)t18, 0x8) = v48;
       At<u32>((void*)t18, 0xC) = v49;
       u32 v50 = At<u32>(frame, 0x78);
       u32 t20 = (u32)(v50 + 0x1u);
       At<u32>(frame, 0x78) = t20;
       if (l5 != 0x1ull) {
        u64 nl3 = (u64)((u64)l3 + 0x28);
        u64 nl4 = (u64)t20;
        u64 nl5 = t19;
        l3 = nl3;
        l4 = nl4;
        l5 = nl5;
        continue;
       } else {
        break;
       }
      }
     }
     u64 v51 = self->mUnk278;
     At<u32>(frame, 0xA8) = 0x0;
     At<u32>(frame, 0xD0) = 0xFFFFFFFF;
     u32 v52 = self->mUnk290;
     At<u64>(frame, 0x68) = v51;
     u32 v53 = self->mUnk288;
     At<u32>(frame, 0x70) = v53;
     At<u32>(frame, 0x74) = v52;
     u64 v54 = self->mUnk2A8;
     u64 v55 = At<u64>(frame, 0x28);
     u64 t21 = (u64)(v54 + (v55 << 5));
     u32 v56 = At<u32>((void*)t21, 0x10);
     u32 v57 = At<u32>((void*)t21, 0x14);
     Fn_710001E270(a1, (frame + 0x78), (frame + 0x68), 0x3, 0x0, (u64)v56, (u64)v57);
     u64 v58 = At<u64>(frame, 0x1E0);
     if (!(v58 == 0)) {
      u64 v59 = At<u64>(frame, 0x1D8);
      u64 v60 = At<u64>((void*)v58, 0x0);
      u64 v61 = At<u64>((void*)v60, 0x58);
      ((void (*)(u64, u64, void*))v61)(v58, v59, (frame + 0x1E8));
     }
    }
    m89 = a2;
   } else {
    m89 = a2;
   }
   u32 v62 = (u32)self->mUnk13B;
   u64 m476;
   u64 m479;
   if (((v62 >> 3) & 1) != 0) {
    u64 v63 = self->mUnk2B0;
    u64 v64 = At<u64>((void*)v63, 0x0);
    u64 v65 = At<u64>((void*)v64, 0x30);
    u64 r8 = ((u64 (*)(u64, u32))v65)(v63, 0x2E);
    u64 v66 = G_71018231E8;
    u64 r9 = Fn_7100108120((frame + 0x348), v66, 0x0, 0x0);
    u64 v67 = G_7101822F90;
    u64 v68 = At<u64>(frame, 0x350);
    At<u64>(frame, 0x370) = 0x20000002E;
    At<void*>(frame, 0x348) = G_7101782DE8;
    At<void*>(frame, 0x30) = (u8*)self + 0x158;
    At<void*>(frame, 0x368) = (u8*)v67 + 0x10;
    u64 t22 = (u64)(v68 | 0x400000000000ull);
    u64 v69 = At<u64>((void*)r8, 0x0);
    u64 v70 = At<u64>((void*)r8, 0x8);
    At<u64>(frame, 0x350) = t22;
    u32 v71 = self->mUnk1174;
    At<u64>(frame, 0x380) = v70;
    At<u64>(frame, 0x378) = v69;
    u64 m156;
    u32 m162;
    u64 m161;
    if (v71 == 0) {
     m156 = r9;
     m162 = v71;
     m161 = 0x0;
    } else {
     u32 v72 = self->mUnk1178;
     u64 m97;
     u64 m101;
     if (v72 == 0) {
      m97 = r9;
      m101 = (u64)v72;
     } else {
      u32 v73 = self->mUnk1170;
      Fn_Init1193BC((u64)((u64)self + 0x158), (u64)v73, 0x0, (u64)v72, a1, m89, (u64)(u64)(frame + 0x348));
      u32 v74 = self->mUnk1170;
      u32 v75 = self->mUnk1178;
      u64 r11 = Fn_Init1193BC((u64)((u64)self + 0x3D8), (u64)v74, 0x0, (u64)v75, a1, m89, (u64)(u64)(frame + 0x348));
      m97 = r11;
      m101 = 0x0;
     }
     f32 v76 = At<f32>((void*)r8, 0xC);
     At<u64>(frame, 0x1D8) = 0x3F8000003F800000;
     u64 v77 = (u64)(s32)self->mUnk658;
     At<u32>(frame, 0x1E0) = 0x3F800000;
     At<f32>(frame, 0x1E4) = v76;
     u64 m150;
     u64 m144;
     u64 m149;
     if ((u32)v77 != 0) {
      u64 v78 = self->mUnkFD8;
      u64 t23 = (u64)((u64)(s64)(s32)(u32)v77 * (u64)(s64)(s32)0x258u);
      At<u64>(frame, 0x28) = t23;
      u64 m138;
      u64 m134;
      f32 l6 = v76;
      u64 l7 = m97;
      u64 l8 = (u64)((u64)v78 + 0x23C);
      u64 l9 = 0x0;
      for (;;) {
       u32 v79 = At<u32>((void*)l8, 0x4);
       u32 v80 = self->mUnk1170;
       u64 m124;
       u64 m128;
       if (v79 != v80) {
        m124 = l7;
        m128 = l9;
       } else {
        u64 v81 = self->mUnk2A8;
        u64 t24 = (u64)((u64)v79 << 5);
        u32 v82 = self->mUnk1174;
        u64 t25 = (u64)((u8*)v81) + t24;
        u32 v83 = At<u32>((void*)t25, 0x0);
        u32 v84 = At<u32>((void*)l8, 0x0);
        u32 t26 = (u32)(v84 - v83);
        u64 m114;
        u64 m118;
        if (v82 <= t26) {
         m114 = l7;
         m118 = l9;
        } else {
         u32 v85 = At<u32>((void*)l8, 0x8);
         u64 v86 = At<u64>((void*)l8, 0x14);
         u64 t27 = (u64)&((Stride<16>*)(v86))[(u64)v85];
         Fn_7100EAAE90((frame + 0x78), t27, (frame + 0x1D8), (JUNK_X(3)));
         u64 v87 = At<u64>(frame, 0x78);
         Fn_71000235F0((u8*)l8 - 0x22C, a1, m89, v87);
         u64 v88 = At<u64>(frame, 0x78);
         u64 m108;
         if (v88 != 0) {
          At<u64>(frame, 0x78) = 0x0;
          u64 v89 = At<u64>((void*)v88, 0x0);
          u64 v90 = At<u64>((void*)v89, 0x8);
          u64 r14 = ((u64 (*)(u64))v90)(v88);
          m108 = r14;
         } else {
          m108 = v88;
         }
         m114 = m108;
         m118 = 0x1;
        }
        m124 = m114;
        m128 = m118;
       }
       u64 v91 = At<u64>(frame, 0x28);
       u64 t28 = (u64)(v91 - 0x258ull);
       At<u64>(frame, 0x28) = t28;
       if (v91 == 0x258ull) {
        m138 = m128;
        m134 = m124;
        break;
       } else {
        u64 nl7 = m124;
        u64 nl8 = (u64)((u64)l8 + 0x258);
        u64 nl9 = m128;
        l7 = nl7;
        l8 = nl8;
        l9 = nl9;
        continue;
       }
      }
      m150 = m138;
      m144 = m134;
      m149 = 0x0;
     } else {
      m150 = 0x0;
      m144 = m97;
      m149 = m101;
     }
     u32 t29 = (u32)((u32)m150 & 0x1u);
     m156 = m144;
     m162 = t29;
     m161 = m149;
    }
    u32 v92 = self->mUnk1180;
    u64 m236;
    u64 m240;
    if ((s32)v92 >= (s32)0x1u) {
     u32 v93 = self->mUnk1178;
     At<u64>(frame, 0x20) = r8;
     At<void*>(frame, 0x10) = (u8*)v67 + 0x10;
     At<void*>(frame, 0x18) = (u8*)self + 0x3D8;
     u64 m221;
     u64 l10 = m156;
     u64 l11 = (u64)v93;
     u64 l12 = 0x0;
     u64 l13 = (u64)(u64)(frame + 0x348);
     u64 l14 = r8;
     u64 l15 = 0x0;
     u64 l16 = (u64)m162;
     for (;;) {
      u64 v94 = (u64)(s32)self->mUnk658;
      At<u32>(frame, 0x28) = (u32)l12;
      u64 m184;
      u64 m205;
      u32 m207;
      u64 m183;
      u64 m208;
      u32 m210;
      if (!((u32)v94 != 0)) {
       m184 = l14;
       m183 = l13;
       goto tail6;
      }
      {
       u64 v95 = self->mUnkFD8;
       u32 v96 = self->mUnk1174;
       u32 v97 = self->mUnk1170;
       u32 t30 = (u32)(v96 + (u32)l12);
       u64 t31 = (u64)((u64)(s64)(s32)(u32)v94 * (u64)(s64)(s32)0x258u);
       u64 m176;
       u64 l17 = t31;
       u64 l18 = l12;
       u64 l19 = (u64)((u64)v95 + 0x23C);
       for (;;) {
        u32 v98 = At<u32>((void*)l19, 0x4);
        u64 m171;
        if (v98 != v97) {
         m171 = l18;
         goto tail7;
        } else {
         u64 v99 = self->mUnk2A8;
         u64 t32 = (u64)((u64)v97 << 5);
         u64 t33 = (u64)((u8*)v99) + t32;
         u32 v100 = At<u32>((void*)t33, 0x0);
         u32 v101 = At<u32>((void*)l19, 0x0);
         u32 t34 = (u32)(v101 - v100);
         if (t30 == t34) {
          u64 v102 = At<u64>(frame, 0x20);
          f32 v103 = At<f32>((void*)v102, 0xC);
          u64 v104 = self->mUnk1188;
          u64 t35 = (u64)&((f32*)(v104))[l15];
          f32 v105 = At<f32>((void*)t35, 0x0);
          At<u64>(frame, 0x1D8) = 0x3F8000003F800000;
          At<u32>(frame, 0x1E0) = 0x3F800000;
          f32 t36 = v103 * v105;
          At<f32>(frame, 0x1E4) = t36;
          u32 v106 = At<u32>((void*)l19, 0x8);
          u64 v107 = At<u64>((void*)l19, 0x14);
          u64 t37 = (u64)&((Stride<16>*)(v107))[(u64)v106];
          Fn_7100EAAE90((frame + 0x78), t37, (frame + 0x1D8), (JUNK_X(3)));
          u64 v108 = At<u64>(frame, 0x78);
          Fn_71000235F0((u8*)l19 - 0x22C, a1, m89, v108);
          u64 v109 = At<u64>(frame, 0x78);
          u64 m168;
          if (v109 == 0) {
           m168 = v109;
          } else {
           At<u64>(frame, 0x78) = 0x0;
           u64 v110 = At<u64>((void*)v109, 0x0);
           u64 v111 = At<u64>((void*)v110, 0x8);
           u64 r17 = ((u64 (*)(u64))v111)(v109);
           m168 = r17;
          }
          m176 = m168;
          break;
         } else {
          m171 = (u64)v101;
          goto tail7;
         }
        }
        tail7:;
        {
         u64 v112 = At<u64>(frame, 0x20);
         u64 t38 = (u64)(l17 - 0x258ull);
         if (l17 == 0x258ull) {
          m184 = v112;
          m183 = (u64)(u64)(frame + 0x348);
          goto tail6;
         } else {
          u64 nl17 = t38;
          u64 nl18 = m171;
          u64 nl19 = (u64)((u64)l19 + 0x258);
          l17 = nl17;
          l18 = nl18;
          l19 = nl19;
          continue;
         }
        }
       }
       m205 = m176;
       m207 = (u32)l11;
       m208 = (u64)(u64)(frame + 0x348);
       m210 = 0x1;
       goto tail9;
      }
      tail6:;
      {
       if ((((u32)l16 >> 0) & 1) != 0) {
        u64 v113 = (u64)(s8)At<u8>(a1, 0xC);
        u64 t39 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v113 * (u64)(s64)(s32)0x2CCu);
        u64 t40 = (u64)(t39 + 0x10ull);
        At<u64>(frame, 0x8) = t40;
        u64 v114 = self->mUnk00;
        u64 v115 = At<u64>((void*)v114, 0xB0);
        u64 r18 = ((u64 (*)(void*, u64, u64, u64, f32))v115)(self, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_S(0));
        u64 v116 = At<u64>(frame, 0x8);
        Fn_ViewTransforms_SetView(v116, r18);
       }
       u64 v117 = self->mUnk1188;
       u64 t41 = (u64)&((f32*)(v117))[l15];
       f32 v118 = At<f32>((void*)t41, 0x0);
       u64 v119 = At<u64>((void*)m184, 0x0);
       f32 v120 = At<f32>((void*)m184, 0x8);
       f32 v121 = At<f32>((void*)m184, 0xC);
       u64 v122 = G_71018231E8;
       f32 t42 = v118 * v121;
       Fn_7100108120((frame + 0x1D8), v122, 0x0, JUNK_X(3));
       u32 v123 = self->mUnk1170;
       u64 v124 = At<u64>(frame, 0x30);
       At<u64>(frame, 0x200) = 0x20000002E;
       u64 v125 = At<u64>(frame, 0x10);
       At<u64>(frame, 0x208) = v119;
       At<f32>(frame, 0x210) = v120;
       At<f32>(frame, 0x214) = t42;
       At<u64>(frame, 0x1F8) = v125;
       u64 v126 = At<u64>(frame, 0x1E0);
       u64 t43 = (u64)(v126 | 0x400000000000ull);
       At<void*>(frame, 0x1D8) = G_7101782DE8;
       At<u64>(frame, 0x1E0) = t43;
       Fn_Init1193BC(v124, (u64)v123, (u64)(u32)l11, 0x1, a1, m89, (u64)(u64)(frame + 0x1D8));
       u32 v127 = self->mUnk1170;
       u64 v128 = At<u64>(frame, 0x18);
       u32 t44 = (u32)((u32)l11 + 0x1u);
       u64 r22 = Fn_Init1193BC(v128, (u64)v127, (u64)(u32)l11, 0x1, a1, m89, (u64)(u64)(frame + 0x1D8));
       m205 = r22;
       m207 = t44;
       m208 = m183;
       m210 = 0x0;
      }
      tail9:;
      u32 v129 = At<u32>(frame, 0x28);
      u32 t45 = (u32)(v129 + 0x1u);
      u64 v130 = (u64)(s32)self->mUnk1180;
      u64 v131 = At<u64>(frame, 0x20);
      if ((s64)(u64)((u64)l15 + 0x1) >= (s64)v130) {
       m221 = m208;
       break;
      } else {
       u64 nl10 = m205;
       u64 nl11 = (u64)m207;
       u64 nl12 = (u64)t45;
       u64 nl13 = m208;
       u64 nl14 = v131;
       u64 nl15 = (u64)((u64)l15 + 0x1);
       u64 nl16 = (u64)m210;
       l10 = nl10;
       l11 = nl11;
       l12 = nl12;
       l13 = nl13;
       l14 = nl14;
       l15 = nl15;
       l16 = nl16;
       continue;
      }
     }
     m236 = m221;
     m240 = 0x0;
    } else {
     m236 = (u64)(u64)(frame + 0x348);
     m240 = m161;
    }
    m476 = m236;
    m479 = m240;
   } else {
    u32 v132 = self->mUnk2A0;
    if (v132 != 0x1u) {
     u32 v133 = self->mUnk1170;
     u32 v134 = self->mUnk1178;
     Fn_Init1193BC((u64)((u64)self + 0x158), (u64)v133, 0x0, (u64)v134, a1, m89, 0x0);
     u32 v135 = self->mUnk1170;
     u32 v136 = self->mUnk1178;
     Fn_Init1193BC((u64)((u64)self + 0x3D8), (u64)v135, 0x0, (u64)v136, a1, m89, 0x0);
    } else {
     u32 v137 = (u32)self->mUnk1D0;
     if (!(v137 == 0)) {
      Fn_RenderDrawContext_ApplyStates(a1, (u8*)self + 0x2C0, (u32)0x0, (u32)0x0);
      At<u32>(frame, 0x348) = 0xFFFFFFFE;
      Fn_memset((frame + 0x350), 0x0, 0x1F8);
      u64 v138 = At<u64>((void*)m89, 0x18);
      u32 m292;
      u64 m283;
      u64 m293;
      u32 m294;
      u32 m284;
      if (v138 == 0) {
       goto tail10;
      }
      {
       u32 v139 = (u32)At<u16>((void*)v138, 0x1C);
       u32 m276;
       u64 m267;
       u64 m277;
       u32 m278;
       u32 m268;
       if (v139 == 0) {
        u32 v140 = (u32)At<u16>((void*)v138, 0x1E);
        if (v140 != 0) {
         goto tail11;
        } else {
         goto tail10;
        }
       } else {
        goto tail11;
       }
       tail11:;
       {
        u32 v141 = At<u32>((void*)v138, 0x0);
        At<u32>(frame, 0x348) = v141;
        u32 v142 = At<u32>((void*)v138, 0x18);
        u64 v143 = At<u64>((void*)v138, 0x8);
        u64 v144 = At<u64>((void*)v138, 0x10);
        At<u64>(frame, 0x350) = v143;
        At<u64>(frame, 0x358) = v144;
        At<u32>(frame, 0x360) = v142;
        u32 m246;
        if (v139 == 0) {
         m246 = v139;
        } else {
         u32 m244;
         u64 l20 = 0x20;
         u64 l21 = 0x2C;
         for (;;) {
          u64 t46 = (u64)(v138 + l20);
          u64 t47 = (u64)((u64)(u64)((frame + 0x348)) + l20);
          u64 v145 = At<u64>((void*)t46, 0x0);
          u64 v146 = At<u64>((void*)t46, 0x8);
          At<u64>((void*)t47, 0x0) = v145;
          At<u64>((void*)t47, 0x8) = v146;
          u64 t48 = (u64)&((u64*)(v138))[l21];
          u64 v147 = At<u64>((void*)t48, 0x0);
          u64 t49 = (u64)&((u64*)((frame + 0x348)))[l21];
          At<u64>((void*)t49, 0x0) = v147;
          u32 v148 = (u32)At<u16>((void*)v138, 0x1C);
          if ((u64)((u64)l21 - 0x2B) < (u64)v148) {
           u64 nl20 = (u64)((u64)l20 + 0x10);
           u64 nl21 = (u64)((u64)l21 + 0x1);
           l20 = nl20;
           l21 = nl21;
           continue;
          } else {
           m244 = v148;
           break;
          }
         }
         At<u16>(frame, 0x364) = (u16)m244;
         m246 = m244;
        }
        u32 v149 = (u32)At<u16>((void*)v138, 0x1E);
        if (v149 != 0) {
         u32 t50 = (u32)(0x14u - v149);
         u64 l22 = (u64)t50;
         for (;;) {
          u64 t51 = (u64)((u64)((u64)v138 + 0x20) + ((u64)(u32)(u32)l22 << 4));
          u64 v150 = At<u64>((void*)t51, 0x0);
          u64 v151 = At<u64>((void*)t51, 0x8);
          u64 t52 = (u64)((u64)(u64)((frame + 0x368)) + ((u64)(u32)(u32)l22 << 4));
          At<u64>((void*)t52, 0x0) = v150;
          At<u64>((void*)t52, 0x8) = v151;
          u64 t53 = (u64)&((u64*)(v138 + 0x160))[(u64)(u32)(u32)l22];
          u64 v152 = At<u64>((void*)t53, 0x0);
          u64 t54 = (u64)&((u64*)((frame + 0x4A8)))[(u64)(u32)(u32)l22];
          At<u64>((void*)t54, 0x0) = v152;
          u32 t55 = (u32)((u32)l22 + 0x1u);
          if (t55 != 0x14u) {
           l22 = (u64)t55;
           continue;
          } else {
           break;
          }
         }
         u32 v153 = (u32)At<u16>((void*)v138, 0x1E);
         At<u16>(frame, 0x366) = (u16)v153;
        }
        m276 = v141;
        m267 = v143;
        m277 = v144;
        m278 = v142;
        m268 = m246;
       }
       m292 = m276;
       m283 = m267;
       m293 = m277;
       m294 = m278;
       m284 = m268;
       goto tail13;
      }
      tail10:;
      {
       m292 = 0xFFFFFFFE;
       m283 = 0x0;
       m293 = 0x0;
       m294 = 0x0;
       m284 = 0x0;
      }
      tail13:;
      u64 v154 = self->mUnk2B0;
      if (!(v154 == 0)) {
       if (!((u32)(m292 + 0x2u) != 0)) {
        u32 v155 = At<u32>((void*)v154, 0x1C);
        At<u32>(frame, 0x348) = v155;
       }
       u64 v156 = At<u64>((void*)v154, 0x8);
       u64 v157 = At<u64>((void*)v154, 0x10);
       u64 t56 = (u64)(m283 | v156);
       u32 v158 = At<u32>((void*)v154, 0x18);
       u64 t57 = (u64)(m293 | v157);
       At<u64>(frame, 0x350) = t56;
       At<u64>(frame, 0x358) = t57;
       u32 t58 = (u32)(m294 | v158);
       u64 t59 = (u64)((u64)(u64)((frame + 0x348)) + ((u64)(u32)m284 << 4));
       At<u32>(frame, 0x360) = t58;
       u64 v159 = At<u64>((void*)v154, 0x8);
       u64 v160 = At<u64>((void*)v154, 0x10);
       At<u64>((void*)t59, 0x20) = v159;
       At<u64>((void*)t59, 0x28) = v160;
       u64 t60 = (u64)((u64)(u64)((frame + 0x348)) + ((u64)(u32)m284 << 3));
       At<u64>((void*)t60, 0x160) = v154;
       u32 t61 = (u32)(m284 + 0x1u);
       At<u16>(frame, 0x364) = (u16)t61;
      }
      u32 v161 = At<u32>((void*)m89, 0x3B4);
      At<u64>(frame, 0x7C) = 0xFFFFFFFF;
      At<u32>(frame, 0xA8) = 0xFFFFFFFF;
      At<u64>(frame, 0xB0) = 0x1;
      At<u64>(frame, 0xB8) = 0x0;
      At<u8>(frame, 0x1D4) = 0x0;
      At<u32>(frame, 0x78) = v161;
      Fn_7100052C54((frame + 0x1D8), a1, (frame + 0x348), (frame + 0x78), 0xFFFFFFFF);
      u64 v162 = At<u64>(frame, 0x1E0);
      if (!(v162 == 0)) {
       u32 v163 = self->mUnk1C8;
       At<u32>(frame, 0x78) = 0x0;
       At<u32>(frame, 0xA0) = v163;
       u32 v164 = self->mUnk170;
       if (!(v164 == 0)) {
        u64 l23 = (u64)((u64)self + 0x198);
        u64 l24 = 0x0;
        u64 l25 = (u64)v164;
        for (;;) {
         u64 v165 = At<u64>((void*)l23, -0x18);
         u64 t62 = (u64)((u64)(u64)((frame + 0x80)) + ((u64)(s32)(u32)l24 << 4));
         u64 t63 = (u64)(l25 - 0x1ull);
         u32 v166 = At<u32>((void*)l23, -0x8);
         At<u64>((void*)t62, 0x0) = v165;
         u32 v167 = At<u32>((void*)l23, 0x0);
         At<u32>((void*)t62, 0x8) = v166;
         At<u32>((void*)t62, 0xC) = v167;
         u32 v168 = At<u32>(frame, 0x78);
         u32 t64 = (u32)(v168 + 0x1u);
         At<u32>(frame, 0x78) = t64;
         if (l25 != 0x1ull) {
          u64 nl23 = (u64)((u64)l23 + 0x28);
          u64 nl24 = (u64)t64;
          u64 nl25 = t63;
          l23 = nl23;
          l24 = nl24;
          l25 = nl25;
          continue;
         } else {
          break;
         }
        }
       }
       u64 v169 = self->mUnk1E0;
       u32 v170 = self->mUnk1F8;
       u32 v171 = self->mUnk1F0;
       At<u32>(frame, 0xA8) = 0x0;
       At<u32>(frame, 0xD0) = 0xFFFFFFFF;
       At<u64>(frame, 0x68) = v169;
       u32 v172 = self->mUnk1F4;
       At<u32>(frame, 0x70) = v171;
       At<u32>(frame, 0x74) = v170;
       u32 t65 = (u32)(v172 >> (v170 & 31));
       Fn_710001E270(a1, (frame + 0x78), (frame + 0x68), 0x3, 0x0, 0x0, (u64)t65);
       u64 v173 = At<u64>(frame, 0x1E0);
       if (!(v173 == 0)) {
        u64 v174 = At<u64>(frame, 0x1D8);
        u64 v175 = At<u64>((void*)v173, 0x0);
        u64 v176 = At<u64>((void*)v175, 0x58);
        ((void (*)(u64, u64, void*))v176)(v173, v174, (frame + 0x1E8));
       }
      }
     }
     u32 v177 = (u32)self->mUnk450;
     if (!(v177 == 0)) {
      Fn_RenderDrawContext_ApplyStates(a1, (u8*)self + 0x540, (u32)0x0, (u32)0x0);
      At<u32>(frame, 0x348) = 0xFFFFFFFE;
      Fn_memset((frame + 0x350), 0x0, 0x1F8);
      u64 v178 = At<u64>((void*)m89, 0x18);
      u32 m384;
      u64 m375;
      u64 m385;
      u32 m386;
      u32 m376;
      if (v178 == 0) {
       goto tail14;
      }
      {
       u32 v179 = (u32)At<u16>((void*)v178, 0x1C);
       u32 m368;
       u64 m359;
       u64 m369;
       u32 m370;
       u32 m360;
       if (v179 == 0) {
        u32 v180 = (u32)At<u16>((void*)v178, 0x1E);
        if (v180 != 0) {
         goto tail15;
        } else {
         goto tail14;
        }
       } else {
        goto tail15;
       }
       tail15:;
       {
        u32 v181 = At<u32>((void*)v178, 0x0);
        At<u32>(frame, 0x348) = v181;
        u32 v182 = At<u32>((void*)v178, 0x18);
        u64 v183 = At<u64>((void*)v178, 0x8);
        u64 v184 = At<u64>((void*)v178, 0x10);
        At<u64>(frame, 0x350) = v183;
        At<u64>(frame, 0x358) = v184;
        At<u32>(frame, 0x360) = v182;
        u32 m338;
        if (v179 == 0) {
         m338 = v179;
        } else {
         u32 m336;
         u64 l26 = 0x20;
         u64 l27 = 0x2C;
         for (;;) {
          u64 t66 = (u64)(v178 + l26);
          u64 t67 = (u64)((u64)(u64)((frame + 0x348)) + l26);
          u64 v185 = At<u64>((void*)t66, 0x0);
          u64 v186 = At<u64>((void*)t66, 0x8);
          At<u64>((void*)t67, 0x0) = v185;
          At<u64>((void*)t67, 0x8) = v186;
          u64 t68 = (u64)&((u64*)(v178))[l27];
          u64 v187 = At<u64>((void*)t68, 0x0);
          u64 t69 = (u64)&((u64*)((frame + 0x348)))[l27];
          At<u64>((void*)t69, 0x0) = v187;
          u32 v188 = (u32)At<u16>((void*)v178, 0x1C);
          if ((u64)((u64)l27 - 0x2B) < (u64)v188) {
           u64 nl26 = (u64)((u64)l26 + 0x10);
           u64 nl27 = (u64)((u64)l27 + 0x1);
           l26 = nl26;
           l27 = nl27;
           continue;
          } else {
           m336 = v188;
           break;
          }
         }
         At<u16>(frame, 0x364) = (u16)m336;
         m338 = m336;
        }
        u32 v189 = (u32)At<u16>((void*)v178, 0x1E);
        if (v189 != 0) {
         u32 t70 = (u32)(0x14u - v189);
         u64 l28 = (u64)t70;
         for (;;) {
          u64 t71 = (u64)((u64)((u64)v178 + 0x20) + ((u64)(u32)(u32)l28 << 4));
          u64 v190 = At<u64>((void*)t71, 0x0);
          u64 v191 = At<u64>((void*)t71, 0x8);
          u64 t72 = (u64)((u64)(u64)((frame + 0x368)) + ((u64)(u32)(u32)l28 << 4));
          At<u64>((void*)t72, 0x0) = v190;
          At<u64>((void*)t72, 0x8) = v191;
          u64 t73 = (u64)&((u64*)(v178 + 0x160))[(u64)(u32)(u32)l28];
          u64 v192 = At<u64>((void*)t73, 0x0);
          u64 t74 = (u64)&((u64*)((frame + 0x4A8)))[(u64)(u32)(u32)l28];
          At<u64>((void*)t74, 0x0) = v192;
          u32 t75 = (u32)((u32)l28 + 0x1u);
          if (t75 != 0x14u) {
           l28 = (u64)t75;
           continue;
          } else {
           break;
          }
         }
         u32 v193 = (u32)At<u16>((void*)v178, 0x1E);
         At<u16>(frame, 0x366) = (u16)v193;
        }
        m368 = v181;
        m359 = v183;
        m369 = v184;
        m370 = v182;
        m360 = m338;
       }
       m384 = m368;
       m375 = m359;
       m385 = m369;
       m386 = m370;
       m376 = m360;
       goto tail17;
      }
      tail14:;
      {
       m384 = 0xFFFFFFFE;
       m375 = 0x0;
       m385 = 0x0;
       m386 = 0x0;
       m376 = 0x0;
      }
      tail17:;
      u64 v194 = self->mUnk530;
      if (!(v194 == 0)) {
       if (!((u32)(m384 + 0x2u) != 0)) {
        u32 v195 = At<u32>((void*)v194, 0x1C);
        At<u32>(frame, 0x348) = v195;
       }
       u64 v196 = At<u64>((void*)v194, 0x8);
       u64 v197 = At<u64>((void*)v194, 0x10);
       u64 t76 = (u64)(m375 | v196);
       u32 v198 = At<u32>((void*)v194, 0x18);
       u64 t77 = (u64)(m385 | v197);
       At<u64>(frame, 0x350) = t76;
       At<u64>(frame, 0x358) = t77;
       u32 t78 = (u32)(m386 | v198);
       u64 t79 = (u64)((u64)(u64)((frame + 0x348)) + ((u64)(u32)m376 << 4));
       At<u32>(frame, 0x360) = t78;
       u64 v199 = At<u64>((void*)v194, 0x8);
       u64 v200 = At<u64>((void*)v194, 0x10);
       At<u64>((void*)t79, 0x20) = v199;
       At<u64>((void*)t79, 0x28) = v200;
       u64 t80 = (u64)((u64)(u64)((frame + 0x348)) + ((u64)(u32)m376 << 3));
       At<u64>((void*)t80, 0x160) = v194;
       u32 t81 = (u32)(m376 + 0x1u);
       At<u16>(frame, 0x364) = (u16)t81;
      }
      u32 v201 = At<u32>((void*)m89, 0x3B4);
      At<u64>(frame, 0x7C) = 0xFFFFFFFF;
      At<u32>(frame, 0xA8) = 0xFFFFFFFF;
      At<u64>(frame, 0xB0) = 0x1;
      At<u64>(frame, 0xB8) = 0x0;
      At<u8>(frame, 0x1D4) = 0x0;
      At<u32>(frame, 0x78) = v201;
      Fn_7100052C54((frame + 0x1D8), a1, (frame + 0x348), (frame + 0x78), 0xFFFFFFFF);
      u64 v202 = At<u64>(frame, 0x1E0);
      if (!(v202 == 0)) {
       u32 v203 = self->mUnk448;
       At<u32>(frame, 0x78) = 0x0;
       At<u32>(frame, 0xA0) = v203;
       u32 v204 = self->mUnk3F0;
       if (!(v204 == 0)) {
        u64 l29 = (u64)((u64)self + 0x418);
        u64 l30 = 0x0;
        u64 l31 = (u64)v204;
        for (;;) {
         u64 v205 = At<u64>((void*)l29, -0x18);
         u64 t82 = (u64)((u64)(u64)((frame + 0x80)) + ((u64)(s32)(u32)l30 << 4));
         u64 t83 = (u64)(l31 - 0x1ull);
         u32 v206 = At<u32>((void*)l29, -0x8);
         At<u64>((void*)t82, 0x0) = v205;
         u32 v207 = At<u32>((void*)l29, 0x0);
         At<u32>((void*)t82, 0x8) = v206;
         At<u32>((void*)t82, 0xC) = v207;
         u32 v208 = At<u32>(frame, 0x78);
         u32 t84 = (u32)(v208 + 0x1u);
         At<u32>(frame, 0x78) = t84;
         if (l31 != 0x1ull) {
          u64 nl29 = (u64)((u64)l29 + 0x28);
          u64 nl30 = (u64)t84;
          u64 nl31 = t83;
          l29 = nl29;
          l30 = nl30;
          l31 = nl31;
          continue;
         } else {
          break;
         }
        }
       }
       u64 v209 = self->mUnk460;
       u32 v210 = self->mUnk478;
       u32 v211 = self->mUnk470;
       At<u32>(frame, 0xA8) = 0x0;
       At<u32>(frame, 0xD0) = 0xFFFFFFFF;
       At<u64>(frame, 0x68) = v209;
       u32 v212 = self->mUnk474;
       At<u32>(frame, 0x70) = v211;
       At<u32>(frame, 0x74) = v210;
       u32 t85 = (u32)(v212 >> (v210 & 31));
       Fn_710001E270(a1, (frame + 0x78), (frame + 0x68), 0x3, 0x0, 0x0, (u64)t85);
       u64 v213 = At<u64>(frame, 0x1E0);
       if (!(v213 == 0)) {
        u64 v214 = At<u64>(frame, 0x1D8);
        u64 v215 = At<u64>((void*)v213, 0x0);
        u64 v216 = At<u64>((void*)v215, 0x58);
        ((void (*)(u64, u64, void*))v216)(v213, v214, (frame + 0x1E8));
       }
      }
     }
    }
    u64 v217 = G_71018231E8;
    Fn_7100108120((frame + 0x348), v217, 0x0, 0x0);
    u64 v218 = G_7101822F90;
    u64 v219 = At<u64>(frame, 0x350);
    At<u64>(frame, 0x378) = 0x0;
    At<u64>(frame, 0x380) = 0x0;
    At<u64>(frame, 0x370) = 0x20000002E;
    At<void*>(frame, 0x348) = G_7101782DE8;
    u64 t86 = (u64)(v219 | 0x400000000000ull);
    At<void*>(frame, 0x368) = (u8*)v218 + 0x10;
    u64 v220 = (u64)(s32)self->mUnk658;
    At<u64>(frame, 0x350) = t86;
    if ((u32)v220 != 0) {
     u64 v221 = self->mUnkFD8;
     u64 t87 = (u64)((u64)(s64)(s32)(u32)v220 * (u64)(s64)(s32)0x258u);
     u64 l32 = (u64)((u64)v221 + 0x250);
     u64 l33 = t87;
     for (;;) {
      u32 v222 = At<u32>((void*)l32, -0x10);
      u32 v223 = self->mUnk1170;
      if (!(v222 != v223)) {
       u32 v224 = At<u32>((void*)l32, -0xC);
       u64 v225 = At<u64>((void*)l32, 0x0);
       u64 t88 = (u64)&((Stride<16>*)(v225))[(u64)v224];
       Floats4f r36 = Fn_710082C34C(t88);
       At<f32>(frame, 0x378) = r36.f0;
       At<f32>(frame, 0x37C) = r36.f1;
       At<f32>(frame, 0x380) = r36.f2;
       At<f32>(frame, 0x384) = r36.f3;
       Fn_71000235F0((u8*)l32 - 0x240, a1, m89, (u64)(u64)(frame + 0x348));
      }
      u64 t89 = (u64)(l33 - 0x258ull);
      if (l33 == 0x258ull) {
       break;
      } else {
       u64 nl32 = (u64)((u64)l32 + 0x258);
       u64 nl33 = t89;
       l32 = nl32;
       l33 = nl33;
       continue;
      }
     }
    }
    m476 = (u64)(u64)(frame + 0x348);
    m479 = 0x0;
   }
   u64 v226 = At<u64>(frame, 0x38);
   u64 v227 = At<u64>(frame, 0x40);
   At<u16>(frame, 0x34C) = 0x2;
   At<u16>((void*)m476, 0x35) = 0xFFFF;
   At<u64>(frame, 0x380) = 0x1FFFFFFFF;
   At<u64>((void*)m476, 0x14) = 0x0;
   At<u64>(frame, 0x398) = 0x100000000;
   u64 v228 = At<u64>((void*)v8, 0x0);
   u64 v229 = At<u64>((void*)v8, 0x8);
   At<u64>((void*)m476, 0x1C) = 0x0;
   u32 v230 = At<u32>(frame, 0x60);
   At<u64>((void*)m476, 0x24) = 0x0;
   At<u64>((void*)m476, 0x2C) = 0x0;
   At<u64>((void*)m476, 0xEC) = v227;
   At<u64>((void*)m476, 0x5C) = v228;
   At<u64>((void*)m476, 0x64) = v229;
   At<u16>(frame, 0x3E8) = 0xFF0F;
   At<u64>((void*)m476, 0xF4) = v226;
   At<u64>((void*)m476, 0xFC) = 0x3F800000;
   u32 v231 = At<u32>(G_7101825398, 0);
   At<u64>(frame, 0x350) = 0x400000001;
   At<u32>(frame, 0x358) = 0x1;
   At<u8>(frame, 0x37C) = 0x0;
   At<u8>(frame, 0x37F) = 0x0;
   At<u64>(frame, 0x388) = 0x0;
   At<u64>(frame, 0x390) = 0x1;
   At<u32>(frame, 0x3A0) = 0x0;
   At<u32>(frame, 0x3B4) = 0xFFFFFFFF;
   At<u32>(frame, 0x3EC) = 0x0;
   At<u32>(frame, 0x430) = 0x1;
   At<u32>(frame, 0x378) = v230;
   At<u32>(frame, 0x44C) = v231;
   u32 v232 = G_710182EFB0;
   At<u32>(frame, 0x450) = v232;
   At<u64>(frame, 0x454) = 0x3F80000000000000;
   At<u32>(frame, 0x348) = 0x10;
   u64 v233 = At<u64>(frame, 0x50);
   u64 v234 = At<u64>(frame, 0x58);
   At<u64>(frame, 0x370) = v234;
   At<u64>(frame, 0x368) = v233;
   Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x348), (JUNK_X(2)), m479);
   At<u8>(frame, 0x34D) = 0x0;
   At<u16>(frame, 0x37D) = 0xFFFF;
   At<u64>(frame, 0x380) = 0x1FFFFFFFF;
   At<u64>(frame, 0x350) = 0x400000001;
   At<u64>(frame, 0x398) = 0x100000000;
   u64 v235 = At<u64>((void*)v8, 0x0);
   u64 v236 = At<u64>((void*)v8, 0x8);
   At<u32>(frame, 0x358) = 0x1;
   At<u64>(frame, 0x35C) = 0x0;
   At<u64>(frame, 0x364) = 0x0;
   At<u64>(frame, 0x36C) = 0x0;
   At<u64>(frame, 0x374) = 0x0;
   At<u8>(frame, 0x37C) = 0x0;
   At<u8>(frame, 0x37F) = 0x0;
   At<u64>(frame, 0x388) = 0x0;
   At<u64>(frame, 0x390) = 0x1;
   At<u64>(frame, 0x3A4) = v235;
   At<u64>(frame, 0x3AC) = v236;
   At<u16>(frame, 0x3E8) = 0xFF0F;
   At<u32>(frame, 0x3A0) = 0x0;
   At<u64>(frame, 0x444) = 0x3F800000;
   u32 v237 = At<u32>(G_7101825398, 0);
   At<u32>(frame, 0x3B4) = 0xFFFFFFFF;
   At<u32>(frame, 0x3EC) = 0x0;
   At<u32>(frame, 0x430) = 0x1;
   At<u64>(frame, 0x434) = v227;
   At<u64>(frame, 0x43C) = v226;
   At<u32>(frame, 0x44C) = v237;
   u32 v238 = G_710182EFB0;
   At<u32>(frame, 0x450) = v238;
   At<u64>(frame, 0x454) = 0x3F80000000000000;
   At<u32>(frame, 0x348) = 0x2;
   u32 v239 = At<u32>(frame, 0x4C);
   At<u8>(frame, 0x34C) = (u8)v239;
   u64 r39 = Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x348), (u32)0x0, (u32)0x0);
   m492 = r39;
  }
  m522 = m492;
 }
 tail1:;
 return m522;
}
