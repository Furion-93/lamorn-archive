// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEC6C __asm__("g_71013BEC6C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern const f64 G_71013BF2F8 __asm__("g_71013BF2F8");
extern const f64 G_71013BF328 __asm__("g_71013BF328");
extern const f64 G_71013BF340 __asm__("g_71013BF340");
extern u8 G_7101825000[] __asm__("g_7101825000");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern f32 G_7101825390 __asm__("g_7101825390");
extern u32 G_7101825398 __asm__("g_7101825398");
extern u8 G_710182E4C8 __asm__("g_710182E4C8");
extern u64 G_710182E500 __asm__("g_710182E500");
extern u64 G_7101831EC0 __asm__("g_7101831EC0");
extern u64 G_7101831EC8 __asm__("g_7101831EC8");
extern u8 G_7101832908[] __asm__("g_7101832908");
extern u8 G_7101832918[] __asm__("g_7101832918");
extern u8 G_7101832938 __asm__("g_7101832938");
u64 Fn_7100115878(void*, void*) __asm__("Fn_7100115878");
u64 Fn_7100134470(void*, void*, void*, void*) __asm__("Fn_7100134470");
void Fn_7100134850(void*, void*, void*) __asm__("Fn_7100134850");
void Fn_7100332000(void*) __asm__("Fn_7100332000");
void Fn_71003321BC(void*, void*) __asm__("Fn_71003321BC");
void Fn_71003323E4(void*, void*, u64, void*, void*, u64) __asm__("Fn_71003323E4");
u64 Fn_710033AE9C(void*, u64) __asm__("Fn_710033AE9C");
u64 Fn_710033AF4C(void*, void*, u64, void*) __asm__("Fn_710033AF4C");
void Fn_Init331D68(void*, void*, f32, f32) __asm__("_Z10Init331D68P9Obj331D68mff");
u64 Fn_memcpy(u64, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_11(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj3312B8 {
 u8 mPad0[0x38];
 u64 mUnk38;  // 0x38
 u8 mPad40[0x8];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x18];
 u64 mUnk68;  // 0x68
 u8 mPad70[0x284];
 u32 mUnk2F4;  // 0x2F4
 u8 mPad2F8[0x8E0];
 u64 mUnkBD8;  // 0xBD8
 u8 mPadBE0[0x8];
 u64 mUnkBE8;  // 0xBE8
 f32 mUnkBF0;  // 0xBF0
 u8 mPadBF4[0xC];
 f32 mUnkC00;  // 0xC00
 f32 mUnkC04;  // 0xC04
 u8 mPadC08[0x10];
 f32 mUnkC18;  // 0xC18
 f32 mUnkC1C;  // 0xC1C
 u8 mPadC20[0x14];
 u8 mUnkC34;  // 0xC34
 u8 mPadC35[0x47];
 u8 mUnkC7C;  // 0xC7C
 u8 mPadC7D[0x9B];
 u64 mUnkD18;  // 0xD18
 u8 mPadD20[0x8];
 u64 mUnkD28;  // 0xD28
};

void Init3312B8(Obj3312B8* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71003312B8
void Init3312B8(Obj3312B8* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(8) u8 frame[0x3A8];
 u64 m479;
 if ((u64)a2 == 0) {
  m479 = (u64)(u64)self;
 } else {
  u64 v0 = At<u64>(self, 0xC90);
  f64 v1 = G_71013BF340;
  At<void*>(self, 0xC90) = (u8*)v0 + 0x1;
  f64 v2 = At<f64>(a2, 0x190);
  [[gnu::nodebug]] f64 t0 = v2 * v1;
  f64 v3 = G_71013BF2F8;
  f64 t1 = t0 * v3;
  f64 t2 = t1 + 0.5;
  f64 v4 = G_71013BF328;
  u64 v5 = G_710182E500;
  f64 t3 = __builtin_floor(t2);
  At<u8>((void*)v5, 0x5A8) = 0x1;
  u64 v6 = G_7101831EC0;
  u64 v7 = G_7101831EC8;
  f64 t4 = t3 * v4;
  At<u64>(frame, 0x38) = v6;
  At<u64>(frame, 0x40) = v7;
  f32 t5 = (f32)t4;
  At<f32>((void*)v5, 0x5AC) = t5;
  __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  u32 v8 = self->mUnk2F4;
  u64 m431;
  if (v8 != 0) {
   u64 m53;  // cold
   if (v8 == 0x1u) {  // cold
    f32 v9 = self->mUnkC18;  // cold
    f32 v10 = self->mUnkC1C;  // cold
    u32 v11 = At<u32>((void*)v5, 0xCD4);  // cold
    u64 t10 = (u64)((u64)v11 << 3);  // cold
    f32 m4;  // cold
    f32 m5;  // cold
    f32 m6;  // cold
    f32 m7;  // cold
    if (v11 == 0) {  // cold
     m4 = f4;  // cold
     m5 = f5;  // cold
     m6 = f6;  // cold
     m7 = f7;  // cold
    } else {
     Fn_memcpy((u64)(u64)(frame + 0x2E4), (u8*)v5 + 0xCD8, t10);  // warm 1
     m4 = 0.0f;  // warm 1
     m5 = 0.0f;  // warm 1
     m6 = 0.0f;  // warm 1
     m7 = 0.0f;  // warm 1
    }
    At<f32>((void*)v5, 0xCD8) = v9;  // warm 1
    At<u32>((void*)v5, 0xCD4) = 0x1;  // warm 1
    u32 v12 = (u32)At<u16>((void*)v5, 0xCB8);  // warm 1
    At<f32>((void*)v5, 0xCDC) = v10;  // warm 1
    u32 t11 = (u32)(v12 | 0x100u);  // warm 1
    At<u16>((void*)v5, 0xCB8) = (u16)t11;  // warm 1
    u64 r1 = Fn_710033AF4C(self, a2, v5, (frame + 0x38));  // warm 1
    u64 m23;  // warm 1
    if (v11 == 0) {  // warm 1
     m23 = r1;  // warm 1
    } else {
     u64 t12 = (u64)(s32)v11;  // warm 1
     Fn_memcpy((u64)(u64)(frame + 0x58), (frame + 0x2E4), t10);  // warm 1
     u64 t13 = (u64)(t12 << 3);  // warm 1
     u64 r3 = Fn_memcpy((u64)((u64)v5 + 0xCD8), (frame + 0x58), t13);  // warm 1
     m23 = r3;  // warm 1
    }
    u32 v13 = (u32)At<u16>((void*)v5, 0xCB8);  // warm 1
    At<u32>((void*)v5, 0xCD4) = v11;  // warm 1
    u32 t14 = (u32)(v13 | 0x100u);  // warm 1
    At<u16>((void*)v5, 0xCB8) = (u16)t14;  // warm 1
    m53 = m23;  // warm 1
   } else {
    u64 m32;  // warm 1
    if (v8 != 0x2u) {  // warm 1
     m32 = (u64)(u64)self;  // warm 1
    } else {
     u64 r4 = Fn_710033AE9C(self, v5);  // warm 1
     m32 = r4;  // warm 1
    }
    m53 = m32;  // warm 1
   }
   m431 = m53;  // warm 1
  } else {
   u32 v14 = (u32)self->mUnkC7C;
   f32 v15 = self->mUnkC04;
   f32 v16 = self->mUnkC00;
   u32 v17 = At<u32>((void*)v5, 0xCD4);
   u32 v18 = G_7101825398;
   u64 t15 = (u64)((u64)v17 << 3);
   u32 t16 = (u32)(((u32)(v14 & 0x8u) == 0) ? 1 : 0);
   f32 t17 = v15 + -1.1920928955078125e-07f;
   At<u32>(frame, 0x34) = v18;
   G_7101825398 = t16;
   u32 v19 = (u32)self->mUnkC34;
   At<u64>(frame, 0x18) = (u64)v19;
   if (!(v17 == 0)) {
    Fn_memcpy((u64)(u64)(frame + 0x2E4), (u8*)v5 + 0xCD8, t15);
   }
   At<f32>((void*)v5, 0xCD8) = v16;
   At<f32>((void*)v5, 0xCDC) = t17;
   At<u32>((void*)v5, 0xCD4) = 0x1;
   u32 v20 = (u32)At<u16>((void*)v5, 0xCB8);
   u32 t18 = (u32)(v20 | 0x100u);
   At<u64>(frame, 0x20) = t15;
   At<u16>((void*)v5, 0xCB8) = (u16)t18;
   u64 v21 = At<u64>(a2, 0x168);
   u64 v22 = At<u64>(a2, 0xB0);
   u64 v23 = At<u64>((void*)v21, 0x18);
   u64 v24 = (u64)(s32)At<u32>((void*)v21, 0x10);
   u64 m105;
   u64 m126;
   if ((u32)v24 == 0) {
    m105 = v23;
    goto tail0;
   }
   {
    u64 t19 = (u64)(v24 << 3);
    u64 m98;
    u64 l0 = v23;
    u64 l1 = t19;
    for (;;) {
     u64 v25 = At<u64>((void*)l0, 0x0);
     if (v25 == 0) {
      goto tail1;
     } else {
      u32 v26 = (u32)At<u8>((void*)v25, 0x2C);
      if (v26 == 0) {
       goto tail1;
      } else {
       u64 v27 = At<u64>((void*)v25, 0x38);
       if (v27 != 0) {
        m105 = l0;
        goto tail0;
       } else {
        goto tail1;
       }
      }
     }
     tail1:;
     {
      u64 t20 = (u64)(l1 - 0x8ull);
      if (l1 != 0x8ull) {
       u64 nl0 = (u64)((u64)l0 + 0x8);
       u64 nl1 = t20;
       l0 = nl0;
       l1 = nl1;
       continue;
      } else {
       u64 v28 = At<u64>(a2, 0x170);
       u64 v29 = At<u64>((void*)v28, 0x18);
       u64 v30 = (u64)(s32)At<u32>((void*)v28, 0x10);
       u64 t21 = (u64)&((u64*)(v29))[v30];
       u64 m97;
       if ((u32)v30 != 0) {
        u64 t22 = (u64)(v30 << 3);  // warm 1
        u64 m93;  // warm 1
        u64 l2 = t22;  // warm 1
        u64 l3 = v29;  // warm 1
        for (;;) {  // warm 1
         u64 v31 = At<u64>((void*)l3, 0x0);  // warm 1
         if (v31 == 0) {  // warm 1
          goto tail4;  // warm 1
         } else {
          u32 v32 = (u32)At<u8>((void*)v31, 0x2C);  // warm 1
          if (v32 == 0) {  // warm 1
           goto tail4;  // warm 1
          } else {
           u64 v33 = At<u64>((void*)v31, 0x38);  // warm 1
           if (v33 != 0) {  // warm 1
            m93 = l3;  // warm 1
            break;
           } else {
            goto tail4;  // warm 1
           }
          }
         }
         tail4:;
         {
          u64 t23 = (u64)(l2 - 0x8ull);  // warm 1
          if (l2 != 0x8ull) {  // warm 1
           u64 nl2 = t23;  // warm 1
           u64 nl3 = (u64)((u64)l3 + 0x8);  // warm 1
           l2 = nl2;  // warm 1
           l3 = nl3;  // warm 1
           continue;
          } else {
           m93 = t21;  // warm 1
           break;
          }
         }
        }
        m97 = m93;  // warm 1
       } else {
        m97 = v29;
       }
       u64 t24 = (u64)((m97 == t21) ? v21 : v28);
       m98 = t24;
       break;
      }
     }
    }
    m126 = m98;
    goto tail7;
   }
   tail0:;
   {
    u64 t25 = (u64)&((u64*)(v23))[v24];
    u64 m119;
    if (m105 == t25) {
     u64 v34 = At<u64>(a2, 0x170);
     u64 v35 = At<u64>((void*)v34, 0x18);
     u64 v36 = (u64)(s32)At<u32>((void*)v34, 0x10);
     u64 t26 = (u64)(v35 + (v36 << 3));
     u64 m118;
     if ((u32)v36 != 0) {
      u64 t27 = (u64)(v36 << 3);  // warm 1
      u64 m114;  // warm 1
      u64 l4 = t27;  // warm 1
      u64 l5 = v35;  // warm 1
      for (;;) {  // warm 1
       u64 v37 = At<u64>((void*)l5, 0x0);  // warm 1
       if (v37 == 0) {  // warm 1
        goto tail8;  // warm 1
       } else {
        u32 v38 = (u32)At<u8>((void*)v37, 0x2C);  // warm 1
        if (v38 == 0) {  // warm 1
         goto tail8;  // warm 1
        } else {
         u64 v39 = At<u64>((void*)v37, 0x38);  // warm 1
         if (v39 != 0) {  // warm 1
          m114 = l5;  // warm 1
          break;
         } else {
          goto tail8;  // warm 1
         }
        }
       }
       tail8:;
       {
        u64 t28 = (u64)(l4 - 0x8ull);  // warm 1
        if (l4 != 0x8ull) {  // warm 1
         u64 nl4 = t28;  // warm 1
         u64 nl5 = (u64)((u64)l5 + 0x8);  // warm 1
         l4 = nl4;  // warm 1
         l5 = nl5;  // warm 1
         continue;
        } else {
         m114 = t26;  // warm 1
         break;
        }
       }
      }
      m118 = m114;  // warm 1
     } else {
      m118 = v35;
     }
     u64 t29 = (u64)((m118 == t26) ? v21 : v34);
     m119 = t29;
    } else {
     m119 = v21;
    }
    m126 = m119;
   }
   tail7:;
   u64 v40 = At<u64>((void*)m126, 0x0);
   u64 v41 = At<u64>((void*)v40, 0x40);
   u64 r6 = ((u64 (*)(u64, f32, f32, f32, f32))v41)(m126, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
   u32 t30 = (u32)((u32)r6 & 0x1u);
   u64 v42 = At<u64>(frame, 0x38);
   u64 t31 = (u64)((u8*)v22) + 0x1087ull;
   At<u8>((void*)t31, 0x0) = (u8)t30;
   u64 v43 = At<u64>((void*)v42, 0x0);
   u64 v44 = At<u64>((void*)v43, 0x28);
   new ((frame + 0x2D0)) Result(((Result (*)(u64))v44)(v42));
   u64 v45 = At<u64>(frame, 0x2D0);
   At<u64>(frame, 0x28) = (u64)v17;
   At<void*>(frame, 0x10) = (u8*)v5 + 0xCD8;
   u32 v46 = At<u32>((void*)v45, 0x14);
   u32 v47 = At<u32>((void*)v45, 0x18);
   u64 v48 = self->mUnkD18;
   At<u32>(frame, 0x8) = v47;
   At<u32>(frame, 0xC) = v46;
   u32 m154;
   u64 m155;
   if (v48 == 0) {
    goto tail11;  // warm 1
   }
   {
    u64 v49 = self->mUnkD28;
    u32 m146;
    u64 m147;
    if (v49 == 0) {
     goto tail11;  // warm 1
    }
    {
     u32 v50 = (u32)At<u8>((void*)v48, 0x13C);
     u64 m133;
     u64 m139;
     if (v50 == 0x2u) {
      m133 = 0x1;
      goto tail13;
     } else {
      if (v50 != 0x1u) {
       goto tail12;  // warm 1
      } else {
       m133 = 0x0;
       goto tail13;
      }
     }
     tail13:;
     {
      v4f t32 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
      u32 v51 = (u32)G_710182E4C8;
      u64 t33 = (u64)(v49 + (u64)(u64)(u32)(u32)m133 * (u64)(u64)(u32)0x250u);
      u64 t34 = (u64)(t33 + 0x220ull);
      u64 t35 = (u64)(t33 + 0x228ull);
      u64 t36 = (u64)((v51 == 0x1u) ? t34 : t35);
      f32 v52 = At<f32>((void*)t36, 0x0);
      v4f t37 = vsetq_lane_f32(v52, t32, 0);
      v4f t38 = vcombine_f32(vrecpe_f32(vget_low_f32(t37)), vdup_n_f32(0));
      v4f t39 = vcombine_f32(vrecps_f32(vget_low_f32(t38), vget_low_f32(t37)), vdup_n_f32(0));
      v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t39)), vdup_n_f32(0));
      v4f t41 = vcombine_f32(vrecps_f32(vget_low_f32(t40), vget_low_f32(t37)), vdup_n_f32(0));
      v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t41)), vdup_n_f32(0));
      f32 t43 = (f32)(s32)v46;
      f32 t44 = t43 * vgetq_lane_f32(t42, 0);
      u32 t45 = (u32)(t44 != t44 ? 0 : t44 <= 0.0 ? (u32)0 : t44 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t44);
      f32 t46 = (f32)(s32)v47;
      f32 t47 = t46 * vgetq_lane_f32(t42, 0);
      u32 t48 = (u32)((t45 > 0x1u) ? t45 : 0x0u + 1);
      u32 t49 = (u32)(t47 != t47 ? 0 : t47 <= 0.0 ? (u32)0 : t47 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t47);
      u32 t50 = (u32)((t49 > 0x1u) ? t49 : 0x0u + 1);
      u64 t51 = (u64)((u64)t48 | ((u64)t50 << 32));
      m139 = t51;
     }
     m146 = 0x0;
     m147 = m139;
     goto tail15;
    }
    tail12:;
    {
     m146 = 0x1;
     m147 = 0x0;
    }
    tail15:;
    m154 = m146;
    m155 = m147;
    goto tail16;
   }
   tail11:;
   {
    m154 = 0x1;
    m155 = 0x0;
   }
   tail16:;
   u64 v53 = (u64)(s32)At<u32>(a2, 0xD8);
   f32 v54 = G_7101825390;
   if (!((u32)v53 == 0)) {
    u64 v55 = At<u64>(a2, 0xE0);
    u64 t52 = (u64)(v53 << 4);
    u64 l6 = (u64)((u64)v55 + 0x8);
    u64 l7 = t52;
    for (;;) {
     u32 v56 = (u32)At<u16>((void*)l6, -0x8);
     if (v56 == 0xFu) {
      u64 v57 = At<u64>((void*)l6, 0x0);  // warm 1
      u64 v58 = At<u64>((void*)v57, 0x0);  // warm 1
      if (v58 == 0) {  // warm 1
       break;
      } else {
       u64 l8 = v58;  // warm 1
       for (;;) {  // warm 1
        u32 v59 = (u32)At<u8>((void*)l8, 0x2C);  // warm 1
        if (v59 != 0) {  // warm 1
         u64 v60 = At<u64>((void*)l8, 0x34);  // warm 1
         u64 v61 = At<u64>((void*)l8, 0x3C);  // warm 1
         u64 v62 = At<u64>((void*)l8, 0x44);  // warm 1
         u64 v63 = At<u64>((void*)l8, 0x4C);  // warm 1
         At<u64>(self, 0xBE0) = v62;  // warm 1
         self->mUnkBE8 = v63;  // warm 1
         u32 t53 = (u32)((u32)v60 & 0xFFu);  // warm 1
         At<u64>(self, 0xBD0) = v60;  // warm 1
         self->mUnkBD8 = v61;  // warm 1
         void* m160;  // warm 1
         if (t53 != 0x2u) {  // warm 1
          if (t53 != 0x1u) {  // warm 1
           break;
          } else {
           f32 v64 = At<f32>(self, 0xBE4);  // warm 1
           f32 v65 = G_71013BEC6C;  // warm 1
           f32 t54 = v65 - v64;  // warm 1
           f32 t55 = (t54 >= 0.0f) ? v65 : v64;  // warm 1
           f32 t56 = t55 + -1.0f;  // warm 1
           f32 t57 = (t56 >= 0.0f) ? 1.0f : t55;  // warm 1
           At<f32>(self, 0xBE4) = t57;  // warm 1
           m160 = (u8*)self + 0xBE0;  // warm 1
           goto tail17;  // warm 1
          }
         } else {
          m160 = (u8*)self + 0xBD8;  // warm 1
          goto tail17;  // warm 1
         }
         tail17:;
         {
          f32 v66 = At<f32>((void*)m160, 0x0);  // warm 1
          f32 v67 = G_71013BEC6C;  // warm 1
          f32 t58 = v67 - v66;  // warm 1
          f32 t59 = (t58 >= 0.0f) ? v67 : v66;  // warm 1
          f32 t60 = t59 + -1.0f;  // warm 1
          f32 t61 = (t60 >= 0.0f) ? 1.0f : t59;  // warm 1
          At<f32>((void*)m160, 0x0) = t61;  // warm 1
          break;
         }
        } else {
         u64 v68 = At<u64>((void*)l8, 0x10);  // warm 1
         if (v68 != 0) {  // warm 1
          l8 = v68;  // warm 1
          continue;
         } else {
          break;
         }
        }
       }
       break;
      }
     } else {
      u64 t62 = (u64)(l7 - 0x10ull);
      if (l7 != 0x10ull) {
       u64 nl6 = (u64)((u64)l6 + 0x10);
       u64 nl7 = t62;
       l6 = nl6;
       l7 = nl7;
       continue;
      } else {
       break;
      }
     }
    }
   }
   f32 t63 = (f32)__builtin_bit_cast(u32, v54);
   At<u8>(frame, 0x4C) = 0x0;
   u32 v69 = At<u32>(a1, 0x58);
   u64 m201;
   if (v69 < 0x3u) {
    m201 = v48;
   } else {
    u64 v70 = At<u64>(a1, 0x68);
    At<void*>(frame, 0x308) = (u8*)a1 + 0x58;
    At<u64>(frame, 0x310) = 0x0;
    At<void*>(frame, 0x58) = (u8*)a1 + 0x58;
    At<u64>(frame, 0x60) = v70;
    u64 r8 = Fn_7100115878((frame + 0x308), (frame + 0x58));
    u64 t64 = (u64)((u64)((u64)a1 + 0x68) - v70);
    f32 v71 = At<f32>((void*)v70, 0x0);
    u64 t65 = (u64)(((s64)t64 > (s64)0x4ull) ? 0x4ull : 0xFFFFFFFFFFFFFFF8ull);
    u64 v72 = At<u64>(a1, 0x70);
    u64 t66 = (u64)(v70 + t65);
    f32 m185;
    if ((u8*)v72 == (u8*)t66) {
     m185 = v71;
    } else {
     f32 m182;
     f32 l9 = v71;
     u64 l10 = t66;
     for (;;) {
      f32 v73 = At<f32>((void*)l10, 0x0);
      f32 t67 = l9 + v73;
      u64 t68 = (u64)(((u64)((u64)l10 + 0x4) == (u64)((u64)a1 + 0x68)) ? (u64)((u64)a1 + 0x5C) : (u64)((u64)l10 + 0x4));
      if (t68 != v72) {
       f32 nl9 = t67;
       u64 nl10 = t68;
       l9 = nl9;
       l10 = nl10;
       continue;
      } else {
       m182 = t67;
       break;
      }
     }
     m185 = m182;
    }
    f32 t69 = (f32)(s64)r8;
    u64 v74 = self->mUnkD18;
    f32 t70 = m185 / t69;
    At<u8>(frame, 0x4C) = 0x1;
    f32 t71 = t70 * 1000.0f;
    At<f32>(frame, 0x48) = t71;
    m201 = v74;
   }
   f32 t72 = t63 / 60.0f;
   u64 v75 = self->mUnkD28;
   u32 m206;
   if (m201 == 0) {
    m206 = 0x0;
   } else {
    u32 m204;
    if (v75 == 0) {
     m204 = 0x0;
    } else {
     u32 v76 = (u32)At<u8>((void*)m201, 0x13C);
     u32 t73 = (u32)(v76 - 0x1u);
     u32 t74 = (u32)((t73 < 0x2u) ? 1 : 0);
     m204 = t74;
    }
    m206 = m204;
   }
   u32 t75 = (u32)((v75 != 0x0ull) ? 1 : 0);
   f32 t76 = ((u32)(t75 & m206) != 0) ? 20.0f : 1.0f;
   Fn_Init331D68((u8*)self + 0xBD0, (frame + 0x48), t72, t76);
   f32 v77 = self->mUnkBF0;
   u32 v78 = (u32)At<u8>(self, 0xBD0);
   f32 m207;
   if (v78 == 0) {
    f32 t77 = v77 + -1.0f;  // warm 1
    f32 v79 = G_71013BEEAC;  // warm 1
    f32 t78 = __builtin_fabsf(t77);  // warm 1
    f32 t79 = (!(t78 < v79)) ? v77 : 1.0f;  // warm 1
    m207 = t79;  // warm 1
   } else {
    m207 = v77;
   }
   f32 t80 = m207 + -1.0f;
   f32 v80 = G_71013BEEAC;
   f32 t81 = __builtin_fabsf(t80);
   u64 m246;
   u64 m247;
   if (!(t81 < v80)) {
    f32 m210;
    if (!(m207 > 0.0f)) {
     m210 = 0.0f;  // warm 1
    } else {
     v4f t82 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
     f64 v81 = G_71013BF2E0;
     v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m207, vdupq_n_f32(0), 0), 0), t82, 0);
     v4f t84 = vcombine_f32(vget_low_f32(vmaxq_f32(t83, vreinterpretq_f32_f64(vsetq_lane_f64(v81, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t85 = vcombine_f32(vrsqrte_f32(vget_low_f32(t84)), vdup_n_f32(0));
     v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
     v4f t87 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
     v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
     v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
     v4f t90 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t89)), vdup_n_f32(0));
     v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
     f32 t92 = m207 * vgetq_lane_f32(t91, 0);
     m210 = t92;
    }
    u32 v82 = At<u32>(frame, 0x8);
    f32 t93 = (f32)(u32)v82;
    u32 v83 = At<u32>(frame, 0xC);
    f32 t94 = (f32)(u32)v83;
    f32 t95 = m210 * t93;
    f32 t96 = t94 / t93;
    u32 t97 = (u32)(__builtin_ceilf(t95) != __builtin_ceilf(t95) ? 0 : __builtin_ceilf(t95) <= 0.0 ? (u32)0 : __builtin_ceilf(t95) >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)__builtin_ceilf(t95));
    u32 t98 = (u32)(t97 + 0x3u);
    u32 t99 = (u32)(t98 & 0xFFFFFFFCu);
    f32 t100 = (f32)(u32)t99;
    f32 t101 = t96 * t100;
    u32 t102 = (u32)(t101 != t101 ? 0 : t101 <= 0.0 ? (u32)0 : t101 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t101);
    u32 t103 = (u32)(t102 + 0x3u);
    u32 t104 = (u32)(t103 & 0xFFFFFFFCu);
    if (!(((m154 >> 0) & 1) != 0)) {
     u64 t105 = (u64)(m155 >> 32);
     u32 t106 = (u32)(((s32)(u32)m155 < (s32)t104) ? (u32)m155 : t104);
     u32 t107 = (u32)(((s32)(u32)t105 < (s32)t99) ? (u32)t105 : t99);
     m246 = (u64)t106;
     m247 = (u64)t107;
     goto tail19;
    }
    u64 t108 = (u64)((u64)t104 | ((u64)t99 << 32));
    u64 v84 = self->mUnk68;
    u64 v85 = At<u64>(frame, 0x2D0);
    if (!(v84 == v85)) {
     At<u64>(frame, 0x58) = 0x1;
     At<u32>(frame, 0x60) = 0x1;
     u64 v86 = At<u64>(frame, 0x2D8);
     At<u64>(frame, 0x68) = v85;
     At<u64>(frame, 0x70) = v86;
     __atomic_add_fetch((u32*)((u8*)v86 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     Fn_memset((frame + 0x78), 0x0, 0x240);
     At<void*>(frame, 0x80) = G_7101825338;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     At<u32>(frame, 0x88) = 0x0;
     At<u32>(frame, 0x190) = 0x0;
     At<u64>(frame, 0x198) = 0x0;
     At<void*>(frame, 0x1A0) = G_7101825338;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     At<u32>(frame, 0x1A8) = 0x0;
     At<u32>(frame, 0x2B0) = 0x0;
     At<u64>(frame, 0x2B8) = 0x0;
     At<void*>(frame, 0x2C0) = G_7101825338;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     At<u32>(frame, 0x2C8) = 0x0;
     Fn_71003321BC((u8*)self + 0x58, (frame + 0x58));
     Fn_7100332000((frame + 0x58));
    }
    At<u64>(frame, 0x58) = t108;
    At<u64>(frame, 0x60) = 0x100000001;
    Fn_7100134850((u8*)self + 0x58, (frame + 0x58), (frame + 0x2D0));
   } else {
    if (!(((m154 >> 0) & 1) != 0)) {
     u64 t125 = (u64)(m155 >> 32);
     m246 = m155;
     m247 = t125;
     goto tail19;
    }
   }
   goto tail20;
   tail19:;
   {
    u64 t126 = (u64)((u64)(u32)m246 | (m247 << 32));
    u64 v87 = self->mUnk68;
    u64 v88 = At<u64>(frame, 0x2D0);
    if (!(v87 == v88)) {
     At<u64>(frame, 0x58) = 0x1;
     At<u32>(frame, 0x60) = 0x1;
     u64 v89 = At<u64>(frame, 0x2D8);
     At<u64>(frame, 0x68) = v88;
     At<u64>(frame, 0x70) = v89;
     __atomic_add_fetch((u32*)((u8*)v89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     Fn_memset((frame + 0x78), 0x0, 0x240);
     At<void*>(frame, 0x80) = G_7101825338;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     At<u32>(frame, 0x88) = 0x0;
     At<u32>(frame, 0x190) = 0x0;
     At<u64>(frame, 0x198) = 0x0;
     At<void*>(frame, 0x1A0) = G_7101825338;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     At<u32>(frame, 0x1A8) = 0x0;
     At<u32>(frame, 0x2B0) = 0x0;
     At<u64>(frame, 0x2B8) = 0x0;
     At<void*>(frame, 0x2C0) = G_7101825338;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     At<u32>(frame, 0x2C8) = 0x0;
     Fn_71003321BC((u8*)self + 0x58, (frame + 0x58));
     Fn_7100332000((frame + 0x58));
    }
    At<u64>(frame, 0x58) = t126;
    At<u64>(frame, 0x60) = 0x100000001;
    Fn_7100134850((u8*)self + 0x58, (frame + 0x58), (frame + 0x2D0));
   }
   tail20:;
   At<u64>(frame, 0x58) = 0x38400000640;
   u64 v90 = At<u64>(frame, 0x2D0);
   u32 v91 = At<u32>((void*)v90, 0x14);
   u32 v92 = At<u32>((void*)v90, 0x18);
   At<u64>(frame, 0x6C) = 0x1E00000001;
   At<u32>(frame, 0x74) = 0x1;
   At<u8>(frame, 0x78) = 0x0;
   At<u32>(frame, 0x68) = v92;
   At<u32>(frame, 0x60) = 0x1;
   At<u32>(frame, 0x64) = v91;
   u32 v93 = (u32)G_7101832938;
   if (v93 == 0) {
    goto tail21;  // warm 1
   }
   {
    At<u64>(frame, 0x48) = 0x0;
    At<void*>(frame, 0x50) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_nn_os(G_7101832918);
    At<u64>(frame, 0x308) = 0x0;
    At<u64>(frame, 0x310) = 0x0;
    u64 r19 = Fn_7100134470(G_7101832908, (frame + 0x58), (frame + 0x48), (frame + 0x308));
    Fn_nn_os_11(G_7101832918);
    if ((((u32)r19 >> 0) & 1) == 0) {
     u64 v94 = At<u64>(frame, 0x50);  // warm 1
     u32 m280;  // warm 1
     u32 t148 = __atomic_sub_fetch((u32*)((u8*)v94 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
     m280 = t148;  // warm 1
     if ((s32)m280 <= (s32)0x0u) {  // warm 1
      u64 v95 = At<u64>(frame, 0x50);  // warm 1
      u64 v96 = At<u64>((void*)v95, 0x0);  // warm 1
      u64 v97 = At<u64>((void*)v96, 0x8);  // warm 1
      ((void (*)(u64))v97)(v95);  // warm 1
     }
     goto tail21;  // warm 1
    }
    goto tail22;
   }
   tail21:;
   {
    At<u64>(frame, 0x48) = 0x0;
    At<void*>(frame, 0x50) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   }
   tail22:;
   u64 v98 = At<u64>(frame, 0x48);
   u64 v99 = At<u64>(frame, 0x28);
   u64 m338;
   u64 m352;
   if (v98 == 0) {
    u64 v100 = self->mUnk38;  // warm 1
    m338 = v100;  // warm 1
    goto tail23;  // warm 1
   }
   {
    u64 v101 = At<u64>((void*)v98, 0x14);
    At<u64>((void*)v5, 0x618) = v101;
    u32 v102 = At<u32>((void*)v98, 0x14);
    u32 v103 = At<u32>((void*)v98, 0x18);
    u64 v104 = G_7101831EC0;
    u64 v105 = G_7101831EC8;
    __atomic_add_fetch((u32*)((u8*)v105 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v106 = At<u32>((void*)v104, 0x14);
    u32 v107 = At<u32>((void*)v104, 0x18);
    u32 v108 = At<u32>((void*)v104, 0xC);
    u32 v109 = At<u32>((void*)v104, 0x10);
    u32 t159 = (u32)(v106 - v108);
    u32 t160 = (u32)(v107 - v109);
    u32 t161 = (u32)(((t159 == v102) ? t160 != v103 : 1) ? 1 : 0);
    u32 m319;
    u32 t163 = __atomic_sub_fetch((u32*)((u8*)v105 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m319 = t163;
    if ((s32)m319 <= (s32)0x0u) {
     u64 v110 = At<u64>((void*)v105, 0x0);  // warm 1
     u64 v111 = At<u64>((void*)v110, 0x8);  // warm 1
     ((void (*)(u64, f32, f32, f32))v111)(v105, JUNK_S(0), JUNK_S(1), JUNK_S(2));  // warm 1
    }
    if (!(t161 == 0)) {
     u32 v112 = (u32)At<u8>((void*)v5, 0x620);
     u32 t166 = (u32)(v112 | 0x1u);
     At<u8>((void*)v5, 0x620) = (u8)t166;
    }
    u64 v113 = At<u64>(frame, 0x48);
    u64 v114 = self->mUnk38;
    if (v113 == 0) {
     m338 = v114;  // warm 1
     goto tail23;  // warm 1
    }
    At<void*>(frame, 0x58) = (frame + 0x48);
    At<u64>(frame, 0x60) = 0x1;
    m352 = v114;
    goto tail24;
   }
   tail23:;
   {
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    m352 = m338;
   }
   tail24:;
   u64 v115 = At<u64>((void*)m352, 0x0);
   u64 v116 = At<u64>((void*)v115, 0x10);
   ((void (*)(u64, void*, void*, f32, f32, f32))v116)(m352, (frame + 0x58), (frame + 0x2D0), JUNK_S(0), JUNK_S(1), JUNK_S(2));
   u64 v117 = At<u64>(frame, 0x18);
   u64 t167 = (u64)(s32)(u32)v99;
   Fn_71003323E4(self, a2, v5, (u8*)self + 0x38, (frame + 0x38), v117);
   u64 v118 = self->mUnk38;
   At<u64>(frame, 0x58) = 0x0;
   At<u64>(frame, 0x60) = 0x0;
   At<u64>(frame, 0x308) = 0x0;
   At<void*>(frame, 0x310) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v119 = At<u64>((void*)v118, 0x0);
   u64 v120 = At<u64>((void*)v119, 0x10);
   ((void (*)(u64, void*, void*))v120)(v118, (frame + 0x58), (frame + 0x308));
   u64 v121 = At<u64>(frame, 0x310);
   u32 m365;
   u32 t173 = __atomic_sub_fetch((u32*)((u8*)v121 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m365 = t173;
   if ((s32)m365 <= (s32)0x0u) {
    u64 v122 = At<u64>(frame, 0x310);  // warm 1
    u64 v123 = At<u64>((void*)v122, 0x0);  // warm 1
    u64 v124 = At<u64>((void*)v123, 0x8);  // warm 1
    ((void (*)(u64))v124)(v122);  // warm 1
   }
   u64 v125 = self->mUnk48;
   At<u64>(frame, 0x58) = 0x0;
   At<u64>(frame, 0x60) = 0x0;
   At<u64>(frame, 0x308) = 0x0;
   At<void*>(frame, 0x310) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v126 = At<u64>((void*)v125, 0x0);
   u64 v127 = At<u64>((void*)v126, 0x10);
   u64 r27 = ((u64 (*)(u64, void*, void*))v127)(v125, (frame + 0x58), (frame + 0x308));
   u64 v128 = At<u64>(frame, 0x310);
   u32 m378;
   u32 t181 = __atomic_sub_fetch((u32*)((u8*)v128 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m378 = t181;
   u64 v129 = At<u64>(frame, 0x20);
   u64 m383;
   if ((s32)m378 <= (s32)0x0u) {
    u64 v130 = At<u64>(frame, 0x310);  // warm 1
    u64 v131 = At<u64>((void*)v130, 0x0);  // warm 1
    u64 v132 = At<u64>((void*)v131, 0x8);  // warm 1
    u64 r28 = ((u64 (*)(u64))v132)(v130);  // warm 1
    m383 = r28;  // warm 1
   } else {
    m383 = r27;
   }
   u64 v133 = At<u64>(frame, 0x50);
   u32 m389;
   u32 t185 = __atomic_sub_fetch((u32*)((u8*)v133 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m389 = t185;
   u64 m394;
   if ((s32)m389 <= (s32)0x0u) {
    u64 v134 = At<u64>(frame, 0x50);  // warm 1
    u64 v135 = At<u64>((void*)v134, 0x0);  // warm 1
    u64 v136 = At<u64>((void*)v135, 0x8);  // warm 1
    u64 r29 = ((u64 (*)(u64))v136)(v134);  // warm 1
    m394 = r29;  // warm 1
   } else {
    m394 = m383;
   }
   u64 v137 = At<u64>(frame, 0x2D8);
   u32 m400;
   u32 t189 = __atomic_sub_fetch((u32*)((u8*)v137 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m400 = t189;
   u64 m405;
   if ((s32)m400 <= (s32)0x0u) {
    u64 v138 = At<u64>(frame, 0x2D8);  // warm 1
    u64 v139 = At<u64>((void*)v138, 0x0);  // warm 1
    u64 v140 = At<u64>((void*)v139, 0x8);  // warm 1
    u64 r30 = ((u64 (*)(u64))v140)(v138);  // warm 1
    m405 = r30;  // warm 1
   } else {
    m405 = m394;
   }
   u64 m414;
   if ((u32)v99 == 0) {
    m414 = m405;
   } else {
    Fn_memcpy((u64)(u64)(frame + 0x58), (frame + 0x2E4), v129);
    u64 v141 = At<u64>(frame, 0x10);
    u64 t192 = (u64)(t167 << 3);
    u64 r32 = Fn_memcpy(v141, (frame + 0x58), t192);
    m414 = r32;
   }
   u32 v142 = (u32)At<u16>((void*)v5, 0xCB8);
   At<u32>((void*)v5, 0xCD4) = (u32)v99;
   u32 t193 = (u32)(v142 | 0x100u);
   At<u16>((void*)v5, 0xCB8) = (u16)t193;
   u32 v143 = At<u32>(frame, 0x34);
   G_7101825398 = v143;
   m431 = m414;
  }
  u64 v144 = At<u64>(frame, 0x40);
  u32 m451;
  u32 t195 = __atomic_sub_fetch((u32*)((u8*)v144 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m451 = t195;
  u64 m460;
  if ((s32)m451 <= (s32)0x0u) {
   u64 v145 = At<u64>(frame, 0x40);  // warm 1
   u64 v146 = At<u64>((void*)v145, 0x0);  // warm 1
   u64 v147 = At<u64>((void*)v146, 0x8);  // warm 1
   u64 r33 = ((u64 (*)(u64, f32, f32, f32, f32))v147)(v145, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // warm 1
   m460 = r33;  // warm 1
  } else {
   m460 = m431;
  }
  m479 = m460;
 }

}
