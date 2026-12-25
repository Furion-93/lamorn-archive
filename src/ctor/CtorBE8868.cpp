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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u32 Fn_71002EE060(u64, void*, u64, u32) __asm__("Fn_71002EE060");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadByteFlags(void*, void*) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReserveArenaShared(u64, u64) __asm__("_Z18ReserveArenaSharedP16ArenaSharedArraym");

struct ObjBE8868 {
 u8 mPad0[0x8];
 u32 mUnk08;  // 0x08
 u8 mPadC[0x24];
 u32 mUnk30;  // 0x30
 u32 mUnk34;  // 0x34
 u64 mUnk38;  // 0x38
 u32 mUnk40;  // 0x40
 u32 mUnk44;  // 0x44
 u32 mUnk48;  // 0x48
 u32 mUnk4C;  // 0x4C
 u32 mUnk50;  // 0x50
 u32 mUnk54;  // 0x54
 u32 mUnk58;  // 0x58
 u32 mUnk5C;  // 0x5C
 u32 mUnk60;  // 0x60
 u32 mUnk64;  // 0x64
 u32 mUnk68;  // 0x68
 u32 mUnk6C;  // 0x6C
 u32 mUnk70;  // 0x70
 u32 mUnk74;  // 0x74
 u8 mUnk78;  // 0x78
 u8 mUnk79;  // 0x79
 u8 mUnk7A;  // 0x7A
 u8 mUnk7B;  // 0x7B
 u8 mUnk7C;  // 0x7C
 u8 mUnk7D;  // 0x7D
 u8 mUnk7E;  // 0x7E
 u8 mUnk7F;  // 0x7F
 u8 mUnk80;  // 0x80
 u8 mUnk81;  // 0x81
 u8 mUnk82;  // 0x82
 u8 mUnk83;  // 0x83
 u8 mUnk84;  // 0x84
};

void InitBE8868(ObjBE8868* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100BE8868
void InitBE8868(ObjBE8868* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(8) u8 loc8[0x8];
 alignas(16) u8 loc10[0x10];
 u32 v0 = (u32)At<u8>(a1, 0x29);
 At<u16>(loc10, 0x0) = 0x0;
 u32 m6;
 u64 m4;
 if (v0 == 0) {
  u64 r0 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);
  u32 v1 = (u32)At<u16>(loc10, 0x0);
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
  At<void*>(loc8, 0x0) = (u8*)self + 0x20;
  u64 v7 = (u64)Got_7101822E08;
  u64 l0 = m4;
  u64 l1 = 0x0;
  for (;;) {
   u32 v8 = (u32)At<u8>(a1, 0x29);
   At<u32>(loc10, 0x0) = 0x0;
   u32 m8;
   if (v8 == 0) {
    Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
    u32 v9 = At<u32>(loc10, 0x0);
    m8 = v9;
   } else {
    u64 v10 = At<u64>(a1, 0x20);
    u64 v11 = At<u64>(a1, 0x8);
    u64 t3 = (u64)((u8*)v10) + v11;
    u32 v12 = At<u32>((void*)t3, 0x0);
    At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
    u64 v13 = At<u64>(a1, 0x30);
    At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
    m8 = v12;
   }
   u32 v14 = At<u32>(a1, 0x38);
   u32 m9;
   if (v14 == 0) {
    u32 t4 = (u32)__builtin_bswap32(m8);
    m9 = t4;
   } else {
    m9 = m8;
   }
   u32 v15 = (u32)At<u8>(a1, 0x29);
   At<u16>(loc10, 0x0) = 0x0;
   u32 m11;
   u32 m12;
   if (v15 == 0) {
    Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);
    u32 v16 = (u32)At<u16>(loc10, 0x0);
    u32 v17 = At<u32>(a1, 0x38);
    m11 = v17;
    m12 = v16;
   } else {
    u64 v18 = At<u64>(a1, 0x20);
    u64 v19 = At<u64>(a1, 0x8);
    u64 t5 = (u64)((u8*)v18) + v19;
    u32 v20 = (u32)At<u16>((void*)t5, 0x0);
    At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
    u64 v21 = At<u64>(a1, 0x30);
    At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
    m11 = v14;
    m12 = v20;
   }
   u32 m13;
   if (m11 == 0) {
    u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
    m13 = t6;
   } else {
    m13 = m12;
   }
   u64 m173;
   if ((s32)m9 > (s32)0xE328AA4Eu) {
    if ((s32)m9 <= (s32)0x1EA42F24u) {
     if ((s32)m9 <= (s32)0xFD95146Au) {
      if (m9 == 0xE328AA4Fu) {
       u32 v22 = (u32)At<u8>(a1, 0x29);
       At<u32>(loc10, 0x0) = 0x0;
       u32 m15;
       u32 m16;
       if (v22 == 0) {
        Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
        u32 v23 = At<u32>(loc10, 0x0);
        u32 v24 = At<u32>(a1, 0x38);
        m15 = v24;
        m16 = v23;
       } else {
        u64 v25 = At<u64>(a1, 0x20);
        u64 v26 = At<u64>(a1, 0x8);
        u64 t7 = (u64)((u8*)v25) + v26;
        u32 v27 = At<u32>((void*)t7, 0x0);
        At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
        u64 v28 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
        m15 = m11;
        m16 = v27;
       }
       u32 m17;
       if (m15 == 0) {
        u32 t8 = (u32)__builtin_bswap32(m16);
        m17 = t8;
       } else {
        m17 = m16;
       }
       self->mUnk6C = m17;
      } else {
       if (m9 == 0xE814A956u) {
        Fn_ReadByteFlags((loc10 + 0x0), a1);
        u32 v29 = At<u32>(loc10, 0x0);
        self->mUnk40 = v29;
       } else {
        if (m9 != 0xF24DBB7Bu) {
         goto tail0;
        }
        u32 v30 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc10, 0x0) = 0x0;
        u32 m19;
        u32 m20;
        if (v30 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
         u32 v31 = At<u32>(loc10, 0x0);
         u32 v32 = At<u32>(a1, 0x38);
         m19 = v32;
         m20 = v31;
        } else {
         u64 v33 = At<u64>(a1, 0x20);
         u64 v34 = At<u64>(a1, 0x8);
         u64 t9 = (u64)((u8*)v33) + v34;
         u32 v35 = At<u32>((void*)t9, 0x0);
         At<void*>(a1, 0x8) = (u8*)v34 + 0x4;
         u64 v36 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v36 + 0x4;
         m19 = m11;
         m20 = v35;
        }
        u32 m21;
        if (m19 == 0) {
         u32 t10 = (u32)__builtin_bswap32(m20);
         m21 = t10;
        } else {
         m21 = m20;
        }
        self->mUnk64 = m21;
       }
      }
     } else {
      if ((s32)m9 > (s32)0x136B2B18u) {
       if (m9 == 0x136B2B19u) {
        u32 v37 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc10, 0x0) = 0x0;
        u32 m27;
        if (v37 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
         u32 v38 = (u32)At<u8>(loc10, 0x0);
         m27 = v38;
        } else {
         u64 v39 = At<u64>(a1, 0x20);
         u64 v40 = At<u64>(a1, 0x8);
         u64 t11 = (u64)((u8*)v39) + v40;
         u32 v41 = (u32)At<u8>((void*)t11, 0x0);
         At<void*>(a1, 0x8) = (u8*)v40 + 0x1;
         u64 v42 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v42 + 0x1;
         m27 = v41;
        }
        u32 t12 = (u32)((m27 != 0x0u) ? 1 : 0);
        self->mUnk81 = (u8)t12;
       } else {
        if (m9 != 0x1E8FF577u) {
         goto tail0;
        }
        u32 v43 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc10, 0x0) = 0x0;
        u32 m29;
        u32 m30;
        if (v43 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
         u32 v44 = At<u32>(loc10, 0x0);
         u32 v45 = At<u32>(a1, 0x38);
         m29 = v45;
         m30 = v44;
        } else {
         u64 v46 = At<u64>(a1, 0x20);
         u64 v47 = At<u64>(a1, 0x8);
         u64 t13 = (u64)((u8*)v46) + v47;
         u32 v48 = At<u32>((void*)t13, 0x0);
         At<void*>(a1, 0x8) = (u8*)v47 + 0x4;
         u64 v49 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v49 + 0x4;
         m29 = m11;
         m30 = v48;
        }
        u32 m31;
        if (m29 == 0) {
         u32 t14 = (u32)__builtin_bswap32(m30);
         m31 = t14;
        } else {
         m31 = m30;
        }
        self->mUnk58 = m31;
       }
      } else {
       if (m9 == 0xFD95146Bu) {
        u32 v50 = self->mUnk30;
        u64 v51 = At<u64>(loc8, 0x0);
        u32 r8 = Fn_71002EE060(v51, a1, a2, (u64)v50);
        if (!(r8 == 0)) {
         u64 l2 = 0x0;
         for (;;) {
          u32 v52 = (u32)At<u8>(a1, 0x29);
          At<u32>(loc10, 0x0) = 0x0;
          u32 m34;
          if (v52 == 0) {
           Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
           u32 v53 = At<u32>(loc10, 0x0);
           m34 = v53;
          } else {
           u64 v54 = At<u64>(a1, 0x20);
           u64 v55 = At<u64>(a1, 0x8);
           u64 t15 = (u64)((u8*)v54) + v55;
           u32 v56 = At<u32>((void*)t15, 0x0);
           At<void*>(a1, 0x8) = (u8*)v55 + 0x4;
           u64 v57 = At<u64>(a1, 0x30);
           At<void*>(a1, 0x30) = (u8*)v57 + 0x4;
           m34 = v56;
          }
          u32 v58 = At<u32>(a1, 0x38);
          u32 m35;
          if (v58 == 0) {
           u32 t16 = (u32)__builtin_bswap32(m34);
           m35 = t16;
          } else {
           m35 = m34;
          }
          if (m35 == 0) {
           At<u64>(loc10, 0x0) = 0x0;
           At<u64>(loc10, 0x8) = v7;
           __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          } else {
           new ((loc10 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m35, a2));
          }
          u64 v59 = At<u64>(loc10, 0x0);
          u64 v60 = At<u64>(loc10, 0x8);
          __atomic_add_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u32 v61 = self->mUnk30;
          u32 v62 = self->mUnk34;
          u32 m40;
          if ((s32)v61 >= (s32)v62) {
           u64 v63 = At<u64>(loc8, 0x0);
           u32 t25 = (u32)(v62 << 1);
           u32 t26 = (u32)((v62 == 0x0u) ? 0x4u : t25);
           u64 t27 = (u64)(s32)t26;
           Fn_ReserveArenaShared(v63, t27);
           u32 v64 = self->mUnk30;
           m40 = v64;
          } else {
           m40 = v61;
          }
          u64 v65 = self->mUnk38;
          u32 t28 = (u32)(m40 + 0x1u);
          self->mUnk30 = t28;
          u64 t29 = (u64)(v65 + ((u64)(s32)m40 << 4));
          At<u64>((void*)t29, 0x0) = v59;
          At<u64>((void*)t29, 0x8) = v60;
          __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u32 m44;
          u32 t35 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m44 = t35;
          if (!((s32)m44 > (s32)0x0u)) {
           u64 v66 = At<u64>((void*)v7, 0x0);
           u64 v67 = At<u64>((void*)v66, 0x8);
           ((void (*)(u64, u64))v67)(v7, JUNK_X(1));
          }
          u64 v68 = At<u64>(loc10, 0x8);
          u32 m46;
          u32 t39 = __atomic_sub_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m46 = t39;
          if ((s32)m46 <= (s32)0x0u) {
           u64 v69 = At<u64>(loc10, 0x8);
           u64 v70 = At<u64>((void*)v69, 0x0);
           u64 v71 = At<u64>((void*)v70, 0x8);
           ((void (*)(u64, u64))v71)(v69, JUNK_X(1));
          }
          u32 t42 = (u32)((u32)l2 + 0x1u);
          if (t42 != r8) {
           l2 = (u64)t42;
           continue;
          } else {
           break;
          }
         }
        }
       } else {
        if (m9 != 0xF6BBC6Au) {
         goto tail0;
        }
        u32 v72 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc10, 0x0) = 0x0;
        u32 m52;
        u32 m53;
        if (v72 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
         u32 v73 = At<u32>(loc10, 0x0);
         u32 v74 = At<u32>(a1, 0x38);
         m52 = v74;
         m53 = v73;
        } else {
         u64 v75 = At<u64>(a1, 0x20);
         u64 v76 = At<u64>(a1, 0x8);
         u64 t43 = (u64)((u8*)v75) + v76;
         u32 v77 = At<u32>((void*)t43, 0x0);
         At<void*>(a1, 0x8) = (u8*)v76 + 0x4;
         u64 v78 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v78 + 0x4;
         m52 = m11;
         m53 = v77;
        }
        u32 m54;
        if (m52 == 0) {
         u32 t44 = (u32)__builtin_bswap32(m53);
         m54 = t44;
        } else {
         m54 = m53;
        }
        self->mUnk44 = m54;
       }
      }
     }
    } else {
     if ((s32)m9 > (s32)0x56FB4AF9u) {
      if ((s32)m9 > (s32)0x7D2D8883u) {
       if (m9 == 0x7D2D8884u) {
        u32 v79 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc10, 0x0) = 0x0;
        u32 m59;
        u32 m60;
        if (v79 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
         u32 v80 = At<u32>(loc10, 0x0);
         u32 v81 = At<u32>(a1, 0x38);
         m59 = v81;
         m60 = v80;
        } else {
         u64 v82 = At<u64>(a1, 0x20);
         u64 v83 = At<u64>(a1, 0x8);
         u64 t45 = (u64)((u8*)v82) + v83;
         u32 v84 = At<u32>((void*)t45, 0x0);
         At<void*>(a1, 0x8) = (u8*)v83 + 0x4;
         u64 v85 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v85 + 0x4;
         m59 = m11;
         m60 = v84;
        }
        u32 m61;
        if (m59 == 0) {
         u32 t46 = (u32)__builtin_bswap32(m60);
         m61 = t46;
        } else {
         m61 = m60;
        }
        self->mUnk68 = m61;
       } else {
        if (m9 != 0x7F0206CEu) {
         goto tail0;
        }
        u32 v86 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc10, 0x0) = 0x0;
        u32 m63;
        if (v86 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
         u32 v87 = (u32)At<u8>(loc10, 0x0);
         m63 = v87;
        } else {
         u64 v88 = At<u64>(a1, 0x20);
         u64 v89 = At<u64>(a1, 0x8);
         u64 t47 = (u64)((u8*)v88) + v89;
         u32 v90 = (u32)At<u8>((void*)t47, 0x0);
         At<void*>(a1, 0x8) = (u8*)v89 + 0x1;
         u64 v91 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v91 + 0x1;
         m63 = v90;
        }
        u32 t48 = (u32)((m63 != 0x0u) ? 1 : 0);
        self->mUnk7B = (u8)t48;
       }
      } else {
       if (m9 == 0x56FB4AFAu) {
        u32 v92 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc10, 0x0) = 0x0;
        u32 m67;
        u32 m68;
        if (v92 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
         u32 v93 = At<u32>(loc10, 0x0);
         u32 v94 = At<u32>(a1, 0x38);
         m67 = v94;
         m68 = v93;
        } else {
         u64 v95 = At<u64>(a1, 0x20);
         u64 v96 = At<u64>(a1, 0x8);
         u64 t49 = (u64)((u8*)v95) + v96;
         u32 v97 = At<u32>((void*)t49, 0x0);
         At<void*>(a1, 0x8) = (u8*)v96 + 0x4;
         u64 v98 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v98 + 0x4;
         m67 = m11;
         m68 = v97;
        }
        u32 m69;
        if (m67 == 0) {
         u32 t50 = (u32)__builtin_bswap32(m68);
         m69 = t50;
        } else {
         m69 = m68;
        }
        self->mUnk74 = m69;
       } else {
        if (m9 != 0x6051FD20u) {
         goto tail0;
        }
        u32 v99 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc10, 0x0) = 0x0;
        u32 m71;
        u32 m72;
        if (v99 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
         u32 v100 = At<u32>(loc10, 0x0);
         u32 v101 = At<u32>(a1, 0x38);
         m71 = v101;
         m72 = v100;
        } else {
         u64 v102 = At<u64>(a1, 0x20);
         u64 v103 = At<u64>(a1, 0x8);
         u64 t51 = (u64)((u8*)v102) + v103;
         u32 v104 = At<u32>((void*)t51, 0x0);
         At<void*>(a1, 0x8) = (u8*)v103 + 0x4;
         u64 v105 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v105 + 0x4;
         m71 = m11;
         m72 = v104;
        }
        u32 m73;
        if (m71 == 0) {
         u32 t52 = (u32)__builtin_bswap32(m72);
         m73 = t52;
        } else {
         m73 = m72;
        }
        self->mUnk60 = m73;
       }
      }
     } else {
      if ((s32)m9 > (s32)0x358B3CC5u) {
       if (m9 == 0x358B3CC6u) {
        u32 v106 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc10, 0x0) = 0x0;
        u32 m80;
        u32 m81;
        if (v106 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
         u32 v107 = At<u32>(loc10, 0x0);
         u32 v108 = At<u32>(a1, 0x38);
         m80 = v108;
         m81 = v107;
        } else {
         u64 v109 = At<u64>(a1, 0x20);
         u64 v110 = At<u64>(a1, 0x8);
         u64 t53 = (u64)((u8*)v109) + v110;
         u32 v111 = At<u32>((void*)t53, 0x0);
         At<void*>(a1, 0x8) = (u8*)v110 + 0x4;
         u64 v112 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v112 + 0x4;
         m80 = m11;
         m81 = v111;
        }
        u32 m82;
        if (m80 == 0) {
         u32 t54 = (u32)__builtin_bswap32(m81);
         m82 = t54;
        } else {
         m82 = m81;
        }
        self->mUnk50 = m82;
       } else {
        if (m9 != 0x44238E30u) {
         goto tail0;
        }
        u32 v113 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc10, 0x0) = 0x0;
        u32 m84;
        if (v113 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
         u32 v114 = (u32)At<u8>(loc10, 0x0);
         m84 = v114;
        } else {
         u64 v115 = At<u64>(a1, 0x20);
         u64 v116 = At<u64>(a1, 0x8);
         u64 t55 = (u64)((u8*)v115) + v116;
         u32 v117 = (u32)At<u8>((void*)t55, 0x0);
         At<void*>(a1, 0x8) = (u8*)v116 + 0x1;
         u64 v118 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v118 + 0x1;
         m84 = v117;
        }
        u32 t56 = (u32)((m84 != 0x0u) ? 1 : 0);
        self->mUnk7F = (u8)t56;
       }
      } else {
       if (m9 == 0x1EA42F25u) {
        u32 v119 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc10, 0x0) = 0x0;
        u32 m88;
        if (v119 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
         u32 v120 = (u32)At<u8>(loc10, 0x0);
         m88 = v120;
        } else {
         u64 v121 = At<u64>(a1, 0x20);
         u64 v122 = At<u64>(a1, 0x8);
         u64 t57 = (u64)((u8*)v121) + v122;
         u32 v123 = (u32)At<u8>((void*)t57, 0x0);
         At<void*>(a1, 0x8) = (u8*)v122 + 0x1;
         u64 v124 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v124 + 0x1;
         m88 = v123;
        }
        u32 t58 = (u32)((m88 != 0x0u) ? 1 : 0);
        self->mUnk7E = (u8)t58;
       } else {
        if (m9 != 0x282927F9u) {
         goto tail0;
        }
        Fn_ReadByteFlags((loc10 + 0x0), a1);
        u32 v125 = At<u32>(loc10, 0x0);
        self->mUnk08 = v125;
       }
      }
     }
    }
   } else {
    if ((s32)m9 <= (s32)0xBA0A8BC3u) {
     if ((s32)m9 <= (s32)0xA3D3DDF0u) {
      if (m9 == 0x957DFE5Bu) {
       u32 v126 = (u32)At<u8>(a1, 0x29);
       At<u8>(loc10, 0x0) = 0x0;
       u32 m97;
       if (v126 == 0) {
        Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
        u32 v127 = (u32)At<u8>(loc10, 0x0);
        m97 = v127;
       } else {
        u64 v128 = At<u64>(a1, 0x20);
        u64 v129 = At<u64>(a1, 0x8);
        u64 t59 = (u64)((u8*)v128) + v129;
        u32 v130 = (u32)At<u8>((void*)t59, 0x0);
        At<void*>(a1, 0x8) = (u8*)v129 + 0x1;
        u64 v131 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v131 + 0x1;
        m97 = v130;
       }
       u32 t60 = (u32)((m97 != 0x0u) ? 1 : 0);
       self->mUnk7C = (u8)t60;
      } else {
       if (m9 == 0xA091779Fu) {
        u32 v132 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc10, 0x0) = 0x0;
        u32 m99;
        u32 m100;
        if (v132 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
         u32 v133 = At<u32>(loc10, 0x0);
         u32 v134 = At<u32>(a1, 0x38);
         m99 = v134;
         m100 = v133;
        } else {
         u64 v135 = At<u64>(a1, 0x20);
         u64 v136 = At<u64>(a1, 0x8);
         u64 t61 = (u64)((u8*)v135) + v136;
         u32 v137 = At<u32>((void*)t61, 0x0);
         At<void*>(a1, 0x8) = (u8*)v136 + 0x4;
         u64 v138 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v138 + 0x4;
         m99 = m11;
         m100 = v137;
        }
        u32 m101;
        if (m99 == 0) {
         u32 t62 = (u32)__builtin_bswap32(m100);
         m101 = t62;
        } else {
         m101 = m100;
        }
        self->mUnk48 = m101;
       } else {
        if (m9 != 0xA339B2D6u) {
         goto tail0;
        }
        u32 v139 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc10, 0x0) = 0x0;
        u32 m103;
        if (v139 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
         u32 v140 = (u32)At<u8>(loc10, 0x0);
         m103 = v140;
        } else {
         u64 v141 = At<u64>(a1, 0x20);
         u64 v142 = At<u64>(a1, 0x8);
         u64 t63 = (u64)((u8*)v141) + v142;
         u32 v143 = (u32)At<u8>((void*)t63, 0x0);
         At<void*>(a1, 0x8) = (u8*)v142 + 0x1;
         u64 v144 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v144 + 0x1;
         m103 = v143;
        }
        u32 t64 = (u32)((m103 != 0x0u) ? 1 : 0);
        self->mUnk79 = (u8)t64;
       }
      }
     } else {
      if ((s32)m9 > (s32)0xA5D4FCFCu) {
       if (m9 == 0xA5D4FCFDu) {
        u32 v145 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc10, 0x0) = 0x0;
        u32 m109;
        u32 m110;
        if (v145 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
         u32 v146 = At<u32>(loc10, 0x0);
         u32 v147 = At<u32>(a1, 0x38);
         m109 = v147;
         m110 = v146;
        } else {
         u64 v148 = At<u64>(a1, 0x20);
         u64 v149 = At<u64>(a1, 0x8);
         u64 t65 = (u64)((u8*)v148) + v149;
         u32 v150 = At<u32>((void*)t65, 0x0);
         At<void*>(a1, 0x8) = (u8*)v149 + 0x4;
         u64 v151 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v151 + 0x4;
         m109 = m11;
         m110 = v150;
        }
        u32 m111;
        if (m109 == 0) {
         u32 t66 = (u32)__builtin_bswap32(m110);
         m111 = t66;
        } else {
         m111 = m110;
        }
        self->mUnk54 = m111;
       } else {
        if (m9 != 0xB0371630u) {
         goto tail0;
        }
        Fn_7100144F8C((loc10 + 0x0), a1);
        u64 v152 = At<u64>(loc10, 0x0);
        u64 v153 = At<u64>(loc10, 0x8);
        At<u64>(self, 0xC) = v152;
        At<u64>(self, 0x14) = v153;
       }
      } else {
       if (m9 == 0xA3D3DDF1u) {
        u32 v154 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc10, 0x0) = 0x0;
        u32 m116;
        if (v154 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
         u32 v155 = (u32)At<u8>(loc10, 0x0);
         m116 = v155;
        } else {
         u64 v156 = At<u64>(a1, 0x20);
         u64 v157 = At<u64>(a1, 0x8);
         u64 t67 = (u64)((u8*)v156) + v157;
         u32 v158 = (u32)At<u8>((void*)t67, 0x0);
         At<void*>(a1, 0x8) = (u8*)v157 + 0x1;
         u64 v159 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v159 + 0x1;
         m116 = v158;
        }
        u32 t68 = (u32)((m116 != 0x0u) ? 1 : 0);
        self->mUnk82 = (u8)t68;
       } else {
        if (m9 != 0xA5C0E299u) {
         goto tail0;
        }
        u32 v160 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc10, 0x0) = 0x0;
        u32 m118;
        u32 m119;
        if (v160 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
         u32 v161 = At<u32>(loc10, 0x0);
         u32 v162 = At<u32>(a1, 0x38);
         m118 = v162;
         m119 = v161;
        } else {
         u64 v163 = At<u64>(a1, 0x20);
         u64 v164 = At<u64>(a1, 0x8);
         u64 t69 = (u64)((u8*)v163) + v164;
         u32 v165 = At<u32>((void*)t69, 0x0);
         At<void*>(a1, 0x8) = (u8*)v164 + 0x4;
         u64 v166 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v166 + 0x4;
         m118 = m11;
         m119 = v165;
        }
        u32 m120;
        if (m118 == 0) {
         u32 t70 = (u32)__builtin_bswap32(m119);
         m120 = t70;
        } else {
         m120 = m119;
        }
        self->mUnk5C = m120;
       }
      }
     }
    } else {
     if ((s32)m9 > (s32)0xCA1306FFu) {
      if ((s32)m9 > (s32)0xDA54D7B2u) {
       if (m9 == 0xDA54D7B3u) {
        u32 v167 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc10, 0x0) = 0x0;
        u32 m128;
        if (v167 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
         u32 v168 = (u32)At<u8>(loc10, 0x0);
         m128 = v168;
        } else {
         u64 v169 = At<u64>(a1, 0x20);
         u64 v170 = At<u64>(a1, 0x8);
         u64 t71 = (u64)((u8*)v169) + v170;
         u32 v171 = (u32)At<u8>((void*)t71, 0x0);
         At<void*>(a1, 0x8) = (u8*)v170 + 0x1;
         u64 v172 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v172 + 0x1;
         m128 = v171;
        }
        u32 t72 = (u32)((m128 != 0x0u) ? 1 : 0);
        self->mUnk7D = (u8)t72;
       } else {
        if (m9 != 0xDCA8958Bu) {
         goto tail0;
        }
        u32 v173 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc10, 0x0) = 0x0;
        u32 m130;
        if (v173 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
         u32 v174 = (u32)At<u8>(loc10, 0x0);
         m130 = v174;
        } else {
         u64 v175 = At<u64>(a1, 0x20);
         u64 v176 = At<u64>(a1, 0x8);
         u64 t73 = (u64)((u8*)v175) + v176;
         u32 v177 = (u32)At<u8>((void*)t73, 0x0);
         At<void*>(a1, 0x8) = (u8*)v176 + 0x1;
         u64 v178 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v178 + 0x1;
         m130 = v177;
        }
        u32 t74 = (u32)((m130 != 0x0u) ? 1 : 0);
        self->mUnk80 = (u8)t74;
       }
      } else {
       if (m9 == 0xCA130700u) {
        u32 v179 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc10, 0x0) = 0x0;
        u32 m134;
        if (v179 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
         u32 v180 = (u32)At<u8>(loc10, 0x0);
         m134 = v180;
        } else {
         u64 v181 = At<u64>(a1, 0x20);
         u64 v182 = At<u64>(a1, 0x8);
         u64 t75 = (u64)((u8*)v181) + v182;
         u32 v183 = (u32)At<u8>((void*)t75, 0x0);
         At<void*>(a1, 0x8) = (u8*)v182 + 0x1;
         u64 v184 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v184 + 0x1;
         m134 = v183;
        }
        u32 t76 = (u32)((m134 != 0x0u) ? 1 : 0);
        self->mUnk78 = (u8)t76;
       } else {
        if (m9 != 0xCC8766A2u) {
         goto tail0;
        }
        u32 v185 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc10, 0x0) = 0x0;
        u32 m136;
        u32 m137;
        if (v185 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
         u32 v186 = At<u32>(loc10, 0x0);
         u32 v187 = At<u32>(a1, 0x38);
         m136 = v187;
         m137 = v186;
        } else {
         u64 v188 = At<u64>(a1, 0x20);
         u64 v189 = At<u64>(a1, 0x8);
         u64 t77 = (u64)((u8*)v188) + v189;
         u32 v190 = At<u32>((void*)t77, 0x0);
         At<void*>(a1, 0x8) = (u8*)v189 + 0x4;
         u64 v191 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v191 + 0x4;
         m136 = m11;
         m137 = v190;
        }
        u32 m138;
        if (m136 == 0) {
         u32 t78 = (u32)__builtin_bswap32(m137);
         m138 = t78;
        } else {
         m138 = m137;
        }
        self->mUnk4C = m138;
       }
      }
     } else {
      if ((s32)m9 > (s32)0xC2C27208u) {
       if (m9 == 0xC2C27209u) {
        u32 v192 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc10, 0x0) = 0x0;
        u32 m144;
        if (v192 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
         u32 v193 = (u32)At<u8>(loc10, 0x0);
         m144 = v193;
        } else {
         u64 v194 = At<u64>(a1, 0x20);
         u64 v195 = At<u64>(a1, 0x8);
         u64 t79 = (u64)((u8*)v194) + v195;
         u32 v196 = (u32)At<u8>((void*)t79, 0x0);
         At<void*>(a1, 0x8) = (u8*)v195 + 0x1;
         u64 v197 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v197 + 0x1;
         m144 = v196;
        }
        u32 t80 = (u32)((m144 != 0x0u) ? 1 : 0);
        self->mUnk84 = (u8)t80;
       } else {
        if (m9 != 0xC7B3F335u) {
         goto tail0;
        }
        u32 v198 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc10, 0x0) = 0x0;
        u32 m146;
        u32 m147;
        if (v198 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
         u32 v199 = At<u32>(loc10, 0x0);
         u32 v200 = At<u32>(a1, 0x38);
         m146 = v200;
         m147 = v199;
        } else {
         u64 v201 = At<u64>(a1, 0x20);
         u64 v202 = At<u64>(a1, 0x8);
         u64 t81 = (u64)((u8*)v201) + v202;
         u32 v203 = At<u32>((void*)t81, 0x0);
         At<void*>(a1, 0x8) = (u8*)v202 + 0x4;
         u64 v204 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v204 + 0x4;
         m146 = m11;
         m147 = v203;
        }
        u32 m148;
        if (m146 == 0) {
         u32 t82 = (u32)__builtin_bswap32(m147);
         m148 = t82;
        } else {
         m148 = m147;
        }
        self->mUnk70 = m148;
       }
      } else {
       if (m9 == 0xBA0A8BC4u) {
        u32 v205 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc10, 0x0) = 0x0;
        u32 m152;
        if (v205 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
         u32 v206 = (u32)At<u8>(loc10, 0x0);
         m152 = v206;
        } else {
         u64 v207 = At<u64>(a1, 0x20);
         u64 v208 = At<u64>(a1, 0x8);
         u64 t83 = (u64)((u8*)v207) + v208;
         u32 v209 = (u32)At<u8>((void*)t83, 0x0);
         At<void*>(a1, 0x8) = (u8*)v208 + 0x1;
         u64 v210 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v210 + 0x1;
         m152 = v209;
        }
        u32 t84 = (u32)((m152 != 0x0u) ? 1 : 0);
        self->mUnk83 = (u8)t84;
       } else {
        if (m9 != 0xBF967418u) {
         goto tail0;
        }
        u32 v211 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc10, 0x0) = 0x0;
        u32 m154;
        if (v211 == 0) {
         Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
         u32 v212 = (u32)At<u8>(loc10, 0x0);
         m154 = v212;
        } else {
         u64 v213 = At<u64>(a1, 0x20);
         u64 v214 = At<u64>(a1, 0x8);
         u64 t85 = (u64)((u8*)v213) + v214;
         u32 v215 = (u32)At<u8>((void*)t85, 0x0);
         At<void*>(a1, 0x8) = (u8*)v214 + 0x1;
         u64 v216 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v216 + 0x1;
         m154 = v215;
        }
        u32 t86 = (u32)((m154 != 0x0u) ? 1 : 0);
        self->mUnk7A = (u8)t86;
       }
      }
     }
    }
   }
   goto tail14;
   tail0:;
   {
    u64 v217 = At<u64>(a1, 0x8);
    if (!(m13 != 0)) {
     m173 = v217;
     goto tail1;
    }
    u64 v218 = At<u64>(a1, 0x10);
    u64 l3 = (u64)m13;
    u64 l4 = v217;
    for (;;) {
     u64 t87 = (u64)(v218 - l4);
     u64 t88 = (u64)((l3 < t87) ? l3 : t87);
     if (t88 == 0) {
      u64 v219 = At<u64>(a1, 0x0);
      u64 v220 = At<u64>((void*)v219, 0x20);
      u32 r38 = ((u32 (*)(void*, u64))v220)(a1, l3);
      if (((r38 >> 0) & 1) != 0) {
       m173 = l4;
       goto tail1;
      } else {
       break;
      }
     } else {
      u64 t89 = (u64)(t88 + l4);
      u64 t90 = (u64)(l3 - t88);
      if ((u8*)l3 == (u8*)t88) {
       m173 = t89;
       goto tail1;
      } else {
       u64 nl3 = t90;
       u64 nl4 = t89;
       l3 = nl3;
       l4 = nl4;
       continue;
      }
     }
    }
    goto tail14;
   }
   tail1:;
   {
    u64 v221 = At<u64>(a1, 0x30);
    At<u64>(a1, 0x8) = m173;
    u64 t91 = (u64)(v221 + (u64)m13);
    At<u64>(a1, 0x30) = t91;
    goto tail14;
   }
   tail14:;
   u32 t92 = (u32)((u32)l1 + 0x1u);
   if (t92 != t2) {
    l1 = (u64)t92;
    continue;
   } else {
    break;
   }
  }
 }
}
