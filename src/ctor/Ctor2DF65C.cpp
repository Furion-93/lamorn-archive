// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Floats4f Fn_71000FBF14(u64, u64, f32, f32, f32, f32) __asm__("Fn_71000FBF14");
Floats4f Fn_71000FE854(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000FE854");
Floats4f Fn_7100144F8C(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100144F8C");
Floats4f Fn_7100199270(u64, void*, void*, void*, void*, u32, u32, u32, f32, f32, f32, f32, u64, u64) __asm__("Fn_7100199270");
u64 Fn_71002043F8(u64, u64, void*) __asm__("Fn_71002043F8");
Floats4f Fn_CInputStream_Read(void*, void*, u32, u32, f32, f32, f32, f32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_RegisterObject2111F8(void*, u64) __asm__("_Z20RegisterObject2111F8P11World2111F8P9Obj2111F8");
void Fn_fn_71002E0420(void*, u32, u32, f32, f32, f32, f32) __asm__("fn_71002E0420");

struct Obj2DF65C {
 u8 mPad0[0x40];
 u32 mUnk40;  // 0x40
 u8 mPad44[0x4];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x18];
 u64 mUnk68;  // 0x68
 u8 mPad70[0x74];
 u32 mUnkE4;  // 0xE4
 u8 mPadE8[0x8];
 u8 mUnkF0;  // 0xF0
};

u64 Fn_71002DF65C(Obj2DF65C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6, u64 a7, u8 a8, u8 a9, u8* a10, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71002DF65C");

// 0x71002DF65C
u64 Fn_71002DF65C(Obj2DF65C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6, u64 a7, u8 a8, u8 a9, u8* a10, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(16) u8 frame[0x130];
 u32 v0 = self->mUnkE4;
 u64 m182;
 if (v0 == 0) {
  m182 = (u64)(u64)self;
 } else {
  u32 v1 = (u32)self->mUnkF0;
  u64 m180;
  if (v1 == 0) {
   m180 = (u64)(u64)self;
  } else {
   u64 v2 = self->mUnk48;
   u64 v3 = (u64)(s32)self->mUnk40;
   u64 t0 = (u64)(v2 + (v3 << 4));
   u64 m29;
   void* m30;
   if ((s32)(u32)v3 < (s32)0x1u) {
    m29 = v2;
    m30 = a6;
   } else {
    u32 v4 = At<u32>(a6, 0x0);
    u64 t1 = (u64)(v3 & 0xFFFFFFFFFFFFFFFull);
    u32 v5 = (u32)At<u16>(a6, 0x4);
    u32 v6 = (u32)At<u16>(a6, 0x6);
    u32 v7 = (u32)At<u8>(a6, 0x8);
    u32 v8 = (u32)At<u8>(a6, 0x9);
    u32 v9 = (u32)At<u8>(a6, 0xA);
    u32 v10 = (u32)At<u8>(a6, 0xB);
    u32 v11 = (u32)At<u8>(a6, 0xC);
    u32 v12 = (u32)At<u8>(a6, 0xD);
    u32 v13 = (u32)At<u8>(a6, 0xE);
    u32 v14 = (u32)At<u8>(a6, 0xF);
    u64 m24;
    u64 l0 = v2;
    u64 l1 = t1;
    for (;;) {
     u64 t2 = (u64)(l1 >> 1);
     u64 t3 = (u64)(l0 + (t2 << 4));
     u32 v15 = At<u32>((void*)t3, 0x0);
     u32 m18;
     u64 m22;
     u64 m21;
     if (v15 != v4) {
      m18 = (u32)(v15 >= v4);
      goto tail0;
     }
     {
      u32 v16 = (u32)At<u16>((void*)t3, 0x4);
      u64 m15;
      u64 m14;
      if (v16 != v5) {
       m18 = (u32)(v16 >= v5);
       goto tail0;
      }
      {
       u32 v17 = (u32)At<u16>((void*)t3, 0x6);
       if (!(v17 == v6)) {
        m18 = (u32)(v17 >= v6);
        goto tail0;
       }
       u32 v18 = (u32)At<u8>((void*)t3, 0x8);
       if (v18 < v7) {
        goto tail3;
       }
       {
        if (!(v18 > v7)) {
         u32 v19 = (u32)At<u8>((void*)t3, 0x9);
         if (v19 < v8) {
          goto tail3;
         }
         if (!(v19 > v8)) {
          u32 v20 = (u32)At<u8>((void*)t3, 0xA);
          if (v20 < v9) {
           goto tail3;
          }
          if (!(v20 > v9)) {
           u32 v21 = (u32)At<u8>((void*)t3, 0xB);
           if (v21 < v10) {
            goto tail3;
           }
           if (!(v21 > v10)) {
            u32 v22 = (u32)At<u8>((void*)t3, 0xC);
            u32 m4;
            if (v22 < v11) {
             goto tail3;
            }
            {
             if (!(v22 > v11)) {
              u32 v23 = (u32)At<u8>((void*)t3, 0xD);
              if (v23 < v12) {
               goto tail3;
              }
              if (!(v23 > v12)) {
               u32 v24 = (u32)At<u8>((void*)t3, 0xE);
               if (v24 < v13) {
                goto tail3;
               }
               if (!(v24 > v13)) {
                u32 v25 = (u32)At<u8>((void*)t3, 0xF);
                u32 t4 = (u32)((v25 < v14) ? 1 : 0);
                u32 t5 = (u32)((v25 != v14) ? 1 : 0);
                if (!(t5 == 0)) {
                 m4 = t4;
                 goto tail7;
                }
               }
              }
             }
             goto tail10;
            }
            tail7:;
            {
             if (m4 != 0) {
              goto tail1;
             }
            }
            tail10:;
           }
          }
         }
        }
        goto tail11;
       }
       tail3:;
       {
        if (0x1u != 0) {
         if (0x1u != 0) {
          goto tail1;
         }
        }
       }
       tail11:;
       m15 = t2;
       m14 = l0;
       goto tail12;
      }
      tail1:;
      {
       u64 t6 = (u64)(~t2);
       u64 t7 = (u64)(t3 + 0x10ull);
       u64 t8 = (u64)(l1 + t6);
       m15 = t8;
       m14 = t7;
      }
      tail12:;
      m22 = m15;
      m21 = m14;
      goto tail13;
     }
     tail0:;
     {
      u64 m20;
      u64 m19;
      if (m18 != 0) {
       m20 = t2;
       m19 = l0;
      } else {
       u64 t9 = (u64)(~t2);
       u64 t10 = (u64)(t3 + 0x10ull);
       u64 t11 = (u64)(l1 + t9);
       m20 = t11;
       m19 = t10;
      }
      m22 = m20;
      m21 = m19;
     }
     tail13:;
     if ((s64)m22 > (s64)0x0ull) {
      u64 nl0 = m21;
      u64 nl1 = m22;
      l0 = nl0;
      l1 = nl1;
      continue;
     } else {
      m24 = m21;
      break;
     }
    }
    m29 = m24;
    m30 = a6;
   }
   u64 m178;
   if ((u8*)t0 == (u8*)m29) {
    m178 = (u64)(u64)self;
   } else {
    u32 v26 = At<u32>((void*)m30, 0x0);
    u32 v27 = At<u32>((void*)m29, 0x0);
    u32 m109;
    u64 m176;
    if (v26 != v27) {
     m109 = (u32)(v26 >= v27);
     goto tail14;
    }
    {
     u32 v28 = (u32)At<u16>((void*)m30, 0x4);
     u32 v29 = (u32)At<u16>((void*)m29, 0x4);
     u64 m105;
     if (v28 != v29) {
      m109 = (u32)(v28 >= v29);
      goto tail14;
     }
     {
      u32 v30 = (u32)At<u16>((void*)m30, 0x6);
      u32 v31 = (u32)At<u16>((void*)m29, 0x6);
      if (!(v30 == v31)) {
       m109 = (u32)(v30 >= v31);
       goto tail14;
      }
      u32 v32 = (u32)At<u8>((void*)m30, 0x8);
      u32 v33 = (u32)At<u8>((void*)m29, 0x8);
      if (v32 < v33) {
       goto tail17;
      }
      {
       if (v32 > v33) {
        goto tail15;
       }
       u32 v34 = (u32)At<u8>((void*)m30, 0x9);
       u32 v35 = (u32)At<u8>((void*)m29, 0x9);
       if (v34 < v35) {
        goto tail17;
       }
       if (v34 > v35) {
        goto tail15;
       }
       u32 v36 = (u32)At<u8>((void*)m30, 0xA);
       u32 v37 = (u32)At<u8>((void*)m29, 0xA);
       if (v36 < v37) {
        goto tail17;
       }
       if (v36 > v37) {
        goto tail15;
       }
       u32 v38 = (u32)At<u8>((void*)m30, 0xB);
       u32 v39 = (u32)At<u8>((void*)m29, 0xB);
       u32 m32;
       if (v38 < v39) {
        goto tail17;
       } else {
        if (v38 > v39) {
         goto tail15;
        } else {
         u32 v40 = (u32)At<u8>((void*)m30, 0xC);
         u32 v41 = (u32)At<u8>((void*)m29, 0xC);
         if (v40 < v41) {
          goto tail17;
         } else {
          if (v40 > v41) {
           goto tail15;
          } else {
           u32 v42 = (u32)At<u8>((void*)m30, 0xD);
           u32 v43 = (u32)At<u8>((void*)m29, 0xD);
           if (v42 < v43) {
            goto tail17;
           } else {
            if (v42 > v43) {
             goto tail15;
            } else {
             u32 v44 = (u32)At<u8>((void*)m30, 0xE);
             u32 v45 = (u32)At<u8>((void*)m29, 0xE);
             if (v44 < v45) {
              goto tail17;
             } else {
              if (v44 > v45) {
               goto tail15;
              } else {
               u32 v46 = (u32)At<u8>((void*)m30, 0xF);
               u32 v47 = (u32)At<u8>((void*)m29, 0xF);
               u32 t12 = (u32)((v46 < v47) ? 1 : 0);
               u32 t13 = (u32)((v46 != v47) ? 1 : 0);
               if (t13 == 0) {
                goto tail15;
               } else {
                m32 = t12;
                goto tail23;
               }
              }
             }
            }
           }
          }
         }
        }
       }
       tail23:;
       {
        if (!(((m32 >> 0) & 1) != 0)) {
         goto tail15;
        }
       }
       goto tail33;
      }
      tail17:;
      {
       if (!(0x1u != 0)) {
        goto tail15;
       }
       if (!(((0x1u >> 0) & 1) != 0)) {
        goto tail15;
       }
      }
      tail33:;
      m105 = (u64)(u64)self;
      goto tail35;
     }
     tail15:;
     {
      u64 m103;
      if ((u8*)m29 == (u8*)t0) {
       m103 = (u64)(u64)self;
      } else {
       u64 v48 = self->mUnk68;
       u64 m101;
       if (v48 == 0) {
        m101 = (u64)(u64)self;
       } else {
        u64 t14 = (u64)(m29 - v2);
        At<u64>(frame, 0x20) = a4;
        At<u64>(frame, 0x28) = a1;
        u64 t15 = (u64)(v48 + t14);
        u64 v49 = At<u64>((void*)t15, 0x0);
        u64 v50 = At<u64>((void*)t15, 0x8);
        At<void*>(frame, 0x18) = self;
        At<u16>(frame, 0xB8) = 0x100;
        At<u64>(frame, 0xE8) = a5;
        u64 t16 = (u64)((u64)a7 + v49);
        At<u8>(frame, 0xBA) = 0x0;
        At<u64>(frame, 0xA0) = v50;
        At<u64>(frame, 0xA8) = v50;
        At<u64>(frame, 0xB0) = t16;
        At<u64>(frame, 0x30) = a2;
        At<u64>(frame, 0x38) = a3;
        At<u64>(frame, 0xC0) = 0x0;
        At<u64>(frame, 0xC8) = 0x1;
        At<void*>(frame, 0x90) = G_7101774F80;
        At<u64>(frame, 0x98) = 0x0;
        Floats4f r0 = Fn_71000FE854((frame + 0x70), (frame + 0x90), f0, f1, f2, f3, f4, f5, f6, f7);
        Floats4f r1 = Fn_7100144F8C((frame + 0x60), (frame + 0x90), r0.f0, r0.f1, r0.f2, r0.f3);
        u32 v51 = (u32)At<u8>(frame, 0xB9);
        At<u16>(frame, 0x50) = 0x0;
        u32 m47;
        f32 m41;
        f32 m42;
        f32 m43;
        f32 m44;
        if (v51 == 0) {
         Floats4f r2 = Fn_CInputStream_Read((frame + 0x90), (frame + 0x50), 0x2, 0x0, r1.f0, r1.f1, r1.f2, r1.f3);
         u32 v52 = (u32)At<u16>(frame, 0x50);
         m47 = v52;
         m41 = r2.f0;
         m42 = r2.f1;
         m43 = r2.f2;
         m44 = r2.f3;
        } else {
         u64 v53 = At<u64>(frame, 0xB0);
         u64 v54 = At<u64>(frame, 0x98);
         u64 v55 = At<u64>(frame, 0xC0);
         u64 t17 = (u64)((u8*)v53) + v54;
         u32 v56 = (u32)At<u16>((void*)t17, 0x0);
         At<void*>(frame, 0x98) = (u8*)v54 + 0x2;
         At<void*>(frame, 0xC0) = (u8*)v55 + 0x2;
         m47 = v56;
         m41 = r1.f0;
         m42 = r1.f1;
         m43 = r1.f2;
         m44 = r1.f3;
        }
        u32 v57 = At<u32>(frame, 0xC8);
        u32 m48;
        if (v57 == 0) {
         u32 t18 = (u32)(u32)(((m47 >> 8) & 0x00FF00FF) | ((m47 & 0x00FF00FF) << 8));
         m48 = t18;
        } else {
         m48 = m47;
        }
        u64 v58 = (u64)Got_7101822E08;
        u32 t19 = (u32)((u32)(u8)(u64)a9 & 0x1u);
        u64 v59 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = v58;
        u64 v60 = At<u64>((void*)v59, 0x10);
        u64 v61 = At<u64>((void*)v59, 0x18);
        At<u64>(frame, 0x50) = v60;
        At<u64>(frame, 0x58) = v61;
        u64 v62 = At<u64>(frame, 0x30);
        __atomic_add_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v63 = At<u64>(frame, 0x28);
        At<void*>(frame, 0x0) = (frame + 0x40);
        At<u64>(frame, 0x8) = (u64)(u64)a10;
        Floats4f r3 = Fn_7100199270(v63, (u8*)v59 + 0x10, (frame + 0x50), (u8*)v62 + 0x38, (frame + 0x90), (u64)m48, 0x1, (u64)t19, m41, m42, m43, m44, (u64)At<void*>(frame, 0x0), (u64)At<u64>(frame, 0x8));
        u64 xj3_0 = JUNK_X(0);
        u64 v64 = At<u64>(frame, 0x48);
        u32 m52;
        u32 t25 = __atomic_sub_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m52 = t25;
        f32 m53;
        f32 m54;
        f32 m55;
        f32 m56;
        u64 m57;
        if ((s32)m52 <= (s32)0x0u) {
         u64 v65 = At<u64>(frame, 0x48);
         u64 v66 = At<u64>((void*)v65, 0x0);
         u64 v67 = At<u64>((void*)v66, 0x8);
         Floats4f r4 = ((Floats4f (*)(u64))v67)(v65);
         u64 xj4_0 = JUNK_X(0);
         m53 = r4.f0;
         m54 = r4.f1;
         m55 = r4.f2;
         m56 = r4.f3;
         m57 = xj4_0;
        } else {
         m53 = r3.f0;
         m54 = r3.f1;
         m55 = r3.f2;
         m56 = r3.f3;
         m57 = xj3_0;
        }
        At<void*>(frame, 0x90) = G_71017737E0;
        u32 v68 = (u32)At<u8>(frame, 0xB8);
        f32 m77;
        f32 m78;
        f32 m79;
        f32 m80;
        u64 m81;
        if (v68 != 0) {
         u32 v69 = (u32)At<u8>(frame, 0xBA);
         u64 v70 = At<u64>(frame, 0xB0);
         f32 m71;
         f32 m72;
         f32 m73;
         f32 m74;
         u64 m75;
         if (v69 != 0) {
          Floats4f r5 = Fn_71000FBF14(v70, v70, m53, m54, m55, m56);
          u64 xj5_0 = JUNK_X(0);
          m71 = r5.f0;
          m72 = r5.f1;
          m73 = r5.f2;
          m74 = r5.f3;
          m75 = xj5_0;
         } else {
          f32 m65;
          f32 m66;
          f32 m67;
          f32 m68;
          u64 m69;
          if (v70 == 0) {
           m65 = m53;
           m66 = m54;
           m67 = m55;
           m68 = m56;
           m69 = m57;
          } else {
           u64 v71 = At<u64>(G_710182C348, 0x10);
           u64 v72 = At<u64>(G_710182C348, 0);
           u64 t28 = (u64)(v70 - v72);
           u64 t29 = (u64)(t28 >> 17);
           u64 t30 = (u64)(t29 & 0x7FFFFFFFFFF8ull);
           u64 t31 = (u64)((u8*)v71) + t30;
           u64 v73 = At<u64>((void*)t31, 0x0);
           u64 v74 = At<u64>(G_710182C368, 0);
           u64 t32 = (u64)((v73 == 0x0ull) ? v74 : v73);
           f32 m59;
           f32 m60;
           f32 m61;
           f32 m62;
           u64 m63;
           if (t32 == 0) {
            m59 = m53;
            m60 = m54;
            m61 = m55;
            m62 = m56;
            m63 = t32;
           } else {
            u64 v75 = At<u64>((void*)t32, 0x0);
            u64 v76 = At<u64>((void*)v75, 0x30);
            Floats4f r6 = ((Floats4f (*)(u64, u64))v76)(t32, v70);
            u64 xj6_0 = JUNK_X(0);
            m59 = r6.f0;
            m60 = r6.f1;
            m61 = r6.f2;
            m62 = r6.f3;
            m63 = xj6_0;
           }
           m65 = m59;
           m66 = m60;
           m67 = m61;
           m68 = m62;
           m69 = m63;
          }
          m71 = m65;
          m72 = m66;
          m73 = m67;
          m74 = m68;
          m75 = m69;
         }
         m77 = m71;
         m78 = m72;
         m79 = m73;
         m80 = m74;
         m81 = m75;
        } else {
         m77 = m53;
         m78 = m54;
         m79 = m55;
         m80 = m56;
         m81 = m57;
        }
        u32 v77 = At<u32>(a10, 0x0);
        u64 v78 = At<u64>(frame, 0xE8);
        u64 m98;
        if (v77 == 0) {
         m98 = m81;
        } else {
         u32 v79 = (u32)At<u16>((void*)v78, 0x16);
         Fn_fn_71002E0420(a10, (u64)v79, 0x1, m77, m78, m79, m80);
         u64 v80 = (u64)(s32)At<u32>(a10, 0x0);
         void* m88;
         if ((s32)(u32)v80 <= (s32)0x1u) {
          m88 = (u8*)v80 - 0x1;
         } else {
          void* m85;
          u64 l2 = 0x0;
          for (;;) {
           u64 v81 = At<u64>(a10, 0xA0);
           u64 t33 = (u64)&((u64*)(v81))[l2];
           u64 v82 = At<u64>((void*)t33, 0x0);
           Fn_RegisterObject2111F8((u8*)v62 + 0x38, v82);
           u64 v83 = (u64)(s32)At<u32>(a10, 0x0);
           if ((s64)(u64)((u64)l2 + 0x1) < (s64)(u64)((u64)v83 - 0x1)) {
            l2 = (u64)((u64)l2 + 0x1);
            continue;
           } else {
            m85 = (u8*)v83 - 0x1;
            break;
           }
          }
          m88 = m85;
         }
         u64 v84 = At<u64>(a10, 0xA0);
         u64 t34 = (u64)((u8*)v84) + ((u64)(u64)m88 << 3);
         u64 v85 = At<u64>((void*)t34, 0x0);
         u64 m94;
         if (v85 == 0) {
          goto tail36;
         }
         {
          u64 v86 = At<u64>((void*)v85, 0x0);
          u64 v87 = At<u64>((void*)v86, 0x10);
          u64 r9 = ((u64 (*)(u64))v87)(v85);
          if (!((u32)r9 == 0x749749F1u)) {
           goto tail36;
          }
          m94 = v85;
          goto tail37;
         }
         tail36:;
         {
          m94 = 0x0;
         }
         tail37:;
         u64 v88 = At<u64>(frame, 0x18);
         u32 v89 = At<u32>((void*)v88, 0xE4);
         u32 v90 = (u32)At<u8>((void*)v88, 0xF0);
         u64 r10 = Fn_RegisterObject2111F8((u8*)v62 + 0x38, m94);
         u64 v91 = At<u64>(frame, 0x30);
         u64 v92 = At<u64>(frame, 0x38);
         u64 v93 = At<u64>(frame, 0xE8);
         u64 v94 = At<u64>(frame, 0x20);
         u64 m96;
         if ((((u32)r10 >> 0) & 1) == 0) {
          m96 = r10;
         } else {
          At<u32>(frame, 0x98) = (u32)v94;
          u64 v95 = At<u64>((void*)v93, 0x10);
          u32 t35 = (u32)(((u32)((u32)(u8)(u64)a8 & 0x1u) != 0) ? 0x4u + 1 : 0x4u);
          u32 t36 = (u32)(t35 | 0x2u);
          At<u64>(frame, 0xB8) = v92;
          u32 t37 = (u32)(((v90 != 0x0u) ? v89 != 0x0u : 0) ? t36 : t35);
          At<u64>(frame, 0x90) = m94;
          At<u64>(frame, 0xAC) = v95;
          u64 v96 = At<u64>((void*)v93, 0x0);
          u64 v97 = At<u64>((void*)v93, 0x8);
          At<u64>(frame, 0xA4) = v97;
          u32 t38 = (u32)(t37 & 0x1u);
          u32 t39 = (u32)((t37 >> 1) & 0x1);
          At<u64>(frame, 0x9C) = v96;
          At<u8>(frame, 0xC1) = (u8)t39;
          At<u8>(frame, 0xC0) = (u8)t38;
          At<u8>(frame, 0xC2) = 0x1;
          u32 v98 = (u32)At<u8>((void*)m94, 0x1C);
          u32 t40 = (u32)(v98 & 0xF8u);
          u32 t41 = (u32)(t40 | 0x1u);
          At<u8>((void*)m94, 0x1C) = (u8)t41;
          u64 r11 = Fn_71002043F8(m94, v91, (frame + 0x90));
          m96 = r11;
         }
         m98 = m96;
        }
        m101 = m98;
       }
       m103 = m101;
      }
      m105 = m103;
     }
     tail35:;
     m176 = m105;
     goto tail38;
    }
    tail14:;
    {
     u64 m174;
     if (m109 != 0) {
      u64 m172;
      if ((u8*)m29 == (u8*)t0) {
       m172 = (u64)(u64)self;
      } else {
       u64 v99 = self->mUnk68;
       u64 m170;
       if (v99 == 0) {
        m170 = (u64)(u64)self;
       } else {
        u64 t42 = (u64)(m29 - v2);
        At<u64>(frame, 0x20) = a4;
        At<u64>(frame, 0x28) = a1;
        u64 t43 = (u64)(v99 + t42);
        u64 v100 = At<u64>((void*)t43, 0x0);
        u64 v101 = At<u64>((void*)t43, 0x8);
        At<void*>(frame, 0x18) = self;
        At<u16>(frame, 0xB8) = 0x100;
        At<u64>(frame, 0xE8) = a5;
        u64 t44 = (u64)((u64)a7 + v100);
        At<u8>(frame, 0xBA) = 0x0;
        At<u64>(frame, 0xA0) = v101;
        At<u64>(frame, 0xA8) = v101;
        At<u64>(frame, 0xB0) = t44;
        At<u64>(frame, 0x30) = a2;
        At<u64>(frame, 0x38) = a3;
        At<u64>(frame, 0xC0) = 0x0;
        At<u64>(frame, 0xC8) = 0x1;
        At<void*>(frame, 0x90) = G_7101774F80;
        At<u64>(frame, 0x98) = 0x0;
        Floats4f r12 = Fn_71000FE854((frame + 0x70), (frame + 0x90), f0, f1, f2, f3, f4, f5, f6, f7);
        Floats4f r13 = Fn_7100144F8C((frame + 0x60), (frame + 0x90), r12.f0, r12.f1, r12.f2, r12.f3);
        u32 v102 = (u32)At<u8>(frame, 0xB9);
        At<u16>(frame, 0x50) = 0x0;
        u32 m116;
        f32 m110;
        f32 m111;
        f32 m112;
        f32 m113;
        if (v102 == 0) {
         Floats4f r14 = Fn_CInputStream_Read((frame + 0x90), (frame + 0x50), 0x2, 0x0, r13.f0, r13.f1, r13.f2, r13.f3);
         u32 v103 = (u32)At<u16>(frame, 0x50);
         m116 = v103;
         m110 = r14.f0;
         m111 = r14.f1;
         m112 = r14.f2;
         m113 = r14.f3;
        } else {
         u64 v104 = At<u64>(frame, 0xB0);
         u64 v105 = At<u64>(frame, 0x98);
         u64 v106 = At<u64>(frame, 0xC0);
         u64 t45 = (u64)((u8*)v104) + v105;
         u32 v107 = (u32)At<u16>((void*)t45, 0x0);
         At<void*>(frame, 0x98) = (u8*)v105 + 0x2;
         At<void*>(frame, 0xC0) = (u8*)v106 + 0x2;
         m116 = v107;
         m110 = r13.f0;
         m111 = r13.f1;
         m112 = r13.f2;
         m113 = r13.f3;
        }
        u32 v108 = At<u32>(frame, 0xC8);
        u32 m117;
        if (v108 == 0) {
         u32 t46 = (u32)(u32)(((m116 >> 8) & 0x00FF00FF) | ((m116 & 0x00FF00FF) << 8));
         m117 = t46;
        } else {
         m117 = m116;
        }
        u64 v109 = (u64)Got_7101822E08;
        u32 t47 = (u32)((u32)(u8)(u64)a9 & 0x1u);
        u64 v110 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = v109;
        u64 v111 = At<u64>((void*)v110, 0x10);
        u64 v112 = At<u64>((void*)v110, 0x18);
        At<u64>(frame, 0x50) = v111;
        At<u64>(frame, 0x58) = v112;
        u64 v113 = At<u64>(frame, 0x30);
        __atomic_add_fetch((u32*)((u8*)v109 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v114 = At<u64>(frame, 0x28);
        At<void*>(frame, 0x0) = (frame + 0x40);
        At<void*>(frame, 0x8) = a10;
        Floats4f r15 = Fn_7100199270(v114, (u8*)v110 + 0x10, (frame + 0x50), (u8*)v113 + 0x38, (frame + 0x90), (u64)m117, 0x1, (u64)t47, m110, m111, m112, m113, (u64)At<void*>(frame, 0x0), (u64)At<void*>(frame, 0x8));
        u64 xj15_0 = JUNK_X(0);
        u64 v115 = At<u64>(frame, 0x48);
        u32 m121;
        u32 t53 = __atomic_sub_fetch((u32*)((u8*)v115 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m121 = t53;
        f32 m122;
        f32 m123;
        f32 m124;
        f32 m125;
        u64 m126;
        if ((s32)m121 <= (s32)0x0u) {
         u64 v116 = At<u64>(frame, 0x48);
         u64 v117 = At<u64>((void*)v116, 0x0);
         u64 v118 = At<u64>((void*)v117, 0x8);
         Floats4f r16 = ((Floats4f (*)(u64))v118)(v116);
         u64 xj16_0 = JUNK_X(0);
         m122 = r16.f0;
         m123 = r16.f1;
         m124 = r16.f2;
         m125 = r16.f3;
         m126 = xj16_0;
        } else {
         m122 = r15.f0;
         m123 = r15.f1;
         m124 = r15.f2;
         m125 = r15.f3;
         m126 = xj15_0;
        }
        At<void*>(frame, 0x90) = G_71017737E0;
        u32 v119 = (u32)At<u8>(frame, 0xB8);
        f32 m146;
        f32 m147;
        f32 m148;
        f32 m149;
        u64 m150;
        if (v119 != 0) {
         u32 v120 = (u32)At<u8>(frame, 0xBA);
         u64 v121 = At<u64>(frame, 0xB0);
         f32 m140;
         f32 m141;
         f32 m142;
         f32 m143;
         u64 m144;
         if (v120 != 0) {
          Floats4f r17 = Fn_71000FBF14(v121, v121, m122, m123, m124, m125);
          u64 xj17_0 = JUNK_X(0);
          m140 = r17.f0;
          m141 = r17.f1;
          m142 = r17.f2;
          m143 = r17.f3;
          m144 = xj17_0;
         } else {
          f32 m134;
          f32 m135;
          f32 m136;
          f32 m137;
          u64 m138;
          if (v121 == 0) {
           m134 = m122;
           m135 = m123;
           m136 = m124;
           m137 = m125;
           m138 = m126;
          } else {
           u64 v122 = At<u64>(G_710182C348, 0x10);
           u64 v123 = At<u64>(G_710182C348, 0);
           u64 t56 = (u64)(v121 - v123);
           u64 t57 = (u64)(t56 >> 17);
           u64 t58 = (u64)(t57 & 0x7FFFFFFFFFF8ull);
           u64 t59 = (u64)((u8*)v122) + t58;
           u64 v124 = At<u64>((void*)t59, 0x0);
           u64 v125 = At<u64>(G_710182C368, 0);
           u64 t60 = (u64)((v124 == 0x0ull) ? v125 : v124);
           f32 m128;
           f32 m129;
           f32 m130;
           f32 m131;
           u64 m132;
           if (t60 == 0) {
            m128 = m122;
            m129 = m123;
            m130 = m124;
            m131 = m125;
            m132 = t60;
           } else {
            u64 v126 = At<u64>((void*)t60, 0x0);
            u64 v127 = At<u64>((void*)v126, 0x30);
            Floats4f r18 = ((Floats4f (*)(u64, u64))v127)(t60, v121);
            u64 xj18_0 = JUNK_X(0);
            m128 = r18.f0;
            m129 = r18.f1;
            m130 = r18.f2;
            m131 = r18.f3;
            m132 = xj18_0;
           }
           m134 = m128;
           m135 = m129;
           m136 = m130;
           m137 = m131;
           m138 = m132;
          }
          m140 = m134;
          m141 = m135;
          m142 = m136;
          m143 = m137;
          m144 = m138;
         }
         m146 = m140;
         m147 = m141;
         m148 = m142;
         m149 = m143;
         m150 = m144;
        } else {
         m146 = m122;
         m147 = m123;
         m148 = m124;
         m149 = m125;
         m150 = m126;
        }
        u32 v128 = At<u32>(a10, 0x0);
        u64 v129 = At<u64>(frame, 0xE8);
        u64 m167;
        if (v128 == 0) {
         m167 = m150;
        } else {
         u32 v130 = (u32)At<u16>((void*)v129, 0x16);
         Fn_fn_71002E0420(a10, (u64)v130, 0x1, m146, m147, m148, m149);
         u64 v131 = (u64)(s32)At<u32>(a10, 0x0);
         void* m157;
         if ((s32)(u32)v131 <= (s32)0x1u) {
          m157 = (u8*)v131 - 0x1;
         } else {
          void* m154;
          u64 l3 = 0x0;
          for (;;) {
           u64 v132 = At<u64>(a10, 0xA0);
           u64 t61 = (u64)&((u64*)(v132))[l3];
           u64 v133 = At<u64>((void*)t61, 0x0);
           Fn_RegisterObject2111F8((u8*)v113 + 0x38, v133);
           u64 v134 = (u64)(s32)At<u32>(a10, 0x0);
           if ((s64)(u64)((u64)l3 + 0x1) < (s64)(u64)((u64)v134 - 0x1)) {
            l3 = (u64)((u64)l3 + 0x1);
            continue;
           } else {
            m154 = (u8*)v134 - 0x1;
            break;
           }
          }
          m157 = m154;
         }
         u64 v135 = At<u64>(a10, 0xA0);
         u64 t62 = (u64)((u8*)v135) + ((u64)(u64)m157 << 3);
         u64 v136 = At<u64>((void*)t62, 0x0);
         u64 m163;
         if (v136 == 0) {
          goto tail39;
         }
         {
          u64 v137 = At<u64>((void*)v136, 0x0);
          u64 v138 = At<u64>((void*)v137, 0x10);
          u64 r21 = ((u64 (*)(u64))v138)(v136);
          if (!((u32)r21 == 0x749749F1u)) {
           goto tail39;
          }
          m163 = v136;
          goto tail40;
         }
         tail39:;
         {
          m163 = 0x0;
         }
         tail40:;
         u64 v139 = At<u64>(frame, 0x18);
         u32 v140 = At<u32>((void*)v139, 0xE4);
         u32 v141 = (u32)At<u8>((void*)v139, 0xF0);
         u64 r22 = Fn_RegisterObject2111F8((u8*)v113 + 0x38, m163);
         u64 v142 = At<u64>(frame, 0x30);
         u64 v143 = At<u64>(frame, 0x38);
         u64 v144 = At<u64>(frame, 0xE8);
         u64 v145 = At<u64>(frame, 0x20);
         u64 m165;
         if ((((u32)r22 >> 0) & 1) == 0) {
          m165 = r22;
         } else {
          At<u32>(frame, 0x98) = (u32)v145;
          u64 v146 = At<u64>((void*)v144, 0x10);
          u32 t63 = (u32)(((u32)((u32)(u8)(u64)a8 & 0x1u) != 0) ? 0x4u + 1 : 0x4u);
          u32 t64 = (u32)(t63 | 0x2u);
          At<u64>(frame, 0xB8) = v143;
          u32 t65 = (u32)(((v141 != 0x0u) ? v140 != 0x0u : 0) ? t64 : t63);
          At<u64>(frame, 0x90) = m163;
          At<u64>(frame, 0xAC) = v146;
          u64 v147 = At<u64>((void*)v144, 0x0);
          u64 v148 = At<u64>((void*)v144, 0x8);
          At<u64>(frame, 0xA4) = v148;
          u32 t66 = (u32)(t65 & 0x1u);
          u32 t67 = (u32)((t65 >> 1) & 0x1);
          At<u64>(frame, 0x9C) = v147;
          At<u8>(frame, 0xC1) = (u8)t67;
          At<u8>(frame, 0xC0) = (u8)t66;
          At<u8>(frame, 0xC2) = 0x1;
          u32 v149 = (u32)At<u8>((void*)m163, 0x1C);
          u32 t68 = (u32)(v149 & 0xF8u);
          u32 t69 = (u32)(t68 | 0x1u);
          At<u8>((void*)m163, 0x1C) = (u8)t69;
          u64 r23 = Fn_71002043F8(m163, v142, (frame + 0x90));
          m165 = r23;
         }
         m167 = m165;
        }
        m170 = m167;
       }
       m172 = m170;
      }
      m174 = m172;
     } else {
      m174 = (u64)(u64)self;
     }
     m176 = m174;
    }
    tail38:;
    m178 = m176;
   }
   m180 = m178;
  }
  m182 = m180;
 }
 return m182;
}
