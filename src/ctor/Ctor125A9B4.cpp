// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
 u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_710125B12C[] __asm__("g_710125B12C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017B7610[] __asm__("g_71017B7610");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_7101A1E2C8 __asm__("g_7101A1E2C8");
extern u32 G_7101A1E2D0 __asm__("g_7101A1E2D0");
extern u32 G_7101A1E2EC __asm__("g_7101A1E2EC");
Pair2 Fn_7100220BCC(void*, u64, u32) __asm__("Fn_7100220BCC");
void Fn_710027E758(void*, void*, u32) __asm__("Fn_710027E758");
void Fn_7100CD6C10(void*, u64) __asm__("Fn_7100CD6C10");
u32 Fn_FindLinkedTarget0A6F8C(void*, void*, u32) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Pair2 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj125A9B4 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x30];
 u32 mUnk58;  // 0x58
 u8 mPad5C[0x4];
 u64 mUnk60;  // 0x60
 f32 mUnk68;  // 0x68
 f32 mUnk6C;  // 0x6C
 f32 mUnk70;  // 0x70
 u8 mPad74[0x4];
 f32 mUnk78;  // 0x78
 f32 mUnk7C;  // 0x7C
 f32 mUnk80;  // 0x80
 u8 mPad84[0x4];
 f32 mUnk88;  // 0x88
 f32 mUnk8C;  // 0x8C
 f32 mUnk90;  // 0x90
 u8 mPad94[0x28];
 u32 mUnkBC;  // 0xBC
 u8 mPadC0[0x8];
 u32 mUnkC8;  // 0xC8
 u8 mPadCC[0x4];
 u32 mUnkD0;  // 0xD0
 u8 mPadD4[0x11];
 u8 mUnkE5;  // 0xE5
 u8 mPadE6[0x2];
 u32 mUnkE8;  // 0xE8
 u8 mPadEC[0x3C];
 u32 mUnk128;  // 0x128
 u8 mPad12C[0x4];
 u64 mUnk130;  // 0x130
 u32 mUnk138;  // 0x138
 u8 mPad13C[0x59C];
 u64 mUnk6D8;  // 0x6D8
};

void Fn_710125A9B4(Obj125A9B4* self, u8* a1) __asm__("Fn_710125A9B4");

// 0x710125A9B4
void Fn_710125A9B4(Obj125A9B4* self, u8* a1) {
 alignas(16) u8 frame[0x70];
 u32 v0 = self->mUnkE8;
 self->mUnkD0 = 0x0;
 if (v0 != 0x1u) {
  u64 v1 = self->mUnk20;
  u64 v2 = At<u64>((void*)v1, 0xF0);
  u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
  u64 m2;
  u64 m7;
  if ((u32)v3 == 0) {
   m2 = v2;
   goto tail0;
  }
  {
   u64 t0 = (u64)(v3 << 2);
   u64 l0 = v2;
   u64 l1 = t0;
   for (;;) {
    u32 v4 = At<u32>((void*)l0, 0x0);
    if (v4 == 0x387CD84Eu) {
     m2 = l0;
     goto tail0;
    } else {
     u64 t1 = (u64)(l1 - 0x4ull);
     if (l1 != 0x4ull) {
      u64 nl0 = (u64)((u64)l0 + 0x4);
      u64 nl1 = t1;
      l0 = nl0;
      l1 = nl1;
      continue;
     } else {
      break;
     }
    }
   }
   m7 = (u64)(u64)G_71013CE3C0;
   goto tail1;
  }
  tail0:;
  {
   u64 t2 = (u64)&((f32*)(v2))[v3];
   u64 m3;
   if ((u8*)m2 == (u8*)t2) {
    m3 = (u64)(u64)G_71013CE3C0;
   } else {
    u64 v5 = At<u64>((void*)v1, 0xB0);
    u64 t3 = (u64)(m2 - v2);
    u64 t4 = (u64)(v5 + t3);
    m3 = t4;
   }
   m7 = m3;
  }
  tail1:;
  u32 v6 = At<u32>((void*)m7, 0x0);
  if (!((u32)(v6 + 0x1u) == 0)) {
   u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
   u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
   u64 v7 = At<u64>((void*)t7, 0x0);
   if (!(v7 == 0)) {
    u32 v8 = At<u32>((void*)v7, 0x18);
    if (!(v8 != v6)) {
     u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
     u32 t8 = (u32)(v9 & 0x6u);
     if (!(t8 != 0x2u)) {
      u64 v10 = At<u64>((void*)v7, 0x0);
      u64 v11 = At<u64>((void*)v10, 0x10);
      u32 r0 = ((u32 (*)(u64))v11)(v7);
      if (!(r0 != 0x387CD84Eu)) {
       u64 v12 = At<u64>((void*)v7, 0x0);
       u64 v13 = At<u64>((void*)v12, 0x10);
       Pair2 p1 = ((Pair2 (*)(u64))v13)(v7);
       u64 r1 = p1.x;
       u64 y1 = p1.y;
       if (!((u32)r1 != 0x387CD84Eu)) {
        u32 v14 = (u32)At<u8>((void*)v7, 0x1B4);
        if (v14 != 0) {
         u64 t9 = (u64)(a1) + 0x6F0268ull;
         u64 v15 = At<u64>((void*)t9, 0x0);
         u64 v16 = At<u64>((void*)v15, 0x20);
         u64 m27;
         if (v16 == 0) {
          m27 = y1;
          goto tail2;
         }
         {
          u64 v17 = At<u64>((void*)v16, 0xF0);
          u64 v18 = (u64)(s32)At<u32>((void*)v16, 0xE8);
          u64 m13;
          u64 m18;
          if ((u32)v18 == 0) {
           m13 = v17;
           goto tail3;
          }
          {
           u64 t10 = (u64)(v18 << 2);
           u64 l2 = v17;
           u64 l3 = t10;
           for (;;) {
            u32 v19 = At<u32>((void*)l2, 0x0);
            if (v19 == 0xFB450C40u) {
             m13 = l2;
             goto tail3;
            } else {
             u64 t11 = (u64)(l3 - 0x4ull);
             if (l3 != 0x4ull) {
              u64 nl2 = (u64)((u64)l2 + 0x4);
              u64 nl3 = t11;
              l2 = nl2;
              l3 = nl3;
              continue;
             } else {
              break;
             }
            }
           }
           m18 = (u64)(u64)G_71013CE3C0;
           goto tail4;
          }
          tail3:;
          {
           u64 t12 = (u64)&((f32*)(v17))[v18];
           u64 m14;
           if (m13 == t12) {
            m14 = (u64)(u64)G_71013CE3C0;
           } else {
            u64 v20 = At<u64>((void*)v16, 0xB0);
            u64 t13 = (u64)(m13 - v17);
            u64 t14 = (u64)(v20 + t13);
            m14 = t14;
           }
           m18 = m14;
          }
          tail4:;
          u32 v21 = At<u32>((void*)m18, 0x0);
          if ((u32)(v21 + 0x1u) == 0) {
           m27 = y1;
           goto tail2;
          }
          u64 t15 = (u64)((u64)v21 & 0x1FFFFull);
          u64 t17 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t15];
          u64 v22 = At<u64>((void*)t17, 0x0);
          if (v22 == 0) {
           m27 = y1;
           goto tail2;
          }
          u32 v23 = At<u32>((void*)v22, 0x18);
          if (v23 != v21) {
           m27 = y1;
           goto tail2;
          }
          u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
          u32 t18 = (u32)(v24 & 0x6u);
          if (t18 != 0x2u) {
           m27 = y1;
           goto tail2;
          }
          u64 v25 = At<u64>((void*)v22, 0x0);
          u64 v26 = At<u64>((void*)v25, 0x10);
          Pair2 p2 = ((Pair2 (*)(u64))v26)(v22);
          u64 r2 = p2.x;
          u64 y2 = p2.y;
          if ((u32)r2 != 0xFB450C40u) {
           m27 = y2;
           goto tail2;
          }
          u64 v27 = At<u64>((void*)v22, 0x0);
          u64 v28 = At<u64>((void*)v27, 0x10);
          Pair2 p3 = ((Pair2 (*)(u64))v28)(v22);
          u64 r3 = p3.x;
          u64 y3 = p3.y;
          if ((u32)r3 != 0xFB450C40u) {
           m27 = y3;
           goto tail2;
          }
          u64 t19 = (u64)((u8*)v22) + 0x2309ull;
          u32 v29 = (u32)At<u8>((void*)t19, 0x0);
          if (!(v29 != 0)) {
           m27 = y3;
           goto tail2;
          }
          goto tail11;
         }
         tail2:;
         {
          u32 v30 = self->mUnkBC;
          if (!((u32)(v30 + 0x1u) != 0)) {
           u32 v31 = self->mUnk138;
           u32 m82;
           if ((s32)v31 > (s32)0x1u) {
            m82 = v31;
            goto tail12;
           }
           {
            u32 v32 = self->mUnk128;
            if (!(v32 == 0)) {
             u64 v33 = self->mUnk130;
             At<u8>((void*)v33, 0x8) = 0x1;
            }
            u64 v34 = (u64)(s32)self->mUnk58;
            u64 m68;
            if ((u32)v34 == 0) {
             m68 = m27;
            } else {
             u64 v35 = self->mUnk60;
             u64 t20 = (u64)&((Stride<16>*)(v35))[(u64)((u64)v34 - 0x1)];
             u64 v36 = At<u64>((void*)t20, 0x8);
             void* m38;
             u64 m37;
             u64 m36;
             if (v36 != 0) {
              At<u64>((void*)t20, 0x8) = 0x0;
              u64 v37 = At<u64>((void*)v36, 0x0);
              u64 v38 = At<u64>((void*)v37, 0x8);
              Pair2 p4 = ((Pair2 (*)(u64))v38)(v36);
              u64 r4 = p4.x;
              u64 y4 = p4.y;
              u64 v39 = (u64)(s32)self->mUnk58;
              u64 v40 = self->mUnk60;
              m38 = (u8*)v39 - 0x1;
              m37 = v40;
              m36 = y4;
             } else {
              m38 = (u8*)v34 - 0x1;
              m37 = v35;
              m36 = m27;
             }
             u64 t21 = (u64)((u64)(u64)m38 << 4);
             u64 t22 = (u64)((u8*)m37) + t21;
             u32 v41 = At<u32>((void*)t22, 0x0);
             u64 m64;
             if ((u32)(v41 + 0x1u) == 0) {
              m64 = m36;
             } else {
              u64 t23 = (u64)((u64)v41 & 0x1FFFFull);
              u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
              u64 v42 = At<u64>((void*)t25, 0x0);
              u64 m60;
              if (v42 == 0) {
               m60 = m36;
              } else {
               u32 v43 = At<u32>((void*)v42, 0x18);
               u64 m56;
               if (v43 != v41) {
                m56 = m36;
               } else {
                u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
                u32 t26 = (u32)(v44 & 0x6u);
                u64 m52;
                if (t26 != 0x2u) {
                 m52 = m36;
                } else {
                 u64 v45 = At<u64>((void*)v42, 0x20);
                 u64 m48;
                 if (v45 == 0) {
                  m48 = v45;
                 } else {
                  Pair2 p5 = Fn_7100220BCC(a1, v45, 0x0);
                  u64 r5 = p5.x;
                  u64 y5 = p5.y;
                  u64 m44;
                  if (r5 == 0) {
                   m44 = y5;
                  } else {
                   Pair2 p6 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                   u64 r6 = p6.x;
                   u64 y6 = p6.y;
                   At<void*>((void*)r6, 0x0) = G_71017B7610;
                   At<u64>((void*)r6, 0x8) = 0x0;
                   At<u64>((void*)r6, 0x10) = 0x0;
                   At<void*>((void*)r6, 0x18) = self;
                   At<void*>((void*)r6, 0x20) = G_710125B12C;
                   At<u64>((void*)r6, 0x28) = 0x0;
                   At<u64>((void*)r6, 0x30) = 0x0;
                   At<void*>((void*)r6, 0x38) = (u8*)r5 + 0xB8;
                   u64 v46 = At<u64>((void*)r5, 0xC0);
                   At<u64>((void*)r6, 0x8) = v46;
                   At<u64>((void*)r6, 0x10) = 0x0;
                   if (!(v46 == 0)) {
                    At<u64>((void*)v46, 0x10) = r6;
                   }
                   u64 v47 = At<u64>((void*)r5, 0xC8);
                   At<void*>((void*)r5, 0xC8) = (u8*)v47 + 0x1;
                   u64 v48 = At<u64>((void*)r5, 0xB8);
                   if (!(v48 != 0)) {
                    At<u64>((void*)r5, 0xB8) = r6;
                   }
                   u64 v49 = At<u64>((void*)r5, 0xC0);
                   if (!((u8*)v46 != (u8*)v49)) {
                    At<u64>((void*)r5, 0xC0) = r6;
                   }
                   u64 v50 = self->mUnk60;
                   u64 v51 = (u64)(s32)self->mUnk58;
                   u64 t27 = (u64)&((Stride<16>*)(v50))[v51];
                   u64 v52 = At<u64>((void*)t27, -0x8);
                   u64 m42;
                   if (v52 != r6) {
                    At<u64>((void*)t27, -0x8) = r6;
                    u64 m40;
                    if (v52 == 0) {
                     m40 = y6;
                    } else {
                     u64 v53 = At<u64>((void*)v52, 0x0);
                     u64 v54 = At<u64>((void*)v53, 0x8);
                     Pair2 p7 = ((Pair2 (*)(u64))v54)(v52);
                     u64 r7 = p7.x;
                     u64 y7 = p7.y;
                     m40 = y7;
                    }
                    m42 = m40;
                   } else {
                    m42 = y6;
                   }
                   m44 = m42;
                  }
                  m48 = m44;
                 }
                 m52 = m48;
                }
                m56 = m52;
               }
               m60 = m56;
              }
              m64 = m60;
             }
             m68 = m64;
            }
            u32 v55 = self->mUnk138;
            if (v55 != 0) {
             m82 = v55;
             goto tail12;
            }
            Fn_7100CD6C10(self, m68);
            u32 v56 = self->mUnk138;
            if (!(v56 == 0)) {
             m82 = v56;
             goto tail12;
            }
            u64 v57 = self->mUnk20;
            u32 v58 = G_7101A1E2D0;
            u32 v59 = self->mUnk18;
            At<u32>(frame, 0x28) = v59;
            u64 v60 = At<u64>((void*)v57, 0x38);
            At<u8>(frame, 0x5C) = 0x1;
            Fn_memcpy((frame + 0x2C), v60, 0x30);
            At<u64>(frame, 0x60) = 0x0;
            At<void*>(frame, 0x68) = G_7101825338;
            for (;;) {
             u32 t28 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
             u32 t29 = (u32)(t28 + 0x1u);
             u32 t30 = t28;
             u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
             if (t31 != 0) {
              continue;
             } else {
              break;
             }
            }
            u64 v61 = self->mUnk10;
            u64 v62 = (u64)(s32)At<u32>((void*)v61, 0x30);
            if (!((u32)v62 == 0)) {
             u64 v63 = At<u64>((void*)v61, 0x38);
             u64 t32 = (u64)(v62 << 6);
             u64 l4 = v63;
             u64 l5 = t32;
             for (;;) {
              u32 v64 = At<u32>((void*)l4, 0x0);
              if (!(v64 != v58)) {
               Fn_FireConnection(self, a1, l4, (frame + 0x60), (frame + 0x28));
              }
              u64 t33 = (u64)(l5 - 0x40ull);
              if (l5 != 0x40ull) {
               u64 nl4 = (u64)((u64)l4 + 0x40);
               u64 nl5 = t33;
               l4 = nl4;
               l5 = nl5;
               continue;
              } else {
               break;
              }
             }
            }
            u64 v65 = At<u64>(frame, 0x68);
            u32 m77;
            for (;;) {
             u32 t34 = __atomic_load_n((u32*)((u8*)v65 + 0x8), __ATOMIC_ACQUIRE);
             u32 t35 = (u32)(t34 - 0x1u);
             u32 t36 = t34;
             u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v65 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
             if (t37 != 0) {
              continue;
             } else {
              m77 = t35;
              break;
             }
            }
            if (!((s32)m77 > (s32)0x0u)) {
             u64 v66 = At<u64>(frame, 0x68);
             u64 v67 = At<u64>((void*)v66, 0x0);
             u64 v68 = At<u64>((void*)v67, 0x8);
             ((void (*)(u64))v68)(v66);
            }
            goto tail14;
           }
           tail12:;
           {
            self->mUnkC8 = m82;
            Fn_710027E758(self, a1, 0x0);
            u32 v69 = self->mUnk138;
            if (!(v69 == 0)) {
             u64 v70 = self->mUnk6D8;
             u32 t38 = (u32)(v69 - 0x1u);
             u64 t39 = (u64)(v70 + (u64)(s64)(s32)t38 * (u64)(s64)(s32)0x2Cu);
             u32 v71 = At<u32>((void*)t39, 0xC);
             if (!((u32)(v71 + 0x1u) == 0)) {
              u64 t40 = (u64)((u64)v71 & 0x1FFFFull);
              u64 t42 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t40];
              u64 v72 = At<u64>((void*)t42, 0x0);
              if (!(v72 == 0)) {
               u32 v73 = At<u32>((void*)v72, 0x18);
               if (!(v73 != v71)) {
                u32 v74 = (u32)At<u8>((void*)v72, 0x1C);
                u32 t43 = (u32)(v74 & 0x6u);
                if (!(t43 != 0x2u)) {
                 u64 v75 = At<u64>((void*)v72, 0x20);
                 if (!(v75 == 0)) {
                  f32 v76 = self->mUnk70;
                  u32 v77 = G_7101A1E2C8;
                  f32 v78 = self->mUnk90;
                  f32 v79 = self->mUnk68;
                  f32 v80 = self->mUnk6C;
                  At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, v76);
                  At<u64>(frame, 0x8) = 0x0;
                  At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, v78);
                  At<u64>(frame, 0x18) = 0x0;
                  f32 v81 = self->mUnk80;
                  f32 v82 = self->mUnk78;
                  f32 v83 = self->mUnk7C;
                  u32 v84 = G_7101A1E2EC;
                  f32 v85 = self->mUnk88;
                  f32 v86 = self->mUnk8C;
                  u32 v87 = self->mUnk18;
                  u32 r13 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v84);
                  u64 m83;
                  if ((u32)(r13 + 0x1u) == 0) {
                   goto tail15;
                  }
                  {
                   u32 t44 = (u32)(r13 & 0x1FFFFu);
                   u64 t45 = (u64)(((u64)t44 & 0xFFFFFFFF) << 4);
                   u64 t46 = (u64)((u8*)a1 + 0x570160) + t45;
                   u64 v88 = At<u64>((void*)t46, 0x0);
                   if (v88 == 0) {
                    goto tail15;
                   }
                   u32 v89 = At<u32>((void*)v88, 0x18);
                   if (v89 != r13) {
                    goto tail15;
                   }
                   u32 v90 = (u32)At<u8>((void*)v88, 0x1C);
                   u32 t47 = (u32)(v90 & 0x6u);
                   if (t47 != 0x2u) {
                    goto tail15;
                   }
                   u64 v91 = At<u64>((void*)v88, 0x20);
                   if (v91 == 0) {
                    goto tail15;
                   }
                   m83 = v91;
                   goto tail17;
                  }
                  tail15:;
                  {
                   u64 v92 = self->mUnk20;
                   m83 = v92;
                  }
                  tail17:;
                  u64 v93 = At<u64>(frame, 0x0);
                  u64 v94 = At<u64>(frame, 0x8);
                  u64 v95 = At<u64>((void*)m83, 0x38);
                  f32 v96 = At<f32>((void*)v95, 0x44);
                  f32 v97 = At<f32>((void*)v95, 0x3C);
                  f32 v98 = At<f32>((void*)v95, 0x40);
                  u32 t48 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v93));
                  f32 m88;
                  f32 m90;
                  v4f m91;
                  f32 m87;
                  f32 m89;
                  f32 m94;
                  f32 m95;
                  f32 m92;
                  v4f m84;
                  v4f m93;
                  if ((u32)(0x7F800000u & (u32)~t48) == 0) {
                   u64 v99 = At<u64>(frame, 0x10);
                   u64 v100 = At<u64>(frame, 0x18);
                   m84 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100)));
                   goto tail18;
                  }
                  {
                   u64 v101 = At<u64>(frame, 0x10);
                   u64 v102 = At<u64>(frame, 0x18);
                   u32 t49 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v101));
                   if ((u32)(0x7F800000u & (u32)~t49) == 0) {
                    m84 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102)));
                    goto tail18;
                   }
                   f32 v103 = G_71013BE960;
                   f32 t50 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v93), __builtin_bit_cast(f32, (u32)v93), 0.0f);
                   f32 t51 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v101), __builtin_bit_cast(f32, (u32)v101), t50);
                   if (!(t51 >= v103)) {
                    m84 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102)));
                    goto tail18;
                   }
                   v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                   v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                   v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t53)), vdup_n_f32(0));
                   v4f t55 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t52), 0), vreinterpretq_u64_f32(t53), 1));
                   v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t52)), vdup_n_f32(0));
                   v4f t57 = vcombine_f32(vget_low_f32(vaddq_f32(t56, t54)), vdup_n_f32(0));
                   v4f t58 = vcombine_f32(vpadd_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                   v4f t59 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t58)), vdup_n_f32(0));
                   v4f t60 = vcombine_f32(vget_low_f32(vmulq_f32(t59, t59)), vdup_n_f32(0));
                   v4f t61 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t58, t60)), vdup_n_f32(0));
                   v4f t62 = vcombine_f32(vget_low_f32(vmulq_f32(t59, t61)), vdup_n_f32(0));
                   v4f t63 = vcombine_f32(vget_low_f32(vmulq_f32(t62, t62)), vdup_n_f32(0));
                   v4f t64 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t58, t63)), vdup_n_f32(0));
                   v4f t65 = vcombine_f32(vget_low_f32(vmulq_f32(t62, t64)), vdup_n_f32(0));
                   v4f t66 = vmulxq_laneq_f32(t55, t65, 0);
                   f32 t67 = vgetq_lane_f32(t66, 2);
                   f32 t68 = -0.0f * vgetq_lane_f32(t66, 0);
                   f32 t69 = vgetq_lane_f32(t66, 1);
                   f32 t70 = -0.0f * vgetq_lane_f32(t66, 1);
                   f32 t71 = vgetq_lane_f32(t66, 0) + t70;
                   f32 t72 = -(t67);
                   f32 t73 = __builtin_elementwise_fma(-(t67), 0.0f, -(t68));
                   f32 t74 = -(t71);
                   f32 t75 = __builtin_elementwise_fma(-(t69), 0.0f, -(t72));
                   m88 = t75;
                   m90 = 0.0f;
                   m91 = t66;
                   m87 = t73;
                   m89 = 1.0f;
                   m94 = t69;
                   m95 = t74;
                   m92 = 0.0f;
                   m93 = vsetq_lane_f32(t67, vdupq_n_f32(0), 0);
                   goto tail20;
                  }
                  tail18:;
                  {
                   m88 = v79;
                   m90 = v80;
                   m91 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94)));
                   m87 = v82;
                   m89 = v83;
                   m94 = v81;
                   m95 = v85;
                   m92 = v86;
                   m93 = m84;
                  }
                  tail20:;
                  At<u32>(frame, 0x28) = v87;
                  At<f32>(frame, 0x2C) = m88;
                  At<f32>(frame, 0x30) = m90;
                  At<u8>(frame, 0x5C) = 0x1;
                  At<f32>(frame, 0x34) = vgetq_lane_f32(m91, 0);
                  At<f32>(frame, 0x38) = v97;
                  At<f32>(frame, 0x3C) = m87;
                  At<f32>(frame, 0x40) = m89;
                  At<f32>(frame, 0x44) = m94;
                  At<f32>(frame, 0x48) = v98;
                  At<f32>(frame, 0x4C) = m95;
                  At<f32>(frame, 0x50) = m92;
                  u64 v104 = (u64)Got_7101822E08;
                  At<f32>(frame, 0x54) = vgetq_lane_f32(m93, 0);
                  At<f32>(frame, 0x58) = v96;
                  At<u64>(frame, 0x60) = 0x0;
                  At<u64>(frame, 0x68) = v104;
                  for (;;) {
                   u32 t76 = __atomic_load_n((u32*)((u8*)v104 + 0x8), __ATOMIC_ACQUIRE);
                   u32 t77 = (u32)(t76 + 0x1u);
                   u32 t78 = t76;
                   u32 t79 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v104 + 0x8), &t78, t77, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                   if (t79 != 0) {
                    continue;
                   } else {
                    break;
                   }
                  }
                  u64 v105 = self->mUnk10;
                  u64 v106 = (u64)(s32)At<u32>((void*)v105, 0x30);
                  if (!((u32)v106 == 0)) {
                   u64 v107 = At<u64>((void*)v105, 0x38);
                   u64 t80 = (u64)(v106 << 6);
                   f32 l6 = v96;
                   u64 l7 = v107;
                   u64 l8 = t80;
                   for (;;) {
                    u32 v108 = At<u32>((void*)l7, 0x0);
                    if (!(v108 != v77)) {
                     Fn_FireConnection(self, a1, l7, (frame + 0x60), (frame + 0x28));
                    }
                    u64 t81 = (u64)(l8 - 0x40ull);
                    if (l8 != 0x40ull) {
                     u64 nl7 = (u64)((u64)l7 + 0x40);
                     u64 nl8 = t81;
                     l7 = nl7;
                     l8 = nl8;
                     continue;
                    } else {
                     break;
                    }
                   }
                  }
                  u64 v109 = At<u64>(frame, 0x68);
                  u32 m107;
                  for (;;) {
                   u32 t82 = __atomic_load_n((u32*)((u8*)v109 + 0x8), __ATOMIC_ACQUIRE);
                   u32 t83 = (u32)(t82 - 0x1u);
                   u32 t84 = t82;
                   u32 t85 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v109 + 0x8), &t84, t83, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                   if (t85 != 0) {
                    continue;
                   } else {
                    m107 = t83;
                    break;
                   }
                  }
                  if ((s32)m107 <= (s32)0x0u) {
                   u64 v110 = At<u64>(frame, 0x68);
                   u64 v111 = At<u64>((void*)v110, 0x0);
                   u64 v112 = At<u64>((void*)v111, 0x8);
                   ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v112)(v110, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                  }
                  self->mUnkE5 = 0x0;
                  u64 t86 = (u64)(self) + 0x1D90ull;
                  At<u8>((void*)t86, 0x0) = 0x1;
                 }
                }
               }
              }
             }
            }
           }
           tail14:;
          }
         }
         tail11:;
        }
       }
      }
     }
    }
   }
  }
 } else {
  self->mUnkE8 = 0x0;
 }
}
