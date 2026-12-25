// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

struct Floats2f {
 f32 f0, f1;
};

struct Floats3f {
 f32 f0, f1, f2;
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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern const u32 G_71013BFACC __asm__("g_71013BFACC");
extern u8 G_71013CFAEA[] __asm__("g_71013CFAEA");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_71001ED608(u64, u64, void*, f32, f32) __asm__("Fn_71001ED608") NOCAPTURE;
u64 Fn_7100257228(u64) __asm__("Fn_7100257228");
Floats3f Fn_71003BF77C(u64) __asm__("Fn_71003BF77C");
Floats2f Fn_710040FE90(u64, u64, f32) __asm__("Fn_710040FE90");
u64 Fn_71004CFBE4(void*, u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_71004CFBE4");
u64 Fn_71004CFD28(void*, u64, u64, u64, f32) __asm__("Fn_71004CFD28");
Result Fn_71004CFF20(u64, void*, void*) __asm__("Fn_71004CFF20") NOCAPTURE;
u64 Fn_71004CFFB0(void*, u64, void*, f32) __asm__("Fn_71004CFFB0");
u64 Fn_71004D0160(void*, u64, void*, u64, f32, f32, f32, f32) __asm__("Fn_71004D0160");
void Fn_71004D0B5C(u64, void*, f32) __asm__("Fn_71004D0B5C");
u64 Fn_71004D0C18(void*, u64, u64, void*, f32) __asm__("Fn_71004D0C18");
u64 Fn_71004D1088(void*, u64, void*, u64, f32) __asm__("Fn_71004D1088");
u64 Fn_71004D1A7C(void*, u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_71004D1A7C");
u64 Fn_CallPtrDelegate(u64) __asm__("_Z15CallPtrDelegateP16PtrDelegateOwner");
u64 Fn_DirtyVec3Owner_SetVecD4(void*, void*) __asm__("_ZN14DirtyVec3Owner8SetVecD4ERK5Vec3f") NOCAPTURE;
u64 Fn_FindEntityRecord556F30(u64, u64) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
Floats3f Fn_SafeNormalized(void*, u64) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;

struct Obj4CF060 {
 u32 mUnk00;  // 0x00
 u8 mPad4[0x4];
 u32 mUnk08;  // 0x08
 u8 mPadC[0x88];
 f32 mUnk94;  // 0x94
 f32 mUnk98;  // 0x98
 f32 mUnk9C;  // 0x9C
 u8 mPadA0[0x44];
 u32 mUnkE4;  // 0xE4
 u8 mPadE8[0xA0];
 u64 mUnk188;  // 0x188
 u8 mPad190[0x40];
 u64 mUnk1D0;  // 0x1D0
 u8 mPad1D8[0x40];
 u64 mUnk218;  // 0x218
 u8 mPad220[0x40];
 u64 mUnk260;  // 0x260
 u8 mPad268[0x118];
 u64 mUnk380;  // 0x380
 u64 mUnk388;  // 0x388
 u8 mPad390[0x4];
 u32 mUnk394;  // 0x394
 u8 mPad398[0x5];
 u8 mUnk39D;  // 0x39D
 u8 mUnk39E;  // 0x39E
 u8 mPad39F[0x1];
 u8 mUnk3A0;  // 0x3A0
 u8 mUnk3A1;  // 0x3A1
 u8 mUnk3A2;  // 0x3A2
};

void Init4CF060(Obj4CF060* self, u64 a1, u32 a2, u8* a3, f32 f0);

// 0x71004CF060
void Init4CF060(Obj4CF060* self, u64 a1, u32 a2, u8* a3, f32 f0) {
 alignas(4) u8 loc4[0x1C];
 self->mUnk39E = 0x0;
 u64 v0 = At<u64>(a3, 0x0);
 u64 v1 = At<u64>((void*)v0, 0x8);
 u32 v2 = (u32)At<u16>((void*)v1, 0x14);
 u64 t0 = (u64)(v1 + (u64)v2);
 u32 v3 = (u32)At<u8>((void*)t0, 0x1D);
 u32 v4 = self->mUnk00;
 u32 m0;
 if (v3 != 0) {
  if (!(v4 == 0x5u)) {
   self->mUnk08 = v4;
   m0 = 0x5;
   goto tail0;
  }
 } else {
  if (v4 == 0x5u) {
   u32 v5 = self->mUnk08;
   m0 = v5;
   goto tail0;
  }
 }
 goto tail1;
 tail0:;
 {
  self->mUnk00 = m0;
 }
 tail1:;
 u64 v6 = self->mUnk380;
 u64 m168;
 if (v6 == 0) {
  u64 v7 = At<u64>(a3, 0x0);
  new ((loc4 + 0xC)) Result(Fn_71004CFF20(v7, (u8*)a3 + 0x8, (u8*)a3 + 0x158));
  u64 v8 = self->mUnk380;
  u64 v9 = At<u64>(loc4, 0xC);
  u64 m20;
  if ((u8*)v8 == (u8*)v9) {
   m20 = 0x0;
  } else {
   u64 v10 = self->mUnk388;
   u32 m3;
   for (;;) {
    u32 t1 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
    u32 t2 = (u32)(t1 - 0x1u);
    u32 t3 = t1;
    u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
    if (t4 != 0) {
     continue;
    } else {
     m3 = t2;
     break;
    }
   }
   u64 m9;
   if ((s32)m3 <= (s32)0x0u) {
    u64 v11 = self->mUnk388;
    u64 v12 = At<u64>((void*)v11, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x8);
    Pair2 p1 = ((Pair2 (*)(u64))v13)(v11);
    u64 y1 = p1.y;
    m9 = y1;
   } else {
    m9 = 0x0;
   }
   u64 v14 = At<u64>(loc4, 0xC);
   u64 v15 = At<u64>(loc4, 0x14);
   self->mUnk380 = v14;
   self->mUnk388 = v15;
   At<u64>(loc4, 0xC) = 0x0;
   At<void*>(loc4, 0x14) = G_7101825338;
   for (;;) {
    u32 t5 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
    u32 t6 = (u32)(t5 + 0x1u);
    u32 t7 = t5;
    u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
    if (t8 != 0) {
     continue;
    } else {
     break;
    }
   }
   m20 = m9;
  }
  u64 v16 = At<u64>(loc4, 0x14);
  u32 m26;
  for (;;) {
   u32 t9 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
   u32 t10 = (u32)(t9 - 0x1u);
   u32 t11 = t9;
   u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
   if (t12 != 0) {
    continue;
   } else {
    m26 = t10;
    break;
   }
  }
  u64 m32;
  if ((s32)m26 > (s32)0x0u) {
   m32 = m20;
  } else {
   u64 v17 = At<u64>(loc4, 0x14);
   u64 v18 = At<u64>((void*)v17, 0x0);
   u64 v19 = At<u64>((void*)v18, 0x8);
   Pair2 p2 = ((Pair2 (*)(u64))v19)(v17);
   u64 y2 = p2.y;
   m32 = y2;
  }
  m168 = m32;
 } else {
  u32 v20 = At<u32>(a3, 0x8);
  At<u32>((void*)v6, 0x8) = v20;
  if (!((u8*)v6 == (u8*)a3)) {
   u32 v21 = (u32)At<u8>(a3, 0x54);
   if (v21 == 0) {
    At<u8>((void*)v6, 0x54) = 0x0;
   } else {
    u32 v22 = (u32)At<u8>((void*)v6, 0x54);
    u32 v23 = At<u32>(a3, 0xC);
    At<u32>((void*)v6, 0xC) = v23;
    if (v22 != 0) {
     u64 v24 = (u64)(s32)At<u32>(a3, 0x10);
     u32 m41;
     if ((u32)v24 == 0) {
      m41 = 0x0;
     } else {
      u64 t13 = (u64)((u64)((u64)a3 + 0x14) + (v24 << 3));
      u64 l0 = (u64)((u64)v6 + 0x14);
      u64 l1 = (u64)((u64)a3 + 0x14);
      for (;;) {
       u32 v25 = At<u32>((void*)l1, 0x0);
       At<u32>((void*)l0, 0x0) = v25;
       u32 v26 = At<u32>((void*)l1, 0x4);
       At<u32>((void*)l0, 0x4) = v26;
       if ((u8*)((u64)l1 + 0x8) != (u8*)t13) {
        u64 nl0 = (u64)((u64)l0 + 0x8);
        u64 nl1 = (u64)((u64)l1 + 0x8);
        l0 = nl0;
        l1 = nl1;
        continue;
       } else {
        break;
       }
      }
      u32 v27 = At<u32>(a3, 0x10);
      m41 = v27;
     }
     At<u32>((void*)v6, 0x10) = m41;
    } else {
     u64 v28 = (u64)(s32)At<u32>(a3, 0x10);
     At<u32>((void*)v6, 0x10) = (u32)v28;
     if (!((u32)v28 == 0)) {
      u64 l2 = (u64)((u64)v6 + 0x14);
      u64 l3 = (u64)((u64)a3 + 0x14);
      u64 l4 = v28;
      for (;;) {
       u32 v29 = At<u32>((void*)l3, 0x0);
       u64 t14 = (u64)(l4 - 0x1ull);
       At<u32>((void*)l2, 0x0) = v29;
       u32 v30 = At<u32>((void*)l3, 0x4);
       At<u32>((void*)l2, 0x4) = v30;
       if (l4 != 0x1ull) {
        u64 nl2 = (u64)((u64)l2 + 0x8);
        u64 nl3 = (u64)((u64)l3 + 0x8);
        u64 nl4 = t14;
        l2 = nl2;
        l3 = nl3;
        l4 = nl4;
        continue;
       } else {
        break;
       }
      }
     }
     At<u8>((void*)v6, 0x54) = 0x1;
    }
   }
   u32 v31 = At<u32>(a3, 0x58);
   At<u32>((void*)v6, 0x58) = v31;
   u32 v32 = At<u32>(a3, 0x5C);
   At<u32>((void*)v6, 0x5C) = v32;
   u32 v33 = (u32)At<u8>(a3, 0xA8);
   if (v33 == 0) {
    At<u8>((void*)v6, 0xA8) = 0x0;
   } else {
    u32 v34 = (u32)At<u8>((void*)v6, 0xA8);
    u32 v35 = At<u32>(a3, 0x60);
    At<u32>((void*)v6, 0x60) = v35;
    if (v34 != 0) {
     u64 v36 = (u64)(s32)At<u32>(a3, 0x64);
     u32 m60;
     if ((u32)v36 == 0) {
      m60 = 0x0;
     } else {
      u64 t15 = (u64)((u64)((u64)a3 + 0x68) + (v36 << 3));
      u64 l5 = (u64)((u64)v6 + 0x68);
      u64 l6 = (u64)((u64)a3 + 0x68);
      for (;;) {
       u32 v37 = At<u32>((void*)l6, 0x0);
       At<u32>((void*)l5, 0x0) = v37;
       u32 v38 = At<u32>((void*)l6, 0x4);
       At<u32>((void*)l5, 0x4) = v38;
       if ((u8*)((u64)l6 + 0x8) != (u8*)t15) {
        u64 nl5 = (u64)((u64)l5 + 0x8);
        u64 nl6 = (u64)((u64)l6 + 0x8);
        l5 = nl5;
        l6 = nl6;
        continue;
       } else {
        break;
       }
      }
      u32 v39 = At<u32>(a3, 0x64);
      m60 = v39;
     }
     At<u32>((void*)v6, 0x64) = m60;
    } else {
     u64 v40 = (u64)(s32)At<u32>(a3, 0x64);
     At<u32>((void*)v6, 0x64) = (u32)v40;
     if (!((u32)v40 == 0)) {
      u64 l7 = (u64)((u64)v6 + 0x68);
      u64 l8 = (u64)((u64)a3 + 0x68);
      u64 l9 = v40;
      for (;;) {
       u32 v41 = At<u32>((void*)l8, 0x0);
       u64 t16 = (u64)(l9 - 0x1ull);
       At<u32>((void*)l7, 0x0) = v41;
       u32 v42 = At<u32>((void*)l8, 0x4);
       At<u32>((void*)l7, 0x4) = v42;
       if (l9 != 0x1ull) {
        u64 nl7 = (u64)((u64)l7 + 0x8);
        u64 nl8 = (u64)((u64)l8 + 0x8);
        u64 nl9 = t16;
        l7 = nl7;
        l8 = nl8;
        l9 = nl9;
        continue;
       } else {
        break;
       }
      }
     }
     At<u8>((void*)v6, 0xA8) = 0x1;
    }
   }
   u32 v43 = At<u32>(a3, 0xAC);
   At<u32>((void*)v6, 0xAC) = v43;
   u32 v44 = At<u32>(a3, 0xB0);
   At<u32>((void*)v6, 0xB0) = v44;
   u32 v45 = (u32)At<u8>(a3, 0xFC);
   if (v45 == 0) {
    At<u8>((void*)v6, 0xFC) = 0x0;
   } else {
    u32 v46 = (u32)At<u8>((void*)v6, 0xFC);
    u32 v47 = At<u32>(a3, 0xB4);
    At<u32>((void*)v6, 0xB4) = v47;
    if (v46 != 0) {
     u64 v48 = (u64)(s32)At<u32>(a3, 0xB8);
     u32 m79;
     if ((u32)v48 == 0) {
      m79 = 0x0;
     } else {
      u64 t17 = (u64)((u64)((u64)a3 + 0xBC) + (v48 << 3));
      u64 l10 = (u64)((u64)v6 + 0xBC);
      u64 l11 = (u64)((u64)a3 + 0xBC);
      for (;;) {
       u32 v49 = At<u32>((void*)l11, 0x0);
       At<u32>((void*)l10, 0x0) = v49;
       u32 v50 = At<u32>((void*)l11, 0x4);
       At<u32>((void*)l10, 0x4) = v50;
       if ((u8*)((u64)l11 + 0x8) != (u8*)t17) {
        u64 nl10 = (u64)((u64)l10 + 0x8);
        u64 nl11 = (u64)((u64)l11 + 0x8);
        l10 = nl10;
        l11 = nl11;
        continue;
       } else {
        break;
       }
      }
      u32 v51 = At<u32>(a3, 0xB8);
      m79 = v51;
     }
     At<u32>((void*)v6, 0xB8) = m79;
    } else {
     u64 v52 = (u64)(s32)At<u32>(a3, 0xB8);
     At<u32>((void*)v6, 0xB8) = (u32)v52;
     if (!((u32)v52 == 0)) {
      u64 l12 = (u64)((u64)v6 + 0xBC);
      u64 l13 = (u64)((u64)a3 + 0xBC);
      u64 l14 = v52;
      for (;;) {
       u32 v53 = At<u32>((void*)l13, 0x0);
       u64 t18 = (u64)(l14 - 0x1ull);
       At<u32>((void*)l12, 0x0) = v53;
       u32 v54 = At<u32>((void*)l13, 0x4);
       At<u32>((void*)l12, 0x4) = v54;
       if (l14 != 0x1ull) {
        u64 nl12 = (u64)((u64)l12 + 0x8);
        u64 nl13 = (u64)((u64)l13 + 0x8);
        u64 nl14 = t18;
        l12 = nl12;
        l13 = nl13;
        l14 = nl14;
        continue;
       } else {
        break;
       }
      }
     }
     At<u8>((void*)v6, 0xFC) = 0x1;
    }
   }
   u32 v55 = At<u32>(a3, 0x100);
   At<u32>((void*)v6, 0x100) = v55;
   u32 v56 = At<u32>(a3, 0x104);
   At<u32>((void*)v6, 0x104) = v56;
   u32 v57 = (u32)At<u8>(a3, 0x150);
   if (v57 == 0) {
    At<u8>((void*)v6, 0x150) = 0x0;
   } else {
    u32 v58 = (u32)At<u8>((void*)v6, 0x150);
    u32 v59 = At<u32>(a3, 0x108);
    At<u32>((void*)v6, 0x108) = v59;
    if (v58 != 0) {
     u64 v60 = (u64)(s32)At<u32>(a3, 0x10C);
     u32 m98;
     if ((u32)v60 == 0) {
      m98 = 0x0;
     } else {
      u64 t19 = (u64)((u64)((u64)a3 + 0x110) + (v60 << 3));
      u64 l15 = (u64)((u64)v6 + 0x110);
      u64 l16 = (u64)((u64)a3 + 0x110);
      for (;;) {
       u32 v61 = At<u32>((void*)l16, 0x0);
       At<u32>((void*)l15, 0x0) = v61;
       u32 v62 = At<u32>((void*)l16, 0x4);
       At<u32>((void*)l15, 0x4) = v62;
       if ((u8*)((u64)l16 + 0x8) != (u8*)t19) {
        u64 nl15 = (u64)((u64)l15 + 0x8);
        u64 nl16 = (u64)((u64)l16 + 0x8);
        l15 = nl15;
        l16 = nl16;
        continue;
       } else {
        break;
       }
      }
      u32 v63 = At<u32>(a3, 0x10C);
      m98 = v63;
     }
     At<u32>((void*)v6, 0x10C) = m98;
    } else {
     u64 v64 = (u64)(s32)At<u32>(a3, 0x10C);
     At<u32>((void*)v6, 0x10C) = (u32)v64;
     if (!((u32)v64 == 0)) {
      u64 l17 = (u64)((u64)v6 + 0x110);
      u64 l18 = (u64)((u64)a3 + 0x110);
      u64 l19 = v64;
      for (;;) {
       u32 v65 = At<u32>((void*)l18, 0x0);
       u64 t20 = (u64)(l19 - 0x1ull);
       At<u32>((void*)l17, 0x0) = v65;
       u32 v66 = At<u32>((void*)l18, 0x4);
       At<u32>((void*)l17, 0x4) = v66;
       if (l19 != 0x1ull) {
        u64 nl17 = (u64)((u64)l17 + 0x8);
        u64 nl18 = (u64)((u64)l18 + 0x8);
        u64 nl19 = t20;
        l17 = nl17;
        l18 = nl18;
        l19 = nl19;
        continue;
       } else {
        break;
       }
      }
     }
     At<u8>((void*)v6, 0x150) = 0x1;
    }
   }
  }
  u32 v67 = At<u32>(a3, 0x154);
  At<u32>((void*)v6, 0x154) = v67;
  u64 v68 = At<u64>((void*)v6, 0x2B8);
  u32 v69 = At<u32>(a3, 0x158);
  At<u8>((void*)v6, 0x2AC) = 0x0;
  At<u32>((void*)v6, 0x2B0) = 0x0;
  At<u32>((void*)v6, 0x158) = v69;
  u64 m147;
  if (v68 != 0) {
   u64 v70 = G_710182C358;
   u64 v71 = G_710182C348;
   u64 t21 = (u64)(v68 - v71);
   u64 t22 = (u64)(t21 >> 17);
   u64 t23 = (u64)(t22 & 0x7FFFFFFFFFF8ull);
   u64 t24 = (u64)((u8*)v70) + t23;
   u64 v72 = At<u64>((void*)t24, 0x0);
   u64 v73 = G_710182C368;
   u64 t25 = (u64)((v72 == 0x0ull) ? v73 : v72);
   u64 m126;
   if (t25 == 0) {
    m126 = v68;
   } else {
    u64 v74 = At<u64>((void*)t25, 0x0);
    u64 v75 = At<u64>((void*)v74, 0x30);
    Pair2 p3 = ((Pair2 (*)(u64, u64))v75)(t25, v68);
    u64 y3 = p3.y;
    m126 = y3;
   }
   m147 = m126;
  } else {
   m147 = v68;
  }
  At<u64>((void*)v6, 0x2B0) = 0x0;
  At<u64>((void*)v6, 0x2B8) = 0x0;
  m168 = m147;
 }
 u64 v76 = At<u64>(a3, 0x0);
 if ((u32)a2 != 0x1u) {
  if ((u32)a2 != 0) {
   if (!((u32)a2 != 0x2u)) {
    self->mUnk3A1 = 0x0;
    self->mUnk394 = 0xFFFFFFFF;
    u64 v77 = At<u64>(a3, 0x0);
    u64 r4 = Fn_CallPtrDelegate(v77);
    if (!(r4 == 0)) {
     u64 v78 = At<u64>(G_71013BFAC4, 0);
     u32 v79 = G_71013BFACC;
     At<u64>((void*)r4, 0x44) = v78;
     At<u32>((void*)r4, 0x4C) = v79;
    }
    Fn_71004CFD28(self, a1, v76, 0x6, f0);
    u32 v80 = (u32)At<u8>(self, 0x115);
    if (!(((v80 >> 0) & 1) != 0)) {
     u32 v81 = self->mUnkE4;
     u32 t26 = (u32)(v81 - 0x3u);
     if (!(t26 > 0x1u)) {
      u64 v82 = At<u64>((void*)v76, 0x10);
      u64 r6 = Fn_7100257228(v82);
      if (!(r6 == 0)) {
       u64 r7 = Fn_FindEntityRecord556F30(r6, a1);
       if (!(r7 == 0)) {
        Floats3f r8 = Fn_71003BF77C(r6);
        At<f32>(loc4, 0xC) = r8.f0;
        At<f32>(loc4, 0x10) = r8.f1;
        At<f32>(loc4, 0x14) = r8.f2;
        Fn_DirtyVec3Owner_SetVecD4((u8*)r7 + 0x10, (loc4 + 0xC));
       }
      }
     }
    }
   }
  } else {
   u32 v83 = self->mUnk00;
   Fn_71004D0160(self, a1, a3, v76, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
   if (!(v83 != 0x5u)) {
    u32 v84 = self->mUnk00;
    self->mUnk08 = v84;
    self->mUnk00 = 0x5;
   }
  }
  goto tail2;
 } else {
  u32 v85 = (u32)self->mUnk3A0;
  u64 m273;
  if (v85 != 0) {
   Pair2 p11 = ((Pair2 (*)(void*, u64, u64, u64, f32))Fn_71004CFD28)(self, a1, v76, 0x6, f0);
   u64 y11 = p11.y;
   m273 = y11;
  } else {
   m273 = m168;
  }
  u32 v86 = self->mUnk00;
  if (v86 > 0x3u) {
   goto tail2;
  } else {
   switch (v86) {
   case 3:
    {
     u32 v87 = (u32)At<u8>((void*)v76, 0x7AC);
     if (v87 != 0) {
      u32 v88 = At<u32>((void*)v76, 0x6F4);
      u32 v89 = self->mUnk394;
      if (v88 != v89) {
       goto tail4;
      } else {
       Fn_71004CFD28(self, a1, v76, 0x6, f0);
       return;
      }
     } else {
      goto tail4;
     }
     tail4:;
     {
      u32 v90 = (u32)At<u8>(a3, 0x15B);
      if (v90 != 0) {
       u64 v91 = At<u64>((void*)v76, 0x648);
       At<u64>(loc4, 0xC) = v91;
       u32 v92 = At<u32>((void*)v76, 0x650);
       f32 v93 = At<f32>(loc4, 0xC);
       At<u32>(loc4, 0x14) = v92;
       if (!(!(v93 == 0.0f))) {
        f32 v94 = At<f32>(loc4, 0x10);
        if (!(!(v94 == 0.0f))) {
         f32 v95 = At<f32>(loc4, 0x14);
         if (!(!(v95 == 0.0f))) {
          u64 v96 = At<u64>((void*)v76, 0x0);
          f32 v97 = self->mUnk9C;
          f32 v98 = self->mUnk94;
          f32 v99 = self->mUnk98;
          u64 v100 = At<u64>((void*)v96, 0x38);
          f32 v101 = At<f32>((void*)v100, 0x3C);
          f32 v102 = At<f32>((void*)v100, 0x40);
          f32 v103 = At<f32>((void*)v100, 0x44);
          f32 t27 = v99 - v102;
          f32 t28 = v98 - v101;
          At<f32>(loc4, 0x0) = t28;
          At<f32>(loc4, 0x4) = t27;
          f32 t29 = v97 - v103;
          At<f32>(loc4, 0x8) = t29;
          Floats3f r13 = Fn_SafeNormalized((loc4 + 0x0), m273);
          At<f32>(loc4, 0xC) = r13.f0;
          At<f32>(loc4, 0x10) = r13.f1;
          At<f32>(loc4, 0x14) = r13.f2;
         }
        }
       }
       Fn_71001ED608(v76, a1, (loc4 + 0xC), f0, f0);
      }
      u64 v104 = self->mUnk260;
      if (v104 != 0) {
       u64 l21 = v104;
       for (;;) {
        u64 v105 = At<u64>((void*)l21, 0x18);
        u64 v106 = At<u64>((void*)l21, 0x20);
        u64 v107 = At<u64>((void*)l21, 0x28);
        u64 t30 = (u64)(v105 + (u64)((s64)v107 >> 1));
        u64 m371;
        if ((((u32)v107 >> 0) & 1) == 0) {
         m371 = v106;
        } else {
         u64 v108 = At<u64>((void*)t30, 0x0);
         u64 t31 = (u64)((u8*)v108) + v106;
         u64 v109 = At<u64>((void*)t31, 0x0);
         m371 = v109;
        }
        u64 v110 = At<u64>((void*)l21, 0x10);
        ((u64 (*)(u64, u64, u64, f32))m371)(t30, a1, v76, f0);
        if (v110 == 0) {
         break;
        } else {
         u64 nl21 = v110;
         l21 = nl21;
         continue;
        }
       }
      }
      goto tail2;
     }
    }
   case 1:
    {
     u32 v111 = (u32)At<u8>(self, 0x115);
     if (((v111 >> 2) & 1) == 0) {
      goto tail6;
     } else {
      u64 v112 = At<u64>((void*)v76, 0x0);
      Floats2f r16 = Fn_710040FE90(a1, v112, f0);
      u64 xj16_0 = JUNK_X(0);
      if (!(r16.f1 <= 0.0f)) {
       goto tail7;
      } else {
       goto tail6;
      }
      tail7:;
      {
       u32 v113 = (u32)At<u8>((void*)v76, 0x7AC);
       if (v113 != 0) {
        u32 v114 = (u32)At<u16>(self, 0x114);
        if ((u32)(v114 & 0x840u) != 0) {
         goto tail10;
        } else {
         u64 r17 = Fn_71004D0C18(self, a1, v76, a3, f0);
         if ((((u32)r17 >> 0) & 1) != 0) {
          goto tail2;
         } else {
          goto tail10;
         }
        }
        tail10:;
        {
         u32 v115 = self->mUnkE4;
         if (!(v115 != 0)) {
          Fn_71004D0B5C(a1, a3, f0);
         }
         Fn_71004CFFB0(self, a1, a3, f0);
         return;
        }
       } else {
        u32 v116 = (u32)At<u8>(a3, 0x159);
        if (v116 != 0) {
         u64 v117 = At<u64>((void*)v76, 0x648);
         At<u64>(loc4, 0xC) = v117;
         u32 v118 = At<u32>((void*)v76, 0x650);
         f32 v119 = At<f32>(loc4, 0xC);
         At<u32>(loc4, 0x14) = v118;
         if (!(!(v119 == 0.0f))) {
          f32 v120 = At<f32>(loc4, 0x10);
          if (!(!(v120 == 0.0f))) {
           f32 v121 = At<f32>(loc4, 0x14);
           if (v121 == 0.0f) {
            u64 v122 = At<u64>((void*)v76, 0x0);
            f32 v123 = self->mUnk94;
            u64 v124 = At<u64>((void*)v122, 0x38);
            f32 v125 = At<f32>((void*)v124, 0x3C);
            f32 t32 = v123 - v125;
            u32 t33 = __builtin_bit_cast(u32, t32);
            v4f m431;
            f32 m428;
            f32 m432;
            if ((u32)(0x7F800000u & (u32)~t33) == 0) {
             goto tail12;
            }
            {
             f32 v126 = self->mUnk98;
             f32 v127 = At<f32>((void*)v124, 0x40);
             f32 t34 = v126 - v127;
             u32 t35 = __builtin_bit_cast(u32, t34);
             if ((u32)(0x7F800000u & (u32)~t35) == 0) {
              goto tail12;
             }
             f32 v128 = self->mUnk9C;
             f32 v129 = At<f32>((void*)v124, 0x44);
             f32 t36 = v128 - v129;
             u32 t37 = __builtin_bit_cast(u32, t36);
             if ((u32)(0x7F800000u & (u32)~t37) == 0) {
              goto tail12;
             }
             f32 t38 = t34 * t34;
             f32 t39 = __builtin_elementwise_fma(t32, t32, t38);
             f32 v130 = G_71013BE960;
             f32 t40 = __builtin_elementwise_fma(t36, t36, t39);
             v4f m421;
             f32 m418;
             f32 m422;
             if (!(t40 >= v130)) {
              m421 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
              m418 = 0.0f;
              m422 = 0.0f;
             } else {
              v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 1);
              f64 t42 = __builtin_bit_cast(f64, (u64)t37);
              v4f t43 = vcombine_f32(vget_low_f32(vmulq_f32(t41, t41)), vdup_n_f32(0));
              v4f t44 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t41), 1));
              v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
              v4f t46 = vcombine_f32(vget_low_f32(vaddq_f32(t45, t43)), vdup_n_f32(0));
              v4f t47 = vcombine_f32(vpadd_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
              v4f t48 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t47)), vdup_n_f32(0));
              v4f t49 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t48)), vdup_n_f32(0));
              v4f t50 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t47, t49)), vdup_n_f32(0));
              v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t50)), vdup_n_f32(0));
              v4f t52 = vcombine_f32(vget_low_f32(vmulq_f32(t51, t51)), vdup_n_f32(0));
              v4f t53 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t47, t52)), vdup_n_f32(0));
              v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(t51, t53)), vdup_n_f32(0));
              v4f t55 = vmulxq_laneq_f32(t44, t54, 0);
              f32 t56 = vgetq_lane_f32(t55, 2);
              f32 t57 = vgetq_lane_f32(t55, 1);
              m421 = t55;
              m418 = t57;
              m422 = t56;
             }
             m431 = m421;
             m428 = m418;
             m432 = m422;
             goto tail14;
            }
            tail12:;
            {
             m431 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
             m428 = 0.0f;
             m432 = 0.0f;
            }
            tail14:;
            At<f32>(loc4, 0xC) = vgetq_lane_f32(m431, 0);
            At<f32>(loc4, 0x10) = m428;
            At<f32>(loc4, 0x14) = m432;
           }
          }
         }
         Fn_71001ED608(v76, a1, (loc4 + 0xC), f0, f0);
        }
        u64 v131 = self->mUnk1D0;
        if (!(v131 == 0)) {
         u64 l23 = v131;
         for (;;) {
          u64 v132 = At<u64>((void*)l23, 0x18);
          u64 v133 = At<u64>((void*)l23, 0x20);
          u64 v134 = At<u64>((void*)l23, 0x28);
          u64 t58 = (u64)(v132 + (u64)((s64)v134 >> 1));
          u64 m471;
          if ((((u32)v134 >> 0) & 1) == 0) {
           m471 = v133;
          } else {
           u64 v135 = At<u64>((void*)t58, 0x0);
           u64 t59 = (u64)((u8*)v135) + v133;
           u64 v136 = At<u64>((void*)t59, 0x0);
           m471 = v136;
          }
          u64 v137 = At<u64>((void*)l23, 0x10);
          ((u64 (*)(u64, u64, u64, f32))m471)(t58, a1, v76, f0);
          if (v137 == 0) {
           break;
          } else {
           u64 nl23 = v137;
           l23 = nl23;
           continue;
          }
         }
        }
        goto tail2;
       }
      }
     }
     tail6:;
     {
      u64 r22 = Fn_71004CFBE4(self, a1, v76, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
      if ((((u32)r22 >> 0) & 1) != 0) {
       goto tail2;
      } else {
       u32 v138 = (u32)At<u8>((void*)v76, 0x7AC);
       if (v138 != 0) {
        u32 v139 = (u32)At<u16>(self, 0x114);
        if ((u32)(v139 & 0x840u) != 0) {
         goto tail18;
        } else {
         u64 r23 = Fn_71004D0C18(self, a1, v76, a3, f0);
         if ((((u32)r23 >> 0) & 1) != 0) {
          goto tail2;
         } else {
          goto tail18;
         }
        }
        tail18:;
        {
         u32 v140 = self->mUnkE4;
         if (!(v140 != 0)) {
          Fn_71004D0B5C(a1, a3, f0);
         }
         Fn_71004CFFB0(self, a1, a3, f0);
         return;
        }
       } else {
        u32 v141 = (u32)At<u8>(a3, 0x159);
        if (v141 != 0) {
         u64 v142 = At<u64>((void*)v76, 0x648);
         At<u64>(loc4, 0xC) = v142;
         u32 v143 = At<u32>((void*)v76, 0x650);
         f32 v144 = At<f32>(loc4, 0xC);
         At<u32>(loc4, 0x14) = v143;
         if (!(!(v144 == 0.0f))) {
          f32 v145 = At<f32>(loc4, 0x10);
          if (!(!(v145 == 0.0f))) {
           f32 v146 = At<f32>(loc4, 0x14);
           if (v146 == 0.0f) {
            u64 v147 = At<u64>((void*)v76, 0x0);
            f32 v148 = self->mUnk94;
            u64 v149 = At<u64>((void*)v147, 0x38);
            f32 v150 = At<f32>((void*)v149, 0x3C);
            f32 t60 = v148 - v150;
            u32 t61 = __builtin_bit_cast(u32, t60);
            v4f m538;
            f32 m535;
            f32 m539;
            if ((u32)(0x7F800000u & (u32)~t61) == 0) {
             goto tail20;
            }
            {
             f32 v151 = self->mUnk98;
             f32 v152 = At<f32>((void*)v149, 0x40);
             f32 t62 = v151 - v152;
             u32 t63 = __builtin_bit_cast(u32, t62);
             if ((u32)(0x7F800000u & (u32)~t63) == 0) {
              goto tail20;
             }
             f32 v153 = self->mUnk9C;
             f32 v154 = At<f32>((void*)v149, 0x44);
             f32 t64 = v153 - v154;
             u32 t65 = __builtin_bit_cast(u32, t64);
             if ((u32)(0x7F800000u & (u32)~t65) == 0) {
              goto tail20;
             }
             f32 t66 = t62 * t62;
             f32 t67 = __builtin_elementwise_fma(t60, t60, t66);
             f32 v155 = G_71013BE960;
             f32 t68 = __builtin_elementwise_fma(t64, t64, t67);
             v4f m528;
             f32 m525;
             f32 m529;
             if (!(t68 >= v155)) {
              m528 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
              m525 = 0.0f;
              m529 = 0.0f;
             } else {
              v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 1);
              f64 t70 = __builtin_bit_cast(f64, (u64)t65);
              v4f t71 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t69)), vdup_n_f32(0));
              v4f t72 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t70, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t69), 1));
              v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t70, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t70, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
              v4f t74 = vcombine_f32(vget_low_f32(vaddq_f32(t73, t71)), vdup_n_f32(0));
              v4f t75 = vcombine_f32(vpadd_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
              v4f t76 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t75)), vdup_n_f32(0));
              v4f t77 = vcombine_f32(vget_low_f32(vmulq_f32(t76, t76)), vdup_n_f32(0));
              v4f t78 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t75, t77)), vdup_n_f32(0));
              v4f t79 = vcombine_f32(vget_low_f32(vmulq_f32(t76, t78)), vdup_n_f32(0));
              v4f t80 = vcombine_f32(vget_low_f32(vmulq_f32(t79, t79)), vdup_n_f32(0));
              v4f t81 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t75, t80)), vdup_n_f32(0));
              v4f t82 = vcombine_f32(vget_low_f32(vmulq_f32(t79, t81)), vdup_n_f32(0));
              v4f t83 = vmulxq_laneq_f32(t72, t82, 0);
              f32 t84 = vgetq_lane_f32(t83, 2);
              f32 t85 = vgetq_lane_f32(t83, 1);
              m528 = t83;
              m525 = t85;
              m529 = t84;
             }
             m538 = m528;
             m535 = m525;
             m539 = m529;
             goto tail22;
            }
            tail20:;
            {
             m538 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
             m535 = 0.0f;
             m539 = 0.0f;
            }
            tail22:;
            At<f32>(loc4, 0xC) = vgetq_lane_f32(m538, 0);
            At<f32>(loc4, 0x10) = m535;
            At<f32>(loc4, 0x14) = m539;
           }
          }
         }
         Fn_71001ED608(v76, a1, (loc4 + 0xC), f0, f0);
        }
        u64 v156 = self->mUnk1D0;
        if (!(v156 == 0)) {
         u64 l25 = v156;
         for (;;) {
          u64 v157 = At<u64>((void*)l25, 0x18);
          u64 v158 = At<u64>((void*)l25, 0x20);
          u64 v159 = At<u64>((void*)l25, 0x28);
          u64 t86 = (u64)(v157 + (u64)((s64)v159 >> 1));
          u64 m569;
          if ((((u32)v159 >> 0) & 1) == 0) {
           m569 = v158;
          } else {
           u64 v160 = At<u64>((void*)t86, 0x0);
           u64 t87 = (u64)((u8*)v160) + v158;
           u64 v161 = At<u64>((void*)t87, 0x0);
           m569 = v161;
          }
          u64 v162 = At<u64>((void*)l25, 0x10);
          ((u64 (*)(u64, u64, u64, f32))m569)(t86, a1, v76, f0);
          if (v162 == 0) {
           break;
          } else {
           u64 nl25 = v162;
           l25 = nl25;
           continue;
          }
         }
        }
        goto tail2;
       }
      }
     }
    }
   case 0:
    {
     u32 v163 = (u32)At<u8>((void*)v76, 0x7AC);
     if (v163 != 0) {
      u32 v164 = (u32)At<u8>(self, 0x114);
      if (((v164 >> 4) & 1) != 0) {
       Fn_71004CFD28(self, a1, v76, 0x6, f0);
       return;
      } else {
       Fn_71004D1088(self, a1, a3, 0x1, f0);
       return;
      }
     } else {
      u32 v165 = (u32)self->mUnk39D;
      if (!(v165 == 0)) {
       goto tail23;
      }
      {
       u32 v166 = (u32)At<u8>(self, 0x114);
       if (((v166 >> 1) & 1) != 0) {
        goto tail23;
       } else {
        goto tail24;
       }
       tail24:;
       {
        u64 r30 = Fn_71004CFBE4(self, a1, v76, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
        if ((((u32)r30 >> 0) & 1) == 0) {
         u32 v167 = (u32)At<u8>(self, 0x114);
         if (!((u32)(v167 & 0x90u) != 0)) {
          u32 v168 = (u32)At<u8>(a3, 0x158);
          if (v168 != 0) {
           u64 v169 = At<u64>((void*)v76, 0x648);
           At<u64>(loc4, 0xC) = v169;
           u32 v170 = At<u32>((void*)v76, 0x650);
           f32 v171 = At<f32>(loc4, 0xC);
           At<u32>(loc4, 0x14) = v170;
           if (!(!(v171 == 0.0f))) {
            f32 v172 = At<f32>(loc4, 0x10);
            if (!(!(v172 == 0.0f))) {
             f32 v173 = At<f32>(loc4, 0x14);
             if (!(!(v173 == 0.0f))) {
              u64 v174 = At<u64>((void*)v76, 0x0);
              f32 v175 = self->mUnk9C;
              f32 v176 = self->mUnk94;
              f32 v177 = self->mUnk98;
              u64 v178 = At<u64>((void*)v174, 0x38);
              f32 v179 = At<f32>((void*)v178, 0x3C);
              f32 v180 = At<f32>((void*)v178, 0x40);
              f32 v181 = At<f32>((void*)v178, 0x44);
              f32 t88 = v177 - v180;
              f32 t89 = v176 - v179;
              At<f32>(loc4, 0x0) = t89;
              At<f32>(loc4, 0x4) = t88;
              f32 t90 = v175 - v181;
              At<f32>(loc4, 0x8) = t90;
              Floats3f r31 = Fn_SafeNormalized((loc4 + 0x0), 0x0);
              At<f32>(loc4, 0xC) = r31.f0;
              At<f32>(loc4, 0x10) = r31.f1;
              At<f32>(loc4, 0x14) = r31.f2;
             }
            }
           }
           Fn_71001ED608(v76, a1, (loc4 + 0xC), f0, f0);
          }
         }
         u64 v182 = self->mUnk188;
         if (!(v182 == 0)) {
          u64 l27 = v182;
          for (;;) {
           u64 v183 = At<u64>((void*)l27, 0x18);
           u64 v184 = At<u64>((void*)l27, 0x20);
           u64 v185 = At<u64>((void*)l27, 0x28);
           u64 t91 = (u64)(v183 + (u64)((s64)v185 >> 1));
           u64 m626;
           if ((((u32)v185 >> 0) & 1) == 0) {
            m626 = v184;
           } else {
            u64 v186 = At<u64>((void*)t91, 0x0);
            u64 t92 = (u64)((u8*)v186) + v184;
            u64 v187 = At<u64>((void*)t92, 0x0);
            m626 = v187;
           }
           u64 v188 = At<u64>((void*)l27, 0x10);
           ((u64 (*)(u64, u64, u64, f32))m626)(t91, a1, v76, f0);
           if (v188 == 0) {
            break;
           } else {
            u64 nl27 = v188;
            l27 = nl27;
            continue;
           }
          }
         }
        }
       }
       goto tail26;
      }
      tail23:;
      {
       u32 v189 = (u32)self->mUnk3A2;
       u64 m672;
       if (!(v189 != 0)) {
        m672 = m273;
        goto tail27;
       }
       {
        Pair2 p34 = ((Pair2 (*)(void*, u64, u64, void*, f32, f32, f32, f32))Fn_71004CFBE4)(self, a1, v76, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
        u64 r34 = p34.x;
        u64 y34 = p34.y;
        if ((((u32)r34 >> 0) & 1) == 0) {
         m672 = y34;
         goto tail27;
        }
        goto tail28;
       }
       tail27:;
       {
        u32 v190 = (u32)At<u8>(self, 0x114);
        if (!((u32)(v190 & 0x90u) != 0)) {
         u32 v191 = (u32)At<u8>(a3, 0x158);
         if (v191 != 0) {
          u64 v192 = At<u64>((void*)v76, 0x648);
          At<u64>(loc4, 0xC) = v192;
          u32 v193 = At<u32>((void*)v76, 0x650);
          f32 v194 = At<f32>(loc4, 0xC);
          At<u32>(loc4, 0x14) = v193;
          if (!(!(v194 == 0.0f))) {
           f32 v195 = At<f32>(loc4, 0x10);
           if (!(!(v195 == 0.0f))) {
            f32 v196 = At<f32>(loc4, 0x14);
            if (!(!(v196 == 0.0f))) {
             u64 v197 = At<u64>((void*)v76, 0x0);
             f32 v198 = self->mUnk9C;
             f32 v199 = self->mUnk94;
             f32 v200 = self->mUnk98;
             u64 v201 = At<u64>((void*)v197, 0x38);
             f32 v202 = At<f32>((void*)v201, 0x3C);
             f32 v203 = At<f32>((void*)v201, 0x40);
             f32 v204 = At<f32>((void*)v201, 0x44);
             f32 t93 = v200 - v203;
             f32 t94 = v199 - v202;
             At<f32>(loc4, 0x0) = t94;
             At<f32>(loc4, 0x4) = t93;
             f32 t95 = v198 - v204;
             At<f32>(loc4, 0x8) = t95;
             Floats3f r35 = Fn_SafeNormalized((loc4 + 0x0), m672);
             At<f32>(loc4, 0xC) = r35.f0;
             At<f32>(loc4, 0x10) = r35.f1;
             At<f32>(loc4, 0x14) = r35.f2;
            }
           }
          }
          Fn_71001ED608(v76, a1, (loc4 + 0xC), f0, f0);
         }
        }
        u64 v205 = self->mUnk188;
        if (!(v205 == 0)) {
         u64 l29 = v205;
         for (;;) {
          u64 v206 = At<u64>((void*)l29, 0x18);
          u64 v207 = At<u64>((void*)l29, 0x20);
          u64 v208 = At<u64>((void*)l29, 0x28);
          u64 t96 = (u64)(v206 + (u64)((s64)v208 >> 1));
          u64 m789;
          if ((((u32)v208 >> 0) & 1) == 0) {
           m789 = v207;
          } else {
           u64 v209 = At<u64>((void*)t96, 0x0);
           u64 t97 = (u64)((u8*)v209) + v207;
           u64 v210 = At<u64>((void*)t97, 0x0);
           m789 = v210;
          }
          u64 v211 = At<u64>((void*)l29, 0x10);
          ((u64 (*)(u64, u64, u64, f32))m789)(t96, a1, v76, f0);
          if (v211 == 0) {
           break;
          } else {
           u64 nl29 = v211;
           l29 = nl29;
           continue;
          }
         }
        }
       }
       tail28:;
      }
      tail26:;
      goto tail2;
     }
    }
   case 2:
    {
     u32 v212 = (u32)At<u8>((void*)v76, 0x7B1);
     if (v212 != 0) {
      Fn_71004D1A7C(self, a1, v76, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
      return;
     } else {
      u64 r39 = Fn_71004CFBE4(self, a1, v76, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
      if (!((((u32)r39 >> 0) & 1) != 0)) {
       u32 v213 = (u32)At<u8>(a3, 0x15A);
       if (v213 != 0) {
        u64 v214 = At<u64>((void*)v76, 0x648);
        At<u64>(loc4, 0xC) = v214;
        u32 v215 = At<u32>((void*)v76, 0x650);
        f32 v216 = At<f32>(loc4, 0xC);
        At<u32>(loc4, 0x14) = v215;
        if (!(!(v216 == 0.0f))) {
         f32 v217 = At<f32>(loc4, 0x10);
         if (!(!(v217 == 0.0f))) {
          f32 v218 = At<f32>(loc4, 0x14);
          if (v218 == 0.0f) {
           u64 v219 = At<u64>((void*)v76, 0x0);
           f32 v220 = self->mUnk9C;
           f32 v221 = self->mUnk94;
           f32 v222 = self->mUnk98;
           u64 v223 = At<u64>((void*)v219, 0x38);
           f32 v224 = At<f32>((void*)v223, 0x3C);
           f32 v225 = At<f32>((void*)v223, 0x40);
           f32 v226 = At<f32>((void*)v223, 0x44);
           f32 t98 = v222 - v225;
           f32 t99 = v221 - v224;
           At<f32>(loc4, 0x0) = t99;
           At<f32>(loc4, 0x4) = t98;
           f32 t100 = v220 - v226;
           At<f32>(loc4, 0x8) = t100;
           Floats3f r40 = Fn_SafeNormalized((loc4 + 0x0), 0x0);
           At<f32>(loc4, 0xC) = r40.f0;
           At<f32>(loc4, 0x10) = r40.f1;
           At<f32>(loc4, 0x14) = r40.f2;
          }
         }
        }
        Fn_71001ED608(v76, a1, (loc4 + 0xC), f0, f0);
       }
       u64 v227 = self->mUnk218;
       if (!(v227 == 0)) {
        u64 l31 = v227;
        for (;;) {
         u64 v228 = At<u64>((void*)l31, 0x18);
         u64 v229 = At<u64>((void*)l31, 0x20);
         u64 v230 = At<u64>((void*)l31, 0x28);
         u64 t101 = (u64)(v228 + (u64)((s64)v230 >> 1));
         u64 m892;
         if ((((u32)v230 >> 0) & 1) == 0) {
          m892 = v229;
         } else {
          u64 v231 = At<u64>((void*)t101, 0x0);
          u64 t102 = (u64)((u8*)v231) + v229;
          u64 v232 = At<u64>((void*)t102, 0x0);
          m892 = v232;
         }
         u64 v233 = At<u64>((void*)l31, 0x10);
         ((u64 (*)(u64, u64, u64, f32))m892)(t101, a1, v76, f0);
         if (v233 == 0) {
          break;
         } else {
          u64 nl31 = v233;
          l31 = nl31;
          continue;
         }
        }
       }
      }
      goto tail2;
     }
    }
   }
  }
 }
 tail2:;
 {
  return;
 }
}
