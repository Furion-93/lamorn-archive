// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_7101782DE8[] __asm__("g_7101782DE8");
extern u8 G_7101783BF0[] __asm__("g_7101783BF0");
extern u64 G_7101822F78 __asm__("g_7101822F78");
extern u64 G_7101822F90 __asm__("g_7101822F90");
extern u64 G_71018231E8 __asm__("g_71018231E8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Pair2 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Pair2 Fn_7100108120(u64, u64, u64) __asm__("Fn_7100108120");
f32 Fn_71001756D0(u64, void*, u64) __asm__("Fn_71001756D0");
u64 Fn_71001759F4(u64) __asm__("Fn_71001759F4");
void Fn_7100176D74(u64, u64) __asm__("Fn_7100176D74");
u64 Fn_71001770C0(u64) __asm__("Fn_71001770C0");
void Fn_710031EEE0(u64, u64, void*, void*) __asm__("Fn_710031EEE0");
void Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
u64 Fn_AllocTagged(u64, u32, u64, u64, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
Pair2 Fn_AssetRef_Get(void*, u64) __asm__("_ZN8AssetRef3GetEv");
void Fn_Init1763A4(u64, u64, f32) __asm__("_Z10Init1763A4P9Obj1763A4mf");
Pair2 Fn_Init31ED28(void*) __asm__("_Z10Init31ED28P9Obj31ED28");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");
Pair2 Fn_memset(void*, int, u64) __asm__("memset");
f32 Fn_tanf(u64, u64, f32) __asm__("tanf");

struct Obj31E1F4 {
 u8 mPad0[0x35];
 u8 mUnk35;  // 0x35
 u8 mPad36[0x2];
 u64 mUnk38;  // 0x38
 u8 mPad40[0x38];
 u64 mUnk78;  // 0x78
 u8 mPad80[0x80];
 u64 mUnk100;  // 0x100
 u8 mPad108[0x28];
 u64 mUnk130;  // 0x130
 u64 mUnk138;  // 0x138
 u64 mUnk140;  // 0x140
 u8 mUnk148;  // 0x148
 u8 mPad149[0x7];
 u64 mUnk150;  // 0x150
 u8 mUnk158;  // 0x158
 u8 mPad159[0x7];
 u64 mUnk160;  // 0x160
 u8 mUnk168;  // 0x168
 u8 mPad169[0xBF];
 u64 mUnk228;  // 0x228
 u64 mUnk230;  // 0x230
 u8 mUnk238;  // 0x238
 u8 mPad239[0x3];
 f32 mUnk23C;  // 0x23C
 f32 mUnk240;  // 0x240
 f32 mUnk244;  // 0x244
 f32 mUnk248;  // 0x248
 f32 mUnk24C;  // 0x24C
 f32 mUnk250;  // 0x250
 f32 mUnk254;  // 0x254
 f32 mUnk258;  // 0x258
 f32 mUnk25C;  // 0x25C
 f32 mUnk260;  // 0x260
 f32 mUnk264;  // 0x264
 f32 mUnk268;  // 0x268
 f32 mUnk26C;  // 0x26C
 f32 mUnk270;  // 0x270
 f32 mUnk274;  // 0x274
 f32 mUnk278;  // 0x278
 f32 mUnk27C;  // 0x27C
 u8 mPad280[0x4];
 u8 mUnk284;  // 0x284
 u8 mPad285[0x27];
 u8 mUnk2AC;  // 0x2AC
};

u64 Init31E1F4(Obj31E1F4* self, u8* a1, f32 f0);

// 0x710031E1F4
u64 Init31E1F4(Obj31E1F4* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0x40];
 u32 v0 = (u32)self->mUnk35;
 u32 t0 = (u32)(v0 & 0xFFFFFFFDu);
 self->mUnk35 = (u8)t0;
 u64 v1 = self->mUnk38;
 u64 v2 = At<u64>((void*)v1, 0xF0);
 u32 v3 = At<u32>((void*)v2, 0x4);
 u32 m334;
 u64 m298;
 u64 m321;
 if (!(v3 == 0)) {
  m298 = (u64)(u64)self;
  goto tail0;
 }
 {
  u64 v4 = self->mUnk100;
  if (v4 == 0) {
   m298 = (u64)(u64)self;
   goto tail0;
  }
  u32 v5 = (u32)At<u8>((void*)v4, 0x508);
  u64 m278;
  u64 m275;
  if (((v5 >> 0) & 1) == 0) {
   u64 v6 = (u64)(s32)At<u32>((void*)v4, 0x8);
   u64 m18;
   u32 m265;
   u64 m259;
   if ((u32)v6 == 0) {
    m18 = (u64)(u64)self;
    goto tail1;
   }
   {
    u64 v7 = At<u64>((void*)v4, 0x120);
    u64 t1 = (u64)(v7 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0xF8u);
    u64 m4;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    u64 l2 = v7;
    u64 l3 = 0x1;
    for (;;) {
    cont0:;
     f32 l4 = l0;
     u64 l5 = l1;
     u64 l6 = l2;
     u64 l7 = l2;
     for (;;) {
      u64 v8 = At<u64>((void*)l6, 0x0);
      f32 r0 = Fn_71001756D0(v8, a1, 0x0);
      u64 xj0_0 = JUNK_X(0);
      u64 v9 = At<u64>((void*)l7, 0x0);
      u32 v10 = (u32)At<u8>((void*)v9, 0x40);
      u64 v11 = At<u64>((void*)v9, 0x58);
      if ((v10 != 0x0u) ? v11 == 0x0ull : 1) {
       if ((u8*)((u64)l7 + 0xF8) != (u8*)t1) {
        f32 nl0 = r0;
        u64 nl1 = xj0_0;
        u64 nl2 = (u64)((u64)l6 + 0xF8);
        u64 nl3 = 0x0;
        l0 = nl0;
        l1 = nl1;
        l2 = nl2;
        l3 = nl3;
        goto cont0;
       } else {
        m4 = xj0_0;
        goto brk0;
       }
      } else {
       if ((u8*)((u64)l7 + 0xF8) != (u8*)t1) {
        f32 nl4 = r0;
        u64 nl5 = xj0_0;
        u64 nl6 = (u64)((u64)l7 + 0xF8);
        u64 nl7 = (u64)((u64)l7 + 0xF8);
        l4 = nl4;
        l5 = nl5;
        l6 = nl6;
        l7 = nl7;
        continue;
       } else {
        if ((((u32)l3 >> 0) & 1) == 0) {
         m4 = xj0_0;
         goto brk0;
        } else {
         m18 = xj0_0;
         goto tail1;
        }
       }
      }
     }
    }
    brk0:;
    m265 = 0x0;
    m259 = m4;
    goto tail2;
   }
   tail1:;
   {
    u64 v12 = At<u64>((void*)v4, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x38);
    u32 v14 = At<u32>((void*)v13, 0x300);
    u32 m126;
    u64 m82;
    u64 m113;
    if (v14 != 0x3u) {
     m82 = m18;
     goto tail3;
    }
    {
     u64 v15 = At<u64>((void*)v13, 0x420);
     if (v15 == 0) {
      m82 = m18;
      goto tail3;
     }
     u32 v16 = (u32)At<u16>((void*)v15, 0xA);
     u32 v17 = At<u32>((void*)v4, 0x8);
     u64 v18 = At<u64>((void*)v4, 0x120);
     u32 m72;
     u64 m60;
     if (!((v16 == 0x17Au) ? v17 == 0x1u : 0)) {
      goto tail5;
     }
     {
      u64 v19 = At<u64>((void*)v18, 0x0);
      u32 v20 = (u32)At<u8>((void*)v19, 0x60);
      if (((v20 >> 0) & 1) != 0) {
       m82 = m18;
       goto tail3;
      }
      u64 v21 = (u64)(s32)At<u32>((void*)v19, 0x78);
      u64 m40;
      if ((u32)v21 == 0) {
       goto tail7;
      } else {
       u64 v22 = At<u64>((void*)v19, 0x80);
       u64 t2 = (u64)(v21 << 3);
       u64 l8 = t2;
       u64 l9 = v22;
       for (;;) {
        u64 v23 = At<u64>((void*)l9, 0x0);
        u32 v24 = At<u32>((void*)v23, 0x8);
        if (v24 != 0x56554E41u) {
         m82 = m18;
         goto tail3;
        } else {
         u64 t3 = (u64)(l8 - 0x8ull);
         if (l8 != 0x8ull) {
          u64 nl8 = t3;
          u64 nl9 = (u64)((u64)l9 + 0x8);
          l8 = nl8;
          l9 = nl9;
          continue;
         } else {
          goto tail7;
         }
        }
       }
      }
      tail7:;
      {
       u32 v25 = (u32)At<u8>((void*)v19, 0x40);
       if (v25 == 0) {
        m82 = m18;
        goto tail3;
       }
       u64 v26 = At<u64>((void*)v19, 0x58);
       if (v26 == 0) {
        m82 = m18;
        goto tail3;
       }
       u64 v27 = At<u64>((void*)v26, 0x50);
       u32 v28 = At<u32>((void*)v26, 0x58);
       u32 v29 = At<u32>((void*)v26, 0x68);
       u64 v30 = At<u64>((void*)v27, 0x0);
       u64 v31 = At<u64>((void*)v30, 0x20);
       u64 r1 = ((u64 (*)(u64))v31)(v27);
       if (v28 != 0x1u) {
        m82 = r1;
        goto tail3;
       }
       if (v29 != 0x1u) {
        m82 = r1;
        goto tail3;
       }
       if ((u32)r1 == 0) {
        m82 = r1;
        goto tail3;
       }
       m40 = r1;
      }
      m72 = 0x2;
      m60 = m40;
      goto tail13;
     }
     tail5:;
     {
      u64 m51;
      if (v17 == 0) {
       m51 = 0x1;
      } else {
       u64 t4 = (u64)(s32)v17;
       u64 t5 = (u64)(t4 << 8);
       u64 t6 = (u64)(t5 - (t4 << 3));
       u64 m47;
       u64 l10 = t6;
       u64 l11 = v18;
       u64 l12 = 0x1;
       for (;;) {
        u64 v32 = At<u64>((void*)l11, 0x0);
        u32 v33 = (u32)At<u8>((void*)v32, 0x60);
        u64 m44;
        if (((v33 >> 0) & 1) != 0) {
         m44 = 0x0;
        } else {
         m44 = l12;
        }
        u64 t7 = (u64)(l10 - 0xF8ull);
        if (l10 != 0xF8ull) {
         u64 nl10 = t7;
         u64 nl11 = (u64)((u64)l11 + 0xF8);
         u64 nl12 = m44;
         l10 = nl10;
         l11 = nl11;
         l12 = nl12;
         continue;
        } else {
         m47 = m44;
         break;
        }
       }
       m51 = m47;
      }
      u32 t8 = (u32)((u32)m51 & 0x1u);
      m72 = t8;
      m60 = m18;
     }
     tail13:;
     m126 = m72;
     m113 = m60;
     goto tail14;
    }
    tail3:;
    {
     u32 v34 = At<u32>((void*)v4, 0x8);
     u64 v35 = At<u64>((void*)v4, 0x120);
     u64 m104;
     if (v34 == 0) {
      m104 = 0x1;
     } else {
      u64 t9 = (u64)(s32)v34;
      u64 t10 = (u64)(t9 << 8);
      u64 t11 = (u64)(t10 - (t9 << 3));
      u64 m100;
      u64 l13 = t11;
      u64 l14 = v35;
      u64 l15 = 0x1;
      for (;;) {
       u64 v36 = At<u64>((void*)l14, 0x0);
       u32 v37 = (u32)At<u8>((void*)v36, 0x60);
       u64 m97;
       if (((v37 >> 0) & 1) != 0) {
        m97 = 0x0;
       } else {
        m97 = l15;
       }
       u64 t12 = (u64)(l13 - 0xF8ull);
       if (l13 != 0xF8ull) {
        u64 nl13 = t12;
        u64 nl14 = (u64)((u64)l14 + 0xF8);
        u64 nl15 = m97;
        l13 = nl13;
        l14 = nl14;
        l15 = nl15;
        continue;
       } else {
        m100 = m97;
        break;
       }
      }
      m104 = m100;
     }
     u32 t13 = (u32)((u32)m104 & 0x1u);
     m126 = t13;
     m113 = m82;
    }
    tail14:;
    At<u32>((void*)v4, 0x4F4) = m126;
    u64 v38 = self->mUnk38;
    u64 v39 = At<u64>((void*)v38, 0xF0);
    u64 v40 = At<u64>((void*)v39, 0x10);
    u32 m129;
    u32 m220;
    if (v40 == 0) {
     u32 v41 = (u32)At<u8>((void*)v4, 0x508);
     m129 = v41;
     goto tail15;
    }
    {
     u64 v42 = At<u64>((void*)v39, 0x18);
     u32 v43 = (u32)At<u8>((void*)v4, 0x508);
     if (v42 == 0) {
      m129 = v43;
      goto tail15;
     }
     u32 v44 = (u32)At<u16>((void*)v39, 0x0);
     u32 t14 = (u32)(v43 & 0xFFFFFFFDu);
     u32 t15 = (u32)(v44 >> 9);
     u32 t16 = (u32)(t15 & 0x2u);
     u32 t17 = (u32)(t16 | t14);
     At<u8>((void*)v4, 0x508) = (u8)t17;
     m220 = m126;
     goto tail16;
    }
    tail15:;
    {
     u32 t18 = (u32)(m129 & 0xFFFFFFFDu);
     At<u8>((void*)v4, 0x508) = (u8)t18;
     u64 v45 = (u64)(s32)At<u32>((void*)v4, 0x8);
     u32 m197;
     if ((u32)v45 == 0) {
      m197 = m126;
     } else {
      u64 v46 = At<u64>((void*)v4, 0x120);
      u64 t19 = (u64)(v46 + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0xF8u);
      At<u64>(frame, 0x18) = t19;
      u64 l16 = m113;
      u64 l17 = v46;
      u64 l18 = t19;
      for (;;) {
       u64 v47 = At<u64>((void*)l17, 0x0);
       u32 v48 = (u32)At<u8>((void*)v47, 0x40);
       u64 v49 = At<u64>((void*)v47, 0x58);
       u64 m162;
       u64 m163;
       u64 m157;
       if ((v48 != 0x0u) ? v49 == 0x0ull : 1) {
        m162 = l17;
        m163 = l18;
        m157 = l16;
       } else {
        u64 v50 = At<u64>((void*)v49, 0x50);
        At<u64>(frame, 0x20) = l17;
        u64 v51 = At<u64>((void*)v50, 0x0);
        u64 v52 = At<u64>((void*)v51, 0x20);
        u64 r2 = ((u64 (*)(u64))v52)(v50);
        u32 m151;
        u32 m152;
        u64 m141;
        u64 m148;
        if ((u32)r2 == 0) {
         m141 = r2;
         goto tail17;
        }
        {
         u32 m136;
         u64 m134;
         u64 l19 = 0x0;
         for (;;) {
          u64 v53 = At<u64>((void*)v49, 0x50);
          u64 v54 = At<u64>((void*)v53, 0x0);
          u64 v55 = At<u64>((void*)v54, 0x30);
          u64 r3 = ((u64 (*)(u64, u64))v55)(v53, (u64)(u32)l19);
          u32 v56 = (u32)At<u8>((void*)r3, 0x29);
          if (((v56 >> 4) & 1) != 0) {
           u32 v57 = (u32)At<u8>((void*)v4, 0x508);
           m136 = v57;
           m134 = r3;
           break;
          } else {
           u64 v58 = At<u64>((void*)v49, 0x50);
           u32 t20 = (u32)((u32)l19 + 0x1u);
           u64 v59 = At<u64>((void*)v58, 0x0);
           u64 v60 = At<u64>((void*)v59, 0x20);
           u64 r4 = ((u64 (*)(u64))v60)(v58);
           if (t20 < (u32)r4) {
            l19 = (u64)t20;
            continue;
           } else {
            m141 = r4;
            goto tail17;
           }
          }
         }
         m151 = m136;
         m152 = 0x2;
         m148 = m134;
         goto tail18;
        }
        tail17:;
        {
         u32 v61 = (u32)At<u8>((void*)v4, 0x508);
         u32 t21 = (u32)(v61 & 0x2u);
         m151 = v61;
         m152 = t21;
         m148 = m141;
        }
        tail18:;
        u32 t22 = (u32)(m151 & 0xFFFFFFFDu);
        u32 t23 = (u32)(m152 | t22);
        At<u8>((void*)v4, 0x508) = (u8)t23;
        u64 v62 = At<u64>(frame, 0x18);
        u64 v63 = At<u64>(frame, 0x20);
        m162 = v63;
        m163 = v62;
        m157 = m148;
       }
       if ((u8*)((u64)m162 + 0xF8) != (u8*)m163) {
        u64 nl16 = m157;
        u64 nl17 = (u64)((u64)m162 + 0xF8);
        u64 nl18 = m163;
        l16 = nl16;
        l17 = nl17;
        l18 = nl18;
        continue;
       } else {
        break;
       }
      }
      u32 v64 = At<u32>((void*)v4, 0x4F4);
      m197 = v64;
     }
     m220 = m197;
    }
    tail16:;
    u64 m249;
    if (m220 == 0) {
     u64 r5 = Fn_71001770C0(v4);
     m249 = r5;
    } else {
     u64 v65 = At<u64>((void*)v4, 0x0);
     u64 v66 = At<u64>((void*)v65, 0x38);
     u64 v67 = At<u64>((void*)v66, 0xF0);
     u64 v68 = At<u64>((void*)v67, 0x18);
     if (v68 == 0) {
      Fn_7100176D74(v4, v68);
     } else {
      Fn_Init1763A4(v4, v68, JUNK_S(0));
     }
     u64 r8 = Fn_71001759F4(v4);
     u64 v69 = (u64)(s32)At<u32>((void*)v4, 0x8);
     u64 m239;
     if ((u32)v69 == 0) {
      m239 = r8;
     } else {
      u64 v70 = At<u64>((void*)v4, 0x120);
      u64 t24 = (u64)(v69 << 8);
      u64 t25 = (u64)(t24 - (v69 << 3));
      u64 m232;
      u64 l20 = v70;
      u64 l21 = t25;
      for (;;) {
       u64 v71 = At<u64>((void*)l20, 0x0);
       u64 r9 = Fn_memcpy((u8*)v71 + 0x8, G_71013C0168, 0x30);
       u64 t26 = (u64)(l21 - 0xF8ull);
       if (l21 != 0xF8ull) {
        u64 nl20 = (u64)((u64)l20 + 0xF8);
        u64 nl21 = t26;
        l20 = nl20;
        l21 = nl21;
        continue;
       } else {
        m232 = r9;
        break;
       }
      }
      m239 = m232;
     }
     m249 = m239;
    }
    m265 = 0x1;
    m259 = m249;
   }
   tail2:;
   u32 v72 = (u32)At<u8>((void*)v4, 0x508);
   u32 t27 = (u32)(v72 & 0xFEu);
   u32 t28 = (u32)(t27 | m265);
   At<u8>((void*)v4, 0x508) = (u8)t28;
   u64 v73 = self->mUnk100;
   m278 = v73;
   m275 = m259;
  } else {
   m278 = v4;
   m275 = (u64)(u64)self;
  }
  u32 v74 = (u32)At<u8>((void*)m278, 0x508);
  if (((v74 >> 0) & 1) != 0) {
   m298 = m275;
   goto tail0;
  }
  m334 = 0x0;
  m321 = m275;
  goto tail19;
 }
 tail0:;
 {
  m334 = 0x1;
  m321 = m298;
 }
 tail19:;
 self->mUnk238 = (u8)m334;
 u64 v75 = At<u64>((void*)v2, 0x10);
 u64 m593;
 u64 m565;
 u64 m584;
 u64 m566;
 u64 m585;
 if (v75 == 0) {
  m565 = m321;
  m566 = v75;
  goto tail20;
 }
 {
  u32 v76 = (u32)self->mUnk168;
  u64 m359;
  u64 m358;
  if (v76 == 0) {
   Fn_AssetRef_C1ERKS_((frame + 0x28), v75);
   u32 v77 = (u32)self->mUnk168;
   At<u64>(frame, 0x38) = 0x0;
   if (v77 != 0) {
    Fn_7100019F00((u8*)self + 0x150);
   }
   self->mUnk148 = 0x0;
   self->mUnk168 = 0x1;
   Fn_AssetRef_C1ERKS_((u8*)self + 0x150, (u64)(u64)(frame + 0x28));
   u32 v78 = (u32)self->mUnk158;
   self->mUnk160 = 0x0;
   if (!(v78 != 0)) {
    u64 v79 = self->mUnk150;
    Fn_AcquireAsset(v79);
    self->mUnk158 = 0x1;
   }
   Pair2 p14 = Fn_7100019F00((frame + 0x28));
   u64 r14 = p14.x;
   u64 y14 = p14.y;
   m359 = y14;
   m358 = r14;
  } else {
   m359 = v75;
   m358 = m321;
  }
  u32 v80 = (u32)self->mUnk148;
  u64 v81 = self->mUnk160;
  u64 m555;
  u64 m546;
  u64 m547;
  if (v80 == 0) {
   goto tail21;
  } else {
   if (v81 == 0) {
    goto tail21;
   } else {
    m565 = m358;
    m566 = m359;
    goto tail20;
   }
  }
  tail21:;
  {
   u64 m437;
   u64 m435;
   u64 m536;
   u64 m527;
   u64 m528;
   if (!(v81 == 0)) {
    m437 = v81;
    m435 = m359;
    goto tail23;
   }
   {
    u32 v82 = (u32)self->mUnk158;
    u64 m424;
    u64 m415;
    u64 m416;
    if (v82 == 0) {
     m424 = (u64)v82;
     m415 = m358;
     m416 = m359;
    } else {
     u64 v83 = self->mUnk150;
     u64 t29 = __atomic_load_n((u64*)((u8*)v83 + 0x38), __ATOMIC_ACQUIRE);
     u64 m405;
     u64 m396;
     u64 m397;
     if (t29 == 0) {
      m405 = t29;
      m396 = (u64)((u64)self + 0x150);
      m397 = m359;
     } else {
      u64 v84 = At<u64>((void*)t29, 0x0);
      u64 m386;
      u64 m377;
      u64 m378;
      if (v84 == 0) {
       m386 = v84;
       m377 = (u64)((u64)self + 0x150);
       m378 = m359;
      } else {
       Pair2 p15 = Fn_AssetRef_Get((u8*)self + 0x150, m359);
       u64 r15 = p15.x;
       u64 y15 = p15.y;
       u64 v85 = At<u64>((void*)r15, 0x8);
       self->mUnk160 = v85;
       if (v85 != 0) {
        m437 = v85;
        m435 = y15;
        goto tail23;
       } else {
        goto tail24;
       }
       tail24:;
       {
       }
       m386 = 0x0;
       m377 = r15;
       m378 = y15;
      }
      m405 = m386;
      m396 = m377;
      m397 = m378;
     }
     m424 = m405;
     m415 = m396;
     m416 = m397;
    }
    m536 = m424;
    m527 = m415;
    m528 = m416;
    goto tail26;
   }
   tail23:;
   {
    u32 v86 = (u32)At<u8>((void*)m437, 0x2B);
    u64 m518;
    u64 m515;
    u64 m516;
    if (!(v86 == 0)) {
     goto tail27;
    }
    {
     u64 v87 = At<u64>((void*)m437, 0x0);
     u64 v88 = At<u64>((void*)v87, 0x0);
     u64 v89 = At<u64>((void*)v88, 0x10);
     Pair2 p16 = ((Pair2 (*)(u64, u64))v89)(v87, m435);
     u64 r16 = p16.x;
     u64 y16 = p16.y;
     u64 m486;
     u64 m484;
     u64 m485;
     if ((((u32)r16 >> 0) & 1) != 0) {
      u32 v90 = (u32)At<u8>((void*)m437, 0x20);
      u64 m479;
      u64 m477;
      u64 m478;
      if (v90 == 0) {
       goto tail28;
      }
      {
       u64 v91 = At<u64>((void*)m437, 0x18);
       if (v91 != 0) {
        goto tail28;
       }
       u32 v92 = (u32)At<u8>((void*)m437, 0x10);
       u64 m465;
       u64 m463;
       u64 m464;
       if (v92 == 0) {
        m465 = (u64)v92;
        m463 = r16;
        m464 = y16;
       } else {
        u64 v93 = At<u64>((void*)m437, 0x8);
        u64 t30 = __atomic_load_n((u64*)((u8*)v93 + 0x38), __ATOMIC_ACQUIRE);
        u64 m458;
        u64 m456;
        u64 m457;
        if (t30 == 0) {
         m458 = t30;
         m456 = (u64)((u64)m437 + 0x8);
         m457 = y16;
        } else {
         u64 v94 = At<u64>((void*)t30, 0x0);
         u64 m451;
         u64 m449;
         u64 m450;
         if (v94 == 0) {
          m451 = v94;
          m449 = (u64)((u64)m437 + 0x8);
          m450 = y16;
         } else {
          Pair2 p17 = Fn_AssetRef_Get((u8*)m437 + 0x8, 0x0);
          u64 r17 = p17.x;
          u64 y17 = p17.y;
          u64 v95 = At<u64>((void*)r17, 0x8);
          At<u64>((void*)m437, 0x18) = v95;
          if (!(v95 == 0)) {
           goto tail28;
          }
          m451 = v95;
          m449 = r17;
          m450 = y17;
         }
         m458 = m451;
         m456 = m449;
         m457 = m450;
        }
        m465 = m458;
        m463 = m456;
        m464 = m457;
       }
       m479 = m465;
       m477 = m463;
       m478 = m464;
       goto tail30;
      }
      tail28:;
      {
       At<u8>((void*)m437, 0x2B) = 0x1;
       goto tail27;
      }
      tail30:;
      m486 = m479;
      m484 = m477;
      m485 = m478;
     } else {
      m486 = 0x0;
      m484 = r16;
      m485 = y16;
     }
     m518 = m486;
     m515 = m484;
     m516 = m485;
     goto tail31;
    }
    tail27:;
    {
     Fn_710031EEE0(v2, m437, (u8*)self + 0x78, (u8*)self + 0x128);
     Pair2 p19 = Fn_Init31ED28(self);
     u64 r19 = p19.x;
     u64 y19 = p19.y;
     u64 v96 = self->mUnk78;
     u64 m509;
     u64 m510;
     if (v96 == 0) {
      m509 = r19;
      m510 = y19;
     } else {
      u64 v97 = At<u64>((void*)v96, 0x0);
      u64 v98 = At<u64>((void*)v97, 0x50);
      u64 r20 = ((u64 (*)(u64, u64))v98)(v96, 0x52);
      self->mUnk130 = r20;
      u64 v99 = At<u64>((void*)v96, 0x0);
      u64 v100 = At<u64>((void*)v99, 0x30);
      u64 r21 = ((u64 (*)(u64, u64))v100)(v96, 0x2A);
      self->mUnk138 = r21;
      u64 v101 = At<u64>((void*)v96, 0x0);
      u64 v102 = At<u64>((void*)v101, 0x38);
      Pair2 p22 = ((Pair2 (*)(u64, u64))v102)(v96, 0x4D);
      u64 r22 = p22.x;
      u64 y22 = p22.y;
      self->mUnk140 = r22;
      m509 = r22;
      m510 = y22;
     }
     self->mUnk148 = 0x1;
     m518 = 0x1;
     m515 = m509;
     m516 = m510;
    }
    tail31:;
    m536 = m518;
    m527 = m515;
    m528 = m516;
   }
   tail26:;
   m555 = m536;
   m546 = m527;
   m547 = m528;
  }
  m593 = m555;
  m584 = m546;
  m585 = m547;
  goto tail32;
 }
 tail20:;
 {
  m593 = 0x1;
  m584 = m565;
  m585 = m566;
 }
 tail32:;
 u32 v103 = (u32)self->mUnk238;
 u32 t31 = (u32)((v103 == 0x0u) ? 0x0u : (u32)m593);
 self->mUnk238 = (u8)t31;
 u64 v104 = self->mUnk38;
 u64 v105 = At<u64>((void*)v104, 0xF0);
 u32 v106 = (u32)At<u16>((void*)v105, 0x0);
 u64 m720;
 u64 m721;
 if (((v106 >> 10) & 1) != 0) {
  goto tail33;
 }
 {
  u64 v107 = self->mUnk100;
  if (v107 != 0) {
   u32 v108 = (u32)At<u8>((void*)v107, 0x508);
   if (!(((v108 >> 1) & 1) == 0)) {
    goto tail33;
   }
  }
  m720 = m584;
  m721 = m585;
  goto tail34;
 }
 tail33:;
 {
  u64 v109 = self->mUnk228;
  u64 m659;
  u64 m660;
  if (v109 == 0) {
   u32 v110 = At<u32>((void*)v2, 0x4);
   u64 m637;
   u64 m638;
   if (v110 == 0) {
    m637 = m584;
    m638 = m585;
   } else {
    u64 r23 = Fn_AllocTagged(0xF0, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
    u64 v111 = G_71018231E8;
    Fn_7100108120(r23, v111, 0x0);
    At<void*>((void*)r23, 0x0) = G_7101783BF0;
    u64 v112 = G_7101822F78;
    At<void*>((void*)r23, 0x20) = (u8*)v112 + 0x10;
    At<u64>((void*)r23, 0x28) = 0x500000065;
    Fn_memcpy((u8*)r23 + 0x30, G_71013C0168, 0x30);
    Fn_memcpy((u8*)r23 + 0x60, G_71013C0168, 0x30);
    Pair2 p27 = Fn_memset((u8*)r23 + 0x90, 0x0, 0x60);
    u64 r27 = p27.x;
    u64 y27 = p27.y;
    At<void*>((void*)r23, 0x98) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r23, 0xA0) = 0x0;
    At<void*>((void*)r23, 0xA8) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r23, 0xB0) = 0x0;
    At<void*>((void*)r23, 0xB8) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r23, 0xC0) = 0x0;
    At<void*>((void*)r23, 0xC8) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r23, 0xD0) = 0x0;
    At<void*>((void*)r23, 0xD8) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r23, 0xE0) = 0x0;
    At<void*>((void*)r23, 0xE8) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v113 = (u64)(s32)At<u32>((void*)r23, 0x28);
    At<u64>(frame, 0x28) = 0x0;
    At<u64>(frame, 0x30) = 0x0;
    u64 t56 = (u64)(0x1ull << (v113 & 63));
    u64 t57 = (u64)(v113 >> 3);
    u64 t58 = (u64)(t57 & 0x1FFFFFFFFFFFFFF8ull);
    u64 t59 = (u64)((frame + 0x28)) + t58;
    u64 v114 = At<u64>((void*)t59, 0x0);
    u64 t60 = (u64)(v114 | t56);
    u64 t61 = (u64)((frame + 0x28)) + t58;
    At<u64>((void*)t61, 0x0) = t60;
    u64 v115 = At<u64>((void*)r23, 0x8);
    u64 v116 = At<u64>((void*)r23, 0x10);
    u64 v117 = At<u64>(frame, 0x28);
    u64 v118 = At<u64>(frame, 0x30);
    u64 t62 = (u64)(v115 | v117);
    u64 t63 = (u64)(v116 | v118);
    At<u64>((void*)r23, 0x8) = t62;
    At<u64>((void*)r23, 0x10) = t63;
    u64 v119 = self->mUnk228;
    u64 m623;
    u64 m624;
    if ((u8*)v119 == (u8*)r23) {
     m623 = v119;
     m624 = y27;
    } else {
     self->mUnk228 = r23;
     u64 m613;
     u64 m614;
     if (v119 == 0) {
      m613 = v119;
      m614 = y27;
     } else {
      u64 v120 = At<u64>((void*)v119, 0x0);
      u64 v121 = At<u64>((void*)v120, 0x8);
      Pair2 p28 = ((Pair2 (*)(u64))v121)(v119);
      u64 r28 = p28.x;
      u64 y28 = p28.y;
      m613 = r28;
      m614 = y28;
     }
     m623 = m613;
     m624 = m614;
    }
    m637 = m623;
    m638 = m624;
   }
   m659 = m637;
   m660 = m638;
  } else {
   m659 = m584;
   m660 = m585;
  }
  u64 v122 = self->mUnk230;
  u64 m699;
  u64 m700;
  if (v122 != 0) {
   m699 = m659;
   m700 = m660;
  } else {
   u64 r29 = Fn_AllocTagged(0x40, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
   u64 v123 = G_71018231E8;
   Pair2 p30 = Fn_7100108120(r29, v123, 0x0);
   u64 r30 = p30.x;
   u64 y30 = p30.y;
   u64 v124 = G_7101822F90;
   At<void*>((void*)r29, 0x20) = (u8*)v124 + 0x10;
   At<u64>((void*)r29, 0x28) = 0x200000028;
   At<u64>((void*)r29, 0x30) = 0x0;
   At<u64>((void*)r29, 0x38) = 0x3F80000000000000;
   u64 v125 = At<u64>((void*)r29, 0x8);
   u64 t64 = (u64)(v125 | 0x10000000000ull);
   At<void*>((void*)r29, 0x0) = G_7101782DE8;
   At<u64>((void*)r29, 0x8) = t64;
   u64 v126 = self->mUnk230;
   u64 m686;
   u64 m687;
   if ((u8*)v126 == (u8*)r29) {
    m686 = v126;
    m687 = y30;
   } else {
    self->mUnk230 = r29;
    u64 m677;
    u64 m678;
    if (v126 == 0) {
     m677 = v126;
     m678 = y30;
    } else {
     u64 v127 = At<u64>((void*)v126, 0x0);
     u64 v128 = At<u64>((void*)v127, 0x8);
     Pair2 p31 = ((Pair2 (*)(u64))v128)(v126);
     u64 r31 = p31.x;
     u64 y31 = p31.y;
     m677 = r31;
     m678 = y31;
    }
    m686 = m677;
    m687 = m678;
   }
   m699 = m686;
   m700 = m687;
  }
  m720 = m699;
  m721 = m700;
 }
 tail34:;
 u32 v129 = (u32)self->mUnk168;
 u64 m1003;
 if (v129 == 0) {
  m1003 = m720;
 } else {
  u32 v130 = (u32)self->mUnk148;
  u64 m959;
  if (v130 == 0) {
   m959 = m720;
  } else {
   u64 v131 = self->mUnk160;
   u64 m915;
   if (v131 == 0) {
    m915 = m720;
   } else {
    u32 v132 = (u32)(s8)self->mUnk284;
    u64 m871;
    if (((v132 >> 31) & 1) != 0) {
     m871 = m720;
    } else {
     u32 v133 = (u32)At<u8>((void*)v131, 0x29);
     u64 m827;
     if (((v133 >> 6) & 1) != 0) {
      u32 v134 = (u32)self->mUnk2AC;
      u64 v135 = At<u64>(a1, 0x108);
      u64 t65 = (u64)((v134 == 0x0u) ? (u64)((u64)v135 + 0x48) : (u64)((u64)self + 0x288));
      f32 v136 = At<f32>((void*)t65, 0x1C);
      f32 v137 = At<f32>((void*)t65, 0x20);
      u32 v138 = At<u32>((void*)t65, 0x0);
      f32 v139 = At<f32>((void*)t65, 0x4);
      f32 v140 = At<f32>((void*)t65, 0x8);
      f32 v141 = At<f32>((void*)t65, 0xC);
      f32 v142 = At<f32>((void*)t65, 0x10);
      f32 v143 = At<f32>((void*)t65, 0x14);
      f32 v144 = At<f32>((void*)t65, 0x18);
      self->mUnk23C = v136;
      u64 v145 = At<u64>(a1, 0x108);
      f32 v146 = At<f32>((void*)v145, 0x38);
      f32 v147 = At<f32>((void*)v145, 0x3C);
      f32 v148 = At<f32>((void*)v145, 0x18);
      f32 v149 = At<f32>((void*)v145, 0x1C);
      f32 t66 = -(v146);
      f32 v150 = At<f32>((void*)v145, 0x28);
      f32 v151 = At<f32>((void*)v145, 0x2C);
      f32 t67 = -(v148);
      f32 v152 = At<f32>((void*)v145, 0x20);
      f32 v153 = At<f32>((void*)v145, 0x24);
      f32 t68 = -(v150);
      f32 v154 = At<f32>((void*)v145, 0x30);
      f32 v155 = At<f32>((void*)v145, 0x34);
      f32 t69 = -(v150 * v155);
      f32 v156 = At<f32>((void*)v145, 0x40);
      f32 v157 = At<f32>((void*)v145, 0x44);
      f32 t70 = -(v156);
      f32 t71 = -(v154);
      f32 t72 = __builtin_elementwise_fma(-(v153), v148, t69);
      f32 t73 = v151 * v155;
      f32 t74 = __builtin_elementwise_fma(v153, v149, t73);
      f32 t75 = -(v154 * v155);
      f32 t76 = __builtin_elementwise_fma(-(v153), v152, t75);
      f32 t77 = -(v152);
      f32 t78 = __builtin_elementwise_fma(-(v157), t66, -(t72));
      f32 t79 = __builtin_elementwise_fma(v157, v147, t74);
      f32 t80 = __builtin_elementwise_fma(-(v157), v147, -(t74));
      f32 t81 = __builtin_elementwise_fma(-(v157), t70, -(t76));
      f32 m775;
      f32 m780;
      f32 m781;
      f32 m765;
      f32 m762;
      f32 m763;
      f32 m768;
      f32 m783;
      f32 m766;
      f32 m761;
      f32 m759;
      f32 m771;
      f32 m777;
      f32 m779;
      f32 m767;
      f32 m778;
      f32 m760;
      u64 m784;
      if (v138 != 0) {
       f32 m756;
       f32 m757;
       f32 m746;
       f32 m742;
       f32 m749;
       f32 m753;
       f32 m755;
       f32 m745;
       f32 m754;
       f32 m743;
       if (v138 != 0x2u) {
        f32 m740;
        f32 m741;
        f32 m736;
        f32 m734;
        f32 m737;
        f32 m738;
        f32 m739;
        f32 m735;
        if (v138 != 0x1u) {
         m740 = 1.0f;
         m741 = 1.0f;
         m736 = 0.0f;
         m734 = 0.0f;
         m737 = 1.0f;
         m738 = 0.0f;
         m739 = 0.0f;
         m735 = 1.0f;
        } else {
         f32 t82 = v141 + v142;
         f32 t83 = v141 - v142;
         f32 t84 = v144 - v143;
         f32 t85 = v137 - v136;
         f32 t86 = v136 + v137;
         f32 t87 = -(t82);
         f32 t88 = -(t86);
         f32 t89 = t87 / t83;
         f32 t90 = v143 + v144;
         f32 t91 = v136 * v137;
         f32 t92 = t91 * -2.0f;
         f32 t93 = t90 / t84;
         f32 t94 = t88 / t85;
         f32 t95 = t92 / t85;
         f32 t96 = v136 + v136;
         f32 t97 = t96 / t83;
         f32 t98 = t96 / t84;
         m740 = t98;
         m741 = t97;
         m736 = t89;
         m734 = t93;
         m737 = t94;
         m738 = t95;
         m739 = -1.0f;
         m735 = 0.0f;
        }
        m756 = m740;
        m757 = m741;
        m746 = m736;
        m742 = m734;
        m749 = m737;
        m753 = m738;
        m755 = 0.0f;
        m745 = 0.0f;
        m754 = m739;
        m743 = m735;
       } else {
        f32 t99 = v141 - v142;
        f32 t100 = v141 + v142;
        f32 t101 = 1.0f / t99;
        f32 t102 = v144 - v143;
        f32 t103 = v143 + v144;
        f32 t104 = t100 * t101;
        f32 t105 = 1.0f / t102;
        f32 t106 = v137 - v136;
        f32 t107 = t101 + t101;
        f32 t108 = -(t103 * t105);
        f32 t109 = v136 + v137;
        f32 t110 = t105 + t105;
        f32 t111 = 1.0f / t106;
        f32 t112 = t111 * -2.0f;
        f32 t113 = -(t109 * t111);
        m756 = t110;
        m757 = t107;
        m746 = 0.0f;
        m742 = 0.0f;
        m749 = t112;
        m753 = t113;
        m755 = t108;
        m745 = t104;
        m754 = 0.0f;
        m743 = 1.0f;
       }
       m775 = v149;
       m780 = m756;
       m781 = m757;
       m765 = t67;
       m762 = t68;
       m763 = t79;
       m768 = m746;
       m783 = t77;
       m766 = t70;
       m761 = t81;
       m759 = m742;
       m771 = m749;
       m777 = m753;
       m779 = m755;
       m767 = m745;
       m778 = m754;
       m760 = m743;
       m784 = m720;
      } else {
       At<f32>(frame, 0x20) = t70;
       At<f32>(frame, 0x14) = t67;
       At<f32>(frame, 0x18) = t68;
       At<f32>(frame, 0xC) = t77;
       At<f32>(frame, 0x10) = t81;
       f32 t114 = v139 * 0.5f;
       At<f32>(frame, 0x4) = v149;
       At<f32>(frame, 0x8) = t79;
       At<f32>(frame, 0x0) = v140;
       f32 r32 = Fn_tanf(m720, m721, t114);
       u64 xj32_0 = JUNK_X(0);
       f32 v158 = At<f32>(frame, 0x0);
       f32 v159 = At<f32>(frame, 0x4);
       f32 v160 = At<f32>(frame, 0x8);
       f32 t115 = 1.0f / r32;
       f32 t116 = v136 - v137;
       f32 v161 = At<f32>(frame, 0x10);
       f32 v162 = At<f32>(frame, 0x14);
       f32 v163 = At<f32>(frame, 0xC);
       f32 v164 = At<f32>(frame, 0x18);
       f32 v165 = At<f32>(frame, 0x20);
       f32 t117 = 1.0f / t116;
       f32 t118 = v136 + v137;
       f32 t119 = t118 * t117;
       f32 t120 = v137 + v137;
       f32 t121 = v136 * t120;
       f32 t122 = t121 * t117;
       f32 t123 = t115 / v158;
       m775 = v159;
       m780 = t115;
       m781 = t123;
       m765 = v162;
       m762 = v164;
       m763 = v160;
       m768 = 0.0f;
       m783 = v163;
       m766 = v165;
       m761 = v161;
       m759 = 0.0f;
       m771 = t119;
       m777 = t122;
       m779 = 0.0f;
       m767 = 0.0f;
       m778 = -1.0f;
       m760 = 0.0f;
       m784 = xj32_0;
      }
      f32 t124 = m775 * m780;
      f32 t125 = v151 * m780;
      f32 t126 = v147 * m780;
      f32 t127 = m780 * t80;
      f32 t128 = m775 * 0.0f;
      f32 t129 = __builtin_elementwise_fma(m781, m765, t128);
      f32 t130 = v151 * 0.0f;
      f32 t131 = __builtin_elementwise_fma(m781, m762, t130);
      f32 t132 = v147 * 0.0f;
      f32 t133 = __builtin_elementwise_fma(m781, t66, t132);
      f32 t134 = m763 * -0.0f;
      f32 t135 = __builtin_elementwise_fma(m781, t78, t134);
      f32 t136 = __builtin_elementwise_fma(m765, 0.0f, t124);
      f32 t137 = __builtin_elementwise_fma(m762, 0.0f, t125);
      f32 t138 = __builtin_elementwise_fma(t66, 0.0f, t126);
      f32 t139 = __builtin_elementwise_fma(t78, 0.0f, t127);
      f32 t140 = __builtin_elementwise_fma(m765, 0.0f, t128);
      f32 t141 = __builtin_elementwise_fma(m762, 0.0f, t130);
      f32 t142 = __builtin_elementwise_fma(t66, 0.0f, t132);
      f32 t143 = __builtin_elementwise_fma(m768, m783, t129);
      f32 t144 = __builtin_elementwise_fma(m768, t71, t131);
      f32 t145 = __builtin_elementwise_fma(m768, m766, t133);
      f32 t146 = __builtin_elementwise_fma(m768, m761, t135);
      f32 t147 = __builtin_elementwise_fma(m759, m783, t136);
      f32 t148 = __builtin_elementwise_fma(m759, t71, t137);
      f32 t149 = __builtin_elementwise_fma(m759, m766, t138);
      f32 t150 = __builtin_elementwise_fma(m759, m761, t139);
      f32 t151 = __builtin_elementwise_fma(m771, m783, t140);
      f32 t152 = __builtin_elementwise_fma(m771, t71, t141);
      f32 t153 = __builtin_elementwise_fma(m771, m766, t142);
      f32 t154 = __builtin_elementwise_fma(m777, 0.0f, t151);
      self->mUnk260 = t154;
      f32 t155 = m779 + t150;
      f32 t156 = __builtin_elementwise_fma(t78, 0.0f, t134);
      f32 t157 = __builtin_elementwise_fma(m779, 0.0f, t147);
      f32 t158 = __builtin_elementwise_fma(m779, 0.0f, t148);
      f32 t159 = __builtin_elementwise_fma(m779, 0.0f, t149);
      f32 t160 = __builtin_elementwise_fma(m777, 0.0f, t152);
      f32 t161 = __builtin_elementwise_fma(m777, 0.0f, t153);
      f32 t162 = __builtin_elementwise_fma(m767, 0.0f, t143);
      f32 t163 = __builtin_elementwise_fma(m767, 0.0f, t144);
      self->mUnk240 = t162;
      self->mUnk244 = t163;
      self->mUnk250 = t157;
      self->mUnk254 = t158;
      self->mUnk258 = t159;
      self->mUnk264 = t160;
      self->mUnk25C = t155;
      f32 t164 = __builtin_elementwise_fma(m767, 0.0f, t145);
      f32 t165 = m767 + t146;
      self->mUnk248 = t164;
      self->mUnk24C = t165;
      self->mUnk268 = t161;
      f32 t166 = __builtin_elementwise_fma(m771, m761, t156);
      f32 t167 = m777 + t166;
      f32 t168 = __builtin_elementwise_fma(m778, m766, t142);
      f32 t169 = __builtin_elementwise_fma(m760, 0.0f, t168);
      self->mUnk26C = t167;
      f32 t170 = __builtin_elementwise_fma(m778, m783, t140);
      f32 t171 = __builtin_elementwise_fma(m760, 0.0f, t170);
      self->mUnk278 = t169;
      self->mUnk270 = t171;
      f32 t172 = __builtin_elementwise_fma(m778, t71, t141);
      f32 t173 = __builtin_elementwise_fma(m760, 0.0f, t172);
      self->mUnk274 = t173;
      f32 t174 = __builtin_elementwise_fma(m778, m761, t156);
      f32 t175 = m760 + t174;
      self->mUnk27C = t175;
      m827 = m784;
     } else {
      m827 = m720;
     }
     m871 = m827;
    }
    m915 = m871;
   }
   m959 = m915;
  }
  m1003 = m959;
 }
 return m1003;
}
