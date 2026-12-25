// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern u8 G_7101946000[] __asm__("g_7101946000");
extern u8 G_71019469F8[] __asm__("g_71019469F8") __attribute__((aligned(8)));
u64 Fn_710038A998() __asm__("Fn_710038A998");
u64 Fn_710038A9A4() __asm__("Fn_710038A9A4");
u64 Fn_710038A9B0() __asm__("Fn_710038A9B0");
u64 Fn_710038A9BC() __asm__("Fn_710038A9BC");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj389500 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
};

void Init389500(Obj389500* self, u8* a1, u8* a2, u64 a3);

// 0x7100389500
void Init389500(Obj389500* self, u8* a1, u8* a2, u64 a3) {
 alignas(16) u8 frame[0x40];
 u8 t0 = __atomic_load_n((u8*)(G_71019469F8 + 0x20), __ATOMIC_ACQUIRE);
 u64 m15;
 if ((((u32)t0 >> 0) & 1) == 0) {
  u64 r0 = Fn___cxa_guard_acquire(G_71019469F8 + 0x20);
  u64 m4;
  if ((u32)r0 == 0) {
   m4 = r0;
  } else {
   u64 r1 = Fn_710038A998();
   At<u32>(G_71019469F8, 0) = 0xA7E8A08C;
   At<u32>(G_71019469F8, 0x4) = (u32)r1;
   u64 r2 = Fn_710038A9A4();
   At<u32>(G_71019469F8, 0x8) = 0x101D2090;
   At<u32>(G_71019469F8, 0xC) = (u32)r2;
   u64 r3 = Fn_710038A9B0();
   At<u32>(G_71019469F8, 0x10) = 0xCD6225C0;
   At<u32>(G_71019469F8, 0x14) = (u32)r3;
   u64 r4 = Fn_710038A9BC();
   At<u32>(G_71019469F8, 0x18) = 0x1CB55CDC;
   At<u32>(G_71019469F8, 0x1C) = (u32)r4;
   u64 r5 = Fn___cxa_guard_release(G_71019469F8 + 0x20);
   m4 = r5;
  }
  m15 = m4;
 } else {
  m15 = (u64)(u64)self;
 }
 u32 v0 = At<u32>(a2, 0x10);
 u64 m828;
 if (v0 != 0) {
  u64 v1 = At<u64>(a2, 0x18);
  u64 t1 = (u64)((u64)(u64)a1 + 0x570160ull);
  u64 m796;
  u64 l0 = (u64)(u64)G_7101946000;
  u64 l1 = 0xFFFFFFFF;
  u64 l2 = (u64)((u64)a1 + 0x4B0080);
  u64 l3 = (u64)((u64)a1 + 0x90060);
  u64 l4 = (u64)(u64)G_7101946000;
  u64 l5 = 0x570160;
  u64 l6 = t1;
  u64 l7 = a3;
  u64 l8 = (u64)(u64)G_7101946000;
  u64 l9 = v1;
  u64 l10 = (u64)(u64)G_7101946000;
  for (;;) {
   u32 v2 = At<u32>((void*)l4, 0x9F8);
   At<void*>(frame, 0x38) = (u8*)l9 + 0x8;
   u32 v3 = At<u32>((void*)l9, 0x4);
   u64 m181;
   u32 m201;
   void* m193;
   u64 m187;
   u64 m186;
   u64 m197;
   u64 m192;
   u64 m191;
   u64 m190;
   u64 m188;
   u64 m182;
   if (v3 == v2) {
    u64 v4 = self->mUnk10;
    u64 v5 = At<u64>(frame, 0x38);
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = At<u64>((void*)v4, 0x10);
    u64 m156;
    u32 m175;
    u64 m162;
    u64 m161;
    u64 m171;
    u64 m167;
    u64 m166;
    u64 m165;
    u64 m163;
    u64 m157;
    if (!((u8*)v6 == (u8*)v7)) {
     goto tail0;
    }
    {
     u64 v8 = At<u64>((void*)l9, 0x10);
     u64 v9 = At<u64>((void*)v4, 0x18);
     if ((u8*)v8 != (u8*)v9) {
      goto tail0;
     }
     u64 v10 = At<u64>(G_71013CE3B0, 0);
     u64 v11 = At<u64>(G_71013CE3B0, 0x8);
     At<u32>((void*)l9, 0x18) = (u32)l7;
     u64 v12 = At<u64>(frame, 0x38);
     At<u64>((void*)v12, 0x0) = v10;
     At<u64>((void*)v12, 0x8) = v11;
     u32 v13 = At<u32>(G_71019469F8, 0x4);
     At<u32>((void*)l9, 0x4) = v13;
     m156 = l0;
     m175 = v13;
     m162 = l3;
     m161 = l2;
     m171 = l10;
     m167 = l8;
     m166 = l6;
     m165 = l5;
     m163 = l4;
     m157 = l1;
     goto tail1;
    }
    tail0:;
    {
     u32 v14 = At<u32>((void*)l9, 0x18);
     u64 m66;
     u32 m67;
     u64 m69;
     u64 m131;
     u32 m150;
     u64 m137;
     u64 m136;
     u64 m146;
     u64 m142;
     u64 m141;
     u64 m140;
     u64 m138;
     u64 m132;
     if (!((u32)(v14 + 0x1u) == 0)) {
      u64 v29 = At<u64>((void*)l3, 0x0);
      m66 = v29;
      m67 = v14;
      m69 = v29;
      goto tail2;
     }
     {
      u64 m60;
      u64 m57;
      if (!(v6 == 0)) {
       goto tail3;
      }
      {
       u64 v15 = At<u64>((void*)l9, 0x10);
       u64 m28;
       u64 m27;
       if (v15 != 0) {
        goto tail3;
       } else {
        goto tail4;
       }
       tail4:;
       {
        u64 v16 = At<u64>((void*)l3, 0x0);
        m28 = v16;
        m27 = v16;
       }
       m60 = m28;
       m57 = m27;
       goto tail6;
      }
      tail3:;
      {
       u64 v17 = (u64)(s32)At<u32>((void*)l2, 0x0);
       u64 t2 = (u64)(s32)(u32)v6;
       u64 t3 = (u64)((u64)((u64)v17 - 0x1) == 0 ? 0 : t2 / (u64)((u64)v17 - 0x1));
       u64 t4 = (u64)(t2 - t3 * (u64)((u64)v17 - 0x1));
       u64 t5 = (u64)((u64)(u64)a1 + (t4 << 3));
       u64 t6 = (u64)(t5 + 0x4B0088ull);
       u64 v18 = At<u64>((void*)t6, 0x0);
       u64 v19 = At<u64>((void*)t6, 0x8);
       u64 m51;
       u64 m48;
       if ((u8*)v19 == (u8*)v18) {
        goto tail7;
       }
       {
        u64 m38;
        u64 l11 = v18;
        for (;;) {
         u64 v20 = At<u64>((void*)l11, 0x10);
         if ((u8*)v6 == (u8*)v20) {
          u64 v21 = At<u64>((void*)l9, 0x10);
          u64 v22 = At<u64>((void*)l11, 0x18);
          if ((u8*)v21 != (u8*)v22) {
           goto tail8;
          } else {
           u64 v23 = At<u64>((void*)l3, 0x0);
           if ((u8*)l11 == (u8*)v23) {
            m38 = l11;
            break;
           } else {
            u64 m31;
            u64 l12 = l11;
            for (;;) {
             u64 v24 = At<u64>((void*)l12, 0x10);
             if ((u8*)v24 == (u8*)v6) {
              u64 v25 = At<u64>((void*)l12, 0x18);
              if ((u8*)v25 != (u8*)v21) {
               m31 = l12;
               break;
              } else {
               u64 v26 = At<u64>((void*)l12, 0x8);
               if ((u8*)v26 != (u8*)v23) {
                l12 = v26;
                continue;
               } else {
                m31 = v23;
                break;
               }
              }
             } else {
              m31 = l12;
              break;
             }
            }
            m38 = m31;
            break;
           }
          }
         } else {
          goto tail8;
         }
         tail8:;
         {
          u64 v27 = At<u64>((void*)l11, 0x8);
          if ((u8*)v27 != (u8*)v19) {
           l11 = v27;
           continue;
          } else {
           goto tail7;
          }
         }
        }
        m51 = l11;
        m48 = m38;
        goto tail10;
       }
       tail7:;
       {
        u64 v28 = At<u64>((void*)l3, 0x0);
        m51 = v28;
        m48 = v28;
       }
       tail10:;
       m60 = m51;
       m57 = m48;
      }
      tail6:;
      if (!((u8*)m60 == (u8*)m57)) {
       m66 = m57;
       m67 = 0xFFFFFFFF;
       m69 = m60;
       goto tail2;
      }
      m131 = l0;
      m150 = v3;
      m137 = l3;
      m136 = l2;
      m146 = l10;
      m142 = l8;
      m141 = l6;
      m140 = l5;
      m138 = l4;
      m132 = l1;
      goto tail11;
     }
     tail2:;
     {
      At<u64>(frame, 0x28) = l6;
      At<u64>(frame, 0x20) = l3;
      At<u64>(frame, 0x30) = l2;
      At<u64>(frame, 0x10) = m66;
      u64 m120;
      u64 m118;
      u64 l13 = l0;
      u64 l14 = l1;
      u64 l15 = m66;
      u64 l16 = (u64)m67;
      u64 l17 = m69;
      for (;;) {
       u32 m73;
       u64 m72;
       u64 m71;
       if ((u8*)l17 != (u8*)l15) {
        u32 v30 = At<u32>((void*)l17, 0x20);
        u64 v31 = At<u64>((void*)l17, 0x8);
        m73 = v30;
        m72 = v31;
        m71 = l16;
       } else {
        m73 = (u32)l16;
        m72 = l15;
        m71 = (u64)(u32)l14;
       }
       u64 m105;
       u64 m106;
       u64 m108;
       u64 m110;
       if ((u32)(m73 + 0x1u) == 0) {
        m105 = l13;
        m106 = l14;
        m108 = l15;
        m110 = m72;
       } else {
        u64 v32 = At<u64>(frame, 0x28);
        u32 t7 = (u32)(m73 & 0x1FFFFu);
        u64 t8 = (u64)(((u64)t7 & 0xFFFFFFFF) << 4);
        u64 t9 = (u64)((u8*)v32) + t8;
        u64 v33 = At<u64>((void*)t9, 0x0);
        u64 m93;
        u64 m94;
        u64 m96;
        u64 m98;
        if (v33 == 0) {
         m93 = v33;
         m94 = l14;
         m96 = l15;
         m98 = m72;
        } else {
         u32 v34 = At<u32>((void*)v33, 0x18);
         u64 m81;
         u64 m82;
         u64 m84;
         u64 m86;
         if (v34 != m73) {
          m81 = v33;
          m82 = l14;
          m84 = l15;
          m86 = m72;
         } else {
          u64 v35 = At<u64>((void*)v33, 0x0);
          u64 v36 = At<u64>((void*)v35, 0x10);
          u64 r6 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v36)(v33, l14, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), m72, JUNK_X(7));
          u64 v37 = At<u64>(frame, 0x10);
          if (!((u32)r6 != 0xDE522669u)) {
           u64 v38 = At<u64>(G_71013CE3B0, 0);
           u64 v39 = At<u64>(G_71013CE3B0, 0x8);
           At<u32>((void*)l9, 0x18) = (u32)l14;
           u64 v40 = At<u64>(frame, 0x38);
           At<u64>((void*)v40, 0x0) = v38;
           At<u64>((void*)v40, 0x8) = v39;
          }
          m81 = r6;
          m82 = (u64)(u32)l14;
          m84 = v37;
          m86 = m72;
         }
         m93 = m81;
         m94 = m82;
         m96 = m84;
         m98 = m86;
        }
        m105 = m93;
        m106 = m94;
        m108 = m96;
        m110 = m98;
       }
       u64 v41 = At<u64>(frame, 0x30);
       if ((u32)((u32)m71 + 0x1u) != 0) {
        u64 nl13 = m105;
        u64 nl14 = m106;
        u64 nl15 = m108;
        u64 nl16 = m71;
        u64 nl17 = m110;
        l13 = nl13;
        l14 = nl14;
        l15 = nl15;
        l16 = nl16;
        l17 = nl17;
        continue;
       } else {
        if ((u8*)m110 != (u8*)m108) {
         u64 nl13 = m105;
         u64 nl14 = m106;
         u64 nl15 = m108;
         u64 nl16 = m71;
         u64 nl17 = m110;
         l13 = nl13;
         l14 = nl14;
         l15 = nl15;
         l16 = nl16;
         l17 = nl17;
         continue;
        } else {
         m120 = v41;
         m118 = m106;
         break;
        }
       }
      }
      u32 v42 = At<u32>((void*)l9, 0x4);
      u64 v43 = At<u64>(frame, 0x20);
      u64 v44 = At<u64>(frame, 0x28);
      m131 = (u64)(u64)G_7101946000;
      m150 = v42;
      m137 = v43;
      m136 = m120;
      m146 = (u64)(u64)G_7101946000;
      m142 = (u64)(u64)G_7101946000;
      m141 = v44;
      m140 = 0x570160;
      m138 = (u64)(u64)G_7101946000;
      m132 = m118;
     }
     tail11:;
     m156 = m131;
     m175 = m150;
     m162 = m137;
     m161 = m136;
     m171 = m146;
     m167 = m142;
     m166 = m141;
     m165 = m140;
     m163 = m138;
     m157 = m132;
    }
    tail1:;
    m181 = m156;
    m201 = m175;
    m193 = self;
    m187 = m162;
    m186 = m161;
    m197 = m171;
    m192 = m167;
    m191 = m166;
    m190 = m165;
    m188 = m163;
    m182 = m157;
   } else {
    m181 = l0;
    m201 = v3;
    m193 = self;
    m187 = l3;
    m186 = l2;
    m197 = l10;
    m192 = l8;
    m191 = l6;
    m190 = l5;
    m188 = l4;
    m182 = l1;
   }
   u32 v45 = At<u32>((void*)m181, 0xA00);
   u64 m392;
   u32 m400;
   u64 m387;
   u64 m386;
   u64 m396;
   u64 m381;
   u64 m391;
   u64 m390;
   u64 m388;
   u64 m382;
   if (m201 == v45) {
    u64 v46 = At<u64>((void*)m193, 0x10);
    u64 v47 = At<u64>(frame, 0x38);
    u64 v48 = At<u64>((void*)v47, 0x0);
    u64 v49 = At<u64>((void*)v46, 0x10);
    u64 m367;
    u32 m375;
    u64 m362;
    u64 m361;
    u64 m371;
    u64 m356;
    u64 m366;
    u64 m365;
    u64 m363;
    u64 m357;
    if (!((u8*)v48 == (u8*)v49)) {
     goto tail12;
    }
    {
     u64 v50 = At<u64>((void*)l9, 0x10);
     u64 v51 = At<u64>((void*)v46, 0x18);
     if ((u8*)v50 != (u8*)v51) {
      goto tail12;
     }
     u64 v52 = At<u64>(G_71013CE3B0, 0);
     u64 v53 = At<u64>(G_71013CE3B0, 0x8);
     At<u32>((void*)l9, 0x18) = (u32)l7;
     u64 v54 = At<u64>(frame, 0x38);
     At<u64>((void*)v54, 0x0) = v52;
     At<u64>((void*)v54, 0x8) = v53;
     u32 v55 = At<u32>(G_71019469F8, 0xC);
     At<u32>((void*)l9, 0x4) = v55;
     m367 = m192;
     m375 = v55;
     m362 = m187;
     m361 = m186;
     m371 = m197;
     m356 = m181;
     m366 = m191;
     m365 = m190;
     m363 = m188;
     m357 = m182;
     goto tail13;
    }
    tail12:;
    {
     u32 v56 = At<u32>((void*)l9, 0x18);
     u64 m261;
     u64 m262;
     u64 m258;
     u64 m264;
     u64 m254;
     u32 m265;
     u64 m269;
     u64 m342;
     u32 m350;
     u64 m337;
     u64 m336;
     u64 m346;
     u64 m331;
     u64 m341;
     u64 m340;
     u64 m338;
     u64 m332;
     if (!((u32)(v56 + 0x1u) == 0)) {
      u64 v71 = At<u64>((void*)m187, 0x0);
      m261 = m190;
      m262 = m191;
      m258 = m187;
      m264 = v71;
      m254 = m181;
      m265 = v56;
      m269 = v71;
      goto tail14;
     }
     {
      u64 m252;
      u64 m248;
      u64 m245;
      u64 m246;
      u64 m242;
      u64 m238;
      u64 m247;
      u64 m250;
      u64 m243;
      if (!(v48 == 0)) {
       goto tail15;
      }
      {
       u64 v57 = At<u64>((void*)l9, 0x10);
       u64 m206;
       u64 m205;
       if (v57 != 0) {
        goto tail15;
       } else {
        goto tail16;
       }
       tail16:;
       {
        u64 v58 = At<u64>((void*)m187, 0x0);
        m206 = v58;
        m205 = v58;
       }
       m252 = m206;
       m248 = m205;
       m245 = m190;
       m246 = m191;
       m242 = m187;
       m238 = m181;
       m247 = m192;
       m250 = m197;
       m243 = m188;
       goto tail18;
      }
      tail15:;
      {
       u64 v59 = (u64)(s32)At<u32>((void*)m186, 0x0);
       u64 t10 = (u64)(s32)(u32)v48;
       u64 t11 = (u64)((u64)((u64)v59 - 0x1) == 0 ? 0 : t10 / (u64)((u64)v59 - 0x1));
       u64 t12 = (u64)(t10 - t11 * (u64)((u64)v59 - 0x1));
       u64 t13 = (u64)((u64)(u64)a1 + (t12 << 3));
       u64 t14 = (u64)(t13 + 0x4B0088ull);
       u64 v60 = At<u64>((void*)t14, 0x0);
       u64 v61 = At<u64>((void*)t14, 0x8);
       u64 m236;
       u64 m232;
       u64 m229;
       u64 m230;
       u64 m226;
       u64 m222;
       u64 m231;
       u64 m234;
       u64 m227;
       if ((u8*)v61 == (u8*)v60) {
        goto tail19;
       }
       {
        u64 m216;
        u64 l18 = v60;
        for (;;) {
         u64 v62 = At<u64>((void*)l18, 0x10);
         if ((u8*)v48 == (u8*)v62) {
          u64 v63 = At<u64>((void*)l9, 0x10);
          u64 v64 = At<u64>((void*)l18, 0x18);
          if ((u8*)v63 != (u8*)v64) {
           goto tail20;
          } else {
           u64 v65 = At<u64>((void*)m187, 0x0);
           if ((u8*)l18 == (u8*)v65) {
            m216 = l18;
            break;
           } else {
            u64 m209;
            u64 l19 = l18;
            for (;;) {
             u64 v66 = At<u64>((void*)l19, 0x10);
             if ((u8*)v66 == (u8*)v48) {
              u64 v67 = At<u64>((void*)l19, 0x18);
              if ((u8*)v67 != (u8*)v63) {
               m209 = l19;
               break;
              } else {
               u64 v68 = At<u64>((void*)l19, 0x8);
               if ((u8*)v68 != (u8*)v65) {
                l19 = v68;
                continue;
               } else {
                m209 = v65;
                break;
               }
              }
             } else {
              m209 = l19;
              break;
             }
            }
            m216 = m209;
            break;
           }
          }
         } else {
          goto tail20;
         }
         tail20:;
         {
          u64 v69 = At<u64>((void*)l18, 0x8);
          if ((u8*)v69 != (u8*)v61) {
           l18 = v69;
           continue;
          } else {
           goto tail19;
          }
         }
        }
        m236 = l18;
        m232 = m216;
        m229 = m190;
        m230 = m191;
        m226 = m187;
        m222 = m181;
        m231 = m192;
        m234 = m197;
        m227 = m188;
        goto tail22;
       }
       tail19:;
       {
        u64 v70 = At<u64>((void*)m187, 0x0);
        m236 = v70;
        m232 = v70;
        m229 = m190;
        m230 = m191;
        m226 = m187;
        m222 = m181;
        m231 = m192;
        m234 = m197;
        m227 = m188;
       }
       tail22:;
       m252 = m236;
       m248 = m232;
       m245 = m229;
       m246 = m230;
       m242 = m226;
       m238 = m222;
       m247 = m231;
       m250 = m234;
       m243 = m227;
      }
      tail18:;
      if (!((u8*)m252 == (u8*)m248)) {
       m261 = m245;
       m262 = m246;
       m258 = m242;
       m264 = m248;
       m254 = m238;
       m265 = 0xFFFFFFFF;
       m269 = m252;
       goto tail14;
      }
      m342 = m247;
      m350 = m201;
      m337 = m242;
      m336 = m186;
      m346 = m250;
      m331 = m238;
      m341 = m246;
      m340 = m245;
      m338 = m243;
      m332 = m182;
      goto tail23;
     }
     tail14:;
     {
      u64 t15 = (u64)((u64)(u64)a1 + m261);
      At<u64>(frame, 0x28) = m262;
      At<u64>(frame, 0x20) = m258;
      At<u64>(frame, 0x10) = t15;
      At<u64>(frame, 0x30) = m186;
      At<u64>(frame, 0x8) = m264;
      u64 m320;
      u64 m318;
      u64 l20 = m254;
      u64 l21 = m182;
      u64 l22 = m264;
      u64 l23 = (u64)m265;
      u64 l24 = m269;
      for (;;) {
       u32 m273;
       u64 m272;
       u64 m271;
       if ((u8*)l24 != (u8*)l22) {
        u32 v72 = At<u32>((void*)l24, 0x20);
        u64 v73 = At<u64>((void*)l24, 0x8);
        m273 = v72;
        m272 = v73;
        m271 = l23;
       } else {
        m273 = (u32)l23;
        m272 = l22;
        m271 = (u64)(u32)l21;
       }
       u64 m305;
       u64 m306;
       u64 m308;
       u64 m310;
       if ((u32)(m273 + 0x1u) == 0) {
        m305 = l20;
        m306 = l21;
        m308 = l22;
        m310 = m272;
       } else {
        u64 v74 = At<u64>(frame, 0x10);
        u32 t16 = (u32)(m273 & 0x1FFFFu);
        u64 t17 = (u64)(((u64)t16 & 0xFFFFFFFF) << 4);
        u64 t18 = (u64)((u8*)v74) + t17;
        u64 v75 = At<u64>((void*)t18, 0x0);
        u64 m293;
        u64 m294;
        u64 m296;
        u64 m298;
        if (v75 == 0) {
         m293 = v75;
         m294 = l21;
         m296 = l22;
         m298 = m272;
        } else {
         u32 v76 = At<u32>((void*)v75, 0x18);
         u64 m281;
         u64 m282;
         u64 m284;
         u64 m286;
         if (v76 != m273) {
          m281 = v75;
          m282 = l21;
          m284 = l22;
          m286 = m272;
         } else {
          u64 v77 = At<u64>((void*)v75, 0x0);
          u64 v78 = At<u64>((void*)v77, 0x10);
          u64 r7 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v78)(v75, l21, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), m272, JUNK_X(7));
          u64 v79 = At<u64>(frame, 0x8);
          if (!((u32)r7 != 0xDE522669u)) {
           u64 v80 = At<u64>(G_71013CE3B0, 0);
           u64 v81 = At<u64>(G_71013CE3B0, 0x8);
           At<u32>((void*)l9, 0x18) = (u32)l21;
           u64 v82 = At<u64>(frame, 0x38);
           At<u64>((void*)v82, 0x0) = v80;
           At<u64>((void*)v82, 0x8) = v81;
          }
          m281 = r7;
          m282 = (u64)(u32)l21;
          m284 = v79;
          m286 = m272;
         }
         m293 = m281;
         m294 = m282;
         m296 = m284;
         m298 = m286;
        }
        m305 = m293;
        m306 = m294;
        m308 = m296;
        m310 = m298;
       }
       u64 v83 = At<u64>(frame, 0x30);
       if ((u32)((u32)m271 + 0x1u) != 0) {
        u64 nl20 = m305;
        u64 nl21 = m306;
        u64 nl22 = m308;
        u64 nl23 = m271;
        u64 nl24 = m310;
        l20 = nl20;
        l21 = nl21;
        l22 = nl22;
        l23 = nl23;
        l24 = nl24;
        continue;
       } else {
        if ((u8*)m310 != (u8*)m308) {
         u64 nl20 = m305;
         u64 nl21 = m306;
         u64 nl22 = m308;
         u64 nl23 = m271;
         u64 nl24 = m310;
         l20 = nl20;
         l21 = nl21;
         l22 = nl22;
         l23 = nl23;
         l24 = nl24;
         continue;
        } else {
         m320 = v83;
         m318 = m306;
         break;
        }
       }
      }
      u32 v84 = At<u32>((void*)l9, 0x4);
      u64 v85 = At<u64>(frame, 0x20);
      u64 v86 = At<u64>(frame, 0x28);
      m342 = (u64)(u64)G_7101946000;
      m350 = v84;
      m337 = v85;
      m336 = m320;
      m346 = (u64)(u64)G_7101946000;
      m331 = (u64)(u64)G_7101946000;
      m341 = v86;
      m340 = 0x570160;
      m338 = (u64)(u64)G_7101946000;
      m332 = m318;
     }
     tail23:;
     m367 = m342;
     m375 = m350;
     m362 = m337;
     m361 = m336;
     m371 = m346;
     m356 = m331;
     m366 = m341;
     m365 = m340;
     m363 = m338;
     m357 = m332;
    }
    tail13:;
    m392 = m367;
    m400 = m375;
    m387 = m362;
    m386 = m361;
    m396 = m371;
    m381 = m356;
    m391 = m366;
    m390 = m365;
    m388 = m363;
    m382 = m357;
   } else {
    m392 = m192;
    m400 = m201;
    m387 = m187;
    m386 = m186;
    m396 = m197;
    m381 = m181;
    m391 = m191;
    m390 = m190;
    m388 = m188;
    m382 = m182;
   }
   u32 v87 = At<u32>((void*)m392, 0xA08);
   u64 m595;
   u32 m599;
   u64 m586;
   u64 m585;
   u64 m589;
   u64 m590;
   u64 m580;
   u64 m581;
   u64 m587;
   u64 m591;
   if (m400 == v87) {
    u64 v88 = At<u64>((void*)m193, 0x10);
    u64 v89 = At<u64>(frame, 0x38);
    u64 v90 = At<u64>((void*)v89, 0x0);
    u64 v91 = At<u64>((void*)v88, 0x10);
    u64 m570;
    u32 m574;
    u64 m561;
    u64 m560;
    u64 m564;
    u64 m565;
    u64 m555;
    u64 m556;
    u64 m562;
    u64 m566;
    if (!((u8*)v90 == (u8*)v91)) {
     goto tail24;
    }
    {
     u64 v92 = At<u64>((void*)l9, 0x10);
     u64 v93 = At<u64>((void*)v88, 0x18);
     if ((u8*)v92 != (u8*)v93) {
      goto tail24;
     }
     u64 v94 = At<u64>(G_71013CE3B0, 0);
     u64 v95 = At<u64>(G_71013CE3B0, 0x8);
     At<u32>((void*)l9, 0x18) = (u32)l7;
     u64 v96 = At<u64>(frame, 0x38);
     At<u64>((void*)v96, 0x0) = v94;
     At<u64>((void*)v96, 0x8) = v95;
     u32 v97 = At<u32>(G_71019469F8, 0x14);
     At<u32>((void*)l9, 0x4) = v97;
     m570 = m396;
     m574 = v97;
     m561 = m387;
     m560 = m386;
     m564 = m390;
     m565 = m391;
     m555 = m381;
     m556 = m382;
     m562 = m388;
     m566 = m392;
     goto tail25;
    }
    tail24:;
    {
     u32 v98 = At<u32>((void*)l9, 0x18);
     u64 m460;
     u64 m461;
     u64 m457;
     u64 m463;
     u64 m453;
     u32 m464;
     u64 m468;
     u64 m545;
     u32 m549;
     u64 m536;
     u64 m535;
     u64 m539;
     u64 m540;
     u64 m530;
     u64 m531;
     u64 m537;
     u64 m541;
     if (!((u32)(v98 + 0x1u) == 0)) {
      u64 v113 = At<u64>((void*)m387, 0x0);
      m460 = m390;
      m461 = m391;
      m457 = m387;
      m463 = v113;
      m453 = m381;
      m464 = v98;
      m468 = v113;
      goto tail26;
     }
     {
      u64 m451;
      u64 m447;
      u64 m444;
      u64 m445;
      u64 m441;
      u64 m437;
      u64 m449;
      u64 m442;
      u64 m446;
      if (!(v90 == 0)) {
       goto tail27;
      }
      {
       u64 v99 = At<u64>((void*)l9, 0x10);
       u64 m405;
       u64 m404;
       if (v99 != 0) {
        goto tail27;
       } else {
        goto tail28;
       }
       tail28:;
       {
        u64 v100 = At<u64>((void*)m387, 0x0);
        m405 = v100;
        m404 = v100;
       }
       m451 = m405;
       m447 = m404;
       m444 = m390;
       m445 = m391;
       m441 = m387;
       m437 = m381;
       m449 = m396;
       m442 = m388;
       m446 = m392;
       goto tail30;
      }
      tail27:;
      {
       u64 v101 = (u64)(s32)At<u32>((void*)m386, 0x0);
       u64 t19 = (u64)(s32)(u32)v90;
       u64 t20 = (u64)((u64)((u64)v101 - 0x1) == 0 ? 0 : t19 / (u64)((u64)v101 - 0x1));
       u64 t21 = (u64)(t19 - t20 * (u64)((u64)v101 - 0x1));
       u64 t22 = (u64)((u64)(u64)a1 + (t21 << 3));
       u64 t23 = (u64)(t22 + 0x4B0088ull);
       u64 v102 = At<u64>((void*)t23, 0x0);
       u64 v103 = At<u64>((void*)t23, 0x8);
       u64 m435;
       u64 m431;
       u64 m428;
       u64 m429;
       u64 m425;
       u64 m421;
       u64 m433;
       u64 m426;
       u64 m430;
       if ((u8*)v103 == (u8*)v102) {
        goto tail31;
       }
       {
        u64 m415;
        u64 l25 = v102;
        for (;;) {
         u64 v104 = At<u64>((void*)l25, 0x10);
         if ((u8*)v90 == (u8*)v104) {
          u64 v105 = At<u64>((void*)l9, 0x10);
          u64 v106 = At<u64>((void*)l25, 0x18);
          if ((u8*)v105 != (u8*)v106) {
           goto tail32;
          } else {
           u64 v107 = At<u64>((void*)m387, 0x0);
           if ((u8*)l25 == (u8*)v107) {
            m415 = l25;
            break;
           } else {
            u64 m408;
            u64 l26 = l25;
            for (;;) {
             u64 v108 = At<u64>((void*)l26, 0x10);
             if ((u8*)v108 == (u8*)v90) {
              u64 v109 = At<u64>((void*)l26, 0x18);
              if ((u8*)v109 != (u8*)v105) {
               m408 = l26;
               break;
              } else {
               u64 v110 = At<u64>((void*)l26, 0x8);
               if ((u8*)v110 != (u8*)v107) {
                l26 = v110;
                continue;
               } else {
                m408 = v107;
                break;
               }
              }
             } else {
              m408 = l26;
              break;
             }
            }
            m415 = m408;
            break;
           }
          }
         } else {
          goto tail32;
         }
         tail32:;
         {
          u64 v111 = At<u64>((void*)l25, 0x8);
          if ((u8*)v111 != (u8*)v103) {
           l25 = v111;
           continue;
          } else {
           goto tail31;
          }
         }
        }
        m435 = l25;
        m431 = m415;
        m428 = m390;
        m429 = m391;
        m425 = m387;
        m421 = m381;
        m433 = m396;
        m426 = m388;
        m430 = m392;
        goto tail34;
       }
       tail31:;
       {
        u64 v112 = At<u64>((void*)m387, 0x0);
        m435 = v112;
        m431 = v112;
        m428 = m390;
        m429 = m391;
        m425 = m387;
        m421 = m381;
        m433 = m396;
        m426 = m388;
        m430 = m392;
       }
       tail34:;
       m451 = m435;
       m447 = m431;
       m444 = m428;
       m445 = m429;
       m441 = m425;
       m437 = m421;
       m449 = m433;
       m442 = m426;
       m446 = m430;
      }
      tail30:;
      if (!((u8*)m451 == (u8*)m447)) {
       m460 = m444;
       m461 = m445;
       m457 = m441;
       m463 = m447;
       m453 = m437;
       m464 = 0xFFFFFFFF;
       m468 = m451;
       goto tail26;
      }
      m545 = m449;
      m549 = m400;
      m536 = m441;
      m535 = m386;
      m539 = m444;
      m540 = m445;
      m530 = m437;
      m531 = m382;
      m537 = m442;
      m541 = m446;
      goto tail35;
     }
     tail26:;
     {
      u64 t24 = (u64)((u64)(u64)a1 + m460);
      At<u64>(frame, 0x28) = m461;
      At<u64>(frame, 0x20) = m457;
      At<u64>(frame, 0x10) = t24;
      At<u64>(frame, 0x30) = m386;
      At<u64>(frame, 0x8) = m463;
      u64 m519;
      u64 m517;
      u64 l27 = m453;
      u64 l28 = m382;
      u64 l29 = m463;
      u64 l30 = (u64)m464;
      u64 l31 = m468;
      for (;;) {
       u32 m472;
       u64 m471;
       u64 m470;
       if ((u8*)l31 != (u8*)l29) {
        u32 v114 = At<u32>((void*)l31, 0x20);
        u64 v115 = At<u64>((void*)l31, 0x8);
        m472 = v114;
        m471 = v115;
        m470 = l30;
       } else {
        m472 = (u32)l30;
        m471 = l29;
        m470 = (u64)(u32)l28;
       }
       u64 m504;
       u64 m505;
       u64 m507;
       u64 m509;
       if ((u32)(m472 + 0x1u) == 0) {
        m504 = l27;
        m505 = l28;
        m507 = l29;
        m509 = m471;
       } else {
        u64 v116 = At<u64>(frame, 0x10);
        u32 t25 = (u32)(m472 & 0x1FFFFu);
        u64 t26 = (u64)(((u64)t25 & 0xFFFFFFFF) << 4);
        u64 t27 = (u64)((u8*)v116) + t26;
        u64 v117 = At<u64>((void*)t27, 0x0);
        u64 m492;
        u64 m493;
        u64 m495;
        u64 m497;
        if (v117 == 0) {
         m492 = v117;
         m493 = l28;
         m495 = l29;
         m497 = m471;
        } else {
         u32 v118 = At<u32>((void*)v117, 0x18);
         u64 m480;
         u64 m481;
         u64 m483;
         u64 m485;
         if (v118 != m472) {
          m480 = v117;
          m481 = l28;
          m483 = l29;
          m485 = m471;
         } else {
          u64 v119 = At<u64>((void*)v117, 0x0);
          u64 v120 = At<u64>((void*)v119, 0x10);
          u64 r8 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v120)(v117, l28, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), m471, JUNK_X(7));
          u64 v121 = At<u64>(frame, 0x8);
          if (!((u32)r8 != 0xDE522669u)) {
           u64 v122 = At<u64>(G_71013CE3B0, 0);
           u64 v123 = At<u64>(G_71013CE3B0, 0x8);
           At<u32>((void*)l9, 0x18) = (u32)l28;
           u64 v124 = At<u64>(frame, 0x38);
           At<u64>((void*)v124, 0x0) = v122;
           At<u64>((void*)v124, 0x8) = v123;
          }
          m480 = r8;
          m481 = (u64)(u32)l28;
          m483 = v121;
          m485 = m471;
         }
         m492 = m480;
         m493 = m481;
         m495 = m483;
         m497 = m485;
        }
        m504 = m492;
        m505 = m493;
        m507 = m495;
        m509 = m497;
       }
       u64 v125 = At<u64>(frame, 0x30);
       if ((u32)((u32)m470 + 0x1u) != 0) {
        u64 nl27 = m504;
        u64 nl28 = m505;
        u64 nl29 = m507;
        u64 nl30 = m470;
        u64 nl31 = m509;
        l27 = nl27;
        l28 = nl28;
        l29 = nl29;
        l30 = nl30;
        l31 = nl31;
        continue;
       } else {
        if ((u8*)m509 != (u8*)m507) {
         u64 nl27 = m504;
         u64 nl28 = m505;
         u64 nl29 = m507;
         u64 nl30 = m470;
         u64 nl31 = m509;
         l27 = nl27;
         l28 = nl28;
         l29 = nl29;
         l30 = nl30;
         l31 = nl31;
         continue;
        } else {
         m519 = v125;
         m517 = m505;
         break;
        }
       }
      }
      u32 v126 = At<u32>((void*)l9, 0x4);
      u64 v127 = At<u64>(frame, 0x20);
      u64 v128 = At<u64>(frame, 0x28);
      m545 = (u64)(u64)G_7101946000;
      m549 = v126;
      m536 = v127;
      m535 = m519;
      m539 = 0x570160;
      m540 = v128;
      m530 = (u64)(u64)G_7101946000;
      m531 = m517;
      m537 = (u64)(u64)G_7101946000;
      m541 = (u64)(u64)G_7101946000;
     }
     tail35:;
     m570 = m545;
     m574 = m549;
     m561 = m536;
     m560 = m535;
     m564 = m539;
     m565 = m540;
     m555 = m530;
     m556 = m531;
     m562 = m537;
     m566 = m541;
    }
    tail25:;
    m595 = m570;
    m599 = m574;
    m586 = m561;
    m585 = m560;
    m589 = m564;
    m590 = m565;
    m580 = m555;
    m581 = m556;
    m587 = m562;
    m591 = m566;
   } else {
    m595 = m396;
    m599 = m400;
    m586 = m387;
    m585 = m386;
    m589 = m390;
    m590 = m391;
    m580 = m381;
    m581 = m382;
    m587 = m388;
    m591 = m392;
   }
   u32 v129 = At<u32>((void*)m595, 0xA10);
   u64 m769;
   u64 m770;
   u64 m774;
   u64 m775;
   u64 m776;
   u64 m778;
   u64 m779;
   u64 m780;
   u64 m781;
   u64 m785;
   if (m599 == v129) {
    u64 v130 = At<u64>((void*)m193, 0x10);
    u64 v131 = At<u64>(frame, 0x38);
    u64 v132 = At<u64>((void*)v131, 0x0);
    u64 v133 = At<u64>((void*)v130, 0x10);
    u64 m742;
    u64 m743;
    u64 m747;
    u64 m748;
    u64 m749;
    u64 m751;
    u64 m752;
    u64 m753;
    u64 m754;
    u64 m758;
    if (!((u8*)v132 == (u8*)v133)) {
     goto tail36;
    }
    {
     u64 v134 = At<u64>((void*)l9, 0x10);
     u64 v135 = At<u64>((void*)v130, 0x18);
     if ((u8*)v134 != (u8*)v135) {
      goto tail36;
     }
     u64 v136 = At<u64>(G_71013CE3B0, 0);
     u64 v137 = At<u64>(G_71013CE3B0, 0x8);
     At<u32>((void*)l9, 0x18) = (u32)l7;
     u64 v138 = At<u64>(frame, 0x38);
     At<u64>((void*)v138, 0x0) = v136;
     At<u64>((void*)v138, 0x8) = v137;
     u32 v139 = At<u32>(G_71019469F8, 0x1C);
     At<u32>((void*)l9, 0x4) = v139;
     m742 = m580;
     m743 = m581;
     m747 = m585;
     m748 = m586;
     m749 = m587;
     m751 = m589;
     m752 = m590;
     m753 = l7;
     m754 = m591;
     m758 = m595;
     goto tail37;
    }
    tail36:;
    {
     u32 v140 = At<u32>((void*)l9, 0x18);
     u64 m641;
     u32 m639;
     u64 m644;
     u64 m643;
     u64 m715;
     u64 m716;
     u64 m720;
     u64 m721;
     u64 m722;
     u64 m724;
     u64 m725;
     u64 m726;
     u64 m727;
     u64 m731;
     if (!((u32)(v140 + 0x1u) == 0)) {
      u64 v155 = At<u64>((void*)m586, 0x0);
      m641 = m586;
      m639 = v140;
      m644 = v155;
      m643 = v155;
      goto tail38;
     }
     {
      u64 m635;
      u64 m634;
      u64 m632;
      if (!(v132 == 0)) {
       goto tail39;
      }
      {
       u64 v141 = At<u64>((void*)l9, 0x10);
       u64 m604;
       u64 m603;
       if (v141 != 0) {
        goto tail39;
       } else {
        goto tail40;
       }
       tail40:;
       {
        u64 v142 = At<u64>((void*)m586, 0x0);
        m604 = v142;
        m603 = v142;
       }
       m635 = m604;
       m634 = m603;
       m632 = m586;
       goto tail42;
      }
      tail39:;
      {
       u64 v143 = (u64)(s32)At<u32>((void*)m585, 0x0);
       u64 t28 = (u64)(s32)(u32)v132;
       u64 t29 = (u64)((u64)((u64)v143 - 0x1) == 0 ? 0 : t28 / (u64)((u64)v143 - 0x1));
       u64 t30 = (u64)(t28 - t29 * (u64)((u64)v143 - 0x1));
       u64 t31 = (u64)((u64)(u64)a1 + (t30 << 3));
       u64 t32 = (u64)(t31 + 0x4B0088ull);
       u64 v144 = At<u64>((void*)t32, 0x0);
       u64 v145 = At<u64>((void*)t32, 0x8);
       u64 m626;
       u64 m625;
       u64 m623;
       if ((u8*)v145 == (u8*)v144) {
        goto tail43;
       }
       {
        u64 m614;
        u64 l32 = v144;
        for (;;) {
         u64 v146 = At<u64>((void*)l32, 0x10);
         if ((u8*)v132 == (u8*)v146) {
          u64 v147 = At<u64>((void*)l9, 0x10);
          u64 v148 = At<u64>((void*)l32, 0x18);
          if ((u8*)v147 != (u8*)v148) {
           goto tail44;
          } else {
           u64 v149 = At<u64>((void*)m586, 0x0);
           if ((u8*)l32 == (u8*)v149) {
            m614 = l32;
            break;
           } else {
            u64 m608;
            u64 l33 = l32;
            for (;;) {
             u64 v150 = At<u64>((void*)l33, 0x10);
             if ((u8*)v150 == (u8*)v132) {
              u64 v151 = At<u64>((void*)l33, 0x18);
              if ((u8*)v151 != (u8*)v147) {
               m608 = l33;
               break;
              } else {
               u64 v152 = At<u64>((void*)l33, 0x8);
               if ((u8*)v152 != (u8*)v149) {
                l33 = v152;
                continue;
               } else {
                m608 = v149;
                break;
               }
              }
             } else {
              m608 = l33;
              break;
             }
            }
            m614 = m608;
            break;
           }
          }
         } else {
          goto tail44;
         }
         tail44:;
         {
          u64 v153 = At<u64>((void*)l32, 0x8);
          if ((u8*)v153 != (u8*)v145) {
           l32 = v153;
           continue;
          } else {
           goto tail43;
          }
         }
        }
        m626 = l32;
        m625 = m614;
        m623 = m586;
        goto tail46;
       }
       tail43:;
       {
        u64 v154 = At<u64>((void*)m586, 0x0);
        m626 = v154;
        m625 = v154;
        m623 = m586;
       }
       tail46:;
       m635 = m626;
       m634 = m625;
       m632 = m623;
      }
      tail42:;
      if (!((u8*)m635 == (u8*)m634)) {
       m641 = m632;
       m639 = 0xFFFFFFFF;
       m644 = m635;
       m643 = m634;
       goto tail38;
      }
      m715 = m580;
      m716 = m581;
      m720 = m585;
      m721 = m632;
      m722 = m587;
      m724 = m589;
      m725 = m590;
      m726 = l7;
      m727 = m591;
      m731 = m595;
      goto tail47;
     }
     tail38:;
     {
      u64 t33 = (u64)((u64)(u64)a1 + m589);
      At<u64>(frame, 0x20) = m641;
      At<u64>(frame, 0x18) = l7;
      At<u64>(frame, 0x10) = t33;
      At<u64>(frame, 0x28) = m590;
      At<u64>(frame, 0x30) = m585;
      u64 m699;
      u64 m702;
      u64 m703;
      u64 m704;
      u64 m705;
      u64 l34 = m580;
      u64 l35 = m581;
      u64 l36 = (u64)m639;
      u64 l37 = m644;
      for (;;) {
       u32 m649;
       u64 m648;
       u64 m647;
       if ((u8*)l37 != (u8*)m643) {
        u32 v156 = At<u32>((void*)l37, 0x20);
        u64 v157 = At<u64>((void*)l37, 0x8);
        m649 = v156;
        m648 = v157;
        m647 = l36;
       } else {
        m649 = (u32)l36;
        m648 = m643;
        m647 = (u64)(u32)l35;
       }
       u64 m688;
       u64 m686;
       u64 m692;
       if ((u32)(m649 + 0x1u) == 0) {
        m688 = m647;
        m686 = l35;
        m692 = m648;
       } else {
        u64 v158 = At<u64>(frame, 0x10);
        u32 t34 = (u32)(m649 & 0x1FFFFu);
        u64 t35 = (u64)(((u64)t34 & 0xFFFFFFFF) << 4);
        u64 t36 = (u64)((u8*)v158) + t35;
        u64 v159 = At<u64>((void*)t36, 0x0);
        u64 m674;
        u64 m672;
        u64 m678;
        if (v159 == 0) {
         m674 = m647;
         m672 = l35;
         m678 = m648;
        } else {
         u32 v160 = At<u32>((void*)v159, 0x18);
         u64 m660;
         u64 m658;
         u64 m664;
         if (v160 != m649) {
          m660 = m647;
          m658 = l35;
          m664 = m648;
         } else {
          u64 v161 = At<u64>((void*)v159, 0x0);
          u64 v162 = At<u64>((void*)v161, 0x10);
          u64 r9 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v162)(v159, l35, JUNK_X(2), JUNK_X(3), JUNK_X(4), m648, JUNK_X(6), JUNK_X(7));
          if (!((u32)r9 != 0xDE522669u)) {
           u64 v163 = At<u64>(G_71013CE3B0, 0);
           u64 v164 = At<u64>(G_71013CE3B0, 0x8);
           At<u32>((void*)l9, 0x18) = (u32)l35;
           u64 v165 = At<u64>(frame, 0x38);
           At<u64>((void*)v165, 0x0) = v163;
           At<u64>((void*)v165, 0x8) = v164;
          }
          m660 = (u64)(u32)m647;
          m658 = (u64)(u32)l35;
          m664 = m648;
         }
         m674 = m660;
         m672 = m658;
         m678 = m664;
        }
        m688 = m674;
        m686 = m672;
        m692 = m678;
       }
       u64 v166 = At<u64>(frame, 0x28);
       u64 v167 = At<u64>(frame, 0x30);
       u64 v168 = At<u64>(frame, 0x18);
       u64 v169 = At<u64>(frame, 0x20);
       if ((u32)((u32)m688 + 0x1u) != 0) {
        u64 nl34 = (u64)(u64)G_7101946000;
        u64 nl35 = m686;
        u64 nl36 = m688;
        u64 nl37 = m692;
        l34 = nl34;
        l35 = nl35;
        l36 = nl36;
        l37 = nl37;
        continue;
       } else {
        if ((u8*)m692 == (u8*)m643) {
         m699 = m686;
         m702 = v167;
         m703 = v169;
         m704 = v166;
         m705 = v168;
         break;
        } else {
         u64 nl34 = (u64)(u64)G_7101946000;
         u64 nl35 = m686;
         u64 nl36 = m688;
         u64 nl37 = m692;
         l34 = nl34;
         l35 = nl35;
         l36 = nl36;
         l37 = nl37;
         continue;
        }
       }
      }
      m715 = (u64)(u64)G_7101946000;
      m716 = m699;
      m720 = m702;
      m721 = m703;
      m722 = (u64)(u64)G_7101946000;
      m724 = 0x570160;
      m725 = m704;
      m726 = m705;
      m727 = (u64)(u64)G_7101946000;
      m731 = (u64)(u64)G_7101946000;
     }
     tail47:;
     m742 = m715;
     m743 = m716;
     m747 = m720;
     m748 = m721;
     m749 = m722;
     m751 = m724;
     m752 = m725;
     m753 = m726;
     m754 = m727;
     m758 = m731;
    }
    tail37:;
    m769 = m742;
    m770 = m743;
    m774 = m747;
    m775 = m748;
    m776 = m749;
    m778 = m751;
    m779 = m752;
    m780 = m753;
    m781 = m754;
    m785 = m758;
   } else {
    m769 = m580;
    m770 = m581;
    m774 = m585;
    m775 = m586;
    m776 = m587;
    m778 = m589;
    m779 = m590;
    m780 = l7;
    m781 = m591;
    m785 = m595;
   }
   u64 v170 = At<u64>(a2, 0x18);
   u64 v171 = (u64)(s32)At<u32>(a2, 0x10);
   u64 t37 = (u64)(v170 + (v171 << 6));
   if ((u8*)((u64)l9 + 0x40) == (u8*)t37) {
    m796 = m769;
    break;
   } else {
    u64 nl0 = m769;
    u64 nl1 = m770;
    u64 nl2 = m774;
    u64 nl3 = m775;
    u64 nl4 = m776;
    u64 nl5 = m778;
    u64 nl6 = m779;
    u64 nl7 = m780;
    u64 nl8 = m781;
    u64 nl9 = (u64)((u64)l9 + 0x40);
    u64 nl10 = m785;
    l0 = nl0;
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
   }
  }
  m828 = m796;
 } else {
  m828 = m15;
 }
}
