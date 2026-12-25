// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BD6E0[] __asm__("g_71017BD6E0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101882C80[] __asm__("g_7101882C80") __attribute__((aligned(8)));
extern u8 G_7101882C90[] __asm__("g_7101882C90") __attribute__((aligned(8)));
extern u8 G_7101882C98[] __asm__("g_7101882C98") __attribute__((aligned(8)));
u64 Fn_710064997C(u64, u64, u64, u64) __asm__("Fn_710064997C");
void Fn_7100649DF0(u64, u64) __asm__("Fn_7100649DF0");
u64 Fn_7100649E30(u64, u64, u64) __asm__("Fn_7100649E30");
void Fn_7100649E90(u64, u64) __asm__("Fn_7100649E90");
u64 Fn_7100649EF0(u64, u64) __asm__("Fn_7100649EF0");
void Fn_710064A010(u64, u64) __asm__("Fn_710064A010");
u64 Fn_710064A19C(u64, u64, void*) __asm__("Fn_710064A19C");
u64 Fn_710064D160(u64, u64) __asm__("Fn_710064D160");
void Fn_710064D2D0(u64, u64) __asm__("Fn_710064D2D0");
void Fn_710064FBA0(u64, u64) __asm__("Fn_710064FBA0");
u64 Fn_71009DAF50(u64, u64) __asm__("Fn_71009DAF50");
u64 Fn_Free(u64, u64) __asm__("_Z4FreePv");
u64 Fn_U32GrowVector_Grow2(u64, u64) __asm__("_ZN13U32GrowVector5Grow2Em");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj6489E4 {
 u32 mUnk00;  // 0x00
 u8 mPad4[0x5C];
 u32 mUnk60;  // 0x60
 u32 mUnk64;  // 0x64
 u64 mUnk68;  // 0x68
 u32 mUnk70;  // 0x70
 u32 mUnk74;  // 0x74
 u64 mUnk78;  // 0x78
 u32 mUnk80;  // 0x80
 u32 mUnk84;  // 0x84
 u64 mUnk88;  // 0x88
 u8 mPad90[0x8];
 u32 mUnk98;  // 0x98
 u32 mUnk9C;  // 0x9C
 u64 mUnkA0;  // 0xA0
 u32 mUnkA8;  // 0xA8
 u32 mUnkAC;  // 0xAC
 u64 mUnkB0;  // 0xB0
 u8 mPadB8[0x80];
 u32 mUnk138;  // 0x138
 u32 mUnk13C;  // 0x13C
 u64 mUnk140;  // 0x140
};

void Fn_71006489E4(Obj6489E4* self) __asm__("Fn_71006489E4");

// 0x71006489E4
void Fn_71006489E4(Obj6489E4* self) {
 alignas(8) u8 loc8[0x58];
 alignas(16) u8 loc60[0x10];
 u64 v0 = (u64)(s32)self->mUnk70;
 u64 v1 = (u64)Got_7101822E08;
 At<void*>(loc8, 0x28) = (u8*)self + 0x70;
 At<void*>(loc8, 0x18) = (u8*)self + 0x138;
 At<u64>(loc60, 0x0) = 0x0;
 At<u64>(loc60, 0x8) = v1;
 __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 u64 v2 = At<u64>(loc8, 0x18);
 Fn_710064A19C(v2, v0, (loc60 + 0x0));
 u64 v3 = At<u64>(loc60, 0x8);
 u32 m3;
 u32 t5 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 m3 = t5;
 if ((s32)m3 <= (s32)0x0u) {
  u64 v4 = At<u64>(loc60, 0x8);
  u64 v5 = At<u64>((void*)v4, 0x0);
  u64 v6 = At<u64>((void*)v5, 0x8);
  ((u64 (*)(u64))v6)(v4);
 }
 u32 v7 = At<u32>(G_7101882C90, 0);
 if (!(v7 == 0)) {
  At<void*>(loc8, 0x8) = (u8*)self + 0x60;
  At<void*>(loc8, 0x10) = (u8*)self + 0x98;
  At<void*>(loc8, 0x0) = (u8*)self + 0x80;
  u64 l1 = 0x14;
  u64 l2 = 0x0;
  for (;;) {
   At<u64>(loc8, 0x20) = l2;
   u64 v8 = At<u64>(G_7101882C98, 0);
   u64 t8 = (u64)(v8 + (l2 << 5));
   u64 v9 = At<u64>((void*)t8, 0x18);
   u64 v10 = (u64)(s32)At<u32>((void*)t8, 0x10);
   u64 m12;
   u64 m362;
   if ((u32)v10 == 0) {
    m12 = v9;
    goto tail0;
   }
   {
    u32 v11 = self->mUnk00;
    u64 t9 = (u64)&((f32*)(v10))[v10];
    u64 t10 = (u64)(t9 << 2);
    u64 l3 = v9;
    u64 l4 = t10;
    for (;;) {
     u32 v12 = At<u32>((void*)l3, 0x0);
     if (v12 == v11) {
      m12 = l3;
      goto tail0;
     } else {
      u64 t11 = (u64)(l4 - 0x14ull);
      if (l4 != 0x14ull) {
       u64 nl3 = (u64)((u64)l3 + 0x14);
       u64 nl4 = t11;
       l3 = nl3;
       l4 = nl4;
       continue;
      } else {
       break;
      }
     }
    }
    m362 = l1;
    goto tail1;
   }
   tail0:;
   {
    u64 t12 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)(u32)l1);
    u64 m358;
    if ((u8*)m12 == (u8*)t12) {
     m358 = l1;
    } else {
     u64 v13 = At<u64>(loc8, 0x20);
     u64 v14 = At<u64>(loc8, 0x8);
     u64 v15 = At<u64>(G_7101882C80, 0);
     u64 t13 = (u64)&((Stride<16>*)(v15))[v13];
     u64 v16 = At<u64>((void*)t13, 0x0);
     u64 v17 = (u64)(s32)At<u32>((void*)v16, 0x0);
     Fn_710064FBA0(v14, v17);
     u64 v18 = At<u64>((void*)t13, 0x0);
     u64 v19 = At<u64>(loc8, 0x28);
     u64 v20 = (u64)(s32)At<u32>((void*)v18, 0x0);
     Fn_7100649E90(v19, v20);
     u64 v21 = At<u64>((void*)t13, 0x0);
     u64 v22 = At<u64>(loc8, 0x18);
     u64 v23 = (u64)(s32)At<u32>((void*)v21, 0x0);
     Fn_7100649DF0(v22, v23);
     u64 v24 = At<u64>((void*)t13, 0x0);
     u64 v25 = At<u64>(loc8, 0x10);
     u64 v26 = (u64)(s32)At<u32>((void*)v24, 0x0);
     u64 v27 = (u64)(s32)At<u32>((void*)v25, 0x0);
     u64 t14 = (u64)(v27 + v26);
     Fn_7100649E30(v25, t14, v26);
     u64 v28 = At<u64>((void*)t13, 0x0);
     At<u64>(loc8, 0x40) = t13;
     u32 v29 = At<u32>((void*)v28, 0x0);
     if (!(v29 == 0)) {
      u64 l6 = 0x0;
      u64 l7 = 0x14;
      u64 l8 = 0xFFFFFFFFFFFFFFFF;
      u64 l9 = v28;
      for (;;) {
       u64 v30 = At<u64>((void*)l9, 0x8);
       u64 t15 = (u64)(v30 + l6 * l7);
       u64 v31 = At<u64>(loc8, 0x28);
       u32 v32 = At<u32>((void*)v31, 0x0);
       u32 v33 = At<u32>((void*)t15, 0x0);
       __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 v34 = (u64)(s32)self->mUnk70;
       u64 v35 = self->mUnk78;
       u64 m21;
       if ((s32)(u32)v34 < (s32)0x1u) {
        m21 = v35;
       } else {
        u64 t20 = (u64)(v34 & 0x3FFFFFFFFFFFFFFFull);
        u64 m20;
        u64 l10 = t20;
        u64 l11 = v35;
        for (;;) {
         u64 t21 = (u64)(l10 >> 1);
         u64 t22 = (u64)(l8 ^ (l10 >> 1));
         u64 t23 = (u64)(l10 + t22);
         u64 t24 = (u64)&((f32*)(l11))[t21];
         u32 v36 = At<u32>((void*)t24, 0x0);
         u64 t25 = (u64)((v36 < v33) ? t23 : t21);
         u64 t26 = (u64)((v36 < v33) ? (u64)((u64)t24 + 0x4) : l11);
         if ((s64)t25 > (s64)0x0ull) {
          u64 nl10 = t25;
          u64 nl11 = t26;
          l10 = nl10;
          l11 = nl11;
          continue;
         } else {
          m20 = t26;
          break;
         }
        }
        m21 = m20;
       }
       u64 t27 = (u64)&((f32*)(v35))[v34];
       u64 t28 = (u64)(m21 - v35);
       At<u64>(loc8, 0x50) = l6;
       u64 t29 = (u64)((s64)t28 >> 2);
       u64 v37 = self->mUnk88;
       u64 t30 = (u64)&((Stride<16>*)(v37))[t29];
       u64 m55;
       u64 m60;
       u64 m58;
       u64 m57;
       if ((u8*)t27 == (u8*)m21) {
        goto tail2;
       }
       {
        u32 v38 = At<u32>((void*)m21, 0x0);
        if (!(v33 >= v38)) {
         goto tail2;
        }
        m55 = l6;
        m60 = t30;
        m58 = l8;
        m57 = l7;
        goto tail3;
       }
       tail2:;
       {
        u32 v39 = self->mUnk74;
        u32 t31 = (u32)((u32)v34 + 0x1u);
        u64 m24;
        u64 m25;
        u64 m26;
        if (t31 > v39) {
         u64 v40 = At<u64>(loc8, 0x28);
         Fn_U32GrowVector_Grow2(v40, 0x1);
         u64 v41 = At<u64>(loc8, 0x50);
         m24 = v41;
         m25 = 0x14;
         m26 = 0xFFFFFFFFFFFFFFFF;
        } else {
         m24 = l6;
         m25 = l7;
         m26 = l8;
        }
        u64 t32 = (u64)(~t29);
        if (!((s64)(u64)(t32 + v34) < 0)) {
         u64 l12 = v34;
         for (;;) {
          u64 v42 = self->mUnk78;
          u64 t33 = (u64)&((f32*)(v42))[l12];
          u32 v43 = At<u32>((void*)t33, -0x4);
          At<u32>((void*)t33, 0x0) = v43;
          if (t29 != (u64)((u64)l12 - 0x1)) {
           l12 = (u64)((u64)l12 - 0x1);
           continue;
          } else {
           break;
          }
         }
        }
        u64 v44 = self->mUnk78;
        u64 t34 = (u64)&((f32*)(v44))[t29];
        At<u32>((void*)t34, 0x0) = v33;
        u32 v45 = self->mUnk70;
        u64 v46 = self->mUnk88;
        u32 t35 = (u32)(v45 + 0x1u);
        self->mUnk70 = t35;
        u32 v47 = self->mUnk80;
        u32 v48 = self->mUnk84;
        u64 t36 = (u64)(s32)v47;
        u32 t37 = (u32)((u32)t36 + 0x1u);
        u64 m32;
        u64 m33;
        u64 m34;
        if (t37 > v48) {
         u64 v49 = At<u64>(loc8, 0x0);
         Fn_710064D160(v49, m24);
         u64 v50 = At<u64>(loc8, 0x50);
         m32 = v50;
         m33 = 0x14;
         m34 = 0xFFFFFFFFFFFFFFFF;
        } else {
         m32 = m24;
         m33 = m25;
         m34 = m26;
        }
        u64 t38 = (u64)(t30 - v46);
        u64 t39 = (u64)((s64)t38 >> 4);
        u64 t40 = (u64)(~t39);
        u64 t41 = (u64)(t40 + t36);
        u64 m48;
        u64 m50;
        u64 m49;
        if ((s64)(u64)(t40 + t36) >= 0) {
         u64 m44;
         u64 m46;
         u64 m45;
         u64 l14 = m32;
         u64 l15 = m33;
         u64 l16 = m34;
         u64 l17 = t41;
         for (;;) {
          u64 v51 = self->mUnk88;
          u64 t42 = (u64)(l17 + t39);
          u64 t43 = (u64)&((Stride<16>*)(v51))[t42];
          u64 v52 = At<u64>((void*)t43, 0x0);
          u64 v53 = At<u64>((void*)t43, 0x8);
          At<u64>((void*)t43, 0x0) = 0x0;
          At<u64>((void*)t43, 0x8) = v1;
          At<u64>((void*)t43, 0x10) = v52;
          At<u64>((void*)t43, 0x18) = v53;
          __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u64 v54 = self->mUnk88;
          u64 t48 = (u64)&((Stride<16>*)(v54))[t42];
          u64 v55 = At<u64>((void*)t48, 0x8);
          u32 m37;
          u32 t50 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m37 = t50;
          u64 m40;
          u64 m41;
          u64 m42;
          if ((s32)m37 <= (s32)0x0u) {
           u64 v56 = At<u64>((void*)t48, 0x8);
           u64 v57 = At<u64>((void*)v56, 0x0);
           u64 v58 = At<u64>((void*)v57, 0x8);
           ((u64 (*)(u64, u64))v58)(v56, l14);
           u64 v59 = At<u64>(loc8, 0x50);
           m40 = v59;
           m41 = 0x14;
           m42 = 0xFFFFFFFFFFFFFFFF;
          } else {
           m40 = l14;
           m41 = l15;
           m42 = l16;
          }
          if ((s64)l17 > (s64)0x0ull) {
           u64 nl14 = m40;
           u64 nl15 = m41;
           u64 nl16 = m42;
           u64 nl17 = (u64)((u64)l17 - 0x1);
           l14 = nl14;
           l15 = nl15;
           l16 = nl16;
           l17 = nl17;
           continue;
          } else {
           m44 = m40;
           m46 = m42;
           m45 = m41;
           break;
          }
         }
         m48 = m44;
         m50 = m46;
         m49 = m45;
        } else {
         m48 = m32;
         m50 = m34;
         m49 = m33;
        }
        u64 v60 = self->mUnk88;
        u64 t53 = (u64)&((Stride<16>*)(v60))[t39];
        At<u64>((void*)t53, 0x0) = 0x0;
        At<u64>((void*)t53, 0x8) = v1;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v61 = self->mUnk80;
        u32 t58 = (u32)(v61 + 0x1u);
        self->mUnk80 = t58;
        u64 v62 = self->mUnk88;
        u64 t59 = (u64)&((Stride<16>*)(v62))[t39];
        m55 = m48;
        m60 = t59;
        m58 = m50;
        m57 = m49;
       }
       tail3:;
       u32 m65;
       u32 t61 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m65 = t61;
       u64 m69;
       u64 m68;
       u64 m67;
       if ((s32)m65 <= (s32)0x0u) {
        u64 v63 = At<u64>((void*)v1, 0x0);
        u64 v64 = At<u64>((void*)v63, 0x8);
        ((u64 (*)(u64, u64))v64)(v1, m55);
        u64 v65 = At<u64>(loc8, 0x50);
        m69 = 0xFFFFFFFFFFFFFFFF;
        m68 = 0x14;
        m67 = v65;
       } else {
        m69 = m58;
        m68 = m57;
        m67 = m55;
       }
       u64 v66 = self->mUnk88;
       u64 t64 = (u64)(m60 - v66);
       u64 t65 = (u64)((s64)t64 >> 4);
       u32 v67 = self->mUnk70;
       u64 m335;
       u64 m314;
       if (v32 == v67) {
        u64 v68 = self->mUnk140;
        u64 t66 = (u64)&((Stride<16>*)(v68))[t65];
        u64 v69 = At<u64>((void*)t66, 0x0);
        if (!(v69 != 0)) {
         u64 v70 = At<u64>(loc8, 0x40);
         u64 v71 = At<u64>(loc8, 0x50);
         u64 v72 = At<u64>((void*)v70, 0x0);
         u64 v73 = At<u64>((void*)v72, 0x18);
         u64 t67 = (u64)(v73 + v71 * 0x60ull);
         Fn_7100649EF0(t66, t67);
         goto tail4;
        }
        m314 = m67;
       } else {
        u64 v74 = (u64)(s32)self->mUnk60;
        u64 t68 = (u64)&((f32*)(v74))[v74];
        u64 v75 = self->mUnk68;
        u64 m76;
        if ((s32)(u32)v74 < (s32)0x1u) {
         m76 = v75;
        } else {
         u64 t69 = (u64)(t68 << 2);
         u64 t70 = (u64)(((unsigned __int128)(u64)t69 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
         u64 t71 = (u64)(t70 >> 4);
         u32 v76 = At<u32>((void*)t15, 0x0);
         u64 m75;
         u64 l18 = t71;
         u64 l19 = v75;
         for (;;) {
          u64 t72 = (u64)(l18 >> 1);
          u64 t73 = (u64)(m69 ^ (l18 >> 1));
          u64 t74 = (u64)(l18 + t73);
          u64 t75 = (u64)(l19 + t72 * m68);
          u32 v77 = At<u32>((void*)t75, 0x0);
          u64 t76 = (u64)((v77 < v76) ? t74 : t72);
          u64 t77 = (u64)((v77 < v76) ? (u64)((u64)t75 + 0x14) : l19);
          if ((s64)t76 > (s64)0x0ull) {
           u64 nl18 = t76;
           u64 nl19 = t77;
           l18 = nl18;
           l19 = nl19;
           continue;
          } else {
           m75 = t77;
           break;
          }
         }
         m76 = m75;
        }
        u64 v78 = At<u64>(loc8, 0x40);
        u64 t78 = (u64)(m76 - v75);
        u64 v79 = (u64)(s32)self->mUnk64;
        u64 v80 = At<u64>((void*)v78, 0x0);
        u64 v81 = At<u64>((void*)v80, 0x18);
        u64 t79 = (u64)(((__int128)(s64)t78 * (__int128)(s64)0x6666666666666667ull) >> 64);
        At<u64>(loc8, 0x38) = v81;
        u64 t80 = (u64)((s64)t79 >> 3);
        u64 t81 = (u64)(t80 + (t79 >> 63));
        u64 m112;
        u64 m113;
        u64 m114;
        if ((u64)((u64)v74 + 0x1) > v79) {
         u32 t82 = (u32)((u32)v79 << 1);
         u32 t83 = (u32)(((u32)v79 == 0x0u) ? 0x4u : t82);
         u64 t84 = (u64)(s32)t83;
         u64 l20 = t84;
         for (;;) {
          u64 t85 = (u64)(l20 << 1);
          if (l20 < (u64)((u64)v74 + 0x1)) {
           l20 = t85;
           continue;
          } else {
           break;
          }
         }
         u64 t86 = (u64)&((f32*)(l20))[l20];
         u64 t87 = (u64)(t86 << 2);
         u64 m81;
         u64 m83;
         u64 m82;
         u64 m80;
         if (t87 == 0) {
          m81 = t78;
          m83 = t81;
          m82 = 0x0;
          m80 = m67;
         } else {
          Pair2 p11 = Fn__ZnamPKcPv(t87, G_71013B3A56, 0x0);
          u64 r11 = p11.x;
          u64 y11 = p11.y;
          u64 v82 = self->mUnk68;
          u64 t88 = (u64)(m76 - v82);
          u64 t89 = (u64)(((__int128)(s64)t88 * (__int128)(s64)0x6666666666666667ull) >> 64);
          u64 t90 = (u64)((s64)t89 >> 3);
          u64 t91 = (u64)(t90 + (t89 >> 63));
          m81 = t88;
          m83 = t91;
          m82 = r11;
          m80 = y11;
         }
         u64 m91;
         if ((s64)m81 < (s64)0x1ull) {
          m91 = 0x0;
         } else {
          u64 t92 = (u64)(((s64)m83 > (s64)0x1ull) ? m83 : 0x0ull + 1);
          u64 l21 = 0x0;
          u64 l22 = t92;
          for (;;) {
           u64 v83 = self->mUnk68;
           u64 t93 = (u64)(m82 + l21);
           u64 t94 = (u64)(l22 - 0x1ull);
           u64 t95 = (u64)(v83 + l21);
           u64 v84 = At<u64>((void*)t95, 0x0);
           u64 v85 = At<u64>((void*)t95, 0x8);
           u32 v86 = At<u32>((void*)t95, 0x10);
           At<u32>((void*)t93, 0x10) = v86;
           At<u64>((void*)t93, 0x0) = v84;
           At<u64>((void*)t93, 0x8) = v85;
           if (l22 != 0x1ull) {
            u64 nl21 = (u64)((u64)l21 + 0x14);
            u64 nl22 = t94;
            l21 = nl21;
            l22 = nl22;
            continue;
           } else {
            break;
           }
          }
          m91 = t92;
         }
         u64 v87 = At<u64>((void*)t15, 0x0);
         u64 v88 = At<u64>((void*)t15, 0x8);
         u64 t96 = (u64)(m82 + m91 * 0x14ull);
         u32 v89 = At<u32>((void*)t15, 0x10);
         At<u32>((void*)t96, 0x10) = v89;
         At<u64>((void*)t96, 0x0) = v87;
         At<u64>((void*)t96, 0x8) = v88;
         u64 v90 = At<u64>(loc8, 0x8);
         u64 v91 = (u64)(s32)At<u32>((void*)v90, 0x0);
         if (m83 < v91) {
          u64 t97 = (u64)&((f32*)(m83))[m83];
          u64 t98 = (u64)(t97 << 2);
          u64 t99 = (u64)(m82 + m91 * 0x14ull);
          u64 t100 = (u64)(t99 + 0x14ull);
          u64 l23 = t98;
          u64 l24 = m83;
          u64 l25 = t100;
          for (;;) {
           u64 v92 = self->mUnk68;
           u64 t101 = (u64)(v92 + l23);
           u64 v93 = At<u64>((void*)t101, 0x0);
           u64 v94 = At<u64>((void*)t101, 0x8);
           u32 v95 = At<u32>((void*)t101, 0x10);
           At<u32>((void*)l25, 0x10) = v95;
           At<u64>((void*)l25, 0x0) = v93;
           At<u64>((void*)l25, 0x8) = v94;
           u64 v96 = (u64)(s32)self->mUnk60;
           if ((u64)((u64)l24 + 0x1) >= v96) {
            break;
           } else {
            u64 nl23 = (u64)((u64)l23 + 0x14);
            u64 nl24 = (u64)((u64)l24 + 0x1);
            u64 nl25 = (u64)((u64)l25 + 0x14);
            l23 = nl23;
            l24 = nl24;
            l25 = nl25;
            continue;
           }
          }
         }
         u64 v97 = self->mUnk68;
         Fn_Free(v97, m80);
         u64 v98 = At<u64>(loc8, 0x50);
         self->mUnk68 = m82;
         self->mUnk64 = (u32)l20;
         u64 v99 = At<u64>(loc8, 0x38);
         m112 = v98;
         m113 = v99;
         m114 = 0xFFFFFFFFFFFFFFFF;
        } else {
         u64 t102 = (u64)(~t81);
         if (!((s64)(u64)(t102 + v74) < 0)) {
          u64 t103 = (u64)(t81 - v74);
          u64 t104 = (u64)(t68 << 2);
          u64 l26 = t103;
          u64 l27 = t104;
          for (;;) {
           u64 v100 = self->mUnk68;
           u64 t105 = (u64)(v75 + l27);
           u64 t106 = (u64)(l26 + 0x1ull);
           u64 t107 = (u64)(v100 + l27);
           u64 v101 = At<u64>((void*)t107, -0x14);
           u64 v102 = At<u64>((void*)t107, -0xC);
           u32 v103 = At<u32>((void*)t107, -0x4);
           At<u32>((void*)t105, 0x10) = v103;
           At<u64>((void*)t105, 0x0) = v101;
           At<u64>((void*)t105, 0x8) = v102;
           if (!((u64)(l26 + 0x1ull) < l26)) {
            u64 nl26 = t106;
            u64 nl27 = (u64)((u64)l27 - 0x14);
            l26 = nl26;
            l27 = nl27;
            continue;
           } else {
            break;
           }
          }
         }
         u64 t108 = (u64)(v75 + t81 * m68);
         u64 v104 = At<u64>((void*)t15, 0x0);
         u64 v105 = At<u64>((void*)t15, 0x8);
         u32 v106 = At<u32>((void*)t15, 0x10);
         At<u32>((void*)t108, 0x10) = v106;
         At<u64>((void*)t108, 0x0) = v104;
         At<u64>((void*)t108, 0x8) = v105;
         m112 = m67;
         m113 = v81;
         m114 = m69;
        }
        u64 v107 = self->mUnk140;
        u64 t109 = (u64)(m113 + m112 * 0x60ull);
        u32 v108 = self->mUnk60;
        u64 t110 = (u64)&((Stride<16>*)(v107))[t65];
        u64 v109 = (u64)(s32)self->mUnk138;
        u64 v110 = (u64)(s32)self->mUnk13C;
        u32 t111 = (u32)(v108 + 0x1u);
        self->mUnk60 = t111;
        u64 m170;
        u64 m168;
        u64 m169;
        if ((u64)((u64)v109 + 0x1) > v110) {
         u32 t112 = (u32)((u32)v110 << 1);
         u32 t113 = (u32)(((u32)v110 == 0x0u) ? 0x4u : t112);
         u64 t114 = (u64)(s32)t113;
         u64 l28 = t114;
         for (;;) {
          u64 t115 = (u64)(l28 << 1);
          if (l28 < (u64)((u64)v109 + 0x1)) {
           l28 = t115;
           continue;
          } else {
           break;
          }
         }
         u64 t116 = (u64)(l28 << 4);
         u64 m121;
         u64 m120;
         if (t116 == 0) {
          m121 = v107;
          m120 = 0x0;
         } else {
          u64 r13 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t116, G_71013B3A56, 0x0);
          u64 v111 = self->mUnk140;
          m121 = v111;
          m120 = r13;
         }
         u64 t117 = (u64)(t110 - m121);
         u64 t118 = (u64)((s64)t117 >> 4);
         u64 m127;
         if ((s64)t117 < (s64)0x1ull) {
          m127 = 0x0;
         } else {
          u64 t119 = (u64)(((s64)t118 > (s64)0x1ull) ? t118 : 0x0ull + 1);
          u64 l29 = 0x0;
          for (;;) {
           u64 v112 = self->mUnk140;
           u64 t120 = (u64)&((Stride<16>*)(m120))[l29];
           u64 t121 = (u64)&((Stride<16>*)(v112))[l29];
           u64 v113 = At<u64>((void*)t121, 0x0);
           At<u64>((void*)t120, 0x0) = v113;
           u64 v114 = At<u64>((void*)t121, 0x8);
           At<u64>((void*)t120, 0x8) = v114;
           __atomic_add_fetch((u32*)((u8*)v114 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           if ((u8*)((u64)l29 + 0x1) != (u8*)t119) {
            l29 = (u64)((u64)l29 + 0x1);
            continue;
           } else {
            break;
           }
          }
          m127 = t119;
         }
         u64 v115 = At<u64>((void*)t109, 0x0);
         u64 t126 = (u64)&((Stride<16>*)(m120))[m127];
         At<u64>((void*)t126, 0x0) = v115;
         u64 v116 = At<u64>((void*)t109, 0x8);
         At<u64>((void*)t126, 0x8) = v116;
         __atomic_add_fetch((u32*)((u8*)v116 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v117 = At<u64>(loc8, 0x18);
         u32 v118 = At<u32>((void*)v117, 0x0);
         u32 m135;
         u64 m138;
         if (t118 < (u64)(s32)v118) {
          u32 m132;
          u64 l30 = t118;
          u64 l31 = m127;
          for (;;) {
           u64 v119 = self->mUnk140;
           u64 t131 = (u64)&((Stride<16>*)(m120))[(u64)((u64)l31 + 0x1)];
           u64 t132 = (u64)&((Stride<16>*)(v119))[l30];
           u64 v120 = At<u64>((void*)t132, 0x0);
           At<u64>((void*)t131, 0x0) = v120;
           u64 v121 = At<u64>((void*)t132, 0x8);
           At<u64>((void*)t131, 0x8) = v121;
           __atomic_add_fetch((u32*)((u8*)v121 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           u64 v122 = At<u64>(loc8, 0x18);
           u32 v123 = At<u32>((void*)v122, 0x0);
           if ((u64)((u64)l30 + 0x1) < (u64)(s32)v123) {
            u64 nl30 = (u64)((u64)l30 + 0x1);
            u64 nl31 = (u64)((u64)l31 + 0x1);
            l30 = nl30;
            l31 = nl31;
            continue;
           } else {
            m132 = v123;
            break;
           }
          }
          u64 t137 = (u64)(s32)m132;
          m135 = m132;
          m138 = t137;
         } else {
          u64 t138 = (u64)(s32)v118;
          m135 = v118;
          m138 = t138;
         }
         if (!(m135 == 0)) {
          u64 t139 = (u64)&((Stride<16>*)(v107))[m138];
          u64 l33 = v107;
          for (;;) {
           u64 v124 = At<u64>((void*)l33, 0x8);
           u32 m141;
           u32 t141 = __atomic_sub_fetch((u32*)((u8*)v124 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m141 = t141;
           if ((s32)m141 <= (s32)0x0u) {
            u64 v125 = At<u64>((void*)l33, 0x8);
            u64 v126 = At<u64>((void*)v125, 0x0);
            u64 v127 = At<u64>((void*)v126, 0x8);
            ((u64 (*)(u64, u64))v127)(v125, JUNK_X(1));
           }
           if ((u8*)((u64)l33 + 0x10) != (u8*)t139) {
            u64 nl33 = (u64)((u64)l33 + 0x10);
            l33 = nl33;
            continue;
           } else {
            break;
           }
          }
         }
         u64 v128 = self->mUnk140;
         Fn_Free(v128, JUNK_X(1));
         u64 v129 = At<u64>(loc8, 0x50);
         self->mUnk140 = m120;
         self->mUnk13C = (u32)l28;
         u64 v130 = At<u64>(loc8, 0x38);
         m170 = 0xFFFFFFFFFFFFFFFF;
         m168 = v129;
         m169 = v130;
        } else {
         u64 t144 = (u64)(~t65);
         u64 t145 = (u64)(v109 + t144);
         u64 m162;
         u64 m160;
         u64 m161;
         if ((s64)(u64)(v109 + t144) < 0) {
          m162 = m114;
          m160 = m112;
          m161 = m113;
         } else {
          u64 t146 = (u64)(t110 + 0x10ull);
          u64 m158;
          u64 m156;
          u64 m157;
          u64 l35 = m112;
          u64 l36 = m113;
          u64 l37 = m114;
          u64 l38 = t145;
          for (;;) {
           u64 v131 = self->mUnk140;
           u64 t147 = (u64)(l38 + t65);
           u64 t148 = (u64)&((Stride<16>*)(t146))[l38];
           u64 t149 = (u64)&((Stride<16>*)(v131))[t147];
           u64 v132 = At<u64>((void*)t149, 0x0);
           At<u64>((void*)t148, 0x0) = v132;
           u64 v133 = At<u64>((void*)t149, 0x8);
           At<u64>((void*)t148, 0x8) = v133;
           __atomic_add_fetch((u32*)((u8*)v133 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           u64 t154 = (u64)&((Stride<16>*)(t110))[l38];
           u64 v134 = At<u64>((void*)t154, 0x8);
           u32 m149;
           u32 t156 = __atomic_sub_fetch((u32*)((u8*)v134 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m149 = t156;
           u64 m152;
           u64 m153;
           u64 m154;
           if ((s32)m149 <= (s32)0x0u) {
            u64 v135 = At<u64>((void*)t154, 0x8);
            u64 v136 = At<u64>((void*)v135, 0x0);
            u64 v137 = At<u64>((void*)v136, 0x8);
            ((u64 (*)(u64, u64))v137)(v135, l35);
            u64 v138 = At<u64>(loc8, 0x38);
            u64 v139 = At<u64>(loc8, 0x50);
            m152 = v139;
            m153 = v138;
            m154 = 0xFFFFFFFFFFFFFFFF;
           } else {
            m152 = l35;
            m153 = l36;
            m154 = l37;
           }
           if ((s64)l38 > (s64)0x0ull) {
            u64 nl35 = m152;
            u64 nl36 = m153;
            u64 nl37 = m154;
            u64 nl38 = (u64)((u64)l38 - 0x1);
            l35 = nl35;
            l36 = nl36;
            l37 = nl37;
            l38 = nl38;
            continue;
           } else {
            m158 = m154;
            m156 = m152;
            m157 = m153;
            break;
           }
          }
          m162 = m158;
          m160 = m156;
          m161 = m157;
         }
         u64 v140 = At<u64>((void*)t109, 0x0);
         At<u64>((void*)t110, 0x0) = v140;
         u64 v141 = At<u64>((void*)t109, 0x8);
         At<u64>((void*)t110, 0x8) = v141;
         __atomic_add_fetch((u32*)((u8*)v141 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m170 = m162;
         m168 = m160;
         m169 = m161;
        }
        u32 v142 = self->mUnk138;
        u32 t163 = (u32)(v142 + 0x1u);
        u64 v143 = (u64)(s32)self->mUnk98;
        self->mUnk138 = t163;
        u64 v144 = self->mUnkA0;
        u32 v145 = At<u32>((void*)t15, 0x0);
        u64 m181;
        if ((s32)(u32)v143 < (s32)0x1u) {
         m181 = v144;
        } else {
         u64 t164 = (u64)(v143 & 0x3FFFFFFFFFFFFFFFull);
         u64 m180;
         u64 l39 = t164;
         u64 l40 = v144;
         for (;;) {
          u64 t165 = (u64)(l39 >> 1);
          u64 t166 = (u64)(m170 ^ (l39 >> 1));
          u64 t167 = (u64)(l39 + t166);
          u64 t168 = (u64)&((f32*)(l40))[t165];
          u32 v146 = At<u32>((void*)t168, 0x0);
          u64 t169 = (u64)((v146 < v145) ? t167 : t165);
          u64 t170 = (u64)((v146 < v145) ? (u64)((u64)t168 + 0x4) : l40);
          if ((s64)t169 > (s64)0x0ull) {
           u64 nl39 = t169;
           u64 nl40 = t170;
           l39 = nl39;
           l40 = nl40;
           continue;
          } else {
           m180 = t170;
           break;
          }
         }
         m181 = m180;
        }
        u64 v147 = self->mUnkB0;
        u64 t171 = (u64)&((f32*)(v144))[v143];
        if (!((u8*)t171 != (u8*)m181)) {
         goto tail5;
        }
        {
         u32 v148 = At<u32>((void*)m181, 0x0);
         if (v145 < v148) {
          goto tail5;
         }
         goto tail6;
        }
        tail5:;
        {
         u64 v149 = (u64)(s32)self->mUnk9C;
         u64 t172 = (u64)(m181 - v144);
         u64 t173 = (u64)((s64)t172 >> 2);
         u64 m200;
         u64 m201;
         if ((u64)((u64)v143 + 0x1) > v149) {
          u32 t174 = (u32)((u32)v149 << 1);
          u32 t175 = (u32)(((u32)v149 == 0x0u) ? 0x4u : t174);
          u64 t176 = (u64)(s32)t175;
          u64 l41 = t176;
          for (;;) {
           u64 t177 = (u64)(l41 << 1);
           if (l41 < (u64)((u64)v143 + 0x1)) {
            l41 = t177;
            continue;
           } else {
            break;
           }
          }
          u64 t178 = (u64)(l41 << 2);
          u64 m186;
          u64 m188;
          u64 m187;
          u64 m185;
          if (t178 == 0) {
           m186 = t172;
           m188 = t173;
           m187 = 0x0;
           m185 = m168;
          } else {
           Pair2 p17 = Fn__ZnamPKcPv(t178, G_71013B3A56, 0x0);
           u64 r17 = p17.x;
           u64 y17 = p17.y;
           u64 v150 = self->mUnkA0;
           u64 t179 = (u64)(m181 - v150);
           u64 t180 = (u64)((s64)t179 >> 2);
           m186 = t179;
           m188 = t180;
           m187 = r17;
           m185 = y17;
          }
          u64 m191;
          if ((s64)m186 >= (s64)0x1ull) {
           u64 t181 = (u64)(((s64)m188 > (s64)0x1ull) ? m188 : 0x0ull + 1);
           u64 t182 = (u64)(t181 << 2);
           u64 l42 = 0x0;
           for (;;) {
            u64 v151 = self->mUnkA0;
            u64 t183 = (u64)((u8*)v151) + l42;
            u32 v152 = At<u32>((void*)t183, 0x0);
            u64 t184 = (u64)((u8*)m187) + l42;
            At<u32>((void*)t184, 0x0) = v152;
            if (t182 == (u64)((u64)l42 + 0x4)) {
             break;
            } else {
             l42 = (u64)((u64)l42 + 0x4);
             continue;
            }
           }
           m191 = t181;
          } else {
           m191 = 0x0;
          }
          u64 v153 = At<u64>(loc8, 0x10);
          u64 t185 = (u64)&((f32*)(m187))[m191];
          At<u32>((void*)t185, 0x0) = v145;
          u64 v154 = (u64)(s32)At<u32>((void*)v153, 0x0);
          if (!(m188 >= v154)) {
           u64 t186 = (u64)&((f32*)(m187))[m191];
           u64 t187 = (u64)(t186 + 0x4ull);
           u64 l43 = m188;
           u64 l44 = t187;
           for (;;) {
            u64 v155 = self->mUnkA0;
            u64 t188 = (u64)&((f32*)(v155))[l43];
            u32 v156 = At<u32>((void*)t188, 0x0);
            At<u32>((void*)l44, 0x0) = v156;
            u64 v157 = (u64)(s32)self->mUnk98;
            if ((u64)((u64)l43 + 0x1) < v157) {
             u64 nl43 = (u64)((u64)l43 + 0x1);
             u64 nl44 = (u64)((u64)l44 + 0x4);
             l43 = nl43;
             l44 = nl44;
             continue;
            } else {
             break;
            }
           }
          }
          u64 v158 = self->mUnkA0;
          Fn_Free(v158, m185);
          u64 v159 = At<u64>(loc8, 0x50);
          self->mUnkA0 = m187;
          self->mUnk9C = (u32)l41;
          u64 v160 = At<u64>(loc8, 0x38);
          m200 = v159;
          m201 = v160;
         } else {
          u64 t189 = (u64)(~t173);
          if (!((s64)(u64)(t189 + v143) < 0)) {
           u64 l45 = v143;
           for (;;) {
            u64 v161 = self->mUnkA0;
            u64 t190 = (u64)&((f32*)(v161))[l45];
            u32 v162 = At<u32>((void*)t190, -0x4);
            u64 t191 = (u64)&((f32*)(v144))[l45];
            At<u32>((void*)t191, 0x0) = v162;
            if (t173 != (u64)((u64)l45 - 0x1)) {
             l45 = (u64)((u64)l45 - 0x1);
             continue;
            } else {
             break;
            }
           }
          }
          u64 t192 = (u64)&((f32*)(v144))[t173];
          At<u32>((void*)t192, 0x0) = v145;
          m200 = m168;
          m201 = m169;
         }
         u32 v163 = self->mUnk98;
         u64 t193 = (u64)(v147 + t173 * 0x50ull);
         u64 t194 = (u64)(m201 + m200 * 0x60ull);
         u64 v164 = self->mUnkB0;
         u32 t195 = (u32)(v163 + 0x1u);
         At<u64>(loc8, 0x48) = v164;
         self->mUnk98 = t195;
         u64 t196 = (u64)(t194 + 0x10ull);
         u64 v165 = (u64)(s32)self->mUnkA8;
         u64 v166 = (u64)(s32)self->mUnkAC;
         At<u64>(loc8, 0x30) = t196;
         if ((u64)((u64)v165 + 0x1) > v166) {
          u32 t197 = (u32)((u32)v166 << 1);
          u32 t198 = (u32)(((u32)v166 == 0x0u) ? 0x4u : t197);
          u64 t199 = (u64)(s32)t198;
          u64 l46 = t199;
          for (;;) {
           u64 t200 = (u64)(l46 << 1);
           if (l46 < (u64)((u64)v165 + 0x1)) {
            l46 = t200;
            continue;
           } else {
            break;
           }
          }
          u64 t201 = (u64)&((f32*)(l46))[l46];
          u64 t202 = (u64)(t201 << 4);
          u64 m208;
          u64 m207;
          if (t202 == 0) {
           u64 v167 = At<u64>(loc8, 0x48);
           m208 = v167;
           m207 = 0x0;
          } else {
           u64 r19 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t202, G_71013B3A56, 0x0);
           u64 v168 = self->mUnkB0;
           m208 = v168;
           m207 = r19;
          }
          u64 t203 = (u64)(t193 - m208);
          u64 t204 = (u64)(((__int128)(s64)t203 * (__int128)(s64)0x6666666666666667ull) >> 64);
          u64 t205 = (u64)((s64)t204 >> 5);
          u64 t206 = (u64)(t205 + (t204 >> 63));
          u64 m218;
          u64 m219;
          if ((s64)t203 < (s64)0x1ull) {
           m218 = t196;
           m219 = 0x0;
          } else {
           u64 t207 = (u64)(((s64)t206 > (s64)0x1ull) ? t206 : 0x0ull + 1);
           u64 l48 = 0x0;
           u64 l49 = t207;
           for (;;) {
            u64 v169 = self->mUnkB0;
            u64 t208 = (u64)(m207 + l48);
            u64 t209 = (u64)(v169 + l48);
            Fn_71009DAF50(t208, t209);
            u64 t210 = (u64)(l49 - 0x1ull);
            if (l49 != 0x1ull) {
             u64 nl48 = (u64)((u64)l48 + 0x50);
             u64 nl49 = t210;
             l48 = nl48;
             l49 = nl49;
             continue;
            } else {
             break;
            }
           }
           u64 v170 = At<u64>(loc8, 0x30);
           m218 = v170;
           m219 = t207;
          }
          u64 t211 = (u64)(m207 + m219 * 0x50ull);
          Fn_710064D2D0(t211, m218);
          u64 v171 = (u64)(s32)self->mUnkA8;
          u64 m237;
          if (t206 >= v171) {
           m237 = v171;
          } else {
           u64 t212 = (u64)&((f32*)(t206))[t206];
           u64 t213 = (u64)(t212 << 4);
           u64 t214 = (u64)(m207 + m219 * 0x50ull);
           u64 t215 = (u64)(t214 + 0x50ull);
           u64 m227;
           u64 l50 = t206;
           u64 l51 = t213;
           u64 l52 = t215;
           for (;;) {
            u64 v172 = self->mUnkB0;
            u64 t216 = (u64)(v172 + l51);
            Fn_71009DAF50(l52, t216);
            u64 v173 = (u64)(s32)self->mUnkA8;
            if ((u64)((u64)l50 + 0x1) < v173) {
             u64 nl50 = (u64)((u64)l50 + 0x1);
             u64 nl51 = (u64)((u64)l51 + 0x50);
             u64 nl52 = (u64)((u64)l52 + 0x50);
             l50 = nl50;
             l51 = nl51;
             l52 = nl52;
             continue;
            } else {
             m227 = v173;
             break;
            }
           }
           m237 = m227;
          }
          u64 v174 = At<u64>(loc8, 0x48);
          u64 t217 = (u64)(v174 + (u64)(s64)(s32)(u32)m237 * (u64)(s64)(s32)0x50u);
          Fn_710064A010(v174, t217);
          u64 v175 = self->mUnkB0;
          Fn_Free(v175, 0x0);
          self->mUnkB0 = m207;
          self->mUnkAC = (u32)l46;
         } else {
          u64 t218 = (u64)(t193 - v164);
          u64 t219 = (u64)((s64)t218 >> 4);
          u64 t220 = (u64)(t219 * 0xCCCCCCCCCCCCCCCDull);
          u64 t221 = (u64)(~t220);
          u64 t222 = (u64)(t221 + v165);
          if (!((s64)(u64)(t221 + v165) < 0)) {
           u64 v176 = At<u64>(loc8, 0x48);
           u64 t223 = (u64)(v176 + t220 * 0x50ull);
           u64 t224 = (u64)(t223 + 0x50ull);
           u64 l54 = 0x14;
           u64 l55 = t222;
           for (;;) {
            u64 v177 = self->mUnkB0;
            u64 t225 = (u64)(t224 + l55 * 0x50ull);
            u64 t226 = (u64)(l55 + t220);
            u64 t227 = (u64)(v177 + t226 * 0x50ull);
            u64 t228 = (u64)(t225 + 0xCull);
            At<u32>((void*)t225, 0x0) = 0x0;
            At<u8>((void*)t225, 0x4) = 0x0;
            At<u32>((void*)t225, 0x8) = 0x0;
            At<u64>((void*)t225, 0x20) = 0x0;
            At<u64>((void*)t225, 0x28) = 0x0;
            At<u64>((void*)t225, 0x30) = t228;
            u64 v178 = At<u64>((void*)t227, 0x30);
            u64 v179 = (u64)(s32)At<u32>((void*)t227, 0x0);
            u64 t229 = (u64)(v178 + (u64)(s64)(s32)(u32)v179 * (u64)(s64)(s32)(u32)l54);
            Fn_710064997C(t225, t228, v178, t229);
            u64 v180 = At<u64>((void*)t227, 0x38);
            At<u64>((void*)t225, 0x38) = v180;
            u64 v181 = At<u64>((void*)t227, 0x40);
            At<u64>((void*)t225, 0x40) = v181;
            u64 v182 = At<u64>((void*)t227, 0x48);
            At<u64>((void*)t225, 0x48) = v182;
            if (v181 != 0) {
             __atomic_add_fetch((u32*)((u8*)v181 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u64 t234 = (u64)(t223 + l55 * 0x50ull);
            u64 v183 = At<u64>((void*)t234, 0x40);
            if (v183 != 0) {
             u32 m244;
             u32 t235 = __atomic_fetch_sub((u32*)((u8*)v183 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
             m244 = (u32)(t235 != 0x1u);
             if (!(m244 != 0)) {
              u64 v184 = At<u64>((void*)t234, 0x40);
              if (!(v184 == 0)) {
               HeapFree((void*)v184);
              }
             }
            }
            u64 t244 = (u64)(t223 + l55 * 0x50ull);
            u64 v191 = At<u64>((void*)t244, 0x28);
            if (v191 != 0) {
             HeapFree((void*)v191);
            }
            if ((s64)l55 > (s64)0x0ull) {
             u64 nl54 = 0x14;
             u64 nl55 = (u64)((u64)l55 - 0x1);
             l54 = nl54;
             l55 = nl55;
             continue;
            } else {
             break;
            }
           }
          }
          u64 v198 = At<u64>(loc8, 0x50);
          u64 v199 = At<u64>(loc8, 0x38);
          u64 t250 = (u64)(v199 + v198 * 0x60ull);
          u64 v200 = At<u64>(loc8, 0x48);
          u64 t251 = (u64)(v200 + t220 * 0x50ull);
          u64 v201 = At<u64>(loc8, 0x30);
          u64 t252 = (u64)(t251 + 0xCull);
          At<u32>((void*)t251, 0x0) = 0x0;
          At<u8>((void*)t251, 0x4) = 0x0;
          At<u32>((void*)t251, 0x8) = 0x0;
          At<u64>((void*)t251, 0x20) = 0x0;
          At<u64>((void*)t251, 0x28) = 0x0;
          At<u64>((void*)t251, 0x30) = t252;
          u64 v202 = At<u64>((void*)v201, 0x30);
          u64 v203 = (u64)(s32)At<u32>((void*)v201, 0x0);
          u64 t253 = (u64)(v202 + (u64)(s64)(s32)(u32)v203 * (u64)(s64)(s32)0x14u);
          Fn_710064997C(t251, t252, v202, t253);
          u64 v204 = At<u64>((void*)t250, 0x48);
          At<u64>((void*)t251, 0x38) = v204;
          u64 v205 = At<u64>((void*)t250, 0x50);
          At<u64>((void*)t251, 0x40) = v205;
          u64 v206 = At<u64>((void*)t250, 0x58);
          At<u64>((void*)t251, 0x48) = v206;
          if (v205 != 0) {
           __atomic_add_fetch((u32*)((u8*)v205 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          }
         }
         u32 v207 = self->mUnkA8;
         u32 t258 = (u32)(v207 + 0x1u);
         self->mUnkA8 = t258;
         goto tail4;
        }
        tail6:;
        m314 = m168;
       }
       m335 = m314;
       goto tail7;
       tail4:;
       {
        u64 v208 = At<u64>(loc8, 0x50);
        m335 = v208;
       }
       tail7:;
       u64 v209 = At<u64>(loc8, 0x40);
       u64 v210 = At<u64>((void*)v209, 0x0);
       u64 v211 = (u64)(s32)At<u32>((void*)v210, 0x0);
       if ((u64)((u64)m335 + 0x1) < v211) {
        u64 nl6 = (u64)((u64)m335 + 0x1);
        u64 nl7 = 0x14;
        u64 nl8 = 0xFFFFFFFFFFFFFFFF;
        u64 nl9 = v210;
        l6 = nl6;
        l7 = nl7;
        l8 = nl8;
        l9 = nl9;
        continue;
       } else {
        break;
       }
      }
     }
     m358 = 0x14;
    }
    m362 = m358;
   }
   tail1:;
   u64 v212 = At<u64>(loc8, 0x20);
   u64 v213 = (u64)(s32)At<u32>(G_7101882C90, 0);
   if ((u64)((u64)v212 + 0x1) < v213) {
    u64 nl1 = m362;
    u64 nl2 = (u64)((u64)v212 + 0x1);
    l1 = nl1;
    l2 = nl2;
    continue;
   } else {
    break;
   }
  }
 }
 u64 v214 = At<u64>(loc8, 0x28);
 u32 v215 = At<u32>((void*)v214, 0x0);
 if (!(v215 == 0)) {
  u64 l57 = 0x0;
  u64 l58 = (u64)v215;
  for (;;) {
   u64 v216 = self->mUnk88;
   u64 t259 = (u64)&((Stride<16>*)(v216))[l57];
   u64 v217 = At<u64>((void*)t259, 0x0);
   u64 m378;
   if (v217 == 0) {
    m378 = l58;
   } else {
    u64 v218 = self->mUnk140;
    u64 t260 = (u64)(l57 << 4);
    u64 t261 = (u64)((u8*)v218) + t260;
    u64 v219 = At<u64>((void*)t261, 0x0);
    u64 m377;
    if (v219 != 0) {
     m377 = l58;
    } else {
     u64 v220 = At<u64>((void*)v217, 0x0);
     u64 v221 = At<u64>((void*)v220, 0x28);
     new ((loc60 + 0x0)) Result(((Result (*)(u64, u64))v221)(v217, t259));
     u32 v222 = (u32)At<u8>(loc60, 0x0);
     u64 m371;
     if (v222 == 0) {
      m371 = 0x0;
     } else {
      u64 v223 = At<u64>(loc60, 0x8);
      At<u8>(loc60, 0x0) = 0x0;
      m371 = v223;
     }
     u64 v224 = self->mUnk140;
     u64 t262 = (u64)&((Stride<16>*)(v224))[l57];
     u64 v225 = At<u64>((void*)t262, 0x0);
     if (!((u8*)v225 == (u8*)m371)) {
      u64 v226 = At<u64>((void*)t262, 0x8);
      u32 m373;
      u32 t264 = __atomic_sub_fetch((u32*)((u8*)v226 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m373 = t264;
      if ((s32)m373 <= (s32)0x0u) {
       u64 v227 = At<u64>((void*)t262, 0x8);
       u64 v228 = At<u64>((void*)v227, 0x0);
       u64 v229 = At<u64>((void*)v228, 0x8);
       ((void (*)(u64))v229)(v227);
      }
      At<u64>((void*)t262, 0x0) = m371;
      if (m371 == 0) {
       At<u64>((void*)t262, 0x8) = v1;
       __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      } else {
       u64 r31 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
       At<u32>((void*)r31, 0x8) = 0x1;
       At<void*>((void*)r31, 0x0) = G_71017BD6E0;
       At<u64>((void*)r31, 0x10) = m371;
       At<u64>((void*)t262, 0x8) = r31;
      }
     }
     u32 v230 = (u32)At<u8>(loc60, 0x0);
     if (v230 != 0) {
      u64 v231 = At<u64>(loc60, 0x8);
      if (!(v231 == 0)) {
       u64 v232 = At<u64>((void*)v231, 0x0);
       u64 v233 = At<u64>((void*)v232, 0x8);
       ((void (*)(u64))v233)(v231);
      }
     }
     u64 v234 = At<u64>(loc8, 0x28);
     u32 v235 = At<u32>((void*)v234, 0x0);
     m377 = (u64)v235;
    }
    m378 = m377;
   }
   if ((u64)((u64)l57 + 0x1) < m378) {
    u64 nl57 = (u64)((u64)l57 + 0x1);
    u64 nl58 = m378;
    l57 = nl57;
    l58 = nl58;
    continue;
   } else {
    break;
   }
  }
 }
}
