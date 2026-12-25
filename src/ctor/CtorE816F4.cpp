// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182A050[] __asm__("g_710182A050") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_AssetRef_C1ERKS_(u64, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");

struct ObjE816F4 {
 u32 mUnk00;  // 0x00
 u8 mPad4[0x4];
 u64 mUnk08;  // 0x08
};

u32 Fn_7100E816F4(ObjE816F4* self, u64 a1, u8* a2, u8* a3, u8* a4, u32 a5, f32 f0) __asm__("Fn_7100E816F4");

// 0x7100E816F4
u32 Fn_7100E816F4(ObjE816F4* self, u64 a1, u8* a2, u8* a3, u8* a4, u32 a5, f32 f0) {
 alignas(16) u8 frame[0xA0];
 At<u64>(frame, 0x20) = a1;
 u64 r0 = Fn_nn_os();
 u64 v0 = At<u64>(a3, 0x0);
 u64 v1 = At<u64>(a4, 0x0);
 At<void*>(frame, 0x28) = self;
 At<void*>(frame, 0x38) = a3;
 u64 t0 = (u64)(v0 | v1);
 u64 m83;
 u64 m86;
 void* m84;
 if (t0 != 0) {
  m83 = (u64)(u64)self;
  m86 = (u64)(u64)a3;
  m84 = a2;
 } else {
  u64 v2 = (u64)(s32)self->mUnk00;
  u64 m36;
  if ((u32)v2 == 0) {
   u64 v3 = At<u64>(frame, 0x20);
   At<u32>((void*)v3, 0x0) = 0x0;
   m36 = 0x0;
  } else {
   u64 v4 = self->mUnk08;
   u64 v5 = At<u64>(frame, 0x20);
   u64 t1 = (u64)(v2 << 4);
   u64 m6;
   u64 m5;
   u64 l0 = 0x0;
   u64 l1 = 0x0;
   u64 l2 = v4;
   u64 l3 = t1;
   for (;;) {
    u64 v6 = At<u64>((void*)l2, 0x0);
    u32 v7 = At<u32>((void*)v6, 0x8);
    u64 m1;
    u64 m2;
    if (v7 != 0x3u) {
     m1 = l0;
     m2 = l1;
    } else {
     u64 v8 = (u64)(s32)At<u32>((void*)v6, 0x20);
     u64 t2 = (u64)(l0 + v8);
     m1 = t2;
     m2 = (u64)((u64)l1 + 0x1);
    }
    u64 t3 = (u64)(l3 - 0x10ull);
    if (l3 != 0x10ull) {
     u64 nl0 = m1;
     u64 nl1 = m2;
     u64 nl2 = (u64)((u64)l2 + 0x10);
     u64 nl3 = t3;
     l0 = nl0;
     l1 = nl1;
     l2 = nl2;
     l3 = nl3;
     continue;
    } else {
     m6 = m2;
     m5 = m1;
     break;
    }
   }
   u64 v9 = (u64)(s32)At<u32>((void*)v5, 0x4);
   At<u32>((void*)v5, 0x0) = 0x0;
   if (!(m6 <= v9)) {
    u64 t4 = (u64)(m6 << 4);
    u64 m19;
    u64 m29;
    u64 m20;
    u64 m30;
    if (t4 == 0) {
     m19 = v5;  // cold
     m20 = 0x0;  // cold
     goto tail0;  // cold
    }
    {
     u64 r1 = Fn_AllocTagged(t4, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555, (u64)(u64)a3);
     u64 v10 = (u64)(s32)At<u32>((void*)v5, 0x0);
     u64 v11 = At<u64>((void*)v5, 0x8);
     if ((u32)v10 != 0) {
      u64 t5 = (u64)(v10 << 4);  // warm 1
      u64 l4 = 0x0;  // warm 1
      for (;;) {  // warm 1
       u64 t6 = (u64)(v11 + l4);  // warm 1
       u64 t7 = (u64)(r1 + l4);  // warm 1
       u64 v12 = At<u64>((void*)t6, 0x0);  // warm 1
       u64 v13 = At<u64>((void*)t6, 0x8);  // warm 1
       At<u64>((void*)t7, 0x0) = v12;  // warm 1
       At<u64>((void*)t7, 0x8) = v13;  // warm 1
       if (t5 != (u64)((u64)l4 + 0x10)) {  // warm 1
        l4 = (u64)((u64)l4 + 0x10);  // warm 1
        continue;
       } else {
        break;
       }
      }
      u64 v14 = At<u64>(frame, 0x20);  // warm 1
      m19 = v14;  // warm 1
      m20 = r1;  // warm 1
      goto tail0;  // warm 1
     }
     {
      if (v11 != 0) {
       goto tail1;  // warm 1
      }
      goto tail2;
     }
     tail1:;
     {
      u64 v15 = At<u64>(G_710182C348, 0x10);
      u64 v16 = At<u64>(G_710182C348, 0);
      u64 t8 = (u64)(v11 - v16);
      u64 t9 = (u64)(t8 >> 17);
      u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);
      u64 t11 = (u64)((u8*)v15) + t10;
      u64 v17 = At<u64>((void*)t11, 0x0);
      u64 v18 = At<u64>(G_710182C348, 0x20);
      u64 t12 = (u64)((v17 == 0x0ull) ? v18 : v17);
      if (!(t12 == 0)) {
       u64 v19 = At<u64>((void*)t12, 0x0);
       u64 v20 = At<u64>((void*)v19, 0x30);
       ((u64 (*)(u64, u64))v20)(t12, v11);
      }
     }
     tail2:;
     m29 = v5;
     m30 = r1;
     goto tail3;
    }
    tail0:;
    {
     u64 v21 = At<u64>((void*)m19, 0x8);
     if (!(v21 == 0)) {
      u64 v22 = At<u64>(G_710182C348, 0x10);
      u64 v23 = At<u64>(G_710182C348, 0);
      u64 t13 = (u64)(v21 - v23);
      u64 t14 = (u64)(t13 >> 17);
      u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);
      u64 t16 = (u64)((u8*)v22) + t15;
      u64 v24 = At<u64>((void*)t16, 0x0);
      u64 v25 = At<u64>(G_710182C348, 0x20);
      u64 t17 = (u64)((v24 == 0x0ull) ? v25 : v24);
      if (!(t17 == 0)) {
       u64 v26 = At<u64>((void*)t17, 0x0);
       u64 v27 = At<u64>((void*)v26, 0x30);
       ((u64 (*)(u64, u64, u64, u64, u64, u64, u64))v27)(t17, v21, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6));
      }
     }
     m29 = m19;
     m30 = m20;
    }
    tail3:;
    At<u64>((void*)m29, 0x8) = m30;
    At<u32>((void*)m29, 0x4) = (u32)m6;
   }
   m36 = m5;
  }
  u64 v28 = (u64)(s32)At<u32>(a2, 0x0);
  if (!((u32)v28 == 0)) {
   u64 v29 = At<u64>(a2, 0x8);
   u64 t18 = (u64)(v28 << 4);
   u8* l7 = (u8*)(v29);
   u8* e6 = (u8*)((u64)(l7 + (t18)));
   for (;;) {
    Fn_7100019F00((u64)l7);
    u8* nl7 = l7 + 0x10;
    if (nl7 != e6) {
     l7 = nl7;
     continue;
    } else {
     break;
    }
   }
  }
  u64 v30 = (u64)(s32)At<u32>(a2, 0x4);
  u64 t20 = (u64)(m36 + (u64)(u32)(u32)a5);
  At<u32>(a2, 0x0) = 0x0;
  u64 v31 = At<u64>(frame, 0x28);
  u64 v32 = At<u64>(frame, 0x38);
  u64 m77;
  u64 m79;
  if (t20 <= v30) {
   m77 = v31;
   m79 = v32;
  } else {
   u64 t21 = (u64)(t20 << 4);
   u64 m68;
   u64 m63;
   u64 m67;
   if (t21 == 0) {
    m63 = 0x0;  // warm 1
    goto tail4;  // warm 1
   }
   {
    u64 r5 = Fn_AllocTagged(t21, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555, v32);
    u64 v33 = (u64)(s32)At<u32>(a2, 0x0);
    u64 v34 = At<u64>(a2, 0x8);
    u64 m58;
    if ((u32)v33 != 0) {
     u64 t22 = (u64)(v34 + (v33 << 4));  // warm 1
     u64 l8 = 0x0;  // warm 1
     for (;;) {  // warm 1
      u64 t23 = (u64)(v34 + l8);  // warm 1
      u64 t24 = (u64)(r5 + l8);  // warm 1
      u64 v35 = At<u64>((void*)t23, 0x0);  // warm 1
      At<u64>((void*)t23, 0x0) = 0x0;  // warm 1
      At<u64>((void*)t24, 0x0) = v35;  // warm 1
      u32 v36 = (u32)At<u8>((void*)t23, 0x8);  // warm 1
      At<u8>((void*)t23, 0x8) = 0x0;  // warm 1
      u64 t25 = (u64)(t23 + 0x10ull);  // warm 1
      At<u8>((void*)t24, 0x8) = (u8)v36;  // warm 1
      if ((u8*)t25 != (u8*)t22) {  // warm 1
       l8 = (u64)((u64)l8 + 0x10);  // warm 1
       continue;
      } else {
       break;
      }
     }
     u64 v37 = At<u64>(a2, 0x8);  // warm 1
     u64 v38 = (u64)(s32)At<u32>(a2, 0x0);  // warm 1
     if (!((u32)v38 == 0)) {  // warm 1
      u64 t26 = (u64)(v38 << 4);  // warm 1
      u8* l10 = (u8*)(v37);  // warm 1
      u8* e9 = (u8*)((u64)(l10 + (t26)));
      for (;;) {  // warm 1
       Fn_7100019F00((u64)l10);  // warm 1
       u8* nl10 = l10 + 0x10;
       if (nl10 == e9) {  // warm 1
        break;
       } else {
        l10 = nl10;  // warm 1
        continue;
       }
      }
      m63 = r5;  // warm 1
      goto tail4;  // warm 1
     }
     m58 = v37;  // warm 1
    } else {
     m58 = v34;
    }
    m68 = m58;
    m67 = r5;
    goto tail5;
   }
   tail4:;
   {
    u64 v39 = At<u64>(a2, 0x8);
    m68 = v39;
    m67 = m63;
   }
   tail5:;
   u64 v40 = At<u64>(frame, 0x38);
   u64 m74;
   if (m68 != 0) {
    u64 v41 = At<u64>(G_710182C348, 0x10);  // warm 1
    u64 v42 = At<u64>(G_710182C348, 0);  // warm 1
    u64 t28 = (u64)(m68 - v42);  // warm 1
    u64 t29 = (u64)(t28 >> 17);  // warm 1
    u64 t30 = (u64)(t29 & 0x7FFFFFFFFFF8ull);  // warm 1
    u64 t31 = (u64)((u8*)v41) + t30;  // warm 1
    u64 v43 = At<u64>((void*)t31, 0x0);  // warm 1
    u64 v44 = At<u64>(G_710182C348, 0x20);  // warm 1
    u64 t32 = (u64)((v43 == 0x0ull) ? v44 : v43);  // warm 1
    u64 m71;  // warm 1
    if (t32 == 0) {  // warm 1
     m71 = v40;  // warm 1
    } else {
     u64 v45 = At<u64>((void*)t32, 0x0);  // warm 1
     u64 v46 = At<u64>((void*)v45, 0x30);  // warm 1
     ((u64 (*)(u64, u64, u64, u64, u64, u64, u64))v46)(t32, m68, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), v40);  // warm 1
     u64 v47 = At<u64>(frame, 0x38);  // warm 1
     m71 = v47;  // warm 1
    }
    m74 = m71;  // warm 1
   } else {
    m74 = v40;
   }
   u64 v48 = At<u64>(frame, 0x28);
   At<u64>(a2, 0x8) = m67;
   At<u32>(a2, 0x4) = (u32)t20;
   m77 = v48;
   m79 = m74;
  }
  m83 = m77;
  m86 = m79;
  m84 = a2;
 }
 u64 v49 = (u64)(s32)At<u32>((void*)m83, 0x0);
 u64 v50 = At<u64>((void*)m86, 0x0);
 u64 m187;
 u64 m189;
 if (v50 >= v49) {
  m187 = m83;
  m189 = v50;
 } else {
  u64 m181;
  u64 m184;
  u64 l12 = m83;
  u64 l13 = m86;
  u64 l14 = v50;
  for (;;) {
   u64 v51 = At<u64>((void*)l12, 0x8);
   u64 t33 = (u64)(v51 + (l14 << 4));
   u64 v52 = At<u64>((void*)t33, 0x0);
   u32 v53 = At<u32>((void*)v52, 0x8);
   u64 m178;
   u64 m175;
   u64 m177;
   if (v53 != 0x3u) {
    At<void*>((void*)l13, 0x0) = (u8*)l14 + 0x1;
    m178 = (u64)((u64)l14 + 0x1);
    m175 = l12;
    m177 = l13;
    goto tail6;
   } else {
    u64 v54 = (u64)(s32)At<u32>((void*)v52, 0x20);
    u64 m113;
    u64 m112;
    for (;;) {
     u64 v55 = At<u64>(a4, 0x0);
     if (v55 >= v54) {
      m113 = v55;
      m112 = v55;
      break;
     } else {
      u32 v56 = At<u32>((void*)m84, 0x0);
      u32 v57 = At<u32>((void*)m84, 0x4);
      u64 v58 = At<u64>((void*)v52, 0x28);
      u32 m109;
      if ((s32)v56 >= (s32)v57) {
       u32 t34 = (u32)(v57 << 1);
       u32 t35 = (u32)((v57 == 0x0u) ? 0x4u : t34);
       At<u64>(frame, 0x18) = (u64)t35;
       u32 m106;
       if (v57 >= t35) {
        m106 = v56;
       } else {
        u64 v59 = At<u64>(frame, 0x18);
        u64 t36 = (u64)((u64)((s64)(u64)(v59 << 32) >> 32) << 4);
        u64 r8 = Fn_AllocTagged(t36, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555, JUNK_X(6));
        u64 v60 = At<u64>((void*)m84, 0x8);
        At<u64>(frame, 0x10) = r8;
        u64 v61 = (u64)(s32)At<u32>((void*)m84, 0x0);
        u64 m99;
        if ((u32)v61 != 0) {
         u64 v62 = At<u64>(frame, 0x10);
         u64 t37 = (u64)(v60 + (v61 << 4));
         u64 l16 = v60;
         u64 l17 = v62;
         for (;;) {
          u64 v63 = At<u64>((void*)l16, 0x0);
          At<u64>((void*)l16, 0x0) = 0x0;
          At<u64>((void*)l17, 0x0) = v63;
          u32 v64 = (u32)At<u8>((void*)l16, 0x8);
          At<u8>((void*)l16, 0x8) = 0x0;
          At<u8>((void*)l17, 0x8) = (u8)v64;
          if ((u64)((u64)l16 + 0x10) != t37) {
           u64 nl16 = (u64)((u64)l16 + 0x10);
           u64 nl17 = (u64)((u64)l17 + 0x10);
           l16 = nl16;
           l17 = nl17;
           continue;
          } else {
           break;
          }
         }
         u64 v65 = At<u64>((void*)m84, 0x8);
         u64 v66 = (u64)(s32)At<u32>((void*)m84, 0x0);
         u64 m96;
         if ((u32)v66 == 0) {
          m96 = v65;
         } else {
          u64 t38 = (u64)(v66 << 4);
          At<u64>(frame, 0x8) = t38;
          u64 l18 = v65;
          for (;;) {
           At<u64>(frame, 0x0) = l18;
           Fn_7100019F00(l18);
           u64 v67 = At<u64>(frame, 0x0);
           u64 v68 = At<u64>(frame, 0x8);
           u64 t39 = (u64)(v68 - 0x10ull);
           At<u64>(frame, 0x8) = t39;
           if (v68 != 0x10ull) {
            l18 = (u64)((u64)v67 + 0x10);
            continue;
           } else {
            break;
           }
          }
          u64 v69 = At<u64>((void*)m84, 0x8);
          m96 = v69;
         }
         m99 = m96;
        } else {
         m99 = v60;
        }
        if (m99 != 0) {
         u64 v70 = At<u64>(G_710182C348, 0x10);
         u64 v71 = At<u64>(G_710182C348, 0);
         u64 t40 = (u64)(m99 - v71);
         u64 t41 = (u64)(t40 >> 17);
         u64 t42 = (u64)(t41 & 0x7FFFFFFFFFF8ull);
         u64 t43 = (u64)((u8*)v70) + t42;
         u64 v72 = At<u64>((void*)t43, 0x0);
         u64 v73 = At<u64>(G_710182C348, 0x20);
         u64 t44 = (u64)((v72 == 0x0ull) ? v73 : v72);
         if (!(t44 == 0)) {
          u64 v74 = At<u64>((void*)t44, 0x0);
          u64 v75 = At<u64>((void*)v74, 0x30);
          ((void (*)(u64, u64))v75)(t44, m99);
         }
        }
        u64 v76 = At<u64>(frame, 0x10);
        u64 v77 = At<u64>(frame, 0x18);
        At<u64>((void*)m84, 0x8) = v76;
        u32 v78 = At<u32>((void*)m84, 0x0);
        At<u32>((void*)m84, 0x4) = (u32)v77;
        m106 = v78;
       }
       m109 = m106;
      } else {
       m109 = v56;
      }
      u64 v79 = At<u64>((void*)m84, 0x8);
      u64 t45 = (u64)(v58 + (v55 << 4));
      u32 t46 = (u32)(m109 + 0x1u);
      At<u32>((void*)m84, 0x0) = t46;
      u64 t47 = (u64)(v79 + ((u64)(s32)m109 << 4));
      Fn_AssetRef_C1ERKS_(t47, t45);
      u64 v80 = At<u64>(a4, 0x0);
      At<void*>(a4, 0x0) = (u8*)v80 + 0x1;
      u64 r12 = Fn_nn_os();
      u64 t48 = (u64)(r12 - r0);
      f32 v81 = At<f32>(G_710182A050, 0);
      f32 t49 = (f32)(s64)t48;
      f32 t50 = v81 * t49;
      if (!(t50 >= f0)) {
       continue;
      } else {
       u64 v82 = At<u64>(a4, 0x0);
       m113 = v82;
       m112 = v55;
       break;
      }
     }
    }
    u64 v83 = At<u64>(frame, 0x38);
    u64 m171;
    if (m113 != v54) {
     m171 = v83;
    } else {
     u64 v84 = At<u64>((void*)t33, 0x0);
     u64 v85 = At<u64>(frame, 0x20);
     u64 v86 = At<u64>((void*)v84, 0x0);
     u64 v87 = At<u64>((void*)v85, 0x8);
     u64 v88 = (u64)(s32)At<u32>((void*)v85, 0x0);
     u64 m137;
     if ((s32)(u32)v88 < (s32)0x1u) {
      m137 = v87;
     } else {
      u32 v89 = At<u32>((void*)v86, 0x0);
      u64 t51 = (u64)(v88 & 0xFFFFFFFFFFFFFFFull);
      u32 v90 = (u32)At<u16>((void*)v86, 0x4);
      u32 v91 = (u32)At<u16>((void*)v86, 0x6);
      u32 v92 = (u32)At<u8>((void*)v86, 0x8);
      u32 v93 = (u32)At<u8>((void*)v86, 0x9);
      u32 v94 = (u32)At<u8>((void*)v86, 0xA);
      u32 v95 = (u32)At<u8>((void*)v86, 0xB);
      u32 v96 = (u32)At<u8>((void*)v86, 0xC);
      u32 v97 = (u32)At<u8>((void*)v86, 0xD);
      u32 v98 = (u32)At<u8>((void*)v86, 0xE);
      u32 v99 = (u32)At<u8>((void*)v86, 0xF);
      u64 m132;
      u64 l19 = v87;
      u64 l20 = t51;
      for (;;) {
       u64 t52 = (u64)(l20 >> 1);
       u64 t53 = (u64)(l19 + (t52 << 4));
       u32 v100 = At<u32>((void*)t53, 0x0);
       u32 m125;
       u64 m128;
       u64 m129;
       if (v100 != v89) {
        m125 = (u32)(v100 >= v89);
        goto tail7;
       }
       {
        u32 v101 = (u32)At<u16>((void*)t53, 0x4);
        u64 m121;
        u64 m122;
        if (v101 != v90) {
         m125 = (u32)(v101 >= v90);
         goto tail7;
        }
        {
         u32 v102 = (u32)At<u16>((void*)t53, 0x6);
         if (v102 != v91) {
          m125 = (u32)(v102 >= v91);
          goto tail7;
         }
         u32 v103 = (u32)At<u8>((void*)t53, 0x8);
         if (v103 < v92) {
          goto tail8;
         }
         if (!(v103 > v92)) {
          u32 v104 = (u32)At<u8>((void*)t53, 0x9);
          if (v104 < v93) {
           goto tail8;
          }
          if (!(v104 > v93)) {
           u32 v105 = (u32)At<u8>((void*)t53, 0xA);
           if (v105 < v94) {
            goto tail8;
           }
           if (!(v105 > v94)) {
            u32 v106 = (u32)At<u8>((void*)t53, 0xB);
            if (v106 < v95) {
             goto tail8;
            }
            if (!(v106 > v95)) {
             u32 v107 = (u32)At<u8>((void*)t53, 0xC);
             if (v107 < v96) {
              goto tail8;
             }
             if (!(v107 > v96)) {
              u32 v108 = (u32)At<u8>((void*)t53, 0xD);
              if (v108 < v97) {
               goto tail8;
              }
              if (!(v108 > v97)) {
               u32 v109 = (u32)At<u8>((void*)t53, 0xE);
               if (v109 < v98) {
                goto tail8;
               }
               if (!(v109 > v98)) {
                u32 v110 = (u32)At<u8>((void*)t53, 0xF);
                m125 = (u32)(v110 >= v99);
                goto tail7;
               }
              }
             }
            }
           }
          }
         }
         m121 = t52;
         m122 = l19;
         goto tail11;
        }
        tail8:;
        {
         u64 t54 = (u64)(~t52);
         u64 t55 = (u64)(t53 + 0x10ull);
         u64 t56 = (u64)(l20 + t54);
         m121 = t56;
         m122 = t55;
        }
        tail11:;
        m128 = m121;
        m129 = m122;
        goto tail12;
       }
       tail7:;
       {
        u64 m126;
        u64 m127;
        if (m125 != 0) {
         m126 = t52;
         m127 = l19;
        } else {
         u64 t57 = (u64)(~t52);
         u64 t58 = (u64)(t53 + 0x10ull);
         u64 t59 = (u64)(l20 + t57);
         m126 = t59;
         m127 = t58;
        }
        m128 = m126;
        m129 = m127;
       }
       tail12:;
       if ((s64)m128 > (s64)0x0ull) {
        u64 nl19 = m129;
        u64 nl20 = m128;
        l19 = nl19;
        l20 = nl20;
        continue;
       } else {
        m132 = m129;
        break;
       }
      }
      m137 = m132;
     }
     u64 v111 = (u64)(s32)At<u32>((void*)v85, 0x4);
     u64 m166;
     if ((u64)((u64)v88 + 0x1) > v111) {
      u32 t60 = (u32)((u32)v111 << 1);
      u32 t61 = (u32)(((u32)v111 == 0x0u) ? 0x4u : t60);
      u64 t62 = (u64)(s32)t61;
      u64 l21 = t62;
      for (;;) {
       u64 t63 = (u64)(l21 << 1);
       if (l21 < (u64)((u64)v88 + 0x1)) {
        l21 = t63;
        continue;
       } else {
        break;
       }
      }
      u64 t64 = (u64)(l21 << 4);
      At<u64>(frame, 0x18) = l21;
      u64 m140;
      u64 m139;
      if (t64 == 0) {
       m140 = v87;
       m139 = t64;
      } else {
       u64 r13 = Fn_AllocTagged(t64, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555, v83);
       u64 v112 = At<u64>((void*)v85, 0x8);
       m140 = v112;
       m139 = r13;
      }
      u64 t65 = (u64)(m137 - m140);
      u64 t66 = (u64)((s64)t65 >> 4);
      u64 m144;
      if ((s64)t65 < (s64)0x1ull) {
       m144 = 0x0;
      } else {
       u64 t67 = (u64)(((s64)t66 > (s64)0x1ull) ? t66 : 0x0ull + 1);
       u64 t68 = (u64)(t67 << 4);
       u64 l22 = 0x0;
       for (;;) {
        u64 v113 = At<u64>((void*)v85, 0x8);
        u64 t69 = (u64)(m139 + l22);
        u64 t70 = (u64)(v113 + l22);
        u64 v114 = At<u64>((void*)t70, 0x0);
        u64 v115 = At<u64>((void*)t70, 0x8);
        At<u64>((void*)t69, 0x0) = v114;
        At<u64>((void*)t69, 0x8) = v115;
        if (t68 != (u64)((u64)l22 + 0x10)) {
         l22 = (u64)((u64)l22 + 0x10);
         continue;
        } else {
         break;
        }
       }
       m144 = t67;
      }
      u64 t71 = (u64)(m139 + (m144 << 4));
      u64 v116 = At<u64>((void*)v86, 0x0);
      u64 v117 = At<u64>((void*)v86, 0x8);
      At<u64>((void*)t71, 0x0) = v116;
      At<u64>((void*)t71, 0x8) = v117;
      u64 v118 = (u64)(s32)At<u32>((void*)v85, 0x0);
      if (!(t66 >= v118)) {
       u64 t72 = (u64)(t66 << 4);
       u64 t73 = (u64)(t71 + 0x10ull);
       u64 l23 = t73;
       u64 l24 = t66;
       u64 l25 = t72;
       for (;;) {
        u64 v119 = At<u64>((void*)v85, 0x8);
        u64 t74 = (u64)(v119 + l25);
        u64 v120 = At<u64>((void*)t74, 0x0);
        u64 v121 = At<u64>((void*)t74, 0x8);
        At<u64>((void*)l23, 0x0) = v120;
        At<u64>((void*)l23, 0x8) = v121;
        u64 v122 = (u64)(s32)At<u32>((void*)v85, 0x0);
        if ((u64)((u64)l24 + 0x1) < v122) {
         u64 nl23 = (u64)((u64)l23 + 0x10);
         u64 nl24 = (u64)((u64)l24 + 0x1);
         u64 nl25 = (u64)((u64)l25 + 0x10);
         l23 = nl23;
         l24 = nl24;
         l25 = nl25;
         continue;
        } else {
         break;
        }
       }
      }
      u64 v123 = At<u64>((void*)v85, 0x8);
      u64 m154;
      if (v123 != 0) {
       u64 v124 = At<u64>(G_710182C348, 0x10);
       u64 v125 = At<u64>(G_710182C348, 0);
       u64 t75 = (u64)(v123 - v125);
       u64 t76 = (u64)(t75 >> 17);
       u64 t77 = (u64)(t76 & 0x7FFFFFFFFFF8ull);
       u64 t78 = (u64)((u8*)v124) + t77;
       u64 v126 = At<u64>((void*)t78, 0x0);
       u64 v127 = At<u64>(G_710182C348, 0x20);
       u64 t79 = (u64)((v126 == 0x0ull) ? v127 : v126);
       u64 m151;
       if (t79 == 0) {
        m151 = m139;
       } else {
        u64 v128 = At<u64>((void*)t79, 0x0);
        u64 v129 = At<u64>((void*)v128, 0x30);
        ((void (*)(u64, u64, u64, u64, u64, u64, u64, f32, f32))v129)(t79, v123, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_S(0), JUNK_S(1));
        m151 = m139;
       }
       m154 = m151;
      } else {
       m154 = m139;
      }
      u64 v130 = At<u64>(frame, 0x18);
      At<u64>((void*)v85, 0x8) = m154;
      At<u32>((void*)v85, 0x4) = (u32)v130;
      u64 v131 = At<u64>(frame, 0x38);
      m166 = v131;
     } else {
      u64 t80 = (u64)(m137 - v87);
      u64 t81 = (u64)((s64)t80 >> 4);
      u64 t82 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t80 >> 4));
      if (!((s64)(u64)(t82 + v88) < 0)) {
       u64 t83 = (u64)(t81 - v88);
       u64 t84 = (u64)(v88 << 4);
       u64 l26 = t83;
       u64 l27 = t84;
       for (;;) {
        u64 v132 = At<u64>((void*)v85, 0x8);
        u64 t85 = (u64)(v87 + l27);
        u64 t86 = (u64)(l26 + 0x1ull);
        u64 t87 = (u64)(v132 + l27);
        u64 v133 = At<u64>((void*)t87, -0x10);
        u64 v134 = At<u64>((void*)t87, -0x8);
        At<u64>((void*)t85, 0x0) = v133;
        At<u64>((void*)t85, 0x8) = v134;
        if (!((u64)(l26 + 0x1ull) < l26)) {
         u64 nl26 = t86;
         u64 nl27 = (u64)((u64)l27 - 0x10);
         l26 = nl26;
         l27 = nl27;
         continue;
        } else {
         break;
        }
       }
      }
      u64 t88 = (u64)(v87 + (t81 << 4));
      u64 v135 = At<u64>((void*)v86, 0x0);
      u64 v136 = At<u64>((void*)v86, 0x8);
      At<u64>((void*)t88, 0x0) = v135;
      At<u64>((void*)t88, 0x8) = v136;
      m166 = v83;
     }
     u32 v137 = At<u32>((void*)v85, 0x0);
     u32 t89 = (u32)(v137 + 0x1u);
     At<u32>((void*)v85, 0x0) = t89;
     u64 v138 = At<u64>((void*)m166, 0x0);
     At<void*>((void*)m166, 0x0) = (u8*)v138 + 0x1;
     At<u64>(a4, 0x0) = 0x0;
     m171 = m166;
    }
    u64 v139 = At<u64>((void*)m171, 0x0);
    u64 v140 = At<u64>(frame, 0x28);
    if (m112 < v54) {
     m181 = v140;
     m184 = v139;
     break;
    } else {
     m178 = v139;
     m175 = v140;
     m177 = m171;
     goto tail6;
    }
   }
   tail6:;
   {
    if (m178 < v49) {
     u64 nl12 = m175;
     u64 nl13 = m177;
     u64 nl14 = m178;
     l12 = nl12;
     l13 = nl13;
     l14 = nl14;
     continue;
    } else {
     m181 = m175;
     m184 = m178;
     break;
    }
   }
  }
  m187 = m181;
  m189 = m184;
 }
 u64 v141 = (u64)(s32)At<u32>((void*)m187, 0x0);
 u32 t90 = (u32)((m189 == v141) ? 1 : 0);
 return t90;
}
