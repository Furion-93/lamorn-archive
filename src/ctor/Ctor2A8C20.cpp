// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182E4F0[] __asm__("g_710182E4F0") __attribute__((aligned(8)));
Result Fn_71002A94D0(u64, u64, void*, void*, u64, u64, u64, u64) __asm__("Fn_71002A94D0");
void Fn_71002A9938(u64, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71002A9938");
void Fn_FreeRefTree(void*, u64) __asm__("_Z11FreeRefTreePvP11RefTreeNode");
void Fn_ReservePodElems2A9828(void*, u64) __asm__("_Z21ReservePodElems2A9828P12PodElemArrayILm16EEm");
u64 Fn__ZnamPKcPv(u64, u64, u64, u64, u64, u64, u64, u64) __asm__("_ZnamPKcPv");

struct Obj2A8C20 {
 u8 mData[1];
};

u32 Get2A8C20(Obj2A8C20* self, u64 a1, u8* a2, f32 f0);

// 0x71002A8C20
u32 Get2A8C20(Obj2A8C20* self, u64 a1, u8* a2, f32 f0) {
 alignas(16) u8 frame[0xF0];
 u32 v0 = At<u32>(a2, 0x0);
 u32 v1 = At<u32>(a2, 0x4);
 u64 t0 = (u64)(s32)v0;
 u32 m293;
 if ((s32)(u32)t0 >= (s32)v1) {
  goto tail0;
 }
 {
  u64 v2 = At<u64>(G_710182E4F0, 0);
  At<u64>(frame, 0x38) = v2;
  u64 v3 = At<u64>(G_7101822E08, 0);
  f32 l0 = f0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = a1;
  u64 l3 = (u64)((u64)self + 0x38);
  u64 l4 = (u64)(u64)a2;
  u64 l5 = t0;
  u64 l6 = 0x88;
  u64 l7 = 0x168;
  u64 l8 = 0x18;
  u64 l9 = 0xFFFFFFFFFFFFFFFF;
  u64 l10 = (u64)(u64)G_71013B3A56;
  for (;;) {
   u64 v4 = At<u64>((void*)l2, 0x40);
   u64 t1 = (u64)(v4 + l5 * l6);
   u64 v5 = (u64)(s32)At<u32>((void*)t1, 0x0);
   u64 t2 = (u64)(l3 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)(u32)l7);
   u64 v6 = (u64)(s32)At<u32>((void*)t2, 0x14);
   u32 v7 = At<u32>((void*)t2, 0x10);
   u64 t3 = (u64)(s32)v7;
   u32 v8 = At<u32>((void*)t2, 0x24);
   u64 t4 = (u64)(t3 + 0x1ull);
   u32 t5 = (u32)(((s32)(u32)v6 < (s32)v8) ? (u32)v6 : v8);
   u64 m129;
   u64 m126;
   u64 m131;
   u64 m130;
   u64 m124;
   u64 m125;
   u64 m128;
   u64 m132;
   u64 m127;
   if (t4 > (u64)(s32)t5) {
    u64 t6 = (u64)(s32)t5;
    u64 t7 = (u64)(t6 << 1);
    u64 t8 = (u64)((t7 > 0x1ull) ? t7 : 0x0ull + 1);
    u64 l11 = t8;
    for (;;) {
     u64 t9 = (u64)(l11 << 1);
     if (l11 < t4) {
      l11 = t9;
      continue;
     } else {
      break;
     }
    }
    At<u64>(frame, 0x18) = l1;
    At<u64>(frame, 0x20) = l11;
    At<u64>(frame, 0x28) = l2;
    At<u64>(frame, 0x30) = l3;
    u64 m31;
    u32 m29;
    u64 m37;
    u64 m33;
    u64 m34;
    u64 m35;
    u64 m36;
    u64 m32;
    u64 m28;
    if (l11 <= v6) {
     m31 = l11;
     m29 = v8;
     m37 = l10;
     m33 = l6;
     m34 = l7;
     m35 = l8;
     m36 = l9;
     m32 = l3;
     m28 = l2;
    } else {
     u64 t10 = (u64)(l11 << 4);
     u32 m5;
     u64 m4;
     u64 m3;
     if (t10 == 0) {
      m5 = v7;
      m4 = t3;
      m3 = 0x0;
     } else {
      u64 r0 = Fn__ZnamPKcPv(t10, l10, 0x0, l6, l7, l8, l9, l10);
      u32 v9 = At<u32>((void*)t2, 0x10);
      u64 t11 = (u64)(s32)v9;
      m5 = v9;
      m4 = t11;
      m3 = r0;
     }
     u64 v10 = At<u64>((void*)t2, 0x18);
     u64 m9;
     u64 m10;
     if (m5 == 0) {
      u64 v11 = At<u64>(frame, 0x30);
      m9 = v10;
      m10 = v11;
     } else {
      u64 v12 = At<u64>(frame, 0x30);
      u64 t12 = (u64)(m4 << 4);
      u64 l12 = v10;
      u8* l14 = (u8*)(m3);
      u8* e13 = (u8*)((u64)(l14 + (t12)));
      for (;;) {
       u64 v13 = At<u64>((void*)l12, 0x0);
       u64 v14 = At<u64>((void*)l12, 0x8);
       At<u64>(l14, 0x0) = v13;
       At<u64>(l14, 0x8) = v14;
       u8* nl14 = l14 + 0x10;
       if ((u8*)nl14 != (u8*)e13) {
        u64 nl12 = (u64)((u64)l12 + 0x10);
        l12 = nl12;
        l14 = nl14;
        continue;
       } else {
        break;
       }
      }
      u64 v15 = At<u64>((void*)t2, 0x18);
      m9 = v15;
      m10 = v12;
     }
     u64 v16 = At<u64>(frame, 0x20);
     u64 m22;
     u64 m23;
     u64 m26;
     u64 m24;
     if (m9 != 0) {
      u64 v17 = At<u64>(G_710182C348, 0x10);
      u64 v18 = At<u64>(G_710182C348, 0);
      u64 t14 = (u64)(m9 - v18);
      u64 t15 = (u64)(t14 >> 17);
      u64 t16 = (u64)(t15 & 0x7FFFFFFFFFF8ull);
      u64 t17 = (u64)((u8*)v17) + t16;
      u64 v19 = At<u64>((void*)t17, 0x0);
      u64 v20 = At<u64>(G_710182C348, 0x20);
      u64 t18 = (u64)((v19 == 0x0ull) ? v20 : v19);
      u64 m15;
      u64 m16;
      u64 m19;
      u64 m17;
      if (t18 == 0) {
       m15 = m3;
       m16 = v16;
       m19 = l10;
       m17 = m10;
      } else {
       u64 v21 = At<u64>((void*)t18, 0x0);
       u64 v22 = At<u64>((void*)v21, 0x30);
       ((void (*)(u64, u64, u64, u64, u64, u64, u64, u64))v22)(t18, m9, m10, 0x88, 0x168, 0x18, 0xFFFFFFFFFFFFFFFF, l10);
       u64 v23 = At<u64>(frame, 0x20);
       u64 v24 = At<u64>(frame, 0x30);
       m15 = m3;
       m16 = v23;
       m19 = (u64)(u64)G_71013B3A56;
       m17 = v24;
      }
      m22 = m15;
      m23 = m16;
      m26 = m19;
      m24 = m17;
     } else {
      m22 = m3;
      m23 = v16;
      m26 = l10;
      m24 = m10;
     }
     u32 v25 = At<u32>((void*)t2, 0x24);
     At<u64>((void*)t2, 0x18) = m22;
     At<u32>((void*)t2, 0x14) = (u32)m23;
     u64 v26 = At<u64>(frame, 0x28);
     m31 = m23;
     m29 = v25;
     m37 = m26;
     m33 = 0x88;
     m34 = 0x168;
     m35 = 0x18;
     m36 = 0xFFFFFFFFFFFFFFFF;
     m32 = m24;
     m28 = v26;
    }
    u64 v27 = At<u64>(frame, 0x18);
    u64 m120;
    u64 m117;
    u64 m122;
    u64 m121;
    u64 m114;
    u64 m115;
    u64 m119;
    u64 m123;
    u64 m118;
    if (m31 <= (u64)(s32)m29) {
     m120 = m34;
     m117 = m32;
     m122 = m36;
     m121 = m35;
     m114 = v27;
     m115 = m28;
     m119 = m33;
     m123 = m37;
     m118 = l4;
    } else {
     u64 t19 = (u64)&((u16*)(m31))[m31];
     u64 t20 = (u64)(t19 << 3);
     u64 m40;
     u64 m38;
     if (t20 == 0) {
      m40 = 0x0;
      m38 = t20;
     } else {
      u64 r2 = Fn__ZnamPKcPv(t20, m37, 0x0, m33, m34, m35, m36, m37);
      m40 = r2;
      m38 = r2;
     }
     u64 v28 = At<u64>(frame, 0x30);
     u64 t21 = (u64)(v28 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x168u);
     u64 t22 = (u64)(v28 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x168u);
     u64 t23 = (u64)(t21 + 0x20ull);
     u64 v29 = At<u64>((void*)t22, 0x28);
     u64 v30 = (u64)(s32)At<u32>((void*)t23, 0x0);
     u64 m86;
     u64 m82;
     u64 m83;
     u64 m84;
     u64 m87;
     u64 m88;
     u64 m89;
     u64 m90;
     u64 m91;
     u64 m81;
     u64 m85;
     if ((u32)v30 == 0) {
      u64 v31 = At<u64>(frame, 0x28);
      m86 = v29;
      m82 = m40;
      m83 = (u64)((u64)t22 + 0x28);
      m84 = v28;
      m87 = 0x88;
      m88 = 0x168;
      m89 = 0x18;
      m90 = 0xFFFFFFFFFFFFFFFF;
      m91 = (u64)(u64)G_71013B3A56;
      m81 = v31;
      m85 = l4;
     } else {
      u64 v32 = At<u64>(frame, 0x28);
      u64 t24 = (u64)(v29 + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x18u);
      u64 l15 = m40;
      u64 l16 = v29;
      for (;;) {
       u64 v33 = At<u64>((void*)l16, 0x0);
       At<u64>((void*)l15, 0x0) = v33;
       u64 v34 = At<u64>((void*)l16, 0x8);
       At<u64>((void*)l15, 0x8) = v34;
       At<u64>((void*)l16, 0x0) = 0x0;
       At<u64>((void*)l16, 0x8) = v3;
       __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u32 v35 = At<u32>((void*)l16, 0x10);
       u32 v36 = (u32)At<u8>((void*)l16, 0x14);
       At<u8>((void*)l15, 0x14) = (u8)v36;
       At<u32>((void*)l15, 0x10) = v35;
       if ((u8*)((u64)l16 + 0x18) != (u8*)t24) {
        u64 nl15 = (u64)((u64)l15 + 0x18);
        u64 nl16 = (u64)((u64)l16 + 0x18);
        l15 = nl15;
        l16 = nl16;
        continue;
       } else {
        break;
       }
      }
      u64 v37 = At<u64>((void*)t22, 0x28);
      At<u64>(frame, 0x10) = l4;
      u64 v38 = (u64)(s32)At<u32>((void*)t23, 0x0);
      u64 m74;
      u64 m70;
      u64 m71;
      u64 m72;
      u64 m75;
      u64 m76;
      u64 m77;
      u64 m78;
      u64 m79;
      u64 m69;
      if ((u32)v38 == 0) {
       m74 = v37;
       m70 = m40;
       m71 = (u64)((u64)t22 + 0x28);
       m72 = v28;
       m75 = 0x88;
       m76 = 0x168;
       m77 = 0x18;
       m78 = 0xFFFFFFFFFFFFFFFF;
       m79 = (u64)(u64)G_71013B3A56;
       m69 = v32;
      } else {
       u64 t29 = (u64)(v37 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x18u);
       u64 m61;
       u64 m60;
       u64 m62;
       u64 m63;
       u64 m64;
       u64 m65;
       u64 m66;
       u64 m67;
       u64 m59;
       u64 l17 = m38;
       u64 l18 = v32;
       u64 l19 = m40;
       u64 l20 = (u64)((u64)t22 + 0x28);
       u64 l21 = v28;
       u64 l22 = v37;
       u64 l23 = 0x88;
       u64 l24 = 0x168;
       u64 l25 = 0x18;
       u64 l26 = 0xFFFFFFFFFFFFFFFF;
       u64 l27 = (u64)(u64)G_71013B3A56;
       for (;;) {
        u64 v39 = At<u64>((void*)l22, 0x8);
        u32 m47;
        u32 t31 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m47 = t31;
        u64 m48;
        u64 m49;
        u64 m50;
        u64 m51;
        u64 m52;
        u64 m53;
        u64 m54;
        u64 m55;
        u64 m56;
        u64 m57;
        if ((s32)m47 <= (s32)0x0u) {
         u64 v40 = At<u64>((void*)l22, 0x8);
         At<u64>(frame, 0x0) = l20;
         At<u64>(frame, 0x8) = l19;
         u64 v41 = At<u64>((void*)v40, 0x0);
         u64 v42 = At<u64>((void*)v41, 0x8);
         u64 r3 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v42)(v40, l18, l21, l23, l24, l25, l26, l27);
         u64 v43 = At<u64>(frame, 0x0);
         u64 v44 = At<u64>(frame, 0x8);
         u64 v45 = At<u64>(frame, 0x28);
         u64 v46 = At<u64>(frame, 0x30);
         m48 = r3;
         m49 = v45;
         m50 = v44;
         m51 = v43;
         m52 = v46;
         m53 = 0x88;
         m54 = 0x168;
         m55 = 0x18;
         m56 = 0xFFFFFFFFFFFFFFFF;
         m57 = (u64)(u64)G_71013B3A56;
        } else {
         m48 = l17;
         m49 = l18;
         m50 = l19;
         m51 = l20;
         m52 = l21;
         m53 = l23;
         m54 = l24;
         m55 = l25;
         m56 = l26;
         m57 = l27;
        }
        if ((u8*)((u64)l22 + 0x18) != (u8*)t29) {
         u64 nl17 = m48;
         u64 nl18 = m49;
         u64 nl19 = m50;
         u64 nl20 = m51;
         u64 nl21 = m52;
         u64 nl22 = (u64)((u64)l22 + 0x18);
         u64 nl23 = m53;
         u64 nl24 = m54;
         u64 nl25 = m55;
         u64 nl26 = m56;
         u64 nl27 = m57;
         l17 = nl17;
         l18 = nl18;
         l19 = nl19;
         l20 = nl20;
         l21 = nl21;
         l22 = nl22;
         l23 = nl23;
         l24 = nl24;
         l25 = nl25;
         l26 = nl26;
         l27 = nl27;
         continue;
        } else {
         m61 = m51;
         m60 = m50;
         m62 = m52;
         m63 = m53;
         m64 = m54;
         m65 = m55;
         m66 = m56;
         m67 = m57;
         m59 = m49;
         break;
        }
       }
       u64 v47 = At<u64>((void*)m61, 0x0);
       m74 = v47;
       m70 = m60;
       m71 = m61;
       m72 = m62;
       m75 = m63;
       m76 = m64;
       m77 = m65;
       m78 = m66;
       m79 = m67;
       m69 = m59;
      }
      u64 v48 = At<u64>(frame, 0x10);
      m86 = m74;
      m82 = m70;
      m83 = m71;
      m84 = m72;
      m87 = m75;
      m88 = m76;
      m89 = m77;
      m90 = m78;
      m91 = m79;
      m81 = m69;
      m85 = v48;
     }
     u64 m106;
     u64 m105;
     u64 m110;
     u64 m107;
     u64 m112;
     u64 m111;
     u64 m104;
     u64 m109;
     u64 m113;
     if (m86 != 0) {
      u64 v49 = At<u64>(G_710182C348, 0x10);
      u64 v50 = At<u64>(G_710182C348, 0);
      u64 t34 = (u64)(m86 - v50);
      u64 t35 = (u64)(t34 >> 17);
      u64 t36 = (u64)(t35 & 0x7FFFFFFFFFF8ull);
      u64 t37 = (u64)((u8*)v49) + t36;
      u64 v51 = At<u64>((void*)t37, 0x0);
      u64 v52 = At<u64>(G_710182C348, 0x20);
      u64 t38 = (u64)((v51 == 0x0ull) ? v52 : v51);
      u64 m95;
      u64 m94;
      u64 m99;
      u64 m96;
      u64 m101;
      u64 m100;
      u64 m93;
      u64 m98;
      u64 m102;
      if (t38 == 0) {
       m95 = m83;
       m94 = m82;
       m99 = m88;
       m96 = m84;
       m101 = m90;
       m100 = m89;
       m93 = m81;
       m98 = m87;
       m102 = m91;
      } else {
       u64 v53 = At<u64>((void*)t38, 0x0);
       At<u64>(frame, 0x8) = m82;
       u64 v54 = At<u64>((void*)v53, 0x30);
       ((void (*)(u64, u64, u64, u64, u64, u64, u64, u64))v54)(t38, m86, m84, m87, m88, m89, m90, m91);
       u64 v55 = At<u64>(frame, 0x8);
       u64 v56 = At<u64>(frame, 0x28);
       u64 v57 = At<u64>(frame, 0x30);
       m95 = m83;
       m94 = v55;
       m99 = 0x168;
       m96 = v57;
       m101 = 0xFFFFFFFFFFFFFFFF;
       m100 = 0x18;
       m93 = v56;
       m98 = 0x88;
       m102 = (u64)(u64)G_71013B3A56;
      }
      m106 = m95;
      m105 = m94;
      m110 = m99;
      m107 = m96;
      m112 = m101;
      m111 = m100;
      m104 = m93;
      m109 = m98;
      m113 = m102;
     } else {
      m106 = m83;
      m105 = m82;
      m110 = m88;
      m107 = m84;
      m112 = m90;
      m111 = m89;
      m104 = m81;
      m109 = m87;
      m113 = m91;
     }
     u64 v58 = At<u64>(frame, 0x18);
     u64 v59 = At<u64>(frame, 0x20);
     At<u64>((void*)m106, 0x0) = m105;
     At<u32>((void*)t2, 0x24) = (u32)v59;
     m120 = m110;
     m117 = m107;
     m122 = m112;
     m121 = m111;
     m114 = v58;
     m115 = m104;
     m119 = m109;
     m123 = m113;
     m118 = m85;
    }
    m129 = m120;
    m126 = m117;
    m131 = m122;
    m130 = m121;
    m124 = m114;
    m125 = m115;
    m128 = m119;
    m132 = m123;
    m127 = m118;
   } else {
    m129 = l7;
    m126 = l3;
    m131 = l9;
    m130 = l8;
    m124 = l1;
    m125 = l2;
    m128 = l6;
    m132 = l10;
    m127 = l4;
   }
   u64 t39 = (u64)(m126 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)(u32)m129);
   u64 v60 = At<u64>((void*)t2, 0x18);
   u64 v61 = At<u64>((void*)t39, 0x38);
   u32 v62 = At<u32>((void*)t2, 0x10);
   u64 m139;
   if ((s64)v61 < (s64)0x1ull) {
    m139 = v60;
   } else {
    u64 v63 = At<u64>((void*)t1, 0x8);
    u64 v64 = At<u64>((void*)t1, 0x10);
    u64 t40 = (u64)(v61 & 0xFFFFFFFFFFFFFFFull);
    u64 m134;
    u64 l28 = t40;
    u64 l29 = v60;
    for (;;) {
     u64 t41 = (u64)(l28 >> 1);
     u64 t42 = (u64)&((Stride<16>*)(l29))[t41];
     u64 v65 = At<u64>((void*)t42, 0x0);
     u64 v66 = At<u64>((void*)t42, 0x8);
     u32 t43 = (u32)((v66 < v64) ? 1 : 0);
     u32 t44 = (u32)((v65 < v63) ? 1 : 0);
     u32 t45 = (u32)(((u8*)v65 == (u8*)v63) ? t43 : t44);
     u64 t46 = (u64)(m131 ^ (l28 >> 1));
     u64 t47 = (u64)(l28 + t46);
     u64 t48 = (u64)((t45 != 0x0u) ? (u64)((u64)t42 + 0x10) : l29);
     u64 t49 = (u64)((t45 != 0x0u) ? t47 : t41);
     if ((s64)t49 > (s64)0x0ull) {
      u64 nl28 = t49;
      u64 nl29 = t48;
      l28 = nl28;
      l29 = nl29;
      continue;
     } else {
      m134 = t48;
      break;
     }
    }
    m139 = m134;
   }
   u64 t50 = (u64)&((Stride<16>*)(v60))[v61];
   u64 t51 = (u64)(s32)v62;
   u64 m142;
   u64 m141;
   u64 m143;
   u64 m140;
   u64 m156;
   u64 m157;
   u32 m188;
   u64 m187;
   u64 m178;
   u64 m163;
   u64 m180;
   u64 m177;
   u64 m176;
   u64 m179;
   u64 m182;
   u64 m183;
   u64 m184;
   u64 m185;
   u64 m186;
   u64 m164;
   u64 m181;
   u64 m209;
   u32 m203;
   u64 m208;
   u64 m212;
   u64 m202;
   u64 m218;
   u64 m223;
   u64 m204;
   u64 m222;
   u64 m201;
   u64 m217;
   u64 m211;
   u64 m229;
   u64 m230;
   u64 m213;
   u64 m231;
   u64 m214;
   u64 m232;
   u64 m210;
   u64 m228;
   if ((u8*)t50 == (u8*)m139) {
    goto tail1;
   } else {
    u64 v67 = At<u64>((void*)t1, 0x8);
    u64 v68 = At<u64>((void*)t1, 0x10);
    u64 v69 = At<u64>((void*)m139, 0x0);
    u64 v70 = At<u64>((void*)m139, 0x8);
    u32 t52 = (u32)((v68 < v70) ? 1 : 0);
    u32 t53 = (u32)((v67 < v69) ? 1 : 0);
    u32 t54 = (u32)(((u8*)v67 == (u8*)v69) ? t52 : t53);
    if (t54 != 0x1u) {
     m157 = m139;
     goto tail4;
    } else {
     goto tail1;
    }
   }
   tail1:;
   {
    if ((u8*)v61 == (u8*)t51) {
     m156 = t50;
     goto tail3;
    } else {
     u64 v71 = At<u64>((void*)t1, 0x8);
     u64 v72 = At<u64>((void*)t1, 0x10);
     u64 t55 = (u64)(t51 << 4);
     u64 t56 = (u64)(t55 - (v61 << 4));
     u64 l30 = t56;
     u64 l31 = t50;
     for (;;) {
      u64 v73 = At<u64>((void*)l31, 0x0);
      u64 v74 = At<u64>((void*)l31, 0x8);
      u32 t57 = (u32)((v72 >= v74) ? 1 : 0);
      u32 t58 = (u32)((v73 >= v71) ? 1 : 0);
      u32 t59 = (u32)((v74 >= v72) ? 1 : 0);
      u32 t60 = (u32)((v71 >= v73) ? 1 : 0);
      u32 t61 = (u32)(((u8*)v71 == (u8*)v73) ? t57 : t60);
      u32 t62 = (u32)(((u8*)v71 == (u8*)v73) ? t59 : t58);
      if (t61 != 0x1u) {
       m142 = l31;
       m141 = l30;
       m143 = v72;
       m140 = v71;
       goto tail2;
      } else {
       if (((t62 >> 0) & 1) != 0) {
        m156 = l31;
        goto tail3;
       } else {
        m142 = l31;
        m141 = l30;
        m143 = v72;
        m140 = v71;
        goto tail2;
       }
      }
     }
    }
   }
   tail2:;
   {
    u64 t63 = (u64)(m141 - 0x10ull);
    if (m141 != 0x10ull) {
     u8* l33 = (u8*)m142 + 0x10;
     u8* e32 = (u8*)((u64)(l33 + (t63)));
     for (;;) {
      u64 v75 = At<u64>(l33, 0x0);
      u64 v76 = At<u64>(l33, 0x8);
      u32 t64 = (u32)((m143 >= v76) ? 1 : 0);
      u32 t65 = (u32)((v75 >= m140) ? 1 : 0);
      u32 t66 = (u32)((v76 >= m143) ? 1 : 0);
      u32 t67 = (u32)((m140 >= v75) ? 1 : 0);
      u32 t68 = (u32)(((u8*)m140 == (u8*)v75) ? t64 : t67);
      u32 t69 = (u32)(((u8*)m140 == (u8*)v75) ? t66 : t65);
      if (t68 != 0x1u) {
       goto tail13;
      } else {
       if (((t69 >> 0) & 1) != 0) {
        m156 = (u64)l33;
        goto tail3;
       } else {
        goto tail13;
       }
      }
      tail13:;
      {
       u8* nl33 = l33 + 0x10;
       if ((u8*)nl33 != (u8*)e32) {
        l33 = nl33;
        continue;
       } else {
        goto tail12;
       }
      }
     }
    } else {
     goto tail12;
    }
    tail12:;
    {
     u64 t71 = (u64)(m126 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)(u32)m129);
     u64 t72 = (u64)(t71 + 0x28ull);
     u64 t73 = (u64)(t71 + 0x20ull);
     m163 = t73;
     m164 = t72;
     goto tail5;
    }
   }
   tail3:;
   {
    m157 = m156;
    goto tail4;
   }
   tail4:;
   {
    u64 t74 = (u64)(m126 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)(u32)m129);
    u64 v77 = (u64)(s32)At<u32>((void*)t74, 0x20);
    u64 t75 = (u64)&((Stride<16>*)(v60))[(u64)(s32)v62];
    if ((u8*)m157 == (u8*)t75) {
     m163 = (u64)((u64)t74 + 0x20);
     m164 = (u64)((u64)t74 + 0x28);
     goto tail5;
    }
    u64 t76 = (u64)(m157 - v60);
    u64 t77 = (u64)((s64)t76 >> 4);
    if ((u8*)t77 == (u8*)v77) {
     m163 = (u64)((u64)t74 + 0x20);
     m164 = (u64)((u64)t74 + 0x28);
     goto tail5;
    }
    u64 v78 = At<u64>((void*)t74, 0x28);
    u64 t78 = (u64)(v78 + t77 * m130);
    m218 = m125;
    m223 = t78;
    m222 = m126;
    m217 = m124;
    m229 = m129;
    m230 = m130;
    m231 = m131;
    m232 = m132;
    m228 = m128;
    goto tail9;
   }
   tail5:;
   {
    u32 v79 = At<u32>((void*)t2, 0x14);
    u32 m175;
    u64 m174;
    u64 m167;
    u64 m166;
    u64 m165;
    u64 m168;
    u64 m169;
    u64 m170;
    u64 m171;
    u64 m172;
    u64 m173;
    if ((s32)v62 >= (s32)v79) {
     u32 t79 = (u32)(v79 << 1);
     At<u64>(frame, 0x18) = m124;
     u32 t80 = (u32)((v79 == 0x0u) ? 0x4u : t79);
     At<u64>(frame, 0x28) = m125;
     At<u64>(frame, 0x30) = m126;
     u64 t81 = (u64)(s32)t80;
     Fn_ReservePodElems2A9828((u8*)t2 + 0x10, t81);
     u32 v80 = At<u32>((void*)t2, 0x10);
     u64 v81 = At<u64>(frame, 0x28);
     u64 v82 = At<u64>(frame, 0x30);
     u64 v83 = At<u64>(frame, 0x18);
     u64 v84 = At<u64>((void*)t2, 0x18);
     u64 t82 = (u64)(s32)v80;
     m175 = v80;
     m174 = v84;
     m167 = t82;
     m166 = v81;
     m165 = v83;
     m168 = v82;
     m169 = 0x88;
     m170 = 0x168;
     m171 = 0x18;
     m172 = 0xFFFFFFFFFFFFFFFF;
     m173 = (u64)(u64)G_71013B3A56;
    } else {
     m175 = v62;
     m174 = v60;
     m167 = t51;
     m166 = m125;
     m165 = m124;
     m168 = m126;
     m169 = m128;
     m170 = m129;
     m171 = m130;
     m172 = m131;
     m173 = m132;
    }
    m188 = m175;
    m187 = m174;
    m178 = m167;
    m180 = m163;
    m177 = m166;
    m176 = m165;
    m179 = m168;
    m182 = m169;
    m183 = m170;
    m184 = m171;
    m185 = m172;
    m186 = m173;
    m181 = m164;
    goto tail6;
   }
   tail6:;
   {
    u32 t83 = (u32)(m188 + 0x1u);
    u64 t84 = (u64)&((Stride<16>*)(m187))[m178];
    At<u32>((void*)t2, 0x10) = t83;
    u64 v85 = At<u64>((void*)t1, 0x8);
    u64 v86 = At<u64>((void*)t1, 0x10);
    At<u64>((void*)t84, 0x0) = v85;
    At<u64>((void*)t84, 0x8) = v86;
    u32 v87 = At<u32>((void*)m180, 0x0);
    u32 v88 = At<u32>((void*)t2, 0x24);
    u32 m191;
    u64 m198;
    u64 m190;
    u64 m192;
    u64 m189;
    u64 m197;
    u64 m199;
    u64 m200;
    u64 m196;
    if ((s32)v87 >= (s32)v88) {
     u32 t85 = (u32)(v88 << 1);
     At<u64>(frame, 0x28) = m177;
     u32 t86 = (u32)((v88 == 0x0u) ? 0x4u : t85);
     At<u64>(frame, 0x18) = m176;
     u64 t87 = (u64)(s32)t86;
     Fn_71002A9938(m180, t87, m179, m182, m183, m184, m185, m186);
     u64 v89 = At<u64>(frame, 0x18);
     u64 v90 = At<u64>(frame, 0x28);
     u32 v91 = At<u32>((void*)m180, 0x0);
     m191 = v91;
     m198 = 0x18;
     m190 = v90;
     m192 = m179;
     m189 = v89;
     m197 = m183;
     m199 = 0xFFFFFFFFFFFFFFFF;
     m200 = (u64)(u64)G_71013B3A56;
     m196 = m182;
    } else {
     m191 = v87;
     m198 = m184;
     m190 = m177;
     m192 = m179;
     m189 = m176;
     m197 = m183;
     m199 = m185;
     m200 = m186;
     m196 = m182;
    }
    m209 = m181;
    m203 = m191;
    m208 = m180;
    m212 = m198;
    m202 = m190;
    m204 = m192;
    m201 = m189;
    m211 = m197;
    m213 = m199;
    m214 = m200;
    m210 = m196;
    goto tail7;
   }
   tail7:;
   {
    u64 v92 = At<u64>((void*)m209, 0x0);
    u32 t88 = (u32)(m203 + 0x1u);
    At<u32>((void*)m208, 0x0) = t88;
    u64 t89 = (u64)(s32)m203;
    u64 t90 = (u64)(v92 + (u64)(s64)(s32)m203 * (u64)(s64)(s32)(u32)m212);
    At<u64>((void*)t90, 0x0) = 0x0;
    At<u64>((void*)t90, 0x8) = v3;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 t95 = (u64)(v92 + (u64)(s64)(s32)(u32)t89 * (u64)(s64)(s32)(u32)m212);
    At<u32>((void*)t95, 0x10) = 0x0;
    At<u8>((void*)t95, 0x14) = 0x0;
    u64 v93 = At<u64>((void*)m209, 0x0);
    u64 v94 = (u64)(s32)At<u32>((void*)m208, 0x0);
    u64 t96 = (u64)(v93 + (u64)(s64)(s32)(u32)v94 * (u64)(s64)(s32)(u32)m212);
    u64 t97 = (u64)(t96 - 0x18ull);
    m218 = m202;
    m223 = t97;
    m222 = m204;
    m217 = m201;
    m229 = m211;
    m230 = m212;
    m231 = m213;
    m232 = m214;
    m228 = m210;
    goto tail9;
   }
   tail9:;
   u64 v95 = At<u64>((void*)m218, 0x60);
   u64 t98 = (u64)&((Stride<16>*)(v95))[l5];
   u64 v96 = At<u64>((void*)t98, 0x0);
   u64 m260;
   u64 m261;
   u64 m263;
   u64 m268;
   u64 m269;
   u64 m270;
   u64 m271;
   u64 m272;
   if (v96 != 0) {
    u64 v97 = At<u64>((void*)m223, 0x0);
    u32 m241;
    u32 m244;
    u64 m249;
    u64 m250;
    u64 m255;
    if (v97 != 0) {
     u64 v98 = At<u64>((void*)v97, 0x10);
     u64 v99 = At<u64>((void*)t1, 0x18);
     if ((u8*)v98 == (u8*)v99) {
      m260 = m217;
      m261 = m218;
      m263 = m222;
      m268 = m228;
      m269 = m229;
      m270 = m230;
      m271 = m231;
      m272 = m232;
      goto tail17;
     } else {
      goto tail18;
     }
    } else {
     goto tail18;
    }
    tail18:;
    {
     u64 v100 = At<u64>((void*)t2, 0x0);
     At<u64>(frame, 0xE0) = v100;
     new ((frame + 0x40)) Result(Fn_71002A94D0(m218, t1, (u8*)m217 + 0x18, (frame + 0xE0), m229, m230, m231, m232));
     u64 v101 = At<u64>((void*)t98, 0x0);
     u64 v102 = At<u64>(frame, 0x38);
     u64 v103 = At<u64>((void*)v101, 0x8);
     u64 v104 = At<u64>((void*)v103, 0x0);
     u64 v105 = At<u64>((void*)v104, 0x18);
     Pair2 p8 = ((Pair2 (*)(u64, u64, u64, void*))v105)(v103, v102, v101, (frame + 0x40));
     u64 r8 = p8.x;
     u64 y8 = p8.y;
     u64 v106 = At<u64>(frame, 0xD0);
     u32 m238;
     u32 t100 = __atomic_sub_fetch((u32*)((u8*)v106 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m238 = t100;
     if ((s32)m238 <= (s32)0x0u) {
      u64 v107 = At<u64>(frame, 0xD0);
      u64 v108 = At<u64>((void*)v107, 0x0);
      u64 v109 = At<u64>((void*)v108, 0x8);
      ((void (*)(u64, u64, u64, u32, u64, u64, u64, void*))v109)(v107, y8, m222, 0x88, 0x168, 0x18, 0xFFFFFFFFFFFFFFFF, G_71013B3A56);
     }
     m241 = (u32)r8;
     goto tail19;
    }
    tail19:;
    {
     u64 v110 = At<u64>(frame, 0xA8);
     if (v110 != 0) {
      Fn_FreeRefTree((frame + 0x90), v110);
     }
     m244 = m241;
     goto tail20;
    }
    tail20:;
    {
     if (((m244 >> 0) & 1) == 0) {
      break;
     } else {
      u64 v111 = At<u64>((void*)t98, 0x0);
      u64 v112 = At<u64>((void*)t98, 0x8);
      At<u64>((void*)t98, 0x0) = 0x0;
      At<u64>((void*)t98, 0x8) = v3;
      __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      u64 v113 = At<u64>((void*)m223, 0x0);
      if ((u8*)v113 != (u8*)v111) {
       u64 v114 = At<u64>((void*)m223, 0x8);
       u32 m248;
       u32 t108 = __atomic_sub_fetch((u32*)((u8*)v114 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m248 = t108;
       if ((s32)m248 <= (s32)0x0u) {
        u64 v115 = At<u64>((void*)m223, 0x8);
        u64 v116 = At<u64>((void*)v115, 0x0);
        u64 v117 = At<u64>((void*)v116, 0x8);
        ((void (*)(u64, u64, u64, u64, u64, u64, u64, void*))v117)(v115, m218, m222, 0x88, 0x168, 0x18, 0xFFFFFFFFFFFFFFFF, G_71013B3A56);
       }
       m249 = v111;
       m250 = v112;
       goto tail21;
      }
      m255 = v112;
      goto tail22;
     }
    }
    tail21:;
    {
     At<u64>((void*)m223, 0x0) = m249;
     At<u64>((void*)m223, 0x8) = m250;
     __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m255 = v3;
     goto tail22;
    }
    tail22:;
    {
     u32 m259;
     u32 t116 = __atomic_sub_fetch((u32*)((u8*)m255 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m259 = t116;
     if (!((s32)m259 > (s32)0x0u)) {
      u64 v118 = At<u64>((void*)m255, 0x0);
      u64 v119 = At<u64>((void*)v118, 0x8);
      ((void (*)(u64, u64, u64, u64, u64, u64, u64, void*))v119)(m255, m218, m222, 0x88, 0x168, 0x18, 0xFFFFFFFFFFFFFFFF, G_71013B3A56);
     }
     m260 = m217;
     m261 = m218;
     m263 = m222;
     m268 = 0x88;
     m269 = 0x168;
     m270 = 0x18;
     m271 = 0xFFFFFFFFFFFFFFFF;
     m272 = (u64)(u64)G_71013B3A56;
     goto tail17;
    }
   } else {
    m260 = m217;
    m261 = m218;
    m263 = m222;
    m268 = m228;
    m269 = m229;
    m270 = m230;
    m271 = m231;
    m272 = m232;
    goto tail17;
   }
   tail17:;
   {
    u32 v120 = At<u32>((void*)m223, 0x10);
    u32 t119 = (u32)(v120 + 0x1u);
    At<u32>((void*)m223, 0x10) = t119;
    u64 v121 = (u64)(s32)At<u32>((void*)m127, 0x4);
    if ((s64)(u64)((u64)l5 + 0x1) < (s64)v121) {
     u64 nl1 = m260;
     u64 nl2 = m261;
     u64 nl3 = m263;
     u64 nl4 = m127;
     u64 nl5 = (u64)((u64)l5 + 0x1);
     u64 nl6 = m268;
     u64 nl7 = m269;
     u64 nl8 = m270;
     u64 nl9 = m271;
     u64 nl10 = m272;
     l1 = nl1;
     l2 = nl2;
     l3 = nl3;
     l4 = nl4;
     l5 = nl5;
     l6 = nl6;
     l7 = nl7;
     l8 = nl8;
     l9 = nl9;
     l10 = nl10;
     continue;
    } else {
     goto tail0;
    }
   }
  }
  m293 = 0x0;
  goto tail26;
 }
 tail0:;
 {
  m293 = 0x1;
 }
 tail26:;
 return m293;
}
