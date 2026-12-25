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

extern u8 G_71013D3D60[] __asm__("g_71013D3D60");
extern u8 G_71013D3D98[] __asm__("g_71013D3D98");
extern u8 G_71013D4F00[] __asm__("g_71013D4F00");
extern u8 G_71013D4F28[] __asm__("g_71013D4F28");
extern u8 G_71013D4F40[] __asm__("g_71013D4F40");
extern u8 G_71013D4F50[] __asm__("g_71013D4F50");
extern u8 G_71013D4F90[] __asm__("g_71013D4F90");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Result Fn_71002EDCB0(void*, u64, void*) __asm__("Fn_71002EDCB0");
void Fn_710034D318(u64, void*, u64) __asm__("Fn_710034D318");
void Fn_71003628D0(void*, void*, void*) __asm__("Fn_71003628D0");
u64 Fn_710053C550(void*) __asm__("Fn_710053C550");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadBool(void*, void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties53B8E0(void*, void*, void*) __asm__("_Z20ReadProperties53B8E0P16Properties53B8E0R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void*, void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps53C604(void*, void*, void*) __asm__("_Z15ReadProps53C604P11Props53C604R12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj53AAFC {
 u64 mUnk00;  // 0x00
 u64 mUnk08;  // 0x08
 u32 mUnk10;  // 0x10
 u8 mPad14[0x10];
 u32 mUnk24;  // 0x24
 u8 mPad28[0x120];
 u64 mUnk148;  // 0x148
 u64 mUnk150;  // 0x150
 u64 mUnk158;  // 0x158
 u64 mUnk160;  // 0x160
 u64 mUnk168;  // 0x168
 f32 mUnk170;  // 0x170
 u8 mPad174[0x1B4];
 u32 mUnk328;  // 0x328
 u32 mUnk32C;  // 0x32C
 u32 mUnk330;  // 0x330
 u32 mUnk334;  // 0x334
 u32 mUnk338;  // 0x338
 u32 mUnk33C;  // 0x33C
 u8 mPad340[0x4];
 u32 mUnk344;  // 0x344
 u32 mUnk348;  // 0x348
 u8 mPad34C[0x14];
 u8 mUnk360;  // 0x360
 u8 mPad361[0x6];
 u8 mUnk367;  // 0x367
 u8 mUnk368;  // 0x368
};

void Fn_710053AAFC(Obj53AAFC* self, u8* a1, u8* a2) __asm__("Fn_710053AAFC");

// 0x710053AAFC
void Fn_710053AAFC(Obj53AAFC* self, u8* a1, u8* a2) {
 alignas(8) u8 loc0[0x8];
 alignas(8) u8 loc8[0x18];
 u32 v0 = (u32)At<u8>(a1, 0x29);
 At<u16>(loc8, 0x0) = 0x0;
 u32 m6;
 u64 m4;
 if (v0 == 0) {
  u64 r0 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
  u32 v1 = (u32)At<u16>(loc8, 0x0);
  m6 = v1;
  m4 = r0;
 } else {
  u64 v2 = At<u64>(a1, 0x20);
  u64 v3 = At<u64>(a1, 0x8);
  u64 t0 = (u64)((u8*)v2) + v3;
  u32 v4 = (u32)At<u16>((void*)t0, 0x0);
  At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
  u64 v5 = At<u64>(a1, 0x30);
  At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
  m6 = v4;
  m4 = (u64)(u64)self;
 }
 u32 v6 = At<u32>(a1, 0x38);
 u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
 u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
 if (!(t2 == 0)) {
  At<void*>(loc0, 0x0) = (u8*)self + 0x40;
  u64 v7 = At<u64>(G_7101822E08, 0);
  u64 l0 = m4;
  u64 l1 = 0xFFFFFFFFFFFFFFFF;
  u64 l2 = 0xC6F3A4F3;
  u64 l3 = 0x0;
  for (;;) {
   u32 v8 = (u32)At<u8>(a1, 0x29);
   At<u32>(loc8, 0x0) = 0x0;
   u32 m9;
   u64 m8;
   if (v8 == 0) {
    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
    u32 v9 = At<u32>(loc8, 0x0);
    m9 = v9;
    m8 = 0xFFFFFFFFFFFFFFFF;
   } else {
    u64 v10 = At<u64>(a1, 0x20);
    u64 v11 = At<u64>(a1, 0x8);
    u64 t3 = (u64)((u8*)v10) + v11;
    u32 v12 = At<u32>((void*)t3, 0x0);
    At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
    u64 v13 = At<u64>(a1, 0x30);
    At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
    m9 = v12;
    m8 = l1;
   }
   u32 v14 = At<u32>(a1, 0x38);
   u32 m10;
   if (v14 == 0) {
    u32 t4 = (u32)__builtin_bswap32(m9);
    m10 = t4;
   } else {
    m10 = m9;
   }
   u32 v15 = (u32)At<u8>(a1, 0x29);
   At<u16>(loc8, 0x0) = 0x0;
   u32 m13;
   u32 m14;
   u64 m12;
   if (v15 == 0) {
    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
    u32 v16 = (u32)At<u16>(loc8, 0x0);
    u32 v17 = At<u32>(a1, 0x38);
    m13 = v17;
    m14 = v16;
    m12 = 0xFFFFFFFFFFFFFFFF;
   } else {
    u64 v18 = At<u64>(a1, 0x20);
    u64 v19 = At<u64>(a1, 0x8);
    u64 t5 = (u64)((u8*)v18) + v19;
    u32 v20 = (u32)At<u16>((void*)t5, 0x0);
    At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
    u64 v21 = At<u64>(a1, 0x30);
    At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
    m13 = v14;
    m14 = v20;
    m12 = m8;
   }
   u32 m15;
   if (m13 == 0) {
    u32 t6 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));
    m15 = t6;
   } else {
    m15 = m14;
   }
   void* m197;
   void* m200;
   u64 m210;
   u64 m208;
   u64 m212;
   u64 m194;
   u64 m195;
   if ((s32)m10 <= (s32)0xE0C0FBu) {
    u32 m139;
    u64 m136;
    u64 m140;
    u64 m141;
    u64 m133;
    if ((s32)m10 > (s32)(u32)l2) {
     u64 m75;
     if ((s32)m10 <= (s32)0xEAAA51BCu) {
      if (!((s32)m10 > (s32)0xDB8F73FEu)) {
       if (m10 != 0xD75F2F5Cu) {
        if (m10 != 0xC6F3A4F4u) {
         if (m10 != 0xC901F5CCu) {
          goto tail2;
         } else {
          m200 = (u8*)self + 0x34C;
          goto tail1;
         }
        } else {
         m197 = (u8*)self + 0x363;
         goto tail0;
        }
       }
       Fn_ReadProperties53B8E0((u8*)self + 0x28, a1, a2);
       m208 = l2;
       goto tail3;
      }
      if (m10 != 0xE43BF77Bu) {
       if (m10 != 0xDB8F73FFu) {
        goto tail2;
       }
       Fn_ReadProps53C604((u8*)self + 0x178, a1, a2);
       m208 = l2;
       goto tail3;
      }
      u32 v22 = (u32)At<u8>(a1, 0x29);
      At<u32>(loc8, 0x0) = 0x0;
      u32 m18;
      u32 m19;
      u64 m17;
      if (v22 == 0) {
       Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
       u32 v23 = At<u32>(loc8, 0x0);
       u32 v24 = At<u32>(a1, 0x38);
       m18 = v24;
       m19 = v23;
       m17 = 0xFFFFFFFFFFFFFFFF;
      } else {
       u64 v25 = At<u64>(a1, 0x20);
       u64 v26 = At<u64>(a1, 0x8);
       u64 t7 = (u64)((u8*)v25) + v26;
       u32 v27 = At<u32>((void*)t7, 0x0);
       At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
       u64 v28 = At<u64>(a1, 0x30);
       At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
       m18 = m13;
       m19 = v27;
       m17 = m12;
      }
      u32 m20;
      if (m18 == 0) {
       u32 t8 = (u32)__builtin_bswap32(m19);
       m20 = t8;
      } else {
       m20 = m19;
      }
      u64 m26;
      u64 l4 = 0x5;
      u64 l5 = (u64)(u64)G_71013D4F00;
      for (;;) {
       u64 t9 = (u64)(l4 >> 1);
       u64 t10 = (u64)(m17 ^ (l4 >> 1));
       u64 t11 = (u64)(l4 + t10);
       u64 t12 = (u64)&((u64*)(l5))[t9];
       u32 v29 = At<u32>((void*)t12, 0x0);
       u64 t13 = (u64)((v29 < m20) ? t11 : t9);
       u64 t14 = (u64)((v29 < m20) ? (u64)((u64)t12 + 0x8) : l5);
       if ((s64)t13 > (s64)0x0ull) {
        u64 nl4 = t13;
        u64 nl5 = t14;
        l4 = nl4;
        l5 = nl5;
        continue;
       } else {
        m26 = t14;
        break;
       }
      }
      u32 m29;
      if (m26 == (u64)(u64)G_71013D4F28) {
       goto tail7;
      }
      {
       u32 v30 = At<u32>((void*)m26, 0x0);
       if (v30 > m20) {
        goto tail7;
       }
       u32 v31 = At<u32>((void*)m26, 0x4);
       m29 = v31;
       goto tail8;
      }
      tail7:;
      {
       m29 = 0x0;
      }
      tail8:;
      self->mUnk32C = m29;
      m75 = m17;
     } else {
      if (!(m10 != 0xEC5C73EBu)) {
       u32 v42 = (u32)At<u8>(a1, 0x29);
       At<u32>(loc8, 0x0) = 0x0;
       u32 m47;
       u32 m45;
       u64 m46;
       if (v42 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
        u32 v43 = At<u32>(loc8, 0x0);
        u32 v44 = At<u32>(a1, 0x38);
        m47 = v44;
        m45 = v43;
        m46 = 0xFFFFFFFFFFFFFFFF;
       } else {
        u64 v45 = At<u64>(a1, 0x20);
        u64 v46 = At<u64>(a1, 0x8);
        u64 t23 = (u64)((u8*)v45) + v46;
        u32 v47 = At<u32>((void*)t23, 0x0);
        At<void*>(a1, 0x8) = (u8*)v46 + 0x4;
        u64 v48 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v48 + 0x4;
        m47 = m13;
        m45 = v47;
        m46 = m12;
       }
       u32 m48;
       if (m47 == 0) {
        u32 t24 = (u32)__builtin_bswap32(m45);
        m48 = t24;
       } else {
        m48 = m45;
       }
       u64 m51;
       if (m48 == 0) {
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = v7;
        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m51 = m46;
       } else {
        new ((loc8 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m48, a2));
        m51 = 0xFFFFFFFFFFFFFFFF;
       }
       u64 v49 = At<u64>(loc8, 0x0);
       u64 v50 = At<u64>(loc8, 0x8);
       __atomic_add_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 v51 = self->mUnk148;
       u64 m61;
       u64 m60;
       if (v51 != v49) {
        u64 v52 = self->mUnk150;
        u32 m55;
        u32 t34 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m55 = t34;
        u64 m56;
        if ((s32)m55 <= (s32)0x0u) {
         u64 v53 = self->mUnk150;
         u64 v54 = At<u64>((void*)v53, 0x0);
         u64 v55 = At<u64>((void*)v54, 0x8);
         ((void (*)(u64, u64))v55)(v53, JUNK_X(1));
         m56 = 0xFFFFFFFFFFFFFFFF;
        } else {
         m56 = m51;
        }
        self->mUnk148 = v49;
        self->mUnk150 = v50;
        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m61 = v7;
        m60 = m56;
       } else {
        m61 = v50;
        m60 = m51;
       }
       u32 m65;
       u32 t42 = __atomic_sub_fetch((u32*)((u8*)m61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m65 = t42;
       u64 m66;
       if ((s32)m65 <= (s32)0x0u) {
        u64 v56 = At<u64>((void*)m61, 0x0);
        u64 v57 = At<u64>((void*)v56, 0x8);
        ((void (*)(u64, u64))v57)(m61, JUNK_X(1));
        m66 = 0xFFFFFFFFFFFFFFFF;
       } else {
        m66 = m60;
       }
       u64 v58 = At<u64>(loc8, 0x8);
       u32 m68;
       u32 t46 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m68 = t46;
       m139 = m68;
       m136 = m66;
       goto tail4;
      }
      if (m10 != 0xEF76DFD7u) {
       if (m10 != 0xEAAA51BDu) {
        goto tail2;
       } else {
        m197 = (u8*)self + 0x366;
        goto tail0;
       }
      }
      u32 v32 = (u32)At<u8>(a1, 0x29);
      At<u32>(loc8, 0x0) = 0x0;
      u32 m32;
      u32 m33;
      u64 m31;
      if (v32 == 0) {
       Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
       u32 v33 = At<u32>(loc8, 0x0);
       u32 v34 = At<u32>(a1, 0x38);
       m32 = v34;
       m33 = v33;
       m31 = 0xFFFFFFFFFFFFFFFF;
      } else {
       u64 v35 = At<u64>(a1, 0x20);
       u64 v36 = At<u64>(a1, 0x8);
       u64 t15 = (u64)((u8*)v35) + v36;
       u32 v37 = At<u32>((void*)t15, 0x0);
       At<void*>(a1, 0x8) = (u8*)v36 + 0x4;
       u64 v38 = At<u64>(a1, 0x30);
       At<void*>(a1, 0x30) = (u8*)v38 + 0x4;
       m32 = m13;
       m33 = v37;
       m31 = m12;
      }
      u32 m34;
      if (m32 == 0) {
       u32 t16 = (u32)__builtin_bswap32(m33);
       m34 = t16;
      } else {
       m34 = m33;
      }
      u64 m40;
      u64 l6 = 0x2;
      u64 l7 = (u64)(u64)G_71013D4F40;
      for (;;) {
       u64 t17 = (u64)(l6 >> 1);
       u64 t18 = (u64)(m31 ^ (l6 >> 1));
       u64 t19 = (u64)(l6 + t18);
       u64 t20 = (u64)&((u64*)(l7))[t17];
       u32 v39 = At<u32>((void*)t20, 0x0);
       u64 t21 = (u64)((v39 < m34) ? t19 : t17);
       u64 t22 = (u64)((v39 < m34) ? (u64)((u64)t20 + 0x8) : l7);
       if ((s64)t21 > (s64)0x0ull) {
        u64 nl6 = t21;
        u64 nl7 = t22;
        l6 = nl6;
        l7 = nl7;
        continue;
       } else {
        m40 = t22;
        break;
       }
      }
      u32 m43;
      if (m40 == (u64)(u64)G_71013D4F50) {
       goto tail9;
      }
      {
       u32 v40 = At<u32>((void*)m40, 0x0);
       if (v40 > m34) {
        goto tail9;
       }
       u32 v41 = At<u32>((void*)m40, 0x4);
       m43 = v41;
       goto tail10;
      }
      tail9:;
      {
       m43 = 0x1;
      }
      tail10:;
      self->mUnk33C = m43;
      m75 = m31;
     }
     m133 = m75;
    } else {
     u64 m130;
     if ((s32)m10 > (s32)0xB187BE55u) {
      if (!(m10 != 0xBD115140u)) {
       u32 v65 = (u32)At<u8>(a1, 0x29);
       At<u32>(loc8, 0x0) = 0x0;
       u32 m84;
       u32 m82;
       u64 m83;
       if (v65 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
        u32 v66 = At<u32>(loc8, 0x0);
        u32 v67 = At<u32>(a1, 0x38);
        m84 = v67;
        m82 = v66;
        m83 = 0xFFFFFFFFFFFFFFFF;
       } else {
        u64 v68 = At<u64>(a1, 0x20);
        u64 v69 = At<u64>(a1, 0x8);
        u64 t51 = (u64)((u8*)v68) + v69;
        u32 v70 = At<u32>((void*)t51, 0x0);
        At<void*>(a1, 0x8) = (u8*)v69 + 0x4;
        u64 v71 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v71 + 0x4;
        m84 = m13;
        m82 = v70;
        m83 = m12;
       }
       u32 m85;
       if (m84 == 0) {
        u32 t52 = (u32)__builtin_bswap32(m82);
        m85 = t52;
       } else {
        m85 = m82;
       }
       u64 m88;
       if (m85 == 0) {
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = v7;
        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m88 = m83;
       } else {
        new ((loc8 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m85, a2));
        m88 = 0xFFFFFFFFFFFFFFFF;
       }
       u64 v72 = At<u64>(loc8, 0x0);
       u64 v73 = At<u64>(loc8, 0x8);
       __atomic_add_fetch((u32*)((u8*)v73 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 v74 = self->mUnk158;
       u64 m98;
       u64 m97;
       if (v74 != v72) {
        u64 v75 = self->mUnk160;
        u32 m92;
        u32 t62 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m92 = t62;
        u64 m93;
        if ((s32)m92 <= (s32)0x0u) {
         u64 v76 = self->mUnk160;
         u64 v77 = At<u64>((void*)v76, 0x0);
         u64 v78 = At<u64>((void*)v77, 0x8);
         ((void (*)(u64, u64))v78)(v76, JUNK_X(1));
         m93 = 0xFFFFFFFFFFFFFFFF;
        } else {
         m93 = m88;
        }
        self->mUnk158 = v72;
        self->mUnk160 = v73;
        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m98 = v7;
        m97 = m93;
       } else {
        m98 = v73;
        m97 = m88;
       }
       u32 m102;
       u32 t70 = __atomic_sub_fetch((u32*)((u8*)m98 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m102 = t70;
       u64 m103;
       if ((s32)m102 <= (s32)0x0u) {
        u64 v79 = At<u64>((void*)m98, 0x0);
        u64 v80 = At<u64>((void*)v79, 0x8);
        ((void (*)(u64, u64))v80)(m98, JUNK_X(1));
        m103 = 0xFFFFFFFFFFFFFFFF;
       } else {
        m103 = m97;
       }
       u64 v81 = At<u64>(loc8, 0x8);
       u32 m105;
       u32 t74 = __atomic_sub_fetch((u32*)((u8*)v81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m105 = t74;
       m139 = m105;
       m136 = m103;
       goto tail4;
      }
      if (m10 != 0xB187BE56u) {
       goto tail2;
      }
      u32 v59 = (u32)At<u8>(a1, 0x29);
      At<u8>(loc8, 0x0) = 0x0;
      u32 m80;
      u64 m79;
      if (v59 == 0) {
       Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
       u32 v60 = (u32)At<u8>(loc8, 0x0);
       m80 = v60;
       m79 = 0xFFFFFFFFFFFFFFFF;
      } else {
       u64 v61 = At<u64>(a1, 0x20);
       u64 v62 = At<u64>(a1, 0x8);
       u64 t49 = (u64)((u8*)v61) + v62;
       u32 v63 = (u32)At<u8>((void*)t49, 0x0);
       At<void*>(a1, 0x8) = (u8*)v62 + 0x1;
       u64 v64 = At<u64>(a1, 0x30);
       At<void*>(a1, 0x30) = (u8*)v64 + 0x1;
       m80 = v63;
       m79 = m12;
      }
      u32 t50 = (u32)((m80 != 0x0u) ? 1 : 0);
      self->mUnk360 = (u8)t50;
      m130 = m79;
     } else {
      u64 m127;
      if ((s32)m10 > (s32)0x98E22FC4u) {
       u64 m110;
       if (m10 != 0xA2416F49u) {
        if (m10 != 0x98E22FC5u) {
         goto tail2;
        }
        Fn_ReadVector3((loc8 + 0x0), a1);
        f32 v82 = At<f32>(loc8, 0x8);
        self->mUnk170 = v82;
        u64 v83 = At<u64>(loc8, 0x0);
        self->mUnk168 = v83;
        m110 = 0xFFFFFFFFFFFFFFFF;
       } else {
        u32 v84 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc8, 0x0) = 0x0;
        u32 m108;
        u64 m107;
        if (v84 == 0) {
         Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
         u32 v85 = (u32)At<u8>(loc8, 0x0);
         m108 = v85;
         m107 = 0xFFFFFFFFFFFFFFFF;
        } else {
         u64 v86 = At<u64>(a1, 0x20);
         u64 v87 = At<u64>(a1, 0x8);
         u64 t77 = (u64)((u8*)v86) + v87;
         u32 v88 = (u32)At<u8>((void*)t77, 0x0);
         At<void*>(a1, 0x8) = (u8*)v87 + 0x1;
         u64 v89 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v89 + 0x1;
         m108 = v88;
         m107 = m12;
        }
        u32 t78 = (u32)((m108 != 0x0u) ? 1 : 0);
        self->mUnk367 = (u8)t78;
        m110 = m107;
       }
       m127 = m110;
      } else {
       if (m10 != 0x915DC547u) {
        if (m10 != 0x911FC643u) {
         goto tail2;
        } else {
         m200 = (u8*)self + 0x340;
         goto tail1;
        }
       }
       u32 v90 = (u32)At<u8>(a1, 0x29);
       At<u32>(loc8, 0x0) = 0x0;
       u32 m114;
       u32 m115;
       u64 m113;
       if (v90 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
        u32 v91 = At<u32>(loc8, 0x0);
        u32 v92 = At<u32>(a1, 0x38);
        m114 = v92;
        m115 = v91;
        m113 = 0xFFFFFFFFFFFFFFFF;
       } else {
        u64 v93 = At<u64>(a1, 0x20);
        u64 v94 = At<u64>(a1, 0x8);
        u64 t79 = (u64)((u8*)v93) + v94;
        u32 v95 = At<u32>((void*)t79, 0x0);
        At<void*>(a1, 0x8) = (u8*)v94 + 0x4;
        u64 v96 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v96 + 0x4;
        m114 = m13;
        m115 = v95;
        m113 = m12;
       }
       u32 m116;
       if (m114 == 0) {
        u32 t80 = (u32)__builtin_bswap32(m115);
        m116 = t80;
       } else {
        m116 = m115;
       }
       u64 m122;
       u64 l8 = 0x7;
       u64 l9 = (u64)(u64)G_71013D3D60;
       for (;;) {
        u64 t81 = (u64)(l8 >> 1);
        u64 t82 = (u64)(m113 ^ (l8 >> 1));
        u64 t83 = (u64)(l8 + t82);
        u64 t84 = (u64)&((u64*)(l9))[t81];
        u32 v97 = At<u32>((void*)t84, 0x0);
        u64 t85 = (u64)((v97 < m116) ? t83 : t81);
        u64 t86 = (u64)((v97 < m116) ? (u64)((u64)t84 + 0x8) : l9);
        if ((s64)t85 > (s64)0x0ull) {
         u64 nl8 = t85;
         u64 nl9 = t86;
         l8 = nl8;
         l9 = nl9;
         continue;
        } else {
         m122 = t86;
         break;
        }
       }
       u32 m125;
       if (m122 == (u64)(u64)G_71013D3D98) {
        goto tail13;
       }
       {
        u32 v98 = At<u32>((void*)m122, 0x0);
        if (v98 > m116) {
         goto tail13;
        }
        u32 v99 = At<u32>((void*)m122, 0x4);
        m125 = v99;
        goto tail14;
       }
       tail13:;
       {
        m125 = 0x0;
       }
       tail14:;
       self->mUnk328 = m125;
       m127 = m113;
      }
      m130 = m127;
     }
     m133 = m130;
    }
    m140 = m133;
    m141 = l2;
    goto tail15;
    tail4:;
    {
     if (!((s32)m139 > (s32)0x0u)) {
      u64 v100 = At<u64>(loc8, 0x8);
      u64 v101 = At<u64>((void*)v100, 0x0);
      u64 v102 = At<u64>((void*)v101, 0x8);
      ((void (*)(u64, u64))v102)(v100, JUNK_X(1));
      m208 = 0xC6F3A4F3;
      goto tail3;
     }
     m140 = m136;
     m141 = 0xC6F3A4F3;
    }
    tail15:;
    m194 = m140;
    m195 = m141;
   } else {
    u64 m193;
    if ((s32)m10 <= (s32)0x1F090F6Bu) {
     u64 m163;
     if ((s32)m10 > (s32)0x109EF7FEu) {
      if (m10 != 0x1389297Au) {
       if (!(m10 != 0x109EF7FFu)) {
        m197 = (u8*)self + 0x364;
        goto tail0;
       }
       if (m10 != 0x12726501u) {
        goto tail2;
       }
       Fn_71003628D0((u8*)self + 0x35C, a1, a2);
       m208 = l2;
       goto tail3;
      }
      Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
      u64 v103 = At<u64>(loc8, 0x0);
      u64 v104 = At<u64>(loc8, 0x8);
      At<u64>(self, 0x14) = v103;
      At<u64>(self, 0x1C) = v104;
      u32 v105 = At<u32>(loc8, 0x10);
      self->mUnk24 = v105;
      m163 = 0xFFFFFFFFFFFFFFFF;
     } else {
      u64 m159;
      if (m10 != 0xE0C0FCu) {
       if (m10 != 0x737203Fu) {
        goto tail2;
       }
       u32 v106 = (u32)At<u8>(a1, 0x29);
       At<u32>(loc8, 0x0) = 0x0;
       u32 m146;
       u32 m147;
       u64 m145;
       if (v106 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
        u32 v107 = At<u32>(loc8, 0x0);
        u32 v108 = At<u32>(a1, 0x38);
        m146 = v108;
        m147 = v107;
        m145 = 0xFFFFFFFFFFFFFFFF;
       } else {
        u64 v109 = At<u64>(a1, 0x20);
        u64 v110 = At<u64>(a1, 0x8);
        u64 t87 = (u64)((u8*)v109) + v110;
        u32 v111 = At<u32>((void*)t87, 0x0);
        At<void*>(a1, 0x8) = (u8*)v110 + 0x4;
        u64 v112 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v112 + 0x4;
        m146 = m13;
        m147 = v111;
        m145 = m12;
       }
       u32 m148;
       if (m146 == 0) {
        u32 t88 = (u32)__builtin_bswap32(m147);
        m148 = t88;
       } else {
        m148 = m147;
       }
       u64 m154;
       u64 l10 = 0x8;
       u64 l11 = (u64)(u64)G_71013D4F50;
       for (;;) {
        u64 t89 = (u64)(l10 >> 1);
        u64 t90 = (u64)(m145 ^ (l10 >> 1));
        u64 t91 = (u64)(l10 + t90);
        u64 t92 = (u64)&((u64*)(l11))[t89];
        u32 v113 = At<u32>((void*)t92, 0x0);
        u64 t93 = (u64)((v113 < m148) ? t91 : t89);
        u64 t94 = (u64)((v113 < m148) ? (u64)((u64)t92 + 0x8) : l11);
        if ((s64)t93 > (s64)0x0ull) {
         u64 nl10 = t93;
         u64 nl11 = t94;
         l10 = nl10;
         l11 = nl11;
         continue;
        } else {
         m154 = t94;
         break;
        }
       }
       u32 m157;
       if (m154 == (u64)(u64)G_71013D4F90) {
        goto tail18;
       }
       {
        u32 v114 = At<u32>((void*)m154, 0x0);
        if (v114 > m148) {
         goto tail18;
        }
        u32 v115 = At<u32>((void*)m154, 0x4);
        m157 = v115;
        goto tail19;
       }
       tail18:;
       {
        m157 = 0x0;
       }
       tail19:;
       self->mUnk348 = m157;
       m159 = m145;
      } else {
       Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
       u64 v116 = At<u64>(loc8, 0x0);
       u64 v117 = At<u64>(loc8, 0x8);
       self->mUnk00 = v116;
       self->mUnk08 = v117;
       u32 v118 = At<u32>(loc8, 0x10);
       self->mUnk10 = v118;
       m159 = 0xFFFFFFFFFFFFFFFF;
      }
      m163 = m159;
     }
     m193 = m163;
    } else {
     u64 m191;
     if ((s32)m10 <= (s32)0x3BE10412u) {
      u64 m184;
      if ((s32)m10 > (s32)0x339DBEB1u) {
       if (m10 != 0x339DBEB2u) {
        goto tail2;
       }
       u32 v119 = (u32)At<u8>(a1, 0x29);
       At<u32>(loc8, 0x0) = 0x0;
       u32 m168;
       u32 m169;
       u64 m167;
       if (v119 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
        u32 v120 = At<u32>(loc8, 0x0);
        u32 v121 = At<u32>(a1, 0x38);
        m168 = v121;
        m169 = v120;
        m167 = 0xFFFFFFFFFFFFFFFF;
       } else {
        u64 v122 = At<u64>(a1, 0x20);
        u64 v123 = At<u64>(a1, 0x8);
        u64 t95 = (u64)((u8*)v122) + v123;
        u32 v124 = At<u32>((void*)t95, 0x0);
        At<void*>(a1, 0x8) = (u8*)v123 + 0x4;
        u64 v125 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v125 + 0x4;
        m168 = m13;
        m169 = v124;
        m167 = m12;
       }
       u32 m170;
       if (m168 == 0) {
        u32 t96 = (u32)__builtin_bswap32(m169);
        m170 = t96;
       } else {
        m170 = m169;
       }
       self->mUnk344 = m170;
       m184 = m167;
      } else {
       u64 m182;
       if (m10 != 0x2904384Au) {
        u64 m175;
        if (m10 != 0x1F090F6Cu) {
         if (m10 != 0x21B1DDEFu) {
          goto tail2;
         }
         u64 r25 = Fn_710053C550(a1);
         self->mUnk334 = (u32)r25;
         m175 = 0xFFFFFFFFFFFFFFFF;
        } else {
         u32 v126 = (u32)At<u8>(a1, 0x29);
         At<u8>(loc8, 0x0) = 0x0;
         u32 m173;
         u64 m172;
         if (v126 == 0) {
          Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
          u32 v127 = (u32)At<u8>(loc8, 0x0);
          m173 = v127;
          m172 = 0xFFFFFFFFFFFFFFFF;
         } else {
          u64 v128 = At<u64>(a1, 0x20);
          u64 v129 = At<u64>(a1, 0x8);
          u64 t97 = (u64)((u8*)v128) + v129;
          u32 v130 = (u32)At<u8>((void*)t97, 0x0);
          At<void*>(a1, 0x8) = (u8*)v129 + 0x1;
          u64 v131 = At<u64>(a1, 0x30);
          At<void*>(a1, 0x30) = (u8*)v131 + 0x1;
          m173 = v130;
          m172 = m12;
         }
         u32 t98 = (u32)((m173 != 0x0u) ? 1 : 0);
         self->mUnk368 = (u8)t98;
         m175 = m172;
        }
        m182 = m175;
       } else {
        u32 v132 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc8, 0x0) = 0x0;
        u32 m178;
        u32 m179;
        u64 m177;
        if (v132 == 0) {
         Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
         u32 v133 = At<u32>(loc8, 0x0);
         u32 v134 = At<u32>(a1, 0x38);
         m178 = v134;
         m179 = v133;
         m177 = 0xFFFFFFFFFFFFFFFF;
        } else {
         u64 v135 = At<u64>(a1, 0x20);
         u64 v136 = At<u64>(a1, 0x8);
         u64 t99 = (u64)((u8*)v135) + v136;
         u32 v137 = At<u32>((void*)t99, 0x0);
         At<void*>(a1, 0x8) = (u8*)v136 + 0x4;
         u64 v138 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v138 + 0x4;
         m178 = m13;
         m179 = v137;
         m177 = m12;
        }
        u32 m180;
        if (m178 == 0) {
         u32 t100 = (u32)__builtin_bswap32(m179);
         m180 = t100;
        } else {
         m180 = m179;
        }
        self->mUnk330 = m180;
        m182 = m177;
       }
       m184 = m182;
      }
      m191 = m184;
     } else {
      if (!((s32)m10 > (s32)0x408D70C7u)) {
       if (m10 != 0x3BE10413u) {
        goto tail2;
       }
       u64 v146 = At<u64>(a2, 0x0);
       u64 v147 = At<u64>(loc0, 0x0);
       Fn_710034D318(v147, a1, v146);
       m208 = l2;
       goto tail3;
      }
      if ((s32)m10 > (s32)0x671B1DAFu) {
       if ((s32)m10 > (s32)0x6B8EF9F6u) {
        if (m10 != 0x6B8EF9F7u) {
         if (m10 != 0x7C2946C7u) {
          if (m10 != 0x6DC7330Du) {
           goto tail2;
          } else {
           m200 = (u8*)self + 0x350;
           goto tail1;
          }
         } else {
          m197 = (u8*)self + 0x362;
          goto tail0;
         }
        } else {
         m197 = (u8*)self + 0x361;
         goto tail0;
        }
       } else {
        if (m10 != 0x671B1DB0u) {
         goto tail2;
        } else {
         m197 = (u8*)self + 0x365;
         goto tail0;
        }
       }
      }
      if (!(m10 == 0x408D70C8u)) {
       if (m10 != 0x671526E0u) {
        if (m10 != 0x5246174Au) {
         goto tail2;
        } else {
         m200 = (u8*)self + 0x358;
         goto tail1;
        }
       } else {
        m200 = (u8*)self + 0x354;
        goto tail1;
       }
      }
      u32 v139 = (u32)At<u8>(a1, 0x29);
      At<u32>(loc8, 0x0) = 0x0;
      u32 m187;
      u32 m188;
      u64 m186;
      if (v139 == 0) {
       Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
       u32 v140 = At<u32>(loc8, 0x0);
       u32 v141 = At<u32>(a1, 0x38);
       m187 = v141;
       m188 = v140;
       m186 = 0xFFFFFFFFFFFFFFFF;
      } else {
       u64 v142 = At<u64>(a1, 0x20);
       u64 v143 = At<u64>(a1, 0x8);
       u64 t101 = (u64)((u8*)v142) + v143;
       u32 v144 = At<u32>((void*)t101, 0x0);
       At<void*>(a1, 0x8) = (u8*)v143 + 0x4;
       u64 v145 = At<u64>(a1, 0x30);
       At<void*>(a1, 0x30) = (u8*)v145 + 0x4;
       m187 = m13;
       m188 = v144;
       m186 = m12;
      }
      u32 m189;
      if (m187 == 0) {
       u32 t102 = (u32)__builtin_bswap32(m188);
       m189 = t102;
      } else {
       m189 = m188;
      }
      self->mUnk338 = m189;
      m191 = m186;
     }
     m193 = m191;
    }
    m194 = m193;
    m195 = l2;
   }
   m210 = m194;
   m212 = m195;
   goto tail27;
   tail0:;
   {
    Fn_ReadBool(m197, a1, a2);
    m208 = l2;
    goto tail3;
   }
   tail1:;
   {
    Fn_ReadProperty(m200, a1, a2);
    m208 = l2;
    goto tail3;
   }
   tail2:;
   {
    Fn_CInputStream_Skip(a1, (u64)m15);
    m208 = l2;
    goto tail3;
   }
   tail3:;
   {
    m210 = 0xFFFFFFFFFFFFFFFF;
    m212 = m208;
    goto tail27;
   }
   tail27:;
   u32 t103 = (u32)((u32)l3 + 0x1u);
   if (t103 != t2) {
    u64 nl1 = m210;
    u64 nl2 = m212;
    u64 nl3 = (u64)t103;
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    continue;
   } else {
    break;
   }
  }
 }
}
