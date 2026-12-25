// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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
extern u8 G_71013C2F60[] __asm__("g_71013C2F60");
extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u64 G_710182E4F0 __asm__("g_710182E4F0");
void Fn_71000F6984(void*) __asm__("Fn_71000F6984");
void Fn_71000FBF14(u64, u64) __asm__("Fn_71000FBF14");
void Fn_7100273CFC(void*) __asm__("Fn_7100273CFC");
Result Fn_7100273E04(u64, u64) __asm__("Fn_7100273E04");
void Fn_7100274274(u64, void*) __asm__("Fn_7100274274");
u64 Fn_7100460A08(void*, u64, void*) __asm__("Fn_7100460A08");
u64 Fn_AllocTagged(u64, s32, s32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CInputStream_Read(void*, u64, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Get273F10(void*, void*, u64, u64, u64, u64, u64, u64) __asm__("_Z9Get273F10P9Obj273F10mmmmmmf");
void Fn_ReserveTaggedWords(u64, u64) __asm__("_Z18ReserveTaggedWordsP12PolicyVectorIj18TaggedInlinePolicyEm");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");
void Fn_memcpy(u64, u64, u32) __asm__("memcpy");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_14(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj272E30 {
 u8 mPad0[0x10];
 u32 mUnk10;  // 0x10
 u32 mUnk14;  // 0x14
 u8 mPad18[0x18];
 u32 mUnk30;  // 0x30
 u32 mUnk34;  // 0x34
 u32 mUnk38;  // 0x38
 u32 mUnk3C;  // 0x3C
 u32 mUnk40;  // 0x40
 u8 mPad44[0x4];
 u32 mUnk48;  // 0x48
 u32 mUnk4C;  // 0x4C
 u64 mUnk50;  // 0x50
 u32 mUnk58;  // 0x58
 u32 mUnk5C;  // 0x5C
 u64 mUnk60;  // 0x60
 u32 mUnk68;  // 0x68
 u32 mUnk6C;  // 0x6C
 u32 mUnk70;  // 0x70
 u32 mUnk74;  // 0x74
 u32 mUnk78;  // 0x78
 u32 mUnk7C;  // 0x7C
 u32 mUnk80;  // 0x80
 u32 mUnk84;  // 0x84
 u8 mUnk88;  // 0x88
 u8 mUnk89;  // 0x89
 u8 mUnk8A;  // 0x8A
 u8 mUnk8B;  // 0x8B
 u8 mUnk8C;  // 0x8C
 u8 mUnk8D;  // 0x8D
 u8 mUnk8E;  // 0x8E
 u8 mUnk8F;  // 0x8F
 u8 mUnk90;  // 0x90
 u8 mUnk91;  // 0x91
 u8 mUnk92;  // 0x92
 u8 mUnk93;  // 0x93
 u32 mUnk94;  // 0x94
 u32 mUnk98;  // 0x98
 u32 mUnk9C;  // 0x9C
 u8 mPadA0[0x8];
 u64 mUnkA8;  // 0xA8
 u64 mUnkB0;  // 0xB0
 u32 mUnkB8;  // 0xB8
 u8 mPadBC[0x10];
 u32 mUnkCC;  // 0xCC
 u8 mPadD0[0x18];
 u64 mUnkE8;  // 0xE8
 u32 mUnkF0;  // 0xF0
 u32 mUnkF4;  // 0xF4
 u32 mUnkF8;  // 0xF8
 u32 mUnkFC;  // 0xFC
 u64 mUnk100;  // 0x100
 u32 mUnk108;  // 0x108
};

u32 Init272E30(Obj272E30* self, u8* a1, u8* a2);

// 0x7100272E30
u32 Init272E30(Obj272E30* self, u8* a1, u8* a2) {
 alignas(8) u8 loc8[0x28];
 alignas(16) u8 loc30[0xB0];
 Fn_7100273CFC((u8*)self + 0x8);
 Fn_71000F6984((u8*)self + 0xA0);
 u64 v0 = self->mUnkA8;
 u64 m11;
 if (v0 != 0) {
  self->mUnkA8 = 0x0;
  u64 v1 = G_710182C358;
  u64 v2 = G_710182C348;
  u64 t0 = (u64)(v0 - v2);
  u64 t1 = (u64)(t0 >> 17);
  u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
  u64 t3 = (u64)((u8*)v1) + t2;
  u64 v3 = At<u64>((void*)t3, 0x0);
  u64 v4 = G_710182C368;
  u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);
  u64 m5;
  if (t4 == 0) {
   m5 = v0;
  } else {
   u64 v5 = At<u64>((void*)t4, 0x0);
   u64 v6 = At<u64>((void*)v5, 0x30);
   Pair2 p2 = ((Pair2 (*)(u64, u64))v6)(t4, v0);
   u64 r2 = p2.x;
   u64 y2 = p2.y;
   m5 = y2;
  }
  m11 = m5;
 } else {
  m11 = v0;
 }
 u64 v7 = At<u64>(a2, 0x30);
 u64 v8 = G_710182E4F0;
 At<u64>(loc8, 0x20) = v8;
 u64 m12;
 u32 m275;
 if (!(v7 == 0)) {
  m12 = v7;
  goto tail0;
 }
 {
  u64 v9 = At<u64>(a2, 0x48);
  if (v9 != 0) {
   m12 = v9;
   goto tail0;
  } else {
   goto tail1;
  }
  tail1:;
  {
  }
  m275 = 0x0;
  goto tail3;
 }
 tail0:;
 {
  u32 v10 = At<u32>((void*)m12, 0x4);
  u32 m269;
  if (v10 == 0) {
   goto tail4;
  }
  {
   new ((loc30 + 0x0)) Result(Fn_7100273E04(m12, m11));
   u32 v11 = At<u32>((void*)m12, 0x20);
   At<u16>(loc30, 0x38) = 0x100;
   At<u8>(loc30, 0x3A) = 0x0;
   At<void*>(loc30, 0x10) = G_7101774F80;
   At<u64>(loc30, 0x18) = 0x0;
   At<u64>(loc30, 0x20) = (u64)v11;
   At<u64>(loc30, 0x28) = (u64)v11;
   u64 v12 = At<u64>(loc30, 0x0);
   u64 v13 = At<u64>(loc30, 0x8);
   At<u64>(loc30, 0x30) = v12;
   At<u64>(loc30, 0x40) = 0x0;
   At<u64>(loc30, 0x48) = 0x1;
   u32 m14;
   for (;;) {
    u32 t5 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
    u32 t6 = (u32)(t5 - 0x1u);
    u32 t7 = t5;
    u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
    if (t8 != 0) {
     continue;
    } else {
     m14 = t6;
     break;
    }
   }
   if ((s32)m14 <= (s32)0x0u) {
    u64 v14 = At<u64>(loc30, 0x8);
    u64 v15 = At<u64>((void*)v14, 0x0);
    u64 v16 = At<u64>((void*)v15, 0x8);
    ((void (*)(u64))v16)(v14);
   }
   u32 v17 = (u32)At<u8>(loc30, 0x39);
   At<u32>(loc30, 0x0) = 0x0;
   u32 m15;
   if (v17 == 0) {
    Fn_CInputStream_Read((loc30 + 0x10), (u64)(u64)(loc30 + 0x0), 0x4, 0x0);
    u32 v18 = At<u32>(loc30, 0x0);
    m15 = v18;
   } else {
    u64 v19 = At<u64>(loc30, 0x30);
    u64 v20 = At<u64>(loc30, 0x18);
    u64 t9 = (u64)((u8*)v19) + v20;
    u32 v21 = At<u32>((void*)t9, 0x0);
    u64 v22 = At<u64>(loc30, 0x40);
    At<void*>(loc30, 0x18) = (u8*)v20 + 0x4;
    At<void*>(loc30, 0x40) = (u8*)v22 + 0x4;
    m15 = v21;
   }
   u32 v23 = At<u32>(loc30, 0x48);
   u32 m16;
   if (v23 == 0) {
    u32 t10 = (u32)__builtin_bswap32(m15);
    m16 = t10;
   } else {
    m16 = m15;
   }
   self->mUnkF0 = m16;
   u32 v24 = (u32)At<u8>(loc30, 0x39);
   At<u32>(loc30, 0x0) = 0x0;
   u32 m17;
   u32 m18;
   if (v24 == 0) {
    Fn_CInputStream_Read((loc30 + 0x10), (u64)(u64)(loc30 + 0x0), 0x4, 0x0);
    u32 v25 = At<u32>(loc30, 0x0);
    u32 v26 = At<u32>(loc30, 0x48);
    m17 = v26;
    m18 = v25;
   } else {
    u64 v27 = At<u64>(loc30, 0x30);
    u64 v28 = At<u64>(loc30, 0x18);
    u64 v29 = At<u64>(loc30, 0x40);
    u64 t11 = (u64)((u8*)v27) + v28;
    u32 v30 = At<u32>((void*)t11, 0x0);
    At<void*>(loc30, 0x18) = (u8*)v28 + 0x4;
    At<void*>(loc30, 0x40) = (u8*)v29 + 0x4;
    m17 = v23;
    m18 = v30;
   }
   u32 m19;
   if (m17 == 0) {
    u32 t12 = (u32)__builtin_bswap32(m18);
    m19 = t12;
   } else {
    m19 = m18;
   }
   u32 v31 = (u32)At<u8>(loc30, 0x39);
   self->mUnkF4 = m19;
   At<u8>(loc30, 0x0) = 0x0;
   u64 m21;
   u64 m20;
   u32 m22;
   if (!(v31 == 0)) {
    u64 v36 = At<u64>(loc30, 0x18);
    u64 v37 = At<u64>(loc30, 0x40);
    At<void*>(loc30, 0x18) = (u8*)v36 + 0x1;
    At<void*>(loc30, 0x40) = (u8*)v37 + 0x1;
    m21 = (u64)((u64)v37 + 0x1);
    m20 = (u64)((u64)v36 + 0x1);
    goto tail5;
   }
   {
    Fn_CInputStream_Read((loc30 + 0x10), (u64)(u64)(loc30 + 0x0), 0x1, 0x0);
    u32 v32 = (u32)At<u8>(loc30, 0x39);
    At<u32>(loc30, 0x0) = 0x0;
    if (!(v32 == 0)) {
     u64 v34 = At<u64>(loc30, 0x18);
     u64 v35 = At<u64>(loc30, 0x40);
     m21 = v35;
     m20 = v34;
     goto tail5;
    }
    Fn_CInputStream_Read((loc30 + 0x10), (u64)(u64)(loc30 + 0x0), 0x4, 0x0);
    u32 v33 = At<u32>(loc30, 0x0);
    m22 = v33;
    goto tail6;
   }
   tail5:;
   {
    u64 v38 = At<u64>(loc30, 0x30);
    u64 t13 = (u64)((u8*)v38) + m20;
    u32 v39 = At<u32>((void*)t13, 0x0);
    At<void*>(loc30, 0x40) = (u8*)m21 + 0x4;
    At<void*>(loc30, 0x18) = (u8*)m20 + 0x4;
    m22 = v39;
   }
   tail6:;
   u32 v40 = At<u32>(loc30, 0x48);
   u32 m23;
   if (v40 == 0) {
    u32 t14 = (u32)__builtin_bswap32(m22);
    m23 = t14;
   } else {
    m23 = m22;
   }
   if (!(m23 == 0)) {
    u64 v41 = (u64)(s32)At<u32>(self, 0xE4);
    u64 m32;
    if (v41 >= (u64)(u32)m23) {
     u64 v42 = self->mUnkE8;
     m32 = v42;
    } else {
     u64 r9 = Fn__ZnamPKcPv((u64)m23, G_71013B3A56, 0x0);
     u64 v43 = self->mUnkE8;
     u64 v44 = (u64)(s32)At<u32>(self, 0xE0);
     u64 m26;
     if ((u32)v44 != 0) {
      u64 l0 = v43;
      u64 l1 = v44;
      u64 l2 = r9;
      for (;;) {
       u32 v45 = (u32)At<u8>((void*)l0, 0x0);
       u64 t15 = (u64)(l1 - 0x1ull);
       At<u8>((void*)l2, 0x0) = (u8)v45;
       if (l1 != 0x1ull) {
        u64 nl0 = (u64)((u64)l0 + 0x1);
        u64 nl1 = t15;
        u64 nl2 = (u64)((u64)l2 + 0x1);
        l0 = nl0;
        l1 = nl1;
        l2 = nl2;
        continue;
       } else {
        break;
       }
      }
      u64 v46 = self->mUnkE8;
      m26 = v46;
     } else {
      m26 = v43;
     }
     if (m26 != 0) {
      u64 v47 = G_710182C358;
      u64 v48 = G_710182C348;
      u64 t16 = (u64)(m26 - v48);
      u64 t17 = (u64)(t16 >> 17);
      u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);
      u64 t19 = (u64)((u8*)v47) + t18;
      u64 v49 = At<u64>((void*)t19, 0x0);
      u64 v50 = G_710182C368;
      u64 t20 = (u64)((v49 == 0x0ull) ? v50 : v49);
      if (!(t20 == 0)) {
       u64 v51 = At<u64>((void*)t20, 0x0);
       u64 v52 = At<u64>((void*)v51, 0x30);
       ((void (*)(u64, u64))v52)(t20, m26);
      }
     }
     self->mUnkE8 = r9;
     At<u32>(self, 0xE4) = m23;
     m32 = r9;
    }
    At<u32>(self, 0xE0) = m23;
    Fn_CInputStream_Read((loc30 + 0x10), m32, (u64)m23, 0x0);
   }
   u32 v53 = (u32)At<u8>(loc30, 0x39);
   At<u32>(loc30, 0x0) = 0x0;
   u32 m34;
   if (v53 == 0) {
    Fn_CInputStream_Read((loc30 + 0x10), (u64)(u64)(loc30 + 0x0), 0x4, 0x0);
    u32 v54 = At<u32>(loc30, 0x0);
    m34 = v54;
   } else {
    u64 v55 = At<u64>(loc30, 0x30);
    u64 v56 = At<u64>(loc30, 0x18);
    u64 t21 = (u64)((u8*)v55) + v56;
    u32 v57 = At<u32>((void*)t21, 0x0);
    u64 v58 = At<u64>(loc30, 0x40);
    At<void*>(loc30, 0x18) = (u8*)v56 + 0x4;
    At<void*>(loc30, 0x40) = (u8*)v58 + 0x4;
    m34 = v57;
   }
   u32 v59 = At<u32>(loc30, 0x48);
   u32 m35;
   if (v59 == 0) {
    u32 t22 = (u32)__builtin_bswap32(m34);
    m35 = t22;
   } else {
    m35 = m34;
   }
   u32 m76;
   if (m35 == 0) {
    m76 = 0x0;
   } else {
    u32 m72;
    u32 m70;
    u64 l3 = (u64)(u64)G_71013C2F60;
    u64 l4 = (u64)v59;
    u64 l5 = 0x0;
    u64 l6 = (u64)m35;
    u64 l7 = 0x0;
    u64 l8 = (u64)((u64)self + 0xD0);
    u64 l9 = (u64)((u64)self + 0xBC);
    for (;;) {
     u32 v60 = (u32)At<u8>(loc30, 0x39);
     At<u32>(loc30, 0x0) = 0x0;
     u64 m36;
     u32 m37;
     if (v60 == 0) {
      Fn_CInputStream_Read((loc30 + 0x10), (u64)(u64)(loc30 + 0x0), 0x4, 0x0);
      u32 v61 = At<u32>(loc30, 0x0);
      u32 v62 = At<u32>(loc30, 0x48);
      m36 = (u64)v62;
      m37 = v61;
     } else {
      u64 v63 = At<u64>(loc30, 0x30);
      u64 v64 = At<u64>(loc30, 0x18);
      u64 t23 = (u64)((u8*)v63) + v64;
      u32 v65 = At<u32>((void*)t23, 0x0);
      u64 v66 = At<u64>(loc30, 0x40);
      At<void*>(loc30, 0x18) = (u8*)v64 + 0x4;
      At<void*>(loc30, 0x40) = (u8*)v66 + 0x4;
      m36 = l4;
      m37 = v65;
     }
     u32 m38;
     if ((u32)m36 == 0) {
      u32 t24 = (u32)__builtin_bswap32(m37);
      m38 = t24;
     } else {
      m38 = m37;
     }
     u32 v67 = (u32)At<u8>(loc30, 0x39);
     At<u32>(loc30, 0x0) = 0x0;
     u64 m39;
     u32 m40;
     u64 m41;
     if (v67 == 0) {
      At<u64>(loc8, 0x18) = l9;
      Fn_CInputStream_Read((loc30 + 0x10), (u64)(u64)(loc30 + 0x0), 0x4, 0x0);
      u64 v68 = At<u64>(loc8, 0x18);
      u32 v69 = At<u32>(loc30, 0x0);
      u32 v70 = At<u32>(loc30, 0x48);
      m39 = (u64)v70;
      m40 = v69;
      m41 = v68;
     } else {
      u64 v71 = At<u64>(loc30, 0x30);
      u64 v72 = At<u64>(loc30, 0x18);
      u64 v73 = At<u64>(loc30, 0x40);
      u64 t25 = (u64)((u8*)v71) + v72;
      u32 v74 = At<u32>((void*)t25, 0x0);
      At<void*>(loc30, 0x18) = (u8*)v72 + 0x4;
      At<void*>(loc30, 0x40) = (u8*)v73 + 0x4;
      m39 = m36;
      m40 = v74;
      m41 = l9;
     }
     u32 m42;
     if ((u32)m39 == 0) {
      u32 t26 = (u32)__builtin_bswap32(m40);
      m42 = t26;
     } else {
      m42 = m40;
     }
     u32 v75 = (u32)At<u8>(loc30, 0x39);
     At<u32>(loc30, 0x0) = 0x0;
     u64 m44;
     u32 m46;
     u64 m47;
     u32 m45;
     u64 m43;
     if (v75 == 0) {
      At<u64>(loc8, 0x18) = m41;
      Fn_CInputStream_Read((loc30 + 0x10), (u64)(u64)(loc30 + 0x0), 0x4, 0x0);
      u64 v76 = At<u64>(loc8, 0x18);
      u32 v77 = At<u32>(loc30, 0x0);
      u32 v78 = At<u32>(loc30, 0x48);
      m44 = (u64)v78;
      m46 = v77;
      m47 = v76;
      m45 = m42;
      m43 = (u64)(u64)G_71013C2F60;
     } else {
      u64 v79 = At<u64>(loc30, 0x30);
      u64 v80 = At<u64>(loc30, 0x18);
      u64 v81 = At<u64>(loc30, 0x40);
      u64 t27 = (u64)((u8*)v79) + v80;
      u32 v82 = At<u32>((void*)t27, 0x0);
      At<void*>(loc30, 0x18) = (u8*)v80 + 0x4;
      At<void*>(loc30, 0x40) = (u8*)v81 + 0x4;
      m44 = m39;
      m46 = v82;
      m47 = m41;
      m45 = m42;
      m43 = l3;
     }
     u32 m48;
     if ((u32)m44 == 0) {
      u32 t28 = (u32)__builtin_bswap32(m46);
      m48 = t28;
     } else {
      m48 = m46;
     }
     u32 v83 = (u32)At<u8>(loc30, 0x39);
     At<u32>(loc30, 0x0) = 0x0;
     u64 m50;
     u32 m53;
     u64 m54;
     u32 m51;
     u32 m52;
     u64 m49;
     if (v83 == 0) {
      At<u64>(loc8, 0x18) = m47;
      At<u32>(loc8, 0x10) = m48;
      Fn_CInputStream_Read((loc30 + 0x10), (u64)(u64)(loc30 + 0x0), 0x4, 0x0);
      u32 v84 = At<u32>(loc8, 0x10);
      u64 v85 = At<u64>(loc8, 0x18);
      u32 v86 = At<u32>(loc30, 0x0);
      u32 v87 = At<u32>(loc30, 0x48);
      m50 = (u64)v87;
      m53 = v86;
      m54 = v85;
      m51 = m45;
      m52 = v84;
      m49 = (u64)(u64)G_71013C2F60;
     } else {
      u64 v88 = At<u64>(loc30, 0x30);
      u64 v89 = At<u64>(loc30, 0x18);
      u64 t29 = (u64)((u8*)v88) + v89;
      u32 v90 = At<u32>((void*)t29, 0x0);
      u64 v91 = At<u64>(loc30, 0x40);
      At<void*>(loc30, 0x18) = (u8*)v89 + 0x4;
      At<void*>(loc30, 0x40) = (u8*)v91 + 0x4;
      m50 = m44;
      m53 = v90;
      m54 = m47;
      m51 = m45;
      m52 = m48;
      m49 = m43;
     }
     u32 m55;
     if ((u32)m50 == 0) {
      u32 t30 = (u32)__builtin_bswap32(m53);
      m55 = t30;
     } else {
      m55 = m53;
     }
     u32 v92 = (u32)At<u8>(loc30, 0x39);
     At<u32>(loc30, 0x0) = 0x0;
     u64 m57;
     u32 m60;
     u64 m56;
     u64 m61;
     u32 m58;
     u32 m59;
     if (v92 == 0) {
      At<u64>(loc8, 0x18) = m54;
      At<u32>(loc8, 0x8) = m51;
      At<u32>(loc8, 0x10) = m52;
      Fn_CInputStream_Read((loc30 + 0x10), (u64)(u64)(loc30 + 0x0), 0x4, 0x0);
      u32 v93 = At<u32>(loc8, 0x10);
      u32 v94 = At<u32>(loc8, 0x8);
      u64 v95 = At<u64>(loc8, 0x18);
      u32 v96 = At<u32>(loc30, 0x0);
      u32 v97 = At<u32>(loc30, 0x48);
      m57 = (u64)v97;
      m60 = v96;
      m56 = (u64)(u64)G_71013C2F60;
      m61 = v95;
      m58 = v94;
      m59 = v93;
     } else {
      u64 v98 = At<u64>(loc30, 0x30);
      u64 v99 = At<u64>(loc30, 0x18);
      u64 v100 = At<u64>(loc30, 0x40);
      u64 t31 = (u64)((u8*)v98) + v99;
      u32 v101 = At<u32>((void*)t31, 0x0);
      At<void*>(loc30, 0x18) = (u8*)v99 + 0x4;
      At<void*>(loc30, 0x40) = (u8*)v100 + 0x4;
      m57 = m50;
      m60 = v101;
      m56 = m49;
      m61 = m54;
      m58 = m51;
      m59 = m52;
     }
     u32 m62;
     if ((u32)m57 == 0) {
      u32 t32 = (u32)__builtin_bswap32(m60);
      m62 = t32;
     } else {
      m62 = m60;
     }
     u32 t33 = (u32)((m62 > m55) ? m62 : m55);
     u32 t34 = (u32)((t33 > (u32)l7) ? t33 : (u32)l7);
     u32 t35 = (u32)(m38 - 0x1u);
     u32 m63;
     if (t35 > 0x2u) {
      m63 = 0x1;
     } else {
      u64 t36 = (u64)((u8*)m56) + ((u64)(s32)t35 << 2);
      u32 v102 = At<u32>((void*)t36, 0x0);
      m63 = v102;
     }
     u32 t37 = (u32)(m63 | (u32)l5);
     u64 v103 = (u64)(s32)self->mUnkB8;
     u32 t38 = (u32)((u32)l6 - 0x1u);
     u64 t39 = (u64)((u8*)m61) + (v103 << 2);
     At<u32>((void*)t39, 0x0) = m58;
     u32 v104 = self->mUnkB8;
     u32 t40 = (u32)(v104 + 0x1u);
     self->mUnkB8 = t40;
     u64 v105 = (u64)(s32)self->mUnkCC;
     u64 t41 = (u64)((u8*)l8) + (v105 << 2);
     At<u32>((void*)t41, 0x0) = m59;
     u32 v106 = self->mUnkCC;
     u32 t42 = (u32)(v106 + 0x1u);
     self->mUnkCC = t42;
     if ((u32)l6 != 0x1u) {
      u64 nl3 = m56;
      u64 nl4 = m57;
      u64 nl5 = (u64)t37;
      u64 nl6 = (u64)t38;
      u64 nl7 = (u64)t34;
      u64 nl9 = m61;
      l3 = nl3;
      l4 = nl4;
      l5 = nl5;
      l6 = nl6;
      l7 = nl7;
      l9 = nl9;
      continue;
     } else {
      m72 = t34;
      m70 = t37;
      break;
     }
    }
    if (!(m72 == 0)) {
     self->mUnk108 = m72;
    }
    m76 = m70;
   }
   u32 v107 = (u32)At<u8>(loc30, 0x38);
   At<void*>(loc30, 0x10) = G_71017737E0;
   if (v107 != 0) {
    u32 v108 = (u32)At<u8>(loc30, 0x3A);
    u64 v109 = At<u64>(loc30, 0x30);
    if (v108 != 0) {
     Fn_71000FBF14(v109, v109);
    } else {
     if (!(v109 == 0)) {
      u64 v110 = G_710182C358;
      u64 v111 = G_710182C348;
      u64 t43 = (u64)(v109 - v111);
      u64 t44 = (u64)(t43 >> 17);
      u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
      u64 t46 = (u64)((u8*)v110) + t45;
      u64 v112 = At<u64>((void*)t46, 0x0);
      u64 v113 = G_710182C368;
      u64 t47 = (u64)((v112 == 0x0ull) ? v113 : v112);
      if (!(t47 == 0)) {
       u64 v114 = At<u64>((void*)t47, 0x0);
       u64 v115 = At<u64>((void*)v114, 0x30);
       ((void (*)(u64, u64))v115)(t47, v109);
      }
     }
    }
   }
   u32 t48 = (u32)(((u32)(m76 & 0x20u) != 0) ? 0x1Fu + 1 : 0x1Fu);
   self->mUnk10 = m76;
   self->mUnk14 = t48;
   u64 v116 = At<u64>(a2, 0x78);
   u64 v117 = At<u64>((void*)v116, 0x8);
   u32 v118 = At<u32>((void*)v117, 0x0);
   self->mUnk9C = v118;
   u32 v119 = At<u32>((void*)v117, 0x8);
   u64 m132;
   if (v119 == 0) {
    m132 = v117;
   } else {
    u64 v120 = (u64)(s32)self->mUnk5C;
    u32 v121 = At<u32>((void*)v117, 0x4);
    if (!(v120 >= (u64)v119)) {
     u64 t49 = (u64)((u64)v119 << 2);
     u64 r20 = Fn_AllocTagged(t49, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
     u64 v122 = self->mUnk60;
     u64 v123 = (u64)(s32)self->mUnk58;
     u64 m85;
     if ((u32)v123 != 0) {
      u64 t50 = (u64)(v123 << 2);
      u64 l10 = v122;
      u64 l11 = t50;
      u64 l12 = r20;
      for (;;) {
       u32 v124 = At<u32>((void*)l10, 0x0);
       u64 t51 = (u64)(l11 - 0x4ull);
       At<u32>((void*)l12, 0x0) = v124;
       if (l11 != 0x4ull) {
        u64 nl10 = (u64)((u64)l10 + 0x4);
        u64 nl11 = t51;
        u64 nl12 = (u64)((u64)l12 + 0x4);
        l10 = nl10;
        l11 = nl11;
        l12 = nl12;
        continue;
       } else {
        break;
       }
      }
      u64 v125 = self->mUnk60;
      m85 = v125;
     } else {
      m85 = v122;
     }
     if (m85 != 0) {
      u64 v126 = G_710182C358;
      u64 v127 = G_710182C348;
      u64 t52 = (u64)(m85 - v127);
      u64 t53 = (u64)(t52 >> 17);
      u64 t54 = (u64)(t53 & 0x7FFFFFFFFFF8ull);
      u64 t55 = (u64)((u8*)v126) + t54;
      u64 v128 = At<u64>((void*)t55, 0x0);
      u64 v129 = G_710182C368;
      u64 t56 = (u64)((v128 == 0x0ull) ? v129 : v128);
      if (!(t56 == 0)) {
       u64 v130 = At<u64>((void*)t56, 0x0);
       u64 v131 = At<u64>((void*)v130, 0x30);
       ((void (*)(u64, u64))v131)(t56, m85);
      }
     }
     self->mUnk60 = r20;
     self->mUnk5C = v119;
    }
    u64 t57 = (u64)((u64)v121 + v117);
    u64 t58 = (u64)(t57 + 0x6Cull);
    u32 m93;
    u64 l13 = 0x0;
    u64 l14 = t58;
    u64 l15 = (u64)v119;
    for (;;) {
     u32 v132 = (u32)At<u8>((void*)l14, 0x0);
     u32 t59 = (u32)(((u32)(v132 & 0x6u) != 0) ? (u32)l13 + 1 : (u32)l13);
     u64 t60 = (u64)(l15 - 0x1ull);
     if (l15 != 0x1ull) {
      u64 nl13 = (u64)t59;
      u64 nl14 = (u64)((u64)l14 + 0x20);
      u64 nl15 = t60;
      l13 = nl13;
      l14 = nl14;
      l15 = nl15;
      continue;
     } else {
      m93 = t59;
      break;
     }
    }
    u64 v133 = (u64)(s32)self->mUnk4C;
    u64 m101;
    u64 m100;
    u64 m99;
    if (v133 < (u64)(u32)m93) {
     u64 t61 = (u64)((u64)m93 << 3);
     At<u64>(loc8, 0x8) = v117;
     At<u64>(loc8, 0x10) = t57;
     u64 r22 = Fn__ZnamPKcPv(t61, G_71013B3A56, 0x0);
     u64 v134 = self->mUnk50;
     u64 v135 = (u64)(s32)self->mUnk48;
     u64 m97;
     if ((u32)v135 == 0) {
      m97 = v134;
     } else {
      u64 t62 = (u64)(v135 << 3);
      u64 l16 = v134;
      u64 l17 = t62;
      u64 l18 = r22;
      for (;;) {
       u64 v136 = At<u64>((void*)l16, 0x0);
       u64 t63 = (u64)(l17 - 0x8ull);
       At<u64>((void*)l18, 0x0) = v136;
       if (l17 != 0x8ull) {
        u64 nl16 = (u64)((u64)l16 + 0x8);
        u64 nl17 = t63;
        u64 nl18 = (u64)((u64)l18 + 0x8);
        l16 = nl16;
        l17 = nl17;
        l18 = nl18;
        continue;
       } else {
        break;
       }
      }
      u64 v137 = self->mUnk50;
      m97 = v137;
     }
     Fn_Free(m97);
     self->mUnk50 = r22;
     u64 v138 = At<u64>(loc8, 0x8);
     u64 v139 = At<u64>(loc8, 0x10);
     self->mUnk4C = m93;
     m101 = (u64)m93;
     m100 = v138;
     m99 = v139;
    } else {
     m101 = v133;
     m100 = v117;
     m99 = t57;
    }
    u32 v140 = self->mUnkFC;
    u64 m115;
    u64 m117;
    u64 m119;
    u64 m118;
    if (v140 < (u32)m101) {
     At<void*>(loc8, 0x0) = (u8*)self + 0xF8;
     u64 t64 = (u64)((u64)(s64)(s32)(u32)m101 * (u64)(s64)(s32)0x24u);
     At<u64>(loc8, 0x8) = m100;
     At<u64>(loc8, 0x10) = m99;
     At<void*>(loc8, 0x18) = (u8*)self + 0x58;
     u64 r24 = Fn__ZnamPKcPv(t64, G_71013B3A56, 0x0);
     u64 v141 = self->mUnk100;
     u64 v142 = (u64)(s32)self->mUnkF8;
     u64 m112;
     if ((u32)v142 == 0) {
      m112 = v141;
     } else {
      u64 t65 = (u64)(v142 + (v142 << 3));
      u64 t66 = (u64)(t65 << 2);
      u64 l19 = t66;
      u64 l20 = v141;
      u64 l21 = r24;
      for (;;) {
       Fn_memcpy(l21, l20, 0x24);
       u64 t67 = (u64)(l19 - 0x24ull);
       if (l19 != 0x24ull) {
        u64 nl19 = t67;
        u64 nl20 = (u64)((u64)l20 + 0x24);
        u64 nl21 = (u64)((u64)l21 + 0x24);
        l19 = nl19;
        l20 = nl20;
        l21 = nl21;
        continue;
       } else {
        break;
       }
      }
      u64 v143 = self->mUnk100;
      m112 = v143;
     }
     Fn_Free(m112);
     self->mUnk100 = r24;
     u64 v144 = At<u64>(loc8, 0x10);
     u64 v145 = At<u64>(loc8, 0x18);
     u64 v146 = At<u64>(loc8, 0x0);
     u64 v147 = At<u64>(loc8, 0x8);
     self->mUnkFC = (u32)m101;
     m115 = v144;
     m117 = v145;
     m119 = v146;
     m118 = v147;
    } else {
     m115 = m99;
     m117 = (u64)((u64)self + 0x58);
     m119 = (u64)((u64)self + 0xF8);
     m118 = m100;
    }
    u32 t68 = (u32)((v119 > 0x1u) ? v119 : 0x0u + 1);
    u64 l22 = 0x0;
    u64 l23 = m117;
    u64 l24 = (u64)((u64)m115 + 0x6C);
    u64 l25 = m119;
    for (;;) {
     u32 v148 = At<u32>((void*)l24, 0x0);
     u64 m123;
     if (((v148 >> 0) & 1) != 0) {
      self->mUnk88 = (u8)(u32)l22;
      m123 = l23;
     } else {
      u64 m122;
      if (((v148 >> 3) & 1) != 0) {
       self->mUnk89 = (u8)(u32)l22;
       m122 = l23;
      } else {
       u64 m121;
       if (((v148 >> 4) & 1) != 0) {
        self->mUnk8A = (u8)(u32)l22;
        m121 = l23;
       } else {
        u64 m120;
        if ((u32)(v148 & 0x6u) != 0) {
         u64 v149 = At<u64>((void*)l24, -0x8);
         At<u64>(loc8, 0x18) = l23;
         At<u64>(loc30, 0x10) = v149;
         u64 v150 = At<u64>((void*)l24, 0x0);
         At<u64>(loc30, 0x18) = v150;
         u64 v151 = At<u64>((void*)l24, 0x8);
         At<u64>(loc30, 0x20) = v151;
         u64 v152 = At<u64>((void*)l24, 0x10);
         At<u32>(loc30, 0x30) = (u32)l22;
         At<u64>(loc30, 0x28) = v152;
         Fn_7100274274(l25, (loc30 + 0x10));
         u64 v153 = At<u64>(loc8, 0x18);
         m120 = v153;
        } else {
         m120 = l23;
        }
        m121 = m120;
       }
       m122 = m121;
      }
      m123 = m122;
     }
     u32 v154 = self->mUnk58;
     u32 v155 = self->mUnk5C;
     u32 m124;
     u64 m125;
     if ((s32)v154 >= (s32)v155) {
      u32 t69 = (u32)(v155 << 1);
      At<u64>(loc8, 0x0) = l25;
      u32 t70 = (u32)((v155 == 0x0u) ? 0x4u : t69);
      u64 t71 = (u64)(s32)t70;
      Fn_ReserveTaggedWords(m123, t71);
      u64 v156 = At<u64>(loc8, 0x0);
      u32 v157 = At<u32>((void*)m123, 0x0);
      m124 = v157;
      m125 = v156;
     } else {
      m124 = v154;
      m125 = l25;
     }
     u32 t72 = (u32)(m124 + 0x1u);
     self->mUnk58 = t72;
     u64 v158 = self->mUnk60;
     u32 v159 = At<u32>((void*)l24, -0x4);
     u64 t73 = (u64)((u8*)v158) + ((u64)(s32)m124 << 2);
     At<u32>((void*)t73, 0x0) = v159;
     if ((u64)t68 != (u64)((u64)l22 + 0x1)) {
      u64 nl22 = (u64)((u64)l22 + 0x1);
      u64 nl23 = m123;
      u64 nl24 = (u64)((u64)l24 + 0x20);
      u64 nl25 = m125;
      l22 = nl22;
      l23 = nl23;
      l24 = nl24;
      l25 = nl25;
      continue;
     } else {
      break;
     }
    }
    m132 = m118;
   }
   u32 v160 = At<u32>((void*)m132, 0x28);
   u32 m195;
   u32 m193;
   if (v160 == 0) {
    u32 v161 = self->mUnk34;
    u32 v162 = self->mUnk40;
    m195 = v162;
    m193 = v161;
   } else {
    u64 r29 = Fn_AllocTagged((u64)v160, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
    u64 v163 = self->mUnkB0;
    u64 m139;
    if (v163 != r29) {
     self->mUnkB0 = r29;
     u64 m137;
     if (v163 == 0) {
      m137 = r29;
     } else {
      u64 v164 = G_710182C358;
      u64 v165 = G_710182C348;
      u64 t74 = (u64)(v163 - v165);
      u64 t75 = (u64)(t74 >> 17);
      u64 t76 = (u64)(t75 & 0x7FFFFFFFFFF8ull);
      u64 t77 = (u64)((u8*)v164) + t76;
      u64 v166 = At<u64>((void*)t77, 0x0);
      u64 v167 = G_710182C368;
      u64 t78 = (u64)((v166 == 0x0ull) ? v167 : v166);
      u64 m135;
      if (t78 == 0) {
       m135 = r29;
      } else {
       u64 v168 = At<u64>((void*)t78, 0x0);
       u64 v169 = At<u64>((void*)v168, 0x30);
       ((void (*)(u64, u64))v169)(t78, v163);
       u64 v170 = self->mUnkB0;
       m135 = v170;
      }
      m137 = m135;
     }
     m139 = m137;
    } else {
     m139 = r29;
    }
    u32 v171 = At<u32>((void*)m132, 0x24);
    u32 v172 = At<u32>((void*)m132, 0x28);
    u64 t79 = (u64)((u64)((u64)m132 + 0x64) + (u64)v171);
    u64 m173;
    u64 m172;
    u64 m174;
    if (!(v172 >= 0x61u)) {
     m173 = (u64)v172;
     m172 = m139;
     m174 = t79;
     goto tail7;
    }
    {
     u64 t80 = (u64)(t79 - m139);
     if (t79 < m139) {
      goto tail8;
     }
     {
      if (t80 < 0x61ull) {
       goto tail9;
      } else {
       goto tail8;
      }
      tail9:;
      {
       if (!(v172 == 0)) {
        u64 l26 = m139;
        u64 l27 = (u64)v172;
        u64 l28 = t79;
        for (;;) {
         u32 v173 = (u32)At<u8>((void*)l28, 0x0);
         u32 t81 = (u32)((u32)l27 - 0x1u);
         At<u8>((void*)l26, 0x0) = (u8)v173;
         if ((u32)l27 != 0x1u) {
          u64 nl26 = (u64)((u64)l26 + 0x1);
          u64 nl27 = (u64)t81;
          u64 nl28 = (u64)((u64)l28 + 0x1);
          l26 = nl26;
          l27 = nl27;
          l28 = nl28;
          continue;
         } else {
          break;
         }
        }
       }
      }
      goto tail11;
     }
     tail8:;
     {
      u64 t82 = (u64)(m139 & 0x7ull);
      u64 m155;
      u64 m156;
      u64 m153;
      if ((u64)(m139 & 0x7ull) != 0) {
       u64 t83 = (u64)(0xBull - t82);
       u64 t84 = (u64)(t83 >> 2);
       u64 l29 = t84;
       u64 l30 = t79;
       u64 l31 = m139;
       for (;;) {
        u32 v174 = At<u32>((void*)l30, 0x0);
        u64 t85 = (u64)(l29 - 0x1ull);
        At<u32>((void*)l31, 0x0) = v174;
        if (l29 != 0x1ull) {
         u64 nl29 = t85;
         u64 nl30 = (u64)((u64)l30 + 0x4);
         u64 nl31 = (u64)((u64)l31 + 0x4);
         l29 = nl29;
         l30 = nl30;
         l31 = nl31;
         continue;
        } else {
         break;
        }
       }
       u64 t86 = (u64)(0x8ull - t82);
       u64 t87 = (u64)(m139 + t86);
       u64 t88 = (u64)(t79 + t86);
       u64 t89 = (u64)((u64)v172 - t86);
       m155 = t89;
       m156 = t88;
       m153 = t87;
      } else {
       m155 = (u64)v172;
       m156 = t79;
       m153 = m139;
      }
      u32 t90 = (u32)((u32)m155 & 0xFFFFFFE0u);
      void* m163;
      u64 m166;
      u64 m167;
      if ((u64)(m156 & 0x3ull) != 0) {
       if (!(t90 == 0)) {
        u64 l32 = 0x0;
        for (;;) {
         u64 t91 = (u64)(m156 + l32);
         u64 t92 = (u64)(m153 + l32);
         u32 v175 = At<u32>((void*)t91, 0x0);
         At<u32>((void*)t92, 0x0) = v175;
         u32 v176 = At<u32>((void*)t91, 0x4);
         At<u32>((void*)t92, 0x4) = v176;
         u32 v177 = At<u32>((void*)t91, 0x8);
         At<u32>((void*)t92, 0x8) = v177;
         u32 v178 = At<u32>((void*)t91, 0xC);
         At<u32>((void*)t92, 0xC) = v178;
         u32 v179 = At<u32>((void*)t91, 0x10);
         At<u32>((void*)t92, 0x10) = v179;
         u32 v180 = At<u32>((void*)t91, 0x14);
         At<u32>((void*)t92, 0x14) = v180;
         u32 v181 = At<u32>((void*)t91, 0x18);
         At<u32>((void*)t92, 0x18) = v181;
         u32 v182 = At<u32>((void*)t91, 0x1C);
         At<u32>((void*)t92, 0x1C) = v182;
         if ((u32)(u64)((u64)l32 + 0x20) < t90) {
          l32 = (u64)((u64)l32 + 0x20);
          continue;
         } else {
          break;
         }
        }
        m163 = (u8*)l32 + 0x20;
        goto tail12;
       }
      } else {
       if (!(t90 == 0)) {
        u64 l33 = 0x0;
        for (;;) {
         u64 t93 = (u64)(m156 + l33);
         u64 t94 = (u64)(m153 + l33);
         f64 v183 = At<f64>((void*)t93, 0x0);
         At<f64>((void*)t94, 0x0) = v183;
         f64 v184 = At<f64>((void*)t93, 0x8);
         At<f64>((void*)t94, 0x8) = v184;
         f64 v185 = At<f64>((void*)t93, 0x10);
         At<f64>((void*)t94, 0x10) = v185;
         f64 v186 = At<f64>((void*)t93, 0x18);
         At<f64>((void*)t94, 0x18) = v186;
         if ((u32)(u64)((u64)l33 + 0x20) < t90) {
          l33 = (u64)((u64)l33 + 0x20);
          continue;
         } else {
          break;
         }
        }
        m163 = (u8*)l33 + 0x20;
        goto tail12;
       }
      }
      m166 = m153;
      m167 = m156;
      goto tail13;
      tail12:;
      {
       u64 t95 = (u64)(m156 + (u64)(u64)m163);
       u64 t96 = (u64)(m153 + (u64)(u64)m163);
       m166 = t96;
       m167 = t95;
      }
      tail13:;
      u64 t97 = (u64)(m155 & 0xFFFFFFFF0000001Full);
      m173 = t97;
      m172 = m166;
      m174 = m167;
      goto tail7;
     }
     tail11:;
     goto tail14;
    }
    tail7:;
    {
     if (!(m173 == 0)) {
      if (!((u32)m173 == 0)) {
       u64 l34 = m172;
       u64 l35 = m173;
       u64 l36 = m174;
       for (;;) {
        u32 v187 = (u32)At<u8>((void*)l36, 0x0);
        u32 t98 = (u32)((u32)l35 - 0x1u);
        At<u8>((void*)l34, 0x0) = (u8)v187;
        if ((u32)l35 != 0x1u) {
         u64 nl34 = (u64)((u64)l34 + 0x1);
         u64 nl35 = (u64)t98;
         u64 nl36 = (u64)((u64)l36 + 0x1);
         l34 = nl34;
         l35 = nl35;
         l36 = nl36;
         continue;
        } else {
         break;
        }
       }
      }
     }
    }
    tail14:;
    u32 v188 = At<u32>((void*)m132, 0x30);
    if (!(v188 == 0)) {
     u32 v189 = At<u32>((void*)m132, 0x2C);
     self->mUnk68 = v189;
     u32 v190 = At<u32>((void*)m132, 0x30);
     self->mUnk6C = v190;
    }
    u32 v191 = At<u32>((void*)m132, 0x38);
    if (!(v191 == 0)) {
     u32 v192 = At<u32>((void*)m132, 0x34);
     self->mUnk70 = v192;
     u32 v193 = At<u32>((void*)m132, 0x38);
     self->mUnk74 = v193;
    }
    u32 v194 = At<u32>((void*)m132, 0x40);
    if (!(v194 == 0)) {
     u32 v195 = At<u32>((void*)m132, 0x3C);
     self->mUnk78 = v195;
     u32 v196 = At<u32>((void*)m132, 0x40);
     self->mUnk7C = v196;
    }
    u32 v197 = At<u32>((void*)m132, 0x48);
    if (!(v197 == 0)) {
     u32 v198 = At<u32>((void*)m132, 0x44);
     self->mUnk80 = v198;
     u32 v199 = At<u32>((void*)m132, 0x48);
     self->mUnk84 = v199;
    }
    u32 v200 = At<u32>((void*)m132, 0x50);
    u32 m190;
    if (v200 == 0) {
     m190 = 0xFFFFFFFF;
    } else {
     u32 v201 = At<u32>((void*)m132, 0x4C);
     m190 = v201;
    }
    self->mUnk30 = m190;
    u32 v202 = At<u32>((void*)m132, 0x50);
    self->mUnk3C = v202;
    u32 v203 = At<u32>((void*)m132, 0x58);
    u32 m191;
    if (v203 == 0) {
     m191 = 0xFFFFFFFF;
    } else {
     u32 v204 = At<u32>((void*)m132, 0x54);
     m191 = v204;
    }
    self->mUnk34 = m191;
    u32 v205 = At<u32>((void*)m132, 0x58);
    self->mUnk40 = v205;
    u32 v206 = At<u32>((void*)m132, 0x5C);
    self->mUnk38 = v206;
    m195 = v205;
    m193 = m191;
   }
   At<u64>(loc30, 0x10) = 0x0;
   At<u64>(loc30, 0x18) = 0x0;
   u32 m205;
   u32 m206;
   u32 m208;
   u32 m207;
   if (m195 == 0) {
    m205 = 0x0;
    m206 = 0x0;
    m208 = m195;
    m207 = 0x0;
   } else {
    u64 v207 = self->mUnkB0;
    u64 t99 = (u64)((u64)m193 + v207);
    u64 t100 = (u64)(v207 + (u64)(u32)m193);
    u64 t101 = (u64)(t99 + 0x1ull);
    u64 l37 = t101;
    u64 l38 = 0x0;
    for (;;) {
     u64 t102 = (u64)(l38 << 2);
     u64 t103 = (u64)((u8*)t100) + t102;
     u32 v208 = (u32)At<u8>((void*)t103, 0x0);
     u64 t104 = (u64)((u64)v208 & 0xFull);
     if ((v208 <= 0xFu) ? (u32)t104 != 0x0u : 0) {
      u64 l39 = t104;
      u64 l40 = l37;
      for (;;) {
       u32 v209 = (u32)At<u8>((void*)l40, 0x0);
       u32 t105 = (u32)(v209 >> 3);
       u32 t106 = (u32)(v209 & 0x1Fu);
       u64 t107 = (u64)((u64)t105 & 0x1Cull);
       u32 t108 = (u32)(t106 + 0x1u);
       u64 t109 = (u64)((loc30 + 0x10)) + t107;
       u32 v210 = At<u32>((void*)t109, 0x0);
       u32 t110 = (u32)((t108 <= v210) ? v210 : t106 + 1);
       u64 t111 = (u64)(l39 - 0x1ull);
       u64 t112 = (u64)((loc30 + 0x10)) + t107;
       At<u32>((void*)t112, 0x0) = t110;
       if (l39 != 0x1ull) {
        u64 nl39 = t111;
        u64 nl40 = (u64)((u64)l40 + 0x1);
        l39 = nl39;
        l40 = nl40;
        continue;
       } else {
        break;
       }
      }
     }
     if ((u64)((u64)l38 + 0x1) != (u64)m195) {
      u64 nl37 = (u64)((u64)l37 + 0x4);
      u64 nl38 = (u64)((u64)l38 + 0x1);
      l37 = nl37;
      l38 = nl38;
      continue;
     } else {
      break;
     }
    }
    u32 v211 = At<u32>(loc30, 0x10);
    u32 v212 = At<u32>(loc30, 0x14);
    u32 v213 = At<u32>(loc30, 0x18);
    u32 v214 = At<u32>(loc30, 0x1C);
    m205 = v211;
    m206 = v212;
    m208 = v213;
    m207 = v214;
   }
   self->mUnk8F = (u8)m205;
   self->mUnk8C = (u8)m205;
   u32 t113 = (u32)(m205 + m206);
   self->mUnk91 = (u8)m208;
   u32 t114 = (u32)(t113 + m208);
   self->mUnk92 = (u8)m207;
   u32 t115 = (u32)(t114 + m207);
   self->mUnk8B = 0x0;
   self->mUnk90 = (u8)m206;
   self->mUnk8D = (u8)t113;
   self->mUnk8E = (u8)t114;
   self->mUnk93 = (u8)t115;
   u32 m209;
   if ((u32)(t115 & 0xFFu) != 0) {
    u32 t116 = (u32)((t115 & 0xFF) << 3);
    u32 t117 = (u32)(t116 + 0x47u);
    u32 t118 = (u32)(t117 & 0xFF8u);
    u32 t119 = (u32)(t118 + t116);
    m209 = t119;
   } else {
    m209 = 0x40;
   }
   u32 v215 = self->mUnk58;
   u32 m212;
   if (v215 != 0) {
    u32 t120 = (u32)(m209 + (v215 << 3));
    u32 t121 = (u32)(t120 + 0x7u);
    u32 t122 = (u32)(t121 & 0xFFFFFFF8u);
    u32 t123 = (u32)(t122 + v215 * 0xCu);
    m212 = t123;
   } else {
    m212 = m209;
   }
   self->mUnk94 = m212;
   self->mUnk98 = 0x8;
   u32 v216 = At<u32>((void*)m132, 0x18);
   u32 m256;
   if (v216 == 0) {
    goto tail15;
   } else {
    u32 v217 = At<u32>((void*)m132, 0x14);
    At<u64>(loc30, 0x20) = (u64)v216;
    At<u64>(loc30, 0x28) = (u64)v216;
    u64 v218 = At<u64>(a2, 0x80);
    At<u16>(loc30, 0x38) = 0x100;
    u64 t124 = (u64)((u64)((u64)m132 + 0x64) + (u64)v217);
    At<u8>(loc30, 0x3A) = 0x0;
    At<void*>(loc30, 0x10) = G_7101774F80;
    At<u64>(loc30, 0x18) = 0x0;
    At<u64>(loc30, 0x30) = t124;
    At<u64>(loc30, 0x40) = 0x0;
    At<u64>(loc30, 0x48) = 0x1;
    u64 v219 = At<u64>(a1, 0x0);
    u64 v220 = At<u64>((void*)v219, 0x28);
    u64 r31 = ((u64 (*)(void*, void*, u64, f32))v220)(a1, (loc30 + 0x10), v218, JUNK_S(0));
    u32 v221 = (u32)At<u8>(loc30, 0x38);
    At<void*>(loc30, 0x10) = G_71017737E0;
    if (v221 != 0) {
     u32 v222 = (u32)At<u8>(loc30, 0x3A);
     u64 v223 = At<u64>(loc30, 0x30);
     if (v222 != 0) {
      Fn_71000FBF14(v223, v223);
     } else {
      if (!(v223 == 0)) {
       u64 v224 = G_710182C358;
       u64 v225 = G_710182C348;
       u64 t125 = (u64)(v223 - v225);
       u64 t126 = (u64)(t125 >> 17);
       u64 t127 = (u64)(t126 & 0x7FFFFFFFFFF8ull);
       u64 t128 = (u64)((u8*)v224) + t127;
       u64 v226 = At<u64>((void*)t128, 0x0);
       u64 v227 = G_710182C368;
       u64 t129 = (u64)((v226 == 0x0ull) ? v227 : v226);
       if (!(t129 == 0)) {
        u64 v228 = At<u64>((void*)t129, 0x0);
        u64 v229 = At<u64>((void*)v228, 0x30);
        ((void (*)(u64, u64))v229)(t129, v223);
       }
      }
     }
    }
    if ((((u32)r31 >> 0) & 1) == 0) {
     goto tail4;
    } else {
     goto tail15;
    }
   }
   tail15:;
   {
    u64 r34 = Fn_Get273F10(a2, (u8*)a2 + 0x10, (JUNK_X(2)), (JUNK_X(3)), (JUNK_X(4)), (JUNK_X(5)), (JUNK_X(6)), (JUNK_X(7)));
    u32 m252;
    if ((((u32)r34 >> 0) & 1) != 0) {
     goto tail17;
    }
    {
     u32 v230 = (u32)At<u8>(a2, 0x98);
     if (v230 == 0) {
      goto tail17;
     } else {
      goto tail18;
     }
     tail18:;
     {
     }
     m252 = 0x1;
     goto tail20;
    }
    tail17:;
    {
     u8 t130 = __atomic_load_n((u8*)((u8*)self + 0x10C), __ATOMIC_ACQUIRE);
     u32 m248;
     if ((((u32)t130 >> 0) & 1) != 0) {
      m248 = 0x1;
     } else {
      Fn_nn_os((u8*)self + 0x110);
      u8 t131 = __atomic_load_n((u8*)((u8*)self + 0x10C), __ATOMIC_ACQUIRE);
      u32 m244;
      if ((((u32)t131 >> 0) & 1) != 0) {
       m244 = 0x1;
      } else {
       u64 v231 = At<u64>(loc8, 0x20);
       u64 r36 = Fn_7100460A08(self, v231, (u8*)self + 0xB8);
       u32 m241;
       if ((((u32)r36 >> 0) & 1) == 0) {
        m241 = 0x0;
       } else {
        u64 v232 = At<u64>(loc8, 0x20);
        u64 t132 = (u64)(v232 + 0x7458ull);
        u32 t133 = (__atomic_store_n((u8*)((u8*)t132), 0x1, __ATOMIC_RELEASE), 0u);
        u32 t134 = (__atomic_store_n((u8*)((u8*)self + 0x10C), 0x1, __ATOMIC_RELEASE), 0u);
        At<u32>(self, 0xE0) = 0x0;
        u64 v233 = self->mUnkE8;
        Fn_Free(v233);
        At<u64>(self, 0xE0) = 0x0;
        self->mUnkE8 = 0x0;
        m241 = 0x1;
       }
       m244 = m241;
      }
      Fn_nn_os_14((u8*)self + 0x110);
      m248 = m244;
     }
     m252 = m248;
    }
    tail20:;
    m256 = m252;
   }
   m269 = m256;
   goto tail21;
  }
  tail4:;
  {
   m269 = 0x0;
  }
  tail21:;
  m275 = m269;
 }
 tail3:;
 return m275;
}
