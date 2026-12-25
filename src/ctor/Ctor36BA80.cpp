// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
extern u8 G_71017B1B10[] __asm__("g_71017B1B10");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101822ED8[] __asm__("g_7101822ED8") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182A000[] __asm__("g_710182A000");
extern u8 G_710182A050[] __asm__("g_710182A050") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C858[] __asm__("g_710182C858") __attribute__((aligned(8)));
extern u8 G_710182C860[] __asm__("g_710182C860") __attribute__((aligned(8)));
extern u8 G_710182CAF8[] __asm__("g_710182CAF8") __attribute__((aligned(8)));
void Fn_71000FBF14(u64, u64) __asm__("Fn_71000FBF14");
u64 Fn_710036CF30(void*, u64, void*) __asm__("Fn_710036CF30");
u64 Fn_710036DD10(void*) __asm__("Fn_710036DD10");
void Fn_AllocScopeGuard_D1Ev(void*, u64) __asm__("_ZN15AllocScopeGuardD1Ev");
u64 Fn_AllocTagged(u32, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CopyMemory(u64, u64, u32) __asm__("_Z10CopyMemoryPvPKvm");
u64 Fn_Get36CE90(void*, u64) __asm__("_Z9Get36CE90P9Obj36CE90m");
void Fn_Init36D3C0(u64, u64, void*, u64) __asm__("_Z10Init36D3C0P9Obj36D3C0PhS1_m");
void Fn_JobQueue_Run(u64, u64) __asm__("_ZN8JobQueue3RunEP7JobBase");
void Fn_PushAllocScope(void*, u64, u64, void*, void*) __asm__("_Z14PushAllocScopeP10AllocScopeP9AllocatorPKiPK15AllocScopeRangeS7_");
void Fn_ReadRecord0036DE54(void*, void*) __asm__("_Z18ReadRecord0036DE54P14Record0036DE54R12CInputStream");
void Fn_ReserveTaggedPodElems36E6EC(void*, u32) __asm__("_Z27ReserveTaggedPodElems36E6ECP12PodElemArrayILm4EEm");
u64 Fn__ZnamPKcPv(u32, void*, u32) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u32, void*, u32) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");
u64 Fn_nn_os(u64, u64, u64) __asm__("_ZN2nn2os13GetSystemTickEv");
void Fn_nn_os_18(u64) __asm__("_ZN2nn2os16SignalLightEventEPNS0_14LightEventTypeE");
void Fn_nn_os_6(void*, u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
Pair2 Fn_nn_os_7(u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj36BA80 {
 u8 mData[1];
};

struct Ret36BA80 {
 u8 mPad0[0x18];
};

Ret36BA80 Init36BA80(Obj36BA80* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x710036BA80
Ret36BA80 Init36BA80(Obj36BA80* self, u64 a1, u64 a2, u64 a3, u64 a4) {
 alignas(16) u8 frame[0x190];
 Ret36BA80 ret;
 At<u64>(frame, 0x20) = a1;
 f32 t0 = __builtin_bit_cast(f32, (u32)a4);
 u64 r0 = Fn_nn_os(0x0, 0x0, 0x0);
 u64 v0 = At<u64>(G_7101822E08, 0);
 u64 t1 = (u64)((u64)a4 & 0xFF00000000ull);
 At<void*>(frame, 0x28) = (u8*)v0 + 0x8;
 At<u64>(frame, 0x30) = t1;
 u32 m397;
 u64 m390;
 f32 l0 = t0;
 u64 l1 = a2;
 u64 l2 = (u64)(u64)self;
 u64 l3 = a4;
 u64 l4 = r0;
 u64 l5 = (u64)(u64)&ret;
 u64 l6 = v0;
 u64 l7 = (u64)((u64)self + 0x20);
 u64 l8 = t1;
 for (;;) {
  if (l8 != 0) {
   u64 r1 = Fn_nn_os(0x0, 0x0, 0x0);
   u64 t2 = (u64)(r1 - l4);
   f32 t3 = (f32)(s64)t2;
   f32 v1 = At<f32>(G_710182A050, 0);
   f32 t4 = v1 * t3;
   if (t4 < t0) {
    goto tail0;
   } else {
    m397 = 0x0;
    m390 = 0x0;
    break;
   }
  } else {
   goto tail0;
  }
  tail0:;
  {
   u64 v2 = At<u64>((void*)l2, 0x8);
   u32 t5 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
   u64 m377;
   u64 m378;
   if (t5 != 0x4u) {
    u64 m337;
    u64 m333;
    u32 m334;
    u64 m332;
    u64 m335;
    u64 m336;
    if (t5 > 0x8u) {
     m337 = l8;
     m333 = l4;
     m334 = 0x1;
     m332 = l2;
     m335 = l6;
     m336 = l7;
     goto tail3;
    } else {
     At<u64>(frame, 0x18) = l7;
     switch (t5) {
     case 2:
     case 3:
     case 4:
     case 7:
      {
       m337 = l8;
       m333 = l4;
       m334 = 0x1;
       m332 = l2;
       m335 = l6;
       m336 = l7;
       goto tail3;
      }
     case 5:
      {
       u32 v3 = At<u32>((void*)l2, 0xEC);
       At<u64>(frame, 0x10) = l4;
       u64 v4 = At<u64>((void*)l2, 0x8);
       u64 m198;
       u64 m195;
       u32 m196;
       u64 m194;
       u64 m197;
       u64 m186;
       u64 m183;
       u32 m184;
       u64 m182;
       u64 m185;
       if (v3 != 0x2u) {
        u64 v5 = At<u64>((void*)v4, 0xA0);
        u32 m129;
        u64 m128;
        u64 m133;
        u64 m130;
        u64 m127;
        u64 m132;
        if (v3 == 0) {
         At<u32>((void*)v4, 0xF0) = 0x0;
         u32 v6 = (u32)At<u8>((void*)v4, 0xDC);
         At<u32>((void*)v4, 0xD8) = 0x0;
         At<u32>((void*)v4, 0xE0) = 0x0;
         u64 m1;
         if (v6 != 0) {
          At<void*>(frame, 0x8) = (u8*)v4 + 0x10;
          Fn_ReserveTaggedPodElems36E6EC((u8*)v4 + 0xF0, 0x2);
          u64 v7 = At<u64>(frame, 0x8);
          u64 v8 = At<u64>((void*)v4, 0xF8);
          At<u64>((void*)v4, 0x100) = v8;
          m1 = v7;
         } else {
          m1 = (u64)((u64)v4 + 0x10);
         }
         u32 v9 = At<u32>((void*)v4, 0x58);
         if (!(v9 == 0)) {
          u32 v10 = At<u32>((void*)v4, 0x54);
          u64 t6 = (u64)(l7 + (u64)(u64)(u32)v10 * (u64)(u64)(u32)0x28u);
          u64 v11 = At<u64>((void*)t6, 0x10);
          if (!(v11 == 0)) {
           u32 v12 = At<u32>((void*)t6, 0x20);
           if (!(v12 != 0)) {
            u32 v13 = At<u32>((void*)v4, 0x60);
            if (!(v9 == v13)) {
             u64 v14 = At<u64>((void*)v5, 0x0);
             At<u64>(frame, 0x38) = v11;
             At<u64>(frame, 0x40) = (u64)v9;
             u32 v15 = At<u32>((void*)v4, 0x5C);
             u64 t7 = (u64)(l3 & 0xFFFFFFFF00000000ull);
             At<u8>(frame, 0x58) = 0x0;
             u64 t8 = (u64)(v14 + (u64)v15);
             At<u64>(frame, 0x48) = t8;
             At<u64>(frame, 0x50) = (u64)v13;
             u32 t9 = __builtin_bit_cast(u32, l0);
             u64 t10 = (u64)(t7 | (u64)t9);
             Fn_Init36D3C0(l2, m1, (frame + 0x38), t10);
            }
           }
          }
         }
         m129 = 0x1;
         m128 = l8;
         m127 = l7;
         goto tail5;
        }
        {
         if (v3 == 0x1u) {
          u32 t11 = __builtin_bit_cast(u32, l0);
          u64 t12 = (u64)(l3 & 0xFFFFFFFF00000000ull);
          u64 t13 = (u64)(t12 | (u64)t11);
          u32 v16 = (u32)At<u8>((void*)l2, 0xE0);
          u64 m7;
          if (v16 != 0) {
           At<void*>(frame, 0x8) = (u8*)v4 + 0x10;
           u64 r4 = Fn_Get36CE90((u8*)l2 + 0xA0, t13);
           u32 v17 = At<u32>((void*)l2, 0xD8);
           if (v17 != 0) {
            u32 v18 = (u32)At<u8>((void*)l2, 0xE0);
            u64 v19 = At<u64>(frame, 0x8);
            if (v18 != 0) {
             m377 = r4;
             m378 = t13;
             goto tail2;
            } else {
             m7 = v19;
             goto tail6;
            }
           } else {
            u64 v20 = At<u64>(frame, 0x8);
            At<u8>((void*)l2, 0xE0) = 0x0;
            m7 = v20;
            goto tail6;
           }
          } else {
           m7 = (u64)((u64)v4 + 0x10);
           goto tail6;
          }
          tail6:;
          {
           u32 v21 = At<u32>((void*)v4, 0x6C);
           u64 m31;
           if (v21 == 0) {
            m31 = l7;
           } else {
            u32 v22 = At<u32>((void*)v4, 0x68);
            u64 t14 = (u64)(l7 + (u64)(u64)(u32)v22 * (u64)(u64)(u32)0x28u);
            u64 v23 = At<u64>((void*)t14, 0x10);
            u64 m28;
            if (v23 == 0) {
             m28 = l7;
            } else {
             u32 v24 = At<u32>((void*)t14, 0x20);
             u64 m25;
             if (v24 == 0) {
              u32 v25 = At<u32>((void*)v4, 0x74);
              u64 m22;
              if (v21 == v25) {
               m22 = l7;
              } else {
               u32 v26 = At<u32>((void*)v4, 0x80);
               At<u64>(frame, 0x0) = t13;
               At<u64>(frame, 0x8) = m7;
               u64 m19;
               u64 m18;
               if (v26 == 0) {
                m19 = v23;
                m18 = 0x0;
               } else {
                u64 r5 = Fn_AllocTagged((u64)v26, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 v27 = At<u64>((void*)l2, 0x98);
                u64 m15;
                if ((u8*)v27 != (u8*)r5) {
                 At<u64>((void*)l2, 0x98) = r5;
                 u64 m13;
                 if (v27 == 0) {
                  m13 = r5;
                 } else {
                  u64 v28 = At<u64>(G_710182C348, 0x10);
                  u64 v29 = At<u64>(G_710182C348, 0);
                  u64 t15 = (u64)(v27 - v29);
                  u64 t16 = (u64)(t15 >> 17);
                  u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
                  u64 t18 = (u64)((u8*)v28) + t17;
                  u64 v30 = At<u64>((void*)t18, 0x0);
                  u64 v31 = At<u64>(G_710182C348, 0x20);
                  u64 t19 = (u64)((v30 == 0x0ull) ? v31 : v30);
                  u64 m11;
                  if (t19 == 0) {
                   m11 = r5;
                  } else {
                   u64 v32 = At<u64>((void*)t19, 0x0);
                   u64 v33 = At<u64>((void*)v32, 0x30);
                   ((void (*)(u64, u64))v33)(t19, v27);
                   u64 v34 = At<u64>((void*)l2, 0x98);
                   m11 = v34;
                  }
                  m13 = m11;
                 }
                 m15 = m13;
                } else {
                 m15 = r5;
                }
                u64 v35 = At<u64>((void*)t14, 0x10);
                Fn_CopyMemory(m15, v35, (u64)v26);
                u64 v36 = At<u64>((void*)t14, 0x10);
                m19 = v36;
                m18 = (u64)v26;
               }
               u32 v37 = At<u32>((void*)v4, 0x78);
               u32 v38 = At<u32>((void*)v4, 0x7C);
               u64 t20 = (u64)(m19 + m18);
               u64 v39 = At<u64>((void*)v5, 0x0);
               u64 v40 = At<u64>(frame, 0x0);
               u64 v41 = At<u64>(frame, 0x8);
               At<u8>(frame, 0x58) = 0x0;
               At<u64>(frame, 0x38) = t20;
               At<u64>(frame, 0x40) = (u64)v38;
               u32 v42 = At<u32>((void*)v4, 0x70);
               u64 t21 = (u64)(v39 + (u64)v42);
               At<u64>(frame, 0x48) = t21;
               At<u64>(frame, 0x50) = (u64)v37;
               Fn_Init36D3C0(l2, v41, (frame + 0x38), v40);
               u64 v43 = At<u64>(frame, 0x18);
               m22 = v43;
              }
              m25 = m22;
             } else {
              m25 = l7;
             }
             m28 = m25;
            }
            m31 = m28;
           }
           u64 v44 = At<u64>(frame, 0x30);
           m129 = 0x2;
           m128 = v44;
           m127 = m31;
           goto tail5;
          }
         }
         u64 m124;
         u64 m121;
         u64 m123;
         if (v3 != 0x3u) {
          m124 = l8;
          m121 = l4;
          m123 = l7;
         } else {
          u64 v45 = At<u64>((void*)l2, 0x98);
          u64 m35;
          if (v45 != 0) {
           At<u64>((void*)l2, 0x98) = 0x0;
           u64 v46 = At<u64>(G_710182C348, 0x10);
           u64 v47 = At<u64>(G_710182C348, 0);
           u64 t22 = (u64)(v45 - v47);
           u64 t23 = (u64)(t22 >> 17);
           u64 t24 = (u64)(t23 & 0x7FFFFFFFFFF8ull);
           u64 t25 = (u64)((u8*)v46) + t24;
           u64 v48 = At<u64>((void*)t25, 0x0);
           u64 v49 = At<u64>(G_710182C348, 0x20);
           u64 t26 = (u64)((v48 == 0x0ull) ? v49 : v48);
           u64 m34;
           if (t26 == 0) {
            m34 = v45;
           } else {
            u64 v50 = At<u64>((void*)t26, 0x0);
            u64 v51 = At<u64>((void*)v50, 0x30);
            Pair2 p9 = ((Pair2 (*)(u64, u64, f32, f32))v51)(t26, v45, JUNK_S(0), JUNK_S(1));
            u64 r9 = p9.x;
            u64 y9 = p9.y;
            m34 = y9;
           }
           m35 = m34;
          } else {
           m35 = v45;
          }
          u64 v52 = At<u64>(G_710182C858, 0);
          u64 m43;
          if (v52 == 0) {
           m43 = m35;
          } else {
           u64 v53 = At<u64>((void*)v4, 0x100);
           u32 v54 = At<u32>((void*)v4, 0xD8);
           At<u64>(frame, 0x0) = v53;
           At<void*>(frame, 0x8) = (u8*)v52 + 0x2D8;
           Fn_nn_os_6((u8*)v52 + 0x2D8, m35);
           u64 v55 = At<u64>(frame, 0x0);
           if (!(v54 == 0)) {
            u64 v56 = At<u64>((void*)v52, 0x18);
            u64 l9 = v55;
            u64 l10 = (u64)v54;
            u64 l11 = v56;
            for (;;) {
             u32 v57 = At<u32>((void*)l9, 0x0);
             u64 v58 = At<u64>((void*)v52, 0x8);
             u64 t27 = (u64)&((u64*)(v58))[(u64)v57];
             u64 v59 = At<u64>((void*)t27, 0x0);
             At<u64>((void*)v59, 0x70) = l11;
             At<u64>((void*)v59, 0x78) = 0x0;
             if (!(l11 == 0)) {
              At<u64>((void*)l11, 0x78) = v59;
             }
             u64 v60 = At<u64>((void*)v52, 0x20);
             At<void*>((void*)v52, 0x20) = (u8*)v60 + 0x1;
             u64 v61 = At<u64>((void*)v52, 0x10);
             if (v61 == 0) {
              At<u64>((void*)v52, 0x10) = v59;
             }
             u64 v62 = At<u64>((void*)v52, 0x18);
             u64 m36;
             if ((u8*)v62 != (u8*)l11) {
              m36 = v62;
             } else {
              At<u64>((void*)v52, 0x18) = v59;
              m36 = v59;
             }
             u64 t28 = (u64)(l10 - 0x1ull);
             if (l10 != 0x1ull) {
              u64 nl9 = (u64)((u64)l9 + 0x4);
              u64 nl10 = t28;
              u64 nl11 = m36;
              l9 = nl9;
              l10 = nl10;
              l11 = nl11;
              continue;
             } else {
              break;
             }
            }
           }
           u64 v63 = At<u64>(frame, 0x8);
           Pair2 p11 = Fn_nn_os_7(v63);
           u64 r11 = p11.x;
           u64 y11 = p11.y;
           m43 = y11;
          }
          At<u32>((void*)v4, 0xD8) = 0x0;
          At<u32>((void*)v4, 0xE0) = 0x0;
          At<u32>((void*)v4, 0xF0) = 0x0;
          At<u32>((void*)l2, 0xEC) = 0x0;
          u32 v64 = At<u32>((void*)v4, 0x6C);
          u64 m67;
          u64 m71;
          u64 m68;
          if (v64 == 0) {
           m67 = m43;
           m71 = l7;
           m68 = l4;
          } else {
           u32 v65 = At<u32>((void*)v4, 0x68);
           u64 t29 = (u64)(l7 + (u64)(u64)(u32)v65 * (u64)(u64)(u32)0x28u);
           u64 v66 = At<u64>((void*)t29, 0x10);
           At<void*>(frame, 0x8) = (u8*)t29 + 0x10;
           u64 m61;
           u64 m64;
           u64 m62;
           if (v66 == 0) {
            m61 = m43;
            m64 = l7;
            m62 = l4;
           } else {
            u32 v67 = At<u32>((void*)t29, 0x20);
            u64 m55;
            u64 m58;
            u64 m56;
            if (v67 != 0x1u) {
             m55 = m43;
             m58 = l7;
             m56 = l4;
            } else {
             u64 v68 = At<u64>((void*)l2, 0x8);
             u64 v69 = At<u64>((void*)t29, 0x0);
             u64 v70 = At<u64>((void*)v68, 0x110);
             u64 m52;
             u64 m53;
             u64 m50;
             if ((u8*)v70 == (u8*)v69) {
              m52 = v68;
              m53 = v66;
              m50 = m43;
             } else {
              u64 v71 = At<u64>((void*)v68, 0x118);
              u32 m46;
              u32 t31 = __atomic_sub_fetch((u32*)((u8*)v71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
              m46 = t31;
              u64 m47;
              if ((s32)m46 <= (s32)0x0u) {
               u64 v72 = At<u64>((void*)v68, 0x118);
               u64 v73 = At<u64>((void*)v72, 0x0);
               u64 v74 = At<u64>((void*)v73, 0x8);
               Pair2 p12 = ((Pair2 (*)(u64, u64, f32, f32))v74)(v72, m43, JUNK_S(0), JUNK_S(1));
               u64 r12 = p12.x;
               u64 y12 = p12.y;
               m47 = y12;
              } else {
               m47 = m43;
              }
              u64 v75 = At<u64>((void*)t29, 0x0);
              At<u64>((void*)v68, 0x110) = v75;
              u64 v76 = At<u64>((void*)t29, 0x8);
              At<u64>((void*)v68, 0x118) = v76;
              At<u64>((void*)t29, 0x0) = 0x0;
              At<u64>((void*)t29, 0x8) = l6;
              __atomic_add_fetch((u32*)((u8*)l6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
              u64 v77 = At<u64>(frame, 0x8);
              u64 v78 = At<u64>((void*)l2, 0x8);
              u64 v79 = At<u64>((void*)v77, 0x0);
              m52 = v78;
              m53 = v79;
              m50 = m47;
             }
             At<u64>((void*)m52, 0x120) = m53;
             u64 v80 = At<u64>(frame, 0x10);
             u64 v81 = At<u64>(frame, 0x18);
             u64 v82 = At<u64>((void*)l2, 0x8);
             u64 v83 = At<u64>((void*)v4, 0x68);
             u64 v84 = At<u64>((void*)v4, 0x70);
             u64 v85 = At<u64>((void*)v4, 0x78);
             u32 v86 = At<u32>((void*)v4, 0x80);
             At<u32>((void*)v82, 0x140) = v86;
             At<u64>((void*)v82, 0x130) = v84;
             At<u64>((void*)v82, 0x138) = v85;
             At<u64>((void*)v82, 0x128) = v83;
             m55 = m50;
             m58 = v81;
             m56 = v80;
            }
            m61 = m55;
            m64 = m58;
            m62 = m56;
           }
           m67 = m61;
           m71 = m64;
           m68 = m62;
          }
          u64 v87 = At<u64>((void*)l2, 0x8);
          At<u16>(frame, 0x100) = 0x100;
          At<void*>(frame, 0xD8) = G_7101774F80;
          At<u64>(frame, 0xE0) = 0x0;
          At<u64>(frame, 0x48) = 0x0;
          At<u64>(frame, 0x50) = 0x0;
          u32 v88 = At<u32>((void*)v87, 0x90);
          At<u8>(frame, 0x102) = 0x0;
          At<u64>(frame, 0x58) = 0x0;
          At<u32>(frame, 0x60) = 0x0;
          At<u64>(frame, 0x74) = 0x1;
          At<u64>(frame, 0x108) = 0x0;
          At<u64>(frame, 0x110) = 0x1;
          At<u64>(frame, 0xE8) = (u64)v88;
          At<u64>(frame, 0xF0) = (u64)v88;
          u64 v89 = At<u64>((void*)v87, 0x88);
          At<u64>(frame, 0xF8) = v89;
          At<u64>(frame, 0x38) = 0xFFFFFFFFFFFFFFFF;
          At<u64>(frame, 0x40) = 0x0;
          At<u32>(frame, 0x4C) = 0x5040302;
          At<u64>(frame, 0x64) = 0x100000001;
          At<u64>(frame, 0x6C) = 0x100000001;
          u64 r13 = Fn_710036CF30((frame + 0xD8), m67, (frame + 0x38));
          u32 m99;
          u64 m101;
          u64 m102;
          u64 m98;
          if ((((u32)r13 >> 0) & 1) == 0) {
           u64 v90 = At<u64>(frame, 0x30);
           m99 = 0x0;
           m101 = m71;
           m102 = v90;
           m98 = m68;
          } else {
           At<u64>(frame, 0xA8) = 0x0;
           u64 v91 = At<u64>((void*)v87, 0x0);
           u64 v92 = At<u64>((void*)v91, 0x38);
           u64 r14 = ((u64 (*)(u64, void*, void*))v92)(v87, (frame + 0x38), (frame + 0xA8));
           u64 v93 = At<u64>(frame, 0xA8);
           u64 v94 = At<u64>(frame, 0x30);
           u64 m78;
           u64 m94;
           u64 m95;
           u64 m92;
           if ((((u32)r14 >> 0) & 1) == 0) {
            m78 = v93;
            goto tail9;
           }
           {
            u64 v95 = At<u64>((void*)v87, 0x108);
            At<u64>(frame, 0xA8) = 0x0;
            if (!((u8*)v95 == (u8*)v93)) {
             At<u64>((void*)v87, 0x108) = v93;
             if (v95 != 0) {
              u64 v96 = At<u64>((void*)v95, 0x0);
              u64 v97 = At<u64>((void*)v96, 0x8);
              ((void (*)(u64))v97)(v95);
              u64 v98 = At<u64>(frame, 0xA8);
              m78 = v98;
              goto tail9;
             }
            }
            m94 = m71;
            m95 = v94;
            m92 = m68;
            goto tail10;
           }
           tail9:;
           {
            u64 v99 = At<u64>(frame, 0x30);
            if (!(m78 == 0)) {
             At<u64>(frame, 0xA8) = 0x0;
             u64 v100 = At<u64>((void*)m78, 0x0);
             u64 v101 = At<u64>((void*)v100, 0x8);
             ((void (*)(u64))v101)(m78);
            }
            m94 = m71;
            m95 = v99;
            m92 = m68;
           }
           tail10:;
           m99 = (u32)r14;
           m101 = m94;
           m102 = m95;
           m98 = m92;
          }
          u64 v102 = At<u64>(frame, 0x58);
          if (v102 != 0) {
           u64 v103 = At<u64>(G_710182C348, 0x10);
           u64 v104 = At<u64>(G_710182C348, 0);
           u64 t38 = (u64)(v102 - v104);
           u64 t39 = (u64)(t38 >> 17);
           u64 t40 = (u64)(t39 & 0x7FFFFFFFFFF8ull);
           u64 t41 = (u64)((u8*)v103) + t40;
           u64 v105 = At<u64>((void*)t41, 0x0);
           u64 v106 = At<u64>(G_710182C348, 0x20);
           u64 t42 = (u64)((v105 == 0x0ull) ? v106 : v105);
           if (!(t42 == 0)) {
            u64 v107 = At<u64>((void*)t42, 0x0);
            u64 v108 = At<u64>((void*)v107, 0x30);
            ((void (*)(u64, u64))v108)(t42, v102);
           }
          }
          At<void*>(frame, 0xD8) = G_71017737E0;
          u32 v109 = (u32)At<u8>(frame, 0x100);
          u32 m116;
          u64 m119;
          u64 m118;
          if (v109 != 0) {
           u32 v110 = (u32)At<u8>(frame, 0x102);
           u64 v111 = At<u64>(frame, 0xF8);
           u64 m113;
           if (v110 != 0) {
            Fn_71000FBF14(v111, v111);
            u64 v112 = At<u64>(frame, 0x30);
            m113 = v112;
           } else {
            u64 v113 = At<u64>(frame, 0x30);
            if (!(v111 == 0)) {
             u64 v114 = At<u64>(G_710182C348, 0x10);
             u64 v115 = At<u64>(G_710182C348, 0);
             u64 t43 = (u64)(v111 - v115);
             u64 t44 = (u64)(t43 >> 17);
             u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
             u64 t46 = (u64)((u8*)v114) + t45;
             u64 v116 = At<u64>((void*)t46, 0x0);
             u64 v117 = At<u64>(G_710182C348, 0x20);
             u64 t47 = (u64)((v116 == 0x0ull) ? v117 : v116);
             if (!(t47 == 0)) {
              u64 v118 = At<u64>((void*)t47, 0x0);
              u64 v119 = At<u64>((void*)v118, 0x30);
              ((void (*)(u64, u64))v119)(t47, v111);
             }
            }
            m113 = v113;
           }
           m116 = m99;
           m119 = m113;
           m118 = m101;
          } else {
           m116 = m99;
           m119 = m102;
           m118 = m101;
          }
          u64 v120 = At<u64>((void*)l2, 0x8);
          u32 m120;
          if (((m116 >> 0) & 1) == 0) {
           m120 = 0xB;
          } else {
           m120 = 0x6;
          }
          u32 t48 = (__atomic_store_n((u32*)((u8*)v120 + 0x8), m120, __ATOMIC_RELEASE), 0u);
          m124 = m119;
          m121 = m98;
          m123 = m118;
         }
         m133 = m124;
         m130 = m121;
         m132 = m123;
         goto tail11;
        }
        tail5:;
        {
         At<u32>((void*)l2, 0xEC) = m129;
         m133 = m128;
         m130 = l4;
         m132 = m127;
        }
        tail11:;
        m186 = m133;
        m183 = m130;
        m184 = 0x0;
        m182 = l2;
        m185 = m132;
       } else {
        u32 v121 = (u32)At<u8>((void*)l2, 0xE0);
        u64 m181;
        u64 m178;
        u32 m179;
        u64 m177;
        u64 m180;
        if (v121 != 0) {
         u32 t49 = __builtin_bit_cast(u32, l0);
         u64 t50 = (u64)(l3 & 0xFFFFFFFF00000000ull);
         u64 t51 = (u64)(t50 | (u64)t49);
         Fn_Get36CE90((u8*)l2 + 0xA0, t51);
         u32 v122 = At<u32>((void*)l2, 0xD8);
         if (v122 != 0) {
          u32 v123 = (u32)At<u8>((void*)l2, 0xE0);
          if (v123 != 0) {
           goto tail4;
          } else {
           goto tail12;
          }
         } else {
          At<u8>((void*)l2, 0xE0) = 0x0;
          goto tail12;
         }
        } else {
         goto tail12;
        }
        tail12:;
        {
         u32 v124 = At<u32>((void*)v4, 0xD8);
         At<u64>(frame, 0x8) = l2;
         u64 m176;
         u64 m173;
         u32 m174;
         u64 m172;
         u64 m175;
         if (v124 == 0) {
          goto tail15;
         }
         {
          u64 v125 = At<u64>(G_710182C858, 0);
          u64 m167;
          u64 m165;
          u64 m164;
          u64 m166;
          if (v125 == 0) {
           goto tail16;
          }
          {
           u64 v126 = At<u64>((void*)v4, 0x100);
           Fn_nn_os_6((u8*)v125 + 0x2D8, 0x0);
           u32 v127 = At<u32>((void*)v126, 0x0);
           u64 v128 = At<u64>((void*)v125, 0x8);
           u64 t52 = (u64)&((u64*)(v128))[(u64)v127];
           u64 v129 = At<u64>((void*)t52, 0x0);
           u8 t53 = __atomic_load_n((u8*)((u8*)v129 + 0x38), __ATOMIC_ACQUIRE);
           u64 m158;
           u64 m156;
           u64 m155;
           u64 m157;
           if ((((u32)t53 >> 0) & 1) != 0) {
            u64 t54 = (u64)((u64)v124 - 0x1ull);
            u64 l12 = 0x0;
            for (;;) {
             if ((u8*)t54 == (u8*)l12) {
              Fn_nn_os_7((u64)((u64)v125 + 0x2D8));
              goto tail15;
             } else {
              u64 t55 = (u64)&((f32*)(v126 + 0x4))[l12];
              u32 v130 = At<u32>((void*)t55, 0x0);
              u64 v131 = At<u64>((void*)v125, 0x8);
              u64 t56 = (u64)&((u64*)(v131))[(u64)v130];
              u64 v132 = At<u64>((void*)t56, 0x0);
              u8 t57 = __atomic_load_n((u8*)((u8*)v132 + 0x38), __ATOMIC_ACQUIRE);
              if ((((u32)t57 >> 0) & 1) != 0) {
               l12 = (u64)((u64)l12 + 0x1);
               continue;
              } else {
               Fn_nn_os_7((u64)((u64)v125 + 0x2D8));
               if ((u64)((u64)l12 + 0x1) < (u64)v124) {
                goto tail17;
               } else {
                goto tail15;
               }
              }
             }
            }
           } else {
            Fn_nn_os_7((u64)((u64)v125 + 0x2D8));
            goto tail17;
           }
           tail17:;
           {
            u32 v133 = (u32)At<u8>(G_710182C860, 0);
            u64 v134 = At<u64>(G_710182C858, 0);
            u32 t58 = (u32)((v133 != 0x0u) ? 1 : 0);
            u32 m143;
            if (v134 == 0) {
             m143 = 0x0;
            } else {
             m143 = t58;
            }
            u64 v135 = At<u64>(frame, 0x30);
            if (((m143 >> 0) & 1) == 0) {
             if (!(v134 == 0)) {
              u64 v136 = At<u64>((void*)v134, 0x28);
              u64 r25 = Fn_710036DD10((u8*)v136 + 0x10);
              if (r25 != 0) {
               Fn_JobQueue_Run(v136, r25);
              }
             }
             goto tail16;
            }
            u64 v137 = At<u64>(frame, 0x8);
            u64 v138 = At<u64>(frame, 0x10);
            u64 v139 = At<u64>(frame, 0x18);
            m158 = v135;
            m156 = v138;
            m155 = v137;
            m157 = v139;
           }
           m167 = m158;
           m165 = m156;
           m164 = m155;
           m166 = m157;
           goto tail20;
          }
          tail16:;
          {
           u64 v140 = At<u64>(frame, 0x8);
           u64 v141 = At<u64>(frame, 0x10);
           u64 v142 = At<u64>(frame, 0x18);
           u64 v143 = At<u64>(frame, 0x30);
           m167 = v143;
           m165 = v141;
           m164 = v140;
           m166 = v142;
          }
          tail20:;
          m176 = m167;
          m173 = m165;
          m174 = 0x1;
          m172 = m164;
          m175 = m166;
          goto tail21;
         }
         tail15:;
         {
          u32 v144 = At<u32>((void*)v4, 0x80);
          u64 v145 = At<u64>(frame, 0x8);
          if (!(v144 == 0)) {
           u64 v146 = At<u64>((void*)v145, 0x98);
           if (v146 != 0) {
            u32 v147 = At<u32>((void*)v4, 0x68);
            u64 v148 = At<u64>(frame, 0x18);
            u64 t59 = (u64)(v148 + (u64)(u64)(u32)v147 * (u64)(u64)(u32)0x28u);
            u32 v149 = At<u32>((void*)v4, 0x7C);
            u64 v150 = At<u64>((void*)t59, 0x10);
            u64 t60 = (u64)(v150 + (u64)v149);
            Fn_CopyMemory(t60, v146, (u64)v144);
           }
          }
          u64 v151 = At<u64>(frame, 0x10);
          At<u32>((void*)v145, 0xEC) = 0x3;
          u64 v152 = At<u64>(frame, 0x18);
          u64 v153 = At<u64>(frame, 0x30);
          m176 = v153;
          m173 = v151;
          m174 = 0x0;
          m172 = v145;
          m175 = v152;
         }
         tail21:;
         m181 = m176;
         m178 = m173;
         m179 = m174;
         m177 = m172;
         m180 = m175;
        }
        m186 = m181;
        m183 = m178;
        m184 = m179;
        m182 = m177;
        m185 = m180;
       }
       m198 = m186;
       m195 = m183;
       m196 = m184;
       m194 = m182;
       m197 = m185;
       goto tail22;
       tail4:;
       {
        m198 = l8;
        m195 = l4;
        m196 = 0x1;
        m194 = l2;
        m197 = l7;
       }
       tail22:;
       m337 = m198;
       m333 = m195;
       m334 = m196;
       m332 = m194;
       m335 = l6;
       m336 = m197;
       goto tail3;
      }
     case 1:
      {
       u32 v154 = At<u32>((void*)l2, 0x18);
       u64 m303;
       u64 m301;
       u64 m302;
       if (v154 != 0) {
        m303 = l8;
        m301 = l6;
        m302 = l7;
       } else {
        u64 v155 = At<u64>(frame, 0x20);
        u64 v156 = At<u64>((void*)v155, 0x28);
        Fn_PushAllocScope((frame + 0xA8), v156, v155, (u8*)v155 + 0x4, (u8*)v155 + 0x14);
        u64 v157 = At<u64>((void*)l1, 0x0);
        u64 v158 = At<u64>((void*)v157, 0x58);
        u64 r29 = ((u64 (*)(u64))v158)(l1);
        u64 v159 = At<u64>((void*)l1, 0x0);
        u64 v160 = At<u64>((void*)v159, 0x60);
        u64 r30 = ((u64 (*)(u64))v160)(l1);
        At<u64>(frame, 0xE8) = r30;
        At<u64>(frame, 0xF0) = r30;
        At<u16>(frame, 0x100) = 0x100;
        At<u64>(frame, 0xF8) = r29;
        At<u8>(frame, 0x102) = 0x0;
        At<u64>(frame, 0x108) = 0x0;
        At<u64>(frame, 0x110) = 0x1;
        At<void*>(frame, 0xD8) = G_7101774F80;
        At<u64>(frame, 0xE0) = 0x0;
        Fn_ReadRecord0036DE54((frame + 0x38), (frame + 0xD8));
        u64 v161 = At<u64>((void*)l2, 0x8);
        u64 v162 = At<u64>(frame, 0x38);
        u64 v163 = At<u64>(frame, 0x40);
        u64 v164 = At<u64>(frame, 0x48);
        At<u64>((void*)v161, 0x1C) = v163;
        At<u64>((void*)v161, 0x24) = v164;
        At<u64>((void*)v161, 0x14) = v162;
        if (!((u64)((u64)v161 + 0x14) == (u64)(u64)((frame + 0x38)))) {
         u64 v165 = (u64)(s32)At<u32>(frame, 0x50);
         At<u32>((void*)v161, 0x2C) = (u32)v165;
         if (!((u32)v165 == 0)) {
          u64 t61 = (u64)&((u16*)(v165))[v165];
          u64 t62 = (u64)(t61 << 2);
          u64 l13 = (u64)((u64)v161 + 0x30);
          u64 l14 = t62;
          u64 l15 = (u64)(u64)(frame + 0x54);
          for (;;) {
           u64 v166 = At<u64>((void*)l15, 0x0);
           u64 t63 = (u64)(l14 - 0xCull);
           u32 v167 = At<u32>((void*)l15, 0x8);
           At<u32>((void*)l13, 0x8) = v167;
           At<u64>((void*)l13, 0x0) = v166;
           if (l14 != 0xCull) {
            u64 nl13 = (u64)((u64)l13 + 0xC);
            u64 nl14 = t63;
            u64 nl15 = (u64)((u64)l15 + 0xC);
            l13 = nl13;
            l14 = nl14;
            l15 = nl15;
            continue;
           } else {
            break;
           }
          }
         }
        }
        Fn_memcpy((u8*)v161 + 0x54, (u64)(u64)(frame + 0x78), 0x30);
        u64 v168 = At<u64>((void*)l1, 0x0);
        u64 v169 = At<u64>((void*)l2, 0x8);
        u64 v170 = At<u64>((void*)v168, 0x70);
        u64 r33 = ((u64 (*)(u64))v170)(l1);
        u32 v171 = At<u32>((void*)v169, 0x2C);
        At<u32>(frame, 0x8) = (u32)r33;
        u64 v172 = (u64)(s32)At<u32>((void*)l2, 0x18);
        u64 m224;
        if ((u32)v172 == v171) {
         m224 = l8;
        } else {
         u64 t64 = (u64)(s32)v171;
         u64 m221;
         if ((u32)v172 > v171) {
          u64 t65 = (u64)(l7 + (u64)(s64)(s32)(u32)t64 * (u64)(s64)(s32)0x28u);
          u64 t66 = (u64)(l7 + (u64)(s64)(s32)(u32)v172 * (u64)(s64)(s32)0x28u);
          At<u64>(frame, 0x0) = t66;
          u64 m212;
          u64 l16 = t65;
          u64 l17 = l7;
          for (;;) {
           u64 v173 = At<u64>((void*)l16, 0x8);
           u32 m211;
           u32 t68 = __atomic_sub_fetch((u32*)((u8*)v173 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m211 = t68;
           if ((s32)m211 <= (s32)0x0u) {
            u64 v174 = At<u64>((void*)l16, 0x8);
            u64 v175 = At<u64>((void*)v174, 0x0);
            u64 v176 = At<u64>((void*)v175, 0x8);
            ((void (*)(u64))v176)(v174);
           }
           u64 v177 = At<u64>(frame, 0x0);
           u64 v178 = At<u64>(frame, 0x30);
           if ((u8*)((u64)l16 + 0x28) != (u8*)v177) {
            l16 = (u64)((u64)l16 + 0x28);
            continue;
           } else {
            m212 = v178;
            break;
           }
          }
          m221 = m212;
         } else {
          u64 t71 = (u64)(t64 - v172);
          if (!((s64)t71 < (s64)0x1ull)) {
           u64 t72 = (u64)(l7 + (u64)(s64)(s32)(u32)v172 * (u64)(s64)(s32)0x28u);
           u64 l18 = t72;
           u64 l19 = 0x0;
           for (;;) {
            At<u64>((void*)l18, 0x18) = 0x0;
            At<u64>((void*)l18, 0x20) = 0x0;
            At<u64>((void*)l18, 0x10) = 0x0;
            At<u64>((void*)l18, 0x0) = 0x0;
            u64 v179 = At<u64>(G_7101822E08, 0);
            u64 v180 = At<u64>(frame, 0x28);
            At<u64>((void*)l18, 0x8) = v179;
            __atomic_add_fetch((u32*)((u8*)v180), 0x1u, __ATOMIC_ACQ_REL);
            At<u32>((void*)l18, 0x20) = 0xFFFFFFFF;
            At<u64>((void*)l18, 0x10) = 0x0;
            At<u64>((void*)l18, 0x18) = 0x0;
            if ((u8*)((u64)l19 + 0x1) != (u8*)t71) {
             u64 nl18 = (u64)((u64)l18 + 0x28);
             u64 nl19 = (u64)((u64)l19 + 0x1);
             l18 = nl18;
             l19 = nl19;
             continue;
            } else {
             break;
            }
           }
          }
          m221 = l8;
         }
         At<u32>((void*)l2, 0x18) = v171;
         m224 = m221;
        }
        u32 v181 = At<u32>((void*)v169, 0x30);
        At<u32>((void*)l2, 0x40) = v181;
        u32 v182 = At<u32>((void*)v169, 0x20);
        At<u64>((void*)l2, 0x38) = (u64)v182;
        u32 v183 = At<u32>((void*)v169, 0x10);
        u64 r35 = Fn_AllocTagged((u64)v182, 0x2, 0x1, (u64)v183, G_71013B3A56, G_710139F555);
        u32 v184 = At<u32>((void*)l2, 0x40);
        At<u64>((void*)l2, 0x30) = r35;
        u32 v185 = At<u32>(frame, 0x8);
        u64 v186 = At<u64>((void*)l2, 0x38);
        At<void*>(frame, 0x0) = (u8*)v169 + 0x30;
        u32 v187 = At<u32>((void*)v169, 0x34);
        u32 t77 = (u32)((v184 == 0x0u) ? v185 : 0x6u);
        u64 v188 = At<u64>((void*)l1, 0x0);
        u64 v189 = At<u64>((void*)v188, 0x18);
        new ((frame + 0x38)) Result(((Result (*)(u64, u64, u64, u32, u32, u32))v189)(l1, r35, v186, 0x0, (u64)v187, (u64)t77));
        u64 v190 = At<u64>((void*)l2, 0x20);
        u64 v191 = At<u64>(frame, 0x38);
        u64 m230;
        if ((u8*)v190 == (u8*)v191) {
         m230 = m224;
        } else {
         u64 v192 = At<u64>((void*)l2, 0x28);
         u32 m226;
         u32 t79 = __atomic_sub_fetch((u32*)((u8*)v192 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m226 = t79;
         if ((s32)m226 <= (s32)0x0u) {
          u64 v193 = At<u64>((void*)l2, 0x28);
          u64 v194 = At<u64>((void*)v193, 0x0);
          u64 v195 = At<u64>((void*)v194, 0x8);
          ((void (*)(u64))v195)(v193);
         }
         u64 v196 = At<u64>(frame, 0x38);
         u64 v197 = At<u64>(frame, 0x40);
         At<u64>(frame, 0x38) = 0x0;
         At<u64>((void*)l2, 0x20) = v196;
         At<u64>((void*)l2, 0x28) = v197;
         u64 v198 = At<u64>(G_7101822E08, 0);
         u64 v199 = At<u64>(frame, 0x30);
         At<u64>(frame, 0x40) = v198;
         __atomic_add_fetch((u32*)((u8*)v198 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m230 = v199;
        }
        u64 v200 = At<u64>(frame, 0x40);
        u64 v201 = At<u64>(frame, 0x18);
        u32 m234;
        u32 t87 = __atomic_sub_fetch((u32*)((u8*)v200 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m234 = t87;
        if ((s32)m234 <= (s32)0x0u) {
         u64 v202 = At<u64>(frame, 0x40);
         u64 v203 = At<u64>((void*)v202, 0x0);
         u64 v204 = At<u64>((void*)v203, 0x8);
         ((void (*)(u64))v204)(v202);
        }
        u32 v205 = At<u32>((void*)v169, 0x20);
        At<u32>(frame, 0x48) = 0x0;
        At<u32>((void*)v169, 0x90) = v205;
        At<u64>(frame, 0x38) = 0x0;
        At<u64>(frame, 0x40) = 0x0;
        u64 v206 = At<u64>((void*)l2, 0x30);
        At<u64>((void*)v169, 0x88) = v206;
        u32 v207 = At<u32>((void*)v169, 0x98);
        u64 m264;
        u64 m268;
        u64 m265;
        u64 m269;
        if (!(v207 != 0)) {
         u32 v208 = At<u32>((void*)v169, 0x9C);
         u64 m252;
         u64 m247;
         u64 m251;
         u64 m249;
         u64 m259;
         u64 m250;
         u64 m260;
         if (v208 != 0) {
          u64 v209 = At<u64>((void*)v169, 0xA0);
          m252 = 0x0;
          m247 = v209;
          m251 = 0x1;
          m249 = v201;
          m250 = m230;
          goto tail24;
         }
         {
          u64 r39 = Fn__ZnamPKcPv(0x18, G_71013B3A56, 0x0);
          u64 v210 = (u64)(s32)At<u32>((void*)v169, 0x98);
          u64 v211 = At<u64>((void*)v169, 0xA0);
          u64 m239;
          u64 m240;
          u64 m241;
          if ((u32)v210 != 0) {
           u64 t90 = (u64)&((u16*)(v210))[v210];
           u64 t91 = (u64)(t90 << 3);
           u64 l20 = v211;
           u64 l21 = r39;
           u64 l22 = t91;
           for (;;) {
            u64 v212 = At<u64>((void*)l20, 0x0);
            u64 v213 = At<u64>((void*)l20, 0x8);
            u64 t92 = (u64)(l22 - 0x18ull);
            u64 v214 = At<u64>((void*)l20, 0x10);
            At<u64>((void*)l21, 0x8) = v213;
            At<u64>((void*)l21, 0x10) = v214;
            At<u64>((void*)l21, 0x0) = v212;
            if (l22 != 0x18ull) {
             u64 nl20 = (u64)((u64)l20 + 0x18);
             u64 nl21 = (u64)((u64)l21 + 0x18);
             u64 nl22 = t92;
             l20 = nl20;
             l21 = nl21;
             l22 = nl22;
             continue;
            } else {
             break;
            }
           }
           u64 v215 = At<u64>((void*)v169, 0xA0);
           u64 v216 = At<u64>(frame, 0x18);
           u64 v217 = At<u64>(frame, 0x30);
           m239 = v215;
           m240 = v216;
           m241 = v217;
          } else {
           m239 = v211;
           m240 = v201;
           m241 = m230;
          }
          if (m239 != 0) {
           u64 v218 = At<u64>(G_710182C348, 0x10);
           u64 v219 = At<u64>(G_710182C348, 0);
           u64 t93 = (u64)(m239 - v219);
           u64 t94 = (u64)(t93 >> 17);
           u64 t95 = (u64)(t94 & 0x7FFFFFFFFFF8ull);
           u64 t96 = (u64)((u8*)v218) + t95;
           u64 v220 = At<u64>((void*)t96, 0x0);
           u64 v221 = At<u64>(G_710182C348, 0x20);
           u64 t97 = (u64)((v220 == 0x0ull) ? v221 : v220);
           if (!(t97 == 0)) {
            u64 v222 = At<u64>((void*)t97, 0x0);
            u64 v223 = At<u64>((void*)v222, 0x30);
            ((void (*)(u64, u64))v223)(t97, m239);
           }
          }
          u64 v224 = (u64)(s32)At<u32>((void*)v169, 0x98);
          At<u64>((void*)v169, 0xA0) = r39;
          At<u32>((void*)v169, 0x9C) = 0x1;
          if (!((s32)(u32)v224 > (s32)0x0u)) {
           u64 t98 = (u64)(0x1ull - v224);
           m252 = v224;
           m247 = r39;
           m251 = t98;
           m249 = m240;
           m250 = m241;
           goto tail24;
          }
          m259 = m240;
          m260 = m241;
          goto tail25;
         }
         tail24:;
         {
          u64 t99 = (u64)(m247 + (u64)(s64)(s32)(u32)m252 * (u64)(s64)(s32)0x18u);
          u64 l23 = m251;
          u64 l24 = t99;
          for (;;) {
           u64 v225 = At<u64>(frame, 0x38);
           u64 v226 = At<u64>(frame, 0x40);
           u64 t100 = (u64)(l23 - 0x1ull);
           u64 v227 = At<u64>(frame, 0x48);
           At<u64>((void*)l24, 0x8) = v226;
           At<u64>((void*)l24, 0x10) = v227;
           At<u64>((void*)l24, 0x0) = v225;
           if (l23 != 0x1ull) {
            u64 nl23 = t100;
            u64 nl24 = (u64)((u64)l24 + 0x18);
            l23 = nl23;
            l24 = nl24;
            continue;
           } else {
            break;
           }
          }
          m259 = m249;
          m260 = m250;
         }
         tail25:;
         m264 = m259;
         m265 = m260;
         goto tail23;
        }
        {
         if (v207 != 0x1u) {
          m264 = v201;
          m265 = m230;
          goto tail23;
         }
         m268 = v201;
         m269 = m230;
         goto tail26;
        }
        tail23:;
        {
         At<u32>((void*)v169, 0x98) = 0x1;
         m268 = m264;
         m269 = m265;
        }
        tail26:;
        u32 v228 = At<u32>((void*)v169, 0x74);
        u32 v229 = At<u32>((void*)v169, 0x60);
        u32 v230 = At<u32>((void*)v169, 0x64);
        u32 t101 = (u32)(v228 + v229);
        u64 v231 = At<u64>((void*)v169, 0xA0);
        u32 t102 = (u32)(t101 + v230);
        At<u32>((void*)v231, 0x8) = t102;
        u64 v232 = At<u64>((void*)l2, 0x8);
        u64 v233 = At<u64>((void*)v232, 0x0);
        u64 v234 = At<u64>((void*)v233, 0x30);
        ((void (*)(u64, u64))v234)(v232, JUNK_X(1));
        u32 v235 = At<u32>((void*)v169, 0x58);
        u64 m281;
        if (v235 == 0) {
         m281 = m269;
        } else {
         u32 v236 = At<u32>((void*)v169, 0x54);
         u32 v237 = At<u32>((void*)v169, 0x5C);
         u64 t103 = (u64)(m268 + (u64)(u64)(u32)v236 * (u64)(u64)(u32)0x28u);
         u32 v238 = At<u32>((void*)v169, 0x60);
         u32 v239 = At<u32>((void*)v169, 0x64);
         u32 v240 = At<u32>(frame, 0x8);
         u32 t104 = (u32)(v239 + v238);
         u64 v241 = At<u64>((void*)v231, 0x0);
         At<u32>((void*)t103, 0x20) = 0x0;
         u64 t105 = (u64)((u64)v237 + (u64)t104);
         u64 t106 = (u64)(v241 + t105);
         u64 t107 = (u64)(t106 - (u64)v235);
         u64 v242 = At<u64>(frame, 0x0);
         u64 t108 = (u64)(v242 + (u64)(u64)(u32)v236 * (u64)(u64)(u32)0xCu);
         u32 v243 = At<u32>((void*)t108, 0x8);
         At<u64>((void*)t103, 0x10) = t107;
         At<u64>((void*)t103, 0x18) = (u64)v243;
         u32 v244 = At<u32>((void*)t108, 0x4);
         u32 v245 = At<u32>((void*)t108, 0x8);
         u64 v246 = At<u64>((void*)l1, 0x0);
         u64 v247 = At<u64>((void*)v246, 0x18);
         new ((frame + 0x38)) Result(((Result (*)(u64, u64, u32, u32, u32, u32))v247)(l1, t107, (u64)v245, 0x0, (u64)v244, (u64)v240));
         u64 v248 = At<u64>((void*)t103, 0x0);
         u64 v249 = At<u64>(frame, 0x38);
         if (!((u8*)v248 == (u8*)v249)) {
          u64 v250 = At<u64>((void*)t103, 0x8);
          u32 m272;
          u32 t110 = __atomic_sub_fetch((u32*)((u8*)v250 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m272 = t110;
          if ((s32)m272 <= (s32)0x0u) {
           u64 v251 = At<u64>((void*)t103, 0x8);
           u64 v252 = At<u64>((void*)v251, 0x0);
           u64 v253 = At<u64>((void*)v252, 0x8);
           ((void (*)(u64))v253)(v251);
          }
          u64 v254 = At<u64>(frame, 0x38);
          u64 v255 = At<u64>(frame, 0x40);
          At<u64>(frame, 0x38) = 0x0;
          At<u64>((void*)t103, 0x0) = v254;
          At<u64>((void*)t103, 0x8) = v255;
          u64 v256 = At<u64>(G_7101822E08, 0);
          At<u64>(frame, 0x40) = v256;
          __atomic_add_fetch((u32*)((u8*)v256 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         }
         u64 v257 = At<u64>(frame, 0x40);
         u32 m279;
         u32 t118 = __atomic_sub_fetch((u32*)((u8*)v257 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m279 = t118;
         u64 v258 = At<u64>(frame, 0x30);
         if ((s32)m279 <= (s32)0x0u) {
          u64 v259 = At<u64>(frame, 0x40);
          u64 v260 = At<u64>((void*)v259, 0x0);
          u64 v261 = At<u64>((void*)v260, 0x8);
          ((void (*)(u64))v261)(v259);
         }
         m281 = v258;
        }
        u32 v262 = At<u32>((void*)v169, 0x6C);
        u64 m291;
        if (v262 == 0) {
         m291 = m281;
        } else {
         u32 v263 = At<u32>((void*)v169, 0x68);
         u64 v264 = At<u64>(frame, 0x18);
         u32 v265 = At<u32>((void*)v169, 0x1C);
         u64 t121 = (u64)(v264 + (u64)(u64)(u32)v263 * (u64)(u64)(u32)0x28u);
         u64 v266 = At<u64>((void*)v231, 0x0);
         u64 t122 = (u64)((u64)v265 & 0x1ull);
         u32 v267 = At<u32>((void*)v169, 0x70);
         u32 v268 = At<u32>((void*)v169, 0x74);
         u64 t123 = (u64)(t122 << 17);
         At<u32>((void*)t121, 0x20) = (u32)t122;
         u32 v269 = At<u32>(frame, 0x8);
         u64 t124 = (u64)(v266 + (u64)v267);
         u64 t125 = (u64)(t124 + (u64)v268);
         u64 t126 = (u64)(t125 - (u64)v262);
         u64 v270 = At<u64>(frame, 0x0);
         u64 t127 = (u64)(v270 + (u64)(u64)(u32)v263 * (u64)(u64)(u32)0xCu);
         u32 v271 = At<u32>((void*)t127, 0x8);
         At<u64>((void*)t121, 0x10) = t126;
         At<u64>((void*)t121, 0x18) = (u64)v271;
         u32 v272 = At<u32>((void*)t127, 0x4);
         u32 v273 = At<u32>((void*)t127, 0x8);
         u32 t128 = (u32)(((u32)t122 == 0x0u) ? v269 : 0x6u);
         u64 v274 = At<u64>((void*)l1, 0x0);
         u64 v275 = At<u64>((void*)v274, 0x10);
         new ((frame + 0x38)) Result(((Result (*)(u64, u64, u32, u64, u32, u32, u64, u32))v275)(l1, t126, (u64)v273, t123, 0x0, (u64)v272, (u64)t128, 0x0));
         u64 v276 = At<u64>((void*)t121, 0x0);
         u64 v277 = At<u64>(frame, 0x38);
         if (!((u8*)v276 == (u8*)v277)) {
          u64 v278 = At<u64>((void*)t121, 0x8);
          u32 m283;
          u32 t130 = __atomic_sub_fetch((u32*)((u8*)v278 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m283 = t130;
          if ((s32)m283 <= (s32)0x0u) {
           u64 v279 = At<u64>((void*)t121, 0x8);
           u64 v280 = At<u64>((void*)v279, 0x0);
           u64 v281 = At<u64>((void*)v280, 0x8);
           ((void (*)(u64))v281)(v279);
          }
          u64 v282 = At<u64>(frame, 0x38);
          u64 v283 = At<u64>(frame, 0x40);
          At<u64>(frame, 0x38) = 0x0;
          At<u64>((void*)t121, 0x0) = v282;
          At<u64>((void*)t121, 0x8) = v283;
          u64 v284 = At<u64>(G_7101822E08, 0);
          At<u64>(frame, 0x40) = v284;
          __atomic_add_fetch((u32*)((u8*)v284 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         }
         u64 v285 = At<u64>(frame, 0x40);
         u32 m289;
         u32 t138 = __atomic_sub_fetch((u32*)((u8*)v285 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m289 = t138;
         if ((s32)m289 <= (s32)0x0u) {
          u64 v286 = At<u64>(frame, 0x40);
          u64 v287 = At<u64>((void*)v286, 0x0);
          u64 v288 = At<u64>((void*)v287, 0x8);
          ((void (*)(u64))v288)(v286);
         }
         u64 v289 = At<u64>(frame, 0x30);
         m291 = v289;
        }
        u64 v290 = At<u64>(frame, 0x18);
        At<void*>(frame, 0xD8) = G_71017737E0;
        u32 v291 = (u32)At<u8>(frame, 0x100);
        u64 m299;
        u64 m298;
        if (v291 != 0) {
         u32 v292 = (u32)At<u8>(frame, 0x102);
         u64 v293 = At<u64>(frame, 0xF8);
         u64 m297;
         u64 m296;
         if (v292 != 0) {
          Fn_71000FBF14(v293, v293);
          u64 v294 = At<u64>(frame, 0x18);
          u64 v295 = At<u64>(frame, 0x30);
          m297 = v295;
          m296 = v294;
         } else {
          u64 v296 = At<u64>(frame, 0x18);
          u64 v297 = At<u64>(frame, 0x30);
          if (!(v293 == 0)) {
           u64 v298 = At<u64>(G_710182C348, 0x10);
           u64 v299 = At<u64>(G_710182C348, 0);
           u64 t141 = (u64)(v293 - v299);
           u64 t142 = (u64)(t141 >> 17);
           u64 t143 = (u64)(t142 & 0x7FFFFFFFFFF8ull);
           u64 t144 = (u64)((u8*)v298) + t143;
           u64 v300 = At<u64>((void*)t144, 0x0);
           u64 v301 = At<u64>(G_710182C348, 0x20);
           u64 t145 = (u64)((v300 == 0x0ull) ? v301 : v300);
           if (!(t145 == 0)) {
            u64 v302 = At<u64>((void*)t145, 0x0);
            u64 v303 = At<u64>((void*)v302, 0x30);
            ((void (*)(u64, u64))v303)(t145, v293);
           }
          }
          m297 = v297;
          m296 = v296;
         }
         m299 = m297;
         m298 = m296;
        } else {
         m299 = m291;
         m298 = v290;
        }
        Fn_AllocScopeGuard_D1Ev((frame + 0xA8), JUNK_X(1));
        m303 = m299;
        m301 = (u64)(u64)G_7101825338;
        m302 = m298;
       }
       u64 v304 = At<u64>((void*)l2, 0x8);
       u32 t146 = (__atomic_store_n((u32*)((u8*)v304 + 0x8), 0x4, __ATOMIC_RELEASE), 0u);
       m337 = m303;
       m333 = l4;
       m334 = 0x0;
       m332 = l2;
       m335 = m301;
       m336 = m302;
       goto tail3;
      }
     case 0:
      {
       u64 v305 = At<u64>((void*)l2, 0x8);
       u64 v306 = At<u64>(frame, 0x20);
       Fn_memcpy((u8*)v305 + 0xA8, v306, 0x30);
       u64 v307 = At<u64>((void*)l1, 0x0);
       u64 v308 = At<u64>((void*)v307, 0x68);
       u64 r52 = ((u64 (*)(u64))v308)(l1);
       u64 v309 = At<u64>((void*)l2, 0x8);
       At<u32>((void*)v309, 0x10) = (u32)r52;
       u64 v310 = At<u64>((void*)l2, 0x8);
       u32 t147 = (__atomic_store_n((u32*)((u8*)v310 + 0x8), 0x1, __ATOMIC_RELEASE), 0u);
       m337 = l8;
       m333 = l4;
       m334 = 0x0;
       m332 = l2;
       m335 = l6;
       m336 = l7;
       goto tail3;
      }
     case 6:
      {
       u64 v311 = At<u64>((void*)l2, 0x8);
       u64 v312 = At<u64>((void*)v311, 0x0);
       u64 v313 = At<u64>((void*)v312, 0x28);
       u64 r53 = ((u64 (*)(u64, f32, f32))v313)(v311, JUNK_S(0), JUNK_S(1));
       u64 m331;
       u32 m328;
       u64 m329;
       u64 m330;
       if ((((u32)r53 >> 0) & 1) == 0) {
        u64 v314 = At<u64>((void*)l2, 0x8);
        u32 t148 = (__atomic_store_n((u32*)((u8*)v314 + 0x8), 0x8, __ATOMIC_RELEASE), 0u);
        u64 v315 = At<u64>(frame, 0x18);
        m331 = l8;
        m328 = 0x0;
        m329 = l6;
        m330 = v315;
       } else {
        u64 v316 = At<u64>(G_710182CAF8, 0);
        u64 v317 = At<u64>((void*)v316, 0x10);
        u64 t149 = (u64)(v317 + 0x2004ull);
        u32 t150 = __atomic_load_n((u32*)((u8*)v317 + 0x2000), __ATOMIC_ACQUIRE);
        u32 t151 = __atomic_load_n((u32*)((u8*)t149), __ATOMIC_ACQUIRE);
        u32 t152 = (u32)(t150 + 0x1u);
        u32 t153 = (u32)(t152 & 0x3FFu);
        u32 m319;
        if (t153 == t151) {
         m319 = 0x1;
        } else {
         u64 v318 = At<u64>((void*)l2, 0x8);
         u32 t154 = (__atomic_store_n((u32*)((u8*)v318 + 0x8), 0x7, __ATOMIC_RELEASE), 0u);
         u64 v319 = At<u64>((void*)l2, 0x8);
         u64 v320 = At<u64>((void*)l2, 0x10);
         __atomic_add_fetch((u32*)((u8*)v320 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 r54 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
         u64 v321 = At<u64>(G_7101822ED8, 0);
         At<u64>((void*)r54, 0x10) = v320;
         At<void*>((void*)r54, 0x0) = (u8*)v321 + 0x10;
         At<u64>((void*)r54, 0x8) = v319;
         __atomic_add_fetch((u32*)((u8*)v320 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u32 m308;
         u32 t164 = __atomic_sub_fetch((u32*)((u8*)v320 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m308 = t164;
         if ((s32)m308 <= (s32)0x0u) {
          u64 v322 = At<u64>((void*)v320, 0x0);
          u64 v323 = At<u64>((void*)v322, 0x8);
          ((void (*)(u64))v323)(v320);
         }
         u64 v324 = At<u64>(G_710182CAF8, 0);
         u64 v325 = At<u64>((void*)v324, 0x10);
         u32 t167 = __atomic_load_n((u32*)((u8*)v325 + 0x2000), __ATOMIC_ACQUIRE);
         u64 t168 = (u64)&((u64*)(v325))[(u64)(u32)t167];
         At<u64>((void*)t168, 0x0) = r54;
         u32 t169 = __atomic_load_n((u32*)((u8*)v325 + 0x2000), __ATOMIC_ACQUIRE);
         u32 t170 = (u32)(t169 + 0x1u);
         u32 t171 = (u32)(t170 & 0x3FFu);
         u32 t172 = (__atomic_store_n((u32*)((u8*)v325 + 0x2000), t171, __ATOMIC_RELEASE), 0u);
         u64 v326 = At<u64>(G_710182CAF8, 0);
         u64 v327 = At<u64>((void*)v326, 0x30);
         Fn_nn_os_18(v327);
         m319 = 0x0;
        }
        u64 v328 = At<u64>(G_7101822E08, 0);
        u64 v329 = At<u64>(frame, 0x18);
        u64 v330 = At<u64>(frame, 0x30);
        m331 = v330;
        m328 = m319;
        m329 = v328;
        m330 = v329;
       }
       m337 = m331;
       m333 = l4;
       m334 = m328;
       m332 = l2;
       m335 = m329;
       m336 = m330;
       goto tail3;
      }
     case 8:
      {
       u64 v331 = At<u64>((void*)l2, 0x8);
       u64 v332 = At<u64>((void*)v331, 0x0);
       u64 v333 = At<u64>((void*)v332, 0x48);
       ((void (*)(u64, f32, f32))v333)(v331, JUNK_S(0), JUNK_S(1));
       u64 v334 = At<u64>((void*)l2, 0x8);
       u64 v335 = At<u64>((void*)v334, 0x108);
       At<u64>((void*)v334, 0x108) = 0x0;
       u64 r58 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
       At<void*>((void*)r58, 0x0) = G_71017B1B10;
       At<u64>((void*)r58, 0x8) = v335;
       m397 = 0x1;
       m390 = r58;
       goto brk0;
      }
     }
    }
    tail3:;
    {
     f32 m338;
     if (m337 != 0) {
      u64 r59 = Fn_nn_os(JUNK_X(0), JUNK_X(1), JUNK_X(2));
      u64 t173 = (u64)(r59 - m333);
      f32 t174 = (f32)(s64)t173;
      f32 v336 = At<f32>(G_710182A050, 0);
      f32 t175 = v336 * t174;
      f32 t176 = t0 - t175;
      m338 = t176;
     } else {
      m338 = l0;
     }
     if (m334 == 0) {
      f32 nl0 = m338;
      u64 nl2 = m332;
      u64 nl4 = m333;
      u64 nl6 = m335;
      u64 nl7 = m336;
      u64 nl8 = m337;
      l0 = nl0;
      l2 = nl2;
      l4 = nl4;
      l6 = nl6;
      l7 = nl7;
      l8 = nl8;
      continue;
     } else {
      m397 = 0x0;
      m390 = 0x0;
      break;
     }
    }
   } else {
    u64 v337 = (u64)(s32)At<u32>((void*)l2, 0x18);
    u64 m369;
    if ((u32)v337 == 0) {
     goto tail28;
    } else {
     u64 t177 = (u64)(l7 + (u64)(s64)(s32)(u32)v337 * (u64)(s64)(s32)0x28u);
     u64 l25 = l7;
     for (;;) {
      u32 v338 = At<u32>((void*)l25, 0x20);
      if (v338 != 0) {
       goto tail29;
      } else {
       u64 v339 = At<u64>((void*)l25, 0x0);
       if (v339 == 0) {
        goto tail29;
       } else {
        u64 v340 = At<u64>((void*)v339, 0x0);
        u64 v341 = At<u64>((void*)v340, 0x18);
        Pair2 p60 = ((Pair2 (*)(u64, f32, f32))v341)(v339, JUNK_S(0), JUNK_S(1));
        u64 r60 = p60.x;
        u64 y60 = p60.y;
        if ((((u32)r60 >> 0) & 1) != 0) {
         u64 v342 = At<u64>((void*)v339, 0x0);
         u64 v343 = At<u64>((void*)v342, 0x20);
         Pair2 p61 = ((Pair2 (*)(u64))v343)(v339);
         u64 r61 = p61.x;
         u64 y61 = p61.y;
         if ((((u32)r61 >> 0) & 1) == 0) {
          u64 v344 = At<u64>((void*)l2, 0x8);
          u32 t178 = (__atomic_store_n((u32*)((u8*)v344 + 0x8), 0xB, __ATOMIC_RELEASE), 0u);
          m377 = r61;
          m378 = y61;
          goto tail2;
         } else {
          __atomic_add_fetch((u32*)((u8*)l6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u64 v345 = At<u64>((void*)l25, 0x0);
          if (!(v345 == 0)) {
           u64 v346 = At<u64>((void*)l25, 0x8);
           u32 m342;
           u32 t184 = __atomic_sub_fetch((u32*)((u8*)v346 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m342 = t184;
           if ((s32)m342 <= (s32)0x0u) {
            u64 v347 = At<u64>((void*)l25, 0x8);
            u64 v348 = At<u64>((void*)v347, 0x0);
            u64 v349 = At<u64>((void*)v348, 0x8);
            ((void (*)(u64))v349)(v347);
           }
           At<u64>((void*)l25, 0x0) = 0x0;
           At<u64>((void*)l25, 0x8) = l6;
           __atomic_add_fetch((u32*)((u8*)l6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          }
          u32 m361;
          u32 t192 = __atomic_sub_fetch((u32*)((u8*)l6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m361 = t192;
          if ((s32)m361 <= (s32)0x0u) {
           u64 v350 = At<u64>((void*)l6, 0x0);
           u64 v351 = At<u64>((void*)v350, 0x8);
           ((void (*)(u64))v351)(l6);
          }
          goto tail29;
         }
        } else {
         m377 = r60;
         m378 = y60;
         goto tail2;
        }
       }
      }
      tail29:;
      {
       if ((u8*)((u64)l25 + 0x28) != (u8*)t177) {
        l25 = (u64)((u64)l25 + 0x28);
        continue;
       } else {
        goto tail28;
       }
      }
     }
    }
    tail28:;
    {
     u64 v352 = At<u64>((void*)l2, 0x8);
     u32 t195 = (__atomic_store_n((u32*)((u8*)v352 + 0x8), 0x5, __ATOMIC_RELEASE), 0u);
     u64 v353 = At<u64>(frame, 0x30);
     m369 = v353;
    }
    f32 m371;
    if (m369 != 0) {
     u64 r64 = Fn_nn_os(0x0, 0x0, 0x0);
     u64 t196 = (u64)(r64 - l4);
     f32 t197 = (f32)(s64)t196;
     f32 v354 = At<f32>(G_710182A050, 0);
     f32 t198 = v354 * t197;
     f32 t199 = t0 - t198;
     m371 = t199;
    } else {
     m371 = l0;
    }
    if (0x0u == 0) {
     f32 nl0 = m371;
     u64 nl8 = m369;
     l0 = nl0;
     l8 = nl8;
     continue;
    } else {
     m397 = 0x0;
     m390 = 0x0;
     break;
    }
   }
   tail2:;
   {
    u64 v355 = At<u64>(frame, 0x30);
    f32 m386;
    if (v355 != 0) {
     u64 r65 = Fn_nn_os(m377, m378, 0x0);
     u64 t200 = (u64)(r65 - l4);
     f32 t201 = (f32)(s64)t200;
     f32 v356 = At<f32>(G_710182A050, 0);
     f32 t202 = v356 * t201;
     f32 t203 = t0 - t202;
     m386 = t203;
    } else {
     m386 = l0;
    }
    if (0x1u == 0) {
     f32 nl0 = m386;
     u64 nl8 = v355;
     l0 = nl0;
     l8 = nl8;
     continue;
    } else {
     m397 = 0x0;
     m390 = 0x0;
     break;
    }
   }
  }
 }
 brk0:;
 At<u8>((void*)l5, 0x0) = (u8)m397;
 At<u64>((void*)l5, 0x8) = m390;
 return ret;
}
