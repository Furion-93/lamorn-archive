// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: frame placed with tools/framefit.py (the original's layout); generic equiv (big budget) EQUAL,
// 91 % / 91 % covered, no notes. Before that the FRESH callee values of the vtable call at 0x710045FD54 hit
// the saved x30 at other places. Break (swapped stores at m17 + 0x50) comes out DIFFERENT (strong).
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_7101823710[] __asm__("g_7101823710") __attribute__((aligned(8)));
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182E000[] __asm__("g_710182E000");
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
void Fn_71000CD8A4(void*) __asm__("Fn_71000CD8A4");
u64 Fn_7100460A08(u64, u64, void*) __asm__("Fn_7100460A08");
void Fn_71004613CC(void*, void*, u64, u64, u64, u64) __asm__("Fn_71004613CC");
u64 Fn_FindSortedU64B52930(u64, u64, void*, u64) __asm__("_Z19FindSortedU64B52930PmS_PKm");
Pair2 Fn_memcpy(u64, u64, u64, u64, u64, u64) __asm__("memcpy");
Pair2 Fn_nn_os(void*, u64, u64, u64, u64, u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_5(void*, u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj45F500 {
 u8 mData[1];
};

u32 Get45F500(Obj45F500* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0);

// 0x710045F500
u32 Get45F500(Obj45F500* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0) {
 // frame: entry sp - 0x1E0
 alignas(8) u8 frame[0x178];
 u64 v0 = (u64)(s32)At<u32>(a4, 0x0);
 u64 t0 = (u64)(self) + 0x16B8ull;
 u32 v1 = (u32)At<u8>((void*)t0, 0x0);
 u64 t1 = (u64)((v1 == 0x0u) ? 0x0ull : v0);
 u64 t2 = (u64)(t1 * 0x168ull);
 u64 t3 = (u64)((u8*)self + 0x38) + t2;
 u64 v2 = At<u64>((void*)t3, 0x0);
 u64 m515;
 if (v2 == 0) {
  goto tail0;
 }
 {
  u64 t4 = (u64)((u64)a3 + (t1 << 2));
  u64 v3 = At<u64>(a2, 0x0);
  u32 v4 = At<u32>((void*)v2, 0x30);
  At<void*>(frame, 0x38) = a2;
  At<u64>(frame, 0x40) = 0x0;
  u32 v5 = At<u32>((void*)t4, 0x18);
  At<u32>(frame, 0x48) = 0x0;
  u64 m16;
  u64 m18;
  u64 m20;
  u64 m15;
  u64 m17;
  u64 m498;
  if (v4 == 0) {
   m16 = t1;
   m18 = (u64)((u64)self + 0x38);
   m20 = 0x0;
   m15 = (u64)(u64)self;
   m17 = (u64)(u64)a4;
   goto tail1;
  } else {
   At<void*>(frame, 0x20) = (u8*)self + 0x38;
   At<void*>(frame, 0x28) = a4;
   At<u64>(frame, 0x30) = t1;
   f32 l0 = f0;
   u64 l1 = (u64)(u64)self;
   u64 l2 = 0x0;
   u64 l3 = 0x0;
   u64 l4 = v0;
   for (;;) {
    u32 t5 = (u32)(v5 >> ((u32)l3 & 31));
    u64 m10;
    u64 m11;
    u64 m13;
    if (((t5 >> 0) & 1) != 0) {
     m10 = l1;
     m11 = l2;
     m13 = l4;
     goto tail2;
    } else {
     u64 v6 = At<u64>((void*)v2, 0x38);
     u64 t6 = (u64)((u8*)v6) + (l3 << 3);
     u64 v7 = At<u64>((void*)t6, 0x0);
     u32 v8 = At<u32>((void*)v7, 0x24);
     u32 m2;
     u64 m1;
     if (v8 == 0x1u) {
      m2 = 0x0;
      m1 = l1;
      goto tail3;
     } else {
      u32 v9 = At<u32>((void*)v7, 0xA8);
      u64 v10 = At<u64>((void*)v7, 0x30);
      At<u32>(frame, 0x158) = v9;
      u64 v11 = At<u64>((void*)v10, 0x0);
      u64 v12 = At<u64>((void*)v11, 0x40);
      u64 r0 = ((u64 (*)(u64, u64, void*, void*))v12)(v10, v3, (u8*)v7 + 0x40, (frame + 0x158));
      u32 v13 = At<u32>((void*)v7, 0x100);
      if (v13 <= (u32)(u16)(u32)r0) {
       goto tail0;
      } else {
       u64 t7 = (u64)&((u16*)(v7))[(u64)(u16)(u32)r0];
       u32 v14 = (u32)At<u16>((void*)t7, 0xB0);
       if (v14 == 0xFFFFu) {
        goto tail0;
       } else {
        m2 = v14;
        m1 = r0;
        goto tail3;
       }
      }
     }
     tail3:;
     {
      u32 v15 = (u32)At<u8>((void*)v7, 0x2C);
      u32 t8 = (u32)(((u32)l2 >> 6) & 0x3FF);
      u32 t9 = (u32)((u32)l2 + v15);
      u32 t10 = (u32)(t9 & 0xFFFFu);
      u32 t11 = (u32)(t10 - 0x1u);
      u32 t12 = (u32)(t10 + 0x3Eu);
      u32 t13 = (u32)(((s32)t10 < (s32)0x1u) ? t12 : t11);
      u32 t14 = (u32)((u32)l2 & 0x3Fu);
      u32 t15 = (u32)((s32)t13 >> 6);
      if (t8 != (u32)(u16)t15) {
       u32 t16 = (u32)(0x40u - (u32)l2);
       u64 t17 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)t16 & 63));
       u64 t18 = (u64)(~t17);
       u64 t19 = (u64)((u64)m2 & ~ t17);
       u64 t20 = (u64)(t18 << ((u64)t14 & 63));
       u64 t21 = (u64)(t19 << ((u64)t14 & 63));
       u64 t22 = (u64)((frame + 0x40)) + ((u64)(u32)t8 << 3);
       u64 v16 = At<u64>((void*)t22, 0x0);
       u64 t23 = (u64)(v16 & ~ t20);
       u64 t24 = (u64)(t23 | t21);
       u64 t25 = (u64)((frame + 0x40)) + ((u64)(u32)t8 << 3);
       At<u64>((void*)t25, 0x0) = t24;
       u64 t26 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)t9 & 63));
       u64 t27 = (u64)((frame + 0x40)) + ((u64)(u32)t15 << 3);
       u64 v17 = At<u64>((void*)t27, 0x0);
       u64 t28 = (u64)(v17 & ~ t26);
       u64 t29 = (u64)((frame + 0x40)) + ((u64)(u32)t15 << 3);
       At<u64>((void*)t29, 0x0) = t28;
      } else {
       u64 t30 = (u64)(((u64)t8 & 0xFFFFFFFF) << 3);
       u64 t31 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)v15 & 63));
       u64 t32 = (u64)(~t31);
       u64 t33 = (u64)((u64)m2 & ~ t31);
       u64 t34 = (u64)(t32 << ((u64)t14 & 63));
       u64 t35 = (u64)(t33 << ((u64)t14 & 63));
       u64 t36 = (u64)((frame + 0x40)) + t30;
       u64 v18 = At<u64>((void*)t36, 0x0);
       u64 t37 = (u64)(v18 & ~ t34);
       u64 t38 = (u64)(t37 | t35);
       u64 t39 = (u64)((frame + 0x40)) + t30;
       At<u64>((void*)t39, 0x0) = t38;
      }
      u32 v19 = (u32)At<u16>(frame, 0x4A);
      u32 t40 = (u32)(v19 + v15);
      At<u16>(frame, 0x4A) = (u16)t40;
      m10 = m1;
      m11 = (u64)t40;
      m13 = (u64)v19;
      goto tail2;
     }
    }
    tail2:;
    {
     if ((u64)v4 == (u64)((u64)l3 + 0x1)) {
      u64 v20 = At<u64>(frame, 0x40);
      u64 v21 = At<u64>(frame, 0x28);
      u64 v22 = At<u64>(frame, 0x30);
      u64 v23 = At<u64>(frame, 0x20);
      m16 = v22;
      m18 = v23;
      m20 = v20;
      m15 = m10;
      m17 = v21;
      goto tail1;
     } else {
      u64 nl1 = m10;
      u64 nl2 = m11;
      u64 nl3 = (u64)((u64)l3 + 0x1);
      u64 nl4 = m13;
      l1 = nl1;
      l2 = nl2;
      l3 = nl3;
      l4 = nl4;
      continue;
     }
    }
   }
  }
  tail1:;
  {
   u64 t41 = (u64)((u64)((u64)a3 + 0x64) + (m16 << 4));
   u64 v24 = At<u64>(a3, 0x168);
   u32 v25 = At<u32>((void*)t41, 0x8);
   u64 t42 = (u64)(v24 + (u64)v25);
   u32 v26 = (u32)At<u16>(a3, 0x58);
   u64 m55;
   u64 m56;
   u64 m53;
   u64 m54;
   u64 m52;
   if (v26 != 0x2u) {
    u64 m39;
    u64 m40;
    u64 m37;
    u64 m38;
    u64 m36;
    if (v26 != 0x4u) {
     u64 m23;
     u64 m24;
     u64 m21;
     if (v26 != 0x8u) {
      m23 = v24;
      m24 = 0x0;
      m21 = m15;
     } else {
      u32 v27 = At<u32>((void*)t41, 0x0);
      At<u64>(frame, 0x40) = m20;
      u64 t43 = (u64)(t42 + ((u64)v27 << 3));
      u64 r1 = Fn_FindSortedU64B52930(t42, t43, (frame + 0x40), m18);
      u64 t44 = (u64)(r1 - t42);
      u64 t45 = (u64)(t44 >> 3);
      u64 v28 = At<u64>(a3, 0x168);
      m23 = v28;
      m24 = t45;
      m21 = r1;
     }
     m39 = m23;
     m40 = m24;
     m37 = m16;
     m38 = m18;
     m36 = m21;
    } else {
     u32 v29 = At<u32>((void*)t41, 0x0);
     u64 t46 = (u64)(t42 + ((u64)v29 << 2));
     u64 m31;
     if (v29 == 0) {
      m31 = t42;
     } else {
      u64 m25;
      u64 l5 = t42;
      u64 l6 = (u64)v29;
      for (;;) {
       u64 t47 = (u64)(l6 >> 1);
       u64 t48 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
       u64 t49 = (u64)(l6 + t48);
       u64 t50 = (u64)(l5 + (t47 << 2));
       u32 v30 = At<u32>((void*)t50, 0x0);
       u64 t51 = (u64)((v30 < (u32)m20) ? t49 : t47);
       u64 t52 = (u64)((v30 < (u32)m20) ? (u64)((u64)t50 + 0x4) : l5);
       if ((s64)t51 > (s64)0x0ull) {
        u64 nl5 = t52;
        u64 nl6 = t51;
        l5 = nl5;
        l6 = nl6;
        continue;
       } else {
        m25 = t52;
        break;
       }
      }
      m31 = m25;
     }
     u64 m34;
     if (m31 == t46) {
      goto tail7;
     }
     {
      u32 v31 = At<u32>((void*)m31, 0x0);
      if (v31 > (u32)m20) {
       goto tail7;
      }
      m34 = m31;
      goto tail8;
     }
     tail7:;
     {
      m34 = t46;
     }
     tail8:;
     u64 t53 = (u64)(m34 - t42);
     u64 t54 = (u64)(t53 >> 2);
     m39 = v24;
     m40 = t54;
     m37 = m16;
     m38 = m18;
     m36 = m15;
    }
    m55 = m39;
    m56 = m40;
    m53 = m37;
    m54 = m38;
    m52 = m36;
   } else {
    u32 v32 = At<u32>((void*)t41, 0x0);
    u32 t55 = (u32)((u32)m20 & 0xFFFFu);
    u64 t56 = (u64)(t42 + ((u64)v32 << 1));
    u64 m47;
    if (v32 == 0) {
     m47 = t42;
    } else {
     u64 m41;
     u64 l7 = t42;
     u64 l8 = (u64)v32;
     for (;;) {
      u64 t57 = (u64)(l8 >> 1);
      u64 t58 = (u64)(l7 + (t57 << 1));
      u64 t59 = (u64)(~t57);
      u64 t60 = (u64)(l8 + t59);
      u32 v33 = (u32)At<u16>((void*)t58, 0x0);
      u64 t61 = (u64)((v33 < t55) ? t60 : t57);
      u64 t62 = (u64)((v33 < t55) ? (u64)((u64)t58 + 0x2) : l7);
      if ((s64)t61 > (s64)0x0ull) {
       u64 nl7 = t62;
       u64 nl8 = t61;
       l7 = nl7;
       l8 = nl8;
       continue;
      } else {
       m41 = t62;
       break;
      }
     }
     m47 = m41;
    }
    u64 m50;
    if (m47 == t56) {
     goto tail9;
    }
    {
     u32 v34 = (u32)At<u16>((void*)m47, 0x0);
     if (v34 > t55) {
      goto tail9;
     }
     m50 = m47;
     goto tail10;
    }
    tail9:;
    {
     m50 = t56;
    }
    tail10:;
    u64 t63 = (u64)(m50 - t42);
    u64 t64 = (u64)(t63 >> 1);
    m55 = v24;
    m56 = t64;
    m53 = m16;
    m54 = m18;
    m52 = m15;
   }
   u32 v35 = At<u32>((void*)t41, 0xC);
   u64 t65 = (u64)(m55 + (u64)v35);
   u32 v36 = (u32)At<u16>(a3, 0x5C);
   u32 m66;
   u64 m64;
   u64 m74;
   u64 m73;
   u32 m63;
   if (v36 == 0) {
    u32 v37 = (u32)At<u16>(a3, 0x5A);
    u32 t66 = (u32)((u32)m56 * v37);
    u64 t67 = (u64)(t65 + (u64)t66);
    u32 t68 = (u32)(v37 - 0x2u);
    u32 t69 = (u32)((t68 >> 1) | (v37 << 31));
    u32 m57;
    u32 m58;
    if (t69 == 0x1u) {
     u32 v38 = At<u32>((void*)t67, 0x0);
     m57 = v38;
     goto tail12;
    } else {
     m66 = t69;
     m64 = t67;
     goto tail11;
    }
    tail12:;
    {
     m58 = m57;
    }
    m63 = m58;
   } else {
    u32 v39 = (u32)At<u16>(a3, 0x5E);
    u32 t70 = (u32)((u32)m56 * v39);
    u64 t71 = (u64)(0xFFFFFFFFull << ((u64)v39 & 63));
    u64 t72 = (u64)((u64)t70 & 0x7ull);
    u64 t73 = (u64)(t65 + ((u64)t70 >> 3));
    u32 v40 = (u32)At<u8>((void*)t73, 0x0);
    u32 v41 = (u32)At<u8>((void*)t73, 0x1);
    u32 v42 = (u32)At<u8>((void*)t73, 0x2);
    u64 t74 = (u64)((u64)v40 | ((u64)v41 << 8));
    u64 t75 = (u64)(t74 | ((u64)v42 << 16));
    u32 v43 = At<u32>(a3, 0x60);
    u64 t76 = (u64)(t75 >> (t72 & 63));
    u32 v44 = (u32)At<u16>(a3, 0x5A);
    u32 t77 = (u32)((u32)t76 & ~ (u32)t71);
    u64 t78 = (u64)(m55 + (u64)v43);
    u64 t79 = (u64)((u64)t77 & 0xFFFFull);
    u64 t80 = (u64)(t78 + (u64)(u64)(u32)(u32)t79 * (u64)(u64)(u32)v44);
    u32 t81 = (u32)(v44 - 0x2u);
    u32 t82 = (u32)((t81 >> 1) | (v44 << 31));
    u32 m59;
    u32 m60;
    if (t82 != 0x1u) {
     m66 = t82;
     m64 = t80;
     goto tail11;
    } else {
     u32 v45 = At<u32>((void*)t80, 0x0);
     m59 = v45;
     goto tail14;
    }
    tail14:;
    {
     m60 = m59;
    }
    m63 = m60;
   }
   m74 = 0x0;
   m73 = (u64)m63;
   goto tail16;
   tail11:;
   {
    u64 m70;
    u64 m68;
    u64 m69;
    if (!(m66 != 0)) {
     u32 v49 = (u32)At<u16>((void*)m64, 0x0);
     m68 = (u64)v49;
     goto tail17;
    }
    {
     if (!(m66 != 0x3u)) {
      u64 v48 = At<u64>((void*)m64, 0x0);
      m68 = v48;
      goto tail17;
     }
     if (m66 != 0x7u) {
      m68 = 0x0;
      goto tail17;
     }
     u64 v46 = At<u64>((void*)m64, 0x0);
     u64 v47 = At<u64>((void*)m64, 0x8);
     m70 = v47;
     m69 = v46;
     goto tail18;
    }
    tail17:;
    {
     m70 = 0x0;
     m69 = m68;
    }
    tail18:;
    m74 = m70;
    m73 = m69;
   }
   tail16:;
   u64 t83 = (u64)(m54 + m53 * 0x168ull);
   u64 v50 = At<u64>((void*)t83, 0x18);
   u64 v51 = At<u64>((void*)t83, 0x38);
   u64 v52 = (u64)(s32)At<u32>((void*)t83, 0x10);
   u64 t84 = (u64)(v50 + (v51 << 4));
   u64 m83;
   if ((s64)v51 < (s64)0x1ull) {
    m83 = v50;
   } else {
    u64 t85 = (u64)(v51 & 0xFFFFFFFFFFFFFFFull);
    u64 m77;
    u64 l9 = m52;
    u64 l10 = t85;
    u64 l11 = v50;
    for (;;) {
     u64 t86 = (u64)(l10 >> 1);
     u64 t87 = (u64)(l11 + (t86 << 4));
     u64 v53 = At<u64>((void*)t87, 0x0);
     u64 v54 = At<u64>((void*)t87, 0x8);
     u32 t88 = (u32)((v54 < m74) ? 1 : 0);
     u32 t89 = (u32)((v53 < m73) ? 1 : 0);
     u32 t90 = (u32)((v53 == m73) ? t88 : t89);
     u64 t91 = (u64)(~t86);
     u64 t92 = (u64)(l10 + t91);
     u64 t93 = (u64)((t90 != 0x0u) ? t92 : t86);
     u64 t94 = (u64)((t90 != 0x0u) ? (u64)((u64)t87 + 0x10) : l11);
     if ((s64)t93 > (s64)0x0ull) {
      u64 nl9 = t91;
      u64 nl10 = t93;
      u64 nl11 = t94;
      l9 = nl9;
      l10 = nl10;
      l11 = nl11;
      continue;
     } else {
      m77 = t94;
      break;
     }
    }
    m83 = m77;
   }
   u64 t95 = (u64)(v50 + (v52 << 4));
   u64 m99;
   if (t84 == m83) {
    goto tail19;
   }
   {
    u64 v55 = At<u64>((void*)m83, 0x0);
    u64 v56 = At<u64>((void*)m83, 0x8);
    u32 t96 = (u32)((m74 < v56) ? 1 : 0);
    u32 t97 = (u32)((m73 < v55) ? 1 : 0);
    u32 t98 = (u32)((m73 == v55) ? t96 : t97);
    if (!(t98 != 0x1u)) {
     goto tail19;
    }
    m99 = m83;
    goto tail20;
   }
   tail19:;
   {
    u64 m88;
    u64 m95;
    if (v51 == v52) {
     m88 = t84;
     goto tail21;
    }
    {
     u64 t99 = (u64)(v52 << 4);
     u64 t100 = (u64)(t99 - (v51 << 4));
     u64 l12 = t84;
     u64 l13 = t100;
     for (;;) {
      u64 v57 = At<u64>((void*)l12, 0x0);
      u64 v58 = At<u64>((void*)l12, 0x8);
      u32 t101 = (u32)((m74 >= v58) ? 1 : 0);
      u32 t102 = (u32)((v57 >= m73) ? 1 : 0);
      u32 t103 = (u32)((v58 >= m74) ? 1 : 0);
      u32 t104 = (u32)((m73 >= v57) ? 1 : 0);
      u32 t105 = (u32)((m73 == v57) ? t101 : t104);
      u32 t106 = (u32)((m73 == v57) ? t103 : t102);
      if (t105 != 0x1u) {
       goto tail22;
      } else {
       if (((t106 >> 0) & 1) == 0) {
        goto tail22;
       } else {
        m88 = l12;
        goto tail21;
       }
      }
      tail22:;
      {
       u64 t107 = (u64)(l13 - 0x10ull);
       if (l13 == 0x10ull) {
        break;
       } else {
        u64 nl12 = (u64)((u64)l12 + 0x10);
        u64 nl13 = t107;
        l12 = nl12;
        l13 = nl13;
        continue;
       }
      }
     }
     m95 = t95;
     goto tail24;
    }
    tail21:;
    {
     m95 = m88;
    }
    tail24:;
    m99 = m95;
   }
   tail20:;
   u64 m488;
   if (m99 == t95) {
    m488 = 0x0;
   } else {
    u64 t108 = (u64)(m99 - v50);
    u64 t109 = (u64)(m54 + m53 * 0x168ull);
    u64 t110 = (u64)((s64)t108 >> 4);
    u64 v59 = (u64)(s32)At<u32>((void*)t109, 0x20);
    u64 m478;
    if (t110 == v59) {
     m478 = 0x0;
    } else {
     u64 v60 = At<u64>((void*)t109, 0x28);
     u64 t111 = (u64)(v60 + t110 * 0x18ull);
     u64 v61 = At<u64>((void*)t111, 0x0);
     u64 m468;
     if (v61 == 0) {
      m468 = v61;
     } else {
      u64 t112 = (u64)(v60 + t110 * 0x18ull);
      At<u8>((void*)t112, 0x14) = 0x1;
      u64 t113 = (u64)(m54 + m53 * 0x168ull);
      u64 v62 = At<u64>((void*)v61, 0x0);
      u64 v63 = At<u64>((void*)v62, 0x30);
      Pair2 p2 = ((Pair2 (*)(u64, u64, u64, u64))v63)(v61, m53, JUNK_X(2), m54);
      u64 r2 = p2.x;
      u64 y2 = p2.y;
      u32 v64 = At<u32>((void*)t113, 0x40);
      u32 v65 = At<u32>((void*)r2, 0x0);
      u32 t114 = (u32)(v65 | v64);
      u64 m414;
      void* m410;
      u64 m409;
      if (t114 == 0) {
       m414 = t111;
       m410 = a1;
       m409 = y2;
      } else {
       u64 v66 = At<u64>(a1, 0x9B0);
       u64 v67 = At<u64>(a1, 0x9C0);
       u64 v68 = At<u64>(a1, 0x9B8);
       At<u64>(frame, 0x30) = t111;
       At<u64>((void*)m17, 0x48) = v66;
       At<u64>((void*)m17, 0x50) = v68;
       At<u64>((void*)m17, 0x58) = v67;
       u32 v69 = (u32)At<u8>((void*)m17, 0x15C);
       u64 v70 = At<u64>(a1, 0x9D0);
       u64 v71 = At<u64>(a1, 0x9D8);
       u64 v72 = At<u64>(a1, 0x9E0);
       u64 v73 = At<u64>(a1, 0x9C8);
       At<u64>((void*)m17, 0x70) = v71;
       At<u64>((void*)m17, 0x78) = v72;
       At<u64>((void*)m17, 0x60) = v73;
       At<u64>((void*)m17, 0x68) = v70;
       u32 v74 = At<u32>(a1, 0x9E8);
       At<u32>((void*)m17, 0x80) = v74;
       if (v69 != 0) {
        u64 m128;
        if ((u64)((u64)m17 + 0x48) == (u64)((u64)a1 + 0x9B0)) {
         m128 = m17;
        } else {
         u64 v75 = (u64)(s32)At<u32>(a1, 0x9EC);
         u64 m113;
         u64 m115;
         if ((u32)v75 == 0) {
          m113 = m17;
          m115 = v75;
         } else {
          u64 t115 = (u64)(v75 + (v75 << 1));
          At<u64>(frame, 0x28) = m17;
          u64 t116 = (u64)(t115 << 4);
          u8* l14 = (u8*)a1 + 0x9F0;
          u64 l16 = (u64)((u64)m17 + 0x88);
          u8* e15 = (u8*)((u64)(l14 + (t116)));
          for (;;) {
           Fn_memcpy(l16, (u64)l14, 0x30, 0x0, 0x0, 0x0);
           u8* nl14 = l14 + 0x30;
           if (nl14 != e15) {
            u64 nl16 = (u64)((u64)l16 + 0x30);
            l14 = nl14;
            l16 = nl16;
            continue;
           } else {
            break;
           }
          }
          u32 v76 = At<u32>(a1, 0x9EC);
          u64 v77 = At<u64>(frame, 0x28);
          m113 = v77;
          m115 = (u64)v76;
         }
         At<u32>((void*)m113, 0x84) = (u32)m115;
         u32 v78 = (u32)At<u16>(a1, 0xA50);
         At<u16>((void*)m113, 0xE8) = (u16)v78;
         u64 v79 = (u64)(s32)At<u32>(a1, 0xA54);
         u32 m120;
         if ((u32)v79 != 0) {
          u64 t118 = (u64)(v79 << 4);
          u64 l17 = t118;
          u64 l18 = (u64)((u64)a1 + 0xA58);
          u64 l19 = (u64)((u64)m113 + 0xF0);
          for (;;) {
           u64 v80 = At<u64>((void*)l18, 0x0);
           u64 v81 = At<u64>((void*)l18, 0x8);
           u64 t119 = (u64)(l17 - 0x10ull);
           At<u64>((void*)l19, 0x0) = v80;
           At<u64>((void*)l19, 0x8) = v81;
           if (l17 != 0x10ull) {
            u64 nl17 = t119;
            u64 nl18 = (u64)((u64)l18 + 0x10);
            u64 nl19 = (u64)((u64)l19 + 0x10);
            l17 = nl17;
            l18 = nl18;
            l19 = nl19;
            continue;
           } else {
            break;
           }
          }
          u32 v82 = At<u32>(a1, 0xA54);
          m120 = v82;
         } else {
          m120 = 0x0;
         }
         At<u32>((void*)m113, 0xEC) = m120;
         m128 = m113;
        }
        Fn_memcpy((u64)((u64)m128 + 0x130), (u64)((u64)a1 + 0xA98), 0x2C, 0x0, 0x0, 0x0);
       } else {
        u64 v83 = (u64)(s32)At<u32>(a1, 0x9EC);
        At<u32>((void*)m17, 0x84) = (u32)v83;
        if (!((u32)v83 == 0)) {
         u8* l20 = (u8*)a1 + 0x9F0;
         u64 l22 = (u64)((u64)m17 + 0x88);
         u8* e21 = (u8*)((u64)(l20 + (v83) * 0x30));
         for (;;) {
          u64 v84 = At<u64>(l20, 0x0);
          u64 v85 = At<u64>(l20, 0x8);
          At<u64>((void*)l22, 0x0) = v84;
          At<u64>((void*)l22, 0x8) = v85;
          u64 v86 = At<u64>(l20, 0x10);
          u64 v87 = At<u64>(l20, 0x18);
          u64 v88 = At<u64>(l20, 0x20);
          u64 v89 = At<u64>(l20, 0x28);
          At<u64>((void*)l22, 0x20) = v88;
          At<u64>((void*)l22, 0x28) = v89;
          At<u64>((void*)l22, 0x10) = v86;
          At<u64>((void*)l22, 0x18) = v87;
          u8* nl20 = l20 + 0x30;
          if (nl20 != e21) {
           u64 nl22 = (u64)((u64)l22 + 0x30);
           l20 = nl20;
           l22 = nl22;
           continue;
          } else {
           break;
          }
         }
        }
        u32 v90 = (u32)At<u16>(a1, 0xA50);
        At<u16>((void*)m17, 0xE8) = (u16)v90;
        u64 v91 = (u64)(s32)At<u32>(a1, 0xA54);
        At<u32>((void*)m17, 0xEC) = (u32)v91;
        if ((u32)v91 != 0) {
         u8* l23 = (u8*)a1 + 0xA58;
         u64 l25 = (u64)((u64)m17 + 0xF0);
         u8* e24 = (u8*)((u64)(l23 + (v91) * 0x10));
         for (;;) {
          u64 v92 = At<u64>(l23, 0x0);
          u64 v93 = At<u64>(l23, 0x8);
          At<u64>((void*)l25, 0x0) = v92;
          At<u64>((void*)l25, 0x8) = v93;
          u8* nl23 = l23 + 0x10;
          if (nl23 == e24) {
           break;
          } else {
           u64 nl25 = (u64)((u64)l25 + 0x10);
           l23 = nl23;
           l25 = nl25;
           continue;
          }
         }
        }
        u64 v94 = At<u64>(a1, 0xA98);
        u64 v95 = At<u64>(a1, 0xAA0);
        At<u64>((void*)m17, 0x130) = v94;
        At<u64>((void*)m17, 0x138) = v95;
        u64 v96 = At<u64>(a1, 0xAA8);
        u64 v97 = At<u64>(a1, 0xAB0);
        u64 v98 = At<u64>(a1, 0xAB8);
        u32 v99 = At<u32>(a1, 0xAC0);
        At<u64>((void*)m17, 0x140) = v96;
        At<u32>((void*)m17, 0x158) = v99;
        At<u64>((void*)m17, 0x148) = v97;
        At<u64>((void*)m17, 0x150) = v98;
        At<u8>((void*)m17, 0x15C) = 0x1;
       }
       At<u32>(frame, 0x40) = 0x0;
       At<u16>(frame, 0x75) = 0xFFFF;
       At<u16>(frame, 0x44) = 0x2;
       At<u64>(frame, 0x78) = 0x1FFFFFFFF;
       At<u64>(frame, 0x80) = 0x0;
       u32 v100 = At<u32>(a1, 0x9B0);
       At<u64>(frame, 0x48) = 0x400000001;
       At<u32>(frame, 0x50) = 0x1;
       At<u64>(frame, 0x54) = 0x0;
       At<u64>(frame, 0x5C) = 0x0;
       At<u64>(frame, 0x64) = 0x0;
       At<u64>(frame, 0x6C) = 0x0;
       At<u8>(frame, 0x74) = 0x0;
       At<u8>(frame, 0x77) = 0x0;
       At<u64>(frame, 0x88) = 0x1;
       At<u64>(frame, 0x90) = 0x100000000;
       u64 v101 = At<u64>(G_71018238A0, 0);
       u64 v102 = At<u64>((void*)v101, 0x0);
       u64 v103 = At<u64>((void*)v101, 0x8);
       At<u32>(frame, 0x128) = 0x1;
       At<u32>(frame, 0x98) = 0x0;
       u64 v104 = At<u64>(G_71013C2D30, 0);
       u64 v105 = At<u64>(G_71013C2D30, 0x8);
       At<u64>(frame, 0x13C) = 0x3F800000;
       u32 v106 = At<u32>(G_7101825398, 0);
       At<u32>(frame, 0x144) = v106;
       u32 v107 = At<u32>(G_710182EFB0, 0);
       At<u64>(frame, 0x9C) = v102;
       At<u32>(frame, 0x148) = v107;
       At<u64>(frame, 0xA4) = v103;
       At<u32>(frame, 0xAC) = 0xFFFFFFFF;
       At<u16>(frame, 0xE0) = 0xFF0F;
       At<u32>(frame, 0xE4) = 0x0;
       At<u64>(frame, 0x134) = v105;
       At<u64>(frame, 0x12C) = v104;
       At<void*>(frame, 0x18) = (frame + 0x144);
       At<u64>(frame, 0x14C) = 0x3F80000000000000;
       u32 m161;
       u64 m163;
       if (v64 != 0) {
        At<u32>(frame, 0x14) = v65;
        Fn_71004613CC((frame + 0x40), (u8*)t113 + 0x40, 0x400000001, 0xFF0F, v105, v101);
        u64 v108 = At<u64>(G_71018238A0, 0);
        u32 v109 = At<u32>(frame, 0x14);
        m161 = v109;
        m163 = v108;
       } else {
        m161 = v65;
        m163 = v101;
       }
       At<void*>(frame, 0x20) = (frame + 0x54);
       At<void*>(frame, 0x28) = (frame + 0x12C);
       u32 m241;
       u64 m242;
       u64 m243;
       u64 m237;
       if (v100 == 0) {
        m241 = m161;
        m242 = (u64)(u64)(frame + 0x48);
        m243 = m163;
        m237 = v104;
       } else {
        u32 v110 = At<u32>(a1, 0x9B0);
        u32 m200;
        u64 m197;
        u64 m201;
        if (!(((v110 >> 0) & 1) != 0)) {
         goto tail25;
        }
        {
         u32 v111 = At<u32>(frame, 0x40);
         u32 t122 = (u32)(v111 | 0x1u);
         u32 v112 = At<u32>(a1, 0x9E8);
         At<u32>(frame, 0x78) = v112;
         At<u32>(frame, 0x40) = t122;
         u32 m179;
         u32 m188;
         u64 m176;
         u64 m185;
         u64 m180;
         u64 m189;
         if ((u64)(u64)((frame + 0x40)) == (u64)((u64)a1 + 0x9B0)) {
          goto tail25;
         }
         {
          u32 v113 = At<u32>(a1, 0x9EC);
          u32 m170;
          u64 m168;
          u64 m171;
          if (v113 == 0) {
           m170 = m161;
           m168 = v104;
           m171 = m163;
          } else {
           At<u64>(frame, 0x8) = v104;
           u64 t123 = (u64)(0xFFFFFFFFFFFFFFD0ull + (u64)(s64)(s32)v113 * (u64)(s64)(s32)0x30u);
           At<u32>(frame, 0x14) = m161;
           u64 t124 = (u64)(((unsigned __int128)(u64)t123 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
           u64 t125 = (u64)(t124 >> 5);
           u64 t126 = (u64)(0x30ull + t125 * 0x30ull);
           Fn_memcpy((u64)(u64)(frame + 0x80), (u64)((u64)a1 + 0x9F0), t126, 0xFF0F, v105, m163);
           u64 v114 = At<u64>(frame, 0x8);
           u32 v115 = At<u32>(frame, 0x14);
           m170 = v115;
           m168 = v114;
           m171 = m163;
          }
          At<u32>(frame, 0x7C) = v113;
          if (((v110 >> 1) & 1) != 0) {
           m179 = m170;
           m176 = m168;
           m180 = m171;
           goto tail26;
          }
          m188 = m170;
          m185 = m168;
          m189 = m171;
          goto tail27;
         }
         tail26:;
         {
          u32 v116 = At<u32>(frame, 0x40);
          u32 t127 = (u32)(v116 | 0x2u);
          At<u32>(frame, 0x40) = t127;
          u32 v117 = (u32)At<u8>(a1, 0x9B4);
          At<u8>(frame, 0x44) = (u8)v117;
          m188 = m179;
          m185 = m176;
          m189 = m180;
         }
         tail27:;
         m200 = m188;
         m197 = m185;
         m201 = m189;
         goto tail28;
        }
        tail25:;
        {
         if (!(((v110 >> 1) & 1) == 0)) {
          u32 v118 = At<u32>(frame, 0x40);
          u32 t128 = (u32)(v118 | 0x2u);
          At<u32>(frame, 0x40) = t128;
          u32 v119 = (u32)At<u8>(a1, 0x9B4);
          At<u8>(frame, 0x44) = (u8)v119;
         }
         m200 = m161;
         m197 = v104;
         m201 = m163;
        }
        tail28:;
        if (((v110 >> 2) & 1) != 0) {
         u32 v120 = At<u32>(frame, 0x40);
         u32 t129 = (u32)(v120 | 0x4u);
         At<u32>(frame, 0x40) = t129;
         u32 v121 = (u32)At<u8>(a1, 0x9B5);
         At<u8>(frame, 0x45) = (u8)v121;
         if (!(((v110 >> 3) & 1) == 0)) {
          goto tail29;
         }
        } else {
         if (((v110 >> 3) & 1) != 0) {
          goto tail29;
         }
        }
        goto tail30;
        tail29:;
        {
         u32 v122 = At<u32>(frame, 0x40);
         u32 t130 = (u32)(v122 | 0x8u);
         u64 v123 = At<u64>(a1, 0x9B8);
         At<u64>(frame, 0x48) = v123;
         At<u32>(frame, 0x40) = t130;
         u32 v124 = At<u32>(a1, 0x9C0);
         At<u32>(frame, 0x50) = v124;
        }
        tail30:;
        if (((v110 >> 5) & 1) != 0) {
         u32 v125 = At<u32>(frame, 0x40);
         u32 t131 = (u32)(v125 | 0x20u);
         u32 v126 = At<u32>(a1, 0xA98);
         At<u32>(frame, 0x128) = v126;
         At<u32>(frame, 0x40) = t131;
        }
        if (((v110 >> 6) & 1) != 0) {
         u32 v127 = At<u32>(frame, 0x40);
         u32 t132 = (u32)(v127 | 0x40u);
         u64 v128 = At<u64>(a1, 0xA9C);
         u64 v129 = At<u64>(a1, 0xAA4);
         At<u32>(frame, 0x40) = t132;
         u64 v130 = At<u64>(frame, 0x28);
         At<u64>((void*)v130, 0x0) = v128;
         At<u64>((void*)v130, 0x8) = v129;
        }
        if (((v110 >> 7) & 1) != 0) {
         u32 v131 = At<u32>(frame, 0x40);
         u32 t133 = (u32)(v131 | 0x80u);
         f32 v132 = At<f32>(a1, 0xAAC);
         At<u32>(frame, 0x40) = t133;
         At<f32>(frame, 0x13C) = v132;
        }
        if (((v110 >> 8) & 1) != 0) {
         u32 v133 = At<u32>(frame, 0x40);
         u32 t134 = (u32)(v133 | 0x100u);
         u32 v134 = At<u32>(a1, 0xAB0);
         At<u32>(frame, 0x140) = v134;
         At<u32>(frame, 0x40) = t134;
        }
        if (((v110 >> 10) & 1) != 0) {
         u32 v135 = At<u32>(frame, 0x40);
         u32 t135 = (u32)(v135 | 0x400u);
         At<u32>(frame, 0x40) = t135;
         u32 v136 = (u32)At<u16>(a1, 0xA50);
         At<u16>(frame, 0xE0) = (u16)v136;
        }
        if (((v110 >> 4) & 1) != 0) {
         u32 v137 = At<u32>(frame, 0x40);
         u32 t136 = (u32)(v137 | 0x10u);
         u64 v138 = At<u64>(a1, 0x9D0);
         u64 v139 = At<u64>(a1, 0x9D8);
         At<u64>(frame, 0x60) = v138;
         At<u64>(frame, 0x68) = v139;
         At<u32>(frame, 0x40) = t136;
         u32 v140 = At<u32>(a1, 0x9E0);
         At<u32>(frame, 0x70) = v140;
        }
        if (((v110 >> 11) & 1) != 0) {
         u32 v141 = At<u32>(frame, 0x40);
         u32 t137 = (u32)(v141 | 0x800u);
         u32 v142 = (u32)At<u16>(a1, 0x9E4);
         At<u16>(frame, 0x74) = (u16)v142;
         At<u32>(frame, 0x40) = t137;
         u32 v143 = (u32)At<u8>(a1, 0x9E6);
         At<u8>(frame, 0x76) = (u8)v143;
        }
        if (((v110 >> 12) & 1) != 0) {
         u32 v144 = At<u32>(frame, 0x40);
         u32 t138 = (u32)(v144 | 0x1000u);
         u32 v145 = At<u32>(a1, 0x9CC);
         u64 v146 = At<u64>(a1, 0x9C4);
         At<u32>(frame, 0x40) = t138;
         u64 v147 = At<u64>(frame, 0x20);
         At<u32>((void*)v147, 0x8) = v145;
         At<u64>((void*)v147, 0x0) = v146;
        }
        if (((v110 >> 13) & 1) != 0) {
         u32 v148 = At<u32>(frame, 0x40);
         u32 t139 = (u32)(v148 | 0x2000u);
         At<u32>(frame, 0x40) = t139;
         u32 v149 = (u32)At<u8>(a1, 0x9E7);
         At<u8>(frame, 0x77) = (u8)v149;
        }
        if (((v110 >> 14) & 1) != 0) {
         u32 v150 = At<u32>(frame, 0x40);
         u32 t140 = (u32)(v150 | 0x4000u);
         u32 v151 = At<u32>(a1, 0xABC);
         u64 v152 = At<u64>(a1, 0xAB4);
         At<u32>(frame, 0x40) = t140;
         u64 v153 = At<u64>(frame, 0x18);
         At<u32>((void*)v153, 0x8) = v151;
         At<u64>((void*)v153, 0x0) = v152;
        }
        u32 m229;
        u64 m230;
        u64 m231;
        u64 m226;
        if (((v110 >> 9) & 1) != 0) {
         u32 v154 = At<u32>(frame, 0x40);
         u32 t141 = (u32)(v154 | 0x200u);
         At<u32>(frame, 0x40) = t141;
         u32 m219;
         u64 m220;
         u64 m221;
         u64 m216;
         if ((u64)(u64)((frame + 0x40)) == (u64)((u64)a1 + 0x9B0)) {
          m219 = m200;
          m220 = (u64)(u64)(frame + 0x48);
          m221 = m201;
          m216 = m197;
         } else {
          u32 v155 = At<u32>(a1, 0xA54);
          u32 m209;
          u64 m210;
          u64 m211;
          u64 m207;
          if (v155 != 0) {
           u64 t142 = (u64)(s32)v155;
           At<u32>(frame, 0x14) = m200;
           At<void*>(frame, 0x0) = (frame + 0x48);
           At<u64>(frame, 0x8) = m197;
           u64 t143 = (u64)(t142 << 4);
           Fn_memcpy((u64)(u64)(frame + 0xE8), (u64)((u64)a1 + 0xA58), t143, 0xFF0F, v105, m201);
           u32 v156 = At<u32>(frame, 0x14);
           u64 v157 = At<u64>(frame, 0x0);
           u64 v158 = At<u64>(frame, 0x8);
           m209 = v156;
           m210 = v157;
           m211 = m201;
           m207 = v158;
          } else {
           m209 = m200;
           m210 = (u64)(u64)(frame + 0x48);
           m211 = m201;
           m207 = m197;
          }
          At<u32>(frame, 0xE4) = v155;
          m219 = m209;
          m220 = m210;
          m221 = m211;
          m216 = m207;
         }
         m229 = m219;
         m230 = m220;
         m231 = m221;
         m226 = m216;
        } else {
         m229 = m200;
         m230 = (u64)(u64)(frame + 0x48);
         m231 = m201;
         m226 = m197;
        }
        if (((v110 >> 15) & 1) != 0) {
         u32 v159 = At<u32>(frame, 0x40);
         u32 t144 = (u32)(v159 | 0x8000u);
         f32 v160 = At<f32>(a1, 0xAC0);
         At<u32>(frame, 0x40) = t144;
         At<f32>(frame, 0x150) = v160;
        }
        m241 = m229;
        m242 = m230;
        m243 = m231;
        m237 = m226;
       }
       u32 m304;
       if (m241 == 0) {
        u32 v161 = At<u32>(frame, 0x40);
        m304 = v161;
       } else {
        u32 v162 = At<u32>(frame, 0x40);
        u32 v163 = (u32)At<u8>((void*)r2, 0x0);
        u32 m258;
        u32 m263;
        u32 m262;
        if (!(((v163 >> 0) & 1) != 0)) {
         m258 = v162;
         goto tail31;
        }
        {
         u32 v164 = At<u32>((void*)r2, 0x38);
         u32 t145 = (u32)(v162 | 0x1u);
         At<u32>(frame, 0x40) = t145;
         At<u32>(frame, 0x78) = v164;
         u32 m253;
         u32 m257;
         u32 m256;
         if ((u64)(u64)((frame + 0x40)) == r2) {
          m258 = t145;
          goto tail31;
         }
         {
          u64 v165 = (u64)(s32)At<u32>((void*)r2, 0x3C);
          u32 m251;
          u32 m250;
          if ((u32)v165 != 0) {
           u64 t146 = (u64)(v165 + (v165 << 1));
           u64 t147 = (u64)(t146 << 4);
           u64 l26 = 0x0;
           for (;;) {
            u64 t148 = (u64)((u64)((u64)r2 + 0x40) + l26);
            u64 t149 = (u64)((u64)(u64)((frame + 0x40)) + l26);
            u64 v166 = At<u64>((void*)t148, 0x0);
            u64 v167 = At<u64>((void*)t148, 0x8);
            At<u64>((void*)t149, 0x40) = v166;
            At<u64>((void*)t149, 0x48) = v167;
            u64 v168 = At<u64>((void*)t148, 0x10);
            u64 v169 = At<u64>((void*)t148, 0x18);
            u64 v170 = At<u64>((void*)t148, 0x20);
            u64 v171 = At<u64>((void*)t148, 0x28);
            At<u64>((void*)t149, 0x60) = v170;
            At<u64>((void*)t149, 0x68) = v171;
            At<u64>((void*)t149, 0x50) = v168;
            At<u64>((void*)t149, 0x58) = v169;
            if (t147 != (u64)((u64)l26 + 0x30)) {
             l26 = (u64)((u64)l26 + 0x30);
             continue;
            } else {
             break;
            }
           }
           u32 v172 = At<u32>((void*)r2, 0x3C);
           u32 v173 = At<u32>(frame, 0x40);
           m251 = v172;
           m250 = v173;
          } else {
           m251 = 0x0;
           m250 = t145;
          }
          At<u32>(frame, 0x7C) = m251;
          u32 v174 = At<u32>((void*)r2, 0x0);
          if (((v174 >> 1) & 1) != 0) {
           m253 = m250;
           goto tail32;
          }
          m257 = v174;
          m256 = m250;
          goto tail33;
         }
         tail32:;
         {
          u32 v175 = (u32)At<u8>((void*)r2, 0x4);
          u32 t150 = (u32)(m253 | 0x2u);
          At<u32>(frame, 0x40) = t150;
          At<u8>(frame, 0x44) = (u8)v175;
          u32 v176 = At<u32>((void*)r2, 0x0);
          m257 = v176;
          m256 = t150;
         }
         tail33:;
         m263 = m257;
         m262 = m256;
         goto tail34;
        }
        tail31:;
        {
         u32 v177 = At<u32>((void*)r2, 0x0);
         u32 m261;
         u32 m260;
         if (((v177 >> 1) & 1) == 0) {
          m261 = v177;
          m260 = m258;
         } else {
          u32 v178 = (u32)At<u8>((void*)r2, 0x4);
          u32 t151 = (u32)(m258 | 0x2u);
          At<u32>(frame, 0x40) = t151;
          At<u8>(frame, 0x44) = (u8)v178;
          u32 v179 = At<u32>((void*)r2, 0x0);
          m261 = v179;
          m260 = t151;
         }
         m263 = m261;
         m262 = m260;
        }
        tail34:;
        u32 m266;
        u32 m269;
        u32 m268;
        u32 m265;
        u32 m264;
        if (((m263 >> 2) & 1) != 0) {
         u32 v180 = (u32)At<u8>((void*)r2, 0x5);
         u32 t152 = (u32)(m262 | 0x4u);
         At<u32>(frame, 0x40) = t152;
         At<u8>(frame, 0x45) = (u8)v180;
         u32 v181 = At<u32>((void*)r2, 0x0);
         if (!(((v181 >> 3) & 1) == 0)) {
          m266 = t152;
          goto tail35;
         }
         m265 = v181;
         m264 = t152;
        } else {
         if (((m263 >> 3) & 1) != 0) {
          m266 = m262;
          goto tail35;
         }
         m265 = m263;
         m264 = m262;
        }
        m269 = m265;
        m268 = m264;
        goto tail36;
        tail35:;
        {
         u32 v182 = At<u32>((void*)r2, 0x10);
         u32 t153 = (u32)(m266 | 0x8u);
         At<u32>(frame, 0x40) = t153;
         u64 v183 = At<u64>((void*)r2, 0x8);
         At<u64>((void*)m242, 0x0) = v183;
         At<u32>((void*)m242, 0x8) = v182;
         u32 v184 = At<u32>((void*)r2, 0x0);
         m269 = v184;
         m268 = t153;
        }
        tail36:;
        u32 m271;
        u32 m270;
        if (((m269 >> 5) & 1) != 0) {
         u32 v185 = At<u32>((void*)r2, 0xE8);
         u32 t154 = (u32)(m268 | 0x20u);
         At<u32>(frame, 0x40) = t154;
         At<u32>(frame, 0x128) = v185;
         u32 v186 = At<u32>((void*)r2, 0x0);
         m271 = v186;
         m270 = t154;
        } else {
         m271 = m269;
         m270 = m268;
        }
        u32 m273;
        u32 m272;
        if (((m271 >> 6) & 1) != 0) {
         u64 v187 = At<u64>((void*)r2, 0xF4);
         u32 t155 = (u32)(m270 | 0x40u);
         At<u32>(frame, 0x40) = t155;
         u64 v188 = At<u64>((void*)r2, 0xEC);
         u64 v189 = At<u64>(frame, 0x28);
         At<u64>((void*)v189, 0x0) = v188;
         At<u64>((void*)v189, 0x8) = v187;
         u32 v190 = At<u32>((void*)r2, 0x0);
         m273 = v190;
         m272 = t155;
        } else {
         m273 = m271;
         m272 = m270;
        }
        u32 m276;
        u32 m275;
        if (((m273 >> 7) & 1) != 0) {
         f32 v191 = At<f32>((void*)r2, 0xFC);
         u32 t156 = (u32)(m272 | 0x80u);
         At<u32>(frame, 0x40) = t156;
         At<f32>(frame, 0x13C) = v191;
         u32 v192 = At<u32>((void*)r2, 0x0);
         m276 = v192;
         m275 = t156;
        } else {
         m276 = m273;
         m275 = m272;
        }
        u32 m278;
        u32 m277;
        if (((m276 >> 8) & 1) != 0) {
         u32 v193 = At<u32>((void*)r2, 0x100);
         u32 t157 = (u32)(m275 | 0x100u);
         At<u32>(frame, 0x40) = t157;
         At<u32>(frame, 0x140) = v193;
         u32 v194 = At<u32>((void*)r2, 0x0);
         m278 = v194;
         m277 = t157;
        } else {
         m278 = m276;
         m277 = m275;
        }
        u32 m280;
        u32 m279;
        if (((m278 >> 10) & 1) != 0) {
         u32 v195 = (u32)At<u16>((void*)r2, 0xA0);
         u32 t158 = (u32)(m277 | 0x400u);
         At<u32>(frame, 0x40) = t158;
         At<u16>(frame, 0xE0) = (u16)v195;
         u32 v196 = At<u32>((void*)r2, 0x0);
         m280 = v196;
         m279 = t158;
        } else {
         m280 = m278;
         m279 = m277;
        }
        u32 m282;
        u32 m281;
        if (((m280 >> 4) & 1) != 0) {
         u32 v197 = At<u32>((void*)r2, 0x30);
         u32 t159 = (u32)(m279 | 0x10u);
         At<u32>(frame, 0x40) = t159;
         u64 v198 = At<u64>((void*)r2, 0x20);
         u64 v199 = At<u64>((void*)r2, 0x28);
         At<u32>(frame, 0x70) = v197;
         At<u64>(frame, 0x60) = v198;
         At<u64>(frame, 0x68) = v199;
         u32 v200 = At<u32>((void*)r2, 0x0);
         m282 = v200;
         m281 = t159;
        } else {
         m282 = m280;
         m281 = m279;
        }
        u32 m284;
        u32 m283;
        if (((m282 >> 11) & 1) != 0) {
         u32 v201 = (u32)At<u8>((void*)r2, 0x36);
         u32 t160 = (u32)(m281 | 0x800u);
         At<u32>(frame, 0x40) = t160;
         u32 v202 = (u32)At<u16>((void*)r2, 0x34);
         At<u16>(frame, 0x74) = (u16)v202;
         At<u8>(frame, 0x76) = (u8)v201;
         u32 v203 = At<u32>((void*)r2, 0x0);
         m284 = v203;
         m283 = t160;
        } else {
         m284 = m282;
         m283 = m281;
        }
        u32 m286;
        u32 m285;
        if (((m284 >> 12) & 1) != 0) {
         u32 v204 = At<u32>((void*)r2, 0x1C);
         u32 t161 = (u32)(m283 | 0x1000u);
         At<u32>(frame, 0x40) = t161;
         u64 v205 = At<u64>((void*)r2, 0x14);
         u64 v206 = At<u64>(frame, 0x20);
         At<u64>((void*)v206, 0x0) = v205;
         At<u32>((void*)v206, 0x8) = v204;
         u32 v207 = At<u32>((void*)r2, 0x0);
         m286 = v207;
         m285 = t161;
        } else {
         m286 = m284;
         m285 = m283;
        }
        u32 m288;
        u32 m287;
        if (((m286 >> 13) & 1) != 0) {
         u32 v208 = (u32)At<u8>((void*)r2, 0x37);
         u32 t162 = (u32)(m285 | 0x2000u);
         At<u32>(frame, 0x40) = t162;
         At<u8>(frame, 0x77) = (u8)v208;
         u32 v209 = At<u32>((void*)r2, 0x0);
         m288 = v209;
         m287 = t162;
        } else {
         m288 = m286;
         m287 = m285;
        }
        u32 m290;
        u32 m289;
        if (((m288 >> 14) & 1) != 0) {
         u32 v210 = At<u32>((void*)r2, 0x10C);
         u32 t163 = (u32)(m287 | 0x4000u);
         u64 v211 = At<u64>((void*)r2, 0x104);
         At<u32>(frame, 0x40) = t163;
         u64 v212 = At<u64>(frame, 0x18);
         At<u32>((void*)v212, 0x8) = v210;
         At<u64>((void*)v212, 0x0) = v211;
         u32 v213 = At<u32>((void*)r2, 0x0);
         m290 = v213;
         m289 = t163;
        } else {
         m290 = m288;
         m289 = m287;
        }
        u32 m299;
        if (((m290 >> 9) & 1) != 0) {
         u32 t164 = (u32)(m289 | 0x200u);
         At<u32>(frame, 0x40) = t164;
         u32 m297;
         if ((u64)(u64)((frame + 0x40)) == r2) {
          m297 = t164;
         } else {
          u64 v214 = (u64)(s32)At<u32>((void*)r2, 0xA4);
          u32 m296;
          u32 m295;
          if ((u32)v214 != 0) {
           u64 t165 = (u64)(v214 << 4);
           u64 l27 = 0x0;
           for (;;) {
            u64 t166 = (u64)((u64)((u64)r2 + 0xA8) + l27);
            u64 t167 = (u64)((u64)(u64)((frame + 0x40)) + l27);
            u64 v215 = At<u64>((void*)t166, 0x0);
            u64 v216 = At<u64>((void*)t166, 0x8);
            At<u64>((void*)t167, 0xA8) = v215;
            At<u64>((void*)t167, 0xB0) = v216;
            if (t165 != (u64)((u64)l27 + 0x10)) {
             l27 = (u64)((u64)l27 + 0x10);
             continue;
            } else {
             break;
            }
           }
           u32 v217 = At<u32>((void*)r2, 0xA4);
           u32 v218 = At<u32>(frame, 0x40);
           m296 = v217;
           m295 = v218;
          } else {
           m296 = 0x0;
           m295 = t164;
          }
          At<u32>(frame, 0xE4) = m296;
          m297 = m295;
         }
         m299 = m297;
        } else {
         m299 = m289;
        }
        u32 v219 = (u32)At<u8>((void*)r2, 0x1);
        u32 m302;
        if (((v219 >> 7) & 1) != 0) {
         f32 v220 = At<f32>((void*)r2, 0x110);
         u32 t168 = (u32)(m299 | 0x8000u);
         At<u32>(frame, 0x40) = t168;
         At<f32>(frame, 0x150) = v220;
         m302 = t168;
        } else {
         m302 = m299;
        }
        m304 = m302;
       }
       u64 v221 = At<u64>(a1, 0x828);
       u64 v222 = At<u64>(a1, 0x988);
       u32 v223 = At<u32>(a1, 0x9B0);
       u64 t169 = (u64)((v221 == 0x0ull) ? (u64)((u64)v222 + 0xC) : (u64)((u64)v221 + 0xC));
       u32 t170 = (u32)(v223 & ~ m304);
       if ((u32)(v223 & (u32)~m304) != 0) {
        At<u64>(frame, 0x168) = 0x0;
        At<u64>(frame, 0x170) = 0x0;
        At<u64>(frame, 0x158) = 0x0;
        At<u64>(frame, 0x160) = 0x0;
        if (((t170 >> 0) & 1) != 0) {
         At<u32>(a1, 0xB1C) = 0x0;
         At<u64>(a1, 0xB0C) = 0x1;
         At<u64>(a1, 0xB14) = 0x100000000;
         u32 v224 = At<u32>(a1, 0xAC4);
         u32 t171 = (u32)(v224 | 0x1u);
         At<u64>(a1, 0xAFC) = 0x1FFFFFFFF;
         At<u64>(a1, 0xB04) = 0x0;
         At<u32>(a1, 0xB30) = 0xFFFFFFFF;
         u64 v225 = At<u64>((void*)m243, 0x0);
         u64 v226 = At<u64>((void*)m243, 0x8);
         At<u32>(a1, 0xAC4) = t171;
         At<u64>(a1, 0xB20) = v225;
         At<u64>(a1, 0xB28) = v226;
         if (((t170 >> 1) & 1) != 0) {
          goto tail37;
         }
        } else {
         if (!(((t170 >> 1) & 1) == 0)) {
          goto tail37;
         }
        }
        goto tail38;
        tail37:;
        {
         u32 v227 = At<u32>(a1, 0xAC4);
         u32 t172 = (u32)(v227 | 0x2u);
         At<u32>(a1, 0xAC4) = t172;
         At<u8>(a1, 0xAC8) = 0x2;
        }
        tail38:;
        if (((t170 >> 2) & 1) != 0) {
         u32 v228 = At<u32>(a1, 0xAC4);
         At<u8>(a1, 0xAC9) = 0x0;
         u32 t173 = (u32)(v228 | 0x4u);
         At<u32>(a1, 0xAC4) = t173;
         if (!(((t170 >> 3) & 1) == 0)) {
          goto tail39;
         }
        } else {
         if (((t170 >> 3) & 1) != 0) {
          goto tail39;
         }
        }
        goto tail40;
        tail39:;
        {
         u32 v229 = At<u32>(a1, 0xAC4);
         u32 t174 = (u32)(v229 | 0x8u);
         At<u32>(a1, 0xAC4) = t174;
         At<u64>(a1, 0xACC) = 0x400000001;
         At<u32>(a1, 0xAD4) = 0x1;
        }
        tail40:;
        if (((t170 >> 5) & 1) != 0) {
         u32 v230 = At<u32>(a1, 0xAC4);
         u32 t175 = (u32)(v230 | 0x20u);
         At<u32>(a1, 0xAC4) = t175;
         At<u32>(a1, 0xBAC) = 0x1;
        }
        if (((t170 >> 6) & 1) != 0) {
         u32 v231 = At<u32>(a1, 0xAC4);
         At<u64>(a1, 0xBB0) = m237;
         At<u64>(a1, 0xBB8) = v105;
         u32 t176 = (u32)(v231 | 0x40u);
         At<u32>(a1, 0xAC4) = t176;
        }
        if (((t170 >> 7) & 1) != 0) {
         u32 v232 = At<u32>(a1, 0xAC4);
         u32 t177 = (u32)(v232 | 0x80u);
         At<u32>(a1, 0xAC4) = t177;
         At<u32>(a1, 0xBC0) = 0x3F800000;
        }
        if (((t170 >> 8) & 1) != 0) {
         u32 v233 = At<u32>(a1, 0xAC4);
         At<u32>(a1, 0xBC4) = 0x0;
         u32 t178 = (u32)(v233 | 0x100u);
         At<u32>(a1, 0xAC4) = t178;
        }
        if (((t170 >> 10) & 1) != 0) {
         u32 v234 = At<u32>(a1, 0xAC4);
         At<u16>(a1, 0xB64) = 0xFF0F;
         u32 t179 = (u32)(v234 | 0x400u);
         At<u32>(a1, 0xAC4) = t179;
        }
        if (((t170 >> 4) & 1) != 0) {
         u32 v235 = At<u32>(a1, 0xAC4);
         u32 v236 = At<u32>(frame, 0x174);
         u32 t180 = (u32)(v235 | 0x10u);
         u64 v237 = At<u64>(frame, 0x164);
         u64 v238 = At<u64>(frame, 0x16C);
         At<u32>(a1, 0xAF4) = v236;
         At<u32>(a1, 0xAC4) = t180;
         At<u64>(a1, 0xAE4) = v237;
         At<u64>(a1, 0xAEC) = v238;
        }
        if (((t170 >> 11) & 1) != 0) {
         u32 v239 = At<u32>(a1, 0xAC4);
         u32 t181 = (u32)(v239 | 0x800u);
         At<u32>(a1, 0xAC4) = t181;
         At<u16>(a1, 0xAF8) = 0xFF00;
         At<u8>(a1, 0xAFA) = 0xFF;
        }
        if (((t170 >> 12) & 1) != 0) {
         u32 v240 = At<u32>(a1, 0xAC4);
         At<u64>(a1, 0xAD8) = 0x0;
         At<u32>(a1, 0xAE0) = 0x0;
         u32 t182 = (u32)(v240 | 0x1000u);
         At<u32>(a1, 0xAC4) = t182;
        }
        if (((t170 >> 13) & 1) != 0) {
         u32 v241 = At<u32>(a1, 0xAC4);
         At<u8>(a1, 0xAFB) = 0x0;
         u32 t183 = (u32)(v241 | 0x2000u);
         At<u32>(a1, 0xAC4) = t183;
        }
        if (((t170 >> 14) & 1) != 0) {
         u32 v242 = At<u32>(a1, 0xAC4);
         At<u32>(a1, 0xBD0) = 0x0;
         u32 t184 = (u32)(v242 | 0x4000u);
         u32 v243 = At<u32>(G_7101825398, 0);
         At<u32>(a1, 0xBC8) = v243;
         At<u32>(a1, 0xAC4) = t184;
         u32 v244 = At<u32>(G_710182EFB0, 0);
         At<u32>(a1, 0xBCC) = v244;
        }
        if (((t170 >> 9) & 1) != 0) {
         u32 v245 = At<u32>(a1, 0xAC4);
         At<u32>(a1, 0xB68) = 0x0;
         u32 t185 = (u32)(v245 | 0x200u);
         At<u32>(a1, 0xAC4) = t185;
        }
        if (((t170 >> 15) & 1) != 0) {
         u32 v246 = At<u32>(a1, 0xAC4);
         u32 t186 = (u32)(v246 | 0x8000u);
         At<u32>(a1, 0xAC4) = t186;
         At<u32>(a1, 0xBD4) = 0x3F800000;
        }
        u64 v247 = At<u64>((void*)t169, 0x0);
        u64 v248 = At<u64>((void*)t169, 0x8);
        At<u64>(a1, 0xBE0) = v248;
        At<u64>(a1, 0xBD8) = v247;
       }
       u64 v249 = At<u64>(frame, 0x60);
       u64 v250 = At<u64>(frame, 0x68);
       u32 v251 = At<u32>(frame, 0x78);
       At<u64>(a1, 0x9D0) = v249;
       At<u64>(a1, 0x9D8) = v250;
       u64 v252 = At<u64>(frame, 0x70);
       u64 v253 = At<u64>(frame, 0x30);
       At<u32>(a1, 0x9E8) = v251;
       At<u64>(a1, 0x9E0) = v252;
       u64 v254 = At<u64>(frame, 0x40);
       u64 v255 = At<u64>(frame, 0x48);
       At<u64>(a1, 0x9B0) = v254;
       At<u64>(a1, 0x9B8) = v255;
       u64 v256 = At<u64>(frame, 0x50);
       u64 v257 = At<u64>(frame, 0x58);
       At<u64>(a1, 0x9C0) = v256;
       At<u64>(a1, 0x9C8) = v257;
       u64 m350;
       if ((u64)((u64)a1 + 0x9B0) == (u64)(u64)((frame + 0x40))) {
        m350 = m237;
       } else {
        u32 v258 = At<u32>(frame, 0x7C);
        u64 m336;
        if (v258 == 0) {
         m336 = m237;
        } else {
         u64 t187 = (u64)(0xFFFFFFFFFFFFFFD0ull + (u64)(s64)(s32)v258 * (u64)(s64)(s32)0x30u);
         u64 t188 = (u64)(((unsigned __int128)(u64)t187 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
         u64 t189 = (u64)(t188 >> 5);
         u64 t190 = (u64)(0x30ull + t189 * 0x30ull);
         Pair2 p8 = Fn_memcpy((u64)((u64)a1 + 0x9F0), (u64)(u64)(frame + 0x80), t190, 0xFF0F, v105, m243);
         u64 r8 = p8.x;
         u64 y8 = p8.y;
         m336 = y8;
        }
        At<u32>(a1, 0x9EC) = v258;
        u32 v259 = (u32)At<u16>(frame, 0xE0);
        u32 v260 = At<u32>(frame, 0xE4);
        At<u16>(a1, 0xA50) = (u16)v259;
        u64 m343;
        if (v260 != 0) {
         u64 t191 = (u64)(s32)v260;
         u64 t192 = (u64)(t191 << 4);
         Pair2 p9 = Fn_memcpy((u64)((u64)a1 + 0xA58), (u64)(u64)(frame + 0xE8), t192, JUNK_X(3), JUNK_X(4), JUNK_X(5));
         u64 r9 = p9.x;
         u64 y9 = p9.y;
         m343 = y9;
        } else {
         m343 = m336;
        }
        At<u32>(a1, 0xA54) = v260;
        m350 = m343;
       }
       u64 v261 = At<u64>(frame, 0x138);
       u64 v262 = At<u64>(frame, 0x140);
       At<u64>(a1, 0xAA8) = v261;
       u64 v263 = At<u64>(frame, 0x148);
       u32 v264 = At<u32>(frame, 0x150);
       At<u64>(a1, 0xAB0) = v262;
       At<u32>(a1, 0xAC0) = v264;
       At<u64>(a1, 0xAB8) = v263;
       u64 v265 = At<u64>(frame, 0x128);
       u64 v266 = At<u64>(frame, 0x130);
       At<u64>(a1, 0xA98) = v265;
       At<u64>(a1, 0xAA0) = v266;
       u64 m380;
       if (!(((m304 >> 0) & 1) != 0)) {
        goto tail41;
       }
       {
        u32 v267 = At<u32>(a1, 0xAC4);
        At<u32>(a1, 0xAFC) = v251;
        u32 t193 = (u32)(v267 | 0x1u);
        At<u32>(a1, 0xAC4) = t193;
        u64 m364;
        u64 m371;
        if ((u64)((u64)a1 + 0xAC4) == (u64)(u64)((frame + 0x40))) {
         goto tail41;
        }
        {
         u32 v268 = At<u32>(frame, 0x7C);
         u64 m358;
         if (v268 == 0) {
          m358 = m350;
         } else {
          u64 t194 = (u64)(0xFFFFFFFFFFFFFFD0ull + (u64)(s64)(s32)v268 * (u64)(s64)(s32)0x30u);
          u64 t195 = (u64)(((unsigned __int128)(u64)t194 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
          u64 t196 = (u64)(t195 >> 5);
          u64 t197 = (u64)(0x30ull + t196 * 0x30ull);
          Pair2 p10 = Fn_memcpy((u64)((u64)a1 + 0xB04), (u64)(u64)(frame + 0x80), t197, JUNK_X(3), JUNK_X(4), JUNK_X(5));
          u64 r10 = p10.x;
          u64 y10 = p10.y;
          m358 = y10;
         }
         At<u32>(a1, 0xB00) = v268;
         if (((m304 >> 1) & 1) != 0) {
          m364 = m358;
          goto tail42;
         }
         m371 = m358;
         goto tail43;
        }
        tail42:;
        {
         u32 v269 = At<u32>(a1, 0xAC4);
         u32 t198 = (u32)(v269 | 0x2u);
         At<u32>(a1, 0xAC4) = t198;
         u32 v270 = (u32)At<u8>(frame, 0x44);
         At<u8>(a1, 0xAC8) = (u8)v270;
         m371 = m364;
        }
        tail43:;
        m380 = m371;
        goto tail44;
       }
       tail41:;
       {
        if (!(((m304 >> 1) & 1) == 0)) {
         u32 v271 = At<u32>(a1, 0xAC4);
         u32 t199 = (u32)(v271 | 0x2u);
         At<u32>(a1, 0xAC4) = t199;
         u32 v272 = (u32)At<u8>(frame, 0x44);
         At<u8>(a1, 0xAC8) = (u8)v272;
        }
        m380 = m350;
       }
       tail44:;
       if (((m304 >> 2) & 1) != 0) {
        u32 v273 = At<u32>(a1, 0xAC4);
        u32 t200 = (u32)(v273 | 0x4u);
        At<u32>(a1, 0xAC4) = t200;
        u32 v274 = (u32)At<u8>(frame, 0x45);
        At<u8>(a1, 0xAC9) = (u8)v274;
        if (!(((m304 >> 3) & 1) == 0)) {
         goto tail45;
        }
       } else {
        if (((m304 >> 3) & 1) != 0) {
         goto tail45;
        }
       }
       goto tail46;
       tail45:;
       {
        u32 v275 = At<u32>(a1, 0xAC4);
        u32 t201 = (u32)(v275 | 0x8u);
        u64 v276 = At<u64>((void*)m242, 0x0);
        At<u64>(a1, 0xACC) = v276;
        At<u32>(a1, 0xAC4) = t201;
        u32 v277 = At<u32>((void*)m242, 0x8);
        At<u32>(a1, 0xAD4) = v277;
       }
       tail46:;
       if (((m304 >> 5) & 1) != 0) {
        u32 v278 = At<u32>(a1, 0xAC4);
        u32 t202 = (u32)(v278 | 0x20u);
        At<u32>(a1, 0xAC4) = t202;
        u32 v279 = At<u32>(frame, 0x128);
        At<u32>(a1, 0xBAC) = v279;
       }
       if (((m304 >> 6) & 1) != 0) {
        u32 v280 = At<u32>(a1, 0xAC4);
        u32 t203 = (u32)(v280 | 0x40u);
        u64 v281 = At<u64>(frame, 0x28);
        At<u32>(a1, 0xAC4) = t203;
        u64 v282 = At<u64>((void*)v281, 0x0);
        u64 v283 = At<u64>((void*)v281, 0x8);
        At<u64>(a1, 0xBB0) = v282;
        At<u64>(a1, 0xBB8) = v283;
       }
       if (((m304 >> 7) & 1) != 0) {
        u32 v284 = At<u32>(a1, 0xAC4);
        u32 t204 = (u32)(v284 | 0x80u);
        f32 v285 = At<f32>(frame, 0x13C);
        At<u32>(a1, 0xAC4) = t204;
        At<f32>(a1, 0xBC0) = v285;
       }
       if (((m304 >> 8) & 1) != 0) {
        u32 v286 = At<u32>(a1, 0xAC4);
        u32 t205 = (u32)(v286 | 0x100u);
        At<u32>(a1, 0xAC4) = t205;
        u32 v287 = At<u32>(frame, 0x140);
        At<u32>(a1, 0xBC4) = v287;
       }
       if (((m304 >> 10) & 1) != 0) {
        u32 v288 = At<u32>(a1, 0xAC4);
        u32 t206 = (u32)(v288 | 0x400u);
        At<u32>(a1, 0xAC4) = t206;
        u32 v289 = (u32)At<u16>(frame, 0xE0);
        At<u16>(a1, 0xB64) = (u16)v289;
       }
       if (((m304 >> 4) & 1) != 0) {
        u32 v290 = At<u32>(a1, 0xAC4);
        u32 t207 = (u32)(v290 | 0x10u);
        u32 v291 = At<u32>(frame, 0x70);
        At<u32>(a1, 0xAF4) = v291;
        At<u32>(a1, 0xAC4) = t207;
        u64 v292 = At<u64>(frame, 0x60);
        u64 v293 = At<u64>(frame, 0x68);
        At<u64>(a1, 0xAE4) = v292;
        At<u64>(a1, 0xAEC) = v293;
       }
       if (((m304 >> 11) & 1) != 0) {
        u32 v294 = At<u32>(a1, 0xAC4);
        u32 t208 = (u32)(v294 | 0x800u);
        u32 v295 = (u32)At<u16>(frame, 0x74);
        At<u16>(a1, 0xAF8) = (u16)v295;
        At<u32>(a1, 0xAC4) = t208;
        u32 v296 = (u32)At<u8>(frame, 0x76);
        At<u8>(a1, 0xAFA) = (u8)v296;
       }
       if (((m304 >> 12) & 1) != 0) {
        u32 v297 = At<u32>(a1, 0xAC4);
        u32 t209 = (u32)(v297 | 0x1000u);
        u64 v298 = At<u64>(frame, 0x20);
        u64 v299 = At<u64>((void*)v298, 0x0);
        At<u32>(a1, 0xAC4) = t209;
        u32 v300 = At<u32>((void*)v298, 0x8);
        At<u64>(a1, 0xAD8) = v299;
        At<u32>(a1, 0xAE0) = v300;
       }
       if (((m304 >> 13) & 1) != 0) {
        u32 v301 = At<u32>(a1, 0xAC4);
        u32 t210 = (u32)(v301 | 0x2000u);
        At<u32>(a1, 0xAC4) = t210;
        u32 v302 = (u32)At<u8>(frame, 0x77);
        At<u8>(a1, 0xAFB) = (u8)v302;
       }
       if (((m304 >> 14) & 1) != 0) {
        u32 v303 = At<u32>(a1, 0xAC4);
        u32 t211 = (u32)(v303 | 0x4000u);
        u64 v304 = At<u64>(frame, 0x18);
        u64 v305 = At<u64>((void*)v304, 0x0);
        At<u32>(a1, 0xAC4) = t211;
        u32 v306 = At<u32>((void*)v304, 0x8);
        At<u64>(a1, 0xBC8) = v305;
        At<u32>(a1, 0xBD0) = v306;
       }
       u64 m401;
       if (((m304 >> 9) & 1) != 0) {
        u32 v307 = At<u32>(a1, 0xAC4);
        u32 t212 = (u32)(v307 | 0x200u);
        At<u32>(a1, 0xAC4) = t212;
        u64 m394;
        if ((u64)((u64)a1 + 0xAC4) == (u64)(u64)((frame + 0x40))) {
         m394 = m380;
        } else {
         u32 v308 = At<u32>(frame, 0xE4);
         u64 m388;
         if (v308 != 0) {
          u64 t213 = (u64)(s32)v308;
          u64 t214 = (u64)(t213 << 4);
          Pair2 p11 = Fn_memcpy((u64)((u64)a1 + 0xB6C), (u64)(u64)(frame + 0xE8), t214, JUNK_X(3), JUNK_X(4), JUNK_X(5));
          u64 r11 = p11.x;
          u64 y11 = p11.y;
          m388 = y11;
         } else {
          m388 = m380;
         }
         At<u32>(a1, 0xB68) = v308;
         m394 = m388;
        }
        m401 = m394;
       } else {
        m401 = m380;
       }
       if (((m304 >> 15) & 1) != 0) {
        u32 v309 = At<u32>(a1, 0xAC4);
        u32 t215 = (u32)(v309 | 0x8000u);
        f32 v310 = At<f32>(frame, 0x150);
        At<u32>(a1, 0xAC4) = t215;
        At<f32>(a1, 0xBD4) = v310;
       }
       u64 v311 = At<u64>((void*)t169, 0x0);
       u64 v312 = At<u64>((void*)t169, 0x8);
       At<u64>(a1, 0xBE0) = v312;
       At<u64>(a1, 0xBD8) = v311;
       m414 = v253;
       m410 = a1;
       m409 = m401;
      }
      u64 v313 = At<u64>((void*)m414, 0x0);
      u64 v314 = At<u64>((void*)m410, 0x6F0);
      u32 v315 = At<u32>((void*)m410, 0x6F8);
      u64 v316 = At<u64>((void*)v313, 0x8);
      u32 v317 = At<u32>((void*)v316, 0x1C);
      u64 m466;
      u64 m462;
      if ((v314 == v316) ? v315 == v317 : 0) {
       u64 v318 = At<u64>(frame, 0x38);
       m466 = v318;
       m462 = v316;
      } else {
       u64 v319 = At<u64>((void*)m410, 0x978);
       u64 v320 = At<u64>((void*)m410, 0x630);
       u8 t216 = __atomic_load_n((u8*)((u8*)v316 + 0x10C), __ATOMIC_ACQUIRE);
       if (!((((u32)t216 >> 0) & 1) == 0)) {
        goto tail47;
       }
       {
        Pair2 p12 = Fn_nn_os((u8*)v316 + 0x110, m409, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5));
        u64 r12 = p12.x;
        u64 y12 = p12.y;
        u8 t217 = __atomic_load_n((u8*)((u8*)v316 + 0x10C), __ATOMIC_ACQUIRE);
        u64 m432;
        if ((((u32)t217 >> 0) & 1) != 0) {
         m432 = y12;
         goto tail48;
        }
        {
         u64 r13 = Fn_7100460A08(v316, v320, (u8*)v316 + 0xB8);
         if (!((((u32)r13 >> 0) & 1) == 0)) {
          u64 t218 = (u64)(v320 + 0x7458ull);
          u32 t219 = (__atomic_store_n((u8*)((u8*)t218), 0x1, __ATOMIC_RELEASE), 0u);
          u32 v321 = At<u32>((void*)m410, 0x8);
          if (!(v321 != 0)) {
           u64 v322 = At<u64>((void*)m410, 0x978);
           if (!(v322 == 0)) {
            u32 v323 = (u32)At<u8>((void*)v322, 0x770);
            if (!(((v323 >> 0) & 1) == 0)) {
             u8 t220 = __atomic_load_n((u8*)((u8*)t218), __ATOMIC_ACQUIRE);
             if ((((u32)t220 >> 0) & 1) != 0) {
              u32 t221 = (__atomic_store_n((u8*)((u8*)t218), 0x0, __ATOMIC_RELEASE), 0u);
              Fn_71000CD8A4(m410);
             }
            }
           }
          }
          u32 t222 = (__atomic_store_n((u8*)((u8*)v316 + 0x10C), 0x1, __ATOMIC_RELEASE), 0u);
          At<u32>((void*)v316, 0xE0) = 0x0;
          u64 v324 = At<u64>((void*)v316, 0xE8);
          u64 m430;
          if (v324 != 0) {
           u64 v325 = At<u64>(G_710182C348, 0x10);
           u64 v326 = At<u64>(G_710182C348, 0);
           u64 t223 = (u64)(v324 - v326);
           u64 t224 = (u64)(t223 >> 17);
           u64 t225 = (u64)(t224 & 0x7FFFFFFFFFF8ull);
           u64 t226 = (u64)((u8*)v325) + t225;
           u64 v327 = At<u64>((void*)t226, 0x0);
           u64 v328 = At<u64>(G_710182C368, 0);
           u64 t227 = (u64)((v327 == 0x0ull) ? v328 : v327);
           u64 m428;
           if (t227 == 0) {
            m428 = v324;
           } else {
            u64 v329 = At<u64>((void*)t227, 0x0);
            u64 v330 = At<u64>((void*)v329, 0x30);
            Pair2 p16 = ((Pair2 (*)(u64, u64))v330)(t227, v324);
            u64 r16 = p16.x;
            u64 y16 = p16.y;
            m428 = y16;
           }
           m430 = m428;
          } else {
           m430 = v324;
          }
          At<u64>((void*)v316, 0xE0) = 0x0;
          At<u64>((void*)v316, 0xE8) = 0x0;
          m432 = m430;
          goto tail48;
         }
         Fn_nn_os_5((u8*)v316 + 0x110, 0x0);
         goto tail49;
        }
        tail48:;
        {
         Fn_nn_os_5((u8*)v316 + 0x110, m432);
         goto tail47;
        }
        tail49:;
        goto tail50;
       }
       tail47:;
       {
        u64 v331 = At<u64>((void*)v316, 0x8);
        u32 v332 = At<u32>((void*)v316, 0x14);
        u64 v333 = At<u64>(G_7101823710, 0);
        u64 v334 = At<u64>((void*)v333, 0x0);
        ((void (*)(void*, u64, u64, u64, u64, u64, f32))v334)((u8*)v319 + 0x28, v331, (u64)v332, JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_S(0));
       }
       tail50:;
       At<u64>((void*)m410, 0x6F0) = v316;
       u64 v335 = At<u64>(frame, 0x38);
       At<u32>((void*)m410, 0x6F8) = v317;
       u64 v336 = At<u64>((void*)v313, 0x8);
       m466 = v335;
       m462 = v336;
      }
      u64 v337 = At<u64>((void*)m466, 0x0);
      At<u64>(frame, 0x40) = v337;
      u64 v338 = At<u64>((void*)m462, 0x0);
      u64 v339 = At<u64>((void*)v338, 0x28);
      u64 r19 = ((u64 (*)(u64, void*, u64, void*, u64, u64, f32))v339)(m462, m410, v313, (frame + 0x40), JUNK_X(4), JUNK_X(5), JUNK_S(0));
      m468 = r19;
     }
     m478 = m468;
    }
    m488 = m478;
   }
   m498 = m488;
  }
  m515 = m498;
  goto tail51;
 }
 tail0:;
 {
  m515 = 0x0;
 }
 tail51:;
 u32 t228 = (u32)((u32)m515 & 0x1u);
 return t228;
}
