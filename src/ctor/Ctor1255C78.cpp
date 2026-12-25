// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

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

void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj1255C78 {
 u64 mUnk00;  // 0x00
 u64 mUnk08;  // 0x08
 u32 mUnk10;  // 0x10
 u8 mPad14[0x4];
 u64 mUnk18;  // 0x18
 u64 mUnk20;  // 0x20
 u64 mUnk28;  // 0x28
 u64 mUnk30;  // 0x30
 u64 mUnk38;  // 0x38
 u64 mUnk40;  // 0x40
 u64 mUnk48;  // 0x48
 u64 mUnk50;  // 0x50
 u64 mUnk58;  // 0x58
 u64 mUnk60;  // 0x60
 u64 mUnk68;  // 0x68
 u64 mUnk70;  // 0x70
 u64 mUnk78;  // 0x78
 f32 mUnk80;  // 0x80
 u32 mUnk84;  // 0x84
 u32 mUnk88;  // 0x88
 u32 mUnk8C;  // 0x8C
 u32 mUnk90;  // 0x90
 u32 mUnk94;  // 0x94
 u8 mUnk98;  // 0x98
 u8 mUnk99;  // 0x99
 u8 mUnk9A;  // 0x9A
 u8 mUnk9B;  // 0x9B
 u8 mUnk9C;  // 0x9C
 u8 mUnk9D;  // 0x9D
 u8 mUnk9E;  // 0x9E
 u8 mUnk9F;  // 0x9F
 u8 mUnkA0;  // 0xA0
};

void Fn_7101255C78(Obj1255C78* self, u8* a1, u64 a2) __asm__("Fn_7101255C78");

// 0x7101255C78
void Fn_7101255C78(Obj1255C78* self, u8* a1, u64 a2) {
 alignas(8) u8 loc0[0x8];
 alignas(8) u8 loc8[0x78];
 u32 v0 = (u32)At<u8>(a1, 0x29);
 At<u64>(loc0, 0x0) = a2;
 At<u16>(loc8, 0x0) = 0x0;
 u32 m6;
 if (v0 == 0) {
  Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // warm 1
  u32 v1 = (u32)At<u16>(loc8, 0x0);  // warm 1
  m6 = v1;  // warm 1
 } else {
  u64 v2 = At<u64>(a1, 0x20);
  u64 v3 = At<u64>(a1, 0x8);
  u64 t0 = (u64)((u8*)v2) + v3;
  u32 v4 = (u32)At<u16>((void*)t0, 0x0);
  At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
  u64 v5 = At<u64>(a1, 0x30);
  At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
  m6 = v4;
 }
 u32 v6 = At<u32>(a1, 0x38);
 u32 t2 = (u32)(m6);
 if (!((v6 != 0x0u)))  // cold
     t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
 if (!(t2 == 0)) {
  u64 l1 = 0x0;
  for (;;) {
   u32 v7 = (u32)At<u8>(a1, 0x29);
   At<u32>(loc8, 0x0) = 0x0;
   u32 m8;
   if (v7 == 0) {
    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
    u32 v8 = At<u32>(loc8, 0x0);
    m8 = v8;
   } else {
    u64 v9 = At<u64>(a1, 0x20);
    u64 v10 = At<u64>(a1, 0x8);
    u64 t3 = (u64)((u8*)v9) + v10;
    u32 v11 = At<u32>((void*)t3, 0x0);
    At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
    u64 v12 = At<u64>(a1, 0x30);
    At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
    m8 = v11;
   }
   u32 v13 = At<u32>(a1, 0x38);
   u32 m9;
   if (v13 == 0) {
    u32 t4 = (u32)__builtin_bswap32(m8);
    m9 = t4;
   } else {
    m9 = m8;
   }
   u32 v14 = (u32)At<u8>(a1, 0x29);
   At<u16>(loc8, 0x0) = 0x0;
   u32 m15;
   u32 m14;
   u32 m17;
   u32 m18;
   u32 m11;
   u32 m12;
   if (v14 == 0) {
    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
    u32 v15 = (u32)At<u16>(loc8, 0x0);
    u32 v16 = At<u32>(a1, 0x38);
    if (!(v16 != 0)) {
     m15 = v15;
     m14 = v16;
     goto tail0;
    }
    m11 = v16;
    m12 = v15;
   } else {
    u64 v17 = At<u64>(a1, 0x20);
    u64 v18 = At<u64>(a1, 0x8);
    u64 t5 = (u64)((u8*)v17) + v18;
    u32 v19 = (u32)At<u16>((void*)t5, 0x0);
    At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
    u64 v20 = At<u64>(a1, 0x30);
    At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
    if (v13 == 0) {
     m15 = v19;
     m14 = v13;
     goto tail0;
    }
    m11 = v13;
    m12 = v19;
   }
   m17 = m11;
   m18 = m12;
   goto tail1;
   tail0:;
   {
    u32 t6 = (u32)(u32)(((m15 >> 8) & 0x00FF00FF) | ((m15 & 0x00FF00FF) << 8));
    m17 = m14;
    m18 = t6;
   }
   tail1:;
   if ((s32)m9 <= (s32)0x17715E80u) {
    u32 m102;
    if ((s32)m9 > (s32)0xC37540DDu) {
     if ((s32)m9 <= (s32)0xE800E1C6u) {
      if (m9 == 0xC37540DEu) {
       Fn_7100144F8C((loc8 + 0x0), a1);
       u64 v21 = At<u64>(loc8, 0x0);
       u64 v22 = At<u64>(loc8, 0x8);
       self->mUnk68 = v21;
       self->mUnk70 = v22;
      } else {
       if (m9 != 0xDDD33CB2u) {
        goto tail2;
       }
       Fn_ReadVector3((loc8 + 0x0), a1);
       f32 v23 = At<f32>(loc8, 0x8);
       self->mUnk80 = v23;
       u64 v24 = At<u64>(loc8, 0x0);
       self->mUnk78 = v24;
      }
     } else {
      if (m9 == 0xE800E1C7u) {
       u64 v25 = At<u64>(loc0, 0x0);
       u64 v26 = At<u64>((void*)v25, 0x8);
       new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v26));
       u64 v27 = self->mUnk20;
       u64 v28 = At<u64>(loc8, 0x8);
       if (v27 == 0) {
        goto tail5;
       } else {
        if ((u8*)v27 == (u8*)v28) {
         u64 v29 = At<u64>(loc8, 0x0);
         self->mUnk18 = v29;
         u64 v30 = At<u64>(loc8, 0x10);
         self->mUnk28 = v30;
         goto tail6;
        } else {
         goto tail5;
        }
        tail6:;
        {
         u32 m98;
         u32 t7 = __atomic_fetch_sub((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m98 = (u32)(t7 == 0x1u);
         m102 = (u32)(m98 != 0);
         goto tail3;
        }
       }
       tail5:;
       {
        u64 m36;
        if (v27 != 0) {
         u32 m32;
         u32 t11 = __atomic_fetch_sub((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m32 = (u32)(t11 == 0x1u);
         if (m32 != 0) {
          u64 v31 = self->mUnk20;
          if (!(v31 == 0)) {
           HeapFreeSel((void*)v31);  // inline HeapFreeSel
          }
         }
         u64 v38 = At<u64>(loc8, 0x8);
         m36 = v38;
        } else {
         m36 = v28;
        }
        u64 v39 = At<u64>(loc8, 0x0);
        self->mUnk18 = v39;
        self->mUnk20 = m36;
        u64 v40 = At<u64>(loc8, 0x10);
        self->mUnk28 = v40;
        if (!(m36 == 0)) {
         __atomic_add_fetch((u32*)((u8*)m36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v41 = At<u64>(loc8, 0x8);
         if (!(v41 == 0)) {
          u32 m99;
          u32 t24 = __atomic_fetch_sub((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m99 = (u32)(t24 == 0x1u);
          m102 = (u32)(m99 != 0);
          goto tail3;
         }
        }
       }
      } else {
       if (m9 == 0xFF91A268u) {
        Fn_7100144F8C((loc8 + 0x0), a1);
        u64 v42 = At<u64>(loc8, 0x0);
        u64 v43 = At<u64>(loc8, 0x8);
        self->mUnk48 = v42;
        self->mUnk50 = v43;
       } else {
        if (m9 != 0x67878F8u) {
         goto tail2;
        }
        u32 v44 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc8, 0x0) = 0x0;
        u32 m48;
        if (v44 == 0) {
         Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
         u32 v45 = (u32)At<u8>(loc8, 0x0);
         m48 = v45;
        } else {
         u64 v46 = At<u64>(a1, 0x20);
         u64 v47 = At<u64>(a1, 0x8);
         u64 t28 = (u64)((u8*)v46) + v47;
         u32 v48 = (u32)At<u8>((void*)t28, 0x0);
         At<void*>(a1, 0x8) = (u8*)v47 + 0x1;
         u64 v49 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v49 + 0x1;
         m48 = v48;
        }
        u32 t29 = (u32)((m48 != 0x0u) ? 1 : 0);
        self->mUnkA0 = (u8)t29;
       }
      }
     }
    } else {
     if ((s32)m9 <= (s32)0x8B2F7A09u) {
      if (m9 == 0x81356315u) {
       u64 v50 = At<u64>(loc0, 0x0);
       u64 v51 = At<u64>((void*)v50, 0x8);
       new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v51));
       u64 v52 = self->mUnk38;
       u64 v53 = At<u64>(loc8, 0x8);
       if (v52 == 0) {
        goto tail10;
       } else {
        if ((u8*)v52 == (u8*)v53) {
         u64 v54 = At<u64>(loc8, 0x0);
         self->mUnk30 = v54;
         u64 v55 = At<u64>(loc8, 0x10);
         self->mUnk40 = v55;
         goto tail11;
        } else {
         goto tail10;
        }
        tail11:;
        {
         u32 m100;
         u32 t30 = __atomic_fetch_sub((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m100 = (u32)(t30 == 0x1u);
         m102 = (u32)(m100 != 0);
         goto tail3;
        }
       }
       tail10:;
       {
        u64 m63;
        if (v52 != 0) {
         u32 m59;
         u32 t34 = __atomic_fetch_sub((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m59 = (u32)(t34 == 0x1u);
         if (m59 != 0) {
          u64 v56 = self->mUnk38;
          if (!(v56 == 0)) {
           HeapFree((void*)v56);
          }
         }
         u64 v63 = At<u64>(loc8, 0x8);
         m63 = v63;
        } else {
         m63 = v53;
        }
        u64 v64 = At<u64>(loc8, 0x0);
        self->mUnk30 = v64;
        self->mUnk38 = m63;
        u64 v65 = At<u64>(loc8, 0x10);
        self->mUnk40 = v65;
        if (!(m63 == 0)) {
         __atomic_add_fetch((u32*)((u8*)m63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v66 = At<u64>(loc8, 0x8);
         if (!(v66 == 0)) {
          u32 m101;
          u32 t47 = __atomic_fetch_sub((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m101 = (u32)(t47 == 0x1u);
          m102 = (u32)(m101 != 0);
          goto tail3;
         }
        }
       }
      } else {
       if (m9 != 0x89D1DAE3u) {
        goto tail2;
       }
       u32 v67 = (u32)At<u8>(a1, 0x29);
       At<u32>(loc8, 0x0) = 0x0;
       u32 m79;
       u32 m82;
       u32 m76;
       if (v67 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
        u32 v68 = At<u32>(loc8, 0x0);
        u32 v69 = At<u32>(a1, 0x38);
        if (!(v69 != 0)) {
         m79 = v68;
         goto tail14;
        }
        m76 = v68;
       } else {
        u64 v70 = At<u64>(a1, 0x20);
        u64 v71 = At<u64>(a1, 0x8);
        u64 t51 = (u64)((u8*)v70) + v71;
        u32 v72 = At<u32>((void*)t51, 0x0);
        At<void*>(a1, 0x8) = (u8*)v71 + 0x4;
        u64 v73 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v73 + 0x4;
        if (m17 == 0) {
         m79 = v72;
         goto tail14;
        }
        m76 = v72;
       }
       m82 = m76;
       goto tail15;
       tail14:;
       {
        u32 t52 = (u32)__builtin_bswap32(m79);
        m82 = t52;
       }
       tail15:;
       self->mUnk8C = m82;
      }
     } else {
      if (m9 == 0x8B2F7A0Au) {
       u32 v74 = (u32)At<u8>(a1, 0x29);
       At<u8>(loc8, 0x0) = 0x0;
       u32 m86;
       if (v74 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
        u32 v75 = (u32)At<u8>(loc8, 0x0);
        m86 = v75;
       } else {
        u64 v76 = At<u64>(a1, 0x20);
        u64 v77 = At<u64>(a1, 0x8);
        u64 t53 = (u64)((u8*)v76) + v77;
        u32 v78 = (u32)At<u8>((void*)t53, 0x0);
        At<void*>(a1, 0x8) = (u8*)v77 + 0x1;
        u64 v79 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v79 + 0x1;
        m86 = v78;
       }
       u32 t54 = (u32)((m86 != 0x0u) ? 1 : 0);
       self->mUnk9C = (u8)t54;
      } else {
       if (m9 == 0x90164720u) {
        Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
        u64 v80 = At<u64>(loc8, 0x0);
        u64 v81 = At<u64>(loc8, 0x8);
        self->mUnk00 = v80;
        self->mUnk08 = v81;
        u32 v82 = At<u32>(loc8, 0x10);
        self->mUnk10 = v82;
       } else {
        if (m9 != 0xA65EDD25u) {
         goto tail2;
        }
        u32 v83 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc8, 0x0) = 0x0;
        u32 m88;
        if (v83 == 0) {
         Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
         u32 v84 = (u32)At<u8>(loc8, 0x0);
         m88 = v84;
        } else {
         u64 v85 = At<u64>(a1, 0x20);
         u64 v86 = At<u64>(a1, 0x8);
         u64 t55 = (u64)((u8*)v85) + v86;
         u32 v87 = (u32)At<u8>((void*)t55, 0x0);
         At<void*>(a1, 0x8) = (u8*)v86 + 0x1;
         u64 v88 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v88 + 0x1;
         m88 = v87;
        }
        u32 t56 = (u32)((m88 != 0x0u) ? 1 : 0);
        self->mUnk9D = (u8)t56;
       }
      }
     }
    }
    goto tail16;
    tail3:;
    {
     if (m102 != 0) {
      u64 v89 = At<u64>(loc8, 0x8);
      if (!(v89 == 0)) {
       HeapFree((void*)v89);
      }
     }
    }
    tail16:;
   } else {
    if ((s32)m9 <= (s32)0x4557B682u) {
     if ((s32)m9 <= (s32)0x1DEA2068u) {
      if (m9 == 0x17715E81u) {
       u32 v96 = (u32)At<u8>(a1, 0x29);
       At<u32>(loc8, 0x0) = 0x0;
       u32 m111;
       u32 m114;
       u32 m108;
       if (v96 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
        u32 v97 = At<u32>(loc8, 0x0);
        u32 v98 = At<u32>(a1, 0x38);
        if (!(v98 != 0)) {
         m111 = v97;
         goto tail19;
        }
        m108 = v97;
       } else {
        u64 v99 = At<u64>(a1, 0x20);
        u64 v100 = At<u64>(a1, 0x8);
        u64 t62 = (u64)((u8*)v99) + v100;
        u32 v101 = At<u32>((void*)t62, 0x0);
        At<void*>(a1, 0x8) = (u8*)v100 + 0x4;
        u64 v102 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v102 + 0x4;
        if (m17 == 0) {
         m111 = v101;
         goto tail19;
        }
        m108 = v101;
       }
       m114 = m108;
       goto tail20;
       tail19:;
       {
        u32 t63 = (u32)__builtin_bswap32(m111);
        m114 = t63;
       }
       tail20:;
       self->mUnk90 = m114;
      } else {
       if (m9 != 0x19B674FAu) {
        goto tail2;
       }
       u32 v103 = (u32)At<u8>(a1, 0x29);
       At<u32>(loc8, 0x0) = 0x0;
       u32 m120;
       u32 m123;
       u32 m117;
       if (v103 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
        u32 v104 = At<u32>(loc8, 0x0);
        u32 v105 = At<u32>(a1, 0x38);
        if (!(v105 != 0)) {
         m120 = v104;
         goto tail21;
        }
        m117 = v104;
       } else {
        u64 v106 = At<u64>(a1, 0x20);
        u64 v107 = At<u64>(a1, 0x8);
        u64 t64 = (u64)((u8*)v106) + v107;
        u32 v108 = At<u32>((void*)t64, 0x0);
        At<void*>(a1, 0x8) = (u8*)v107 + 0x4;
        u64 v109 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v109 + 0x4;
        if (m17 == 0) {
         m120 = v108;
         goto tail21;
        }
        m117 = v108;
       }
       m123 = m117;
       goto tail22;
       tail21:;
       {
        u32 t65 = (u32)__builtin_bswap32(m120);
        m123 = t65;
       }
       tail22:;
       self->mUnk94 = m123;
      }
     } else {
      if (m9 == 0x1DEA2069u) {
       u32 v110 = (u32)At<u8>(a1, 0x29);
       At<u8>(loc8, 0x0) = 0x0;
       u32 m128;
       if (v110 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
        u32 v111 = (u32)At<u8>(loc8, 0x0);
        m128 = v111;
       } else {
        u64 v112 = At<u64>(a1, 0x20);
        u64 v113 = At<u64>(a1, 0x8);
        u64 t66 = (u64)((u8*)v112) + v113;
        u32 v114 = (u32)At<u8>((void*)t66, 0x0);
        At<void*>(a1, 0x8) = (u8*)v113 + 0x1;
        u64 v115 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v115 + 0x1;
        m128 = v114;
       }
       u32 t67 = (u32)((m128 != 0x0u) ? 1 : 0);
       self->mUnk9F = (u8)t67;
      } else {
       if (m9 == 0x298938C3u) {
        u32 v116 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc8, 0x0) = 0x0;
        u32 m134;
        u32 m137;
        u32 m131;
        if (v116 == 0) {
         Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
         u32 v117 = At<u32>(loc8, 0x0);
         u32 v118 = At<u32>(a1, 0x38);
         if (!(v118 != 0)) {
          m134 = v117;
          goto tail23;
         }
         m131 = v117;
        } else {
         u64 v119 = At<u64>(a1, 0x20);
         u64 v120 = At<u64>(a1, 0x8);
         u64 t68 = (u64)((u8*)v119) + v120;
         u32 v121 = At<u32>((void*)t68, 0x0);
         At<void*>(a1, 0x8) = (u8*)v120 + 0x4;
         u64 v122 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v122 + 0x4;
         if (m17 == 0) {
          m134 = v121;
          goto tail23;
         }
         m131 = v121;
        }
        m137 = m131;
        goto tail24;
        tail23:;
        {
         u32 t69 = (u32)__builtin_bswap32(m134);
         m137 = t69;
        }
        tail24:;
        self->mUnk84 = m137;
       } else {
        if (m9 != 0x446DE640u) {
         goto tail2;
        }
        u32 v123 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc8, 0x0) = 0x0;
        u32 m139;
        if (v123 == 0) {
         Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
         u32 v124 = (u32)At<u8>(loc8, 0x0);
         m139 = v124;
        } else {
         u64 v125 = At<u64>(a1, 0x20);
         u64 v126 = At<u64>(a1, 0x8);
         u64 t70 = (u64)((u8*)v125) + v126;
         u32 v127 = (u32)At<u8>((void*)t70, 0x0);
         At<void*>(a1, 0x8) = (u8*)v126 + 0x1;
         u64 v128 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v128 + 0x1;
         m139 = v127;
        }
        u32 t71 = (u32)((m139 != 0x0u) ? 1 : 0);
        self->mUnk99 = (u8)t71;
       }
      }
     }
    } else {
     if ((s32)m9 > (s32)0x5CC70F2Du) {
      if (m9 == 0x5CC70F2Eu) {
       u32 v129 = (u32)At<u8>(a1, 0x29);
       At<u32>(loc8, 0x0) = 0x0;
       u32 m151;
       u32 m154;
       u32 m148;
       if (v129 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
        u32 v130 = At<u32>(loc8, 0x0);
        u32 v131 = At<u32>(a1, 0x38);
        if (!(v131 != 0)) {
         m151 = v130;
         goto tail26;
        }
        m148 = v130;
       } else {
        u64 v132 = At<u64>(a1, 0x20);
        u64 v133 = At<u64>(a1, 0x8);
        u64 t72 = (u64)((u8*)v132) + v133;
        u32 v134 = At<u32>((void*)t72, 0x0);
        At<void*>(a1, 0x8) = (u8*)v133 + 0x4;
        u64 v135 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v135 + 0x4;
        if (m17 == 0) {
         m151 = v134;
         goto tail26;
        }
        m148 = v134;
       }
       m154 = m148;
       goto tail27;
       tail26:;
       {
        u32 t73 = (u32)__builtin_bswap32(m151);
        m154 = t73;
       }
       tail27:;
       self->mUnk88 = m154;
      } else {
       if (m9 == 0x5DFE3B49u) {
        u32 v136 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc8, 0x0) = 0x0;
        u32 m156;
        if (v136 == 0) {
         Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
         u32 v137 = (u32)At<u8>(loc8, 0x0);
         m156 = v137;
        } else {
         u64 v138 = At<u64>(a1, 0x20);
         u64 v139 = At<u64>(a1, 0x8);
         u64 t74 = (u64)((u8*)v138) + v139;
         u32 v140 = (u32)At<u8>((void*)t74, 0x0);
         At<void*>(a1, 0x8) = (u8*)v139 + 0x1;
         u64 v141 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v141 + 0x1;
         m156 = v140;
        }
        u32 t75 = (u32)((m156 != 0x0u) ? 1 : 0);
        self->mUnk9E = (u8)t75;
       } else {
        if (m9 != 0x74CAD8BEu) {
         goto tail2;
        }
        Fn_7100144F8C((loc8 + 0x0), a1);
        u64 v142 = At<u64>(loc8, 0x0);
        u64 v143 = At<u64>(loc8, 0x8);
        self->mUnk58 = v142;
        self->mUnk60 = v143;
       }
      }
     } else {
      if (m9 == 0x4557B683u) {
       u32 v144 = (u32)At<u8>(a1, 0x29);
       At<u8>(loc8, 0x0) = 0x0;
       u32 m162;
       if (v144 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
        u32 v145 = (u32)At<u8>(loc8, 0x0);
        m162 = v145;
       } else {
        u64 v146 = At<u64>(a1, 0x20);
        u64 v147 = At<u64>(a1, 0x8);
        u64 t76 = (u64)((u8*)v146) + v147;
        u32 v148 = (u32)At<u8>((void*)t76, 0x0);
        At<void*>(a1, 0x8) = (u8*)v147 + 0x1;
        u64 v149 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v149 + 0x1;
        m162 = v148;
       }
       u32 t77 = (u32)((m162 != 0x0u) ? 1 : 0);
       self->mUnk9A = (u8)t77;
      } else {
       if (m9 == 0x49CDB332u) {
        u32 v150 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc8, 0x0) = 0x0;
        u32 m164;
        if (v150 == 0) {
         Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
         u32 v151 = (u32)At<u8>(loc8, 0x0);
         m164 = v151;
        } else {
         u64 v152 = At<u64>(a1, 0x20);
         u64 v153 = At<u64>(a1, 0x8);
         u64 t78 = (u64)((u8*)v152) + v153;
         u32 v154 = (u32)At<u8>((void*)t78, 0x0);
         At<void*>(a1, 0x8) = (u8*)v153 + 0x1;
         u64 v155 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v155 + 0x1;
         m164 = v154;
        }
        u32 t79 = (u32)((m164 != 0x0u) ? 1 : 0);
        self->mUnk98 = (u8)t79;
       } else {
        if (m9 != 0x4CCC5968u) {
         goto tail2;
        }
        u32 v156 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc8, 0x0) = 0x0;
        u32 m166;
        if (v156 == 0) {
         Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
         u32 v157 = (u32)At<u8>(loc8, 0x0);
         m166 = v157;
        } else {
         u64 v158 = At<u64>(a1, 0x20);
         u64 v159 = At<u64>(a1, 0x8);
         u64 t80 = (u64)((u8*)v158) + v159;
         u32 v160 = (u32)At<u8>((void*)t80, 0x0);
         At<void*>(a1, 0x8) = (u8*)v159 + 0x1;
         u64 v161 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v161 + 0x1;
         m166 = v160;
        }
        u32 t81 = (u32)((m166 != 0x0u) ? 1 : 0);
        self->mUnk9B = (u8)t81;
       }
      }
     }
    }
   }
   goto tail28;
   tail2:;
   {
    u64 v162 = At<u64>(a1, 0x8);
    u64 m183;
    if (m18 == 0) {
     m183 = v162;
     goto tail29;
    }
    {
     u64 v163 = At<u64>(a1, 0x10);
     u64 l2 = (u64)m18;
     u64 l3 = v162;
     for (;;) {
      u64 t82 = (u64)(v163 - l3);
      u64 t83 = (u64)((l2 < t82) ? l2 : t82);
      if (t83 == 0) {
       u64 v164 = At<u64>(a1, 0x0);
       u64 v165 = At<u64>((void*)v164, 0x20);
       u64 r27 = ((u64 (*)(void*, u64))v165)(a1, l2);
       if ((((u32)r27 >> 0) & 1) != 0) {
        m183 = l3;
        goto tail29;
       } else {
        break;
       }
      } else {
       u64 t84 = (u64)(t83 + l3);
       u64 t85 = (u64)(l2 - t83);
       if ((u8*)l2 != (u8*)t83) {
        u64 nl2 = t85;
        u64 nl3 = t84;
        l2 = nl2;
        l3 = nl3;
        continue;
       } else {
        m183 = t84;
        goto tail29;
       }
      }
     }
     goto tail30;
    }
    tail29:;
    {
     u64 v166 = At<u64>(a1, 0x30);
     At<u64>(a1, 0x8) = m183;
     u64 t86 = (u64)(v166 + (u64)m18);
     At<u64>(a1, 0x30) = t86;
    }
    tail30:;
   }
   tail28:;
   u32 t87 = (u32)((u32)l1 + 0x1u);
   if (t87 != t2) {
    l1 = (u64)t87;
    continue;
   } else {
    break;
   }
  }
 }
}
