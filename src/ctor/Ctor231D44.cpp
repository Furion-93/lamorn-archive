// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv --real with tools/synth/Ctor231D44.py (MP4_EQUIV_NONULL=1): 73 % / 73 %, only weak s0 notes.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
f32 Fn_7100232BF8(void*, void*, void*) __asm__("Fn_7100232BF8");
Pair2 Fn_71002331A4(u64, void*) __asm__("Fn_71002331A4");
f32 Fn_7100233FB0(u64, void*) __asm__("Fn_7100233FB0");
u64 Fn_7100234170(u64, void*) __asm__("Fn_7100234170");
void Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");
void Fn_71006993B0(void*, u64) __asm__("Fn_71006993B0");
u32 Fn_710071392C(u64, void*) __asm__("Fn_710071392C");
void Fn_710073B1A8(void*, void*) __asm__("Fn_710073B1A8");
void Fn_710073B2A0(void*, u64) __asm__("Fn_710073B2A0");
void Fn_71007E0A00(void*, u32) __asm__("Fn_71007E0A00");
u64 Fn_FindIdLinkedObject232D0C(u64, void*) __asm__("_Z24FindIdLinkedObject232D0CPK11IdLinkOwnerP11ObjectTable");
u64 Fn_Init232950(void*, u64, u64, u32, void*) __asm__("_Z10Init232950P9Obj232950PhmmS1_mmmffffffff");
u64 Fn_Init233760(void*, u64, void*, void*) __asm__("_Z10Init233760P9Obj233760PhS1_S1_");
u64 Fn_Init233C50(void*, u64, void*, void*) __asm__("_Z10Init233C50P9Obj233C50PhS1_S1_");
u64 Fn_Init2342D0(u64, void*, u64, void*, u32, void*, void*, u64, u64, u32) __asm__("_Z10Init2342D0P9Obj2342D0PhS1_mmS1_S1_mS1_m");
u32 Fn_LinkedStateOwner_IsLinkedActive(u64, void*) __asm__("_ZNK16LinkedStateOwner14IsLinkedActiveEP11ObjectTable");
Result Fn_ResourceRegistry_Find(u64, void*) __asm__("_ZN16ResourceRegistry4FindERK10ResourceId");
void Fn_memcpy(u64, void*, u32) __asm__("memcpy");
void Fn_memmove(void*, u64, u32) __asm__("memmove");

struct Obj231D44 {
 u8 mData[1];
};

void Fn_7100231D44(Obj231D44* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u8* a6, u64 a7, u8 a8) __asm__("Fn_7100231D44");

// 0x7100231D44
void Fn_7100231D44(Obj231D44* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u8* a6, u64 a7, u8 a8) {
 // frame: entry sp - 0x140
 alignas(16) u8 loc10[0x24];
 alignas(4) u8 loc34[0xC];
 alignas(16) u8 loc40[0x100];
 u64 v0 = At<u64>(a2, 0x88);
 f32 v1 = At<f32>(a6, 0xC);
 f32 v2 = At<f32>(a6, 0x1C);
 f32 v3 = At<f32>(a6, 0x2C);
 At<void*>(loc10, 0x18) = self;
 At<f32>(loc34, 0x0) = v1;
 At<f32>(loc34, 0x4) = v2;
 u64 v4 = At<u64>((void*)v0, 0x38);
 At<f32>(loc34, 0x8) = v3;
 u64 v5 = At<u64>((void*)v4, 0x160);
 u64 v6 = At<u64>((void*)v5, 0x10);
 u64 m23;
 void* m24;
 f32 m21;
 if (v6 == 0) {
  m23 = (u64)(u32)(u8)(u64)a8;
  m24 = a3;
  m21 = v1;
 } else {
  u64 m18;
  void* m19;
  f32 m16;
  f32 l0 = v1;
  u64 l1 = (u64)(u64)self;
  u64 l2 = (u64)(u32)(u8)(u64)a8;
  u64 l3 = v6;
  for (;;) {
   u64 v7 = At<u64>((void*)l3, 0x30);
   u32 v8 = (u32)At<u8>((void*)l3, 0x92);
   u32 v9 = (u32)At<u8>((void*)v7, 0x8);
   u32 t0 = (u32)(v9 | v8);
   u64 m13;
   u64 m14;
   void* m15;
   f32 m12;
   if (t0 != 0) {
    u64 r0 = Fn_FindIdLinkedObject232D0C(l3, a1);
    u64 m9;
    void* m11;
    f32 m8;
    if (r0 == 0) {
     m9 = r0;
     m11 = a3;
     m8 = l0;
    } else {
     u64 v10 = At<u64>((void*)r0, 0x20);
     u64 v11 = (u64)(s32)At<u32>(a3, 0x0);
     u64 v12 = At<u64>((void*)v10, 0x90);
     At<u64>(loc40, 0x0) = v12;
     u64 m6;
     u64 m4;
     f32 m3;
     if ((u32)v11 == 0) {
      goto tail0;
     }
     {
      u64 v13 = At<u64>(a3, 0x320);
      u64 t1 = (u64)(v11 + (v11 << 1));
      u64 t2 = (u64)(t1 << 3);
      u64 l4 = t2;
      u64 l5 = v13;
      for (;;) {
       u64 v14 = At<u64>((void*)l5, 0x0);
       if (v14 == v12) {
        break;
       } else {
        u64 t3 = (u64)(l4 - 0x18ull);
        if (l4 != 0x18ull) {
         u64 nl4 = t3;
         u64 nl5 = (u64)((u64)l5 + 0x18);
         l4 = nl4;
         l5 = nl5;
         continue;
        } else {
         goto tail0;
        }
       }
      }
      m6 = l5;
      m4 = r0;
      m3 = l0;
      goto tail1;
     }
     tail0:;
     {
      At<u32>(loc40, 0x50) = 0x2;
      f32 r1 = Fn_7100232BF8(a3, (loc40 + 0x0), (loc40 + 0x50));
      u64 xj1_0 = JUNK_X(0);
      u64 v15 = (u64)(s32)At<u32>(a3, 0x0);
      u64 v16 = At<u64>(a3, 0x320);
      u64 t4 = (u64)(v16 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x18u);
      u64 t5 = (u64)(t4 - 0x18ull);
      m6 = t5;
      m4 = xj1_0;
      m3 = r1;
     }
     tail1:;
     At<u32>((void*)m6, 0x8) = 0x2;
     m9 = m4;
     m11 = a3;
     m8 = m3;
    }
    m13 = m9;
    m14 = (u64)(u32)l2;
    m15 = m11;
    m12 = m8;
   } else {
    m13 = l1;
    m14 = l2;
    m15 = a3;
    m12 = l0;
   }
   u64 v17 = At<u64>((void*)l3, 0xA0);
   if (v17 != 0) {
    u64 nl1 = m13;
    u64 nl2 = m14;
    u64 nl3 = v17;
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    continue;
   } else {
    m18 = m14;
    m19 = m15;
    m16 = m12;
    break;
   }
  }
  m23 = m18;
  m24 = m19;
  m21 = m16;
 }
 At<u32>(loc10, 0x20) = (u32)m23;
 u32 t6 = (u32)(((u32)((u32)m23 & 0x1u) != 0) ? 0x2u : 0x0u);
 u64 r2 = Fn_Init232950(a1, (u64)(u64)a2, (u64)t6, 0x0, m24);
 u64 v18 = At<u64>(a2, 0x88);
 u64 v19 = At<u64>((void*)v18, 0x38);
 u64 v20 = At<u64>((void*)v19, 0x170);
 u64 v21 = At<u64>((void*)v20, 0x10);
 u64 m42;
 u64 m39;
 if (v21 != 0) {
  u64 m32;  // cold
  u64 l6 = v21;  // cold
  for (;;) {  // cold
   u64 r3 = Fn_7100234170(l6, a1);  // cold
   if (!(r3 == 0)) {  // cold
    Fn_71007E0A00(a4, 0x1);  // cold
    Fn_710073B1A8(a4, (u8*)r3 + 0x18);  // cold
   }
   u32 v22 = At<u32>(loc10, 0x20);  // warm 1
   u32 v23 = At<u32>(a2, 0xC);  // warm 1
   u64 v24 = At<u64>(loc10, 0x18);  // warm 1
   u32 t7 = (u32)(v22 & 0x1u);  // warm 1
   u64 r6 = Fn_Init2342D0(v24, a1, l6, (loc34 + 0x0), (u64)v23, m24, G_71013C2E70, a5, a7, (u64)t7);  // warm 1
   u64 v25 = At<u64>((void*)l6, 0x48);  // warm 1
   if (v25 != 0) {  // warm 1
    l6 = v25;  // warm 1
    continue;
   } else {
    m32 = r6;  // warm 2
    break;
   }
  }
  u64 v26 = At<u64>(a2, 0x88);  // warm 3
  u64 v27 = At<u64>((void*)v26, 0x38);  // warm 3
  m42 = v27;  // warm 3
  m39 = m32;  // warm 3
 } else {
  m42 = v19;
  m39 = r2;
 }
 u64 v28 = At<u64>((void*)m42, 0x180);
 u64 v29 = At<u64>((void*)v28, 0x10);
 u64 m275;
 void* m271;
 void* m272;
 if (v29 == 0) {
  m275 = m42;
  m271 = a4;
  m272 = a1;
 } else {
  At<void*>(loc40, 0x78) = (u8*)a4 + 0xC;
  At<u64>(loc10, 0x8) = a5;
  At<u64>(loc10, 0x10) = a7;
  u64 l7 = m39;
  u64 l8 = v29;
  for (;;) {
   u32 v30 = At<u32>((void*)l8, 0xC0);
   if (!((u32)(v30 + 0x1u) == 0)) {
    u64 t8 = (u64)((u64)v30 & 0x1FFFFull);
    u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
    u64 v31 = At<u64>((void*)t10, 0x0);
    if (!(v31 == 0)) {
     u32 v32 = At<u32>((void*)v31, 0x18);
     if (!(v32 != v30)) {
      u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
      u32 t11 = (u32)(v33 & 0x6u);
      if (!(t11 != 0x2u)) {
       u64 v34 = At<u64>((void*)v31, 0x0);
       u64 v35 = At<u64>((void*)v34, 0x10);
       u32 r7 = ((u32 (*)(u64))v35)(v31);
       if (!(r7 != 0xA10BAA67u)) {
        u64 v36 = (u64)(s32)At<u32>(a4, 0x0);
        u32 v37 = (u32)At<u8>(a4, 0x4);
        u64 m43;
        u32 m47;
        u64 m48;
        u32 m71;
        u32 m75;
        u32 m81;
        if (v37 != 0) {
         u32 v38 = At<u32>(a4, 0x54);  // warm 4
         if ((u64)((u64)v36 + 0x1) > (u64)(s32)v38) {  // warm 4
          u64 t12 = (u64)(s32)v38;  // warm 4
          u64 t13 = (u64)(t12 << 1);  // warm 4
          m43 = t13;  // warm 4
          goto tail2;  // warm 4
         } else {
          m75 = v38;  // warm 5
          goto tail6;  // warm 5
         }
        } else {
         if ((u64)((u64)v36 + 0x1) > 0x10ull) {
          m43 = 0x20;  // warm 6
          goto tail2;  // warm 6
         }
         m47 = 0x0;
         m48 = v36;
         goto tail3;
        }
        tail2:;
        {
         u64 t14 = (u64)((m43 > 0x1ull) ? m43 : 0x0ull + 1);
         u64 l9 = t14;
         for (;;) {
          u64 t15 = (u64)(l9 << 1);
          if (l9 < (u64)((u64)v36 + 0x1)) {
           l9 = t15;
           continue;
          } else {
           break;
          }
         }
         Fn_71006993B0(a4, l9);
         u32 v39 = At<u32>(a4, 0x0);
         u32 v40 = (u32)At<u8>(a4, 0x4);
         m47 = v40;
         m48 = (u64)v39;
         goto tail3;
        }
        tail3:;
        {
         if (!(m47 != 0)) {
          u32 t16 = (u32)((u32)m48 + 0x1u);
          if (t16 >= 0x11u) {
           u64 t17 = (u64)(s32)t16;  // warm 7
           At<u8>(a4, 0x4) = 0x1;  // warm 7
           Fn_7100611E00((u8*)a4 + 0x50, t17);  // warm 7
           u64 v41 = (u64)(s32)At<u32>(a4, 0x8);  // warm 7
           if (!((u32)v41 == 0)) {  // warm 7
            u64 v42 = At<u64>(loc40, 0x78);  // warm 7
            u64 t18 = (u64)(v41 << 2);  // warm 7
            u64 l10 = t18;  // warm 7
            u64 l11 = v42;  // warm 7
            for (;;) {  // warm 7
             Fn_710073B2A0((u8*)a4 + 0x50, l11);  // warm 7
             u64 t19 = (u64)(l10 - 0x4ull);  // warm 7
             if (l10 != 0x4ull) {  // warm 7
              u64 nl10 = t19;  // warm 7
              u64 nl11 = (u64)((u64)l11 + 0x4);  // warm 7
              l10 = nl10;  // warm 7
              l11 = nl11;  // warm 7
              continue;
             } else {
              break;
             }
            }
           }
           goto tail4;  // warm 8
          }
         }
         m71 = m47;
         goto tail5;
        }
        tail4:;
        {
         u64 v43 = At<u64>(a4, 0x58);
         At<u64>(a4, 0x60) = v43;
         u32 v44 = (u32)At<u8>(a4, 0x4);
         m71 = v44;
         goto tail5;
        }
        tail5:;
        {
         if (m71 != 0) {
          u32 v45 = At<u32>(a4, 0x54);  // warm 9
          m75 = v45;  // warm 9
          goto tail6;  // warm 9
         }
         u64 v46 = (u64)(s32)At<u32>(a4, 0x8);
         u32 v47 = At<u32>((void*)v31, 0x18);
         u64 v48 = At<u64>(loc40, 0x78);
         u64 t20 = (u64)((u8*)v48) + (v46 << 2);
         At<u32>((void*)t20, 0x0) = v47;
         u32 v49 = At<u32>(a4, 0x8);
         u32 t21 = (u32)(v49 + 0x1u);
         At<u32>(a4, 0x8) = t21;
         goto tail9;
        }
        tail6:;
        {
         u32 v50 = At<u32>(a4, 0x50);
         u32 m78;
         if ((s32)v50 >= (s32)m75) {
          u32 t22 = (u32)(m75 << 1);
          u32 t23 = (u32)((m75 == 0x0u) ? 0x4u : t22);
          u64 t24 = (u64)(s32)t23;
          Fn_7100611E00((u8*)a4 + 0x50, t24);
          u32 v51 = At<u32>(a4, 0x50);
          m78 = v51;
         } else {
          m78 = v50;
         }
         m81 = m78;
         goto tail7;
        }
        tail7:;
        {
         u32 t25 = (u32)(m81 + 0x1u);
         u64 v52 = At<u64>(a4, 0x58);
         At<u32>(a4, 0x50) = t25;
         u32 v53 = At<u32>((void*)v31, 0x18);
         u64 t26 = (u64)((u8*)v52) + ((u64)(s32)m81 << 2);
         At<u32>((void*)t26, 0x0) = v53;
         u64 v54 = At<u64>(a4, 0x58);
         At<u64>(a4, 0x60) = v54;
         goto tail9;
        }
        tail9:;
        u32 v55 = At<u32>(a4, 0x0);
        u32 t27 = (u32)(v55 + 0x1u);
        At<u32>(a4, 0x0) = t27;
       }
      }
     }
    }
   }
   u64 v56 = At<u64>((void*)l8, 0x20);
   u32 v57 = At<u32>(a2, 0xC);
   u64 v58 = At<u64>((void*)v56, 0x90);
   u32 v59 = At<u32>((void*)v58, 0xC);
   if (!(v59 != v57)) {
    u32 v60 = At<u32>((void*)l8, 0x184);
    u64 m121;
    u64 m155;
    f32 m152;
    u64 m117;
    u64 m124;
    u64 m158;
    u64 m173;
    u64 m180;
    u32 m178;
    u64 m170;
    u64 m177;
    u64 m116;
    u64 m123;
    u64 m157;
    u64 m172;
    u64 m179;
    f32 m185;
    f32 m207;
    f32 m186;
    f32 m208;
    f32 m194;
    f32 m216;
    f32 m191;
    f32 m213;
    f32 m196;
    f32 m218;
    f32 m195;
    f32 m217;
    v4f m220;
    f32 m219;
    f32 m209;
    u64 m201;
    u64 m225;
    u64 m205;
    u64 m229;
    u64 m202;
    u64 m226;
    u64 m238;
    u64 m235;
    u64 m253;
    u64 m259;
    u64 m263;
    u64 m266;
    if ((u32)(v60 + 0x1u) == 0) {
     goto tail10;
    }
    {
     u64 t28 = (u64)((u64)v60 & 0x1FFFFull);
     u64 t30 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t28];
     u64 v61 = At<u64>((void*)t30, 0x0);
     if (v61 == 0) {
      goto tail10;
     }
     u32 v62 = At<u32>((void*)v61, 0x18);
     if (v62 != v60) {
      goto tail10;
     }
     u32 v63 = (u32)At<u8>((void*)v61, 0x1C);
     u32 t31 = (u32)(v63 & 0x6u);
     if (t31 != 0x2u) {
      goto tail10;
     }
     u64 v64 = At<u64>((void*)v61, 0x0);
     u64 v65 = At<u64>((void*)v64, 0x10);
     u32 r12 = ((u32 (*)(u64))v65)(v61);
     if (r12 != 0x3984067Fu) {
      goto tail10;
     }
     u64 v66 = At<u64>((void*)l8, 0x20);
     u64 v67 = At<u64>((void*)v61, 0x20);
     u64 v68 = At<u64>((void*)v66, 0x90);
     u64 v69 = At<u64>((void*)v67, 0x90);
     u32 v70 = At<u32>((void*)v68, 0xC);
     u32 v71 = At<u32>((void*)v69, 0xC);
     if (!(v70 == v71)) {
      goto tail10;
     }
     goto tail27;
    }
    tail10:;
    {
     u32 v72 = At<u32>((void*)l8, 0xC0);
     if (!((u32)(v72 + 0x1u) == 0)) {
      u64 t32 = (u64)((u64)v72 & 0x1FFFFull);
      u64 t34 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t32];
      u64 v73 = At<u64>((void*)t34, 0x0);
      if (!(v73 == 0)) {
       u32 v74 = At<u32>((void*)v73, 0x18);
       if (!(v74 != v72)) {
        u32 v75 = (u32)At<u8>((void*)v73, 0x1C);
        u32 t35 = (u32)(v75 & 0x6u);
        if (!(t35 != 0x2u)) {
         u64 v76 = At<u64>((void*)v73, 0x0);
         u64 v77 = At<u64>((void*)v76, 0x10);
         u32 r13 = ((u32 (*)(u64))v77)(v73);
         if (!(r13 != 0xA10BAA67u)) {
          u32 v78 = At<u32>((void*)l8, 0x184);
          if ((u32)(v78 + 0x1u) == 0) {
           m259 = v73;
           goto tail20;
          }
          u64 t36 = (u64)((u64)v78 & 0x1FFFFull);
          u64 t38 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t36];
          u64 v79 = At<u64>((void*)t38, 0x0);
          if (v79 == 0) {
           m259 = v73;
           goto tail20;
          }
          u32 v80 = At<u32>((void*)v79, 0x18);
          if (v80 != v78) {
           m259 = v73;
           goto tail20;
          }
          u32 v81 = (u32)At<u8>((void*)v79, 0x1C);
          u32 t39 = (u32)(v81 & 0x6u);
          if (t39 != 0x2u) {
           m259 = v73;
           goto tail20;
          }
          u64 v82 = At<u64>((void*)v79, 0x0);
          u64 v83 = At<u64>((void*)v82, 0x10);
          u32 r14 = ((u32 (*)(u64))v83)(v79);
          if (r14 != 0x3984067Fu) {
           m259 = v73;
           goto tail20;
          }
          u64 v84 = At<u64>((void*)v79, 0x20);
          u64 v85 = At<u64>((void*)v84, 0x90);
          if (v85 == 0) {
           m259 = v73;
           goto tail20;
          }
          u32 v86 = At<u32>((void*)v85, 0x3DB4);
          if (!(v86 != 0x3u)) {
           u64 v87 = At<u64>((void*)v85, 0x90);
           At<u64>(loc10, 0x0) = v87;
           if (v87 != 0) {
            u64 v88 = (u64)(s32)At<u32>((void*)m24, 0x0);  // warm 10
            At<u64>(loc40, 0x0) = v85;  // warm 10
            if ((u32)v88 == 0) {  // warm 10
             m117 = v85;  // warm 10
             m116 = v73;  // warm 10
             goto tail11;  // warm 10
            }
            u64 v89 = At<u64>((void*)m24, 0x320);  // warm 11
            u64 t40 = (u64)(v88 + (v88 << 1));  // warm 11
            u64 t41 = (u64)(t40 << 3);  // warm 11
            u64 l12 = v89;  // warm 11
            u64 l13 = t41;  // warm 11
            for (;;) {  // warm 11
             u64 v90 = At<u64>((void*)l12, 0x0);  // warm 11
             if (v90 == v85) {  // warm 11
              break;
             } else {
              u64 t42 = (u64)(l13 - 0x18ull);  // warm 12
              if (l13 != 0x18ull) {  // warm 12
               u64 nl12 = (u64)((u64)l12 + 0x18);  // warm 12
               u64 nl13 = t42;  // warm 12
               l12 = nl12;  // warm 12
               l13 = nl13;  // warm 12
               continue;
              } else {
               m117 = v85;  // warm 13
               m116 = v73;  // warm 13
               goto tail11;  // warm 13
              }
             }
            }
            m121 = l12;  // warm 14
            m124 = v85;  // warm 14
            m123 = v73;  // warm 14
            goto tail12;  // warm 14
           }
          }
         }
        }
       }
      }
     }
     goto tail27;
    }
    tail11:;
    {
     At<u32>(loc40, 0x50) = 0x2;
     Fn_7100232BF8(m24, (loc40 + 0x0), (loc40 + 0x50));
     u64 v91 = (u64)(s32)At<u32>((void*)m24, 0x0);
     u64 v92 = At<u64>((void*)m24, 0x320);
     u64 t43 = (u64)(v92 + (u64)(s64)(s32)(u32)v91 * (u64)(s64)(s32)0x18u);
     u64 t44 = (u64)(t43 - 0x18ull);
     m121 = t44;
     m124 = m117;
     m123 = m116;
     goto tail12;
    }
    tail12:;
    {
     u32 v93 = At<u32>((void*)l8, 0xC8);
     f32 m148;
     if ((u32)(v93 + 0x1u) == 0) {
      m148 = 0.0f;
     } else {
      u64 t45 = (u64)((u64)v93 & 0x1FFFFull);
      u64 t47 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t45];
      u64 v94 = At<u64>((void*)t47, 0x0);
      f32 m145;
      if (v94 == 0) {
       m145 = 0.0f;
      } else {
       u32 v95 = At<u32>((void*)v94, 0x18);
       f32 m142;
       if (v95 != v93) {
        m142 = 0.0f;
       } else {
        u32 v96 = (u32)At<u8>((void*)v94, 0x1C);
        u32 t48 = (u32)(v96 & 0x6u);
        f32 m139;
        if (t48 != 0x2u) {
         m139 = 0.0f;
        } else {
         u64 v97 = At<u64>((void*)v94, 0x0);
         u64 v98 = At<u64>((void*)v97, 0x10);
         u32 r16 = ((u32 (*)(u64))v98)(v94);
         f32 m136;
         if (r16 != 0x400BC147u) {
          m136 = 0.0f;
         } else {
          u32 v99 = At<u32>((void*)l8, 0xE8);
          u32 t49 = (u32)(v99 & 0xFFFFFFFEu);
          f32 m133;
          if (t49 == 0xCu) {
           f32 m127;  // warm 15
           if (v99 == 0xDu) {  // warm 15
            m127 = 0.0f;  // warm 15
           } else {
            f32 r17 = Fn_7100233FB0(v94, a1);  // warm 16
            f32 t50 = 1.0f - r17;  // warm 16
            m127 = t50;  // warm 16
           }
           m133 = m127;  // warm 17
          } else {
           f32 m130;
           if (v99 == 0x7u) {
            f32 r18 = Fn_7100233FB0(v94, a1);  // warm 18
            m130 = r18;  // warm 18
           } else {
            m130 = 1.0f;
           }
           m133 = m130;
          }
          m136 = m133;
         }
         m139 = m136;
        }
        m142 = m139;
       }
       m145 = m142;
      }
      m148 = m145;
     }
     m155 = m121;
     m152 = m148;
     m158 = m124;
     m157 = m123;
     goto tail13;
    }
    tail13:;
    {
     f32 v100 = At<f32>((void*)m155, 0x10);
     f32 t51 = v100 - m152;
     u32 v101 = At<u32>((void*)m155, 0x8);
     f32 t52 = (t51 >= 0.0f) ? m152 : v100;
     At<f32>((void*)m155, 0x10) = t52;
     if (!(v101 == 0)) {
      u32 r19 = Fn_LinkedStateOwner_IsLinkedActive(l8, a1);
      u32 m162;
      if (((r19 >> 0) & 1) == 0) {
       u64 v102 = At<u64>((void*)l8, 0x168);  // warm 19
       u64 v103 = At<u64>((void*)v102, 0x0);  // warm 19
       u64 v104 = At<u64>((void*)v103, 0x50);  // warm 19
       f32 r20 = ((f32 (*)(u64))v104)(v102);  // warm 19
       f32 v105 = At<f32>(G_71013BEEAC, 0);  // warm 19
       f32 t53 = r20 + -1.0f;  // warm 19
       f32 t54 = __builtin_fabsf(t53);  // warm 19
       if (!(t54 < v105)) {  // warm 19
        m173 = m158;  // warm 19
        m170 = m155;  // warm 19
        m172 = m157;  // warm 19
        goto tail14;  // warm 19
       }
       u64 v106 = At<u64>((void*)l8, 0x168);  // warm 20
       u64 v107 = At<u64>((void*)v106, 0x0);  // warm 20
       u64 v108 = At<u64>((void*)v107, 0x58);  // warm 20
       f32 r21 = ((f32 (*)(u64, f32, f32))v108)(v106, t54, -1.0f);  // warm 20
       f32 t55 = __builtin_fabsf(r21);  // warm 20
       if (!(t55 < v105)) {  // warm 20
        m173 = m158;  // warm 20
        m170 = m155;  // warm 20
        m172 = m157;  // warm 20
        goto tail14;  // warm 20
       }
       u32 r22 = Fn_710071392C(l8, a1);  // warm 21
       u32 t56 = (u32)(r22 & 0x1u);  // warm 21
       m162 = t56;  // warm 21
      } else {
       m162 = 0x2;
      }
      m180 = m158;
      m178 = m162;
      m177 = m155;
      m179 = m157;
      goto tail15;
     }
     goto tail27;
    }
    tail14:;
    {
     m180 = m173;
     m178 = 0x0;
     m177 = m170;
     m179 = m172;
     goto tail15;
    }
    tail15:;
    {
     u32 v109 = At<u32>(loc10, 0x20);
     u32 t57 = (u32)(((u32)(v109 & 0x1u) != 0) ? 0x2u : m178);
     Fn_Init232950(a1, m180, (u64)t57, 0x0, m24);
     At<u32>((void*)m177, 0x8) = m178;
     if (!(m178 != 0)) {
      u64 v110 = At<u64>((void*)m179, 0x20);
      u64 v111 = At<u64>((void*)v110, 0x38);
      f32 v112 = At<f32>((void*)v111, 0x30);
      f32 v113 = At<f32>((void*)v111, 0x34);
      f32 v114 = At<f32>((void*)v111, 0x38);
      f32 v115 = At<f32>((void*)v111, 0x10);
      f32 v116 = At<f32>((void*)v111, 0x14);
      f32 t58 = v113 * v116;
      f32 v117 = At<f32>((void*)v111, 0x0);
      f32 v118 = At<f32>((void*)v111, 0x4);
      f32 t59 = v113 * v118;
      f32 v119 = At<f32>((void*)v111, 0x8);
      f32 v120 = At<f32>((void*)v111, 0xC);
      f32 t60 = v112 * v115;
      f32 v121 = At<f32>((void*)v111, 0x20);
      f32 v122 = At<f32>((void*)v111, 0x24);
      f32 t61 = v112 * v117;
      f32 v123 = At<f32>((void*)v111, 0x18);
      f32 v124 = At<f32>((void*)v111, 0x1C);
      f32 t62 = v114 * v119;
      [[gnu::nodebug]] f32 t63 = v113 * v122;
      [[gnu::nodebug]] f32 t64 = v112 * v121;
      [[gnu::nodebug]] f32 t65 = t59 * 0.5f;
      f32 v125 = At<f32>((void*)v111, 0x28);
      f32 v126 = At<f32>((void*)v111, 0x2C);
      [[gnu::nodebug]] f32 t66 = t58 * 0.5f;
      [[gnu::nodebug]] f32 t67 = v114 * v123;
      [[gnu::nodebug]] f32 t68 = t61 * 0.5f;
      [[gnu::nodebug]] f32 t69 = t62 * 0.5f;
      [[gnu::nodebug]] f32 t70 = t60 * 0.5f;
      f32 t71 = t63 * 0.5f;
      f32 t72 = v114 * v125;
      f32 t73 = t64 * 0.5f;
      f32 t74 = t67 * 0.5f;
      f32 t75 = t68 + t69;
      f32 t76 = t72 * 0.5f;
      f32 t77 = t70 + t74;
      f32 t78 = t73 + t76;
      f32 t79 = t65 + t75;
      f32 t80 = t66 + t77;
      f32 t81 = t71 + t78;
      f32 t82 = v120 - t79;
      f32 t83 = t79 + v120;
      f32 t84 = v124 - t80;
      f32 t85 = t80 + v124;
      f32 t86 = v126 - t81;
      f32 t87 = v126 + t81;
      f32 t88 = t82 - t83;
      f32 t89 = t84 - t85;
      f32 t90 = (t88 >= 0.0f) ? t83 : t82;
      f32 t91 = (t88 >= 0.0f) ? t82 : t83;
      f32 t92 = t86 - t87;
      f32 t93 = (t89 >= 0.0f) ? t85 : t84;
      f32 t94 = (t89 >= 0.0f) ? t84 : t85;
      At<f32>(loc40, 0x50) = t90;
      At<f32>(loc40, 0x54) = t93;
      f32 t95 = (t92 >= 0.0f) ? t87 : t86;
      f32 t96 = (t92 >= 0.0f) ? t86 : t87;
      At<f32>(loc40, 0x58) = t95;
      At<f32>(loc40, 0x5C) = t91;
      At<f32>(loc40, 0x60) = t94;
      At<f32>(loc40, 0x64) = t96;
      f32 v127 = At<f32>((void*)v111, 0x8);
      f32 t97 = -(v127);
      u32 t98 = __builtin_bit_cast(u32, t97);
      if ((u32)(0x7F800000u & (u32)~t98) == 0) {
       u64 v128 = At<u64>(loc10, 0x8);  // warm 22
       u64 v129 = At<u64>(loc10, 0x10);  // warm 22
       m185 = t90;  // warm 22
       m186 = t91;  // warm 22
       m194 = t94;  // warm 22
       m191 = t93;  // warm 22
       m196 = t96;  // warm 22
       m195 = t95;  // warm 22
       m201 = v128;  // warm 22
       m205 = v110;  // warm 22
       m202 = v129;  // warm 22
       goto tail16;  // warm 22
      }
      f32 t99 = -(v123);
      u64 v130 = At<u64>(loc10, 0x8);
      u32 t100 = __builtin_bit_cast(u32, t99);
      if ((u32)(0x7F800000u & (u32)~t100) == 0) {
       u64 v131 = At<u64>(loc10, 0x10);  // warm 23
       m185 = t90;  // warm 23
       m186 = t91;  // warm 23
       m194 = t94;  // warm 23
       m191 = t93;  // warm 23
       m196 = t96;  // warm 23
       m195 = t95;  // warm 23
       m201 = v130;  // warm 23
       m205 = v110;  // warm 23
       m202 = v131;  // warm 23
       goto tail16;  // warm 23
      }
      f32 t101 = -(v125);
      u64 v132 = At<u64>(loc10, 0x10);
      u32 t102 = __builtin_bit_cast(u32, t101);
      if ((u32)(0x7F800000u & (u32)~t102) == 0) {
       m185 = t90;  // warm 24
       m186 = t91;  // warm 24
       m194 = t94;  // warm 24
       m191 = t93;  // warm 24
       m196 = t96;  // warm 24
       m195 = t95;  // warm 24
       m201 = v130;  // warm 24
       m205 = v110;  // warm 24
       m202 = v132;  // warm 24
       goto tail16;  // warm 24
      }
      f32 t103 = v123 * v123;
      f32 t104 = __builtin_elementwise_fma(v127, v127, t103);
      f32 t105 = __builtin_elementwise_fma(v125, v125, t104);
      f32 v133 = At<f32>(G_71013BE960, 0);
      v4f m184;
      f32 m183;
      f32 m181;
      if (!(t105 >= v133)) {
       m184 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m183 = 0.0f;
       m181 = 0.0f;
      } else {
       v4f t106 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 1);
       f64 t107 = __builtin_bit_cast(f64, (u64)t102);
       v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t106)), vdup_n_f32(0));
       v4f t109 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t107, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t106), 1));
       v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t107, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t107, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t111 = vcombine_f32(vget_low_f32(vaddq_f32(t110, t108)), vdup_n_f32(0));
       v4f t112 = vcombine_f32(vpadd_f32(vget_low_f32(t111), vget_low_f32(t111)), vdup_n_f32(0));
       v4f t113 = vcombine_f32(vrsqrte_f32(vget_low_f32(t112)), vdup_n_f32(0));
       v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
       v4f t115 = vcombine_f32(vrsqrts_f32(vget_low_f32(t112), vget_low_f32(t114)), vdup_n_f32(0));
       v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t115)), vdup_n_f32(0));
       v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t116)), vdup_n_f32(0));
       v4f t118 = vcombine_f32(vrsqrts_f32(vget_low_f32(t112), vget_low_f32(t117)), vdup_n_f32(0));
       v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t118)), vdup_n_f32(0));
       v4f t120 = vmulxq_laneq_f32(t109, t119, 0);
       f32 t121 = vgetq_lane_f32(t120, 2);
       f32 t122 = vgetq_lane_f32(t120, 1);
       m184 = t120;
       m183 = t122;
       m181 = t121;
      }
      m207 = t90;
      m208 = t91;
      m216 = t94;
      m213 = t93;
      m218 = t96;
      m217 = t95;
      m220 = m184;
      m219 = m183;
      m209 = m181;
      m225 = v130;
      m229 = v110;
      m226 = v132;
      goto tail17;
     }
     goto tail27;
    }
    tail16:;
    {
     m207 = m185;
     m208 = m186;
     m216 = m194;
     m213 = m191;
     m218 = m196;
     m217 = m195;
     m220 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m219 = 0.0f;
     m209 = 0.0f;
     m225 = m201;
     m229 = m205;
     m226 = m202;
     goto tail17;
    }
    tail17:;
    {
     f32 t123 = m207 + m208;
     f32 t124 = m216 + m213;
     u64 v134 = At<u64>(loc10, 0x18);
     f32 t125 = m218 + m217;
     At<f32>(loc40, 0x40) = vgetq_lane_f32(m220, 0);
     At<f32>(loc40, 0x44) = m219;
     At<u8>(loc40, 0x3C) = 0x0;
     u64 t126 = (u64)((u8*)v134) + 0xA7B8ull;
     u32 v135 = (u32)At<u8>((void*)t126, 0x0);
     f32 t127 = t123 * 0.5f;
     f32 t128 = t124 * 0.5f;
     f32 t129 = t125 * 0.5f;
     f32 t130 = t128 * m219;
     f32 t131 = __builtin_elementwise_fma(t127, vgetq_lane_f32(m220, 0), t130);
     f32 t132 = __builtin_elementwise_fma(t129, m209, t131);
     At<f32>(loc40, 0x48) = m209;
     At<f32>(loc40, 0x4C) = t132;
     u64 m232;
     if (v135 == 0) {
      u64 r24 = Fn_Init233C50((loc34 + 0x0), m225, (loc40 + 0x40), (loc40 + 0x50));  // warm 25
      m232 = r24;  // warm 25
     } else {
      u64 v136 = At<u64>((void*)m229, 0x38);
      f32 v137 = At<f32>((void*)v136, 0x30);
      f32 v138 = At<f32>((void*)v136, 0x34);
      f32 t133 = v138 * 0.5f;
      f32 t134 = v137 * 0.5f;
      f32 v139 = At<f32>((void*)v136, 0x38);
      f32 t135 = v139 * 0.5f;
      Fn_memmove((loc40 + 0x0), v136, 0x30);
      At<f32>(loc40, 0x30) = t134;
      At<f32>(loc40, 0x34) = t133;
      At<u8>(loc40, 0x3C) = 0x1;
      At<f32>(loc40, 0x38) = t135;
      u64 r26 = Fn_Init233760((loc34 + 0x0), m225, (loc40 + 0x40), (loc40 + 0x0));
      m232 = r26;
     }
     m238 = m226;
     m235 = m232;
     goto tail18;
    }
    tail18:;
    {
     u64 v140 = At<u64>(loc10, 0x0);
     u32 v141 = (u32)At<u8>((void*)v140, 0x61);
     if ((u64)(m235 & 0x5ull) == 0) {
      u64 v142 = (u64)(s32)At<u32>((void*)m238, 0x0);  // warm 26
      u64 t136 = (u64)((u64)((u64)m238 + 0x4) + (u64)(s64)(s32)(u32)v142 * (u64)(s64)(s32)0x5Cu);  // warm 26
      At<u8>((void*)t136, 0x0) = (u8)v141;  // warm 26
      u64 v143 = At<u64>(G_71013C2E70, 0);  // warm 26
      u64 v144 = At<u64>(G_71013C2E70, 0x8);  // warm 26
      At<u8>((void*)t136, 0x58) = 0x0;  // warm 26
      At<u8>((void*)t136, 0x1) = 0x10;  // warm 26
      u64 v145 = At<u64>(G_71013C2E70, 0x10);  // warm 26
      At<u64>((void*)t136, 0x4) = v143;  // warm 26
      At<u64>((void*)t136, 0xC) = v144;  // warm 26
      At<u64>((void*)t136, 0x14) = v145;  // warm 26
     } else {
      u64 v146 = (u64)(s32)At<u32>((void*)m238, 0x0);
      u64 t137 = (u64)(m235 & 0xFFull);
      u64 t138 = (u64)(t137 & 0xDull);
      u64 t139 = (u64)((u64)((u64)m238 + 0x4) + (u64)(s64)(s32)(u32)v146 * (u64)(s64)(s32)0x5Cu);
      u64 t140 = (u64)((t138 == 0x1ull) ? (u64)(u64)((loc40 + 0x50)) : (u64)(u64)G_71013C2E70);
      At<u8>((void*)t139, 0x0) = (u8)v141;
      At<u8>((void*)t139, 0x1) = (u8)(u32)m235;
      u64 v147 = At<u64>((void*)t140, 0x8);
      u64 v148 = At<u64>((void*)t140, 0x10);
      u64 v149 = At<u64>((void*)t140, 0x0);
      At<u64>((void*)t139, 0x14) = v148;
      u32 v150 = (u32)At<u8>(loc40, 0x3C);
      At<u64>((void*)t139, 0x4) = v149;
      At<u64>((void*)t139, 0xC) = v147;
      At<u8>((void*)t139, 0x58) = (u8)v150;
      if (!(v150 == 0)) {
       u64 t141 = (u64)((u64)((u64)m238 + 0x4) + (u64)(s64)(s32)(u32)v146 * (u64)(s64)(s32)0x5Cu);
       u64 t142 = (u64)(t141 + 0x1Cull);
       Fn_memcpy(t142, (loc40 + 0x0), 0x38);
       u32 v151 = At<u32>(loc40, 0x38);
       At<u32>((void*)t141, 0x54) = v151;
      }
     }
     m253 = m238;
     goto tail19;
    }
    tail19:;
    {
     u32 v152 = At<u32>((void*)m253, 0x0);
     u32 t143 = (u32)(v152 + 0x1u);
     At<u32>((void*)m253, 0x0) = t143;
     goto tail27;
    }
    tail20:;
    {
     Pair2 p28 = Fn_71002331A4(m259, a1);
     u64 r28 = p28.x;
     u64 y28 = p28.y;
     At<u64>(loc40, 0x0) = r28;
     At<u64>(loc40, 0x8) = y28;
     u64 t144 = (u64)(a1) + 0x6F0260ull;
     u64 v153 = At<u64>((void*)t144, 0x0);
     new ((loc40 + 0x50)) Result(Fn_ResourceRegistry_Find(v153, (loc40 + 0x0)));
     u64 v154 = At<u64>(loc40, 0x50);
     u64 v155 = At<u64>(loc40, 0x58);
     u32 m262;
     u32 t146 = __atomic_sub_fetch((u32*)((u8*)v155 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m262 = t146;
     if ((s32)m262 <= (s32)0x0u) {
      u64 v156 = At<u64>(loc40, 0x58);  // warm 27
      u64 v157 = At<u64>((void*)v156, 0x0);  // warm 27
      u64 v158 = At<u64>((void*)v157, 0x8);  // warm 27
      ((void (*)(u64))v158)(v156);  // warm 27
     }
     m263 = v154;
     goto tail21;
    }
    tail21:;
    {
     if (!(m263 == 0)) {
      u64 t149 = (u64)(m263 + 0x3ED2ull);
      u32 v159 = (u32)At<u8>((void*)t149, 0x0);
      if (v159 == 0) {
       At<u8>((void*)t149, 0x0) = 0x1;  // warm 28
      }
      m266 = m263;
      goto tail22;
     }
     goto tail27;
    }
    tail22:;
    {
     Fn_Init232950(a1, m266, 0x2, 0x1, m24);
     goto tail27;
    }
    tail27:;
   }
   u64 v160 = At<u64>((void*)l8, 0x190);
   if (v160 != 0) {
    l8 = v160;
    continue;
   } else {
    break;
   }
  }
  u64 v161 = At<u64>(a2, 0x88);
  u64 v162 = At<u64>((void*)v161, 0x38);
  m275 = v162;
  m271 = a4;
  m272 = a1;
 }
 u64 v163 = At<u64>((void*)m275, 0x160);
 u64 v164 = At<u64>((void*)v163, 0x10);
 if (!(v164 == 0)) {
  u64 l14 = v164;
  for (;;) {
   u64 v165 = At<u64>((void*)m271, 0x60);
   u64 v166 = (u64)(s32)At<u32>((void*)m271, 0x0);
   u64 m276;
   u64 m290;
   u64 m283;
   u64 m289;
   u64 m282;
   u64 m288;
   u64 m295;
   u64 m303;
   u64 m297;
   u64 m305;
   u32 m302;
   if ((u32)v166 == 0) {
    m276 = v165;
    goto tail37;
   } else {
    u32 v167 = At<u32>((void*)l14, 0x18);
    u64 t150 = (u64)(v166 << 2);
    u64 l15 = v165;
    u64 l16 = t150;
    for (;;) {
     u32 v168 = At<u32>((void*)l15, 0x0);
     if (v168 == v167) {
      m276 = l15;
      goto tail37;
     } else {
      u64 t151 = (u64)(l16 - 0x4ull);
      if (l16 != 0x4ull) {
       u64 nl15 = (u64)((u64)l15 + 0x4);
       u64 nl16 = t151;
       l15 = nl15;
       l16 = nl16;
       continue;
      } else {
       goto tail38;
      }
     }
    }
   }
   tail37:;
   {
    u64 t152 = (u64)(v165 + (v166 << 2));
    if (m276 == t152) {
     goto tail38;
    }
    goto tail43;
   }
   tail38:;
   {
    u64 r32 = Fn_FindIdLinkedObject232D0C(l14, m272);
    if (!(r32 == 0)) {
     u64 v169 = At<u64>((void*)r32, 0x20);
     u64 v170 = At<u64>((void*)v169, 0x90);
     u32 v171 = At<u32>((void*)v170, 0x3DB4);
     if (!(v171 != 0x3u)) {
      u64 v172 = (u64)(s32)At<u32>((void*)m24, 0x0);
      At<u64>(loc40, 0x0) = v170;
      if ((u32)v172 == 0) {
       m283 = r32;
       m282 = v170;
       goto tail39;
      }
      u64 v173 = At<u64>((void*)m24, 0x320);
      u64 t153 = (u64)(v172 + (v172 << 1));
      u64 t154 = (u64)(t153 << 3);
      u64 l17 = v173;
      u64 l18 = t154;
      for (;;) {
       u64 v174 = At<u64>((void*)l17, 0x0);
       if (v174 == v170) {
        break;
       } else {
        u64 t155 = (u64)(l18 - 0x18ull);
        if (l18 != 0x18ull) {
         u64 nl17 = (u64)((u64)l17 + 0x18);
         u64 nl18 = t155;
         l17 = nl17;
         l18 = nl18;
         continue;
        } else {
         m283 = r32;
         m282 = v170;
         goto tail39;
        }
       }
      }
      m290 = l17;
      m289 = r32;
      m288 = v170;
      goto tail40;
     }
    }
    goto tail43;
   }
   tail39:;
   {
    At<u32>(loc40, 0x50) = 0x2;
    Fn_7100232BF8(m24, (loc40 + 0x0), (loc40 + 0x50));
    u64 v175 = (u64)(s32)At<u32>((void*)m24, 0x0);
    u64 v176 = At<u64>((void*)m24, 0x320);
    u64 t156 = (u64)(v176 + (u64)(s64)(s32)(u32)v175 * (u64)(s64)(s32)0x18u);
    u64 t157 = (u64)(t156 - 0x18ull);
    m290 = t157;
    m289 = m283;
    m288 = m282;
    goto tail40;
   }
   tail40:;
   {
    u32 v177 = At<u32>((void*)m290, 0x8);
    if (!(v177 == 0)) {
     u64 v178 = At<u64>((void*)l14, 0x30);
     u32 v179 = (u32)At<u8>((void*)l14, 0x92);
     u32 v180 = (u32)At<u8>((void*)v178, 0x8);
     u32 t158 = (u32)(v180 | v179);
     if (!(t158 == 0)) {
      m295 = m288;
      m297 = m290;
      goto tail41;
     }
     u64 v181 = At<u64>((void*)m289, 0x30);
     u32 v182 = (u32)At<u8>((void*)m289, 0x92);
     u32 v183 = (u32)At<u8>((void*)v181, 0x8);
     u32 t159 = (u32)(v183 | v182);
     if (t159 != 0) {
      m295 = m288;
      m297 = m290;
      goto tail41;
     }
     m303 = m288;
     m305 = m290;
     m302 = 0x0;
     goto tail42;
    }
    goto tail43;
   }
   tail41:;
   {
    m303 = m295;
    m305 = m297;
    m302 = 0x2;
    goto tail42;
   }
   tail42:;
   {
    At<u32>((void*)m305, 0x8) = m302;
    Fn_Init232950(m272, m303, (u64)m302, 0x0, m24);
    goto tail43;
   }
   tail43:;
   u64 v184 = At<u64>((void*)l14, 0xA0);
   if (v184 != 0) {
    l14 = v184;
    continue;
   } else {
    break;
   }
  }
 }
}
