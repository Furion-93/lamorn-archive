// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71000E97D8[] __asm__("g_71000E97D8");
extern u8 G_7100BEB0F0[] __asm__("g_7100BEB0F0");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017BE978[] __asm__("g_71017BE978");
extern u8 G_71017C4050[] __asm__("g_71017C4050");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_Holder6D00A0_Reset(u64, u64) __asm__("_ZN12Holder6D00A05ResetEv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj6CF6DC {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u8 mPad10[0x10];
 u32 mUnk20;  // 0x20
 u32 mUnk24;  // 0x24
 u64 mUnk28;  // 0x28
 u32 mUnk30;  // 0x30
 u32 mUnk34;  // 0x34
 u64 mUnk38;  // 0x38
};

void Fn_71006CF6DC(Obj6CF6DC* self, u8* a1, u8* a2) __asm__("Fn_71006CF6DC");

// 0x71006CF6DC
void Fn_71006CF6DC(Obj6CF6DC* self, u8* a1, u8* a2) {
 alignas(16) u8 frame[0x80];
 u64 v0 = self->mUnk08;
 u64 v1 = At<u64>((void*)v0, 0x0);
 u64 v2 = At<u64>((void*)v1, 0x18);
 new ((frame + 0x60)) Result(((Result (*)(u64))v2)(v0));
 u64 v3 = At<u64>(frame, 0x68);
 u64 v4 = (u64)(s32)At<u32>(frame, 0x60);
 u64 m585;
 if ((u32)v4 == 0) {
  m585 = v3;  // cold
 } else {
  u64 t0 = (u64)(v3 + (v4 << 2));
  At<void*>(frame, 0x8) = (u8*)a2 + 0x4;
  At<void*>(frame, 0x10) = (u8*)a1 + 0x570160;
  At<u64>(frame, 0x18) = t0;
  u64 l0 = 0x0;
  u64 l1 = 0x0;
  u64 l2 = v3;
  u64 l3 = (u64)((u64)a2 + 0x4);
  u64 l4 = 0x0;
  u64 l5 = 0x18;
  u64 l6 = (u64)(u64)a2;
  for (;;) {
   u64 v5 = At<u64>((void*)l3, 0x0);
   u64 v6 = At<u64>((void*)l3, 0x8);
   u64 v7 = self->mUnk28;
   At<u64>(frame, 0x50) = v5;
   At<u64>(frame, 0x58) = v6;
   u32 v8 = self->mUnk20;
   u32 v9 = At<u32>((void*)l6, 0x0);
   u32 v10 = At<u32>((void*)l2, 0x0);
   u64 t1 = (u64)(s32)v8;
   u64 m14;
   u64 m11;
u64 t2 = (u64)(t1 + (t1 << 1));
u64 t3 = (u64)(t2 << 3);
u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
u64 t5 = (u64)(t4 >> 4);
   if ((s32)v8 >= (s32)0x1u) {
    u64 m9;  // cold
    u64 m6;  // cold
    u64 l7 = t5;  // cold
    u64 l8 = l1;  // cold
    u64 l9 = v7;  // cold
    for (;;) {  // cold
     u64 t6 = (u64)(l7 >> 1);  // cold
     u64 t7 = (u64)(l9 + t6 * l5);  // cold
     u32 v11 = At<u32>((void*)t7, 0x0);  // cold
     u64 m2;  // cold
     u64 m4;  // cold
     if (v11 < v9) {  // cold
      goto tail0;  // cold
     }
     {
      if (!(v11 != v9)) {  // cold
       u64 t8 = (u64)(l9 + t6 * l5);  // cold
       u32 v12 = At<u32>((void*)t8, 0x14);  // cold
       if (v12 < v10) {  // cold
        goto tail0;  // cold
       }
      }
      m2 = t6;  // cold
      m4 = l9;  // cold
      goto tail1;  // cold
     }
     tail0:;
     {
      u64 t9 = (u64)(~t6);  // cold
      u64 t10 = (u64)(t7 + 0x18ull);  // cold
      u64 t11 = (u64)(l7 + t9);  // cold
      m2 = t11;  // cold
      m4 = t10;  // cold
     }
     tail1:;
     if ((s64)m2 <= (s64)0x0ull) {  // cold
      m9 = m4;  // cold
      m6 = m2;  // cold
      break;
     } else {
      u64 nl7 = m2;  // cold
      u64 nl8 = m2;  // cold
      u64 nl9 = m4;  // cold
      l7 = nl7;  // cold
      l8 = nl8;  // cold
      l9 = nl9;  // cold
      continue;
     }
    }
    m14 = m9;  // cold
    m11 = m6;  // cold
   } else {
    m14 = v7;
    m11 = l1;
   }
   u64 t12 = (u64)(v7 + (u64)(s64)(s32)v8 * (u64)(s64)(s32)(u32)l5);
   u64 m32;
   u64 m28;
   u64 m27;
   u64 m38;
   u64 m37;
   u32 m82;
   u64 m83;
   u64 m78;
   u64 m72;
   u64 m95;
   u64 m79;
   u64 m102;
   u64 m145;
   u64 m101;
   u64 m144;
   u64 m58;
   u64 m81;
   u64 m104;
   u64 m147;
   u64 m154;
   u64 m170;
   u64 m196;
   u64 m168;
   u64 m198;
   u64 m167;
   u64 m197;
   u32 m166;
   u32 m195;
   u32 m237;
   u64 m238;
   u64 m233;
   u64 m232;
   u64 m223;
   u64 m291;
   u64 m231;
   u64 m289;
   u64 m335;
   u64 m236;
   u64 m294;
   u64 m340;
   u64 m290;
   u64 m336;
   u64 m356;
   u64 m230;
   u64 m288;
   u64 m334;
   u64 m354;
   u64 m373;
   u64 m376;
   u64 m235;
   u64 m293;
   u64 m339;
   u64 m359;
   u64 m379;
   u64 m281;
   u64 m327;
   u64 m71;
   u64 m94;
   u64 m137;
   u64 m160;
   u64 m189;
   u64 m347;
   u64 m366;
   u64 m415;
   u64 m375;
   u64 m417;
   u32 m353;
   u32 m372;
   u32 m414;
   u64 m374;
   u64 m416;
   u64 m30;
   u64 m36;
   u64 m57;
   u64 m80;
   u64 m103;
   u64 m146;
   u64 m153;
   u64 m169;
   u64 m199;
   u64 m234;
   u64 m292;
   u64 m338;
   u64 m358;
   u64 m378;
   u64 m420;
   u64 m431;
   void* m427;
   u64 m424;
   u64 m441;
   u64 m433;
   u64 m443;
   u64 m434;
   u64 m426;
   u64 m436;
   u64 m447;
   u64 m428;
   u64 m438;
   u64 m449;
   u64 m445;
   u64 m452;
   u64 m483;
   u64 m494;
   void* m490;
   u64 m487;
   u64 m504;
   u64 m496;
   u64 m506;
   u64 m497;
   u64 m478;
   u64 m489;
   u64 m499;
   u64 m510;
   u64 m480;
   u64 m491;
   u64 m501;
   u64 m512;
   u64 m508;
   u64 m539;
   u64 m542;
   u64 m548;
   u64 m418;
   u64 m429;
   u64 m439;
   u64 m450;
   u64 m481;
   u64 m492;
   u64 m502;
   u64 m513;
   u64 m549;
   u64 m357;
   u64 m377;
   u64 m419;
   u64 m430;
   u64 m440;
   u64 m451;
   u64 m482;
   u64 m493;
   u64 m503;
   u64 m514;
   u64 m550;
   if ((u8*)t12 == (u8*)m14) {
    goto tail2;  // cold
   }
   {
    u32 v13 = At<u32>((void*)m14, 0x0);
    if (v9 < v13) {
     goto tail2;  // cold
    }
    if (v9 != v13) {
     goto tail27;  // cold
    } else {
     u32 v14 = At<u32>((void*)m14, 0x14);
     if (v10 >= v14) {
      goto tail27;  // cold
     } else {
      goto tail3;
     }
    }
    tail27:;
    {
     u64 v15 = self->mUnk38;
     if (!(v15 != 0)) {
      goto tail2;
     }
    }
    m539 = l0;
    m542 = m11;
    m548 = l3;
    m549 = t1;
    m550 = l5;
    goto tail30;
   }
   tail2:;
   {
    if ((u32)(v10 + 0x1u) != 0) {
     goto tail3;
    }
    m539 = l0;
    m542 = m11;
    m548 = l3;
    m549 = t1;
    m550 = l5;
    goto tail30;
   }
   tail3:;
   {
    u64 v16 = At<u64>(frame, 0x10);
    u64 t13 = (u64)((u64)v10 & 0x1FFFFull);
    u64 t14 = (u64)(t13 << 4);
    u64 t15 = (u64)((u8*)v16) + t14;
    u64 v17 = At<u64>((void*)t15, 0x0);
    if (!(v17 == 0)) {
     u32 v18 = At<u32>((void*)v17, 0x18);
     if (!(v18 != v10)) {
      u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
      u32 t16 = (u32)(v19 & 0x6u);
      if (!(t16 != 0x2u)) {
       u64 v20 = At<u64>((void*)v17, 0x20);
       if (!(v20 == 0)) {
        u64 v21 = At<u64>(G_71013CB294, 0);
        u64 v22 = At<u64>(G_71013CB294, 0x8);
        u32 v23 = At<u32>(G_71013CB294, 0x10);
        At<u64>(frame, 0x38) = v21;
        At<u64>(frame, 0x40) = v22;
        u64 v24 = At<u64>((void*)l3, 0x0);
        u64 v25 = At<u64>((void*)l3, 0x8);
        At<u32>(frame, 0x48) = v23;
        At<u64>(frame, 0x70) = v24;
        At<u64>(frame, 0x78) = v25;
        if ((s32)v8 >= (s32)0x1u) {
         u64 l10 = (u64)v8;  // cold
         u64 l11 = v7;  // cold
         u64 l12 = v24;  // cold
         for (;;) {  // cold
          u64 t17 = (u64)(l10 >> 1);  // cold
          u64 t18 = (u64)(l11 + t17 * l5);  // cold
          u32 v26 = At<u32>((void*)t18, 0x0);  // cold
          if (v26 < v9) {  // cold
           m32 = t17;  // cold
           m28 = t18;  // cold
           m27 = l10;  // cold
           m30 = v20;  // cold
           goto tail4;  // cold
          }
          if (!(v26 != v9)) {  // cold
           u64 t19 = (u64)(l11 + t17 * l5);  // cold
           u32 v27 = At<u32>((void*)t19, 0x14);  // cold
           if (v27 < v10) {  // cold
            m32 = t17;  // cold
            m28 = t18;  // cold
            m27 = l10;  // cold
            m30 = v20;  // cold
            goto tail4;  // cold
           }
          }
          m38 = t17;  // cold
          m37 = l11;  // cold
          m36 = v20;  // cold
          goto tail5;  // cold
         }
        }
        m58 = v7;
        m57 = v20;
        goto tail6;
       }
      }
     }
    }
    m539 = l0;
    m542 = m11;
    m548 = l3;
    m549 = t1;
    m550 = l5;
    goto tail30;
   }
   tail4:;
   {
    u64 t20 = (u64)(~m32);
    u64 t21 = (u64)(m27 + t20);
    m38 = t21;
    m37 = (u64)((u64)m28 + 0x18);
    m36 = m30;
    goto tail5;
   }
   tail5:;
   {
    u64 m52;
    if ((s64)m38 <= (s64)0x0ull) {
     m52 = m37;
    } else {
     u64 m47;
     u64 l13 = m38;
     u64 l14 = m37;
     u64 l15 = m38;
     for (;;) {
      u64 t22 = (u64)(l13 >> 1);
      u64 t23 = (u64)(l14 + t22 * l5);
      u32 v28 = At<u32>((void*)t23, 0x0);
      u64 m43;
      u64 m42;
      if (v28 < v9) {
       goto tail32;
      }
      {
       if (!(v28 != v9)) {
        u64 t24 = (u64)(l14 + t22 * l5);
        u32 v29 = At<u32>((void*)t24, 0x14);
        if (v29 < v10) {
         goto tail32;
        }
       }
       m43 = t22;
       m42 = l14;
       goto tail33;
      }
      tail32:;
      {
       u64 t25 = (u64)(~t22);
       u64 t26 = (u64)(t23 + 0x18ull);
       u64 t27 = (u64)(l13 + t25);
       m43 = t27;
       m42 = t26;
      }
      tail33:;
      if ((s64)m43 <= (s64)0x0ull) {
       m47 = m42;
       break;
      } else {
       u64 nl13 = m43;
       u64 nl14 = m42;
       u64 nl15 = m43;
       l13 = nl13;
       l14 = nl14;
       l15 = nl15;
       continue;
      }
     }
     m52 = m47;
    }
    m58 = m52;
    m57 = m36;
    goto tail6;
   }
   tail6:;
   {
    u64 v30 = self->mUnk38;
    At<u32>(frame, 0x34) = v9;
    At<u64>(frame, 0x28) = v30;
    u64 v31 = (u64)(s32)self->mUnk24;
    u32 t28 = (u32)(v8 + 0x1u);
    if (t28 <= (u32)v31) {
     m154 = m58;  // cold
     m153 = m57;  // cold
     goto tail10;  // cold
    } else {
     u64 t29 = (u64)(t1 + 0x1ull);
     if (t29 <= v31) {
      m154 = m58;  // cold
      m153 = m57;  // cold
      goto tail10;  // cold
     } else {
      u32 t30 = (u32)((u32)v31 << 1);
      u32 t31 = (u32)((t30 > 0x1u) ? t30 : 0x0u + 1);
      u64 t32 = (u64)(s32)t31;
      u64 l16 = t32;
      for (;;) {
       u64 t33 = (u64)(l16 << 1);
       if (l16 < t29) {
        l16 = t33;
        continue;
       } else {
        break;
       }
      }
      u64 t34 = (u64)(l16 + (l16 << 1));
      u64 t35 = (u64)(t34 << 3);
      u32 m69;
      u64 m70;
      u64 m68;
      u64 m62;
      u64 m61;
      if (t35 == 0) {
       m69 = v8;  // cold
       m70 = t1;  // cold
       m68 = 0x0;  // cold
       m62 = v7;  // cold
       m61 = t35;  // cold
      } else {
       u64 r1 = Fn__ZnamPKcPv(t35, G_71013B3A56, 0x0);
       u32 v32 = self->mUnk20;
       u64 t36 = (u64)(s32)v32;
       u64 v33 = self->mUnk28;
       m69 = v32;
       m70 = t36;
       m68 = r1;
       m62 = v33;
       m61 = r1;
      }
      m82 = m69;
      m83 = m70;
      m78 = m68;
      m72 = m62;
      m79 = l16;
      m81 = m58;
      m71 = m61;
      m80 = m57;
      goto tail7;
     }
    }
   }
   tail7:;
   {
    u64 m88;
    if (m82 != 0) {
     u64 t37 = (u64)(m83 + (m83 << 1));  // cold
     u64 t38 = (u64)(t37 << 3);  // cold
     u8* l17 = (u8*)(m72);  // cold
     u64 l19 = m78;  // cold
     u8* e18 = (u8*)((u64)(l17 + (t38)));
     for (;;) {  // cold
      u64 v34 = At<u64>(l17, 0x0);  // cold
      u64 v35 = At<u64>(l17, 0x8);  // cold
      u64 v36 = At<u64>(l17, 0x10);  // cold
      At<u64>((void*)l19, 0x8) = v35;  // cold
      At<u64>((void*)l19, 0x10) = v36;  // cold
      At<u64>((void*)l19, 0x0) = v34;  // cold
      u8* nl17 = l17 + 0x18;
      if ((u8*)e18 != (u8*)nl17) {  // cold
       u64 nl19 = (u64)((u64)l19 + 0x18);  // cold
       l17 = nl17;  // cold
       l19 = nl19;  // cold
       continue;
      } else {
       break;
      }
     }
     u64 v37 = self->mUnk28;  // cold
     m88 = v37;  // cold
    } else {
     m88 = m72;
    }
    m95 = m88;
    m102 = m79;
    m101 = m78;
    m104 = m81;
    m94 = m71;
    m103 = m80;
    goto tail8;
   }
   tail8:;
   {
    u64 m124;
    if (m95 != 0) {
     u64 v38 = At<u64>(G_710182C348, 0x10);  // cold
     u64 v39 = At<u64>(G_710182C348, 0);  // cold
     u64 t40 = (u64)(m95 - v39);  // cold
     u64 t41 = (u64)(t40 >> 17);  // cold
     u64 t42 = (u64)(t41 & 0x7FFFFFFFFFF8ull);  // cold
     u64 t43 = (u64)((u8*)v38) + t42;  // cold
     u64 v40 = At<u64>((void*)t43, 0x0);  // cold
     u64 v41 = At<u64>(G_710182C368, 0);  // cold
     u64 t44 = (u64)((v40 == 0x0ull) ? v41 : v40);  // cold
     u64 m111;  // cold
     if (t44 == 0) {  // cold
      m111 = t44;  // cold
     } else {
      u64 v42 = At<u64>((void*)t44, 0x0);  // cold
      u64 v43 = At<u64>((void*)v42, 0x30);  // cold
      u64 r2 = ((u64 (*)(u64, u64))v43)(t44, m95);  // cold
      m111 = r2;  // cold
     }
     m124 = m111;  // cold
    } else {
     m124 = m94;
    }
    m145 = m102;
    m144 = m101;
    m147 = m104;
    m137 = m124;
    m146 = m103;
    goto tail9;
   }
   tail9:;
   {
    u32 v44 = At<u32>(frame, 0x34);
    self->mUnk24 = (u32)m145;
    self->mUnk28 = m144;
    m170 = m147;
    m168 = 0x18;
    m167 = m144;
    m166 = v44;
    m160 = m137;
    m169 = m146;
    goto tail11;
   }
   tail10:;
   {
    m170 = m154;
    m168 = l5;
    m167 = v7;
    m166 = v9;
    m160 = l0;
    m169 = m153;
    goto tail11;
   }
   tail11:;
   {
    u64 t45 = (u64)(m170 - v7);
    u64 t46 = (u64)(((__int128)(s64)t45 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
    u64 t47 = (u64)((s64)t46 >> 2);
    u64 t48 = (u64)(t47 + (t46 >> 63));
    u64 t49 = (u64)(~t48);
    u64 m182;
    if ((s64)(u64)(t49 + t1) >= 0) {
     u64 t50 = (u64)(t1 + (t1 << 1));  // cold
     u64 t51 = (u64)(t48 - t1);  // cold
     u64 t52 = (u64)(t50 << 3);  // cold
     u64 l20 = t51;  // cold
     u64 l21 = t52;  // cold
     for (;;) {  // cold
      u64 v45 = self->mUnk28;  // cold
      u64 t53 = (u64)(l20 + 0x1ull);  // cold
      u64 t54 = (u64)(v45 + l21);  // cold
      u64 v46 = At<u64>((void*)t54, -0x18);  // cold
      u64 v47 = At<u64>((void*)t54, -0x10);  // cold
      u64 v48 = At<u64>((void*)t54, -0x8);  // cold
      At<u64>((void*)t54, 0x0) = v46;  // cold
      At<u64>((void*)t54, 0x8) = v47;  // cold
      At<u64>((void*)t54, 0x10) = v48;  // cold
      if (!((u64)(l20 + 0x1ull) < l20)) {  // cold
       u64 nl20 = t53;  // cold
       u64 nl21 = (u64)((u64)l21 - 0x18);  // cold
       l20 = nl20;  // cold
       l21 = nl21;  // cold
       continue;
      } else {
       break;
      }
     }
     u64 v49 = self->mUnk28;  // cold
     m182 = v49;  // cold
    } else {
     m182 = m167;
    }
    m196 = t48;
    m198 = m168;
    m197 = m182;
    m195 = m166;
    m189 = m160;
    m199 = m169;
    goto tail12;
   }
   tail12:;
   {
    u64 t55 = (u64)(m197 + m196 * m198);
    At<u32>((void*)t55, 0x0) = m195;
    u64 v50 = At<u64>(frame, 0x70);
    u64 v51 = At<u64>(frame, 0x78);
    At<u32>((void*)t55, 0x14) = v10;
    At<u64>((void*)t55, 0xC) = v51;
    At<u64>((void*)t55, 0x4) = v50;
    u32 v52 = self->mUnk20;
    u64 v53 = self->mUnk38;
    u32 t56 = (u32)(v52 + 0x1u);
    self->mUnk20 = t56;
    u32 v54 = self->mUnk30;
    u32 v55 = self->mUnk34;
    u64 t57 = (u64)(s32)v55;
    u32 t58 = (u32)(v54 + 0x1u);
    u64 t59 = (u64)(s32)v54;
    if (t58 <= (u32)t57) {
     m356 = v53;  // cold
     m354 = m196;  // cold
     m359 = t59;  // cold
     m347 = m189;  // cold
     m353 = m195;  // cold
     m358 = m199;  // cold
     m357 = m198;  // cold
     goto tail16;  // cold
    } else {
     u64 t60 = (u64)(t59 + 0x1ull);
     if (t60 <= t57) {
      m356 = v53;  // cold
      m354 = m196;  // cold
      m359 = t59;  // cold
      m347 = m189;  // cold
      m353 = m195;  // cold
      m358 = m199;  // cold
      m357 = m198;  // cold
      goto tail16;  // cold
     } else {
      u32 t61 = (u32)((u32)t57 << 1);
      u32 t62 = (u32)((t61 > 0x1u) ? t61 : 0x0u + 1);
      u64 t63 = (u64)(s32)t62;
      u64 l22 = t63;
      for (;;) {
       u64 t64 = (u64)(l22 << 1);
       if (l22 < t60) {
        l22 = t64;
        continue;
       } else {
        break;
       }
      }
      u64 t65 = (u64)(l22 + (l22 << 2));
      At<u64>(frame, 0x20) = (u64)v10;
      u64 t66 = (u64)(t65 << 3);
      u32 m217;
      u64 m218;
      u64 m216;
      u64 m215;
      u64 m208;
      if (t66 == 0) {
       m217 = v54;  // cold
       m218 = t59;  // cold
       m216 = v53;  // cold
       m215 = 0x0;  // cold
       m208 = t66;  // cold
      } else {
       u64 r3 = Fn__ZnamPKcPv(t66, G_71013B3A56, 0x0);
       u32 v56 = self->mUnk30;
       u64 t67 = (u64)(s32)v56;
       u64 v57 = self->mUnk38;
       m217 = v56;
       m218 = t67;
       m216 = v57;
       m215 = r3;
       m208 = r3;
      }
      m237 = m217;
      m238 = m218;
      m233 = m216;
      m232 = m215;
      m223 = m208;
      m231 = v53;
      m236 = l22;
      m230 = m196;
      m235 = t59;
      m234 = m199;
      goto tail13;
     }
    }
   }
   tail13:;
   {
    u64 m274;
    u64 m267;
    if (m237 != 0) {
     u64 t68 = (u64)(m233 + (u64)(s64)(s32)(u32)m238 * (u64)(s64)(s32)0x28u);  // cold
     u64 l23 = m233;  // cold
     u64 l24 = m232;  // cold
     for (;;) {  // cold
      u64 v58 = At<u64>((void*)l23, 0x0);  // cold
      u64 v59 = At<u64>((void*)l23, 0x8);  // cold
      u64 v60 = At<u64>((void*)l23, 0x10);  // cold
      At<u64>((void*)l24, 0x8) = v59;  // cold
      At<u64>((void*)l24, 0x10) = v60;  // cold
      At<u64>((void*)l24, 0x0) = v58;  // cold
      u64 v61 = At<u64>((void*)l23, 0x18);  // cold
      At<u64>((void*)l23, 0x18) = 0x0;  // cold
      At<u64>((void*)l24, 0x18) = v61;  // cold
      u64 v62 = At<u64>((void*)l23, 0x20);  // cold
      At<u64>((void*)l23, 0x20) = 0x0;  // cold
      At<u64>((void*)l24, 0x20) = v62;  // cold
      if ((u8*)t68 != (u8*)((u64)l23 + 0x28)) {  // cold
       u64 nl23 = (u64)((u64)l23 + 0x28);  // cold
       u64 nl24 = (u64)((u64)l24 + 0x28);  // cold
       l23 = nl23;  // cold
       l24 = nl24;  // cold
       continue;
      } else {
       break;
      }
     }
     u64 v63 = self->mUnk38;  // cold
     u64 v64 = (u64)(s32)self->mUnk30;  // cold
     u64 m260;  // cold
     u64 m253;  // cold
     if ((u32)v64 == 0) {  // cold
      m260 = v63;  // cold
      m253 = m223;  // cold
     } else {
      u64 t69 = (u64)(v64 + (v64 << 2));  // cold
      u64 t70 = (u64)(t69 << 3);  // cold
      u64 m246;  // cold
      u64 l25 = m223;  // cold
      u64 l26 = v63;  // cold
      u64 l27 = t70;  // cold
      for (;;) {  // cold
       At<u64>(frame, 0x0) = l27;  // cold
       u64 r4 = Fn_Holder6D00A0_Reset(l26, JUNK_X(1));  // cold
       u64 v65 = At<u64>(frame, 0x0);  // cold
       u64 t71 = (u64)(v65 - 0x28ull);  // cold
       if (v65 != 0x28ull) {  // cold
        u64 nl25 = r4;  // cold
        u64 nl26 = (u64)((u64)l26 + 0x28);  // cold
        u64 nl27 = t71;  // cold
        l25 = nl25;  // cold
        l26 = nl26;  // cold
        l27 = nl27;  // cold
        continue;
       } else {
        m246 = r4;  // cold
        break;
       }
      }
      u64 v66 = self->mUnk38;  // cold
      m260 = v66;  // cold
      m253 = m246;  // cold
     }
     m274 = m260;  // cold
     m267 = m253;  // cold
    } else {
     m274 = m233;
     m267 = m223;
    }
    m291 = m274;
    m289 = m231;
    m294 = m236;
    m290 = m232;
    m288 = m230;
    m293 = m235;
    m281 = m267;
    m292 = m234;
    goto tail14;
   }
   tail14:;
   {
    u64 m314;
    if (m291 != 0) {
     u64 v67 = At<u64>(G_710182C348, 0x10);  // cold
     u64 v68 = At<u64>(G_710182C348, 0);  // cold
     u64 t72 = (u64)(m291 - v68);  // cold
     u64 t73 = (u64)(t72 >> 17);  // cold
     u64 t74 = (u64)(t73 & 0x7FFFFFFFFFF8ull);  // cold
     u64 t75 = (u64)((u8*)v67) + t74;  // cold
     u64 v69 = At<u64>((void*)t75, 0x0);  // cold
     u64 v70 = At<u64>(G_710182C368, 0);  // cold
     u64 t76 = (u64)((v69 == 0x0ull) ? v70 : v69);  // cold
     u64 m301;  // cold
     if (t76 == 0) {  // cold
      m301 = t76;  // cold
     } else {
      u64 v71 = At<u64>((void*)t76, 0x0);  // cold
      u64 v72 = At<u64>((void*)v71, 0x30);  // cold
      u64 r5 = ((u64 (*)(u64, u64))v72)(t76, m291);  // cold
      m301 = r5;  // cold
     }
     m314 = m301;  // cold
    } else {
     m314 = m281;
    }
    m335 = m289;
    m340 = m294;
    m336 = m290;
    m334 = m288;
    m339 = m293;
    m327 = m314;
    m338 = m292;
    goto tail15;
   }
   tail15:;
   {
    u32 v73 = At<u32>(frame, 0x34);
    self->mUnk34 = (u32)m340;
    u64 v74 = At<u64>(frame, 0x20);
    self->mUnk38 = m336;
    m373 = m334;
    m376 = m335;
    m379 = m339;
    m366 = m327;
    m375 = m336;
    m372 = v73;
    m374 = v74;
    m378 = m338;
    m377 = 0x18;
    goto tail17;
   }
   tail16:;
   {
    m373 = m354;
    m376 = m356;
    m379 = m359;
    m366 = m347;
    m375 = m356;
    m372 = m353;
    m374 = (u64)v10;
    m378 = m358;
    m377 = m357;
    goto tail17;
   }
   tail17:;
   {
    u64 v75 = At<u64>(frame, 0x28);
    u64 t77 = (u64)(v75 + m373 * 0x28ull);
    u64 t78 = (u64)(t77 - m376);
    u64 t79 = (u64)(((__int128)(s64)t78 * (__int128)(s64)0x6666666666666667ull) >> 64);
    u64 t80 = (u64)((s64)t79 >> 4);
    u64 t81 = (u64)(t80 + (t79 >> 63));
    u64 t82 = (u64)(~t81);
    u64 m400;
    u32 m399;
    u64 m401;
    if ((s64)(u64)(t82 + m379) >= 0) {
     u64 t83 = (u64)(t81 - m379);  // cold
     u64 t84 = (u64)((u64)(s64)(s32)(u32)m379 * (u64)(s64)(s32)0x28u);  // cold
     u64 t85 = (u64)(t84 - 0x28ull);  // cold
     u64 l28 = m366;  // cold
     u64 l29 = t83;  // cold
     u64 l30 = t85;  // cold
     for (;;) {  // cold
      u64 v76 = self->mUnk38;  // cold
      u64 t86 = (u64)(v76 + l30);  // cold
      u64 v77 = At<u64>((void*)t86, 0x0);  // cold
      u64 v78 = At<u64>((void*)t86, 0x8);  // cold
      At<u64>((void*)t86, 0x28) = v77;  // cold
      At<u64>((void*)t86, 0x30) = v78;  // cold
      u64 v79 = At<u64>((void*)t86, 0x10);  // cold
      u64 v80 = At<u64>((void*)t86, 0x18);  // cold
      At<u64>((void*)t86, 0x38) = v79;  // cold
      At<u64>((void*)t86, 0x40) = v80;  // cold
      u64 v81 = At<u64>((void*)t86, 0x20);  // cold
      At<u64>((void*)t86, 0x18) = 0x0;  // cold
      At<u64>((void*)t86, 0x20) = 0x0;  // cold
      At<u64>((void*)t86, 0x48) = v81;  // cold
      u64 v82 = self->mUnk38;  // cold
      u64 t87 = (u64)(v82 + l30);  // cold
      u64 r6 = Fn_Holder6D00A0_Reset(t87, JUNK_X(1));  // cold
      u64 t88 = (u64)(l29 + 0x1ull);  // cold
      if (!((u64)(l29 + 0x1ull) < l29)) {  // cold
       u64 nl28 = r6;  // cold
       u64 nl29 = t88;  // cold
       u64 nl30 = (u64)((u64)l30 - 0x28);  // cold
       l28 = nl28;  // cold
       l29 = nl29;  // cold
       l30 = nl30;  // cold
       continue;
      } else {
       break;
      }
     }
     u64 v83 = self->mUnk38;  // cold
     u32 v84 = At<u32>(frame, 0x34);  // cold
     m400 = v83;  // cold
     m399 = v84;  // cold
     m401 = (u64)((u64)l30 - 0x28);  // cold
    } else {
     m400 = m375;
     m399 = m372;
     m401 = m376;
    }
    m415 = t81;
    m417 = m400;
    m414 = m399;
    m416 = m374;
    m420 = m378;
    m418 = m401;
    m419 = m377;
    goto tail18;
   }
   tail18:;
   {
    u64 t89 = (u64)(m415 + (m415 << 2));
    u64 v85 = At<u64>(frame, 0x38);
    u64 v86 = At<u64>(frame, 0x40);
    u32 v87 = At<u32>(frame, 0x48);
    u64 t90 = (u64)(m417 + (t89 << 3));
    At<u64>((void*)t90, 0x0) = v85;
    At<u64>((void*)t90, 0x8) = v86;
    At<u64>((void*)t90, 0x18) = 0x0;
    At<u64>((void*)t90, 0x20) = 0x0;
    At<u32>((void*)t90, 0x10) = v87;
    At<u32>((void*)t90, 0x14) = 0xFFFFFFFF;
    u32 v88 = self->mUnk30;
    u64 v89 = self->mUnk38;
    u32 t91 = (u32)(v88 + 0x1u);
    u64 t92 = (u64)(v89 + (t89 << 3));
    self->mUnk30 = t91;
    At<u32>((void*)t92, 0x0) = m414;
    u64 v90 = At<u64>(frame, 0x50);
    u64 v91 = At<u64>(frame, 0x58);
    At<u32>((void*)t92, 0x14) = (u32)m416;
    At<u64>((void*)t92, 0x4) = v90;
    At<u64>((void*)t92, 0xC) = v91;
    u64 r7 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    At<void*>((void*)r7, 0x0) = G_71017C4050;
    At<u64>((void*)r7, 0x8) = 0x0;
    At<u64>((void*)r7, 0x10) = 0x0;
    At<void*>((void*)r7, 0x18) = self;
    At<void*>((void*)r7, 0x20) = G_71000E97D8;
    At<u64>((void*)r7, 0x28) = 0x0;
    At<u64>((void*)r7, 0x30) = 0x0;
    At<void*>((void*)r7, 0x38) = (u8*)m420 + 0x190;
    u64 v92 = At<u64>((void*)m420, 0x198);
    At<u64>((void*)r7, 0x8) = v92;
    At<u64>((void*)r7, 0x10) = 0x0;
    if (v92 != 0) {
     At<u64>((void*)v92, 0x10) = r7;  // cold
    }
    m431 = m420;
    m427 = (u8*)m420 + 0x190;
    m424 = r7;
    m433 = v92;
    m426 = m415;
    m428 = v89;
    m429 = m418;
    m430 = m419;
    goto tail19;
   }
   tail19:;
   {
    u64 v93 = At<u64>((void*)m431, 0x1A0);
    At<void*>((void*)m431, 0x1A0) = (u8*)v93 + 0x1;
    u64 v94 = At<u64>((void*)m431, 0x190);
    if (!(v94 != 0)) {
     At<u64>((void*)m427, 0x0) = m424;
    }
    m441 = m431;
    m443 = m433;
    m434 = m424;
    m436 = m426;
    m438 = m428;
    m439 = m429;
    m440 = m430;
    goto tail20;
   }
   tail20:;
   {
    u64 v95 = At<u64>((void*)m441, 0x198);
    if (!((u8*)m443 != (u8*)v95)) {
     At<u64>((void*)m441, 0x198) = m434;
    }
    m447 = m436;
    m449 = m438;
    m445 = m434;
    m452 = m441;
    m450 = m439;
    m451 = m440;
    goto tail21;
   }
   tail21:;
   {
    u64 t93 = (u64)(m449 + m447 * 0x28ull);
    u64 v96 = At<u64>((void*)t93, 0x18);
    if ((u8*)m445 != (u8*)v96) {
     At<u64>((void*)t93, 0x18) = m445;  // cold
     if (!(v96 == 0)) {  // cold
      u64 v97 = At<u64>((void*)v96, 0x0);  // cold
      u64 v98 = At<u64>((void*)v97, 0x8);  // cold
      ((void (*)(u64))v98)(v96);  // cold
     }
    }
    m483 = m452;
    m478 = m447;
    m480 = m449;
    m481 = m450;
    m482 = m451;
    goto tail22;
   }
   tail22:;
   {
    u64 r9 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    At<void*>((void*)r9, 0x0) = G_71017BE978;
    At<u64>((void*)r9, 0x8) = 0x0;
    At<u64>((void*)r9, 0x10) = 0x0;
    At<void*>((void*)r9, 0x18) = self;
    At<void*>((void*)r9, 0x20) = G_7100BEB0F0;
    At<u64>((void*)r9, 0x28) = 0x0;
    At<u64>((void*)r9, 0x30) = 0x0;
    At<void*>((void*)r9, 0x38) = (u8*)m483 + 0x178;
    u64 v99 = At<u64>((void*)m483, 0x180);
    At<u64>((void*)r9, 0x8) = v99;
    At<u64>((void*)r9, 0x10) = 0x0;
    if (v99 != 0) {
     At<u64>((void*)v99, 0x10) = r9;  // cold
    }
    m494 = m483;
    m490 = (u8*)m483 + 0x178;
    m487 = r9;
    m496 = v99;
    m489 = m478;
    m491 = m480;
    m492 = m481;
    m493 = m482;
    goto tail23;
   }
   tail23:;
   {
    u64 v100 = At<u64>((void*)m494, 0x188);
    At<void*>((void*)m494, 0x188) = (u8*)v100 + 0x1;
    u64 v101 = At<u64>((void*)m494, 0x178);
    if (!(v101 != 0)) {
     At<u64>((void*)m490, 0x0) = m487;
    }
    m504 = m494;
    m506 = m496;
    m497 = m487;
    m499 = m489;
    m501 = m491;
    m502 = m492;
    m503 = m493;
    goto tail24;
   }
   tail24:;
   {
    u64 v102 = At<u64>((void*)m504, 0x180);
    if (!((u8*)m506 != (u8*)v102)) {
     At<u64>((void*)m504, 0x180) = m497;
    }
    m510 = m499;
    m512 = m501;
    m508 = m497;
    m513 = m502;
    m514 = m503;
    goto tail25;
   }
   tail25:;
   {
    u64 t94 = (u64)(m512 + m510 * 0x28ull);
    u64 v103 = At<u64>(frame, 0x8);
    u64 v104 = At<u64>((void*)t94, 0x20);
    u64 m531;
    if ((u8*)m508 != (u8*)v104) {
     At<u64>((void*)t94, 0x20) = m508;  // cold
     u64 m523;  // cold
     if (v104 == 0) {  // cold
      m523 = m508;  // cold
     } else {
      u64 v105 = At<u64>((void*)v104, 0x0);  // cold
      u64 v106 = At<u64>((void*)v105, 0x8);  // cold
      u64 r10 = ((u64 (*)(u64))v106)(v104);  // cold
      m523 = r10;  // cold
     }
     m531 = m523;  // cold
    } else {
     m531 = m508;
    }
    m539 = m531;
    m542 = 0x0;
    m548 = v103;
    m549 = m513;
    m550 = m514;
    goto tail30;
   }
   tail30:;
   u64 v107 = At<u64>(frame, 0x18);
   if ((u8*)v107 == (u8*)((u64)l2 + 0x4)) {
    break;
   } else {
    u64 nl0 = m539;
    u64 nl1 = m542;
    u64 nl2 = (u64)((u64)l2 + 0x4);
    u64 nl3 = m548;
    u64 nl4 = m549;
    u64 nl5 = m550;
    l0 = nl0;
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    l4 = nl4;
    l5 = nl5;
    continue;
   }
  }
  u64 v108 = At<u64>(frame, 0x68);
  m585 = v108;
 }
 if (m585 != 0) {
  u64 v109 = At<u64>(G_710182C348, 0x10);
  u64 v110 = At<u64>(G_710182C348, 0);
  u64 t95 = (u64)(m585 - v110);
  u64 t96 = (u64)(t95 >> 17);
  u64 t97 = (u64)(t96 & 0x7FFFFFFFFFF8ull);
  u64 t98 = (u64)((u8*)v109) + t97;
  u64 v111 = At<u64>((void*)t98, 0x0);
  u64 v112 = At<u64>(G_710182C368, 0);
  u64 t99 = (u64)((v111 == 0x0ull) ? v112 : v111);
  if (!(t99 == 0)) {
   u64 v113 = At<u64>((void*)t99, 0x0);
   u64 v114 = At<u64>((void*)v113, 0x30);
   ((void (*)(u64, u64))v114)(t99, m585);
  }
 }
}
