// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjB1AEF0 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u64 mUnk10;  // 0x10
 u64 mUnk18;  // 0x18
 u8 mPad20[0x18];
 u64 mUnk38;  // 0x38
 u64 mUnk40;  // 0x40
 u64 mUnk48;  // 0x48
 u64 mUnk50;  // 0x50
 u64 mUnk58;  // 0x58
 u64 mUnk60;  // 0x60
 u64 mUnk68;  // 0x68
 u64 mUnk70;  // 0x70
 u8 mPad78[0x18];
 u64 mUnk90;  // 0x90
 u64 mUnk98;  // 0x98
 u64 mUnkA0;  // 0xA0
 u64 mUnkA8;  // 0xA8
 u64 mUnkB0;  // 0xB0
 u8 mPadB8[0xA0];
 u64 mUnk158;  // 0x158
 u64 mUnk160;  // 0x160
 u8 mPad168[0x14];
 u32 mUnk17C;  // 0x17C
 u32 mUnk180;  // 0x180
 u32 mUnk184;  // 0x184
 u32 mUnk188;  // 0x188
 u32 mUnk18C;  // 0x18C
 u32 mUnk190;  // 0x190
 u32 mUnk194;  // 0x194
 u32 mUnk198;  // 0x198
};

void Fn_7100B1AEF0(ObjB1AEF0* self, u8* a1, u8* a2) __asm__("Fn_7100B1AEF0");

// 0x7100B1AEF0
void Fn_7100B1AEF0(ObjB1AEF0* self, u8* a1, u8* a2) {
 alignas(16) u8 loc0[0x58];
 alignas(8) u8 loc58[0x78];
 u32 v0 = (u32)At<u8>(a1, 0x29);
 At<u16>(loc58, 0x0) = 0x0;
 u32 m16;
 u64 m8;
 if (v0 == 0) {
  u64 r0 = Fn_CInputStream_Read(a1, (loc58 + 0x0), 0x2, 0x0);  // cold
  u32 v1 = (u32)At<u16>(loc58, 0x0);  // cold
  m16 = v1;  // cold
  m8 = r0;  // cold
 } else {
  u64 v2 = At<u64>(a1, 0x20);
  u64 v3 = At<u64>(a1, 0x8);
  u64 t0 = (u64)((u8*)v2) + v3;
  u32 v4 = (u32)At<u16>((void*)t0, 0x0);
  At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
  u64 v5 = At<u64>(a1, 0x30);
  At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
  m16 = v4;
  m8 = (u64)(u64)self;
 }
 u32 v6 = At<u32>(a1, 0x38);
 u32 t2 = (u32)(m16);
 if (!((v6 != 0x0u)))  // cold
     t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
 if (!(t2 == 0)) {
  At<void*>(loc0, 0x48) = (u8*)self + 0x144;
  At<void*>(loc0, 0x50) = (u8*)self + 0x168;
  At<void*>(loc0, 0x40) = (u8*)self + 0x130;
  At<void*>(loc0, 0x30) = (u8*)self + 0x108;
  At<void*>(loc0, 0x38) = (u8*)self + 0x11C;
  At<void*>(loc0, 0x20) = (u8*)self + 0xE0;
  At<void*>(loc0, 0x28) = (u8*)self + 0xF4;
  At<void*>(loc0, 0x10) = (u8*)self + 0xB8;
  At<void*>(loc0, 0x18) = (u8*)self + 0xCC;
  At<void*>(loc0, 0x0) = (u8*)self + 0x20;
  At<void*>(loc0, 0x8) = (u8*)self + 0x78;
  u64 l0 = m8;
  u64 l1 = 0x0;
  for (;;) {
   u32 v7 = (u32)At<u8>(a1, 0x29);
   At<u32>(loc58, 0x0) = 0x0;
   u32 m24;
   if (v7 == 0) {
    Fn_CInputStream_Read(a1, (loc58 + 0x0), 0x4, 0x0);
    u32 v8 = At<u32>(loc58, 0x0);
    m24 = v8;
   } else {
    u64 v9 = At<u64>(a1, 0x20);
    u64 v10 = At<u64>(a1, 0x8);
    u64 t3 = (u64)((u8*)v9) + v10;
    u32 v11 = At<u32>((void*)t3, 0x0);
    At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
    u64 v12 = At<u64>(a1, 0x30);
    At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
    m24 = v11;
   }
   u32 v13 = At<u32>(a1, 0x38);
   u32 m27;
   if (v13 == 0) {
    u32 t4 = (u32)__builtin_bswap32(m24);
    m27 = t4;
   } else {
    m27 = m24;
   }
   u32 v14 = (u32)At<u8>(a1, 0x29);
   At<u16>(loc58, 0x0) = 0x0;
   u32 m45;
   u32 m44;
   u32 m53;
   u32 m54;
   u32 m35;
   u32 m36;
   if (v14 == 0) {
    Fn_CInputStream_Read(a1, (loc58 + 0x0), 0x2, 0x0);
    u32 v15 = (u32)At<u16>(loc58, 0x0);
    u32 v16 = At<u32>(a1, 0x38);
    if (!(v16 != 0)) {
     m45 = v15;
     m44 = v16;
     goto tail0;
    }
    m35 = v16;
    m36 = v15;
   } else {
    u64 v17 = At<u64>(a1, 0x20);
    u64 v18 = At<u64>(a1, 0x8);
    u64 t5 = (u64)((u8*)v17) + v18;
    u32 v19 = (u32)At<u16>((void*)t5, 0x0);
    At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
    u64 v20 = At<u64>(a1, 0x30);
    At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
    if (v13 == 0) {
     m45 = v19;
     m44 = v13;
     goto tail0;
    }
    m35 = v13;
    m36 = v19;
   }
   m53 = m35;
   m54 = m36;
   goto tail1;
   tail0:;
   {
    u32 t6 = (u32)(u32)(((m45 >> 8) & 0x00FF00FF) | ((m45 & 0x00FF00FF) << 8));
    m53 = m44;
    m54 = t6;
   }
   tail1:;
   u32 m861;
   if ((s32)m27 > (s32)0x300F5EFAu) {
    if ((s32)m27 <= (s32)0x5F250341u) {
     if ((s32)m27 > (s32)0x4B1AE29Du) {
      u64 m61;
      u64 m62;
      u64 m63;
      if (m27 == 0x4B1AE29Eu) {
       Fn_ReadIdGuid16D604((loc58 + 0x0), a1);
       u64 v21 = At<u64>(loc58, 0x0);
       u64 v22 = At<u64>(loc58, 0x8);
       u64 v23 = At<u64>(loc0, 0x8);
       m61 = v23;
       m62 = v21;
       m63 = v22;
       goto tail5;
      } else {
       if (m27 == 0x53286125u) {
        Fn_ReadIdGuid16D604((loc58 + 0x0), a1);
        u64 v24 = At<u64>(loc58, 0x0);
        u64 v25 = At<u64>(loc58, 0x8);
        u64 v26 = At<u64>(loc0, 0x20);
        m61 = v26;
        m62 = v24;
        m63 = v25;
        goto tail5;
       } else {
        if (m27 != 0x5F24BD3Cu) {
         goto tail4;
        } else {
         Fn_ReadIdGuid16D604((loc58 + 0x0), a1);
         u64 v27 = At<u64>(loc58, 0x0);
         u64 v28 = At<u64>(loc58, 0x8);
         u64 v29 = At<u64>(loc0, 0x10);
         m61 = v29;
         m62 = v27;
         m63 = v28;
         goto tail5;
        }
       }
      }
      tail5:;
      {
       At<u64>((void*)m61, 0x0) = m62;
       At<u64>((void*)m61, 0x8) = m63;
       u32 v30 = At<u32>(loc58, 0x10);
       At<u32>((void*)m61, 0x10) = v30;
      }
     } else {
      if (m27 == 0x300F5EFBu) {
       u32 v31 = (u32)At<u8>(a1, 0x29);
       At<u32>(loc58, 0x0) = 0x0;
       u32 m90;
       u32 m99;
       u32 m81;
       if (v31 == 0) {
        Fn_CInputStream_Read(a1, (loc58 + 0x0), 0x4, 0x0);
        u32 v32 = At<u32>(loc58, 0x0);
        u32 v33 = At<u32>(a1, 0x38);
        if (!(v33 != 0)) {
         m90 = v32;
         goto tail8;
        }
        m81 = v32;
       } else {
        u64 v34 = At<u64>(a1, 0x20);
        u64 v35 = At<u64>(a1, 0x8);
        u64 t7 = (u64)((u8*)v34) + v35;
        u32 v36 = At<u32>((void*)t7, 0x0);
        At<void*>(a1, 0x8) = (u8*)v35 + 0x4;
        u64 v37 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v37 + 0x4;
        if (m53 == 0) {
         m90 = v36;
         goto tail8;
        }
        m81 = v36;
       }
       m99 = m81;
       goto tail9;
       tail8:;
       {
        u32 t8 = (u32)__builtin_bswap32(m90);
        m99 = t8;
       }
       tail9:;
       self->mUnk194 = m99;
      } else {
       if (m27 == 0x3525BE18u) {
        u64 v38 = At<u64>(a2, 0x8);
        new ((loc58 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v38));
        u64 v39 = self->mUnk98;
        u64 v40 = At<u64>(loc58, 0x8);
        if (v39 == 0) {
         goto tail10;
        } else {
         if (v39 == v40) {
          u64 v41 = At<u64>(loc58, 0x0);
          self->mUnk90 = v41;
          u64 v42 = At<u64>(loc58, 0x10);
          self->mUnkA0 = v42;
          goto tail11;
         } else {
          goto tail10;
         }
         tail11:;
         {
          u32 m853;
          u32 t9 = __atomic_fetch_sub((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m853 = (u32)(t9 != 0x1u);
          m861 = (u32)(m853 != 0);
          goto tail2;
         }
        }
        tail10:;
        {
         u64 m139;
         if (v39 != 0) {
          u32 m106;
          u32 t13 = __atomic_fetch_sub((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m106 = (u32)(t13 == 0x1u);
          if (m106 != 0) {
           u64 v43 = self->mUnk98;
           if (!(v43 == 0)) {
            u64 v44 = At<u64>(G_710182C348, 0x10);
            u64 v45 = At<u64>(G_710182C348, 0);
            u64 t17 = (u64)(v43 - v45);
            u64 t18 = (u64)(t17 >> 17);
            u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
            u64 t20 = (u64)((u8*)v44) + t19;
            u64 v46 = At<u64>((void*)t20, 0x0);
            u64 v47 = G_710182C368;
            u64 t21 = (u64)((v46 == 0x0ull) ? v47 : v46);
            if (!(t21 == 0)) {
             u64 v48 = At<u64>((void*)t21, 0x0);
             u64 v49 = At<u64>((void*)v48, 0x30);
             ((void (*)(u64, u64))v49)(t21, v43);
            }
           }
          }
          u64 v50 = At<u64>(loc58, 0x8);
          m139 = v50;
         } else {
          m139 = v40;
         }
         u64 v51 = At<u64>(loc58, 0x0);
         self->mUnk90 = v51;
         self->mUnk98 = m139;
         u64 v52 = At<u64>(loc58, 0x10);
         self->mUnkA0 = v52;
         if (!(m139 == 0)) {
          __atomic_add_fetch((u32*)((u8*)m139 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u64 v53 = At<u64>(loc58, 0x8);
          if (!(v53 == 0)) {
           u32 m854;
           u32 t26 = __atomic_fetch_sub((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m854 = (u32)(t26 != 0x1u);
           m861 = (u32)(m854 != 0);
           goto tail2;
          }
         }
        }
       } else {
        if (m27 != 0x471DA8DFu) {
         goto tail4;
        }
        u32 v54 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc58, 0x0) = 0x0;
        u32 m172;
        u32 m181;
        u32 m163;
        if (v54 == 0) {
         Fn_CInputStream_Read(a1, (loc58 + 0x0), 0x4, 0x0);
         u32 v55 = At<u32>(loc58, 0x0);
         u32 v56 = At<u32>(a1, 0x38);
         if (!(v56 != 0)) {
          m172 = v55;
          goto tail14;
         }
         m163 = v55;
        } else {
         u64 v57 = At<u64>(a1, 0x20);
         u64 v58 = At<u64>(a1, 0x8);
         u64 t30 = (u64)((u8*)v57) + v58;
         u32 v59 = At<u32>((void*)t30, 0x0);
         At<void*>(a1, 0x8) = (u8*)v58 + 0x4;
         u64 v60 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v60 + 0x4;
         if (m53 == 0) {
          m172 = v59;
          goto tail14;
         }
         m163 = v59;
        }
        m181 = m163;
        goto tail15;
        tail14:;
        {
         u32 t31 = (u32)__builtin_bswap32(m172);
         m181 = t31;
        }
        tail15:;
        self->mUnk180 = m181;
       }
      }
     }
     goto tail16;
     tail4:;
     {
      u64 v61 = At<u64>(a1, 0x8);
      u64 m224;
      if (m54 == 0) {
       m224 = v61;
       goto tail17;
      }
      {
       u64 v62 = At<u64>(a1, 0x10);
       u64 l2 = (u64)m54;
       u64 l3 = v61;
       for (;;) {
        u64 t32 = (u64)(v62 - l3);
        u64 t33 = (u64)((l2 < t32) ? l2 : t32);
        if (t33 == 0) {
         u64 v63 = At<u64>(a1, 0x0);
         u64 v64 = At<u64>((void*)v63, 0x20);
         u64 r10 = ((u64 (*)(void*, u64))v64)(a1, l2);
         if ((((u32)r10 >> 0) & 1) != 0) {
          m224 = l3;
          goto tail17;
         } else {
          break;
         }
        } else {
         u64 t34 = (u64)(t33 + l3);
         u64 t35 = (u64)(l2 - t33);
         if (l2 != t33) {
          u64 nl2 = t35;
          u64 nl3 = t34;
          l2 = nl2;
          l3 = nl3;
          continue;
         } else {
          m224 = t34;
          goto tail17;
         }
        }
       }
       goto tail18;
      }
      tail17:;
      {
       u64 v65 = At<u64>(a1, 0x30);
       At<u64>(a1, 0x8) = m224;
       u64 t36 = (u64)(v65 + (u64)m54);
       At<u64>(a1, 0x30) = t36;
      }
      tail18:;
     }
     tail16:;
    } else {
     if ((s32)m27 <= (s32)0x74E8ECB6u) {
      u64 m281;
      u64 m282;
      u64 m283;
      if (m27 == 0x5F250342u) {
       Fn_ReadIdGuid16D604((loc58 + 0x0), a1);
       u64 v66 = At<u64>(loc58, 0x0);
       u64 v67 = At<u64>(loc58, 0x8);
       u64 v68 = At<u64>(loc0, 0x30);
       m281 = v68;
       m282 = v66;
       m283 = v67;
       goto tail20;
      }
      {
       if (m27 == 0x6B54E2C1u) {
        Fn_ReadIdGuid16D604((loc58 + 0x0), a1);
        u64 v69 = At<u64>(loc58, 0x0);
        u64 v70 = At<u64>(loc58, 0x8);
        u64 v71 = At<u64>(loc0, 0x50);
        m281 = v71;
        m282 = v69;
        m283 = v70;
        goto tail20;
       }
       if (m27 != 0x6E748D5Bu) {
        goto tail19;
       }
       u32 v72 = (u32)At<u8>(a1, 0x29);
       At<u32>(loc58, 0x0) = 0x0;
       u32 m265;
       u32 m274;
       u32 m256;
       if (v72 == 0) {
        Fn_CInputStream_Read(a1, (loc58 + 0x0), 0x4, 0x0);
        u32 v73 = At<u32>(loc58, 0x0);
        u32 v74 = At<u32>(a1, 0x38);
        if (!(v74 != 0)) {
         m265 = v73;
         goto tail21;
        }
        m256 = v73;
       } else {
        u64 v75 = At<u64>(a1, 0x20);
        u64 v76 = At<u64>(a1, 0x8);
        u64 t37 = (u64)((u8*)v75) + v76;
        u32 v77 = At<u32>((void*)t37, 0x0);
        At<void*>(a1, 0x8) = (u8*)v76 + 0x4;
        u64 v78 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v78 + 0x4;
        if (m53 == 0) {
         m265 = v77;
         goto tail21;
        }
        m256 = v77;
       }
       m274 = m256;
       goto tail22;
       tail21:;
       {
        u32 t38 = (u32)__builtin_bswap32(m265);
        m274 = t38;
       }
       tail22:;
       self->mUnk184 = m274;
       goto tail23;
      }
      tail20:;
      {
       At<u64>((void*)m281, 0x0) = m282;
       At<u64>((void*)m281, 0x8) = m283;
       u32 v79 = At<u32>(loc58, 0x10);
       At<u32>((void*)m281, 0x10) = v79;
      }
      tail23:;
     } else {
      if ((s32)m27 > (s32)0x7EF12773u) {
       if (m27 == 0x7EF12774u) {
        u32 v80 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc58, 0x0) = 0x0;
        u32 m310;
        u32 m319;
        u32 m301;
        if (v80 == 0) {
         Fn_CInputStream_Read(a1, (loc58 + 0x0), 0x4, 0x0);
         u32 v81 = At<u32>(loc58, 0x0);
         u32 v82 = At<u32>(a1, 0x38);
         if (!(v82 != 0)) {
          m310 = v81;
          goto tail25;
         }
         m301 = v81;
        } else {
         u64 v83 = At<u64>(a1, 0x20);
         u64 v84 = At<u64>(a1, 0x8);
         u64 t39 = (u64)((u8*)v83) + v84;
         u32 v85 = At<u32>((void*)t39, 0x0);
         At<void*>(a1, 0x8) = (u8*)v84 + 0x4;
         u64 v86 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v86 + 0x4;
         if (m53 == 0) {
          m310 = v85;
          goto tail25;
         }
         m301 = v85;
        }
        m319 = m301;
        goto tail26;
        tail25:;
        {
         u32 t40 = (u32)__builtin_bswap32(m310);
         m319 = t40;
        }
        tail26:;
        self->mUnk17C = m319;
       } else {
        if (m27 != 0x7F0A74F9u) {
         goto tail19;
        }
        u64 v87 = At<u64>(a2, 0x8);
        new ((loc58 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v87));
        u64 v88 = self->mUnk10;
        u64 v89 = At<u64>(loc58, 0x8);
        if (v88 == 0) {
         goto tail27;
        } else {
         if (v88 == v89) {
          u64 v90 = At<u64>(loc58, 0x0);
          self->mUnk08 = v90;
          u64 v91 = At<u64>(loc58, 0x10);
          self->mUnk18 = v91;
          goto tail28;
         } else {
          goto tail27;
         }
         tail28:;
         {
          u32 m855;
          u32 t41 = __atomic_fetch_sub((u32*)((u8*)v88 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m855 = (u32)(t41 != 0x1u);
          m861 = (u32)(m855 != 0);
          goto tail2;
         }
        }
        tail27:;
        {
         u64 m359;
         if (v88 != 0) {
          u32 m326;
          u32 t45 = __atomic_fetch_sub((u32*)((u8*)v88 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m326 = (u32)(t45 == 0x1u);
          if (m326 != 0) {
           u64 v92 = self->mUnk10;
           if (!(v92 == 0)) {
            u64 v93 = At<u64>(G_710182C348, 0x10);
            u64 v94 = At<u64>(G_710182C348, 0);
            u64 t49 = (u64)(v92 - v94);
            u64 t50 = (u64)(t49 >> 17);
            u64 t51 = (u64)(t50 & 0x7FFFFFFFFFF8ull);
            u64 t52 = (u64)((u8*)v93) + t51;
            u64 v95 = At<u64>((void*)t52, 0x0);
            u64 v96 = G_710182C368;
            u64 t53 = (u64)((v95 == 0x0ull) ? v96 : v95);
            if (!(t53 == 0)) {
             u64 v97 = At<u64>((void*)t53, 0x0);
             u64 v98 = At<u64>((void*)v97, 0x30);
             ((void (*)(u64, u64))v98)(t53, v92);
            }
           }
          }
          u64 v99 = At<u64>(loc58, 0x8);
          m359 = v99;
         } else {
          m359 = v89;
         }
         u64 v100 = At<u64>(loc58, 0x0);
         self->mUnk08 = v100;
         self->mUnk10 = m359;
         u64 v101 = At<u64>(loc58, 0x10);
         self->mUnk18 = v101;
         if (!(m359 == 0)) {
          __atomic_add_fetch((u32*)((u8*)m359 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u64 v102 = At<u64>(loc58, 0x8);
          if (!(v102 == 0)) {
           u32 m856;
           u32 t58 = __atomic_fetch_sub((u32*)((u8*)v102 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m856 = (u32)(t58 != 0x1u);
           m861 = (u32)(m856 != 0);
           goto tail2;
          }
         }
        }
       }
      } else {
       if (m27 == 0x74E8ECB7u) {
        u32 v103 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc58, 0x0) = 0x0;
        u32 m401;
        u32 m410;
        u32 m392;
        if (v103 == 0) {
         Fn_CInputStream_Read(a1, (loc58 + 0x0), 0x4, 0x0);
         u32 v104 = At<u32>(loc58, 0x0);
         u32 v105 = At<u32>(a1, 0x38);
         if (!(v105 != 0)) {
          m401 = v104;
          goto tail31;
         }
         m392 = v104;
        } else {
         u64 v106 = At<u64>(a1, 0x20);
         u64 v107 = At<u64>(a1, 0x8);
         u64 t62 = (u64)((u8*)v106) + v107;
         u32 v108 = At<u32>((void*)t62, 0x0);
         At<void*>(a1, 0x8) = (u8*)v107 + 0x4;
         u64 v109 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v109 + 0x4;
         if (m53 == 0) {
          m401 = v108;
          goto tail31;
         }
         m392 = v108;
        }
        m410 = m392;
        goto tail32;
        tail31:;
        {
         u32 t63 = (u32)__builtin_bswap32(m401);
         m410 = t63;
        }
        tail32:;
        self->mUnk190 = m410;
       } else {
        if (m27 != 0x7513FF20u) {
         goto tail19;
        }
        Fn_ReadIdGuid16D604((loc58 + 0x0), a1);
        u64 v110 = At<u64>(loc58, 0x0);
        u64 v111 = At<u64>(loc58, 0x8);
        u64 v112 = At<u64>(loc0, 0x40);
        At<u64>((void*)v112, 0x0) = v110;
        At<u64>((void*)v112, 0x8) = v111;
        u32 v113 = At<u32>(loc58, 0x10);
        At<u32>((void*)v112, 0x10) = v113;
       }
      }
     }
     goto tail33;
     tail19:;
     {
      u64 v114 = At<u64>(a1, 0x8);
      u64 m453;
      if (m54 == 0) {
       m453 = v114;
       goto tail34;
      }
      {
       u64 v115 = At<u64>(a1, 0x10);
       u64 l4 = (u64)m54;
       u64 l5 = v114;
       for (;;) {
        u64 t64 = (u64)(v115 - l5);
        u64 t65 = (u64)((l4 < t64) ? l4 : t64);
        if (t65 == 0) {
         u64 v116 = At<u64>(a1, 0x0);
         u64 v117 = At<u64>((void*)v116, 0x20);
         u64 r19 = ((u64 (*)(void*, u64))v117)(a1, l4);
         if ((((u32)r19 >> 0) & 1) != 0) {
          m453 = l5;
          goto tail34;
         } else {
          break;
         }
        } else {
         u64 t66 = (u64)(t65 + l5);
         u64 t67 = (u64)(l4 - t65);
         if ((u8*)l4 != (u8*)t65) {
          u64 nl4 = t67;
          u64 nl5 = t66;
          l4 = nl4;
          l5 = nl5;
          continue;
         } else {
          m453 = t66;
          goto tail34;
         }
        }
       }
       goto tail35;
      }
      tail34:;
      {
       u64 v118 = At<u64>(a1, 0x30);
       At<u64>(a1, 0x8) = m453;
       u64 t68 = (u64)(v118 + (u64)m54);
       At<u64>(a1, 0x30) = t68;
      }
      tail35:;
     }
     tail33:;
    }
   } else {
    if ((s32)m27 <= (s32)0xD6B37B88u) {
     if ((s32)m27 > (s32)0xC7B76490u) {
      if (m27 == 0xC7B76491u) {
       u32 v119 = (u32)At<u8>(a1, 0x29);
       At<u32>(loc58, 0x0) = 0x0;
       u32 m505;
       u32 m514;
       u32 m496;
       if (v119 == 0) {
        Fn_CInputStream_Read(a1, (loc58 + 0x0), 0x4, 0x0);
        u32 v120 = At<u32>(loc58, 0x0);
        u32 v121 = At<u32>(a1, 0x38);
        if (!(v121 != 0)) {
         m505 = v120;
         goto tail38;
        }
        m496 = v120;
       } else {
        u64 v122 = At<u64>(a1, 0x20);
        u64 v123 = At<u64>(a1, 0x8);
        u64 t69 = (u64)((u8*)v122) + v123;
        u32 v124 = At<u32>((void*)t69, 0x0);
        At<void*>(a1, 0x8) = (u8*)v123 + 0x4;
        u64 v125 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v125 + 0x4;
        if (m53 == 0) {
         m505 = v124;
         goto tail38;
        }
        m496 = v124;
       }
       m514 = m496;
       goto tail39;
       tail38:;
       {
        u32 t70 = (u32)__builtin_bswap32(m505);
        m514 = t70;
       }
       tail39:;
       self->mUnk198 = m514;
      } else {
       if (m27 == 0xC98E9E9Fu) {
        Fn_7100144F8C((loc58 + 0x0), a1);
        u64 v126 = At<u64>(loc58, 0x0);
        u64 v127 = At<u64>(loc58, 0x8);
        self->mUnkA8 = v126;
        self->mUnkB0 = v127;
       } else {
        if (m27 != 0xD4AD85EDu) {
         goto tail36;
        }
        Fn_ReadIdGuid16D604((loc58 + 0x0), a1);
        u64 v128 = At<u64>(loc58, 0x0);
        u64 v129 = At<u64>(loc58, 0x8);
        u64 v130 = At<u64>(loc0, 0x18);
        At<u64>((void*)v130, 0x0) = v128;
        At<u64>((void*)v130, 0x8) = v129;
        u32 v131 = At<u32>(loc58, 0x10);
        At<u32>((void*)v130, 0x10) = v131;
       }
      }
     } else {
      if (m27 == 0xA70B36F3u) {
       Fn_7100144F8C((loc58 + 0x0), a1);
       u64 v132 = At<u64>(loc58, 0x0);
       u64 v133 = At<u64>(loc58, 0x8);
       self->mUnk158 = v132;
       self->mUnk160 = v133;
      } else {
       if (m27 == 0xA82B34FFu) {
        u64 v134 = At<u64>(a2, 0x8);
        new ((loc58 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v134));
        u64 v135 = self->mUnk40;
        u64 v136 = At<u64>(loc58, 0x8);
        if (v135 == 0) {
         goto tail41;
        } else {
         if (v135 == v136) {
          u64 v137 = At<u64>(loc58, 0x0);
          self->mUnk38 = v137;
          u64 v138 = At<u64>(loc58, 0x10);
          self->mUnk48 = v138;
          goto tail42;
         } else {
          goto tail41;
         }
         tail42:;
         {
          u32 m857;
          u32 t71 = __atomic_fetch_sub((u32*)((u8*)v135 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m857 = (u32)(t71 != 0x1u);
          m861 = (u32)(m857 != 0);
          goto tail2;
         }
        }
        tail41:;
        {
         u64 m572;
         if (v135 != 0) {
          u32 m539;
          u32 t75 = __atomic_fetch_sub((u32*)((u8*)v135 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m539 = (u32)(t75 == 0x1u);
          if (m539 != 0) {
           u64 v139 = self->mUnk40;
           if (!(v139 == 0)) {
            u64 v140 = At<u64>(G_710182C348, 0x10);
            u64 v141 = At<u64>(G_710182C348, 0);
            u64 t79 = (u64)(v139 - v141);
            u64 t80 = (u64)(t79 >> 17);
            u64 t81 = (u64)(t80 & 0x7FFFFFFFFFF8ull);
            u64 t82 = (u64)((u8*)v140) + t81;
            u64 v142 = At<u64>((void*)t82, 0x0);
            u64 v143 = G_710182C368;
            u64 t83 = (u64)((v142 == 0x0ull) ? v143 : v142);
            if (!(t83 == 0)) {
             u64 v144 = At<u64>((void*)t83, 0x0);
             u64 v145 = At<u64>((void*)v144, 0x30);
             ((void (*)(u64, u64))v145)(t83, v139);
            }
           }
          }
          u64 v146 = At<u64>(loc58, 0x8);
          m572 = v146;
         } else {
          m572 = v136;
         }
         u64 v147 = At<u64>(loc58, 0x0);
         self->mUnk38 = v147;
         self->mUnk40 = m572;
         u64 v148 = At<u64>(loc58, 0x10);
         self->mUnk48 = v148;
         if (!(m572 == 0)) {
          __atomic_add_fetch((u32*)((u8*)m572 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u64 v149 = At<u64>(loc58, 0x8);
          if (!(v149 == 0)) {
           u32 m858;
           u32 t88 = __atomic_fetch_sub((u32*)((u8*)v149 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m858 = (u32)(t88 != 0x1u);
           m861 = (u32)(m858 != 0);
           goto tail2;
          }
         }
        }
       } else {
        if (m27 != 0xB2F1B5CBu) {
         goto tail36;
        }
        u64 v150 = At<u64>(a2, 0x8);
        new ((loc58 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v150));
        u64 v151 = self->mUnk68;
        u64 v152 = At<u64>(loc58, 0x8);
        if (v151 == 0) {
         goto tail45;
        } else {
         if (v151 == v152) {
          u64 v153 = At<u64>(loc58, 0x0);
          self->mUnk60 = v153;
          u64 v154 = At<u64>(loc58, 0x10);
          self->mUnk70 = v154;
          goto tail46;
         } else {
          goto tail45;
         }
         tail46:;
         {
          u32 m859;
          u32 t92 = __atomic_fetch_sub((u32*)((u8*)v151 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m859 = (u32)(t92 != 0x1u);
          m861 = (u32)(m859 != 0);
          goto tail2;
         }
        }
        tail45:;
        {
         u64 m627;
         if (v151 != 0) {
          u32 m594;
          u32 t96 = __atomic_fetch_sub((u32*)((u8*)v151 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m594 = (u32)(t96 == 0x1u);
          if (m594 != 0) {
           u64 v155 = self->mUnk68;
           if (!(v155 == 0)) {
            u64 v156 = At<u64>(G_710182C348, 0x10);
            u64 v157 = At<u64>(G_710182C348, 0);
            u64 t100 = (u64)(v155 - v157);
            u64 t101 = (u64)(t100 >> 17);
            u64 t102 = (u64)(t101 & 0x7FFFFFFFFFF8ull);
            u64 t103 = (u64)((u8*)v156) + t102;
            u64 v158 = At<u64>((void*)t103, 0x0);
            u64 v159 = G_710182C368;
            u64 t104 = (u64)((v158 == 0x0ull) ? v159 : v158);
            if (!(t104 == 0)) {
             u64 v160 = At<u64>((void*)t104, 0x0);
             u64 v161 = At<u64>((void*)v160, 0x30);
             ((void (*)(u64, u64))v161)(t104, v155);
            }
           }
          }
          u64 v162 = At<u64>(loc58, 0x8);
          m627 = v162;
         } else {
          m627 = v152;
         }
         u64 v163 = At<u64>(loc58, 0x0);
         self->mUnk60 = v163;
         self->mUnk68 = m627;
         u64 v164 = At<u64>(loc58, 0x10);
         self->mUnk70 = v164;
         if (!(m627 == 0)) {
          __atomic_add_fetch((u32*)((u8*)m627 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u64 v165 = At<u64>(loc58, 0x8);
          if (!(v165 == 0)) {
           u32 m860;
           u32 t109 = __atomic_fetch_sub((u32*)((u8*)v165 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m860 = (u32)(t109 != 0x1u);
           m861 = (u32)(m860 != 0);
           goto tail2;
          }
         }
        }
       }
      }
     }
    } else {
     if ((s32)m27 <= (s32)0x15B5F55u) {
      u64 m702;
      u64 m703;
      u64 m704;
      if (m27 == 0xD6B37B89u) {
       Fn_ReadIdGuid16D604((loc58 + 0x0), a1);
       u64 v166 = At<u64>(loc58, 0x0);
       u64 v167 = At<u64>(loc58, 0x8);
       u64 v168 = At<u64>(loc0, 0x28);
       m702 = v168;
       m703 = v166;
       m704 = v167;
       goto tail50;
      }
      {
       if (!(m27 == 0xE2F78A38u)) {
        if (m27 != 0xF3390DCCu) {
         goto tail36;
        } else {
         Fn_ReadIdGuid16D604((loc58 + 0x0), a1);
         u64 v176 = At<u64>(loc58, 0x0);
         u64 v177 = At<u64>(loc58, 0x8);
         u64 v178 = At<u64>(loc0, 0x38);
         m702 = v178;
         m703 = v176;
         m704 = v177;
         goto tail50;
        }
       }
       u32 v169 = (u32)At<u8>(a1, 0x29);
       At<u32>(loc58, 0x0) = 0x0;
       u32 m686;
       u32 m695;
       u32 m677;
       if (v169 == 0) {
        Fn_CInputStream_Read(a1, (loc58 + 0x0), 0x4, 0x0);
        u32 v170 = At<u32>(loc58, 0x0);
        u32 v171 = At<u32>(a1, 0x38);
        if (!(v171 != 0)) {
         m686 = v170;
         goto tail51;
        }
        m677 = v170;
       } else {
        u64 v172 = At<u64>(a1, 0x20);
        u64 v173 = At<u64>(a1, 0x8);
        u64 t113 = (u64)((u8*)v172) + v173;
        u32 v174 = At<u32>((void*)t113, 0x0);
        At<void*>(a1, 0x8) = (u8*)v173 + 0x4;
        u64 v175 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v175 + 0x4;
        if (m53 == 0) {
         m686 = v174;
         goto tail51;
        }
        m677 = v174;
       }
       m695 = m677;
       goto tail52;
       tail51:;
       {
        u32 t114 = (u32)__builtin_bswap32(m686);
        m695 = t114;
       }
       tail52:;
       self->mUnk188 = m695;
       goto tail53;
      }
      tail50:;
      {
       At<u64>((void*)m702, 0x0) = m703;
       At<u64>((void*)m702, 0x8) = m704;
       u32 v179 = At<u32>(loc58, 0x10);
       At<u32>((void*)m702, 0x10) = v179;
      }
      tail53:;
     } else {
      if ((s32)m27 > (s32)0x173B119Du) {
       u64 m720;
       u64 m721;
       u64 m722;
       if (m27 == 0x173B119Eu) {
        Fn_ReadIdGuid16D604((loc58 + 0x0), a1);
        u64 v180 = At<u64>(loc58, 0x0);
        u64 v181 = At<u64>(loc58, 0x8);
        u64 v182 = At<u64>(loc0, 0x48);
        m720 = v182;
        m721 = v180;
        m722 = v181;
        goto tail55;
       } else {
        if (m27 != 0x202EB596u) {
         goto tail36;
        } else {
         Fn_ReadIdGuid16D604((loc58 + 0x0), a1);
         u64 v183 = At<u64>(loc58, 0x0);
         u64 v184 = At<u64>(loc58, 0x8);
         u64 v185 = At<u64>(loc0, 0x0);
         m720 = v185;
         m721 = v183;
         m722 = v184;
         goto tail55;
        }
       }
       tail55:;
       {
        At<u64>((void*)m720, 0x0) = m721;
        At<u64>((void*)m720, 0x8) = m722;
        u32 v186 = At<u32>(loc58, 0x10);
        At<u32>((void*)m720, 0x10) = v186;
       }
      } else {
       if (m27 == 0x15B5F56u) {
        Fn_7100144F8C((loc58 + 0x0), a1);
        u64 v187 = At<u64>(loc58, 0x0);
        u64 v188 = At<u64>(loc58, 0x8);
        self->mUnk50 = v187;
        self->mUnk58 = v188;
       } else {
        if (m27 != 0x57F740Bu) {
         goto tail36;
        }
        u32 v189 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc58, 0x0) = 0x0;
        u32 m749;
        u32 m758;
        u32 m740;
        if (v189 == 0) {
         Fn_CInputStream_Read(a1, (loc58 + 0x0), 0x4, 0x0);
         u32 v190 = At<u32>(loc58, 0x0);
         u32 v191 = At<u32>(a1, 0x38);
         if (!(v191 != 0)) {
          m749 = v190;
          goto tail57;
         }
         m740 = v190;
        } else {
         u64 v192 = At<u64>(a1, 0x20);
         u64 v193 = At<u64>(a1, 0x8);
         u64 t115 = (u64)((u8*)v192) + v193;
         u32 v194 = At<u32>((void*)t115, 0x0);
         At<void*>(a1, 0x8) = (u8*)v193 + 0x4;
         u64 v195 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v195 + 0x4;
         if (m53 == 0) {
          m749 = v194;
          goto tail57;
         }
         m740 = v194;
        }
        m758 = m740;
        goto tail58;
        tail57:;
        {
         u32 t116 = (u32)__builtin_bswap32(m749);
         m758 = t116;
        }
        tail58:;
        self->mUnk18C = m758;
       }
      }
     }
    }
    goto tail59;
    tail36:;
    {
     u64 v196 = At<u64>(a1, 0x8);
     u64 m810;
     if (m54 == 0) {
      m810 = v196;
      goto tail60;
     }
     {
      u64 v197 = At<u64>(a1, 0x10);
      u64 l6 = (u64)m54;
      u64 l7 = v196;
      for (;;) {
       u64 t117 = (u64)(v197 - l7);
       u64 t118 = (u64)((l6 < t117) ? l6 : t117);
       if (t118 == 0) {
        u64 v198 = At<u64>(a1, 0x0);
        u64 v199 = At<u64>((void*)v198, 0x20);
        u64 r35 = ((u64 (*)(void*, u64))v199)(a1, l6);
        if ((((u32)r35 >> 0) & 1) != 0) {
         m810 = l7;
         goto tail60;
        } else {
         break;
        }
       } else {
        u64 t119 = (u64)(t118 + l7);
        u64 t120 = (u64)(l6 - t118);
        if (l6 != t118) {
         u64 nl6 = t120;
         u64 nl7 = t119;
         l6 = nl6;
         l7 = nl7;
         continue;
        } else {
         m810 = t119;
         goto tail60;
        }
       }
      }
      goto tail61;
     }
     tail60:;
     {
      u64 v200 = At<u64>(a1, 0x30);
      At<u64>(a1, 0x8) = m810;
      u64 t121 = (u64)(v200 + (u64)m54);
      At<u64>(a1, 0x30) = t121;
     }
     tail61:;
    }
    tail59:;
   }
   goto tail62;
   tail2:;
   {
    if (!(m861 != 0)) {
     u64 v201 = At<u64>(loc58, 0x8);
     if (!(v201 == 0)) {
      u64 v202 = At<u64>(G_710182C348, 0x10);
      u64 v203 = At<u64>(G_710182C348, 0);
      u64 t122 = (u64)(v201 - v203);
      u64 t123 = (u64)(t122 >> 17);
      u64 t124 = (u64)(t123 & 0x7FFFFFFFFFF8ull);
      u64 t125 = (u64)((u8*)v202) + t124;
      u64 v204 = At<u64>((void*)t125, 0x0);
      u64 v205 = G_710182C368;
      u64 t126 = (u64)((v204 == 0x0ull) ? v205 : v204);
      if (!(t126 == 0)) {
       u64 v206 = At<u64>((void*)t126, 0x0);
       u64 v207 = At<u64>((void*)v206, 0x30);
       ((void (*)(u64, u64))v207)(t126, v201);
      }
     }
    }
   }
   tail62:;
   u32 t127 = (u32)((u32)l1 + 0x1u);
   if (t127 != t2) {
    l1 = (u64)t127;
    continue;
   } else {
    break;
   }
  }
 }
}
