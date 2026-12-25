// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M (KZE + GEN_CTOR_SPINLOCK draft): equiv --real with tools/synth/Ctor3FC46C.py (MP4_EQUIV_NONULL=1) 74 % / 75 %, only weak s-register notes.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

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
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern ENGINE_API u8 G_7101826E28[] __asm__("g_7101826E28");
u64 Fn_71001ED608(u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_71001ED608");
Pair2 Fn_7100278940(u64) __asm__("Fn_7100278940");
Pair2 Fn_7100315EF0(u64, f32) __asm__("Fn_7100315EF0");
u64 Fn_71003FCD98(u64, void*, u64, u64, f32) __asm__("Fn_71003FCD98");
Pair2 Fn_71003FD1E4(void*, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71003FD1E4");
Pair2 Fn_Get3FD104(u64, u64) __asm__("_Z9Get3FD104P9Obj3FD104m");
Result Fn_IdItemGroups_Find(u64, void*) __asm__("_ZNK12IdItemGroups4FindEPKj");
u64 Fn_RandomRangeI(u64, u64, u64) __asm__("_Z12RandomRangeIPjii");
u64 Fn_TargetRecordOwner_SetTarget(u64, void*) __asm__("_ZN17TargetRecordOwner9SetTargetERK12TargetRecord");

struct Obj3FC46C {
 u64 mUnk00;  // 0x00
 u64 mUnk08;  // 0x08
 u8 mPad10[0x8];
 u32 mUnk18;  // 0x18
 u32 mUnk1C;  // 0x1C
 u32 mUnk20;  // 0x20
 u8 mPad24[0x4];
 u32 mUnk28;  // 0x28
 u8 mPad2C[0x9C];
 u32 mUnkC8;  // 0xC8
 u8 mUnkCC;  // 0xCC
 u8 mPadCD[0x3];
 u32 mUnkD0;  // 0xD0
 u8 mPadD4[0x4];
 u32 mUnkD8;  // 0xD8
 u8 mPadDC[0x4];
 u8 mUnkE0;  // 0xE0
};

u64 Fn_71003FC46C(f32 f0, f32 f1, Obj3FC46C* self, u8* a1, u64 a2, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, u64 a3) __asm__("Fn_71003FC46C");

// 0x71003FC46C
u64 Fn_71003FC46C(f32 f0, f32 f1, Obj3FC46C* self, u8* a1, u64 a2, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, u64 a3) {
 // frame: entry sp - 0xC0
 alignas(8) u8 loc8[0xC];
 alignas(4) u8 loc14[0x4];
 alignas(8) u8 loc18[0x38];
 u64 v0 = self->mUnk08;
 u32 v1 = self->mUnkD0;
 At<u64>(loc8, 0x0) = a3;
 u32 v2 = At<u32>((void*)v0, 0xE8);
 u64 m0;
 if (((v1 >> 31) & 1) != 0) {
  goto tail0;
 }
 {
  if ((s32)v2 <= (s32)v1) {
   goto tail0;
  }
  u64 v3 = At<u64>((void*)v0, 0xF0);
  u64 t0 = (u64)(v3 + (u64)(u64)(u32)v1 * (u64)(u64)(u32)0x70u);
  m0 = t0;
  goto tail1;
 }
 tail0:;
 {
  u64 v4 = At<u64>((void*)v0, 0xF0);
  u32 t1 = (u32)(v2 - 0x1u);
  u64 t2 = (u64)(v4 + (u64)(s64)(s32)t1 * (u64)(s64)(s32)0x70u);
  m0 = t2;
 }
 tail1:;
 u64 m253;
 void* m255;
 if ((u32)a2 != 0x1u) {
  u64 m47;
  void* m49;
  if ((u32)a2 != 0) {
   m47 = (u64)(u64)a1;
   m49 = a1;
  } else {
   At<u32>(self, 0xDC) = 0x0;
   u32 v5 = (u32)At<u8>((void*)m0, 0x66);
   void* m27;
   f32 m16;
   f32 m17;
   f32 m18;
   f32 m19;
   f32 m20;
   f32 m21;
   f32 m22;
   f32 m23;
   if (v5 != 0) {
    u64 t3 = (u64)(a1) + 0x6F0260ull;
    u64 v6 = At<u64>((void*)t3, 0x0);
    u32 v7 = self->mUnk18;
    u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
    u64 t5 = (u64)((u64)(u64)a1 + (t4 << 4));
    u64 t6 = (u64)((u8*)t5) + 0x570160ull;
    u64 v8 = At<u64>((void*)t6, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x10);
    ((void (*)(u64))v10)(v8);
    u64 v11 = At<u64>((void*)v8, 0x20);
    u64 v12 = At<u64>((void*)v11, 0x90);
    u32 v13 = At<u32>((void*)v12, 0xC);
    At<u32>(loc14, 0x0) = v13;
    new ((loc18 + 0x0)) Result(Fn_IdItemGroups_Find(v6, (loc14 + 0x0)));
    u64 v14 = At<u64>(loc18, 0x0);
    if (!(v14 == 0)) {
     u32 v15 = At<u32>((void*)m0, 0x2C);
     u32 v16 = At<u32>((void*)m0, 0x30);
     u64 r2 = Fn_RandomRangeI(v14, (u64)v15, (u64)v16);
     self->mUnkD8 = (u32)r2;
    }
    u64 v17 = At<u64>(loc18, 0x8);
    u32 m6;
    u32 t8 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m6 = t8;
    f32 m7;
    f32 m8;
    f32 m9;
    f32 m10;
    if ((s32)m6 > (s32)0x0u) {
     m7 = JUNK_S(0);
     m8 = JUNK_S(1);
     m9 = JUNK_S(2);
     m10 = JUNK_S(3);
    } else {
     u64 v18 = At<u64>(loc18, 0x8);
     u64 v19 = At<u64>((void*)v18, 0x0);
     u64 v20 = At<u64>((void*)v19, 0x8);
     Floats4f r3 = ((Floats4f (*)(u64))v20)(v18);
     m7 = r3.f0;
     m8 = r3.f1;
     m9 = r3.f2;
     m10 = r3.f3;
    }
    m27 = a1;
    m16 = m7;
    m17 = m8;
    m18 = m9;
    m19 = m10;
    m20 = JUNK_S(4);
    m21 = JUNK_S(5);
    m22 = JUNK_S(6);
    m23 = JUNK_S(7);
   } else {
    u32 v21 = At<u32>((void*)m0, 0x4C);
    self->mUnkD8 = v21;
    m27 = a1;
    m16 = f0;
    m17 = f1;
    m18 = f2;
    m19 = f3;
    m20 = f4;
    m21 = f5;
    m22 = f6;
    m23 = f7;
   }
   Pair2 p4 = Fn_71003FD1E4(self, m27, m0, m16, m17, m18, m19, m20, m21, m22, m23);
   u64 r4 = p4.x;
   u64 y4 = p4.y;
   m47 = y4;
   m49 = m27;
  }
  m253 = m47;
  m255 = m49;
 } else {
  u64 v22 = self->mUnk00;
  u64 v23 = At<u64>((void*)v22, 0x58);
  Pair2 p5 = ((Pair2 (*)(void*))v23)(self);
  u64 r5 = p5.x;
  u64 y5 = p5.y;
  u64 m91;
  void* m102;
  u64 m72;
  u64 m78;
  u64 m88;
  u64 m98;
  u64 m73;
  u64 m79;
  u64 m89;
  u64 m99;
  if (!((u32)r5 == 0x1u)) {
   m72 = r5;
   m73 = y5;
   goto tail2;
  }
  {
   u32 v24 = self->mUnk1C;
   u64 m64;
   if ((u32)(v24 + 0x1u) == 0) {
    goto tail5;
   }
   {
    u64 t11 = (u64)((u64)v24 & 0x1FFFFull);
    u64 t12 = (u64)((u64)(u64)a1 + (t11 << 4));
    u64 t13 = (u64)((u8*)t12) + 0x570160ull;
    u64 v25 = At<u64>((void*)t13, 0x0);
    if (v25 == 0) {
     goto tail5;
    }
    u32 v26 = At<u32>((void*)v25, 0x18);
    if (v26 != v24) {
     goto tail5;
    }
    u32 v27 = (u32)At<u8>((void*)v25, 0x1C);
    u32 t14 = (u32)(v27 & 0x6u);
    if (t14 != 0x2u) {
     goto tail5;
    }
    m64 = v25;
    goto tail7;
   }
   tail5:;
   {
    m64 = 0x0;
   }
   tail7:;
   Pair2 p6 = Fn_7100278940(m64);
   u64 r6 = p6.x;
   u64 y6 = p6.y;
   if (r6 == 0) {
    m72 = r6;
    m73 = y6;
    goto tail2;
   }
   m102 = (u8*)r6 + 0x48;
   m98 = r6;
   m99 = y6;
   goto tail8;
  }
  tail2:;
  {
   u32 v28 = self->mUnk18;
   if ((u32)(v28 + 0x1u) == 0) {
    m78 = m72;
    m79 = m73;
    goto tail3;
   }
   u64 t15 = (u64)((u64)v28 & 0x1FFFFull);
   u64 t16 = (u64)((u64)(u64)a1 + (t15 << 4));
   u64 t17 = (u64)((u8*)t16) + 0x570160ull;
   u64 v29 = At<u64>((void*)t17, 0x0);
   if (v29 == 0) {
    m78 = m72;
    m79 = m73;
    goto tail3;
   }
   u32 v30 = At<u32>((void*)v29, 0x18);
   if (v30 != v28) {
    m78 = m72;
    m79 = m73;
    goto tail3;
   }
   u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
   u32 t18 = (u32)(v31 & 0x6u);
   if (t18 != 0x2u) {
    m78 = m72;
    m79 = m73;
    goto tail3;
   }
   u64 v32 = At<u64>((void*)v29, 0x0);
   u64 v33 = At<u64>((void*)v32, 0x10);
   Pair2 p7 = ((Pair2 (*)(u64))v33)(v29);
   u64 r7 = p7.x;
   u64 y7 = p7.y;
   if ((u32)r7 != 0xBCA078F7u) {
    m78 = r7;
    m79 = y7;
    goto tail3;
   }
   m91 = v29;
   m88 = r7;
   m89 = y7;
   goto tail4;
  }
  tail3:;
  {
   m91 = 0x0;
   m88 = m78;
   m89 = m79;
   goto tail4;
  }
  tail4:;
  {
   m102 = (u8*)m91 + 0x2E8;
   m98 = m88;
   m99 = m89;
   goto tail8;
  }
  tail8:;
  u64 v34 = At<u64>((void*)m102, 0x0);
  u64 v35 = At<u64>((void*)v34, 0x0);
  u32 v36 = (u32)At<u8>((void*)m0, 0x65);
  u64 v37 = At<u64>((void*)v35, 0x8);
  f32 m105;
  if (v36 != 0) {
   u32 v38 = (u32)At<u16>((void*)v37, 0x14);
   u64 t19 = (u64)(v37 + (u64)v38);
   u32 v39 = (u32)At<u8>((void*)t19, 0x1D);
   f32 m104;
   if (v39 != 0) {
    m104 = 0.0f;
   } else {
    f32 v40 = At<f32>((void*)v35, 0x7B8);
    m104 = v40;
   }
   m105 = m104;
  } else {
   m105 = 1.0f;
  }
  f32 t20 = m105 * f0;
  f32 v41 = At<f32>(self, 0xDC);
  f32 v42 = At<f32>(G_71013BEEAC, 0);
  f32 t21 = v41 + t20;
  At<f32>(self, 0xDC) = t21;
  f32 v43 = At<f32>((void*)m0, 0x44);
  f32 t22 = v43 + -1.0f;
  f32 t23 = __builtin_fabsf(t22);
  f32 m108;
  u64 m109;
  u64 m110;
  if (!(t23 < v42)) {
   Pair2 p8 = Fn_7100315EF0(v35, v43);
   u64 r8 = p8.x;
   u64 y8 = p8.y;
   f32 v44 = At<f32>(self, 0xDC);
   m108 = v44;
   m109 = r8;
   m110 = y8;
  } else {
   m108 = t21;
   m109 = m98;
   m110 = m99;
  }
  f32 v45 = At<f32>((void*)m0, 0x48);
  u64 m219;
  u64 m234;
  void* m221;
  void* m236;
  if ((v45 > 0.0f) ? m108 >= v45 : 0) {
   m219 = m110;
   m221 = a1;
   goto tail10;
  }
  {
   u32 v46 = self->mUnkD8;
   u64 m156;
   if ((s32)v46 < (s32)0x1u) {
    m156 = m110;
   } else {
    u32 v47 = (u32)At<u16>((void*)v37, 0x14);
    u32 v48 = At<u32>((void*)v35, 0x6F4);
    u64 t24 = (u64)((u8*)v37) + (u64)v47;
    u64 v49 = At<u64>((void*)t24, 0x0);
    u64 m121;
    u64 m122;
    u64 m132;
    u64 m144;
    if (v49 == 0) {
     m121 = m109;
     m122 = m110;
     goto tail11;
    }
    {
     u64 m119;
     f32 l0 = v45;
     f32 l1 = m108;
     f32 l2 = t23;
     f32 l3 = v42;
     u64 l4 = m109;
     u64 l5 = v49;
     for (;;) {
      u32 v50 = At<u32>((void*)l5, 0x18);
      u64 t25 = (u64)((u64)v50 & 0xFull);
      u64 t26 = (u64)(G_7101826E28) + (t25 << 3);
      u64 v51 = At<u64>((void*)t26, 0x0);
      u64 v52 = At<u64>((void*)v51, 0x0);
      u64 v53 = At<u64>((void*)v52, 0x10);
      Pair2 p9 = ((Pair2 (*)(u64, u64, u64, f32, f32, f32, f32))v53)(v51, l5, (u64)v48, l0, l1, l2, l3);
      u64 r9 = p9.x;
      u64 y9 = p9.y;
      if (r9 == 0) {
       u64 v54 = At<u64>((void*)l5, 0x10);
       if (v54 != 0) {
        f32 nl0 = 0.0f;
        f32 nl1 = 0.0f;
        f32 nl2 = 0.0f;
        f32 nl3 = 0.0f;
        u64 nl4 = r9;
        u64 nl5 = v54;
        l0 = nl0;
        l1 = nl1;
        l2 = nl2;
        l3 = nl3;
        l4 = nl4;
        l5 = nl5;
        continue;
       } else {
        m121 = r9;
        m122 = y9;
        goto tail11;
       }
      } else {
       u64 v55 = At<u64>((void*)r9, 0x0);
       u64 v56 = At<u64>((void*)v55, 0xD8);
       Pair2 p10 = ((Pair2 (*)(u64))v56)(r9);
       u64 r10 = p10.x;
       u64 y10 = p10.y;
       if ((((u32)r10 >> 0) & 1) == 0) {
        m121 = r10;
        m122 = y10;
        goto tail11;
       } else {
        u32 v57 = (u32)At<u16>((void*)v37, 0x14);
        u64 t27 = (u64)((u8*)v37) + (u64)v57;
        u64 v58 = At<u64>((void*)t27, 0x0);
        if (v58 == 0) {
         m119 = v58;
         break;
        } else {
         u32 v59 = At<u32>((void*)v58, 0x18);
         u64 t28 = (u64)((u64)v59 & 0xFull);
         u64 t29 = (u64)(G_7101826E28) + (t28 << 3);
         u64 v60 = At<u64>((void*)t29, 0x0);
         u64 v61 = At<u64>((void*)v60, 0x0);
         u64 v62 = At<u64>((void*)v61, 0x10);
         Pair2 p11 = ((Pair2 (*)(u64, u64, u32))v62)(v60, v58, (u64)v48);
         u64 r11 = p11.x;
         u64 y11 = p11.y;
         if (r11 == 0) {
          m119 = y11;
          break;
         } else {
          u64 v63 = At<u64>((void*)r11, 0x0);
          u64 v64 = At<u64>((void*)v63, 0xC0);
          Pair2 p12 = ((Pair2 (*)(u64))v64)(r11);
          u64 r12 = p12.x;
          u64 y12 = p12.y;
          u32 v65 = self->mUnkD8;
          if ((s32)v65 <= (s32)(u32)r12) {
           m132 = y12;
           goto tail12;
          } else {
           u32 t30 = (u32)(v65 - 0x1u);
           if ((s32)t30 <= (s32)(u32)r12) {
            Pair2 p13 = Fn_Get3FD104(v37, (u64)v48);
            u64 r13 = p13.x;
            u64 y13 = p13.y;
            m121 = r13;
            m122 = y13;
            goto tail11;
           } else {
            m119 = y12;
            break;
           }
          }
         }
        }
       }
      }
     }
     m144 = m119;
     goto tail15;
    }
    tail11:;
    {
     u32 v66 = (u32)At<u16>((void*)v37, 0x14);
     u64 t31 = (u64)(v37 + (u64)v66);
     u64 v67 = At<u64>((void*)t31, 0x0);
     if (v67 == 0) {
      m132 = m122;
      goto tail12;
     }
     f32 v68 = At<f32>((void*)t31, 0x18);
     f32 t32 = v68 * f0;
     f32 t33 = t32 * 61440.0f;
     f32 t34 = t33 + 0.5f;
     f32 t35 = __builtin_floorf(t34);
     f32 t36 = t35 * 0.0009765625f;
     u64 m129;
     f32 l6 = t35;
     f32 l7 = 0.0009765625f;
     u64 l8 = m121;
     u64 l9 = v67;
     for (;;) {
      u64 v69 = At<u64>((void*)l9, 0x0);
      u64 v70 = At<u64>((void*)v69, 0x28);
      Pair2 p14 = ((Pair2 (*)(u64, u64, u64, f32, f32, f32, f32))v70)(l9, v37, (u64)v48, t36, l7, JUNK_S(2), JUNK_S(3));
      u64 r14 = p14.x;
      u64 y14 = p14.y;
      if ((((u32)r14 >> 0) & 1) == 0) {
       m129 = y14;
       break;
      } else {
       u64 v71 = At<u64>((void*)l9, 0x10);
       if (v71 != 0) {
        f32 nl6 = 0.0f;
        f32 nl7 = 0.0f;
        u64 nl8 = r14;
        u64 nl9 = v71;
        l6 = nl6;
        l7 = nl7;
        l8 = nl8;
        l9 = nl9;
        continue;
       } else {
        m132 = y14;
        goto tail12;
       }
      }
     }
     m144 = m129;
     goto tail15;
    }
    tail12:;
    {
     At<u8>((void*)v35, 0x7B1) = 0x1;
     m144 = m132;
     goto tail15;
    }
    tail15:;
    m156 = m144;
   }
   f32 v72 = At<f32>((void*)m0, 0x48);
   void* m171;
   u64 m169;
   u64 m181;
   u64 m206;
   u64 m194;
   void* m183;
   void* m208;
   void* m196;
   if (v72 > 60.0f) {
    goto tail17;
   } else {
    u32 v73 = self->mUnkD8;
    if ((s32)v73 < (s32)0x65u) {
     m171 = a1;
     m169 = m156;
     goto tail18;
    } else {
     goto tail17;
    }
   }
   tail17:;
   {
    u32 v74 = self->mUnk20;
    u64 t37 = (u64)((u64)v74 & 0x1FFFFull);
    u64 t39 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t37];
    u64 v75 = At<u64>((void*)t39, 0x0);
    u64 v76 = At<u64>((void*)v75, 0x0);
    u64 v77 = At<u64>((void*)v76, 0x10);
    Pair2 p15 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32))v77)(v75, m156, v72, 60.0f, JUNK_S(2), JUNK_S(3));
    u64 r15 = p15.x;
    u64 y15 = p15.y;
    u64 t40 = (u64)((u8*)v75) + 0x4DF1ull;
    u32 v78 = (u32)At<u8>((void*)t40, 0x0);
    if (v78 != 0) {
     m171 = a1;
     m169 = y15;
     goto tail18;
    } else {
     u32 v79 = self->mUnk28;
     if ((u32)(v79 + 0x1u) == 0) {
      m219 = y15;
      m221 = a1;
      goto tail10;
     } else {
      u64 t41 = (u64)((u64)v79 & 0x1FFFFull);
      u64 t43 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t41];
      u64 v80 = At<u64>((void*)t43, 0x0);
      if (v80 == 0) {
       m219 = y15;
       m221 = a1;
       goto tail10;
      } else {
       u32 v81 = At<u32>((void*)v80, 0x18);
       if (v81 != v79) {
        m219 = y15;
        m221 = a1;
        goto tail10;
       } else {
        u32 v82 = (u32)At<u8>((void*)v80, 0x1C);
        u32 t44 = (u32)(v82 & 0x6u);
        if (t44 != 0x2u) {
         m219 = y15;
         m221 = a1;
         goto tail10;
        } else {
         u64 v83 = At<u64>((void*)v80, 0x0);
         u64 v84 = At<u64>((void*)v83, 0x10);
         Pair2 p16 = ((Pair2 (*)(u64))v84)(v80);
         u64 r16 = p16.x;
         u64 y16 = p16.y;
         if ((u32)r16 != 0x81718106u) {
          m219 = y16;
          m221 = a1;
          goto tail10;
         } else {
          u32 v85 = At<u32>((void*)v80, 0x134);
          if ((u32)(v85 + 0x1u) == 0) {
           m219 = y16;
           m221 = a1;
           goto tail10;
          } else {
           u64 t45 = (u64)((u64)v85 & 0x1FFFFull);
           u64 t47 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t45];
           u64 v86 = At<u64>((void*)t47, 0x0);
           if (v86 == 0) {
            m219 = y16;
            m221 = a1;
            goto tail10;
           } else {
            u32 v87 = At<u32>((void*)v86, 0x18);
            if (v87 != v85) {
             m219 = y16;
             m221 = a1;
             goto tail10;
            } else {
             u32 v88 = (u32)At<u8>((void*)v86, 0x1C);
             u32 t48 = (u32)(v88 & 0x6u);
             if (t48 != 0x2u) {
              m219 = y16;
              m221 = a1;
              goto tail10;
             } else {
              u64 v89 = At<u64>((void*)v86, 0x0);
              u64 v90 = At<u64>((void*)v89, 0x10);
              Pair2 p17 = ((Pair2 (*)(u64))v90)(v86);
              u64 r17 = p17.x;
              u64 y17 = p17.y;
              if ((u32)r17 != 0x931B692Fu) {
               m219 = y17;
               m221 = a1;
               goto tail10;
              } else {
               u32 v91 = At<u32>((void*)v86, 0x27C);
               if ((u32)(v91 + 0x1u) == 0) {
                m219 = y17;
                m221 = a1;
                goto tail10;
               } else {
                u64 t49 = (u64)((u64)v91 & 0x1FFFFull);
                u64 t51 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t49];
                u64 v92 = At<u64>((void*)t51, 0x0);
                if (v92 == 0) {
                 m219 = y17;
                 m221 = a1;
                 goto tail10;
                } else {
                 u32 v93 = At<u32>((void*)v92, 0x18);
                 if (v93 != v91) {
                  m219 = y17;
                  m221 = a1;
                  goto tail10;
                 } else {
                  u32 v94 = (u32)At<u8>((void*)v92, 0x1C);
                  u32 t52 = (u32)(v94 & 0x6u);
                  if (t52 != 0x2u) {
                   m219 = y17;
                   m221 = a1;
                   goto tail10;
                  } else {
                   u64 v95 = At<u64>((void*)v92, 0x20);
                   if (v95 == 0) {
                    m219 = y17;
                    m221 = a1;
                    goto tail10;
                   } else {
                    m171 = a1;
                    m169 = y17;
                    goto tail18;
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
         }
        }
       }
      }
     }
    }
   }
   tail18:;
   {
    u32 v96 = At<u32>((void*)m0, 0x40);
    u32 t53 = (u32)(v96 - 0xCu);
    if (t53 <= 0x2u) {
     u32 v97 = self->mUnk20;
     u64 t54 = (u64)((u64)v97 & 0x1FFFFull);
     u64 t56 = (u64)&((Elem10*)((u8*)m171 + 0x570160))[t54];
     u64 v98 = At<u64>((void*)t56, 0x0);
     u64 v99 = At<u64>((void*)v98, 0x0);
     u64 v100 = At<u64>((void*)v99, 0x10);
     Pair2 p18 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32))v100)(v98, m169, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
     u64 r18 = p18.x;
     u64 y18 = p18.y;
     u64 t57 = (u64)((u8*)v98) + 0x4DF1ull;
     u32 v101 = (u32)At<u8>((void*)t57, 0x0);
     if (v101 != 0) {
      m181 = y18;
      m183 = m171;
      goto tail19;
     } else {
      u32 v102 = self->mUnk28;
      if ((u32)(v102 + 0x1u) == 0) {
       m219 = y18;
       m221 = m171;
       goto tail10;
      } else {
       u64 t58 = (u64)((u64)v102 & 0x1FFFFull);
       u64 t60 = (u64)&((Elem10*)((u8*)m171 + 0x570160))[t58];
       u64 v103 = At<u64>((void*)t60, 0x0);
       if (v103 == 0) {
        m219 = y18;
        m221 = m171;
        goto tail10;
       } else {
        u32 v104 = At<u32>((void*)v103, 0x18);
        if (v104 != v102) {
         m219 = y18;
         m221 = m171;
         goto tail10;
        } else {
         u32 v105 = (u32)At<u8>((void*)v103, 0x1C);
         u32 t61 = (u32)(v105 & 0x6u);
         if (t61 != 0x2u) {
          m219 = y18;
          m221 = m171;
          goto tail10;
         } else {
          u64 v106 = At<u64>((void*)v103, 0x0);
          u64 v107 = At<u64>((void*)v106, 0x10);
          Pair2 p19 = ((Pair2 (*)(u64))v107)(v103);
          u64 r19 = p19.x;
          u64 y19 = p19.y;
          if ((u32)r19 != 0x81718106u) {
           m219 = y19;
           m221 = m171;
           goto tail10;
          } else {
           u32 v108 = At<u32>((void*)v103, 0x134);
           if ((u32)(v108 + 0x1u) == 0) {
            m219 = y19;
            m221 = m171;
            goto tail10;
           } else {
            u64 t62 = (u64)((u64)v108 & 0x1FFFFull);
            u64 t64 = (u64)&((Elem10*)((u8*)m171 + 0x570160))[t62];
            u64 v109 = At<u64>((void*)t64, 0x0);
            if (v109 == 0) {
             m219 = y19;
             m221 = m171;
             goto tail10;
            } else {
             u32 v110 = At<u32>((void*)v109, 0x18);
             if (v110 != v108) {
              m219 = y19;
              m221 = m171;
              goto tail10;
             } else {
              u32 v111 = (u32)At<u8>((void*)v109, 0x1C);
              u32 t65 = (u32)(v111 & 0x6u);
              if (t65 != 0x2u) {
               m219 = y19;
               m221 = m171;
               goto tail10;
              } else {
               u64 v112 = At<u64>((void*)v109, 0x0);
               u64 v113 = At<u64>((void*)v112, 0x10);
               Pair2 p20 = ((Pair2 (*)(u64))v113)(v109);
               u64 r20 = p20.x;
               u64 y20 = p20.y;
               if ((u32)r20 != 0x931B692Fu) {
                m219 = y20;
                m221 = m171;
                goto tail10;
               } else {
                u32 v114 = At<u32>((void*)v109, 0x27C);
                if ((u32)(v114 + 0x1u) == 0) {
                 m219 = y20;
                 m221 = m171;
                 goto tail10;
                } else {
                 u64 t66 = (u64)((u64)v114 & 0x1FFFFull);
                 u64 t68 = (u64)&((Elem10*)((u8*)m171 + 0x570160))[t66];
                 u64 v115 = At<u64>((void*)t68, 0x0);
                 if (v115 == 0) {
                  m219 = y20;
                  m221 = m171;
                  goto tail10;
                 } else {
                  u32 v116 = At<u32>((void*)v115, 0x18);
                  if (v116 != v114) {
                   m219 = y20;
                   m221 = m171;
                   goto tail10;
                  } else {
                   u32 v117 = (u32)At<u8>((void*)v115, 0x1C);
                   u32 t69 = (u32)(v117 & 0x6u);
                   if (t69 != 0x2u) {
                    m219 = y20;
                    m221 = m171;
                    goto tail10;
                   } else {
                    u64 v118 = At<u64>((void*)v115, 0x20);
                    if (v118 != 0) {
                     m181 = y20;
                     m183 = m171;
                     goto tail19;
                    } else {
                     m219 = y20;
                     m221 = m171;
                     goto tail10;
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
          }
         }
        }
       }
      }
     }
    } else {
     m181 = m169;
     m183 = m171;
     goto tail19;
    }
   }
   tail19:;
   {
    u32 v119 = (u32)self->mUnkE0;
    if (v119 != 0) {
     u32 v120 = (u32)At<u8>((void*)m0, 0x67);
     if (!(v120 != 0)) {
      m194 = m181;
      m196 = m183;
      goto tail20;
     }
     u32 v121 = (u32)At<u8>((void*)v35, 0x7AD);
     if (v121 != 0) {
      m194 = m181;
      m196 = m183;
      goto tail20;
     }
    }
    m206 = m181;
    m208 = m183;
    goto tail22;
   }
   tail20:;
   {
    self->mUnkE0 = 0x0;
    m219 = m194;
    m221 = m196;
    goto tail10;
   }
   tail22:;
   m234 = m206;
   m236 = m208;
   goto tail31;
  }
  tail10:;
  {
   At<u8>((void*)v35, 0x7B1) = 0x1;
   m234 = m219;
   m236 = m221;
  }
  tail31:;
  m253 = m234;
  m255 = m236;
 }
 u64 v122 = self->mUnk00;
 u32 v123 = (u32)self->mUnkCC;
 u64 v124 = At<u64>((void*)v122, 0x58);
 u64 r21 = ((u64 (*)(void*, u64, f32, f32, f32, f32))v124)(self, m253, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
 u64 m377;
 if (v123 == 0) {
  u64 m288;
  void* m295;
  if (!((u32)r21 == 0x1u)) {
   goto tail32;
  }
  {
   u32 v125 = self->mUnk1C;
   u64 m273;
   if ((u32)(v125 + 0x1u) == 0) {
    goto tail35;
   }
   {
    u64 t70 = (u64)((u64)v125 & 0x1FFFFull);
    u64 t71 = (u64)((u64)(u64)m255 + (t70 << 4));
    u64 t72 = (u64)((u8*)t71) + 0x570160ull;
    u64 v126 = At<u64>((void*)t72, 0x0);
    if (v126 == 0) {
     goto tail35;
    }
    u32 v127 = At<u32>((void*)v126, 0x18);
    if (v127 != v125) {
     goto tail35;
    }
    u32 v128 = (u32)At<u8>((void*)v126, 0x1C);
    u32 t73 = (u32)(v128 & 0x6u);
    if (t73 != 0x2u) {
     goto tail35;
    }
    m273 = v126;
    goto tail37;
   }
   tail35:;
   {
    m273 = 0x0;
   }
   tail37:;
   u64 r22 = ((u64 (*)(u64))Fn_7100278940)(m273);
   if (r22 == 0) {
    goto tail32;
   }
   m295 = (u8*)r22 + 0x48;
   goto tail38;
  }
  tail32:;
  {
   u32 v129 = self->mUnk18;
   if ((u32)(v129 + 0x1u) == 0) {
    goto tail33;
   }
   u64 t74 = (u64)((u64)v129 & 0x1FFFFull);
   u64 t75 = (u64)((u64)(u64)m255 + (t74 << 4));
   u64 t76 = (u64)((u8*)t75) + 0x570160ull;
   u64 v130 = At<u64>((void*)t76, 0x0);
   if (v130 == 0) {
    goto tail33;
   }
   u32 v131 = At<u32>((void*)v130, 0x18);
   if (v131 != v129) {
    goto tail33;
   }
   u32 v132 = (u32)At<u8>((void*)v130, 0x1C);
   u32 t77 = (u32)(v132 & 0x6u);
   if (t77 != 0x2u) {
    goto tail33;
   }
   u64 v133 = At<u64>((void*)v130, 0x0);
   u64 v134 = At<u64>((void*)v133, 0x10);
   u64 r23 = ((u64 (*)(u64))v134)(v130);
   if ((u32)r23 != 0xBCA078F7u) {
    goto tail33;
   }
   m288 = v130;
   goto tail34;
  }
  tail33:;
  {
   m288 = 0x0;
   goto tail34;
  }
  tail34:;
  {
   m295 = (u8*)m288 + 0x2E8;
   goto tail38;
  }
  tail38:;
  u64 v135 = At<u64>((void*)m295, 0x0);
  u64 v136 = At<u64>(loc8, 0x0);
  u64 r24 = Fn_71003FCD98(v135, m255, (u64)(u32)a2, v136, f0);
  m377 = r24;
 } else {
  u64 m316;
  void* m323;
  u64 m305;
  u64 m307;
  u64 m313;
  u64 m319;
  if (!((u32)r21 == 0x1u)) {
   m305 = r21;
   goto tail40;
  }
  {
   u32 v137 = self->mUnk1C;
   u64 m301;
   if ((u32)(v137 + 0x1u) == 0) {
    goto tail43;
   }
   {
    u64 t78 = (u64)((u64)v137 & 0x1FFFFull);
    u64 t79 = (u64)((u64)(u64)m255 + (t78 << 4));
    u64 t80 = (u64)((u8*)t79) + 0x570160ull;
    u64 v138 = At<u64>((void*)t80, 0x0);
    if (v138 == 0) {
     goto tail43;
    }
    u32 v139 = At<u32>((void*)v138, 0x18);
    if (v139 != v137) {
     goto tail43;
    }
    u32 v140 = (u32)At<u8>((void*)v138, 0x1C);
    u32 t81 = (u32)(v140 & 0x6u);
    if (t81 != 0x2u) {
     goto tail43;
    }
    m301 = v138;
    goto tail45;
   }
   tail43:;
   {
    m301 = 0x0;
   }
   tail45:;
   u64 r25 = ((u64 (*)(u64))Fn_7100278940)(m301);
   if (r25 == 0) {
    m305 = r25;
    goto tail40;
   }
   m323 = (u8*)r25 + 0x48;
   m319 = r25;
   goto tail46;
  }
  tail40:;
  {
   u32 v141 = self->mUnk18;
   if ((u32)(v141 + 0x1u) == 0) {
    m307 = m305;
    goto tail41;
   }
   u64 t82 = (u64)((u64)v141 & 0x1FFFFull);
   u64 t83 = (u64)((u64)(u64)m255 + (t82 << 4));
   u64 t84 = (u64)((u8*)t83) + 0x570160ull;
   u64 v142 = At<u64>((void*)t84, 0x0);
   if (v142 == 0) {
    m307 = m305;
    goto tail41;
   }
   u32 v143 = At<u32>((void*)v142, 0x18);
   if (v143 != v141) {
    m307 = m305;
    goto tail41;
   }
   u32 v144 = (u32)At<u8>((void*)v142, 0x1C);
   u32 t85 = (u32)(v144 & 0x6u);
   if (t85 != 0x2u) {
    m307 = m305;
    goto tail41;
   }
   u64 v145 = At<u64>((void*)v142, 0x0);
   u64 v146 = At<u64>((void*)v145, 0x10);
   u64 r26 = ((u64 (*)(u64))v146)(v142);
   if ((u32)r26 != 0xBCA078F7u) {
    m307 = r26;
    goto tail41;
   }
   m316 = v142;
   m313 = r26;
   goto tail42;
  }
  tail41:;
  {
   m316 = 0x0;
   m313 = m307;
   goto tail42;
  }
  tail42:;
  {
   m323 = (u8*)m316 + 0x2E8;
   m319 = m313;
   goto tail46;
  }
  tail46:;
  u64 v147 = At<u64>((void*)m323, 0x0);
  u64 v148 = At<u64>((void*)v147, 0x0);
  u64 v149 = At<u64>((void*)v148, 0x6F8);
  f32 m336;
  f32 m337;
  u64 m338;
  if (v149 != 0) {
   f32 m329;
   f32 m330;
   u64 m331;
   u64 l10 = m319;
   u64 l11 = v149;
   for (;;) {
    u64 v150 = At<u64>((void*)l11, 0x18);
    u64 v151 = At<u64>((void*)l11, 0x20);
    u64 v152 = At<u64>((void*)l11, 0x28);
    u64 t86 = (u64)(v150 + (u64)((s64)v152 >> 1));
    u64 m325;
    if ((((u32)v152 >> 0) & 1) == 0) {
     m325 = v151;
    } else {
     u64 v153 = At<u64>((void*)t86, 0x0);
     u64 t87 = (u64)((u8*)v153) + v151;
     u64 v154 = At<u64>((void*)t87, 0x0);
     m325 = v154;
    }
    u64 v155 = At<u64>(loc8, 0x0);
    u64 v156 = At<u64>((void*)l11, 0x10);
    Floats4f r27 = ((Floats4f (*)(u64, void*, u64, u64, f32))m325)(t86, m255, (u64)(u32)a2, v155, f0);
    u64 xj27_0 = JUNK_X(0);
    if (v156 == 0) {
     m329 = r27.f2;
     m330 = r27.f3;
     m331 = xj27_0;
     break;
    } else {
     u64 nl10 = xj27_0;
     u64 nl11 = v156;
     l10 = nl10;
     l11 = nl11;
     continue;
    }
   }
   m336 = m329;
   m337 = m330;
   m338 = m331;
  } else {
   m336 = JUNK_S(2);
   m337 = JUNK_S(3);
   m338 = m319;
  }
  u64 m368;
  if ((u32)a2 != 0x1u) {
   u64 m359;
   if ((u32)a2 != 0) {
    m359 = m338;
   } else {
    u32 v157 = self->mUnkC8;
    u64 m350;
    if ((u32)(v157 + 0x1u) == 0) {
     m350 = m338;
    } else {
     u32 v158 = (u32)At<u8>((void*)v148, 0x7B5);
     u32 m344;
     u64 m345;
     if (v158 != 0) {
      u64 v159 = At<u64>((void*)v148, 0x654);
      m344 = 0x1;
      m345 = v159;
     } else {
      m344 = 0x0;
      m345 = 0x0;
     }
     At<u32>(loc18, 0x0) = v157;
     At<u64>(loc18, 0x4) = 0x3F8000003F800000;
     At<u64>(loc18, 0xC) = 0x0;
     At<u64>(loc18, 0x14) = 0x0;
     At<u8>(loc18, 0x1C) = 0x0;
     At<u8>(loc18, 0x1D) = (u8)m344;
     At<u16>(loc18, 0x1E) = 0x0;
     At<u64>(loc18, 0x30) = 0x0;
     At<u64>(loc18, 0x20) = m345;
     At<u64>(loc18, 0x28) = 0x1FFFFFFFF;
     u64 r28 = Fn_TargetRecordOwner_SetTarget(v148, (loc18 + 0x0));
     m350 = r28;
    }
    m359 = m350;
   }
   m368 = m359;
  } else {
   u64 r29 = Fn_71001ED608(v148, m255, (u8*)v148 + 0x648, f0, f0, m336, m337);
   m368 = r29;
  }
  m377 = m368;
 }
 return m377;
}
