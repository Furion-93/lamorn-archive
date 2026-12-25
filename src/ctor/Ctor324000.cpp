// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_710064549C[] __asm__("g_710064549C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_71018827C0[] __asm__("g_71018827C0");
extern u8 G_7101882B60[] __asm__("g_7101882B60") __attribute__((aligned(8)));
extern u8 G_7101882B70[] __asm__("g_7101882B70") __attribute__((aligned(8)));
extern u8 G_7101882B78[] __asm__("g_7101882B78") __attribute__((aligned(8)));
extern u8 G_7101882CA0[] __asm__("g_7101882CA0");
extern u8 G_7101882FF8[] __asm__("g_7101882FF8") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
Pair2 Fn_7100324A60(u64, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_7100324A60");
void Fn_7100EC1864(void*) __asm__("Fn_7100EC1864");
Pair2 Fn_CurrentEntry(u64, u64, u64, u64, u64, u64, u64, u64) __asm__("_Z12CurrentEntryv");
Floats4f Fn_IndexFlagArrays_Reserve(u64, u64, u64, u64, u64, u64, u64, u64) __asm__("_ZN15IndexFlagArrays7ReserveEm");
Pair2 Fn_Init110880(void*, u64, u64, u64, u64, u64, u64, u64) __asm__("_Z10Init110880P9Obj110880Ph") NOCAPTURE;
u64 Fn__ZnamPKcPv(u64, void*, u64, u64, u64, u64, u64, u64) __asm__("_ZnamPKcPv");
Pair2 Fn___cxa_guard_acquire(void*, u64, u64, u64, u64, u64, u64, u64) __asm__("__cxa_guard_acquire");
Pair2 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj324000 {
 u32 mUnk00;  // 0x00
 u8 mPad4[0x4];
 u64 mUnk08;  // 0x08
 u8 mPad10[0x8];
 u64 mUnk18;  // 0x18
};

u32 Fn_7100324000(Obj324000* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100324000");

// 0x7100324000
u32 Fn_7100324000(Obj324000* self, u8* a1, u64 a2, f32 f0) {
 alignas(16) u8 frame[0xB0];
 u32 v0 = self->mUnk00;
 At<u64>(frame, 0x48) = a2;
 if (v0 == 0) {
  At<u32>(frame, 0x28) = 0x0;
 } else {
  At<u32>(frame, 0x28) = 0x0;
  At<void*>(frame, 0x18) = (u8*)a1 + 0x38;
  At<void*>(frame, 0x20) = (u8*)a1 + 0x28;
  u64 l1 = (u64)(u64)self;
  u64 l2 = (u64)(u64)a1;
  u64 l6 = 0x358;
  u64 l7 = 0xC47A0000;
  u64 l8 = 0x0;
  u64 l9 = 0x447A0000;
  u64 l10 = 0x1344B4AA;
  u64 l11 = 0x1;
  for (;;) {
   u64 v1 = self->mUnk08;
   f32 t0 = __builtin_bit_cast(f32, (u32)l7);
   u64 t1 = (u64)((u8*)v1) + (l8 << 2);
   u32 v2 = At<u32>((void*)t1, 0x0);
   At<u32>(frame, 0x2C) = v2;
   u64 v3 = self->mUnk18;
   At<u64>(frame, 0x30) = 0x0;
   At<u64>(frame, 0x38) = 0x0;
   u64 t2 = (u64)(v3 + (l8 << 3));
   f32 v4 = At<f32>((void*)t2, 0x0);
   f32 t3 = v4 + f0;
   f32 t4 = t3 + t0;
   f32 t5 = __builtin_bit_cast(f32, (u32)l9);
   f32 t6 = (t4 >= 0.0f) ? t5 : t3;
   At<f32>((void*)t2, 0x0) = t6;
   u64 v5 = (u64)(s32)At<u32>(a1, 0xA8);
   u32 v6 = At<u32>(frame, 0x2C);
   u64 v7 = At<u64>(a1, 0xB0);
   u64 m6;
   if ((s32)(u32)v5 < (s32)0x1u) {
    m6 = v7;  // cold
   } else {
    u64 t7 = (u64)(v5 & 0x3FFFFFFFFFFFFFFFull);
    u64 m0;
    u64 l12 = v7;
    u64 l14 = t7;
    for (;;) {
     u64 t8 = (u64)(l14 >> 1);
     u64 t9 = (u64)&((f32*)(l12))[t8];
     u64 t10 = (u64)(~t8);
     u64 t11 = (u64)(l14 + t10);
     u32 v8 = At<u32>((void*)t9, 0x0);
     u64 t12 = (u64)((v8 < v6) ? t11 : t8);
     u64 t13 = (u64)((v8 < v6) ? (u64)((u64)t9 + 0x4) : l12);
     if ((s64)t12 > (s64)0x0ull) {
      u64 nl12 = t13;
      u64 nl14 = t12;
      l12 = nl12;
      l14 = nl14;
      continue;
     } else {
      m0 = t13;
      break;
     }
    }
    m6 = m0;
   }
   u32 v9 = At<u32>(a1, 0xF8);
   u64 t14 = (u64)&((f32*)(v7))[v5];
   u32 m19;
   if ((u8*)m6 == (u8*)t14) {
    m19 = v9;
   } else {
    u32 v10 = At<u32>((void*)m6, 0x0);
    u32 m16;
    if (v10 <= v6) {
     u64 v11 = At<u64>(a1, 0xC0);  // cold
     u32 m13;  // cold
     if (v11 == 0) {  // cold
      m13 = v9;  // cold
     } else {
      u64 t15 = (u64)(m6 - v7);  // cold
      u64 t16 = (u64)((u8*)v11) + t15;  // cold
      u32 v12 = At<u32>((void*)t16, 0x0);  // cold
      u32 t17 = (u32)(v12 + v9);  // cold
      m13 = t17;  // cold
     }
     m16 = m13;  // cold
    } else {
     m16 = v9;
    }
    m19 = m16;
   }
   u64 v13 = (u64)(s32)At<u32>(a1, 0xD0);
   u64 v14 = At<u64>(a1, 0xD8);
   u64 m29;
   u64 m27;
   u64 m26;
   u64 m31;
   if ((s32)(u32)v13 < (s32)0x1u) {
    m29 = v14;  // cold
    m27 = l2;  // cold
    m26 = l1;  // cold
    m31 = JUNK_X(2);  // cold
   } else {
    u64 t18 = (u64)(v13 & 0x3FFFFFFFFFFFFFFFull);
    u64 m23;
    u32 m21;
    void* m20;
    u64 m25;
    u64 l16 = t18;
    u64 l17 = v14;
    for (;;) {
     u64 t19 = (u64)(l16 >> 1);
     u64 t20 = (u64)(l17 + (t19 << 2));
     u64 t21 = (u64)(~t19);
     u64 t22 = (u64)(l16 + t21);
     u32 v15 = At<u32>((void*)t20, 0x0);
     u64 t23 = (u64)((v15 < v6) ? t22 : t19);
     u64 t24 = (u64)((v15 < v6) ? (u64)((u64)t20 + 0x4) : l17);
     if ((s64)t23 > (s64)0x0ull) {
      u64 nl16 = t23;
      u64 nl17 = t24;
      l16 = nl16;
      l17 = nl17;
      continue;
     } else {
      m23 = t24;
      m21 = v15;
      m20 = (u8*)t20 + 0x4;
      m25 = t21;
      break;
     }
    }
    m29 = m23;
    m27 = (u64)m21;
    m26 = (u64)(u64)m20;
    m31 = m25;
   }
   u64 t25 = (u64)&((f32*)(v14))[v13];
   u32 m34;
   u64 m38;
   u64 m39;
   u64 m40;
   u64 m36;
   u64 m37;
   if ((u8*)m29 == (u8*)t25) {
    goto tail0;
   }
   {
    u32 v16 = At<u32>((void*)m29, 0x0);
    if (!(v16 <= v6)) {
     goto tail0;
    }
    u64 v17 = At<u64>(a1, 0xE8);
    u32 m32;
    if (v17 == 0) {
     m32 = 0x0;
    } else {
     u64 t26 = (u64)(m29 - v14);
     u64 t27 = (u64)((u8*)v17) + t26;
     u32 v18 = At<u32>((void*)t27, 0x0);
     m32 = v18;
    }
    m34 = m32;
    m38 = 0x447A0000;
    m39 = 0x1344B4AA;
    m40 = 0x1;
    m36 = 0x358;
    m37 = 0xC47A0000;
    goto tail1;
   }
   tail0:;
   {
    m34 = 0x0;
    m38 = l9;
    m39 = l10;
    m40 = l11;
    m36 = l6;
    m37 = l7;
   }
   tail1:;
   u64 m759;
   u64 m787;
   u64 m760;
   u64 m788;
   u64 m772;
   u64 m800;
   u64 m774;
   u64 m802;
   u64 m778;
   u64 m806;
   u64 m779;
   u64 m807;
   u64 m780;
   u64 m808;
   if (m19 > m34) {
    At<u32>((void*)t2, 0x0) = (u32)m38;  // cold
    At<u8>((void*)t2, 0x6) = 0x0;  // cold
    m759 = m26;  // cold
    m760 = m27;  // cold
    m772 = m36;  // cold
    m774 = m37;  // cold
    m778 = m38;  // cold
    m779 = m39;  // cold
    m780 = m40;  // cold
    goto tail2;  // cold
   }
   {
    u64 m731;
    u64 m703;
    u64 m732;
    u64 m704;
    u64 m744;
    u64 m716;
    u64 m746;
    u64 m718;
    u64 m750;
    u64 m722;
    u64 m751;
    u64 m723;
    u64 m752;
    u64 m724;
    if (v6 == (u32)m39) {
     m703 = m26;
     m704 = m27;
     m716 = m36;
     m718 = m37;
     m722 = m38;
     m723 = m39;
     m724 = m40;
     goto tail3;
    }
    {
     u32 v19 = (u32)At<u8>(a1, 0x165);
     if (v19 != 0) {
      m703 = m26;
      m704 = m27;
      m716 = m36;
      m718 = m37;
      m722 = m38;
      m723 = m39;
      m724 = m40;
      goto tail3;
     }
     u64 v20 = (u64)(s32)At<u32>(a1, 0x128);
     u64 v21 = At<u64>(a1, 0x130);
     u64 m49;
     u64 m47;
     u64 m50;
     u64 m51;
     u64 m52;
     u64 m48;
     if ((s32)(u32)v20 < (s32)0x1u) {
      m49 = v21;  // cold
      m47 = m26;  // cold
      m50 = m31;  // cold
      m51 = JUNK_X(3);  // cold
      m52 = JUNK_X(4);  // cold
      m48 = m27;  // cold
     } else {
      u64 t28 = (u64)(v20 & 0x3FFFFFFFFFFFFFFFull);
      u64 m43;
      u64 m41;
      void* m44;
      u32 m45;
      u64 m46;
      u64 m42;
      u64 l19 = t28;
      u64 l21 = v21;
      for (;;) {
       u64 t29 = (u64)(l19 >> 1);
       u64 t30 = (u64)(l21 + (t29 << 2));
       u64 t31 = (u64)(~t29);
       u64 t32 = (u64)(l19 + t31);
       u32 v22 = At<u32>((void*)t30, 0x0);
       u64 t33 = (u64)((v22 < v6) ? t32 : t29);
       u64 t34 = (u64)((v22 < v6) ? (u64)((u64)t30 + 0x4) : l21);
       if ((s64)t33 > (s64)0x0ull) {
        u64 nl19 = t33;
        u64 nl21 = t34;
        l19 = nl19;
        l21 = nl21;
        continue;
       } else {
        m43 = t34;
        m41 = t33;
        m44 = (u8*)t30 + 0x4;
        m45 = v22;
        m46 = t31;
        m42 = t29;
        break;
       }
      }
      m49 = m43;
      m47 = m41;
      m50 = (u64)(u64)m44;
      m51 = (u64)m45;
      m52 = m46;
      m48 = m42;
     }
     u64 t35 = (u64)(v21 + (v20 << 2));
     u64 m675;
     u64 m676;
     u64 m688;
     u64 m690;
     u64 m694;
     u64 m695;
     u64 m696;
     if ((u8*)m49 == (u8*)t35) {
      goto tail5;
     }
     {
      u32 v23 = At<u32>((void*)m49, 0x0);
      if (!(v23 <= v6)) {
       goto tail5;
      }
      u64 v24 = At<u64>(a1, 0x140);
      u32 m53;
      u32 m57;
      if (v24 == 0) {
       goto tail5;
      } else {
       u64 t36 = (u64)(m49 - v21);
       u64 t37 = (u64)(v24 + (t36 << 1));
       u32 v25 = (u32)At<u8>((void*)t37, 0x4);
       m53 = v25;
       goto tail7;
      }
      tail7:;
      {
       u32 t38 = (u32)(m53 & 0xFFu);
       if (t38 != 0x3u) {
        u32 t39 = (u32)(s8)m53;  // cold
        if (t39 != 0x1u) {  // cold
         if (!(t39 != 0x2u)) {  // cold
          At<u32>(frame, 0x28) = 0x1;  // cold
          m703 = (u64)m53;  // cold
          m704 = m48;  // cold
          m716 = m36;  // cold
          m718 = m37;  // cold
          m722 = m38;  // cold
          m723 = m39;  // cold
          m724 = m40;  // cold
          goto tail3;  // cold
         }
         if (!(t39 != 0)) {  // cold
          m703 = (u64)m53;  // cold
          m704 = m48;  // cold
          m716 = m36;  // cold
          m718 = m37;  // cold
          m722 = m38;  // cold
          m723 = m39;  // cold
          m724 = m40;  // cold
          goto tail3;  // cold
         }
        } else {
         At<u8>((void*)t2, 0x6) = 0x0;  // cold
         At<u32>((void*)t2, 0x0) = 0x0;  // cold
         At<u16>((void*)t2, 0x4) = 0x101;  // cold
         At<u32>(frame, 0x28) = 0x1;  // cold
        }
       } else {
        At<u16>((void*)t2, 0x4) = (u16)(u32)m40;
        At<u8>((void*)t2, 0x6) = 0x0;
       }
       m57 = m53;
      }
      m675 = (u64)m57;
      m676 = m48;
      m688 = m36;
      m690 = m37;
      m694 = m38;
      m695 = m39;
      m696 = m40;
      goto tail9;
     }
     tail5:;
     {
      u64 m74;
      u32 m91;
      u64 m72;
      u64 m83;
      u64 m73;
      u64 m84;
      u64 m66;
      u64 m67;
      if ((s32)(u32)v5 < (s32)0x1u) {
       if (!((u8*)v7 == (u8*)t14)) {  // cold
        m74 = v7;  // cold
        m72 = m47;  // cold
        m73 = m48;  // cold
        goto tail10;  // cold
       }
       m66 = m47;  // cold
       m67 = m48;  // cold
      } else {
       u64 t40 = (u64)(v5 & 0x3FFFFFFFFFFFFFFFull);
       u64 m62;
       u32 m60;
       u64 m61;
       u64 l23 = v7;
       u64 l24 = t40;
       for (;;) {
        u64 t41 = (u64)(l24 >> 1);
        u64 t42 = (u64)(l23 + (t41 << 2));
        u64 t43 = (u64)(~t41);
        u64 t44 = (u64)(l24 + t43);
        u32 v26 = At<u32>((void*)t42, 0x0);
        u64 t45 = (u64)((v26 < v6) ? t44 : t41);
        u64 t46 = (u64)((v26 < v6) ? (u64)((u64)t42 + 0x4) : l23);
        if ((s64)t45 > (s64)0x0ull) {
         u64 nl23 = t46;
         u64 nl24 = t45;
         l23 = nl23;
         l24 = nl24;
         continue;
        } else {
         m62 = t46;
         m60 = v26;
         m61 = t43;
         break;
        }
       }
       if (!((u8*)m62 == (u8*)t14)) {
        m74 = m62;
        m72 = (u64)m60;
        m73 = m61;
        goto tail10;
       }
       m66 = (u64)m60;
       m67 = m61;
      }
      m91 = v9;
      m83 = m66;
      m84 = m67;
      goto tail11;
      tail10:;
      {
       u32 v27 = At<u32>((void*)m74, 0x0);
       u32 m82;
       if (v27 <= v6) {
        u64 v28 = At<u64>(a1, 0xC0);  // cold
        u32 m79;  // cold
        if (v28 == 0) {  // cold
         m79 = v9;  // cold
        } else {
         u64 t47 = (u64)(m74 - v7);  // cold
         u64 t48 = (u64)((u8*)v28) + t47;  // cold
         u32 v29 = At<u32>((void*)t48, 0x0);  // cold
         u32 t49 = (u32)(v29 + v9);  // cold
         m79 = t49;  // cold
        }
        m82 = m79;  // cold
       } else {
        m82 = v9;
       }
       m91 = m82;
       m83 = m72;
       m84 = m73;
      }
      tail11:;
      u64 m103;
      u32 m117;
      u64 m125;
      u64 m126;
      u64 m127;
      u64 m123;
      u64 m124;
      if ((s32)(u32)v13 < (s32)0x1u) {
       if ((u8*)v14 == (u8*)t25) {  // cold
        goto tail13;  // cold
       } else {
        m103 = v14;  // cold
        goto tail12;  // cold
       }
       tail13:;
       {
       }
      } else {
       u64 t50 = (u64)(v13 & 0x3FFFFFFFFFFFFFFFull);
       u64 m92;
       u64 l26 = v14;
       u64 l27 = t50;
       for (;;) {
        u64 t51 = (u64)(l27 >> 1);
        u64 t52 = (u64)(l26 + (t51 << 2));
        u64 t53 = (u64)(~t51);
        u64 t54 = (u64)(l27 + t53);
        u32 v30 = At<u32>((void*)t52, 0x0);
        u64 t55 = (u64)((v30 < v6) ? t54 : t51);
        u64 t56 = (u64)((v30 < v6) ? (u64)((u64)t52 + 0x4) : l26);
        if ((s64)t55 > (s64)0x0ull) {
         u64 nl26 = t56;
         u64 nl27 = t55;
         l26 = nl26;
         l27 = nl27;
         continue;
        } else {
         m92 = t56;
         break;
        }
       }
       if ((u8*)m92 == (u8*)t25) {
        goto tail15;
       } else {
        m103 = m92;
        goto tail12;
       }
       tail15:;
       {
       }
      }
      m117 = 0x0;
      m125 = m38;
      m126 = m39;
      m127 = m40;
      m123 = m36;
      m124 = m37;
      goto tail17;
      tail12:;
      {
       u32 v31 = At<u32>((void*)m103, 0x0);
       u32 m110;
       u64 m114;
       u64 m115;
       u64 m116;
       u64 m112;
       u64 m113;
       if (v31 <= v6) {
        u64 v32 = At<u64>(a1, 0xE8);  // cold
        u32 m109;  // cold
        if (v32 == 0) {  // cold
         m109 = 0x0;  // cold
        } else {
         u64 t57 = (u64)(m103 - v14);  // cold
         u64 t58 = (u64)((u8*)v32) + t57;  // cold
         u32 v33 = At<u32>((void*)t58, 0x0);  // cold
         m109 = v33;  // cold
        }
        m110 = m109;  // cold
        m114 = 0x447A0000;  // cold
        m115 = 0x1344B4AA;  // cold
        m116 = 0x1;  // cold
        m112 = 0x358;  // cold
        m113 = 0xC47A0000;  // cold
       } else {
        m110 = 0x0;
        m114 = m38;
        m115 = m39;
        m116 = m40;
        m112 = m36;
        m113 = m37;
       }
       m117 = m110;
       m125 = m114;
       m126 = m115;
       m127 = m116;
       m123 = m112;
       m124 = m113;
      }
      tail17:;
      if (m91 > m117) {
       m703 = m83;
       m704 = m84;
       m716 = m123;
       m718 = m124;
       m722 = m125;
       m723 = m126;
       m724 = m127;
       goto tail3;
      }
      u64 v34 = (u64)(s32)At<u32>(a1, 0x28);
      u64 v35 = At<u64>(a1, 0x30);
      u64 m134;
      if ((s32)(u32)v34 < (s32)0x1u) {
       m134 = v35;  // cold
      } else {
       u64 t59 = (u64)(v34 & 0x3FFFFFFFFFFFFFFFull);
       u64 m128;
       u64 l29 = v35;
       u64 l30 = t59;
       for (;;) {
        u64 t60 = (u64)(l30 >> 1);
        u64 t61 = (u64)(l29 + (t60 << 2));
        u64 t62 = (u64)(~t60);
        u64 t63 = (u64)(l30 + t62);
        u32 v36 = At<u32>((void*)t61, 0x0);
        u64 t64 = (u64)((v36 < v6) ? t63 : t60);
        u64 t65 = (u64)((v36 < v6) ? (u64)((u64)t61 + 0x4) : l29);
        if ((s64)t64 > (s64)0x0ull) {
         u64 nl29 = t65;
         u64 nl30 = t64;
         l29 = nl29;
         l30 = nl30;
         continue;
        } else {
         m128 = t65;
         break;
        }
       }
       m134 = m128;
      }
      u64 t66 = (u64)(v35 + (v34 << 2));
      u64 m651;
      u64 m652;
      u64 m668;
      if ((u8*)m134 == (u8*)t66) {
       goto tail18;
      }
      {
       u32 v37 = At<u32>((void*)m134, 0x0);
       if (!(v37 <= v6)) {
        goto tail18;
       }
       u64 v38 = At<u64>(a1, 0x40);
       u32 m187;
       u32 m210;
       u64 m188;
       u64 m211;
       if (v38 == 0) {
        goto tail18;
       } else {
        u64 t67 = (u64)(m134 - v35);
        u64 t68 = (u64)((s64)t67 >> 2);
        u64 t69 = (u64)(t68 + (t68 << 2));
        u64 t70 = (u64)(v38 + t69);
        u32 v39 = (u32)At<u8>((void*)t70, 0x2);
        u32 m144;
        u32 m167;
        u64 m145;
        u64 m168;
        if (!(v39 == 0)) {
         u32 v42 = (u32)At<u8>((void*)t70, 0x3);
         m144 = v42;
         m145 = m84;
         goto tail21;
        }
        {
         u64 v40 = At<u64>(frame, 0x48);
         Pair2 p0 = Fn_Init110880((frame + 0x2C), v40, m50, m51, m52, m125, m126, m127);
         u64 r0 = p0.x;
         u64 y0 = p0.y;
         At<u8>((void*)t70, 0x2) = 0x1;
         u32 v41 = (u32)At<u8>((void*)t70, 0x4);
         At<u8>((void*)t70, 0x3) = (u8)(u32)r0;
         if (v41 != (u32)(u8)(u32)r0) {
          At<u8>((void*)t70, 0x4) = (u8)(u32)r0;
          At<u8>((void*)t70, 0x1) = 0x1;
          m144 = (u32)r0;
          m145 = y0;
          goto tail21;
         }
         m167 = (u32)r0;
         m168 = y0;
         goto tail22;
        }
        tail21:;
        {
         m167 = m144;
         m168 = m145;
        }
        tail22:;
        m187 = m167;
        m188 = m168;
        goto tail20;
       }
       tail20:;
       {
        u32 t71 = (u32)(m187 & 0xFFu);
        if (t71 != 0x3u) {
         u32 t72 = (u32)(s8)m187;  // cold
         if (t72 != 0x1u) {  // cold
          if (!(t72 != 0x2u)) {  // cold
           At<u32>(frame, 0x28) = 0x1;  // cold
           m703 = (u64)m187;  // cold
           m704 = m188;  // cold
           m716 = 0x358;  // cold
           m718 = 0xC47A0000;  // cold
           m722 = 0x447A0000;  // cold
           m723 = 0x1344B4AA;  // cold
           m724 = 0x1;  // cold
           goto tail3;  // cold
          }
          if (!(t72 != 0)) {  // cold
           m703 = (u64)m187;  // cold
           m704 = m188;  // cold
           m716 = 0x358;  // cold
           m718 = 0xC47A0000;  // cold
           m722 = 0x447A0000;  // cold
           m723 = 0x1344B4AA;  // cold
           m724 = 0x1;  // cold
           goto tail3;  // cold
          }
         } else {
          At<u8>((void*)t2, 0x6) = 0x0;  // cold
          At<u32>((void*)t2, 0x0) = 0x0;  // cold
          At<u16>((void*)t2, 0x4) = 0x101;  // cold
          At<u32>(frame, 0x28) = 0x1;  // cold
         }
        } else {
         At<u16>((void*)t2, 0x4) = 0x1;
         At<u8>((void*)t2, 0x6) = 0x0;
        }
        m210 = m187;
        m211 = m188;
       }
       m651 = (u64)m210;
       m652 = m211;
       m668 = 0x1;
       goto tail24;
      }
      tail18:;
      {
       u32 v43 = (u32)At<u8>(a1, 0x166);
       if (v43 == 0) {
        m703 = m83;
        m704 = m84;
        m716 = m123;
        m718 = m124;
        m722 = m125;
        m723 = m126;
        m724 = m127;
        goto tail3;
       }
       u64 v44 = At<u64>(frame, 0x48);
       u32 v45 = At<u32>((void*)v44, 0x4);
       u64 m230;
       u64 m231;
       u64 m241;
       u64 m242;
       u64 m243;
       u64 m244;
       u64 m245;
       u64 m246;
       if (((v45 >> 31) & 1) != 0) {
        goto tail25;  // cold
       }
       {
        u32 v46 = At<u32>(G_7101882B70, 0);
        if ((s32)v46 <= (s32)v45) {
         goto tail25;  // cold
        }
        u64 v47 = At<u64>(G_7101882B78, 0);
        u64 t73 = (u64)(v47 + (u64)(u64)(u32)v45 * (u64)(u64)(u32)0x14u);
        m230 = t73;
        m231 = m84;
        m241 = m50;
        m242 = m51;
        m243 = m52;
        m244 = m125;
        m245 = m126;
        m246 = m127;
        goto tail26;
       }
       tail25:;
       {
        Pair2 p1 = Fn_CurrentEntry(m83, m84, m50, m51, m52, m125, m126, m127);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        m230 = r1;
        m231 = y1;
        m241 = JUNK_X(2);
        m242 = JUNK_X(3);
        m243 = JUNK_X(4);
        m244 = JUNK_X(5);
        m245 = JUNK_X(6);
        m246 = 0x1;
       }
       tail26:;
       u64 v48 = At<u64>(G_7101882B60, 0x8);
       u64 v49 = (u64)(s32)At<u32>(G_7101882B60, 0);
       u64 m316;
       u64 m399;
       u64 m398;
       u64 m400;
       u64 m401;
       u64 m402;
       u64 m403;
       u64 m404;
       u64 m388;
       if ((u32)v49 == 0) {
        m316 = v48;  // cold
        goto tail27;  // cold
       }
       {
        u32 v50 = At<u32>((void*)m230, 0x0);
        u64 t74 = (u64)((u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)(u32)m123);
        u64 m306;
        u64 m307;
        u64 m308;
        u64 m309;
        u64 m310;
        u64 m296;
        u8* l33 = (u8*)(v48);
        u8* e32 = (u8*)((u64)(l33 + (t74)));
        for (;;) {
         u32 v51 = At<u32>(l33, 0x0);
         if (v50 != v51) {
          if (l33 + 0x358 != e32) {  // cold
           u8* nl33 = l33 + 0x358;  // cold
           l33 = nl33;  // cold
           continue;
          } else {
           u8 t76 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);  // cold
           u64 m260;  // cold
           u64 m283;  // cold
           u64 m261;  // cold
           u64 m284;  // cold
           u64 m262;  // cold
           u64 m285;  // cold
           u64 m263;  // cold
           u64 m286;  // cold
           u64 m264;  // cold
           u64 m287;  // cold
           u64 m250;  // cold
           u64 m273;  // cold
           if (!((((u32)t76 >> 0) & 1) == 0)) {  // cold
            m260 = m241;  // cold
            m261 = m242;  // cold
            m262 = m243;  // cold
            m263 = m244;  // cold
            m264 = m245;  // cold
            m250 = m231;  // cold
            goto tail28;  // cold
           }
           {
            Pair2 p2 = Fn___cxa_guard_acquire(G_7101882FF8, m231, m241, m242, m243, m244, m245, m246);  // cold
            u64 r2 = p2.x;  // cold
            u64 y2 = p2.y;  // cold
            if ((u32)r2 == 0) {  // cold
             m260 = JUNK_X(2);  // cold
             m261 = JUNK_X(3);  // cold
             m262 = JUNK_X(4);  // cold
             m263 = JUNK_X(5);  // cold
             m264 = JUNK_X(6);  // cold
             m250 = y2;  // cold
             goto tail28;  // cold
            }
            Fn_7100EC1864(G_7101882CA0);  // cold
            Fn_7100015B50(G_710064549C, G_7101882CA0, G_71017725E0);  // cold
            Pair2 p5 = Fn___cxa_guard_release(G_7101882FF8);  // cold
            u64 y5 = p5.y;  // cold
            m283 = JUNK_X(2);  // cold
            m284 = JUNK_X(3);  // cold
            m285 = JUNK_X(4);  // cold
            m286 = JUNK_X(5);  // cold
            m287 = JUNK_X(6);  // cold
            m273 = y5;  // cold
            goto tail29;  // cold
           }
           tail28:;
           {
            m283 = m260;  // cold
            m284 = m261;  // cold
            m285 = m262;  // cold
            m286 = m263;  // cold
            m287 = m264;  // cold
            m273 = m250;  // cold
           }
           tail29:;
           m306 = m283;  // cold
           m307 = m284;  // cold
           m308 = m285;  // cold
           m309 = m286;  // cold
           m310 = m287;  // cold
           m296 = m273;  // cold
           break;
          }
         } else {
          m316 = (u64)l33;
          goto tail27;
         }
        }
        m399 = (u64)(u64)G_7101882CA0;
        m398 = m306;
        m400 = m307;
        m401 = m308;
        m402 = m309;
        m403 = m310;
        m404 = 0x1;
        m388 = m296;
        goto tail30;
       }
       tail27:;
       {
        u64 t77 = (u64)(v48 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)(u32)m123);
        u64 m375;
        u64 m374;
        u64 m376;
        u64 m377;
        u64 m378;
        u64 m379;
        u64 m380;
        u64 m364;
        if ((u8*)t77 == (u8*)m316) {
         u8 t78 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);  // cold
         u64 m328;  // cold
         u64 m351;  // cold
         u64 m329;  // cold
         u64 m352;  // cold
         u64 m330;  // cold
         u64 m353;  // cold
         u64 m331;  // cold
         u64 m354;  // cold
         u64 m332;  // cold
         u64 m355;  // cold
         u64 m318;  // cold
         u64 m341;  // cold
         if (!((((u32)t78 >> 0) & 1) == 0)) {  // cold
          m328 = m241;  // cold
          m329 = m242;  // cold
          m330 = m243;  // cold
          m331 = m244;  // cold
          m332 = m245;  // cold
          m318 = m231;  // cold
          goto tail31;  // cold
         }
         {
          Pair2 p6 = Fn___cxa_guard_acquire(G_7101882FF8, m231, m241, m242, m243, m244, m245, m246);  // cold
          u64 r6 = p6.x;  // cold
          u64 y6 = p6.y;  // cold
          if ((u32)r6 == 0) {  // cold
           m328 = JUNK_X(2);  // cold
           m329 = JUNK_X(3);  // cold
           m330 = JUNK_X(4);  // cold
           m331 = JUNK_X(5);  // cold
           m332 = JUNK_X(6);  // cold
           m318 = y6;  // cold
           goto tail31;  // cold
          }
          Fn_7100EC1864(G_7101882CA0);  // cold
          Fn_7100015B50(G_710064549C, G_7101882CA0, G_71017725E0);  // cold
          Pair2 p9 = Fn___cxa_guard_release(G_7101882FF8);  // cold
          u64 y9 = p9.y;  // cold
          m351 = JUNK_X(2);  // cold
          m352 = JUNK_X(3);  // cold
          m353 = JUNK_X(4);  // cold
          m354 = JUNK_X(5);  // cold
          m355 = JUNK_X(6);  // cold
          m341 = y9;  // cold
          goto tail32;  // cold
         }
         tail31:;
         {
          m351 = m328;  // cold
          m352 = m329;  // cold
          m353 = m330;  // cold
          m354 = m331;  // cold
          m355 = m332;  // cold
          m341 = m318;  // cold
         }
         tail32:;
         m375 = (u64)(u64)G_7101882CA0;  // cold
         m374 = m351;  // cold
         m376 = m352;  // cold
         m377 = m353;  // cold
         m378 = m354;  // cold
         m379 = m355;  // cold
         m380 = 0x1;  // cold
         m364 = m341;  // cold
        } else {
         m375 = m316;
         m374 = m241;
         m376 = m242;
         m377 = m243;
         m378 = m244;
         m379 = m245;
         m380 = m246;
         m364 = m231;
        }
        m399 = m375;
        m398 = m374;
        m400 = m376;
        m401 = m377;
        m402 = m378;
        m403 = m379;
        m404 = m380;
        m388 = m364;
       }
       tail30:;
       u64 v52 = (u64)(s32)At<u32>((void*)m399, 0x70);
       u64 v53 = At<u64>((void*)m399, 0x78);
       u32 v54 = At<u32>(frame, 0x2C);
       u64 m418;
       if ((s32)(u32)v52 < (s32)0x1u) {
        m418 = v53;  // cold
       } else {
        u64 t79 = (u64)(v52 & 0x3FFFFFFFFFFFFFFFull);
        u64 m412;
        u64 l34 = t79;
        u64 l36 = v53;
        for (;;) {
         u64 t80 = (u64)(l34 >> 1);
         u64 t81 = (u64)(l36 + (t80 << 2));
         u64 t82 = (u64)(~t80);
         u64 t83 = (u64)(l34 + t82);
         u32 v55 = At<u32>((void*)t81, 0x0);
         u64 t84 = (u64)((v55 < v54) ? t83 : t80);
         u64 t85 = (u64)((v55 < v54) ? (u64)((u64)t81 + 0x4) : l36);
         if ((s64)t84 > (s64)0x0ull) {
          u64 nl34 = t84;
          u64 nl36 = t85;
          l34 = nl34;
          l36 = nl36;
          continue;
         } else {
          m412 = t85;
          break;
         }
        }
        m418 = m412;
       }
       u64 t86 = (u64)(v53 + (v52 << 2));
       u64 m421;
       if ((u8*)m418 == (u8*)t86) {
        goto tail33;
       }
       {
        u32 v56 = At<u32>((void*)m418, 0x0);
        if (!(v54 >= v56)) {
         goto tail33;
        }
        m421 = m418;
        goto tail34;
       }
       tail33:;
       {
        m421 = t86;
       }
       tail34:;
       u64 v57 = At<u64>((void*)m399, 0x140);
       u64 t87 = (u64)(m421 - v53);
       u64 t88 = (u64)(v57 + (t87 << 2));
       u64 t89 = (u64)(((u8*)m421 == (u8*)t86) ? (u64)(u64)G_71018827C0 : t88);
       u64 v58 = At<u64>((void*)t89, 0x0);
       u64 m422;
       u64 m433;
       u64 m434;
       u64 m435;
       u64 m436;
       u64 m437;
       u64 m438;
       u64 m423;
       if (v58 == 0) {
        m422 = v58;
        m433 = m398;
        m434 = m400;
        m435 = m401;
        m436 = m402;
        m437 = m403;
        m438 = m404;
        m423 = m388;
       } else {
        u64 v59 = At<u64>((void*)v58, 0x0);
        u64 v60 = At<u64>(frame, 0x48);
        u64 v61 = At<u64>((void*)v59, 0x40);
        Pair2 p10 = ((Pair2 (*)(u64, u64, u64, u64, u64, u64, u64, u64, f32, f32))v61)(v58, v60, m398, m400, m401, m402, m403, m404, JUNK_S(0), JUNK_S(1));
        u64 r10 = p10.x;
        u64 y10 = p10.y;
        m422 = r10;
        m433 = JUNK_X(2);
        m434 = JUNK_X(3);
        m435 = JUNK_X(4);
        m436 = JUNK_X(5);
        m437 = JUNK_X(6);
        m438 = 0x1;
        m423 = y10;
       }
       u32 v62 = At<u32>(a1, 0x28);
       u32 v63 = At<u32>(a1, 0x2C);
       u64 t90 = (u64)(s32)v63;
       u64 t91 = (u64)(s32)v62;
       u64 t92 = (u64)(t91 + 0x1ull);
       u32 m465;
       u64 m458;
       u64 m446;
       u64 m460;
       u64 m461;
       u64 m462;
       u64 m463;
       u64 m464;
       u64 m457;
       f32 m442;
       f32 m443;
       f32 m444;
       f32 m445;
       u64 m447;
       if (t92 > t90) {
        u64 t93 = (u64)(t90 << 1);  // cold
        u64 t94 = (u64)((t93 > 0x1ull) ? t93 : 0x0ull + 1);  // cold
        u64 l37 = t94;  // cold
        for (;;) {  // cold
         u64 t95 = (u64)(l37 << 1);  // cold
         if (l37 < t92) {  // cold
          l37 = t95;  // cold
          continue;
         } else {
          break;
         }
        }
        u64 v64 = At<u64>(frame, 0x20);  // cold
        Floats4f r11 = Fn_IndexFlagArrays_Reserve(v64, l37, m433, m434, m435, m436, m437, m438);  // cold
        u64 xj11_1 = JUNK_X(1);  // cold
        u32 v65 = At<u32>((void*)v64, 0x0);  // cold
        u64 t96 = (u64)(s32)v65;  // cold
        m465 = v65;  // cold
        m458 = t96;  // cold
        m446 = (u64)(u32)m422;  // cold
        m460 = JUNK_X(3);  // cold
        m461 = JUNK_X(4);  // cold
        m462 = JUNK_X(5);  // cold
        m463 = JUNK_X(6);  // cold
        m464 = 0x1;  // cold
        m457 = JUNK_X(2);  // cold
        m442 = r11.f0;  // cold
        m443 = r11.f1;  // cold
        m444 = r11.f2;  // cold
        m445 = r11.f3;  // cold
        m447 = xj11_1;  // cold
       } else {
        m465 = v62;
        m458 = t91;
        m446 = m422;
        m460 = m434;
        m461 = m435;
        m462 = m436;
        m463 = m437;
        m464 = m438;
        m457 = m433;
        m442 = JUNK_S(0);
        m443 = JUNK_S(1);
        m444 = JUNK_S(2);
        m445 = JUNK_S(3);
        m447 = m423;
       }
       u32 v66 = At<u32>(frame, 0x2C);
       u64 v67 = At<u64>(a1, 0x30);
       u64 m477;
       if ((s32)m465 < (s32)0x1u) {
        m477 = v67;  // cold
       } else {
        u64 t97 = (u64)(m458 & 0x3FFFFFFFFFFFFFFFull);
        u64 m471;
        u64 l39 = v67;
        u64 l40 = t97;
        for (;;) {
         u64 t98 = (u64)(l40 >> 1);
         u64 t99 = (u64)(l39 + (t98 << 2));
         u64 t100 = (u64)(~t98);
         u64 t101 = (u64)(l40 + t100);
         u32 v68 = At<u32>((void*)t99, 0x0);
         u64 t102 = (u64)((v68 < v66) ? t101 : t98);
         u64 t103 = (u64)((v68 < v66) ? (u64)((u64)t99 + 0x4) : l39);
         if ((s64)t102 > (s64)0x0ull) {
          u64 nl39 = t103;
          u64 nl40 = t102;
          l39 = nl39;
          l40 = nl40;
          continue;
         } else {
          m471 = t103;
          break;
         }
        }
        m477 = m471;
       }
       u64 v69 = (u64)(s32)At<u32>(a1, 0x2C);
       u32 t104 = (u32)(m465 + 0x1u);
       u64 v70 = At<u64>(a1, 0x40);
       u64 m572;
       u64 m560;
       u64 m566;
       u64 m571;
       u64 m573;
       u64 m574;
       u64 m575;
       u64 m576;
       u64 m577;
       f32 m556;
       f32 m557;
       f32 m558;
       f32 m559;
       u64 m561;
       if (!(t104 > (u32)v69)) {
        goto tail35;
       }
       {
        u64 t105 = (u64)(s32)m465;
        u64 t106 = (u64)(t105 + 0x1ull);
        if (t106 <= v69) {
         goto tail35;
        }
        u32 t107 = (u32)((u32)v69 << 1);
        At<u32>(frame, 0x14) = (u32)m446;
        u32 t108 = (u32)((t107 > 0x1u) ? t107 : 0x0u + 1);
        u64 t109 = (u64)(s32)t108;
        u64 l41 = t109;
        for (;;) {
         u64 t110 = (u64)(l41 << 1);
         if (l41 < t106) {
          l41 = t110;
          continue;
         } else {
          break;
         }
        }
        u64 t111 = (u64)(l41 << 2);
        At<u64>(frame, 0x0) = l41;
        At<u64>(frame, 0x8) = v70;
        u32 m502;
        u64 m503;
        u64 m496;
        u64 m485;
        u64 m495;
        u64 m497;
        u64 m498;
        u64 m499;
        u64 m500;
        f32 m480;
        f32 m481;
        f32 m482;
        f32 m483;
        if (t111 == 0) {
         m502 = m465;
         m503 = t105;
         m496 = 0x0;
         m485 = v67;
         m495 = m457;
         m497 = m460;
         m498 = m461;
         m499 = m462;
         m500 = m463;
         m480 = m442;
         m481 = m443;
         m482 = m444;
         m483 = m445;
        } else {
         u64 r12 = Fn__ZnamPKcPv(t111, G_71013B3A56, 0x0, m460, m461, m462, m463, m464);
         u32 v71 = At<u32>(a1, 0x28);
         u64 t112 = (u64)(s32)v71;
         u64 v72 = At<u64>(a1, 0x30);
         m502 = v71;
         m503 = t112;
         m496 = r12;
         m485 = v72;
         m495 = JUNK_X(2);
         m497 = JUNK_X(3);
         m498 = JUNK_X(4);
         m499 = JUNK_X(5);
         m500 = JUNK_X(6);
         m480 = JUNK_S(0);
         m481 = JUNK_S(1);
         m482 = JUNK_S(2);
         m483 = JUNK_S(3);
        }
        u64 m506;
        if (m502 == 0) {
         m506 = m485;
        } else {
         u64 t113 = (u64)(m503 << 2);
         u8* l42 = (u8*)(m485);
         u64 l44 = m496;
         u8* e43 = (u8*)((u64)(l42 + (t113)));
         for (;;) {
          u32 v73 = At<u32>(l42, 0x0);
          At<u32>((void*)l44, 0x0) = v73;
          u8* nl42 = l42 + 0x4;
          if ((u8*)e43 != (u8*)nl42) {
           u64 nl44 = (u64)((u64)l44 + 0x4);
           l42 = nl42;
           l44 = nl44;
           continue;
          } else {
           break;
          }
         }
         u64 v74 = At<u64>(a1, 0x30);
         m506 = v74;
        }
        u64 m547;
        u64 m548;
        u64 m549;
        u64 m550;
        u64 m551;
        f32 m532;
        f32 m533;
        f32 m534;
        f32 m535;
        u64 m537;
        if (m506 != 0) {
         u64 v75 = At<u64>(G_710182C348, 0x10);
         u64 v76 = At<u64>(G_710182C348, 0);
         u64 t115 = (u64)(m506 - v76);
         u64 t116 = (u64)(t115 >> 17);
         u64 t117 = (u64)(t116 & 0x7FFFFFFFFFF8ull);
         u64 t118 = (u64)((u8*)v75) + t117;
         u64 v77 = At<u64>((void*)t118, 0x0);
         u64 v78 = At<u64>(G_710182C348, 0x20);
         u64 t119 = (u64)((v77 == 0x0ull) ? v78 : v77);
         u64 m525;
         u64 m526;
         u64 m527;
         u64 m528;
         u64 m529;
         f32 m510;
         f32 m511;
         f32 m512;
         f32 m513;
         u64 m515;
         if (t119 == 0) {
          m525 = m495;
          m526 = m497;
          m527 = m498;
          m528 = m499;
          m529 = m500;
          m510 = m480;
          m511 = m481;
          m512 = m482;
          m513 = m483;
          m515 = m506;
         } else {
          u64 v79 = At<u64>((void*)t119, 0x0);
          u64 v80 = At<u64>((void*)v79, 0x30);
          Floats4f r13 = ((Floats4f (*)(u64, u64, u64, u64, u64, u64, u64, u64, f32, f32))v80)(t119, m506, m495, m497, m498, m499, m500, 0x1, JUNK_S(0), JUNK_S(1));
          u64 xj13_1 = JUNK_X(1);
          m525 = JUNK_X(2);
          m526 = JUNK_X(3);
          m527 = JUNK_X(4);
          m528 = JUNK_X(5);
          m529 = JUNK_X(6);
          m510 = r13.f0;
          m511 = r13.f1;
          m512 = r13.f2;
          m513 = r13.f3;
          m515 = xj13_1;
         }
         m547 = m525;
         m548 = m526;
         m549 = m527;
         m550 = m528;
         m551 = m529;
         m532 = m510;
         m533 = m511;
         m534 = m512;
         m535 = m513;
         m537 = m515;
        } else {
         m547 = m495;
         m548 = m497;
         m549 = m498;
         m550 = m499;
         m551 = m500;
         m532 = m480;
         m533 = m481;
         m534 = m482;
         m535 = m483;
         m537 = m506;
        }
        u64 v81 = At<u64>(frame, 0x0);
        u64 v82 = At<u64>(frame, 0x8);
        At<u64>(a1, 0x30) = m496;
        u32 v83 = At<u32>(frame, 0x14);
        At<u32>(a1, 0x2C) = (u32)v81;
        m572 = m496;
        m560 = (u64)v83;
        m566 = v82;
        m571 = m547;
        m573 = m548;
        m574 = m549;
        m575 = m550;
        m576 = m551;
        m577 = 0x1;
        m556 = m532;
        m557 = m533;
        m558 = m534;
        m559 = m535;
        m561 = m537;
        goto tail36;
       }
       tail35:;
       {
        m572 = v67;
        m560 = m446;
        m566 = v70;
        m571 = m457;
        m573 = m460;
        m574 = m461;
        m575 = m462;
        m576 = m463;
        m577 = m464;
        m556 = m442;
        m557 = m443;
        m558 = m444;
        m559 = m445;
        m561 = m447;
       }
       tail36:;
       u64 t120 = (u64)(m477 - v67);
       u64 t121 = (u64)((s64)t120 >> 2);
       u64 t122 = (u64)(~t121);
       u64 t123 = (u64)(m458 + t122);
       u64 m600;
       if ((s64)(u64)(m458 + t122) < 0) {
        m600 = m572;
       } else {
        u32 t124 = (u32)((u32)m458 - (u32)t121);
        u64 t125 = (u64)((u64)t124 & 0x3ull);
        u64 m583;
        if ((u64)((u64)t124 & 0x3ull) == 0) {
         m583 = t123;  // cold
        } else {
         u64 l45 = t125;
         u64 l46 = m458;
         for (;;) {
          u64 v84 = At<u64>(a1, 0x30);
          u64 t126 = (u64)(l45 - 0x1ull);
          u64 t127 = (u64)(v84 + (l46 << 2));
          u32 v85 = At<u32>((void*)t127, -0x4);
          At<u32>((void*)t127, 0x0) = v85;
          if (l45 != 0x1ull) {
           u64 nl45 = t126;
           u64 nl46 = (u64)((u64)l46 - 0x1);
           l45 = nl45;
           l46 = nl46;
           continue;
          } else {
           break;
          }
         }
         u64 t128 = (u64)(t122 + (u64)((u64)l46 - 0x1));
         m583 = t128;
        }
        if (!(t123 < 0x3ull)) {
         u64 t129 = (u64)(m583 << 2);
         u64 t130 = (u64)(t129 + (t121 << 2));
         u64 l47 = (u64)((u64)m583 + 0x1);
         u64 l48 = t130;
         for (;;) {
          u64 v86 = At<u64>(a1, 0x30);
          u64 t131 = (u64)(l47 - 0x4ull);
          u64 t132 = (u64)(v86 + l48);
          u32 v87 = At<u32>((void*)t132, 0x0);
          At<u32>((void*)t132, 0x4) = v87;
          u64 v88 = At<u64>(a1, 0x30);
          u64 t133 = (u64)(v88 + l48);
          u32 v89 = At<u32>((void*)t133, -0x4);
          At<u32>((void*)t133, 0x0) = v89;
          u64 v90 = At<u64>(a1, 0x30);
          u64 t134 = (u64)(v90 + l48);
          u32 v91 = At<u32>((void*)t134, -0x8);
          At<u32>((void*)t134, -0x4) = v91;
          u64 v92 = At<u64>(a1, 0x30);
          u64 t135 = (u64)(v92 + l48);
          u32 v93 = At<u32>((void*)t135, -0xC);
          At<u32>((void*)t135, -0x8) = v93;
          if (l47 != 0x4ull) {
           u64 nl47 = t131;
           u64 nl48 = (u64)((u64)l48 - 0x10);
           l47 = nl47;
           l48 = nl48;
           continue;
          } else {
           break;
          }
         }
        }
        u64 v94 = At<u64>(a1, 0x30);
        m600 = v94;
       }
       u64 t136 = (u64)((u8*)m600) + (t121 << 2);
       At<u32>((void*)t136, 0x0) = v66;
       u32 v95 = At<u32>(a1, 0x28);
       u64 v96 = At<u64>(a1, 0x40);
       u32 t137 = (u32)(v95 + 0x1u);
       At<u32>(a1, 0x28) = t137;
       u32 v97 = At<u32>(a1, 0x38);
       u32 v98 = At<u32>(a1, 0x3C);
       u64 t138 = (u64)(s32)v97;
       u32 t139 = (u32)((u32)t138 + 0x1u);
       u64 m612;
       u64 m623;
       u64 m606;
       u64 m607;
       if (t139 > v98) {
        At<u32>(frame, 0x14) = (u32)m560;  // cold
        u64 v99 = At<u64>(frame, 0x18);  // cold
        Pair2 p14 = Fn_7100324A60(v99, 0x1, m571, m573, m574, m575, m576, m577);  // cold
        u64 y14 = p14.y;  // cold
        u32 v100 = At<u32>(frame, 0x14);  // cold
        m612 = m566;  // cold
        m623 = 0x1;  // cold
        m606 = (u64)v100;  // cold
        m607 = y14;  // cold
       } else {
        m612 = m566;
        m623 = m577;
        m606 = m560;
        m607 = m561;
       }
       u64 t140 = (u64)(t120 & 0xFFFFFFFFFFFFFFFCull);
       u64 t141 = (u64)(t140 + (u64)((s64)t120 >> 2));
       u64 t142 = (u64)(m612 + t141);
       u64 t143 = (u64)(t142 - v96);
       u64 t144 = (u64)(((__int128)(s64)t143 * (__int128)(s64)0x6666666666666667ull) >> 64);
       u64 t145 = (u64)((s64)t144 >> 1);
       u64 t146 = (u64)(t145 + (t144 >> 63));
       u64 t147 = (u64)(~t146);
       u64 t148 = (u64)(t147 + t138);
       u64 t149 = (u64)(t146 + (t146 << 2));
       if (!((s64)(u64)(t147 + t138) < 0)) {
        u32 t150 = (u32)((u32)t138 - (u32)t146);
        u64 m626;
        if (((t150 >> 0) & 1) == 0) {
         m626 = t148;
        } else {
         u64 v101 = At<u64>(a1, 0x40);
         u64 t151 = (u64)(t138 + (t138 << 2));
         u64 t152 = (u64)(v101 + t151);
         u32 v102 = At<u32>((void*)t152, -0x5);
         At<u32>((void*)t152, 0x0) = v102;
         u32 v103 = (u32)At<u8>((void*)t152, -0x1);
         At<u8>((void*)t152, 0x4) = (u8)v103;
         u64 t153 = (u64)(t148 - 0x1ull);
         m626 = t153;
        }
        if (!(t148 == 0)) {
         u64 t154 = (u64)(m626 + (m626 << 2));
         u64 l49 = (u64)((u64)m626 + 0x1);
         u64 l50 = t154;
         for (;;) {
          u64 v104 = At<u64>(a1, 0x40);
          u64 t155 = (u64)(t149 + l50);
          u64 t156 = (u64)(l49 - 0x2ull);
          u64 t157 = (u64)(v104 + t155);
          u32 v105 = At<u32>((void*)t157, 0x0);
          u32 v106 = (u32)At<u8>((void*)t157, 0x4);
          At<u32>((void*)t157, 0x5) = v105;
          At<u8>((void*)t157, 0x9) = (u8)v106;
          u64 v107 = At<u64>(a1, 0x40);
          u64 t158 = (u64)(v107 + t155);
          u32 v108 = (u32)At<u8>((void*)t158, -0x1);
          u32 v109 = At<u32>((void*)t158, -0x5);
          At<u8>((void*)t158, 0x4) = (u8)v108;
          At<u32>((void*)t158, 0x0) = v109;
          if (l49 != 0x2ull) {
           u64 nl49 = t156;
           u64 nl50 = (u64)((u64)l50 - 0xA);
           l49 = nl49;
           l50 = nl50;
           continue;
          } else {
           break;
          }
         }
        }
       }
       u64 v110 = At<u64>(a1, 0x40);
       u64 t159 = (u64)(v110 + t149);
       At<u16>((void*)t159, 0x0) = 0x100;
       At<u8>((void*)t159, 0x2) = (u8)(u32)m623;
       At<u8>((void*)t159, 0x3) = (u8)(u32)m606;
       At<u8>((void*)t159, 0x4) = (u8)(u32)m606;
       u32 v111 = At<u32>(a1, 0x38);
       u32 t160 = (u32)(v111 + 0x1u);
       At<u32>(a1, 0x38) = t160;
       u32 t161 = (u32)((u32)m606 & 0xFFu);
       if (t161 != 0x3u) {
        u32 t162 = (u32)(s8)(u32)m606;  // cold
        if (t162 != 0x1u) {  // cold
         if (!(t162 != 0x2u)) {  // cold
          At<u32>(frame, 0x28) = 0x1;  // cold
          m703 = m606;  // cold
          m704 = m607;  // cold
          m716 = 0x358;  // cold
          m718 = 0xC47A0000;  // cold
          m722 = 0x447A0000;  // cold
          m723 = 0x1344B4AA;  // cold
          m724 = m623;  // cold
          goto tail3;  // cold
         }
         if (!(t162 != 0)) {  // cold
          m703 = m606;  // cold
          m704 = m607;  // cold
          m716 = 0x358;  // cold
          m718 = 0xC47A0000;  // cold
          m722 = 0x447A0000;  // cold
          m723 = 0x1344B4AA;  // cold
          m724 = m623;  // cold
          goto tail3;  // cold
         }
        } else {
         At<u8>((void*)t2, 0x6) = 0x0;  // cold
         At<u32>((void*)t2, 0x0) = 0x0;  // cold
         At<u16>((void*)t2, 0x4) = 0x101;  // cold
         At<u32>(frame, 0x28) = 0x1;  // cold
        }
       } else {
        At<u16>((void*)t2, 0x4) = (u16)(u32)m623;
        At<u8>((void*)t2, 0x6) = 0x0;
       }
       m651 = m606;
       m652 = m607;
       m668 = m623;
      }
      tail24:;
      m675 = m651;
      m676 = m652;
      m688 = 0x358;
      m690 = 0xC47A0000;
      m694 = 0x447A0000;
      m695 = 0x1344B4AA;
      m696 = m668;
     }
     tail9:;
     m731 = m675;
     m732 = m676;
     m744 = m688;
     m746 = m690;
     m750 = m694;
     m751 = m695;
     m752 = m696;
     goto tail37;
    }
    tail3:;
    {
     u32 v112 = (u32)At<u8>((void*)t2, 0x4);
     At<u8>((void*)t2, 0x6) = (u8)v112;
     m759 = m703;
     m760 = m704;
     m772 = m716;
     m774 = m718;
     m778 = m722;
     m779 = m723;
     m780 = m724;
     goto tail2;
    }
    tail37:;
    m787 = m731;
    m788 = m732;
    m800 = m744;
    m802 = m746;
    m806 = m750;
    m807 = m751;
    m808 = m752;
    goto tail38;
   }
   tail2:;
   {
    At<u16>((void*)t2, 0x4) = 0x0;
    m787 = m759;
    m788 = m760;
    m800 = m772;
    m802 = m774;
    m806 = m778;
    m807 = m779;
    m808 = m780;
   }
   tail38:;
   u32 v113 = self->mUnk00;
   if ((u64)((u64)l8 + 0x1) >= (u64)v113) {
    break;
   } else {
    u64 nl1 = m787;
    u64 nl2 = m788;
    u64 nl6 = m800;
    u64 nl7 = m802;
    u64 nl8 = (u64)((u64)l8 + 0x1);
    u64 nl9 = m806;
    u64 nl10 = m807;
    u64 nl11 = m808;
    l1 = nl1;
    l2 = nl2;
    l6 = nl6;
    l7 = nl7;
    l8 = nl8;
    l9 = nl9;
    l10 = nl10;
    l11 = nl11;
    continue;
   }
  }
 }
 u32 v114 = At<u32>(frame, 0x28);
 u32 t163 = (u32)(v114 & 0x1u);
 return t163;
}
