// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
 f32 f0, f1;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE4C4[] __asm__("g_71013BE4C4") __attribute__((aligned(4)));
extern u8 G_71013BE73C[] __asm__("g_71013BE73C") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BED34[] __asm__("g_71013BED34") __attribute__((aligned(4)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE08[] __asm__("g_71013BEE08") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF80[] __asm__("g_71013BEF80") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2C8[] __asm__("g_71013BF2C8") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BF490[] __asm__("g_71013BF490") __attribute__((aligned(8)));
extern u8 G_71013BF590[] __asm__("g_71013BF590") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFF60[] __asm__("g_71013BFF60");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_7100216650(u64, void*, void*, u64, u32, u64) __asm__("Fn_7100216650");
void Fn_71002179E0(void*, void*) __asm__("Fn_71002179E0");
u64 Fn_7100293274(u64, void*, f32, f32) __asm__("Fn_7100293274");
u64 Fn_71004EA578(u64, u64, void*, u64) __asm__("Fn_71004EA578");
u64 Fn_710085A3F0(void*, void*) __asm__("Fn_710085A3F0");
Floats2f Fn_710090A05C(void*, void*, void*) __asm__("Fn_710090A05C");
u64 Fn_7100AFB46C(u64, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100AFB46C");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");
f32 Fn_acosf(u64, u64, f32) __asm__("acosf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj909524 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x48];
 u32 mUnk80;  // 0x80
 u32 mUnk84;  // 0x84
 u8 mPad88[0x8];
 u32 mUnk90;  // 0x90
 u8 mPad94[0x4];
 u64 mUnk98;  // 0x98
 u8 mPadA0[0x50];
 u16 mUnkF0;  // 0xF0
 u8 mPadF2[0x2];
 u32 mUnkF4;  // 0xF4
 u8 mPadF8[0x618];
 u8 mUnk710;  // 0x710
 u8 mPad711[0x3];
 u8 mUnk714;  // 0x714
 u8 mPad715[0xB];
 u32 mUnk720;  // 0x720
 u32 mUnk724;  // 0x724
 u8 mPad728[0x4];
 f32 mUnk72C;  // 0x72C
 f32 mUnk730;  // 0x730
 f32 mUnk734;  // 0x734
 u8 mPad738[0x4];
 f32 mUnk73C;  // 0x73C
 f32 mUnk740;  // 0x740
 f32 mUnk744;  // 0x744
 u8 mPad748[0x4];
 f32 mUnk74C;  // 0x74C
 f32 mUnk750;  // 0x750
 f32 mUnk754;  // 0x754
 u8 mPad758[0x4];
 f32 mUnk75C;  // 0x75C
 f32 mUnk760;  // 0x760
 f32 mUnk764;  // 0x764
 f32 mUnk768;  // 0x768
 f32 mUnk76C;  // 0x76C
 u8 mUnk770;  // 0x770
 u8 mUnk771;  // 0x771
 u8 mPad772[0x2];
 u32 mUnk774;  // 0x774
 u16 mUnk778;  // 0x778
 u8 mPad77A[0x2];
 u32 mUnk77C;  // 0x77C
 u32 mUnk780;  // 0x780
 u32 mUnk784;  // 0x784
 u8 mPad788[0x660];
 u32 mUnkDE8;  // 0xDE8
 u32 mUnkDEC;  // 0xDEC
 u8 mUnkDF0;  // 0xDF0
 u8 mUnkDF1;  // 0xDF1
};

void Fn_7100909524(Obj909524* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_7100909524");

// 0x7100909524
void Fn_7100909524(Obj909524* self, u8* a1, u8* a2, f32 f0) {
 alignas(16) u8 frame[0x130];
 u32 v0 = (u32)self->mUnkDF0;
 if (!(v0 != 0)) {
  u64 v1 = (u64)(s32)self->mUnk90;
  if (!((u32)v1 != 0)) {
   goto tail0;
  }
  {
   u64 v2 = self->mUnk98;
   u64 t0 = (u64)(v2 + (v1 << 5));
   f32 l0 = f0;
   u64 l1 = (u64)(u64)self;
   u64 l2 = v2;
   for (;;) {
    u64 v3 = At<u64>((void*)l2, 0x0);
    u64 v4 = At<u64>((void*)l2, 0x8);
    u64 v5 = At<u64>((void*)l2, 0x10);
    u64 t1 = (u64)(v3 + (u64)((s64)v5 >> 1));
    u64 m0;
    if ((((u32)v5 >> 0) & 1) == 0) {
     m0 = v4;
    } else {
     u64 v6 = At<u64>((void*)t1, 0x0);
     u64 t2 = (u64)((u8*)v6) + v4;
     u64 v7 = At<u64>((void*)t2, 0x0);
     m0 = v7;
    }
    u64 r0 = ((u64 (*)(u64, void*))m0)(t1, a1);
    if ((((u32)r0 >> 0) & 1) == 0) {
     break;
    } else {
     if ((u8*)((u64)l2 + 0x20) == (u8*)t0) {
      goto tail0;
     } else {
      f32 nl0 = 0.0f;
      u64 nl1 = r0;
      u64 nl2 = (u64)((u64)l2 + 0x20);
      l0 = nl0;
      l1 = nl1;
      l2 = nl2;
      continue;
     }
    }
   }
   goto tail1;
  }
  tail0:;
  {
   u64 v8 = At<u64>(a2, 0x0);
   if (!(v8 == 0)) {
    u32 v9 = At<u32>((void*)v8, 0x8);
    if (!(v9 != 0xE787F2BEu)) {
     Fn_71002179E0(self, a1);
     u64 v10 = self->mUnk30;
     u64 v11 = (u64)(s32)At<u32>((void*)v10, 0xB0);
     if ((u32)v11 != 0) {
      u64 v12 = At<u64>((void*)v10, 0xB8);
      u64 t3 = (u64)&((u16*)(v11))[v11];
      u64 t4 = (u64)(t3 << 3);
      u32 v13 = self->mUnk784;
      u64 l3 = t4;
      u64 l4 = v12;
      for (;;) {
       u32 v14 = At<u32>((void*)l4, 0x0);
       if (v14 == v13) {
        u32 v15 = At<u32>((void*)l4, 0x14);
        if (v15 > 0x5u) {
         break;
        } else {
         u32 t5 = (u32)(v15 + 0x2u);
         self->mUnk720 = t5;
         break;
        }
       } else {
        u64 t6 = (u64)(l3 - 0x18ull);
        if (l3 == 0x18ull) {
         break;
        } else {
         u64 nl3 = t6;
         u64 nl4 = (u64)((u64)l4 + 0x18);
         l3 = nl3;
         l4 = nl4;
         continue;
        }
       }
      }
     }
     u32 v16 = self->mUnk80;
     u64 t7 = (u64)((u64)v16 & 0x1FFFFull);
     u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
     u64 v17 = At<u64>((void*)t9, 0x0);
     u64 v18 = At<u64>((void*)v17, 0x0);
     u64 v19 = At<u64>((void*)v18, 0x10);
     ((void (*)(u64))v19)(v17);
     u32 v20 = At<u32>((void*)v8, 0xC);
     if (!((u32)(v20 + 0x1u) == 0)) {
      u64 v21 = At<u64>((void*)v17, 0x2E8);
      u64 v22 = At<u64>((void*)v21, 0x0);
      u64 v23 = At<u64>((void*)v22, 0x748);
      u64 v24 = At<u64>((void*)v22, 0x750);
      u64 v25 = At<u64>((void*)v22, 0x758);
      u64 m34;
      u32 m59;
      u64 m55;
      if (v23 != 0) {
       u64 t10 = (u64)(v25 & 0x1ull);
       m34 = t10;
       goto tail2;
      }
      {
       u64 t11 = (u64)(v25 & 0x1ull);
       u64 v26 = At<u64>((void*)v22, 0x760);
       u64 t12 = (u64)(t11 | v24);
       u32 t13 = (u32)(((v25 != 0x0ull) ? t12 == 0x0ull : 1) ? 1 : 0);
       if (!(((v24 == 0x0ull) ? t13 != 0x0u : 0) ? v26 == 0x0ull : 0)) {
        m34 = t11;
        goto tail2;
       }
       u64 v27 = (u64)(s32)At<u32>((void*)v8, 0x10);
       At<u32>(frame, 0x14) = v20;
       At<u32>(frame, 0x18) = (u32)v27;
       u32 m32;
       if ((u32)v27 == 0) {
        m32 = t13;
       } else {
        u32 m27;
        u64 l5 = (u64)(u64)(frame + 0x1C);
        u64 l6 = (u64)((u64)v8 + 0x14);
        u64 l7 = v27;
        for (;;) {
         u32 v28 = At<u32>((void*)l6, 0x0);
         u32 v29 = At<u32>((void*)l6, 0x4);
         u64 t14 = (u64)(l7 - 0x1ull);
         At<u32>((void*)l5, 0x0) = v28;
         At<u32>((void*)l5, 0x4) = v29;
         if (l7 != 0x1ull) {
          u64 nl5 = (u64)((u64)l5 + 0x8);
          u64 nl6 = (u64)((u64)l6 + 0x8);
          u64 nl7 = t14;
          l5 = nl5;
          l6 = nl6;
          l7 = nl7;
          continue;
         } else {
          m27 = v29;
          break;
         }
        }
        m32 = m27;
       }
       m59 = v20;
       m55 = (u64)m32;
       goto tail3;
      }
      tail2:;
      {
       u64 t15 = (u64)(v23 + (u64)((s64)v25 >> 1));
       u64 m37;
       if (m34 == 0) {
        m37 = v24;
       } else {
        u64 v30 = At<u64>((void*)t15, 0x0);
        u64 t16 = (u64)((u8*)v30) + v24;
        u64 v31 = At<u64>((void*)t16, 0x0);
        m37 = v31;
       }
       new ((frame + 0x60)) Result(((Result (*)(u64, void*, void*))m37)(t15, a1, (u8*)v8 + 0xC));
       u32 v32 = At<u32>(frame, 0x60);
       u32 v33 = At<u32>(frame, 0x64);
       u64 t17 = (u64)(s32)v33;
       At<u32>(frame, 0x14) = v32;
       At<u32>(frame, 0x18) = (u32)t17;
       if (!((u32)t17 == 0)) {
        u64 l8 = (u64)(u64)(frame + 0x68);
        u64 l9 = t17;
        u64 l10 = (u64)(u64)(frame + 0x1C);
        for (;;) {
         u32 v34 = At<u32>((void*)l8, 0x0);
         u32 v35 = At<u32>((void*)l8, 0x4);
         u64 t18 = (u64)(l9 - 0x1ull);
         At<u32>((void*)l10, 0x0) = v34;
         At<u32>((void*)l10, 0x4) = v35;
         if (l9 != 0x1ull) {
          u64 nl8 = (u64)((u64)l8 + 0x8);
          u64 nl9 = t18;
          u64 nl10 = (u64)((u64)l10 + 0x8);
          l8 = nl8;
          l9 = nl9;
          l10 = nl10;
          continue;
         } else {
          break;
         }
        }
       }
       u32 v36 = At<u32>((void*)v8, 0xC);
       m59 = v36;
       m55 = 0x0;
      }
      tail3:;
      At<u8>(frame, 0x5C) = 0x1;
      u64 v37 = (u64)(s32)At<u32>(frame, 0x18);
      At<u32>(frame, 0x60) = m59;
      At<u32>(frame, 0x64) = (u32)v37;
      u64 m66;
      if ((u32)v37 == 0) {
       m66 = m55;
      } else {
       u32 m62;
       u64 l11 = v37;
       u64 l12 = (u64)(u64)(frame + 0x1C);
       u64 l13 = (u64)(u64)(frame + 0x68);
       for (;;) {
        u32 v38 = At<u32>((void*)l12, 0x0);
        u32 v39 = At<u32>((void*)l12, 0x4);
        u64 t19 = (u64)(l11 - 0x1ull);
        At<u32>((void*)l13, 0x0) = v38;
        At<u32>((void*)l13, 0x4) = v39;
        if (l11 != 0x1ull) {
         u64 nl11 = t19;
         u64 nl12 = (u64)((u64)l12 + 0x8);
         u64 nl13 = (u64)((u64)l13 + 0x8);
         l11 = nl11;
         l12 = nl12;
         l13 = nl13;
         continue;
        } else {
         m62 = v39;
         break;
        }
       }
       m66 = (u64)m62;
      }
      u64 v40 = At<u64>((void*)v22, 0x8);
      u32 v41 = (u32)At<u16>((void*)v40, 0x14);
      u64 t20 = (u64)(v40 + (u64)v41);
      u64 v42 = At<u64>((void*)t20, 0x60);
      u64 m93;
      if (v42 == 0) {
       goto tail4;
      }
      {
       u64 v43 = At<u64>((void*)v42, 0x8);
       u64 v44 = (u64)(s32)At<u32>((void*)v42, 0x0);
       u64 t21 = (u64)(v43 + (v44 << 6));
       u32 v45 = At<u32>(frame, 0x60);
       u64 m74;
       if ((s32)(u32)v44 < (s32)0x1u) {
        m74 = v43;
       } else {
        u64 t22 = (u64)(v44 & 0x3FFFFFFFFFFFFFFull);
        u64 m68;
        u64 l14 = v43;
        u64 l15 = t22;
        u64 l16 = m66;
        for (;;) {
         u64 t23 = (u64)(l15 >> 1);
         u64 t24 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l15 >> 1));
         u64 t25 = (u64)(l15 + t24);
         u64 t26 = (u64)(l14 + (t23 << 6));
         u32 v46 = At<u32>((void*)t26, 0x0);
         u64 t27 = (u64)(((s32)v46 < (s32)v45) ? t25 : t23);
         u64 t28 = (u64)(((s32)v46 < (s32)v45) ? (u64)((u64)t26 + 0x40) : l14);
         if ((s64)t27 > (s64)0x0ull) {
          u64 nl14 = t28;
          u64 nl15 = t27;
          u64 nl16 = t23;
          l14 = nl14;
          l15 = nl15;
          l16 = nl16;
          continue;
         } else {
          m68 = t28;
          break;
         }
        }
        m74 = m68;
       }
       if ((u8*)m74 == (u8*)t21) {
        goto tail4;
       }
       u32 v47 = At<u32>((void*)m74, 0x0);
       if (!((s32)v45 >= (s32)v47)) {
        goto tail4;
       }
       u64 v48 = self->mUnk20;
       u64 v49 = At<u64>((void*)v48, 0x90);
       u64 r4 = Fn_7100AFB46C(m74, (frame + 0x64), v49, 0xFFFFFFFF, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
       m93 = r4;
       goto tail5;
      }
      tail4:;
      {
       m93 = 0xFFFFFFFF00000000;
      }
      tail5:;
      u64 t29 = (u64)(m93 >> 32);
      if (!((u32)((u32)t29 + 0x1u) == 0)) {
       u64 v50 = self->mUnk30;
       u32 v51 = (u32)At<u8>((void*)v50, 0xCE);
       if (v51 == 0) {
        goto tail6;
       }
       {
        u32 v52 = self->mUnk724;
        if ((u32)(v52 + 0x1u) == 0) {
         goto tail6;
        }
        goto tail7;
       }
       tail6:;
       {
        Fn_71002179E0(self, a1);
        At<u32>(frame, 0xB4) = (u32)t29;
        u64 v53 = self->mUnk20;
        At<u64>(frame, 0xB8) = 0x3F8000003F800000;
        At<u64>(frame, 0xC0) = 0x0;
        At<u64>(frame, 0xD8) = 0xFFFFFFFF00000000;
        u32 v54 = self->mUnk80;
        u64 t30 = (u64)((u64)v54 & 0x1FFFFull);
        At<u64>(frame, 0xC8) = 0x0;
        At<u64>(frame, 0xD0) = 0x0;
        u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t30];
        u64 v55 = At<u64>((void*)t32, 0x0);
        u64 v56 = At<u64>((void*)v55, 0x0);
        u64 v57 = At<u64>((void*)v56, 0x10);
        u64 r6 = ((u64 (*)(u64))v57)(v55);
        u64 v58 = At<u64>((void*)v55, 0x2E8);
        u64 v59 = At<u64>((void*)v58, 0x0);
        u64 v60 = self->mUnk30;
        u32 v61 = (u32)At<u8>((void*)v60, 0xCF);
        if (!(v61 == 0)) {
         u32 v62 = self->mUnk724;
         if (!((u32)(v62 + 0x1u) == 0)) {
          At<u32>(frame, 0x118) = v62;
          At<u16>(frame, 0x11C) = 0x1;
          if (!(((v62 >> 31) & 1) != 0)) {
           u64 v63 = At<u64>((void*)v59, 0x8);
           u64 v64 = At<u64>((void*)v63, 0x8);
           u32 v65 = (u32)At<u16>((void*)v64, 0x3C);
           if (!(v62 >= v65)) {
            u64 v66 = At<u64>((void*)v64, 0x48);
            u64 t33 = (u64)&((u64*)(v66))[(u64)v62];
            u64 v67 = At<u64>((void*)t33, 0x0);
            if (!(v67 == 0)) {
             u32 v68 = (u32)At<u16>((void*)v63, 0x14);
             u64 t34 = (u64)(v63 + (u64)v68);
             At<u64>(frame, 0xE0) = 0xFFFFFFFF00000000;
             u32 v69 = At<u32>((void*)v67, 0x1C);
             u64 m109;
             if ((u32)(v69 + 0x1u) != 0) {
              u64 r7 = Fn_710085A3F0((frame + 0xE0), (u8*)v67 + 0x1C);
              m109 = r7;
             } else {
              m109 = r6;
             }
             u64 l17 = m109;
             u64 l18 = (u64)v62;
             for (;;) {
              u64 r8 = Fn_71004EA578(t34, v63, (frame + 0x118), (u64)(u32)l18);
              u32 v70 = (u32)(s16)At<u16>(frame, 0xE2);
              u32 v71 = (u32)(s16)At<u16>(frame, 0xE0);
              if ((s32)v70 < (s32)v71) {
               u64 t35 = (u64)(s32)v70;
               u32 t36 = (u32)((u32)t35 + 0x1u);
               At<u16>(frame, 0xE2) = (u16)t36;
               u64 t37 = (u64)((u64)(u64)((frame + 0xE0)) + (t35 << 1));
               u32 v72 = (u32)(s16)At<u16>((void*)t37, 0x4);
               u32 t38 = (u32)(v72 & 0xFFFFu);
               if (((v72 >> 31) & 1) == 0) {
                u64 nl17 = r8;
                u64 nl18 = (u64)t38;
                l17 = nl17;
                l18 = nl18;
                continue;
               } else {
                break;
               }
              } else {
               break;
              }
             }
            }
           }
          }
         }
        }
        u64 v73 = At<u64>((void*)v59, 0x8);
        u64 r9 = Fn_7100293274(v73, (frame + 0xB4), JUNK_S(0), JUNK_S(1));
        if (!((u32)((u32)r9 + 0x1u) == 0)) {
         u32 v74 = (u32)self->mUnk770;
         self->mUnk724 = (u32)t29;
         u32 v75 = (u32)self->mUnkDF1;
         u64 v76 = self->mUnk30;
         u32 t39 = (u32)(((v74 != 0x0u) ? v75 != 0x0u : 0) ? 1 : 0);
         self->mUnk771 = (u8)t39;
         u32 v77 = (u32)At<u8>((void*)v76, 0xCA);
         u32 m213;
         if (v77 == 0) {
          m213 = t39;
         } else {
          u32 v78 = (u32)self->mUnk714;
          u32 m207;
          if (v78 == 0) {
           m207 = t39;
          } else {
           u64 v79 = (u64)(s32)self->mUnk77C;
           u32 m198;
           if ((u32)((u32)v79 + 0x1u) == 0) {
            goto tail8;
           }
           {
            u32 v80 = self->mUnk780;
            u32 m191;
            if ((u32)(v80 & 0x9u) != 0) {
             goto tail9;
            }
            {
             u32 m181;
             if (((v80 >> 2) & 1) == 0) {
              goto tail10;
             } else {
              u32 v81 = (u32)self->mUnk710;
              if (v81 == 0) {
               goto tail8;
              } else {
               goto tail10;
              }
             }
             tail10:;
             {
              u64 v82 = (u64)(s32)self->mUnkF4;
              u32 m174;
              if ((u32)v82 == 0) {
               goto tail12;
              }
              {
               u32 v83 = self->mUnk784;
               u64 t40 = (u64)&((u16*)(v82))[v82];
               u64 t41 = (u64)(t40 << 3);
               u32 m167;
               u64 l19 = (u64)((u64)self + 0x10C);
               u64 l20 = t41;
               for (;;) {
                u32 v84 = At<u32>((void*)l19, -0x14);
                if (v84 == v83) {
                 u32 v85 = At<u32>((void*)l19, 0x0);
                 if ((u32)(v85 + 0x1u) != 0) {
                  m167 = v85;
                  break;
                 } else {
                  goto tail12;
                 }
                } else {
                 u64 t42 = (u64)(l20 - 0x18ull);
                 if (l20 != 0x18ull) {
                  u64 nl19 = (u64)((u64)l19 + 0x18);
                  u64 nl20 = t42;
                  l19 = nl19;
                  l20 = nl20;
                  continue;
                 } else {
                  goto tail12;
                 }
                }
               }
               m174 = m167;
               goto tail13;
              }
              tail12:;
              {
               u64 t43 = (u64)((u64)(u64)self + (v79 << 2));
               u32 v86 = At<u32>((void*)t43, 0xD4);
               m174 = v86;
              }
              tail13:;
              u32 m179;
              if (m174 == 0) {
               u32 v87 = (u32)self->mUnk778;
               if (v87 == 0) {
                goto tail9;
               }
               u32 v88 = (u32)self->mUnkF0;
               u32 t44 = (u32)(((u32)(v88 & v87) == 0) ? 1 : 0);
               m179 = t44;
              } else {
               m179 = m174;
              }
              m181 = m179;
             }
             m191 = m181;
             goto tail14;
            }
            tail9:;
            {
             m191 = 0x0;
            }
            tail14:;
            m198 = m191;
            goto tail15;
           }
           tail8:;
           {
            m198 = 0x1;
           }
           tail15:;
           u32 t45 = (u32)((m198 != 0x0u) ? 0x0u : t39);
           self->mUnk771 = (u8)t45;
           m207 = t45;
          }
          m213 = m207;
         }
         u64 m233;
         u64 m226;
         if (m213 == 0) {
          m233 = v76;
          m226 = r9;
         } else {
          Floats2f r10 = Fn_710090A05C(self, a1, (u8*)self + 0x778);
          u64 xj10_0 = JUNK_X(0);
          u64 v89 = self->mUnk30;
          u32 v90 = (u32)At<u8>((void*)v89, 0xCB);
          f32 m218;
          if (v90 == 0) {
           goto tail16;
          }
          {
           f32 t46 = __builtin_fabsf(r10.f1);
           f32 v91 = At<f32>(G_71013BEEAC, 0);
           if (t46 < v91) {
            goto tail16;
           }
           f32 t47 = r10.f0 / r10.f1;
           f32 v92 = self->mUnk768;
           f32 v93 = At<f32>(self, 0x728);
           f32 t48 = v92 - v93;
           f32 t49 = r10.f0 + t48;
           self->mUnk768 = t49;
           f32 t50 = t49 / t47;
           m218 = t50;
           goto tail17;
          }
          tail16:;
          {
           self->mUnk768 = r10.f0;
           m218 = r10.f1;
          }
          tail17:;
          self->mUnk76C = m218;
          m233 = v89;
          m226 = xj10_0;
         }
         f32 v94 = self->mUnk75C;
         At<u32>(self, 0x728) = 0x0;
         u32 t51 = __builtin_bit_cast(u32, v94);
         v4f m249;
         f32 m251;
         f32 m252;
         if ((u32)(0x7F800000u & (u32)~t51) == 0) {
          m249 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          m251 = 0.0f;
          m252 = 0.0f;
         } else {
          f32 v95 = self->mUnk764;
          u32 t52 = __builtin_bit_cast(u32, v95);
          v4f m243;
          f32 m245;
          f32 m246;
          if ((u32)(0x7F800000u & (u32)~t52) == 0) {
           m243 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m245 = 0.0f;
           m246 = 0.0f;
          } else {
           f32 t53 = __builtin_elementwise_fma(v94, v94, 0.0f);
           f32 v96 = At<f32>(G_71013BE960, 0);
           f32 t54 = __builtin_elementwise_fma(v95, v95, t53);
           v4f m237;
           f32 m239;
           f32 m240;
           if (!(t54 >= v96)) {
            m237 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m239 = 0.0f;
            m240 = 0.0f;
           } else {
            v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v94, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            f64 t56 = __builtin_bit_cast(f64, (u64)t52);
            v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
            v4f t58 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t56, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t55), 1));
            v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t56, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t56, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t60 = vcombine_f32(vget_low_f32(vaddq_f32(t59, t57)), vdup_n_f32(0));
            v4f t61 = vcombine_f32(vpadd_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
            v4f t62 = vcombine_f32(vrsqrte_f32(vget_low_f32(t61)), vdup_n_f32(0));
            v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
            v4f t64 = vcombine_f32(vrsqrts_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
            v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
            v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
            v4f t67 = vcombine_f32(vrsqrts_f32(vget_low_f32(t61), vget_low_f32(t66)), vdup_n_f32(0));
            v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t67)), vdup_n_f32(0));
            v4f t69 = vmulxq_laneq_f32(t58, t68, 0);
            f32 t70 = vgetq_lane_f32(t69, 2);
            f32 t71 = vgetq_lane_f32(t69, 1);
            m237 = t69;
            m239 = t71;
            m240 = t70;
           }
           m243 = m237;
           m245 = m239;
           m246 = m240;
          }
          m249 = m243;
          m251 = m245;
          m252 = m246;
         }
         u32 v97 = (u32)At<u8>((void*)m233, 0xCD);
         u64 m414;
         u64 m406;
         if (v97 == 0) {
          m414 = m233;
          m406 = m226;
         } else {
          u32 v98 = self->mUnk774;
          u64 m397;
          u64 m389;
          if ((u32)(v98 + 0x1u) == 0) {
           m397 = m233;
           m389 = m226;
          } else {
           u32 t72 = __builtin_bit_cast(u32, vgetq_lane_f32(m249, 0));
           u64 m380;
           u64 m372;
           if ((u32)(0x7F800000u & (u32)~t72) == 0) {
            m380 = m233;
            m372 = m226;
           } else {
            u32 t73 = __builtin_bit_cast(u32, m251);
            u64 m363;
            u64 m355;
            if ((u32)(0x7F800000u & (u32)~t73) == 0) {
             m363 = m233;
             m355 = m226;
            } else {
             u32 t74 = __builtin_bit_cast(u32, m252);
             u64 m346;
             u64 m338;
             if ((u32)(0x7F800000u & (u32)~t74) == 0) {
              m346 = m233;
              m338 = m226;
             } else {
              f32 t75 = m251 * m251;
              f32 t76 = __builtin_elementwise_fma(vgetq_lane_f32(m249, 0), vgetq_lane_f32(m249, 0), t75);
              f32 v99 = At<f32>(G_71013BE960, 0);
              f32 t77 = __builtin_elementwise_fma(m252, m252, t76);
              u64 m329;
              u64 m321;
              if (!(t77 >= v99)) {
               m329 = m233;
               m321 = m226;
              } else {
               u64 v100 = At<u64>((void*)v53, 0x38);
               f32 v101 = At<f32>((void*)v100, 0xC);
               f32 v102 = At<f32>((void*)v100, 0x1C);
               f32 v103 = At<f32>((void*)v100, 0x2C);
               u32 v104 = self->mUnk84;
               At<f32>(frame, 0x118) = v101;
               At<f32>(frame, 0x11C) = v102;
               At<f32>(frame, 0x120) = v103;
               u64 m304;
               if ((u32)(v104 + 0x1u) == 0) {
                m304 = m226;
               } else {
                u64 t78 = (u64)((u64)v104 & 0x1FFFFull);
                u64 t80 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t78];
                u64 v105 = At<u64>((void*)t80, 0x0);
                u64 m291;
                if (v105 == 0) {
                 m291 = m226;
                } else {
                 u32 v106 = At<u32>((void*)v105, 0x18);
                 u64 m278;
                 if (v106 != v104) {
                  m278 = m226;
                 } else {
                  u32 v107 = (u32)At<u8>((void*)v105, 0x1C);
                  u32 t81 = (u32)(v107 & 0x6u);
                  u64 m265;
                  if (t81 != 0x2u) {
                   m265 = m226;
                  } else {
                   u64 v108 = At<u64>((void*)v105, 0x0);
                   u64 v109 = At<u64>((void*)v108, 0x10);
                   At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m249), 0);
                   At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m249), 1);
                   u64 r11 = ((u64 (*)(u64, f32, f32, f32, f32))v109)(v105, t77, v99, vgetq_lane_f32(m249, 0), JUNK_S(3));
                   u64 v110 = At<u64>(frame, 0x0);
                   u64 v111 = At<u64>(frame, 0x8);
                   u64 m258;
                   if ((u32)r11 != 0xA60A6693u) {
                    m258 = r11;
                   } else {
                    f32 t82 = v101 - __builtin_bit_cast(f32, (u32)v110);
                    f32 t83 = v102 - m251;
                    f32 t84 = v103 - m252;
                    At<f32>(frame, 0xA8) = t82;
                    At<f32>(frame, 0xAC) = t83;
                    At<f32>(frame, 0xB0) = t84;
                    new ((frame + 0xE0)) Result(Fn_LookAt12CDEC((frame + 0x118), (frame + 0xA8), G_71013BFA88, 1.9073486328125e-06f));
                    u64 r13 = Fn_7100216650(v105, a1, (frame + 0xE0), 0x1, 0x0, 0x0);
                    m258 = r13;
                   }
                   m265 = m258;
                  }
                  m278 = m265;
                 }
                 m291 = m278;
                }
                m304 = m291;
               }
               u64 v112 = self->mUnk30;
               self->mUnk774 = 0xFFFFFFFF;
               m329 = v112;
               m321 = m304;
              }
              m346 = m329;
              m338 = m321;
             }
             m363 = m346;
             m355 = m338;
            }
            m380 = m363;
            m372 = m355;
           }
           m397 = m380;
           m389 = m372;
          }
          m414 = m397;
          m406 = m389;
         }
         u32 v113 = (u32)At<u8>((void*)m414, 0xD0);
         if (!(v113 == 0)) {
          f32 v114 = self->mUnk730;
          f32 v115 = self->mUnk740;
          f32 v116 = self->mUnk75C;
          f32 v117 = self->mUnk760;
          f32 t85 = v115 * v117;
          f32 v118 = self->mUnk750;
          f32 v119 = self->mUnk764;
          f32 t86 = __builtin_elementwise_fma(v116, v114, t85);
          f32 t87 = __builtin_elementwise_fma(v119, v118, t86);
          u32 v120 = self->mUnkDE8;
          if (!((u32)(v120 + 0x1u) == 0)) {
           f32 t88 = v114 * t87;
           f32 t89 = v115 * t87;
           f32 t90 = v118 * t87;
           f32 t91 = v116 - t88;
           f32 t92 = v117 - t89;
           f32 t93 = v119 - t90;
           f32 v121 = self->mUnk734;
           f32 v122 = self->mUnk744;
           f32 v123 = self->mUnk754;
           v4f t94 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
           f32 t95 = t91 * t91;
           f32 t96 = __builtin_elementwise_fma(t92, t92, t95);
           f32 t97 = __builtin_elementwise_fma(t93, t93, t96);
           f32 m416;
           if (!(t97 > 0.0f)) {
            m416 = 0.0f;
           } else {
            f64 v124 = At<f64>(G_71013BF2E0, 0);
            v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), t94, 0);
            v4f t99 = vcombine_f32(vget_low_f32(vmaxq_f32(t98, vreinterpretq_f32_f64(vsetq_lane_f64(v124, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t100 = vcombine_f32(vrsqrte_f32(vget_low_f32(t99)), vdup_n_f32(0));
            v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));
            v4f t102 = vcombine_f32(vrsqrts_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
            v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t102)), vdup_n_f32(0));
            v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
            v4f t105 = vcombine_f32(vrsqrts_f32(vget_low_f32(t99), vget_low_f32(t104)), vdup_n_f32(0));
            v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));
            f32 t107 = t97 * vgetq_lane_f32(t106, 0);
            m416 = t107;
           }
           f32 t108 = -(t91);
           f32 t109 = v121 * v121;
           f32 t110 = __builtin_elementwise_fma(v122, v122, t109);
           f32 t111 = -(t92);
           f32 t112 = -(t93);
           f32 t113 = __builtin_elementwise_fma(v123, v123, t110);
           f32 m451;
           u32 m462;
           if (!(t113 > 0.0f)) {
            m451 = 0.0f;
            m462 = v120;
           } else {
            f32 m433;
            u32 m443;
            if (!(m416 > 1.1920928955078125e-07f)) {
             m433 = 0.0f;
             m443 = v120;
            } else {
             v4f t114 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t113, vdupq_n_f32(0), 0), 0), t94, 0);
             f64 v125 = At<f64>(G_71013BF2E0, 0);
             v4f t115 = vcombine_f32(vget_low_f32(vmaxq_f32(t114, vreinterpretq_f32_f64(vsetq_lane_f64(v125, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
             v4f t116 = vcombine_f32(vrsqrte_f32(vget_low_f32(t115)), vdup_n_f32(0));
             v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t116)), vdup_n_f32(0));
             v4f t118 = vcombine_f32(vrsqrts_f32(vget_low_f32(t115), vget_low_f32(t117)), vdup_n_f32(0));
             v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t118)), vdup_n_f32(0));
             v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t119)), vdup_n_f32(0));
             v4f t121 = vcombine_f32(vrsqrts_f32(vget_low_f32(t115), vget_low_f32(t120)), vdup_n_f32(0));
             v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t121)), vdup_n_f32(0));
             f32 t123 = t113 * vgetq_lane_f32(t122, 0);
             f32 m417;
             u32 m425;
             if (!(t123 > 1.1920928955078125e-07f)) {
              m417 = 0.0f;
              m425 = v120;
             } else {
              f32 t124 = v122 * t111;
              f32 t125 = __builtin_elementwise_fma(t108, v121, t124);
              f32 t126 = m416 * t123;
              f32 t127 = __builtin_elementwise_fma(t112, v123, t125);
              f32 t128 = t127 / t126;
              f32 t129 = -1.0f - t128;
              f32 t130 = (t129 >= 0.0f) ? -1.0f : t128;
              f32 t131 = t130 + -1.0f;
              f32 t132 = (t131 >= 0.0f) ? 1.0f : t130;
              f32 r14 = Fn_acosf(m406, (u64)v120, t132);
              f32 v126 = At<f32>(G_71013BEE04, 0);
              [[gnu::nodebug]] f32 t133 = r14 * v126;
              u32 v127 = self->mUnkDE8;
              [[gnu::nodebug]] f32 t134 = t133 * 360.0f;
              m417 = t134;
              m425 = v127;
             }
             m433 = m417;
             m443 = m425;
            }
            m451 = m433;
            m462 = m443;
           }
           f32 v128 = self->mUnk72C;
           f32 v129 = self->mUnk73C;
           [[gnu::nodebug]] f32 t135 = v129 * t111;
           f32 v130 = self->mUnk74C;
           [[gnu::nodebug]] f32 t136 = __builtin_elementwise_fma(t108, v128, t135);
           f32 t137 = -(m451);
           f32 t138 = __builtin_elementwise_fma(t112, v130, t136);
           f32 t139 = (t138 >= 0.0f) ? m451 : t137;
           if (!((u32)(m462 + 0x1u) == 0)) {
            u64 v131 = At<u64>((void*)v59, 0x8);
            u32 v132 = (u32)At<u16>((void*)v131, 0x16);
            u64 t140 = (u64)(v131 + (u64)v132);
            if (((m462 >> 31) & 1) != 0) {
             u32 t141 = __builtin_bit_cast(u32, t139);
             Fn_RunOpsE56A68(t140, (u64)m462, (u64)t141);
            } else {
             u32 t142 = (u32)((m462 >> 21) & 0x7);
             u32 t143 = (u32)(m462 & 0x3Fu);
             u64 t144 = (u64)&((u64*)(t140))[(u64)(u32)t142];
             u64 v133 = At<u64>((void*)t144, 0x30);
             u64 t145 = (u64)&((u64*)(v133))[(u64)(u32)t143];
             u64 v134 = At<u64>((void*)t145, 0x0);
             u32 t146 = (u32)((m462 >> 6) & 0x3FF);
             u64 t147 = (u64)&((f32*)(v134))[(u64)(u32)t146];
             At<f32>((void*)t147, 0x4) = t139;
            }
           }
          }
          u32 v135 = self->mUnkDEC;
          if (!((u32)(v135 + 0x1u) == 0)) {
           f32 m540;
           if (t87 > 1.0f) {
            m540 = __builtin_bit_cast(f32, 0x7FC00000u);
           } else {
            f32 m533;
            if (t87 < -1.0f) {
             m533 = __builtin_bit_cast(f32, 0x7FC00000u);
            } else {
             f32 t148 = __builtin_fabsf(t87);
             f32 v136 = At<f32>(G_71013BE73C, 0);
             f32 m530;
             if (!(t148 <= v136)) {
              f64 t149 = (f64)t148;
              f64 v137 = At<f64>(G_71013BF490, 0);
              f64 t150 = t149 + v137;
              f64 v138 = At<f64>(G_71013BF2C8, 0);
              f64 t151 = t150 / v138;
              f64 v139 = At<f64>(G_71013BF590, 0);
              f64 t152 = t151 * v139;
              u32 t153 = (u32)(__builtin_floor(t152) != __builtin_floor(t152) ? 0 : __builtin_floor(t152) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floor(t152) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floor(t152));
              f64 t154 = __builtin_floor(t152);
              f64 t155 = __builtin_elementwise_fma(t151, v139, -(t154));
              u64 t156 = (u64)((u64)(u64)G_71013BFF60 + ((u64)(s32)t153 << 3));
              f64 v140 = At<f64>((void*)t156, 0x0);
              f64 v141 = At<f64>((void*)t156, 0x8);
              f64 t157 = v141 - v140;
              f64 t158 = __builtin_elementwise_fma(t157, t155, v140);
              f32 t159 = (f32)t158;
              m530 = t159;
             } else {
              f32 t160 = t87 * t87;
              f32 v142 = At<f32>(G_71013BE9B0, 0);
              f32 v143 = At<f32>(G_71013BED34, 0);
              f32 t161 = __builtin_elementwise_fma(t148, v143, v142);
              f32 t162 = t160 * t148;
              f32 v144 = At<f32>(G_71013BEE08, 0);
              f32 t163 = __builtin_elementwise_fma(t162, v144, t161);
              f32 t164 = t160 * t162;
              f32 v145 = At<f32>(G_71013BE4C4, 0);
              [[gnu::nodebug]] f32 t165 = __builtin_elementwise_fma(t164, v145, t163);
              f32 t166 = t160 * t164;
              f32 v146 = At<f32>(G_71013BEF80, 0);
              [[gnu::nodebug]] f32 t167 = __builtin_elementwise_fma(t166, v146, t165);
              m530 = t167;
             }
             f32 v147 = At<f32>(G_71013BED30, 0);
             f32 t168 = v147 - m530;
             f32 t169 = (t87 > 0.0f) ? t168 : m530;
             f32 v148 = At<f32>(G_71013BEE04, 0);
             [[gnu::nodebug]] f32 t170 = t169 * v148;
             [[gnu::nodebug]] f32 t171 = t170 * 360.0f;
             m533 = t171;
            }
            m540 = m533;
           }
           u64 v149 = At<u64>((void*)v59, 0x8);
           f32 t172 = 90.0f - m540;
           u32 v150 = (u32)At<u16>((void*)v149, 0x16);
           u64 t173 = (u64)(v149 + (u64)v150);
           if (((v135 >> 31) & 1) != 0) {
            u32 t174 = __builtin_bit_cast(u32, t172);
            Fn_RunOpsE56A68(t173, (u64)v135, (u64)t174);
           } else {
            u64 t175 = (u64)(((u64)v135 >> 21) & 0x7);
            u64 t176 = (u64)((u64)v135 & 0x3Full);
            u64 t177 = (u64)&((u64*)(t173))[t175];
            u64 v151 = At<u64>((void*)t177, 0x30);
            u64 t178 = (u64)&((u64*)(v151))[t176];
            u64 v152 = At<u64>((void*)t178, 0x0);
            u32 t179 = (u32)((v135 >> 6) & 0x3FF);
            u64 t180 = (u64)&((f32*)(v152))[(u64)(u32)t179];
            At<f32>((void*)t180, 0x4) = t172;
           }
          }
         }
         u64 v153 = self->mUnk20;
         u32 v154 = self->mUnk18;
         At<u32>(frame, 0xE0) = v154;
         u64 v155 = At<u64>((void*)v153, 0x38);
         At<u8>(frame, 0x114) = 0x1;
         Fn_memcpy((frame + 0xE4), v155, 0x30);
         At<u64>(frame, 0x118) = 0x0;
         At<void*>(frame, 0x120) = G_7101825338;
         __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v156 = self->mUnk10;
         u64 v157 = (u64)(s32)At<u32>((void*)v156, 0x30);
         if (!((u32)v157 == 0)) {
          u64 v158 = At<u64>((void*)v156, 0x38);
          u64 t185 = (u64)(v157 << 6);
          u64 l21 = v158;
          u64 l22 = t185;
          for (;;) {
           u32 v159 = At<u32>((void*)l21, 0x0);
           if (v159 == 0x5EA1FF9u) {
            Fn_FireConnection(self, a1, l21, (frame + 0x118), (frame + 0xE0));
           }
           u64 t186 = (u64)(l22 - 0x40ull);
           if (l22 != 0x40ull) {
            u64 nl21 = (u64)((u64)l21 + 0x40);
            u64 nl22 = t186;
            l21 = nl21;
            l22 = nl22;
            continue;
           } else {
            break;
           }
          }
         }
         u64 v160 = At<u64>(frame, 0x120);
         u32 m639;
         u32 t188 = __atomic_sub_fetch((u32*)((u8*)v160 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m639 = t188;
         if (!((s32)m639 > (s32)0x0u)) {
          u64 v161 = At<u64>(frame, 0x120);
          u64 v162 = At<u64>((void*)v161, 0x0);
          u64 v163 = At<u64>((void*)v162, 0x8);
          ((void (*)(u64))v163)(v161);
         }
        }
       }
       tail7:;
      }
     }
     self->mUnk720 = 0xFFFFFFFF;
    }
   }
  }
  tail1:;
 }
}
