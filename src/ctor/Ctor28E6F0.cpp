// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M (KZE + GEN_CTOR_SPINLOCK draft, 0xD38 bytes): covlift equiv 79 % / 75 %, no notes (equiv.py --solve 4 --force
// 710028E968:1,710028E9B0:0,710028EA24:1,710028EA38:1,710028EA48:0,710028EA50:1,710028EA68:0,710028EA70:1,710028EAC4:1,710028EDCC:1,710028EFEC:0);
// stack arguments a8 / a9 checked by hand.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE8B0[] __asm__("g_71013BE8B0") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182761C[] __asm__("g_710182761C") __attribute__((aligned(4)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_71019C343C[] __asm__("g_71019C343C") __attribute__((aligned(4)));
extern u8 G_71019C3450[] __asm__("g_71019C3450") __attribute__((aligned(8)));
extern u8 G_71019C3464[] __asm__("g_71019C3464") __attribute__((aligned(4)));
void Fn_710026DFF8(void*, u64) __asm__("Fn_710026DFF8");
void Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");
Floats4f Fn_710028FF7C(u64, u64, f32, f32, f32, f32) __asm__("Fn_710028FF7C");
Floats4f Fn_710028FFEC(u64, u64) __asm__("Fn_710028FFEC");
Floats4f Fn_7100290060(u64) __asm__("Fn_7100290060");
Pair2 Fn_7100290098(u64, u64, void*) __asm__("Fn_7100290098");
Floats4f Fn_710029011C(void*) __asm__("Fn_710029011C");
Floats4f Fn_71002901A4(u64, void*) __asm__("Fn_71002901A4");
Pair2 Fn_Get28F0E0(u64, u64) __asm__("_Z9Get28F0E0P9Obj28F0E0Ph");
Pair2 Fn_Get28F250(void*, u64, u64) __asm__("_Z9Get28F250P9Obj28F250PhS1_");
u64 Fn_Init28F3D0(u64, u64) __asm__("_Z10Init28F3D0P9Obj28F3D0Phf");
Result Fn_Init28FCEC(u64, void*) __asm__("_Z10Init28FCECP9Obj28FCECPh");
Pair2 Fn_Int5_Equals(u64, u64) __asm__("_ZNK4Int56EqualsERKS_");
Result Fn_Pose1B7C1C_GetMatrix(u64, u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");
Floats4f Fn_ReservePodElems2902DC(u64, void*) __asm__("_Z21ReservePodElems2902DCP12PodElemArrayILm24EEm");
void Fn_b5_Object301C94(void*, u64) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj28E6F0 {
 u8 mData[1];
};

u64 Init28E6F0(Obj28E6F0* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u8* a7, u8* a8, u8* a9);

// 0x710028E6F0
u64 Init28E6F0(Obj28E6F0* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u8* a7, u8* a8, u8* a9) {
 // frame: entry sp - 0x710
 alignas(16) u8 frame[0x6A0];
 At<u64>(frame, 0x90) = a1;
 At<u64>(frame, 0x60) = a6;
 At<u64>(frame, 0x68) = a4;
 At<u32>(frame, 0x98) = 0x0;
 At<u8>(frame, 0x9C) = 0x0;
 At<u32>(frame, 0xA0) = 0x0;
 At<void*>(frame, 0x130) = (frame + 0xA4);
 At<u32>(a9, 0x0) = 0x0;
 At<u32>(a9, 0x8) = 0x0;
 At<u32>(a9, 0x1F0) = 0x0;
 At<u8>(a7, 0x0) = 0x0;
 At<u32>(a8, 0x0) = 0xFFFFFFFF;
 u64 v0 = (u64)(s32)At<u32>(a3, 0x48);
 At<u64>(frame, 0x120) = 0x0;
 At<u64>(frame, 0x128) = 0x0;
 u64 m613;
 if ((u32)v0 == 0) {
  m613 = (u64)(u64)self;
 } else {
  u64 v1 = At<u64>(a3, 0x968);
  At<void*>(frame, 0x30) = a8;
  At<void*>(frame, 0x38) = a7;
  u32 v2 = At<u32>(a2, 0x0);
  At<void*>(frame, 0x20) = (u8*)a9 + 0x1F0;
  At<void*>(frame, 0x28) = (frame + 0x120);
  u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x90u);
  At<void*>(frame, 0x88) = (u8*)a2 + 0x10;
  f32 v3 = At<f32>(G_71013BE8B0, 0);
  At<void*>(frame, 0x40) = (frame + 0xA4);
  At<u64>(frame, 0x48) = a5;
  At<u32>(frame, 0x7C) = 0x0;
  At<void*>(frame, 0x70) = a2;
  At<void*>(frame, 0x80) = (u8*)self + 0x570160;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  f32 m527;
  u64 m529;
  f32 l0 = 0.0f;
  f32 l1 = 0.0f;
  u64 l2 = (u64)(u64)self;
  u64 l3 = (u64)(u64)(frame + 0xA4);
  u64 l4 = v1;
  for (;;) {
   u32 v4 = At<u32>((void*)l4, 0x30);
   u64 m0;
   u64 m17;
   u64 m18;
   u64 m12;
   u64 m16;
   u64 m31;
   u64 m23;
   u64 m30;
   u64 m65;
   u64 m68;
   u64 m66;
   u64 m117;
   u64 m179;
   u32 m155;
   u32 m183;
   u32 m202;
   u64 m15;
   u64 m22;
   u64 m29;
   u64 m64;
   u64 m97;
   u64 m115;
   u64 m142;
   u64 m153;
   u64 m181;
   u64 m200;
   u64 m215;
   u64 m239;
   u32 m240;
   f32 m245;
   f32 m246;
   f32 m247;
   u64 m250;
   u64 m272;
   void* m241;
   void* m253;
   void* m264;
   void* m275;
   f32 m258;
   f32 m268;
   f32 m256;
   f32 m266;
   f32 m257;
   f32 m267;
   u32 m316;
   f32 m304;
   f32 m305;
   f32 m306;
   f32 m259;
   f32 m269;
   f32 m297;
   f32 m307;
   u64 m312;
   f32 m329;
   u64 m251;
   u64 m262;
   u64 m273;
   u64 m300;
   u64 m313;
   u64 m338;
   f32 m330;
   f32 m331;
   u64 m354;
   u64 m352;
   u64 m353;
   u64 m368;
   u64 m350;
   u64 m364;
   f32 m343;
   f32 m357;
   u32 m411;
   void* m394;
   void* m408;
   u64 m406;
   f32 m387;
   f32 m398;
   f32 m388;
   f32 m399;
   f32 m344;
   f32 m358;
   f32 m389;
   f32 m400;
   f32 m345;
   f32 m359;
   f32 m390;
   f32 m401;
   u32 m438;
   u64 m433;
   f32 m425;
   f32 m426;
   f32 m427;
   f32 m428;
   u64 m465;
   u32 m480;
   u64 m475;
   f32 m456;
   f32 m467;
   f32 m457;
   f32 m468;
   f32 m458;
   f32 m469;
   f32 m459;
   f32 m470;
   f32 m346;
   f32 m360;
   f32 m391;
   f32 m402;
   f32 m429;
   f32 m460;
   f32 m471;
   f32 m497;
   f32 m512;
   u64 m248;
   u64 m260;
   u64 m270;
   u64 m298;
   u64 m308;
   u64 m333;
   u64 m347;
   u64 m361;
   u64 m392;
   u64 m403;
   u64 m430;
   u64 m461;
   u64 m472;
   u64 m498;
   u64 m513;
   u64 m501;
   u64 m516;
   u64 m299;
   u64 m309;
   u64 m334;
   u64 m348;
   u64 m462;
   u64 m473;
   u64 m499;
   u64 m514;
   if (!(v4 != v2)) {
    m0 = (u64)((u64)l4 + 0x48);
    goto tail0;
   }
   {
    u32 v5 = At<u32>((void*)l4, 0x78);
    if (v5 == v2) {
     m0 = l4;
     goto tail0;
    }
    m512 = l1;
    m513 = l2;
    m516 = l3;
    m514 = JUNK_X(1);
    goto tail27;
   }
   tail0:;
   {
    u32 v6 = At<u32>((void*)m0, 0x34);
    if (!((u32)(v6 + 0x1u) == 0)) {
     u64 v7 = At<u64>(frame, 0x80);
     u64 t1 = (u64)((u64)v6 & 0x1FFFFull);
     u64 t2 = (u64)(t1 << 4);
     u64 t3 = (u64)((u8*)v7) + t2;
     u64 v8 = At<u64>((void*)t3, 0x0);
     if (!(v8 == 0)) {
      u32 v9 = At<u32>((void*)v8, 0x18);
      if (!(v9 != v6)) {
       u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
       u32 t4 = (u32)(v10 & 0x6u);
       if (!(t4 != 0x2u)) {
        u64 v11 = At<u64>((void*)v8, 0x20);
        if (!(v11 == 0)) {
         u64 v12 = At<u64>((void*)v11, 0xF0);
         u64 v13 = (u64)(s32)At<u32>((void*)v11, 0xE8);
         if ((u32)v13 == 0) {
          m17 = v12;
          m18 = v13;
          m12 = v12;
          m16 = v11;
          m15 = m0;
          goto tail1;
         } else {
          u64 t5 = (u64)(v13 << 2);
          u8* l5 = (u8*)(v12);
          u8* e6 = (u8*)((u64)(l5 + (t5)));
          for (;;) {
           u32 v14 = At<u32>(l5, 0x0);
           if (v14 == 0x70156B52u) {
            m17 = v12;
            m18 = v13;
            m12 = (u64)l5;
            m16 = v11;
            m15 = m0;
            goto tail1;
           } else {
            if (l5 + 0x4 != e6) {
             u8* nl5 = l5 + 0x4;
             l5 = nl5;
             continue;
            } else {
             m23 = v11;
             m22 = m0;
             goto tail2;
            }
           }
          }
         }
        }
       }
      }
     }
    }
    m215 = m0;
    goto tail11;
   }
   tail1:;
   {
    u64 t7 = (u64)(m17 + (m18 << 2));
    if ((u8*)m12 == (u8*)t7) {
     m23 = m16;
     m22 = m15;
     goto tail2;
    }
    u64 v15 = At<u64>((void*)m16, 0xB0);
    u64 t8 = (u64)(m12 - m17);
    u64 t9 = (u64)(v15 + t8);
    m31 = t9;
    m30 = m16;
    m29 = m15;
    goto tail3;
   }
   tail2:;
   {
    m31 = (u64)(u64)G_71013CE3C0;
    m30 = m23;
    m29 = m22;
    goto tail3;
   }
   tail3:;
   {
    u32 v16 = At<u32>((void*)m31, 0x0);
    if ((u32)(v16 + 0x1u) != 0) {
     u64 v17 = At<u64>(frame, 0x90);
     new ((frame + 0x1E0)) Result(Fn_Init28FCEC(v17, self));
     u64 v18 = (u64)(s32)At<u32>((void*)m30, 0xE8);
     At<u8>(frame, 0x13C) = 0x0;
     At<void*>(frame, 0x1D8) = (frame + 0x144);
     At<u32>(frame, 0x138) = 0x0;
     At<u32>(frame, 0x140) = 0x0;
     At<u64>(frame, 0x1C8) = 0x0;
     At<u64>(frame, 0x1D0) = 0x0;
     if (!((u32)v18 == 0)) {
      u64 v19 = At<u64>((void*)m30, 0xF0);
      u64 t10 = (u64)(v18 << 2);
      u64 m33;
      u64 l7 = 0x0;
      u64 l8 = v19;
      u64 l9 = t10;
      for (;;) {
       u32 v20 = At<u32>((void*)l8, 0x0);
       u64 t11 = (u64)((v20 == 0x70156B52u) ? l7 + 1 : l7);
       u64 t12 = (u64)(l9 - 0x4ull);
       if (l9 != 0x4ull) {
        u64 nl7 = t11;
        u64 nl8 = (u64)((u64)l8 + 0x4);
        u64 nl9 = t12;
        l7 = nl7;
        l8 = nl8;
        l9 = nl9;
        continue;
       } else {
        m33 = t11;
        break;
       }
      }
      if (!(m33 == 0)) {
       Fn_710026E1E0((frame + 0x138), m33);
       u64 v21 = (u64)(s32)At<u32>((void*)m30, 0xA8);
       if (!((u32)v21 == 0)) {
        u64 l10 = 0x0;
        u64 l11 = v21;
        for (;;) {
         u64 v22 = At<u64>((void*)m30, 0xF0);
         u64 t13 = (u64)((u8*)v22) + l10;
         u32 v23 = At<u32>((void*)t13, 0x0);
         u64 m42;
         if (v23 == 0x70156B52u) {
          u64 v24 = At<u64>((void*)m30, 0xB0);
          At<u64>(frame, 0x18) = l11;
          u64 t14 = (u64)(v24 + l10);
          Fn_710026DFF8((frame + 0x138), t14);
          u64 v25 = At<u64>(frame, 0x18);
          m42 = v25;
         } else {
          m42 = l11;
         }
         m65 = l10;
         m68 = m42;
         m66 = m30;
         m64 = m29;
         goto tail4;
        }
       }
      }
     }
     m97 = m29;
     goto tail5;
    }
    m215 = m29;
    goto tail11;
   }
   tail4:;
   {
    u64 t15 = (u64)(m68 - 0x1ull);
    if (m68 != 0x1ull) {
     u64 l12 = (u64)((u64)m65 + 0x4);
     u64 l13 = t15;
     for (;;) {
      u64 v26 = At<u64>((void*)m66, 0xF0);
      u64 t16 = (u64)((u8*)v26) + l12;
      u32 v27 = At<u32>((void*)t16, 0x0);
      u64 m75;
      if (v27 == 0x70156B52u) {
       u64 v28 = At<u64>((void*)m66, 0xB0);
       At<u64>(frame, 0x18) = l13;
       u64 t17 = (u64)(v28 + l12);
       Fn_710026DFF8((frame + 0x138), t17);
       u64 v29 = At<u64>(frame, 0x18);
       m75 = v29;
      } else {
       m75 = l13;
      }
      u64 t18 = (u64)(m75 - 0x1ull);
      if (m75 != 0x1ull) {
       u64 nl12 = (u64)((u64)l12 + 0x4);
       u64 nl13 = t18;
       l12 = nl12;
       l13 = nl13;
       continue;
      } else {
       break;
      }
     }
    }
    m97 = m64;
    goto tail5;
   }
   tail5:;
   {
    u64 v30 = (u64)(s32)At<u32>(frame, 0x138);
    if ((u32)v30 == 0) {
     m142 = m97;
     goto tail7;
    }
    u64 v31 = At<u64>(frame, 0x1D8);
    u64 t19 = (u64)(v30 << 2);
    At<u64>(frame, 0x10) = t19;
    At<void*>(frame, 0x18) = (frame + 0x26C);
    u64 l14 = v31;
    for (;;) {
     u32 v32 = At<u32>((void*)l14, 0x0);
     if ((u32)(v32 + 0x1u) == 0) {
      m117 = l14;
      m115 = m97;
      goto tail6;
     } else {
      u64 v33 = At<u64>(frame, 0x80);
      u64 t20 = (u64)((u64)v32 & 0x1FFFFull);
      u64 t21 = (u64)(t20 << 4);
      u64 t22 = (u64)((u8*)v33) + t21;
      u64 v34 = At<u64>((void*)t22, 0x0);
      if (v34 == 0) {
       m117 = l14;
       m115 = m97;
       goto tail6;
      } else {
       u32 v35 = At<u32>((void*)v34, 0x18);
       if (v35 != v32) {
        m117 = l14;
        m115 = m97;
        goto tail6;
       } else {
        u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
        u32 t23 = (u32)(v36 & 0x6u);
        if (t23 != 0x2u) {
         m117 = l14;
         m115 = m97;
         goto tail6;
        } else {
         u64 v37 = At<u64>((void*)v34, 0x0);
         u64 v38 = At<u64>((void*)v37, 0x10);
         u64 r4 = ((u64 (*)(u64, u64))v38)(v34, JUNK_X(1));
         if ((u32)r4 != 0x70156B52u) {
          m117 = l14;
          m115 = m97;
          goto tail6;
         } else {
          u32 v39 = (u32)At<u8>(frame, 0x688);
          if (v39 == 0) {
           m117 = l14;
           m115 = m97;
           goto tail6;
          } else {
           u32 v40 = (u32)At<u8>(frame, 0x690);
           if (v40 == 0) {
            m117 = l14;
            m115 = m97;
            goto tail6;
           } else {
            u64 v41 = At<u64>((void*)v34, 0x240);
            if (v41 == 0) {
             m117 = l14;
             m115 = m97;
             goto tail6;
            } else {
             u64 v42 = At<u64>((void*)v41, 0x0);
             u64 v43 = At<u64>(frame, 0x18);
             u64 v44 = At<u64>((void*)v42, 0x20);
             u64 r5 = ((u64 (*)(u64, u64))v44)(v41, v43);
             if ((((u32)r5 >> 0) & 1) == 0) {
              m117 = l14;
              m115 = m97;
              goto tail6;
             } else {
              break;
             }
            }
           }
          }
         }
        }
       }
      }
     }
    }
    m155 = 0x0;
    m153 = m97;
    goto tail8;
   }
   tail6:;
   {
    u64 v45 = At<u64>(frame, 0x10);
    u64 t24 = (u64)(v45 - 0x4ull);
    At<u64>(frame, 0x10) = t24;
    if (!(v45 != 0x4ull)) {
     m142 = m115;
     goto tail7;
    }
    u64 l15 = (u64)((u64)m117 + 0x4);
    for (;;) {
     u32 v46 = At<u32>((void*)l15, 0x0);
     if ((u32)(v46 + 0x1u) == 0) {
      goto tail35;
     } else {
      u64 v47 = At<u64>(frame, 0x80);
      u64 t25 = (u64)((u64)v46 & 0x1FFFFull);
      u64 t26 = (u64)(t25 << 4);
      u64 t27 = (u64)((u8*)v47) + t26;
      u64 v48 = At<u64>((void*)t27, 0x0);
      if (v48 == 0) {
       goto tail35;
      } else {
       u32 v49 = At<u32>((void*)v48, 0x18);
       if (v49 != v46) {
        goto tail35;
       } else {
        u32 v50 = (u32)At<u8>((void*)v48, 0x1C);
        u32 t28 = (u32)(v50 & 0x6u);
        if (t28 != 0x2u) {
         goto tail35;
        } else {
         u64 v51 = At<u64>((void*)v48, 0x0);
         u64 v52 = At<u64>((void*)v51, 0x10);
         u64 r6 = ((u64 (*)(u64, u64))v52)(v48, JUNK_X(1));
         if ((u32)r6 != 0x70156B52u) {
          goto tail35;
         } else {
          u32 v53 = (u32)At<u8>(frame, 0x688);
          if (v53 == 0) {
           goto tail35;
          } else {
           u32 v54 = (u32)At<u8>(frame, 0x690);
           if (v54 == 0) {
            goto tail35;
           } else {
            u64 v55 = At<u64>((void*)v48, 0x240);
            if (v55 == 0) {
             goto tail35;
            } else {
             u64 v56 = At<u64>((void*)v55, 0x0);
             u64 v57 = At<u64>(frame, 0x18);
             u64 v58 = At<u64>((void*)v56, 0x20);
             u64 r7 = ((u64 (*)(u64, u64))v58)(v55, v57);
             if ((((u32)r7 >> 0) & 1) == 0) {
              goto tail35;
             } else {
              break;
             }
            }
           }
          }
         }
        }
       }
      }
     }
     tail35:;
     {
      u64 v59 = At<u64>(frame, 0x10);
      u64 t29 = (u64)(v59 - 0x4ull);
      At<u64>(frame, 0x10) = t29;
      if (v59 != 0x4ull) {
       l15 = (u64)((u64)l15 + 0x4);
       continue;
      } else {
       m142 = m115;
       goto tail7;
      }
     }
    }
    m155 = 0x0;
    m153 = m115;
    goto tail8;
   }
   tail7:;
   {
    m155 = 0x1;
    m153 = m142;
    goto tail8;
   }
   tail8:;
   {
    u64 v60 = At<u64>(frame, 0x1D0);
    u64 m171;
    if (v60 != 0) {
     u64 v61 = At<u64>(G_710182C348, 0x10);
     u64 v62 = At<u64>(G_710182C348, 0);
     u64 t30 = (u64)(v60 - v62);
     u64 t31 = (u64)(t30 >> 17);
     u64 t32 = (u64)(t31 & 0x7FFFFFFFFFF8ull);
     u64 t33 = (u64)((u8*)v61) + t32;
     u64 v63 = At<u64>((void*)t33, 0x0);
     u64 v64 = At<u64>(G_710182C368, 0);
     u64 t34 = (u64)((v63 == 0x0ull) ? v64 : v63);
     u64 m163;
     if (t34 == 0) {
      m163 = v60;
     } else {
      u64 v65 = At<u64>((void*)t34, 0x0);
      u64 v66 = At<u64>((void*)v65, 0x30);
      Pair2 p8 = ((Pair2 (*)(u64, u64))v66)(t34, v60);
      u64 r8 = p8.x;
      u64 y8 = p8.y;
      m163 = y8;
     }
     m171 = m163;
    } else {
     m171 = v60;
    }
    m179 = m171;
    m183 = m155;
    m181 = m153;
    goto tail9;
   }
   tail9:;
   {
    u32 v67 = (u32)At<u8>(frame, 0x688);
    if (v67 != 0) {
     Fn_b5_Object301C94((frame + 0x1E0), m179);
    }
    m202 = m183;
    m200 = m181;
    goto tail10;
   }
   tail10:;
   {
    if (!(((m202 >> 0) & 1) != 0)) {
     u64 v68 = At<u64>(frame, 0x38);
     At<u8>((void*)v68, 0x0) = 0x1;
     u64 v69 = At<u64>(frame, 0x30);
     u32 v70 = At<u32>((void*)m200, 0x34);
     At<u32>((void*)v69, 0x0) = v70;
    }
    m215 = m200;
    goto tail11;
   }
   tail11:;
   {
    u64 v71 = At<u64>(frame, 0x90);
    u64 v72 = At<u64>((void*)v71, 0x20);
    Pair2 p10 = Fn_Get28F250(self, v72, m215);
    u64 r10 = p10.x;
    u64 y10 = p10.y;
    u64 m230;
    u64 m231;
    if ((((u32)r10 >> 0) & 1) != 0) {
     m230 = r10;
     m231 = y10;
    } else {
     u32 v73 = At<u32>((void*)m215, 0x2C);
     u32 v74 = At<u32>(G_710182761C, 0);
     u64 m225;
     u64 m226;
     if ((u32)(v73 & v74) != 0) {
      m225 = r10;
      m226 = y10;
     } else {
      u32 v75 = (u32)At<u8>((void*)m215, 0x44);
      u32 v76 = At<u32>(G_71019C3450, 0);
      u32 v77 = At<u32>((void*)m215, 0x1C);
      u64 t35 = (u64)((v75 == 0x0u) ? (u64)((u64)m215 + 0x8) : (u64)((u64)m215 + 0x38));
      if (!(v77 == v76)) {
       u32 v79 = At<u32>(G_71019C343C, 0);
       u32 m224;
       if (v77 == v79) {
        m224 = 0x0;
       } else {
        u32 v80 = At<u32>(G_71019C3464, 0);
        u32 m221;
        if (v77 != v80) {
         f32 v81 = At<f32>((void*)t35, 0x4);
         u32 t36 = (u32)((v81 < v3) ? 1 : 0);
         m221 = t36;
        } else {
         m221 = 0x0;
        }
        m224 = m221;
       }
       m239 = m215;
       m240 = m224;
       m241 = (u8*)m215 + 0x8;
       goto tail12;
      }
      u64 v78 = At<u64>(frame, 0x88);
      Pair2 p11 = Fn_Get28F0E0(v78, m215);
      u64 r11 = p11.x;
      u64 y11 = p11.y;
      m225 = r11;
      m226 = y11;
     }
     m230 = m225;
     m231 = m226;
    }
    m512 = l1;
    m513 = m230;
    m516 = 0x0;
    m514 = m231;
    goto tail27;
   }
   tail12:;
   {
    u64 v82 = At<u64>(frame, 0x88);
    Pair2 p12 = Fn_Get28F0E0(v82, m239);
    u64 r12 = p12.x;
    u64 y12 = p12.y;
    if (!(((m240 >> 0) & 1) != 0)) {
     if (!((((u32)r12 >> 0) & 1) != 0)) {
      u64 v83 = (u64)(s16)At<u16>((void*)m239, 0x4);
      u64 v84 = At<u64>(a3, 0xBD0);
      u64 t37 = (u64)(v84 + (u64)(s64)(s32)(u32)v83 * (u64)(s64)(s32)0xCu);
      u64 v85 = At<u64>(frame, 0x48);
      f32 v86 = At<f32>((void*)m239, 0x10);
      f32 v87 = At<f32>((void*)m239, 0x8);
      f32 v88 = At<f32>((void*)m239, 0xC);
      u32 v89 = At<u32>((void*)t37, 0x8);
      u64 v90 = At<u64>((void*)t37, 0x0);
      At<u64>((void*)v85, 0x0) = v90;
      u32 v91 = (u32)At<u8>((void*)v85, 0xC);
      At<u32>((void*)v85, 0x8) = v89;
      if (!(v91 != 0)) {
       At<u8>((void*)v85, 0xC) = 0x1;
      }
      m245 = v86;
      m246 = v87;
      m247 = v88;
      m250 = v85;
      m253 = m241;
      m251 = m239;
      m248 = r12;
      goto tail13;
     }
    }
    m512 = l1;
    m513 = r12;
    m516 = 0x0;
    m514 = y12;
    goto tail27;
   }
   tail13:;
   {
    u32 v92 = (u32)At<u8>(a9, 0x4);
    if (v92 != 0) {
     u64 v93 = At<u64>(frame, 0x20);
     At<f32>(frame, 0xC) = m245;
     At<f32>(frame, 0x10) = m246;
     At<f32>(frame, 0x18) = m247;
     Floats4f r13 = Fn_7100290060(v93);
     u64 xj13_0 = JUNK_X(0);
     f32 v94 = At<f32>(frame, 0x18);
     f32 v95 = At<f32>(frame, 0xC);
     f32 v96 = At<f32>(frame, 0x10);
     u64 v97 = At<u64>(a9, 0x1F8);
     At<u64>(a9, 0x200) = v97;
     m264 = m253;
     m258 = v94;
     m256 = v95;
     m257 = v96;
     m259 = r13.f3;
     m262 = m251;
     m260 = xj13_0;
     goto tail14;
    }
    u32 v98 = At<u32>(a9, 0x0);
    if (v98 == 0x14u) {
     At<f32>(frame, 0xC) = m245;
     At<f32>(frame, 0x10) = m246;
     At<f32>(frame, 0x18) = m247;
     Floats4f r14 = Fn_710029011C(a9);
     u64 xj14_0 = JUNK_X(0);
     f32 v99 = At<f32>(frame, 0x18);
     f32 v100 = At<f32>(frame, 0xC);
     f32 v101 = At<f32>(frame, 0x10);
     m264 = m253;
     m258 = v99;
     m256 = v100;
     m257 = v101;
     m259 = r14.f3;
     m262 = m251;
     m260 = xj14_0;
     goto tail14;
    }
    m272 = m250;
    m275 = m253;
    m268 = m247;
    m266 = m245;
    m267 = m246;
    m269 = JUNK_S(3);
    m273 = m251;
    m270 = m248;
    goto tail15;
   }
   tail14:;
   {
    u64 v102 = At<u64>(frame, 0x48);
    m272 = v102;
    m275 = m264;
    m268 = m258;
    m266 = m256;
    m267 = m257;
    m269 = m259;
    m273 = m262;
    m270 = m260;
    goto tail15;
   }
   tail15:;
   {
    u64 v103 = At<u64>((void*)m272, 0x0);
    u64 v104 = At<u64>((void*)m275, 0x0);
    At<u64>(frame, 0x1E0) = v103;
    u32 v105 = At<u32>((void*)m272, 0x8);
    u32 v106 = At<u32>((void*)m275, 0x8);
    At<u64>(frame, 0x138) = v104;
    At<u32>(frame, 0x140) = v106;
    At<u32>(frame, 0x1F4) = v106;
    At<u32>(frame, 0x1E8) = v105;
    At<u64>(frame, 0x1EC) = v104;
    u64 v107 = (u64)(s32)At<u32>(a9, 0x0);
    u32 v108 = (u32)At<u8>(a9, 0x4);
    if (!((u32)(u64)((u64)v107 + 0x1) < 0x15u)) {
     if (v108 == 0) {
      u64 v109 = At<u64>(frame, 0x20);
      At<void*>(frame, 0x0) = (u8*)a9 + 0xC;
      At<f32>(frame, 0x18) = m268;
      At<f32>(frame, 0xC) = m266;
      At<f32>(frame, 0x10) = m267;
      At<u8>(a9, 0x4) = 0x1;
      Floats4f r15 = Fn_ReservePodElems2902DC(v109, (u8*)v107 + 0x1);
      u64 xj15_0 = JUNK_X(0);
      u64 xj15_1 = JUNK_X(1);
      u64 v110 = (u64)(s32)At<u32>(a9, 0x8);
      f32 m288;
      u64 m289;
      u64 m290;
      if ((u32)v110 == 0) {
       m288 = r15.f3;
       m289 = xj15_0;
       m290 = xj15_1;
      } else {
       u64 v111 = At<u64>(frame, 0x0);
       u64 t38 = (u64)(v110 + (v110 << 1));
       u64 t39 = (u64)(t38 << 3);
       f32 m281;
       u64 m282;
       u64 m283;
       u64 l16 = t39;
       u64 l17 = v111;
       for (;;) {
        u64 v112 = At<u64>(frame, 0x20);
        Floats4f r16 = Fn_710028FF7C(v112, l17, 0.0f, 0.0f, 0.0f, 0.0f);
        u64 xj16_0 = JUNK_X(0);
        u64 xj16_1 = JUNK_X(1);
        u64 t40 = (u64)(l16 - 0x18ull);
        if (l16 != 0x18ull) {
         u64 nl16 = t40;
         u64 nl17 = (u64)((u64)l17 + 0x18);
         l16 = nl16;
         l17 = nl17;
         continue;
        } else {
         m281 = r16.f3;
         m282 = xj16_0;
         m283 = xj16_1;
         break;
        }
       }
       m288 = m281;
       m289 = m282;
       m290 = m283;
      }
      m297 = m288;
      m300 = m273;
      m298 = m289;
      m299 = m290;
      goto tail16;
     }
    }
    m316 = v108;
    m304 = m266;
    m305 = m267;
    m306 = m268;
    m307 = m269;
    m312 = (u64)((u64)a9 + 0xC);
    m313 = m273;
    m308 = m270;
    m309 = (u64)((u64)v107 + 0x1);
    goto tail17;
   }
   tail16:;
   {
    u64 v113 = At<u64>(a9, 0x1F8);
    At<u64>(a9, 0x200) = v113;
    f32 v114 = At<f32>(frame, 0x18);
    f32 v115 = At<f32>(frame, 0xC);
    f32 v116 = At<f32>(frame, 0x10);
    u32 v117 = (u32)At<u8>(a9, 0x4);
    u64 v118 = At<u64>(frame, 0x0);
    m316 = v117;
    m304 = v115;
    m305 = v116;
    m306 = v114;
    m307 = m297;
    m312 = v118;
    m313 = m300;
    m308 = m298;
    m309 = m299;
    goto tail17;
   }
   tail17:;
   {
    f32 m318;
    f32 m319;
    f32 m320;
    u64 m322;
    u64 m323;
    if (m316 != 0) {
     u64 v119 = At<u64>(frame, 0x20);
     At<f32>(frame, 0xC) = m304;
     At<f32>(frame, 0x10) = m305;
     At<f32>(frame, 0x18) = m306;
     Pair2 p17 = ((Pair2 (*)(u64, u64))Fn_710028FF7C)(v119, (u64)(u64)(frame + 0x1E0));
     u64 r17 = p17.x;
     u64 y17 = p17.y;
     f32 v120 = At<f32>(frame, 0x18);
     f32 v121 = At<f32>(frame, 0xC);
     f32 v122 = At<f32>(frame, 0x10);
     u64 v123 = At<u64>(a9, 0x1F8);
     At<u64>(a9, 0x200) = v123;
     m318 = v121;
     m319 = v122;
     m320 = v120;
     m322 = r17;
     m323 = y17;
    } else {
     u64 v124 = (u64)(s32)At<u32>(a9, 0x8);
     u64 t41 = (u64)(m312 + (u64)(s64)(s32)(u32)v124 * (u64)(s64)(s32)0x18u);
     u64 v125 = At<u64>(frame, 0x1E8);
     u64 v126 = At<u64>(frame, 0x1F0);
     At<u64>((void*)t41, 0x8) = v125;
     At<u64>((void*)t41, 0x10) = v126;
     u64 v127 = At<u64>(frame, 0x1E0);
     At<u64>((void*)t41, 0x0) = v127;
     u32 v128 = At<u32>(a9, 0x8);
     u32 t42 = (u32)(v128 + 0x1u);
     At<u32>(a9, 0x8) = t42;
     m318 = m304;
     m319 = m305;
     m320 = m306;
     m322 = m308;
     m323 = m309;
    }
    m329 = m318;
    m338 = m313;
    m330 = m319;
    m331 = m320;
    m333 = m322;
    m334 = m323;
    goto tail18;
   }
   tail18:;
   {
    u64 v129 = At<u64>(frame, 0x50);
    u64 v130 = At<u64>(frame, 0x58);
    f32 t43 = l1 + m329;
    u32 v131 = At<u32>(a9, 0x0);
    u32 t44 = (u32)(v131 + 0x1u);
    u32 v132 = At<u32>(frame, 0x7C);
    u64 v133 = At<u64>(frame, 0x130);
    u64 v134 = (u64)(s32)At<u32>(frame, 0x98);
    u32 t45 = (u32)(v132 + 0x1u);
    f32 t46 = __builtin_bit_cast(f32, (u32)v129) + m330;
    f32 t47 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v129), vcreate_u64(v130))), 1);
    At<u32>(frame, 0x7C) = t45;
    At<u32>(a9, 0x0) = t44;
    f32 t48 = t47 + m331;
    v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 1);
    At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t49), 0);
    At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t49), 1);
    if ((u32)v134 != 0) {
     u64 t50 = (u64)(v134 + (v134 << 1));
     u64 t51 = (u64)(t50 << 3);
     At<u64>(frame, 0x10) = t51;
     At<void*>(frame, 0x18) = (u8*)m338 + 0x1C;
     f32 l18 = m329;
     u64 l19 = v133;
     u64 l20 = (u64)((u64)m338 + 0x1C);
     for (;;) {
      Pair2 p18 = Fn_Int5_Equals(l19, l20);
      u64 r18 = p18.x;
      u64 y18 = p18.y;
      if ((((u32)r18 >> 0) & 1) == 0) {
       u64 v135 = At<u64>(frame, 0x10);
       u64 v136 = At<u64>(frame, 0x18);
       u64 t52 = (u64)(v135 - 0x18ull);
       At<u64>(frame, 0x10) = t52;
       if (v135 == 0x18ull) {
        m368 = v134;
        m364 = v136;
        m357 = l18;
        m358 = JUNK_S(2);
        m359 = JUNK_S(3);
        m360 = t43;
        m361 = (u64)((u64)l19 + 0x18);
        goto tail20;
       } else {
        u64 nl19 = (u64)((u64)l19 + 0x18);
        u64 nl20 = v136;
        l19 = nl19;
        l20 = nl20;
        continue;
       }
      } else {
       u64 v137 = At<u64>(frame, 0x18);
       m354 = v134;
       m352 = v133;
       m353 = l19;
       m350 = v137;
       m343 = l18;
       m344 = JUNK_S(2);
       m345 = JUNK_S(3);
       m346 = t43;
       m347 = r18;
       m348 = y18;
       goto tail19;
      }
     }
    } else {
     m354 = v134;
     m352 = v133;
     m353 = v133;
     m350 = (u64)((u64)m338 + 0x1C);
     m343 = m329;
     m344 = t48;
     m345 = t47;
     m346 = t43;
     m347 = m333;
     m348 = m334;
     goto tail19;
    }
   }
   tail19:;
   {
    u64 t53 = (u64)(m352 + (u64)(s64)(s32)(u32)m354 * (u64)(s64)(s32)0x18u);
    if (!((u8*)m353 != (u8*)t53)) {
     m368 = m354;
     m364 = m350;
     m357 = m343;
     m358 = m344;
     m359 = m345;
     m360 = m346;
     m361 = m347;
     goto tail20;
    }
    u32 v138 = At<u32>((void*)m353, 0x14);
    u32 t54 = (u32)(v138 + 0x1u);
    At<u32>((void*)m353, 0x14) = t54;
    m512 = m346;
    m513 = m347;
    m516 = m350;
    m514 = m348;
    goto tail27;
   }
   tail20:;
   {
    u32 v139 = (u32)At<u8>(frame, 0x9C);
    if (!((u64)((u64)m368 + 0x1) < 0x6ull)) {
     if (v139 == 0) {
      u64 v140 = At<u64>(frame, 0x28);
      At<u64>(frame, 0x18) = m364;
      At<u8>(frame, 0x9C) = 0x1;
      Floats4f r19 = Fn_71002901A4(v140, (u8*)m368 + 0x1);
      u64 xj19_0 = JUNK_X(0);
      u64 v141 = (u64)(s32)At<u32>(frame, 0xA0);
      f32 m378;
      f32 m379;
      f32 m380;
      f32 m381;
      u64 m382;
      if ((u32)v141 == 0) {
       m378 = r19.f0;
       m379 = r19.f1;
       m380 = r19.f2;
       m381 = r19.f3;
       m382 = xj19_0;
      } else {
       u64 v142 = At<u64>(frame, 0x40);
       u64 t55 = (u64)(v141 + (v141 << 1));
       u64 t56 = (u64)(t55 << 3);
       f32 m371;
       f32 m372;
       f32 m373;
       f32 m374;
       u64 m375;
       u8* l22 = (u8*)(v142);
       u8* e21 = (u8*)((u64)(l22 + (t56)));
       for (;;) {
        u64 v143 = At<u64>(frame, 0x28);
        Floats4f r20 = Fn_710028FFEC(v143, (u64)l22);
        u64 xj20_0 = JUNK_X(0);
        u8* nl22 = l22 + 0x18;
        if ((u8*)nl22 != (u8*)e21) {
         l22 = nl22;
         continue;
        } else {
         m371 = r20.f0;
         m372 = r20.f1;
         m373 = r20.f2;
         m374 = r20.f3;
         m375 = xj20_0;
         break;
        }
       }
       m378 = m371;
       m379 = m372;
       m380 = m373;
       m381 = m374;
       m382 = m375;
      }
      m394 = (u8*)m368 + 0x1;
      m387 = m378;
      m388 = m379;
      m389 = m380;
      m390 = m381;
      m391 = m360;
      m392 = m382;
      goto tail21;
     }
    }
    m411 = v139;
    m408 = (u8*)m368 + 0x1;
    m406 = m364;
    m398 = m357;
    m399 = JUNK_S(1);
    m400 = m358;
    m401 = m359;
    m402 = m360;
    m403 = m361;
    goto tail22;
   }
   tail21:;
   {
    u64 v144 = At<u64>(frame, 0x128);
    At<u64>(frame, 0x130) = v144;
    u32 v145 = (u32)At<u8>(frame, 0x9C);
    u64 v146 = At<u64>(frame, 0x18);
    m411 = v145;
    m408 = m394;
    m406 = v146;
    m398 = m387;
    m399 = m388;
    m400 = m389;
    m401 = m390;
    m402 = m391;
    m403 = m392;
    goto tail22;
   }
   tail22:;
   {
    u32 m423;
    u64 m420;
    f32 m413;
    f32 m414;
    f32 m415;
    f32 m416;
    u64 m417;
    if (m411 != 0) {
     u64 v147 = At<u64>(frame, 0x28);
     Floats4f r21 = Fn_71002901A4(v147, m408);
     u64 xj21_0 = JUNK_X(0);
     u64 v148 = At<u64>(frame, 0x128);
     At<u64>(frame, 0x130) = v148;
     u32 v149 = (u32)At<u8>(frame, 0x9C);
     m423 = v149;
     m420 = m406;
     m413 = r21.f0;
     m414 = r21.f1;
     m415 = r21.f2;
     m416 = r21.f3;
     m417 = xj21_0;
    } else {
     m423 = m411;
     m420 = m406;
     m413 = m398;
     m414 = m399;
     m415 = m400;
     m416 = m401;
     m417 = m403;
    }
    m438 = m423;
    m433 = m420;
    m425 = m413;
    m426 = m414;
    m427 = m415;
    m428 = m416;
    m429 = m402;
    m430 = m417;
    goto tail23;
   }
   tail23:;
   {
    At<u32>(frame, 0x1E0) = 0x1;
    u64 v150 = (u64)(s32)At<u32>(frame, 0x98);
    if (!((u32)(u64)((u64)v150 + 0x1) < 0x6u)) {
     if (m438 == 0) {
      u64 v151 = At<u64>(frame, 0x28);
      At<u8>(frame, 0x9C) = 0x1;
      Floats4f r22 = Fn_71002901A4(v151, (u8*)v150 + 0x1);
      u64 xj22_0 = JUNK_X(0);
      u64 xj22_1 = JUNK_X(1);
      u64 v152 = (u64)(s32)At<u32>(frame, 0xA0);
      f32 m447;
      f32 m448;
      f32 m449;
      f32 m450;
      u64 m451;
      u64 m452;
      if ((u32)v152 == 0) {
       m447 = r22.f0;
       m448 = r22.f1;
       m449 = r22.f2;
       m450 = r22.f3;
       m451 = xj22_0;
       m452 = xj22_1;
      } else {
       u64 v153 = At<u64>(frame, 0x40);
       u64 t58 = (u64)(v152 + (v152 << 1));
       u64 t59 = (u64)(t58 << 3);
       f32 m440;
       f32 m441;
       f32 m442;
       f32 m443;
       u64 m444;
       u64 m445;
       u64 l23 = v153;
       u64 l24 = t59;
       for (;;) {
        u64 v154 = At<u64>(frame, 0x28);
        Floats4f r23 = Fn_710028FFEC(v154, l23);
        u64 xj23_0 = JUNK_X(0);
        u64 xj23_1 = JUNK_X(1);
        u64 t60 = (u64)(l24 - 0x18ull);
        if (l24 != 0x18ull) {
         u64 nl23 = (u64)((u64)l23 + 0x18);
         u64 nl24 = t60;
         l23 = nl23;
         l24 = nl24;
         continue;
        } else {
         m440 = r23.f0;
         m441 = r23.f1;
         m442 = r23.f2;
         m443 = r23.f3;
         m444 = xj23_0;
         m445 = xj23_1;
         break;
        }
       }
       m447 = m440;
       m448 = m441;
       m449 = m442;
       m450 = m443;
       m451 = m444;
       m452 = m445;
      }
      m465 = m433;
      m456 = m447;
      m457 = m448;
      m458 = m449;
      m459 = m450;
      m460 = m429;
      m461 = m451;
      m462 = m452;
      goto tail24;
     }
    }
    m480 = m438;
    m475 = m433;
    m467 = m425;
    m468 = m426;
    m469 = m427;
    m470 = m428;
    m471 = m429;
    m472 = m430;
    m473 = (u64)((u64)v150 + 0x1);
    goto tail25;
   }
   tail24:;
   {
    u64 v155 = At<u64>(frame, 0x128);
    At<u64>(frame, 0x130) = v155;
    u32 v156 = (u32)At<u8>(frame, 0x9C);
    m480 = v156;
    m475 = m465;
    m467 = m456;
    m468 = m457;
    m469 = m458;
    m470 = m459;
    m471 = m460;
    m472 = m461;
    m473 = m462;
    goto tail25;
   }
   tail25:;
   {
    u64 m486;
    u64 m489;
    u64 m487;
    if (m480 != 0) {
     u64 v157 = At<u64>(frame, 0x28);
     Pair2 p24 = Fn_7100290098(v157, m475, (frame + 0x1E0));
     u64 r24 = p24.x;
     u64 y24 = p24.y;
     u64 v158 = At<u64>(frame, 0x128);
     At<u64>(frame, 0x130) = v158;
     m486 = r24;
     m489 = 0x0;
     m487 = y24;
    } else {
     u64 v159 = (u64)(s32)At<u32>(frame, 0xA0);
     u64 v160 = At<u64>(frame, 0x40);
     u64 t61 = (u64)(v160 + (u64)(s64)(s32)(u32)v159 * (u64)(s64)(s32)0x18u);
     u32 v161 = At<u32>((void*)m475, 0x10);
     u64 v162 = At<u64>((void*)m475, 0x0);
     u64 v163 = At<u64>((void*)m475, 0x8);
     At<u64>((void*)t61, 0x0) = v162;
     At<u64>((void*)t61, 0x8) = v163;
     At<u32>((void*)t61, 0x10) = v161;
     At<u32>((void*)t61, 0x14) = 0x1;
     u32 v164 = At<u32>(frame, 0xA0);
     u32 t62 = (u32)(v164 + 0x1u);
     At<u32>(frame, 0xA0) = t62;
     m486 = m472;
     m489 = v162;
     m487 = m473;
    }
    m497 = m471;
    m498 = m486;
    m501 = m489;
    m499 = m487;
    goto tail26;
   }
   tail26:;
   {
    u32 v165 = At<u32>(frame, 0x98);
    u32 t63 = (u32)(v165 + 0x1u);
    At<u32>(frame, 0x98) = t63;
    m512 = m497;
    m513 = m498;
    m516 = m501;
    m514 = m499;
    goto tail27;
   }
   tail27:;
   if ((u8*)((u64)l4 + 0x90) != (u8*)t0) {
    f32 nl1 = m512;
    u64 nl2 = m513;
    u64 nl3 = m516;
    u64 nl4 = (u64)((u64)l4 + 0x90);
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    l4 = nl4;
    continue;
   } else {
    m527 = m512;
    m529 = m514;
    break;
   }
  }
  u64 v166 = At<u64>(frame, 0x70);
  u32 v167 = At<u32>(frame, 0x7C);
  u64 m595;
  if (v167 != 0) {
   u64 v168 = At<u64>(frame, 0x50);
   u64 v169 = At<u64>(frame, 0x58);
   u32 t64 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v168));
   u64 m545;
   u64 m552;
   v4f m550;
   f32 m548;
   f32 m549;
   if ((u32)(0x7F800000u & (u32)~t64) == 0) {
    goto tail43;
   }
   {
    f32 t65 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v168), vcreate_u64(v169))), 1);
    u32 t66 = __builtin_bit_cast(u32, t65);
    if ((u32)(0x7F800000u & (u32)~t66) == 0) {
     goto tail43;
    }
    u32 t67 = __builtin_bit_cast(u32, m527);
    u64 v170 = At<u64>(frame, 0x68);
    if ((u32)(0x7F800000u & (u32)~t67) == 0) {
     m545 = v170;
     goto tail44;
    }
    f32 t68 = t65 * t65;
    f32 t69 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v168), __builtin_bit_cast(f32, (u32)v168), t68);
    f32 v171 = At<f32>(G_71013BE960, 0);
    f32 t70 = __builtin_elementwise_fma(m527, m527, t69);
    v4f m540;
    f32 m538;
    f32 m539;
    if (!(t70 >= v171)) {
     m540 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m538 = 0.0f;
     m539 = 0.0f;
    } else {
     f64 t71 = __builtin_bit_cast(f64, (u64)t67);
     v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v168), vcreate_u64(v169)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v168), vcreate_u64(v169))))), vdup_n_f32(0));
     v4f t73 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t71, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v168), vcreate_u64(v169)))), 1));
     v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t71, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t71, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t75 = vcombine_f32(vget_low_f32(vaddq_f32(t74, t72)), vdup_n_f32(0));
     v4f t76 = vcombine_f32(vpadd_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
     v4f t77 = vcombine_f32(vrsqrte_f32(vget_low_f32(t76)), vdup_n_f32(0));
     v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
     v4f t79 = vcombine_f32(vrsqrts_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
     v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
     v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
     v4f t82 = vcombine_f32(vrsqrts_f32(vget_low_f32(t76), vget_low_f32(t81)), vdup_n_f32(0));
     v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t82)), vdup_n_f32(0));
     v4f t84 = vmulxq_laneq_f32(t73, t83, 0);
     f32 t85 = vgetq_lane_f32(t84, 2);
     f32 t86 = vgetq_lane_f32(t84, 1);
     m540 = t84;
     m538 = t86;
     m539 = t85;
    }
    m552 = v170;
    m550 = m540;
    m548 = m538;
    m549 = m539;
    goto tail46;
   }
   tail43:;
   {
    u64 v172 = At<u64>(frame, 0x68);
    m545 = v172;
    goto tail44;
   }
   tail44:;
   {
    m552 = m545;
    m550 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m548 = 0.0f;
    m549 = 0.0f;
    goto tail46;
   }
   tail46:;
   u32 v173 = (u32)At<u8>((void*)m552, 0xC);
   At<f32>((void*)m552, 0x0) = vgetq_lane_f32(m550, 0);
   At<f32>((void*)m552, 0x4) = m548;
   At<f32>((void*)m552, 0x8) = m549;
   if (!(v173 != 0)) {
    At<u8>((void*)m552, 0xC) = 0x1;
   }
   f32 t87 = __builtin_fabsf(vgetq_lane_f32(m550, 0));
   f32 v174 = At<f32>(G_71013BEE0C, 0);
   f32 m578;
   if (!(t87 < v174)) {
    m578 = m548;
   } else {
    f32 t88 = __builtin_fabsf(m548);
    f32 m568;
    if (!(t88 < v174)) {
     m568 = t88;
    } else {
     f32 t89 = __builtin_fabsf(m549);
     f32 m558;
     if (t89 < v174) {
      new ((frame + 0x1E0)) Result(Fn_Pose1B7C1C_GetMatrix(v166, m529));
      f32 v175 = At<f32>(frame, 0x1E8);
      f32 t90 = -(v175);
      f32 v176 = At<f32>(frame, 0x1F8);
      f32 v177 = At<f32>(frame, 0x208);
      u32 v178 = (u32)At<u8>((void*)m552, 0xC);
      f32 t91 = -(v176);
      f32 t92 = -(v177);
      At<f32>((void*)m552, 0x0) = t90;
      At<f32>((void*)m552, 0x4) = t91;
      At<f32>((void*)m552, 0x8) = t92;
      if (!(v178 != 0)) {
       u64 v179 = At<u64>(frame, 0x68);
       At<u8>((void*)v179, 0xC) = 0x1;
      }
      m558 = t90;
     } else {
      m558 = t89;
     }
     m568 = m558;
    }
    m578 = m568;
   }
   u64 v180 = At<u64>(frame, 0x130);
   u64 v181 = (u64)(s32)At<u32>(frame, 0x98);
   u64 t93 = (u64)(v180 + (u64)(s64)(s32)(u32)v181 * (u64)(s64)(s32)0x18u);
   u64 r26 = Fn_Init28F3D0(v180, t93);
   u64 v182 = At<u64>(frame, 0x60);
   u64 v183 = At<u64>(frame, 0x130);
   u32 v184 = (u32)At<u8>((void*)v182, 0x14);
   if (v184 != 0) {
    u64 v185 = At<u64>((void*)v183, 0x0);
    u64 v186 = At<u64>((void*)v183, 0x8);
    u32 v187 = At<u32>((void*)v183, 0x10);
    At<u32>((void*)v182, 0x10) = v187;
    At<u64>((void*)v182, 0x0) = v185;
    At<u64>((void*)v182, 0x8) = v186;
   } else {
    u64 v188 = At<u64>((void*)v183, 0x0);
    u64 v189 = At<u64>((void*)v183, 0x8);
    At<u64>((void*)v182, 0x0) = v188;
    At<u64>((void*)v182, 0x8) = v189;
    u32 v190 = At<u32>((void*)v183, 0x10);
    At<u32>((void*)v182, 0x10) = v190;
    At<u8>((void*)v182, 0x14) = 0x1;
   }
   m595 = r26;
  } else {
   m595 = v166;
  }
  m613 = m595;
 }
 u64 v191 = At<u64>(frame, 0x128);
 u64 m664;
 if (v191 != 0) {
  u64 v192 = At<u64>(G_710182C348, 0x10);
  u64 v193 = At<u64>(G_710182C348, 0);
  u64 t94 = (u64)(v191 - v193);
  u64 t95 = (u64)(t94 >> 17);
  u64 t96 = (u64)(t95 & 0x7FFFFFFFFFF8ull);
  u64 t97 = (u64)((u8*)v192) + t96;
  u64 v194 = At<u64>((void*)t97, 0x0);
  u64 v195 = At<u64>(G_710182C368, 0);
  u64 t98 = (u64)((v194 == 0x0ull) ? v195 : v194);
  u64 m643;
  if (t98 == 0) {
   m643 = t98;
  } else {
   u64 v196 = At<u64>((void*)t98, 0x0);
   u64 v197 = At<u64>((void*)v196, 0x30);
   u64 r27 = ((u64 (*)(u64, u64, f32, f32, f32, f32))v197)(t98, v191, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
   m643 = r27;
  }
  m664 = m643;
 } else {
  m664 = m613;
 }
 return m664;
}
