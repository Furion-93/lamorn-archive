// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013ACEF0[] __asm__("g_71013ACEF0");  // "Expecting valid # of models"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013B6AA1[] __asm__("g_71013B6AA1");  // "This system should not have models"
extern u8 G_71013B8647[] __asm__("g_71013B8647");  // "Unexpected kPrimitiveType!"
extern u8 G_71013BC6BF[] __asm__("g_71013BC6BF");  // "Invalid primitive type for particle"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC") __attribute__((aligned(4)));
extern u8 G_71013CE3D4[] __asm__("g_71013CE3D4") __attribute__((aligned(4)));
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_710178EC30[] __asm__("g_710178EC30");
extern u8 G_7101796510[] __asm__("g_7101796510");
extern u8 G_710179C320[] __asm__("g_710179C320");
extern u32 G_71018514CC __asm__("g_71018514CC");
extern u32 G_7101851604 __asm__("g_7101851604");
extern u8 G_71018520B8[] __asm__("g_71018520B8") __attribute__((aligned(8)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
u64 Fn_71000A6308(u64) __asm__("Fn_71000A6308");
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
u64 Fn_710036FDEC(void*) __asm__("Fn_710036FDEC");
u64 Fn_710036FF74(void*) __asm__("Fn_710036FF74");
u64 Fn_7100B6BC0C(void*, void*) __asm__("Fn_7100B6BC0C");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_LazyObjectOwner_Get(void*, u64, u64) __asm__("_ZN15LazyObjectOwner3GetEim");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjB6AB98 {
 u64 mUnk00;  // 0x00
 u8 mPad8[0x8];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0xB];
 u64 mUnk28;  // 0x28
 u8 mPad30[0x10];
 u64 mUnk40;  // 0x40
 u64 mUnk48;  // 0x48
 u64 mUnk50;  // 0x50
 u8 mPad58[0x10];
 u64 mUnk68;  // 0x68
 u64 mUnk70;  // 0x70
 u64 mUnk78;  // 0x78
 u64 mUnk80;  // 0x80
 u8 mPad88[0x8];
 u8 mUnk90;  // 0x90
 u8 mPad91[0x27];
 u64 mUnkB8;  // 0xB8
 u64 mUnkC0;  // 0xC0
 u64 mUnkC8;  // 0xC8
 u64 mUnkD0;  // 0xD0
 u64 mUnkD8;  // 0xD8
 u32 mUnkE0;  // 0xE0
 u32 mUnkE4;  // 0xE4
 u32 mUnkE8;  // 0xE8
 u32 mUnkEC;  // 0xEC
 u32 mUnkF0;  // 0xF0
 u8 mPadF4[0x10];
 u8 mUnk104;  // 0x104
 u8 mPad105[0x3];
 u64 mUnk108;  // 0x108
 u64 mUnk110;  // 0x110
 u64 mUnk118;  // 0x118
 u8 mPad120[0x10];
 u64 mUnk130;  // 0x130
 u64 mUnk138;  // 0x138
 u32 mUnk140;  // 0x140
 u8 mPad144[0x4];
 u8 mUnk148;  // 0x148
 u8 mPad149[0x27];
 u64 mUnk170;  // 0x170
 u64 mUnk178;  // 0x178
 u64 mUnk180;  // 0x180
 u64 mUnk188;  // 0x188
 u8 mPad190[0x1];
 u8 mUnk191;  // 0x191
 u8 mUnk192;  // 0x192
 u8 mUnk193;  // 0x193
 u32 mUnk194;  // 0x194
 u8 mUnk198;  // 0x198
 u8 mPad199[0x17];
 u64 mUnk1B0;  // 0x1B0
 u64 mUnk1B8;  // 0x1B8
 u64 mUnk1C0;  // 0x1C0
 u64 mUnk1C8;  // 0x1C8
 u8 mPad1D0[0x10];
 u8 mUnk1E0;  // 0x1E0
 u8 mUnk1E1;  // 0x1E1
 u8 mPad1E2[0xE];
 u32 mUnk1F0;  // 0x1F0
};

u64 Fn_7100B6AB98(ObjB6AB98* self, u8* a1, u8* a2) __asm__("Fn_7100B6AB98");

// 0x7100B6AB98
u64 Fn_7100B6AB98(ObjB6AB98* self, u8* a1, u8* a2) {
 alignas(8) u8 loc8[0x18];
 u64 v0 = self->mUnk28;
 u64 m21;
 if (v0 == 0) {
  u64 r0 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
  At<u64>((void*)r0, 0x10) = 0x0;
  At<void*>((void*)r0, 0x0) = G_7101788160;
  At<u32>((void*)r0, 0x8) = 0x10001;
  u32 v1 = G_71018514CC;
  u32 t0 = (u32)(v1 + 0x1u);
  G_71018514CC = t0;
  for (;;) {
   u32 t1 = __atomic_load_n((u32*)(G_71018520C0), __ATOMIC_ACQUIRE);
   u32 t2 = (u32)(t1 + 0x1u);
   u32 t3 = t1;
   u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520C0), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
   if (t4 != 0) {
    continue;
   } else {
    break;
   }
  }
  At<void*>((void*)r0, 0x0) = G_710179C320;
  At<u32>((void*)r0, 0x18) = 0x80;
  self->mUnk28 = r0;
  m21 = r0;
 } else {
  u64 v2 = At<u64>((void*)v0, 0x10);
  u64 m12;
  u64 m10;
  if (v2 == 0) {
   u64 r1 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
   u32 m3;
   for (;;) {
    u32 t5 = __atomic_load_n((u32*)(G_71018520B8), __ATOMIC_ACQUIRE);
    u32 t6 = (u32)(t5 + 0x1u);
    u32 t7 = t5;
    u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
    if (t8 != 0) {
     continue;
    } else {
     m3 = t6;
     break;
    }
   }
   At<u32>((void*)r1, 0x0) = m3;
   At<u32>((void*)r1, 0x2C) = 0x0;
   At<u8>((void*)r1, 0x28) = 0x18;
   At<u64>((void*)r1, 0x8) = v0;
   At<void*>((void*)r1, 0x10) = self;
   At<u64>((void*)r1, 0x18) = 0x0;
   At<u64>((void*)r1, 0x20) = 0x0;
   for (;;) {
    u32 t9 = __atomic_load_n((u32*)(G_71018520B8 + 0x4), __ATOMIC_ACQUIRE);
    u32 t10 = (u32)(t9 + 0x1u);
    u32 t11 = t9;
    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8 + 0x4), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
    if (t12 != 0) {
     continue;
    } else {
     break;
    }
   }
   u64 v3 = At<u64>((void*)v0, 0x0);
   At<u64>((void*)v0, 0x10) = r1;
   u64 v4 = At<u64>((void*)v3, 0x118);
   ((void (*)(u64))v4)(v0);
   u64 v5 = At<u64>((void*)v0, 0x10);
   u64 r3 = Fn_71000A6308(v5);
   u64 v6 = At<u64>((void*)v0, 0x10);
   m12 = v6;
   m10 = r3;
  } else {
   m12 = v2;
   m10 = (u64)(u64)self;
  }
  u64 v7 = At<u64>((void*)m12, 0x10);
  u64 m13;
  if (v7 == 0) {
   At<void*>((void*)m12, 0x10) = self;
   u64 v8 = At<u64>((void*)v0, 0x10);
   m13 = v8;
  } else {
   m13 = m12;
  }
  u32 v9 = (u32)At<u8>((void*)m13, 0x28);
  u64 m19;
  if (((v9 >> 0) & 1) == 0) {
   m19 = m10;
  } else {
   u64 v10 = self->mUnk28;
   At<u32>(loc8, 0x0) = 0x0;
   u64 v11 = At<u64>((void*)v10, 0x0);
   u64 v12 = At<u64>((void*)v11, 0x70);
   u64 r4 = ((u64 (*)(u64, void*))v12)(v10, (loc8 + 0x0));
   if (!((((u32)r4 >> 0) & 1) == 0)) {
    u32 v13 = At<u32>(loc8, 0x0);
    if (!(v13 != 0)) {
     u32 v14 = (u32)self->mUnk1C;
     u32 t13 = (u32)(v14 | 0x1u);
     self->mUnk1C = (u8)t13;
    }
   }
   m19 = r4;
  }
  m21 = m19;
 }
 u32 v15 = (u32)self->mUnk1C;
 u32 m25;
 void* m24;
 if (((v15 >> 0) & 1) != 0) {
  m25 = v15;
  m24 = a2;
 } else {
  u32 v16 = (u32)At<u8>(a2, 0x2E6);
  u32 m23;
  if (((v16 >> 1) & 1) != 0) {
   u32 t14 = (u32)(v15 | 0x1u);
   self->mUnk1C = (u8)t14;
   m23 = t14;
  } else {
   m23 = v15;
  }
  m25 = m23;
  m24 = a2;
 }
 u32 v17 = self->mUnk18;
 u64 m360;
 if (v17 >= 0x5u) {
  new ((loc8 + 0x0)) Result(Fn_MakeString(G_71013BC6BF));
  u64 r6 = Fn_7100B6BC0C(a1, (loc8 + 0x0));
  u64 v18 = At<u64>(loc8, 0x8);
  u64 m31;
  if (v18 == 0) {
   m31 = r6;
  } else {
   u32 m28;
   for (;;) {
    u32 t15 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
    u32 t16 = (u32)(t15 - 0x1u);
    u32 t17 = t15;
    u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
    if (t18 != 0) {
     continue;
    } else {
     m28 = (u32)(t15 != 0x1u);
     break;
    }
   }
   u64 m29;
   if (m28 != 0) {
    m29 = r6;
   } else {
    u64 v19 = At<u64>(loc8, 0x8);
    u64 r7 = Fn_Free(v19);
    m29 = r7;
   }
   m31 = m29;
  }
  m360 = m31;
 } else {
  u32 v20 = (u32)self->mUnk90;
  self->mUnk148 = 0x0;
  u32 t19 = (u32)(v20 & 0xFEu);
  u32 v21 = (u32)self->mUnk198;
  u32 v22 = (u32)self->mUnk104;
  u32 t20 = (u32)(v21 & 0xFEu);
  u32 t21 = (u32)(v22 & 0xFFFFFFBFu);
  self->mUnk90 = (u8)t19;
  u32 v23 = (u32)self->mUnk1E0;
  self->mUnk198 = (u8)t20;
  u32 t22 = (u32)(m25 & 0xFFFFFFE1u);
  self->mUnk104 = (u8)t21;
  self->mUnk1C = (u8)t22;
  u32 t23 = (u32)(v23 & 0xFEu);
  self->mUnk1E0 = (u8)t23;
  u64 m55;
  if (((m25 >> 0) & 1) != 0) {
   m55 = m21;
  } else {
   u32 m53;
   u64 m49;
   u64 m51;
   if (v17 > 0x4u) {
    new ((loc8 + 0x0)) Result(Fn_MakeString(G_71013B8647));
    u64 r9 = Fn_7100B6BC0C(a1, (loc8 + 0x0));
    u64 v24 = At<u64>(loc8, 0x8);
    u64 m38;
    if (v24 == 0) {
     m38 = r9;
    } else {
     u32 m35;
     for (;;) {
      u32 t24 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
      u32 t25 = (u32)(t24 - 0x1u);
      u32 t26 = t24;
      u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t27 != 0) {
       continue;
      } else {
       m35 = (u32)(t24 != 0x1u);
       break;
      }
     }
     u64 m36;
     if (m35 != 0) {
      m36 = r9;
     } else {
      u64 v25 = At<u64>(loc8, 0x8);
      u64 r10 = Fn_Free(v25);
      m36 = r10;
     }
     m38 = m36;
    }
    m49 = m38;
    goto tail0;
   }
   {
    u32 m47;
    switch (v17) {
    case 1:
     {
      u32 t28 = (u32)(t22 | 0x4u);
      u32 t29 = (u32)(v20 | 0x1u);
      self->mUnk1C = (u8)t28;
      self->mUnk90 = (u8)t29;
      m47 = t28;
     }
     break;
    case 0:
    case 4:
     {
      u32 t30 = (u32)(m25 & 0xE0u);
      u32 t31 = (u32)(t30 | 0x1u);
      self->mUnk1C = (u8)t31;
      m47 = t31;
     }
     break;
    case 3:
     {
      u32 v26 = self->mUnk140;
      if (v26 == 0) {
       new ((loc8 + 0x0)) Result(Fn_MakeString(G_71013ACEF0));
       u64 r12 = Fn_7100B6BC0C(a1, (loc8 + 0x0));
       u64 v27 = At<u64>(loc8, 0x8);
       u64 m45;
       if (v27 != 0) {
        u32 m42;
        for (;;) {
         u32 t32 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
         u32 t33 = (u32)(t32 - 0x1u);
         u32 t34 = t32;
         u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
         if (t35 != 0) {
          continue;
         } else {
          m42 = (u32)(t32 != 0x1u);
          break;
         }
        }
        u64 m43;
        if (m42 != 0) {
         m43 = r12;
        } else {
         u64 v28 = At<u64>(loc8, 0x8);
         u64 r13 = Fn_Free(v28);
         m43 = r13;
        }
        m45 = m43;
       } else {
        m45 = r12;
       }
       self->mUnk18 = 0x0;
       m49 = m45;
       goto tail0;
      }
      u32 t36 = (u32)(v22 | 0x40u);
      self->mUnk104 = (u8)t36;
      u32 t37 = (u32)(t22 | 0x12u);
      self->mUnk1C = (u8)t37;
      self->mUnk148 = 0x1;
      m47 = t37;
     }
     break;
    case 2:
     {
      u32 t38 = (u32)(v22 | 0x40u);
      self->mUnk104 = (u8)t38;
      u32 t39 = (u32)(t22 | 0xAu);
      self->mUnk1C = (u8)t39;
      m47 = t39;
     }
     break;
    }
    m53 = m47;
    m51 = m21;
    goto tail1;
   }
   tail0:;
   {
    u32 v29 = (u32)self->mUnk1C;
    u32 t40 = (u32)(v29 | 0x1u);
    self->mUnk1C = (u8)t40;
    m53 = t40;
    m51 = m49;
   }
   tail1:;
   if (!(((m53 >> 0) & 1) != 0)) {
    u32 v30 = (u32)self->mUnk198;
    u32 t41 = (u32)(v30 | 0x1u);
    self->mUnk198 = (u8)t41;
    u32 v31 = (u32)self->mUnk1E0;
    u32 t42 = (u32)(v31 | 0x1u);
    self->mUnk1E0 = (u8)t42;
   }
   m55 = m51;
  }
  u32 v32 = (u32)self->mUnk90;
  u64 m101;
  if (((v32 >> 0) & 1) != 0) {
   u64 v33 = self->mUnk78;
   u64 m89;
   u64 m91;
   if (v33 != 0) {
    u64 v34 = At<u64>((void*)v33, 0x10);
    u64 m64;
    if (v34 == 0) {
     u64 r14 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
     u32 m59;
     for (;;) {
      u32 t43 = __atomic_load_n((u32*)(G_71018520B8), __ATOMIC_ACQUIRE);
      u32 t44 = (u32)(t43 + 0x1u);
      u32 t45 = t43;
      u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t46 != 0) {
       continue;
      } else {
       m59 = t44;
       break;
      }
     }
     At<u32>((void*)r14, 0x0) = m59;
     At<u32>((void*)r14, 0x2C) = 0x0;
     At<u8>((void*)r14, 0x28) = 0x18;
     At<u64>((void*)r14, 0x8) = v33;
     At<void*>((void*)r14, 0x10) = (u8*)self + 0x58;
     At<u64>((void*)r14, 0x18) = 0x0;
     At<u64>((void*)r14, 0x20) = 0x0;
     for (;;) {
      u32 t47 = __atomic_load_n((u32*)(G_71018520B8 + 0x4), __ATOMIC_ACQUIRE);
      u32 t48 = (u32)(t47 + 0x1u);
      u32 t49 = t47;
      u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8 + 0x4), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t50 != 0) {
       continue;
      } else {
       break;
      }
     }
     u64 v35 = At<u64>((void*)v33, 0x0);
     At<u64>((void*)v33, 0x10) = r14;
     u64 v36 = At<u64>((void*)v35, 0x118);
     ((void (*)(u64))v36)(v33);
     u64 v37 = At<u64>((void*)v33, 0x10);
     Fn_71000A6308(v37);
     u64 v38 = At<u64>((void*)v33, 0x10);
     m64 = v38;
    } else {
     m64 = v34;
    }
    u64 v39 = At<u64>((void*)m64, 0x10);
    u64 m65;
    if (v39 == 0) {
     At<void*>((void*)m64, 0x10) = (u8*)self + 0x58;
     u64 v40 = At<u64>((void*)v33, 0x10);
     m65 = v40;
    } else {
     m65 = m64;
    }
    u32 v41 = (u32)At<u8>((void*)m65, 0x28);
    u64 v42 = self->mUnk78;
    u64 m86;
    u64 m88;
    if (((v41 >> 0) & 1) != 0) {
     At<u32>(loc8, 0x0) = 0x0;
     u64 v43 = At<u64>((void*)v42, 0x0);
     u64 v44 = At<u64>((void*)v43, 0x78);
     u64 r17 = ((u64 (*)(u64, void*))v44)(v42, (loc8 + 0x0));
     u64 v45 = self->mUnk78;
     u64 m83;
     u64 m85;
     if ((((u32)r17 >> 0) & 1) == 0) {
      m83 = v45;
      m85 = v45;
     } else {
      f32 v46 = At<f32>(loc8, 0x0);
      u64 m76;
      u64 m78;
      if (!(v46 == 0.0f)) {
       m76 = v45;
       m78 = v45;
      } else {
       if (!(v45 == 0)) {
        u64 v47 = At<u64>((void*)v45, 0x0);
        u64 v48 = At<u64>((void*)v47, 0x8);
        ((void (*)(u64, f32))v48)(v45, v46);
       }
       self->mUnk78 = 0x0;
       m76 = 0x0;
       m78 = 0x0;
      }
      m83 = m76;
      m85 = m78;
     }
     m86 = m83;
     m88 = m85;
    } else {
     m86 = v42;
     m88 = v42;
    }
    m89 = m86;
    m91 = m88;
   } else {
    m89 = 0x0;
    m91 = v33;
   }
   u32 v49 = (u32)self->mUnk90;
   u32 t51 = (u32)((m89 == 0x0ull) ? 1 : 0);
   u64 v50 = self->mUnk70;
   u32 t52 = (u32)(v49 & 0xFFFFFFFDu);
   u32 t53 = (u32)(t52 | (t51 << 1));
   self->mUnk90 = (u8)t53;
   u64 m96;
   u64 m98;
   if (v50 == 0) {
    u64 r19 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    u32 v51 = (u32)At<u8>((void*)m24, 0x6A);
    f32 m92;
    if (v51 == 0) {
     f32 v52 = G_71013BEC88;
     m92 = v52;
    } else {
     m92 = 1.0f;
    }
    At<u64>((void*)r19, 0x10) = 0x0;
    At<void*>((void*)r19, 0x0) = G_7101788160;
    At<u32>((void*)r19, 0x8) = 0x280002;
    u32 v53 = G_7101851604;
    u32 t54 = (u32)(v53 + 0x1u);
    G_7101851604 = t54;
    for (;;) {
     u32 t55 = __atomic_load_n((u32*)(G_71018520C0), __ATOMIC_ACQUIRE);
     u32 t56 = (u32)(t55 + 0x1u);
     u32 t57 = t55;
     u32 t58 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520C0), &t57, t56, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t58 != 0) {
      continue;
     } else {
      break;
     }
    }
    At<f32>((void*)r19, 0x18) = m92;
    At<void*>((void*)r19, 0x0) = G_7101796510;
    u64 v54 = self->mUnk78;
    self->mUnk70 = r19;
    m96 = r19;
    m98 = v54;
   } else {
    m96 = v50;
    m98 = m91;
   }
   u64 v55 = self->mUnk80;
   self->mUnk40 = m96;
   self->mUnk48 = m98;
   self->mUnk50 = v55;
   m101 = m96;
  } else {
   m101 = m55;
  }
  u32 v56 = (u32)self->mUnk104;
  u64 m211;
  void* m213;
  if (((v56 >> 6) & 1) != 0) {
   u64 v57 = self->mUnkD0;
   u32 t59 = (u32)(v56 & 0xFFFFFFEFu);
   u64 v58 = self->mUnkC0;
   u32 t60 = (u32)((v57 == 0x0ull) ? v56 : t59);
   u32 t61 = (u32)(t60 & 0xFFFFFFFBu);
   self->mUnk104 = (u8)t61;
   u32 m112;
   if (((t60 >> 0) & 1) == 0) {
    goto tail2;
   }
   {
    u32 m105;
    u32 m106;
    if (!(v58 == 0)) {
     goto tail2;
    }
    {
     u32 t62 = (u32)(t60 & 0xFAu);
     if (((t60 >> 5) & 1) != 0) {
      m105 = t62;
      goto tail3;
     }
     self->mUnk104 = (u8)t62;
     m106 = t62;
     goto tail4;
    }
    tail3:;
    {
     u32 t63 = (u32)(m105 & 0xDBu);
     self->mUnk104 = (u8)t63;
     m106 = t63;
    }
    tail4:;
    m112 = m106;
    goto tail5;
   }
   tail2:;
   {
    u32 m110;
    if (((t60 >> 5) & 1) == 0) {
     m110 = t61;
    } else {
     u32 m108;
     if (v58 == 0) {
      u32 t64 = (u32)(t61 & 0xDBu);
      self->mUnk104 = (u8)t64;
      m108 = t64;
     } else {
      m108 = t61;
     }
     m110 = m108;
    }
    m112 = m110;
   }
   tail5:;
   u32 m154;
   u32 m155;
   u32 m158;
   u64 m152;
   u64 m156;
   if ((u32)(m112 & 0x21u) != 0) {
    u32 m116;
    u64 m114;
    if (v57 != 0) {
     u64 v59 = At<u64>((void*)v57, 0x0);
     u64 v60 = At<u64>((void*)v59, 0x8);
     u64 r20 = ((u64 (*)(u64, f32))v60)(v57, JUNK_S(0));
     u32 v61 = (u32)self->mUnk104;
     m116 = v61;
     m114 = r20;
    } else {
     m116 = m112;
     m114 = v57;
    }
    self->mUnkD0 = 0x0;
    m154 = m116;
    m155 = 0xEF;
    m152 = m114;
    goto tail6;
   }
   {
    u32 m148;
    u32 m151;
    u64 m146;
    u64 m149;
    if (v58 == 0) {
     m154 = m112;
     m155 = 0xFD;
     m152 = v57;
     goto tail6;
    }
    {
     u64 v62 = At<u64>(G_71013CE3CC, 0);
     u64 v63 = At<u64>(G_71013CE3D4, 0);
     At<u64>(loc8, 0x0) = v62;
     At<u64>(loc8, 0x8) = v63;
     u64 v64 = At<u64>((void*)v58, 0x10);
     u64 m123;
     u64 m121;
     if (v64 == 0) {
      u64 r21 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
      u32 m118;
      for (;;) {
       u32 t65 = __atomic_load_n((u32*)(G_71018520B8), __ATOMIC_ACQUIRE);
       u32 t66 = (u32)(t65 + 0x1u);
       u32 t67 = t65;
       u32 t68 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8), &t67, t66, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       if (t68 != 0) {
        continue;
       } else {
        m118 = t66;
        break;
       }
      }
      At<u32>((void*)r21, 0x0) = m118;
      At<u32>((void*)r21, 0x2C) = 0x0;
      At<u8>((void*)r21, 0x28) = 0x18;
      At<u64>((void*)r21, 0x8) = v58;
      At<void*>((void*)r21, 0x10) = (u8*)self + 0xA0;
      At<u64>((void*)r21, 0x18) = 0x0;
      At<u64>((void*)r21, 0x20) = 0x0;
      for (;;) {
       u32 t69 = __atomic_load_n((u32*)(G_71018520B8 + 0x4), __ATOMIC_ACQUIRE);
       u32 t70 = (u32)(t69 + 0x1u);
       u32 t71 = t69;
       u32 t72 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8 + 0x4), &t71, t70, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       if (t72 != 0) {
        continue;
       } else {
        break;
       }
      }
      u64 v65 = At<u64>((void*)v58, 0x0);
      At<u64>((void*)v58, 0x10) = r21;
      u64 v66 = At<u64>((void*)v65, 0x118);
      ((void (*)(u64))v66)(v58);
      u64 v67 = At<u64>((void*)v58, 0x10);
      u64 r23 = Fn_71000A6308(v67);
      u64 v68 = At<u64>((void*)v58, 0x10);
      m123 = v68;
      m121 = r23;
     } else {
      m123 = v64;
      m121 = v57;
     }
     u64 v69 = At<u64>((void*)m123, 0x10);
     u64 m124;
     if (v69 == 0) {
      At<void*>((void*)m123, 0x10) = (u8*)self + 0xA0;
      u64 v70 = At<u64>((void*)v58, 0x10);
      m124 = v70;
     } else {
      m124 = m123;
     }
     u32 v71 = (u32)At<u8>((void*)m124, 0x28);
     u32 m145;
     u64 m143;
     u64 m137;
     if (!(((v71 >> 0) & 1) != 0)) {
      m137 = m121;
      goto tail8;
     }
     {
      u64 v72 = self->mUnkC0;
      u64 v73 = At<u64>((void*)v72, 0x0);
      u64 v74 = At<u64>((void*)v73, 0x98);
      u64 r24 = ((u64 (*)(u64, void*, f32))v74)(v72, (loc8 + 0x0), JUNK_S(0));
      if ((((u32)r24 >> 0) & 1) == 0) {
       m137 = r24;
       goto tail8;
      }
      f32 v75 = At<f32>(loc8, 0x4);
      f32 t73 = __builtin_fabsf(v75);
      f32 v76 = G_71013BEF18;
      u32 m129;
      f32 m125;
      f32 m127;
      if (!(t73 < v76)) {
       m125 = t73;
       goto tail9;
      }
      {
       f32 v77 = At<f32>(loc8, 0x8);
       f32 t74 = __builtin_fabsf(v77);
       if (!(t74 < v76)) {
        m125 = t74;
        goto tail9;
       }
       f32 v78 = At<f32>(loc8, 0xC);
       f32 t75 = __builtin_fabsf(v78);
       if (!(t75 < v76)) {
        m125 = t75;
        goto tail9;
       }
       f32 v79 = At<f32>(loc8, 0x0);
       f32 t76 = v79 + -1.0f;
       f32 t77 = __builtin_fabsf(t76);
       if (!(t77 < v76)) {
        m125 = t77;
        goto tail9;
       }
       u32 v80 = (u32)self->mUnk104;
       u32 t78 = (u32)(v80 & 0xFFFFFFFDu);
       m129 = t78;
       m127 = t77;
       goto tail12;
      }
      tail9:;
      {
       u64 v81 = At<u64>(loc8, 0x0);
       u64 v82 = At<u64>(loc8, 0x8);
       At<u64>(self, 0xF4) = v81;
       u32 v83 = (u32)self->mUnk104;
       At<u64>(self, 0xFC) = v82;
       u32 t79 = (u32)(v83 | 0x6u);
       m129 = t79;
       m127 = m125;
      }
      tail12:;
      u64 v84 = self->mUnkC0;
      self->mUnk104 = (u8)m129;
      u32 m136;
      u64 m134;
      if (v84 != 0) {
       u64 v85 = At<u64>((void*)v84, 0x0);
       u64 v86 = At<u64>((void*)v85, 0x8);
       u64 r25 = ((u64 (*)(u64, f32, f32, f32))v86)(v84, v76, m127, JUNK_S(2));
       u32 v87 = (u32)self->mUnk104;
       m136 = v87;
       m134 = r25;
      } else {
       m136 = m129;
       m134 = v84;
      }
      self->mUnkC0 = 0x0;
      m145 = m136;
      m143 = m134;
      goto tail13;
     }
     tail8:;
     {
      u32 v88 = (u32)self->mUnk104;
      u32 t80 = (u32)(v88 | 0x2u);
      m148 = t80;
      m146 = m137;
      goto tail7;
     }
     tail13:;
     m151 = m145;
     m149 = m143;
     goto tail14;
    }
    tail7:;
    {
     self->mUnk104 = (u8)m148;
     m151 = m148;
     m149 = m146;
    }
    tail14:;
    m158 = m151;
    m156 = m149;
    goto tail15;
   }
   tail6:;
   {
    u32 t81 = (u32)(m154 & m155);
    self->mUnk104 = (u8)t81;
    m158 = t81;
    m156 = m152;
   }
   tail15:;
   if (!(((m158 >> 6) & 1) == 0)) {
    u64 v89 = self->mUnk78;
    if (v89 != 0) {
     self->mUnk108 = v89;
     self->mUnk78 = 0x0;
     self->mUnk48 = v89;
    }
    u64 v90 = self->mUnk70;
    if (v90 != 0) {
     self->mUnk110 = v90;
     self->mUnk70 = 0x0;
     self->mUnk40 = v90;
    }
    u64 v91 = self->mUnk80;
    if (v91 != 0) {
     self->mUnk118 = v91;
     self->mUnk80 = 0x0;
     self->mUnk50 = v91;
    }
   }
   u64 v92 = self->mUnkB8;
   void* m169;
   u64 m167;
   if (v92 != 0) {
    u64 v93 = At<u64>(a1, 0x68);
    u64 m164;
    if (v93 == 0) {
     u64 r26 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
     At<u64>((void*)r26, 0x10) = 0x0;
     At<u64>((void*)r26, 0x18) = 0x0;
     At<u32>((void*)r26, 0x8) = 0x2;
     At<u32>((void*)r26, 0x40) = 0x0;
     At<u16>((void*)r26, 0xC) = 0xFFFF;
     At<u8>((void*)r26, 0x70) = 0x1;
     At<u64>((void*)r26, 0x44) = 0x110000003D;
     At<u64>((void*)r26, 0x4C) = 0x1C0000001E;
     At<u64>((void*)r26, 0x54) = 0xD;
     At<u64>((void*)r26, 0x5C) = 0xFFFFFFFFFFFFFFFF;
     At<u64>((void*)r26, 0x64) = 0xFFFFFFFFFFFFFFFF;
     At<u32>((void*)r26, 0x6C) = 0xFFFFFFFF;
     At<void*>((void*)r26, 0x0) = G_710178EC30;
     At<u64>((void*)r26, 0x20) = 0x0;
     At<u64>((void*)r26, 0x28) = 0x0;
     At<u64>((void*)r26, 0x30) = 0x0;
     At<u64>((void*)r26, 0x38) = 0x0;
     u64 v94 = At<u64>(a1, 0x68);
     u64 m162;
     if (v94 == r26) {
      m162 = r26;
     } else {
      At<u64>(a1, 0x68) = r26;
      u64 m160;
      if (v94 == 0) {
       m160 = r26;
      } else {
       u64 v95 = At<u64>((void*)v94, 0x0);
       u64 v96 = At<u64>((void*)v95, 0x8);
       ((void (*)(u64))v96)(v94);
       u64 v97 = At<u64>(a1, 0x68);
       m160 = v97;
      }
      m162 = m160;
     }
     m164 = m162;
    } else {
     m164 = v93;
    }
    u64 v98 = At<u64>((void*)m164, 0x0);
    u64 v99 = At<u64>((void*)v98, 0x10);
    u64 r28 = ((u64 (*)(u64, u64, u64, u64, u64, f32, f32, f32))v99)(m164, 0x2, 0x3, 0x39, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2));
    self->mUnkE0 = (u32)r28;
    m169 = a1;
    m167 = r28;
   } else {
    m169 = a1;
    m167 = m156;
   }
   u64 v100 = self->mUnkC0;
   u64 m178;
   if (v100 == 0) {
    m178 = m167;
   } else {
    u64 v101 = At<u64>((void*)m169, 0x68);
    u64 m175;
    if (v101 == 0) {
     u64 r29 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
     At<u64>((void*)r29, 0x10) = 0x0;
     At<u64>((void*)r29, 0x18) = 0x0;
     At<u32>((void*)r29, 0x8) = 0x2;
     At<u32>((void*)r29, 0x40) = 0x0;
     At<u16>((void*)r29, 0xC) = 0xFFFF;
     At<u8>((void*)r29, 0x70) = 0x1;
     At<u64>((void*)r29, 0x44) = 0x110000003D;
     At<u64>((void*)r29, 0x4C) = 0x1C0000001E;
     At<u64>((void*)r29, 0x54) = 0xD;
     At<u64>((void*)r29, 0x5C) = 0xFFFFFFFFFFFFFFFF;
     At<u64>((void*)r29, 0x64) = 0xFFFFFFFFFFFFFFFF;
     At<u32>((void*)r29, 0x6C) = 0xFFFFFFFF;
     At<void*>((void*)r29, 0x0) = G_710178EC30;
     At<u64>((void*)r29, 0x20) = 0x0;
     At<u64>((void*)r29, 0x28) = 0x0;
     At<u64>((void*)r29, 0x30) = 0x0;
     At<u64>((void*)r29, 0x38) = 0x0;
     u64 v102 = At<u64>((void*)m169, 0x68);
     u64 m173;
     if (v102 == r29) {
      m173 = r29;
     } else {
      At<u64>((void*)m169, 0x68) = r29;
      u64 m171;
      if (v102 == 0) {
       m171 = r29;
      } else {
       u64 v103 = At<u64>((void*)v102, 0x0);
       u64 v104 = At<u64>((void*)v103, 0x8);
       ((void (*)(u64))v104)(v102);
       u64 v105 = At<u64>((void*)m169, 0x68);
       m171 = v105;
      }
      m173 = m171;
     }
     m175 = m173;
    } else {
     m175 = v101;
    }
    u64 v106 = At<u64>((void*)m175, 0x0);
    u64 v107 = At<u64>((void*)v106, 0x10);
    u64 r31 = ((u64 (*)(u64, u64, u64, u64, u64, f32, f32, f32))v107)(m175, 0x2, 0x4, 0x10, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2));
    self->mUnkE4 = (u32)r31;
    m178 = r31;
   }
   u64 v108 = self->mUnkC8;
   u64 m188;
   if (v108 == 0) {
    m188 = m178;
   } else {
    u64 v109 = At<u64>((void*)m169, 0x68);
    u64 m185;
    if (v109 == 0) {
     u64 r32 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
     At<u64>((void*)r32, 0x10) = 0x0;
     At<u64>((void*)r32, 0x18) = 0x0;
     At<u32>((void*)r32, 0x8) = 0x2;
     At<u32>((void*)r32, 0x40) = 0x0;
     At<u16>((void*)r32, 0xC) = 0xFFFF;
     At<u8>((void*)r32, 0x70) = 0x1;
     At<u64>((void*)r32, 0x44) = 0x110000003D;
     At<u64>((void*)r32, 0x4C) = 0x1C0000001E;
     At<u64>((void*)r32, 0x54) = 0xD;
     At<u64>((void*)r32, 0x5C) = 0xFFFFFFFFFFFFFFFF;
     At<u64>((void*)r32, 0x64) = 0xFFFFFFFFFFFFFFFF;
     At<u32>((void*)r32, 0x6C) = 0xFFFFFFFF;
     At<void*>((void*)r32, 0x0) = G_710178EC30;
     At<u64>((void*)r32, 0x20) = 0x0;
     At<u64>((void*)r32, 0x28) = 0x0;
     At<u64>((void*)r32, 0x30) = 0x0;
     At<u64>((void*)r32, 0x38) = 0x0;
     u64 v110 = At<u64>((void*)m169, 0x68);
     u64 m183;
     if (v110 == r32) {
      m183 = r32;
     } else {
      At<u64>((void*)m169, 0x68) = r32;
      u64 m181;
      if (v110 == 0) {
       m181 = r32;
      } else {
       u64 v111 = At<u64>((void*)v110, 0x0);
       u64 v112 = At<u64>((void*)v111, 0x8);
       ((void (*)(u64))v112)(v110);
       u64 v113 = At<u64>((void*)m169, 0x68);
       m181 = v113;
      }
      m183 = m181;
     }
     m185 = m183;
    } else {
     m185 = v109;
    }
    u64 v114 = At<u64>((void*)m185, 0x0);
    u64 v115 = At<u64>((void*)v114, 0x10);
    u64 r34 = ((u64 (*)(u64, u64, u64, u64, u64, f32, f32, f32))v115)(m185, 0x2, 0x3, 0x3A, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2));
    self->mUnkE8 = (u32)r34;
    m188 = r34;
   }
   u64 v116 = self->mUnkD0;
   u64 m198;
   if (v116 != 0) {
    u64 v117 = At<u64>((void*)m169, 0x68);
    u64 m195;
    if (v117 == 0) {
     u64 r35 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
     At<u64>((void*)r35, 0x10) = 0x0;
     At<u64>((void*)r35, 0x18) = 0x0;
     At<u32>((void*)r35, 0x8) = 0x2;
     At<u32>((void*)r35, 0x40) = 0x0;
     At<u16>((void*)r35, 0xC) = 0xFFFF;
     At<u8>((void*)r35, 0x70) = 0x1;
     At<u64>((void*)r35, 0x44) = 0x110000003D;
     At<u64>((void*)r35, 0x4C) = 0x1C0000001E;
     At<u64>((void*)r35, 0x54) = 0xD;
     At<u64>((void*)r35, 0x5C) = 0xFFFFFFFFFFFFFFFF;
     At<u64>((void*)r35, 0x64) = 0xFFFFFFFFFFFFFFFF;
     At<u32>((void*)r35, 0x6C) = 0xFFFFFFFF;
     At<void*>((void*)r35, 0x0) = G_710178EC30;
     At<u64>((void*)r35, 0x20) = 0x0;
     At<u64>((void*)r35, 0x28) = 0x0;
     At<u64>((void*)r35, 0x30) = 0x0;
     At<u64>((void*)r35, 0x38) = 0x0;
     u64 v118 = At<u64>((void*)m169, 0x68);
     u64 m193;
     if (v118 == r35) {
      m193 = r35;
     } else {
      At<u64>((void*)m169, 0x68) = r35;
      u64 m191;
      if (v118 == 0) {
       m191 = r35;
      } else {
       u64 v119 = At<u64>((void*)v118, 0x0);
       u64 v120 = At<u64>((void*)v119, 0x8);
       ((void (*)(u64))v120)(v118);
       u64 v121 = At<u64>((void*)m169, 0x68);
       m191 = v121;
      }
      m193 = m191;
     }
     m195 = m193;
    } else {
     m195 = v117;
    }
    u64 v122 = At<u64>((void*)m195, 0x0);
    u64 v123 = At<u64>((void*)v122, 0x10);
    u64 r37 = ((u64 (*)(u64, u64, u64, u64, u64, f32, f32, f32))v123)(m195, 0x2, 0x3, 0x3B, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2));
    self->mUnkEC = (u32)r37;
    m198 = r37;
   } else {
    m198 = m188;
   }
   u64 v124 = self->mUnkD8;
   u64 m208;
   if (v124 == 0) {
    m208 = m198;
   } else {
    u64 v125 = At<u64>((void*)m169, 0x68);
    u64 m205;
    if (v125 == 0) {
     u64 r38 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
     At<u64>((void*)r38, 0x10) = 0x0;
     At<u64>((void*)r38, 0x18) = 0x0;
     At<u32>((void*)r38, 0x8) = 0x2;
     At<u32>((void*)r38, 0x40) = 0x0;
     At<u16>((void*)r38, 0xC) = 0xFFFF;
     At<u8>((void*)r38, 0x70) = 0x1;
     At<u64>((void*)r38, 0x44) = 0x110000003D;
     At<u64>((void*)r38, 0x4C) = 0x1C0000001E;
     At<u64>((void*)r38, 0x54) = 0xD;
     At<u64>((void*)r38, 0x5C) = 0xFFFFFFFFFFFFFFFF;
     At<u64>((void*)r38, 0x64) = 0xFFFFFFFFFFFFFFFF;
     At<u32>((void*)r38, 0x6C) = 0xFFFFFFFF;
     At<void*>((void*)r38, 0x0) = G_710178EC30;
     At<u64>((void*)r38, 0x20) = 0x0;
     At<u64>((void*)r38, 0x28) = 0x0;
     At<u64>((void*)r38, 0x30) = 0x0;
     At<u64>((void*)r38, 0x38) = 0x0;
     u64 v126 = At<u64>((void*)m169, 0x68);
     u64 m203;
     if (v126 == r38) {
      m203 = r38;
     } else {
      At<u64>((void*)m169, 0x68) = r38;
      u64 m201;
      if (v126 == 0) {
       m201 = r38;
      } else {
       u64 v127 = At<u64>((void*)v126, 0x0);
       u64 v128 = At<u64>((void*)v127, 0x8);
       ((void (*)(u64))v128)(v126);
       u64 v129 = At<u64>((void*)m169, 0x68);
       m201 = v129;
      }
      m203 = m201;
     }
     m205 = m203;
    } else {
     m205 = v125;
    }
    u64 v130 = At<u64>((void*)m205, 0x0);
    u64 v131 = At<u64>((void*)v130, 0x10);
    u64 r40 = ((u64 (*)(u64, u64, u64, u64, u64, f32, f32, f32))v131)(m205, 0x2, 0x3, 0x3C, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2));
    self->mUnkF0 = (u32)r40;
    m208 = r40;
   }
   m211 = m208;
   m213 = m169;
  } else {
   m211 = m101;
   m213 = a1;
  }
  u32 v132 = (u32)self->mUnk198;
  if (!(((v132 >> 0) & 1) == 0)) {
   u64 v133 = self->mUnk170;
   u64 v134 = self->mUnk178;
   u32 t82 = (u32)((v133 != 0x0ull) ? 1 : 0);
   self->mUnk194 = t82;
   u32 m215;
   if (v134 != 0) {
    u32 t83 = (u32)((v133 != 0x0ull) ? 1 : 0);
    u64 t84 = (u64)((v133 != 0x0ull) ? (u64)(u64)self + 1 : (u64)(u64)self);
    u64 t85 = (u64)((u64)(u64)self + ((u64)(u32)t83 << 3));
    u32 t86 = (u32)((v133 != 0x0ull) ? 0x1u + 1 : 0x1u);
    self->mUnk194 = t86;
    At<u64>((void*)t85, 0x170) = v134;
    u32 v135 = (u32)self->mUnk191;
    At<u8>((void*)t84, 0x190) = (u8)v135;
    m215 = t86;
   } else {
    m215 = t82;
   }
   u64 v136 = self->mUnk180;
   u32 m218;
   if (v136 != 0) {
    u64 t87 = (u64)((u64)(u64)self + ((u64)(u32)m215 << 3));
    At<u64>((void*)t87, 0x170) = v136;
    u32 v137 = (u32)self->mUnk192;
    u64 t88 = (u64)((u64)(u64)self + (u64)(u32)m215);
    u32 t89 = (u32)(m215 + 0x1u);
    self->mUnk194 = t89;
    At<u8>((void*)t88, 0x190) = (u8)v137;
    m218 = t89;
   } else {
    m218 = m215;
   }
   u64 v138 = self->mUnk188;
   u32 m221;
   if (!(v138 != 0)) {
    m221 = m218;
    goto tail16;
   }
   {
    u64 t90 = (u64)((u64)(u64)self + ((u64)(u32)m218 << 3));
    u32 v139 = (u32)self->mUnk193;
    At<u64>((void*)t90, 0x170) = v138;
    u64 v140 = (u64)(s32)self->mUnk194;
    u64 t91 = (u64)((u64)(u64)self + v140);
    u32 t92 = (u32)((u32)v140 + 0x1u);
    self->mUnk194 = t92;
    At<u8>((void*)t91, 0x190) = (u8)v139;
    u32 v141 = self->mUnk194;
    if (!((s32)v141 >= (s32)0x4u)) {
     m221 = v141;
     goto tail16;
    }
    goto tail17;
   }
   tail16:;
   {
    u64 t93 = (u64)(s32)m221;
    u64 l0 = t93;
    for (;;) {
     u64 t94 = (u64)&((u64*)((u8*)self + 0x170))[l0];
     At<u64>((void*)t94, 0x0) = 0x0;
     u64 t95 = (u64)((u64)((u64)self + 0x170) + l0);
     At<u8>((void*)t95, 0x20) = 0x0;
     if ((u32)(u64)((u64)l0 + 0x1) != 0x4u) {
      l0 = (u64)((u64)l0 + 0x1);
      continue;
     } else {
      break;
     }
    }
   }
   tail17:;
  }
  u32 v142 = (u32)self->mUnk1E0;
  if (!(((v142 >> 0) & 1) == 0)) {
   u32 v143 = At<u32>((void*)m24, 0x6C);
   if (!(((v143 >> 4) & 1) != 0)) {
    u32 v144 = (u32)self->mUnk1E1;
    if (!(v144 == 0)) {
     if (!(v144 == 0x3u)) {
      u32 t96 = (u32)(v143 | 0x10u);
      At<u32>((void*)m24, 0x6C) = t96;
     }
    }
   }
  }
  u32 v145 = (u32)self->mUnk90;
  u64 m261;
  if (((v145 >> 0) & 1) != 0) {
   m261 = m211;
  } else {
   u64 v146 = self->mUnk68;
   if (v146 != 0) {
    u32 v147 = At<u32>((void*)v146, 0x18);
    u64 m241;
    if (!((s32)v147 >= (s32)0x1u)) {
     m241 = v146;
     goto tail18;
    }
    {
     u64 l1 = m211;
     u64 l2 = 0x0;
     for (;;) {
      u64 v148 = At<u64>((void*)v146, 0x20);
      u64 t97 = (u64)&((u64*)(v148))[l2];
      u64 v149 = At<u64>((void*)t97, 0x0);
      u64 v150 = At<u64>((void*)v149, 0x0);
      u64 v151 = At<u64>((void*)v150, 0x128);
      u64 r41 = ((u64 (*)(u64, f32, f32, f32))v151)(v149, JUNK_S(0), JUNK_S(1), JUNK_S(2));
      u64 v152 = (u64)(s32)At<u32>((void*)v146, 0x18);
      if ((s64)(u64)((u64)l2 + 0x1) < (s64)v152) {
       u64 nl1 = r41;
       u64 nl2 = (u64)((u64)l2 + 0x1);
       l1 = nl1;
       l2 = nl2;
       continue;
      } else {
       break;
      }
     }
     u64 v153 = self->mUnk68;
     if (v153 != 0) {
      m241 = v153;
      goto tail18;
     }
     goto tail19;
    }
    tail18:;
    {
     for (;;) {
      u32 t98 = __atomic_load_n((u32*)(G_71018520B8 + 0x4), __ATOMIC_ACQUIRE);
      u32 t99 = (u32)(t98 - 0x1u);
      u32 t100 = t98;
      u32 t101 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8 + 0x4), &t100, t99, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t101 != 0) {
       continue;
      } else {
       break;
      }
     }
     u64 v154 = At<u64>((void*)m241, 0x20);
     Fn_71000FBF14(v154);
     Fn_71000FBF14(m241);
    }
    tail19:;
    self->mUnk68 = 0x0;
   }
   u64 v155 = self->mUnk70;
   if (v155 != 0) {
    u64 v156 = At<u64>((void*)v155, 0x0);
    u64 v157 = At<u64>((void*)v156, 0x8);
    ((void (*)(u64, f32, f32, f32))v157)(v155, JUNK_S(0), JUNK_S(1), JUNK_S(2));
   }
   u64 v158 = self->mUnk78;
   self->mUnk70 = 0x0;
   if (v158 != 0) {
    u64 v159 = At<u64>((void*)v158, 0x0);
    u64 v160 = At<u64>((void*)v159, 0x8);
    ((void (*)(u64, f32, f32, f32))v160)(v158, JUNK_S(0), JUNK_S(1), JUNK_S(2));
   }
   u64 v161 = self->mUnk80;
   self->mUnk78 = 0x0;
   u64 m259;
   if (v161 != 0) {
    u64 v162 = At<u64>((void*)v161, 0x0);
    u64 v163 = At<u64>((void*)v162, 0x8);
    u64 r46 = ((u64 (*)(u64, f32, f32, f32))v163)(v161, JUNK_S(0), JUNK_S(1), JUNK_S(2));
    m259 = r46;
   } else {
    m259 = v161;
   }
   self->mUnk80 = 0x0;
   m261 = m259;
  }
  u32 v164 = (u32)self->mUnk104;
  u64 m264;
  if (((v164 >> 6) & 1) != 0) {
   m264 = m261;
  } else {
   u64 r47 = Fn_710036FDEC((u8*)self + 0xA0);
   m264 = r47;
  }
  u32 v165 = (u32)self->mUnk148;
  u64 m303;
  if (v165 != 0) {
   m303 = m264;
  } else {
   u64 v166 = self->mUnk138;
   u64 m273;
   if (v166 != 0) {
    new ((loc8 + 0x0)) Result(Fn_MakeString(G_71013B6AA1));
    u64 r49 = Fn_7100B6BC0C(m213, (loc8 + 0x0));
    u64 v167 = At<u64>(loc8, 0x8);
    u64 m271;
    if (v167 == 0) {
     m271 = r49;
    } else {
     u32 m268;
     for (;;) {
      u32 t102 = __atomic_load_n((u32*)((u8*)v167 + 0x8), __ATOMIC_ACQUIRE);
      u32 t103 = (u32)(t102 - 0x1u);
      u32 t104 = t102;
      u32 t105 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v167 + 0x8), &t104, t103, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t105 != 0) {
       continue;
      } else {
       m268 = (u32)(t102 != 0x1u);
       break;
      }
     }
     u64 m269;
     if (m268 != 0) {
      m269 = r49;
     } else {
      u64 v168 = At<u64>(loc8, 0x8);
      u64 r50 = Fn_Free(v168);
      m269 = r50;
     }
     m271 = m269;
    }
    m273 = m271;
   } else {
    m273 = m264;
   }
   u64 v169 = self->mUnk130;
   if (v169 != 0) {
    u32 v170 = At<u32>((void*)v169, 0x18);
    u64 m284;
    if (!((s32)v170 >= (s32)0x1u)) {
     m284 = v169;
     goto tail20;
    }
    {
     u64 l3 = m273;
     u64 l4 = 0x0;
     for (;;) {
      u64 v171 = At<u64>((void*)v169, 0x20);
      u64 t106 = (u64)&((u64*)(v171))[l4];
      u64 v172 = At<u64>((void*)t106, 0x0);
      u64 v173 = At<u64>((void*)v172, 0x0);
      u64 v174 = At<u64>((void*)v173, 0x128);
      u64 r51 = ((u64 (*)(u64, f32, f32, f32))v174)(v172, JUNK_S(0), JUNK_S(1), JUNK_S(2));
      u64 v175 = (u64)(s32)At<u32>((void*)v169, 0x18);
      if ((s64)(u64)((u64)l4 + 0x1) < (s64)v175) {
       u64 nl3 = r51;
       u64 nl4 = (u64)((u64)l4 + 0x1);
       l3 = nl3;
       l4 = nl4;
       continue;
      } else {
       break;
      }
     }
     u64 v176 = self->mUnk130;
     if (v176 != 0) {
      m284 = v176;
      goto tail20;
     }
     goto tail21;
    }
    tail20:;
    {
     for (;;) {
      u32 t107 = __atomic_load_n((u32*)(G_71018520B8 + 0x4), __ATOMIC_ACQUIRE);
      u32 t108 = (u32)(t107 - 0x1u);
      u32 t109 = t107;
      u32 t110 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8 + 0x4), &t109, t108, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t110 != 0) {
       continue;
      } else {
       break;
      }
     }
     u64 v177 = At<u64>((void*)m284, 0x20);
     Fn_71000FBF14(v177);
     Fn_71000FBF14(m284);
    }
    tail21:;
    self->mUnk130 = 0x0;
   }
   u64 v178 = self->mUnk138;
   u64 m301;
   if (v178 != 0) {
    u64 v179 = At<u64>((void*)v178, 0x0);
    u64 v180 = At<u64>((void*)v179, 0x8);
    u64 r54 = ((u64 (*)(u64, f32, f32, f32))v180)(v178, JUNK_S(0), JUNK_S(1), JUNK_S(2));
    self->mUnk138 = 0x0;
    m301 = r54;
   } else {
    m301 = v178;
   }
   self->mUnk140 = 0x0;
   m303 = m301;
  }
  u32 v181 = (u32)self->mUnk198;
  u64 m307;
  if (((v181 >> 0) & 1) == 0) {
   u64 r55 = Fn_710036FF74((u8*)self + 0x150);
   m307 = r55;
  } else {
   m307 = m303;
  }
  u32 v182 = (u32)self->mUnk1E0;
  if (((v182 >> 0) & 1) == 0) {
   u64 v183 = self->mUnk1B0;
   if (v183 != 0) {
    u32 v184 = At<u32>((void*)v183, 0x18);
    u64 m318;
    if (!((s32)v184 >= (s32)0x1u)) {
     m318 = v183;
     goto tail22;
    }
    {
     u64 l5 = m307;
     u64 l6 = 0x0;
     for (;;) {
      u64 v185 = At<u64>((void*)v183, 0x20);
      u64 t111 = (u64)&((u64*)(v185))[l6];
      u64 v186 = At<u64>((void*)t111, 0x0);
      u64 v187 = At<u64>((void*)v186, 0x0);
      u64 v188 = At<u64>((void*)v187, 0x128);
      u64 r56 = ((u64 (*)(u64, f32, f32, f32))v188)(v186, JUNK_S(0), JUNK_S(1), JUNK_S(2));
      u64 v189 = (u64)(s32)At<u32>((void*)v183, 0x18);
      if ((s64)(u64)((u64)l6 + 0x1) < (s64)v189) {
       u64 nl5 = r56;
       u64 nl6 = (u64)((u64)l6 + 0x1);
       l5 = nl5;
       l6 = nl6;
       continue;
      } else {
       break;
      }
     }
     u64 v190 = self->mUnk1B0;
     if (v190 != 0) {
      m318 = v190;
      goto tail22;
     }
     goto tail23;
    }
    tail22:;
    {
     for (;;) {
      u32 t112 = __atomic_load_n((u32*)(G_71018520B8 + 0x4), __ATOMIC_ACQUIRE);
      u32 t113 = (u32)(t112 - 0x1u);
      u32 t114 = t112;
      u32 t115 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8 + 0x4), &t114, t113, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t115 != 0) {
       continue;
      } else {
       break;
      }
     }
     u64 v191 = At<u64>((void*)m318, 0x20);
     Fn_71000FBF14(v191);
     Fn_71000FBF14(m318);
    }
    tail23:;
    self->mUnk1B0 = 0x0;
   }
   u64 v192 = self->mUnk1B8;
   if (v192 != 0) {
    self->mUnk1B8 = 0x0;
    u64 v193 = At<u64>((void*)v192, 0x0);
    u64 v194 = At<u64>((void*)v193, 0x8);
    ((void (*)(u64, f32, f32, f32))v194)(v192, JUNK_S(0), JUNK_S(1), JUNK_S(2));
   }
   u64 v195 = self->mUnk1C0;
   if (v195 != 0) {
    self->mUnk1C0 = 0x0;
    u64 v196 = At<u64>((void*)v195, 0x0);
    u64 v197 = At<u64>((void*)v196, 0x8);
    ((void (*)(u64, f32, f32, f32))v197)(v195, JUNK_S(0), JUNK_S(1), JUNK_S(2));
   }
   u64 v198 = self->mUnk1C8;
   if (!(v198 == 0)) {
    self->mUnk1C8 = 0x0;
    u64 v199 = At<u64>((void*)v198, 0x0);
    u64 v200 = At<u64>((void*)v199, 0x8);
    ((void (*)(u64, f32, f32, f32))v200)(v198, JUNK_S(0), JUNK_S(1), JUNK_S(2));
   }
  }
  u32 v201 = (u32)self->mUnk1C;
  u32 t116 = (u32)(v201 & 0xFFFFFFDFu);
  u32 v202 = (u32)self->mUnk104;
  self->mUnk1C = (u8)t116;
  u32 m345;
  if ((u32)(0x50u & (u32)~v202) == 0) {
   u32 t117 = (u32)(v201 | 0x20u);
   self->mUnk1C = (u8)t117;
   m345 = t117;
  } else {
   m345 = t116;
  }
  u64 m358;
  if (((m345 >> 0) & 1) != 0) {
   u64 v203 = self->mUnk00;
   u64 v204 = At<u64>((void*)v203, 0x128);
   u64 r62 = ((u64 (*)(void*, f32, f32, f32))v204)(self, JUNK_S(0), JUNK_S(1), JUNK_S(2));
   m358 = r62;
  } else {
   u32 v205 = (u32)At<u8>((void*)m213, 0x5F);
   if (v205 != 0) {
    u64 r63 = Fn_LazyObjectOwner_Get(m213, 0x2, 0xFFFF);
    u64 v206 = At<u64>((void*)r63, 0x0);
    u64 v207 = At<u64>((void*)v206, 0x10);
    u64 r64 = ((u64 (*)(u64, u64, u64, u64, u64))v207)(r63, 0x2, 0x1, 0x18, 0x0);
    self->mUnk1F0 = (u32)r64;
   }
   u64 v208 = self->mUnk10;
   if (v208 != 0) {
    At<void*>((void*)v208, 0x10) = self;
   } else {
    u64 r65 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
    u32 m349;
    for (;;) {
     u32 t118 = __atomic_load_n((u32*)(G_71018520B8), __ATOMIC_ACQUIRE);
     u32 t119 = (u32)(t118 + 0x1u);
     u32 t120 = t118;
     u32 t121 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8), &t120, t119, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t121 != 0) {
      continue;
     } else {
      m349 = t119;
      break;
     }
    }
    At<u32>((void*)r65, 0x0) = m349;
    At<u32>((void*)r65, 0x2C) = 0x0;
    At<u8>((void*)r65, 0x28) = 0x18;
    At<void*>((void*)r65, 0x8) = self;
    At<void*>((void*)r65, 0x10) = self;
    At<u64>((void*)r65, 0x18) = 0x0;
    At<u64>((void*)r65, 0x20) = 0x0;
    for (;;) {
     u32 t122 = __atomic_load_n((u32*)(G_71018520B8 + 0x4), __ATOMIC_ACQUIRE);
     u32 t123 = (u32)(t122 + 0x1u);
     u32 t124 = t122;
     u32 t125 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8 + 0x4), &t124, t123, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t125 != 0) {
      continue;
     } else {
      break;
     }
    }
    u64 v209 = self->mUnk00;
    self->mUnk10 = r65;
    u64 v210 = At<u64>((void*)v209, 0x118);
    ((void (*)(void*))v210)(self);
   }
   u64 v211 = self->mUnk10;
   u64 r67 = Fn_71000A6308(v211);
   m358 = r67;
  }
  m360 = m358;
 }
 return m360;
}
