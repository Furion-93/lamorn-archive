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
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
void Fn_71004B0D4C(void*, void*, u64) __asm__("Fn_71004B0D4C");
void Fn_71004B0F58(void*, void*, u64) __asm__("Fn_71004B0F58");
void Fn_7100553934(void*, void*, u64) __asm__("Fn_7100553934");
u64 Fn_71008A56E0(void*) __asm__("Fn_71008A56E0");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_Props8A5720_Load(void*, void*, u64) __asm__("_ZN11Props8A57204LoadER12CInputStreamRK14LooseDataScope");

struct Obj8A43D4 {
 u8 mPad0[0x28];
 u64 mUnk28;  // 0x28
 u64 mUnk30;  // 0x30
 u8 mPad38[0x118];
 u64 mUnk150;  // 0x150
 u64 mUnk158;  // 0x158
 u64 mUnk160;  // 0x160
 u64 mUnk168;  // 0x168
 u8 mPad170[0x90];
 u32 mUnk200;  // 0x200
 u32 mUnk204;  // 0x204
 u32 mUnk208;  // 0x208
 u32 mUnk20C;  // 0x20C
 u32 mUnk210;  // 0x210
 u32 mUnk214;  // 0x214
 u32 mUnk218;  // 0x218
 u32 mUnk21C;  // 0x21C
 u8 mUnk220;  // 0x220
 u8 mUnk221;  // 0x221
 u8 mUnk222;  // 0x222
 u8 mUnk223;  // 0x223
 u8 mUnk224;  // 0x224
 u8 mUnk225;  // 0x225
 u8 mUnk226;  // 0x226
 u8 mUnk227;  // 0x227
 u8 mUnk228;  // 0x228
 u8 mUnk229;  // 0x229
 u8 mUnk22A;  // 0x22A
 u8 mUnk22B;  // 0x22B
 u8 mUnk22C;  // 0x22C
 u8 mUnk22D;  // 0x22D
 u8 mUnk22E;  // 0x22E
 u8 mUnk22F;  // 0x22F
 u8 mUnk230;  // 0x230
 u8 mUnk231;  // 0x231
 u8 mUnk232;  // 0x232
 u8 mUnk233;  // 0x233
};

void Init8A43D4(Obj8A43D4* self, u8* a1, u64 a2);

// 0x71008A43D4
void Init8A43D4(Obj8A43D4* self, u8* a1, u64 a2) {
 alignas(16) u8 frame[0x70];
 u32 v0 = (u32)At<u8>(a1, 0x29);
 At<u16>(frame, 0x0) = 0x0;
 u32 m6;
 u64 m4;
 if (v0 == 0) {
  u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
  u32 v1 = (u32)At<u16>(frame, 0x0);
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
 u32 t2 = (u32)(m6);
 if (!((v6 != 0x0u)))  // cold
     t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
 if (!(t2 == 0)) {
  u64 v7 = (u64)Got_7101822E08;
  u64 l0 = m4;
  u64 l1 = 0x0;
  for (;;) {
   u32 v8 = (u32)At<u8>(a1, 0x29);
   At<u32>(frame, 0x0) = 0x0;
   u32 m8;
   if (v8 == 0) {
    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
    u32 v9 = At<u32>(frame, 0x0);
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
   At<u16>(frame, 0x0) = 0x0;
   u32 m11;
   u32 m12;
   if (v15 == 0) {
    Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
    u32 v16 = (u32)At<u16>(frame, 0x0);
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
   void* m263;
   if ((s32)m9 <= (s32)0xA0F8C5Eu) {
    u32 m175;
    if ((s32)m9 > (s32)0xE064F138u) {
     if ((s32)m9 <= (s32)0xE89E1954u) {
      if ((s32)m9 > (s32)0xE373159Eu) {
       if (m9 == 0xE373159Fu) {
        u32 v22 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m15;
        if (v22 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v23 = (u32)At<u8>(frame, 0x0);
         m15 = v23;
        } else {
         u64 v24 = At<u64>(a1, 0x20);
         u64 v25 = At<u64>(a1, 0x8);
         u64 t7 = (u64)((u8*)v24) + v25;
         u32 v26 = (u32)At<u8>((void*)t7, 0x0);
         At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
         u64 v27 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
         m15 = v26;
        }
        u32 t8 = (u32)((m15 != 0x0u) ? 1 : 0);
        self->mUnk221 = (u8)t8;
       } else {
        if (m9 != 0xE45AC1F9u) {
         goto tail2;
        }
        u32 v28 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m17;
        if (v28 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v29 = (u32)At<u8>(frame, 0x0);
         m17 = v29;
        } else {
         u64 v30 = At<u64>(a1, 0x20);
         u64 v31 = At<u64>(a1, 0x8);
         u64 t9 = (u64)((u8*)v30) + v31;
         u32 v32 = (u32)At<u8>((void*)t9, 0x0);
         At<void*>(a1, 0x8) = (u8*)v31 + 0x1;
         u64 v33 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v33 + 0x1;
         m17 = v32;
        }
        u32 t10 = (u32)((m17 != 0x0u) ? 1 : 0);
        self->mUnk225 = (u8)t10;
       }
      } else {
       if (m9 == 0xE064F139u) {
        u32 v34 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x0) = 0x0;
        u32 m21;
        u32 m22;
        if (v34 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
         u32 v35 = At<u32>(frame, 0x0);
         u32 v36 = At<u32>(a1, 0x38);
         m21 = v36;
         m22 = v35;
        } else {
         u64 v37 = At<u64>(a1, 0x20);
         u64 v38 = At<u64>(a1, 0x8);
         u64 t11 = (u64)((u8*)v37) + v38;
         u32 v39 = At<u32>((void*)t11, 0x0);
         At<void*>(a1, 0x8) = (u8*)v38 + 0x4;
         u64 v40 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v40 + 0x4;
         m21 = m11;
         m22 = v39;
        }
        u32 m23;
        if (m21 == 0) {
         u32 t12 = (u32)__builtin_bswap32(m22);
         m23 = t12;
        } else {
         m23 = m22;
        }
        self->mUnk200 = m23;
       } else {
        if (m9 != 0xE2778A39u) {
         goto tail2;
        }
        u32 v41 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m25;
        if (v41 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v42 = (u32)At<u8>(frame, 0x0);
         m25 = v42;
        } else {
         u64 v43 = At<u64>(a1, 0x20);
         u64 v44 = At<u64>(a1, 0x8);
         u64 t13 = (u64)((u8*)v43) + v44;
         u32 v45 = (u32)At<u8>((void*)t13, 0x0);
         At<void*>(a1, 0x8) = (u8*)v44 + 0x1;
         u64 v46 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v46 + 0x1;
         m25 = v45;
        }
        u32 t14 = (u32)((m25 != 0x0u) ? 1 : 0);
        self->mUnk22D = (u8)t14;
       }
      }
     } else {
      if ((s32)m9 <= (s32)0xECF28F6Cu) {
       if (m9 == 0xE89E1955u) {
        u32 v47 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m31;
        if (v47 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v48 = (u32)At<u8>(frame, 0x0);
         m31 = v48;
        } else {
         u64 v49 = At<u64>(a1, 0x20);
         u64 v50 = At<u64>(a1, 0x8);
         u64 t15 = (u64)((u8*)v49) + v50;
         u32 v51 = (u32)At<u8>((void*)t15, 0x0);
         At<void*>(a1, 0x8) = (u8*)v50 + 0x1;
         u64 v52 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v52 + 0x1;
         m31 = v51;
        }
        u32 t16 = (u32)((m31 != 0x0u) ? 1 : 0);
        self->mUnk222 = (u8)t16;
       } else {
        if (m9 != 0xECE87973u) {
         goto tail2;
        }
        u32 v53 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x0) = 0x0;
        u32 m33;
        u32 m34;
        if (v53 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
         u32 v54 = At<u32>(frame, 0x0);
         u32 v55 = At<u32>(a1, 0x38);
         m33 = v55;
         m34 = v54;
        } else {
         u64 v56 = At<u64>(a1, 0x20);
         u64 v57 = At<u64>(a1, 0x8);
         u64 t17 = (u64)((u8*)v56) + v57;
         u32 v58 = At<u32>((void*)t17, 0x0);
         At<void*>(a1, 0x8) = (u8*)v57 + 0x4;
         u64 v59 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v59 + 0x4;
         m33 = m11;
         m34 = v58;
        }
        u32 m35;
        if (m33 == 0) {
         u32 t18 = (u32)__builtin_bswap32(m34);
         m35 = t18;
        } else {
         m35 = m34;
        }
        self->mUnk218 = m35;
       }
      } else {
       if (m9 == 0xECF28F6Du) {
        u64 r9 = Fn_71008A56E0(a1);
        self->mUnk208 = (u32)r9;
       } else {
        if (!(m9 == 0xEDE5CCD2u)) {
         if (m9 != 0x1619BABu) {
          goto tail2;
         } else {
          u32 v66 = (u32)At<u8>(a1, 0x29);
          At<u32>(frame, 0x0) = 0x0;
          u32 m42;
          u32 m41;
          if (v66 == 0) {
           Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
           u32 v67 = At<u32>(frame, 0x0);
           u32 v68 = At<u32>(a1, 0x38);
           m42 = v68;
           m41 = v67;
          } else {
           u64 v69 = At<u64>(a1, 0x20);
           u64 v70 = At<u64>(a1, 0x8);
           u64 t21 = (u64)((u8*)v69) + v70;
           u32 v71 = At<u32>((void*)t21, 0x0);
           At<void*>(a1, 0x8) = (u8*)v70 + 0x4;
           u64 v72 = At<u64>(a1, 0x30);
           At<void*>(a1, 0x30) = (u8*)v72 + 0x4;
           m42 = m11;
           m41 = v71;
          }
          u32 m43;
          if (m42 == 0) {
           u32 t22 = (u32)__builtin_bswap32(m41);
           m43 = t22;
          } else {
           m43 = m41;
          }
          if (m43 == 0) {
           At<u64>(frame, 0x0) = 0x0;
           At<u64>(frame, 0x8) = v7;
           __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          } else {
           new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m43, a2));
          }
          u64 v73 = At<u64>(frame, 0x0);
          u64 v74 = At<u64>(frame, 0x8);
          __atomic_add_fetch((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u64 v75 = self->mUnk160;
          u64 m53;
          if ((u8*)v75 != (u8*)v73) {
           u64 v76 = self->mUnk168;
           u32 m49;
           u32 t32 = __atomic_sub_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m49 = t32;
           if ((s32)m49 <= (s32)0x0u) {
            u64 v77 = self->mUnk168;
            u64 v78 = At<u64>((void*)v77, 0x0);
            u64 v79 = At<u64>((void*)v78, 0x8);
            ((void (*)(u64, u64))v79)(v77, JUNK_X(1));
           }
           self->mUnk160 = v73;
           self->mUnk168 = v74;
           __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m53 = v7;
          } else {
           m53 = v74;
          }
          u32 m57;
          u32 t40 = __atomic_sub_fetch((u32*)((u8*)m53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m57 = t40;
          if ((s32)m57 <= (s32)0x0u) {
           u64 v80 = At<u64>((void*)m53, 0x0);
           u64 v81 = At<u64>((void*)v80, 0x8);
           ((void (*)(u64, u64))v81)(m53, JUNK_X(1));
          }
          u64 v82 = At<u64>(frame, 0x8);
          u32 m59;
          u32 t44 = __atomic_sub_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m59 = t44;
          m175 = m59;
          goto tail1;
         }
        }
        u32 v60 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m39;
        if (v60 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v61 = (u32)At<u8>(frame, 0x0);
         m39 = v61;
        } else {
         u64 v62 = At<u64>(a1, 0x20);
         u64 v63 = At<u64>(a1, 0x8);
         u64 t19 = (u64)((u8*)v62) + v63;
         u32 v64 = (u32)At<u8>((void*)t19, 0x0);
         At<void*>(a1, 0x8) = (u8*)v63 + 0x1;
         u64 v65 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v65 + 0x1;
         m39 = v64;
        }
        u32 t20 = (u32)((m39 != 0x0u) ? 1 : 0);
        self->mUnk22C = (u8)t20;
       }
      }
     }
     goto tail5;
     tail2:;
     {
      u64 v83 = At<u64>(a1, 0x8);
      u64 m72;
      if (!(m13 != 0)) {
       m72 = v83;
       goto tail6;
      }
      {
       u64 v84 = At<u64>(a1, 0x10);
       u64 l2 = (u64)m13;
       u64 l3 = v83;
       for (;;) {
        u64 t47 = (u64)(v84 - l3);
        u64 t48 = (u64)((l2 < t47) ? l2 : t47);
        if (t48 == 0) {
         u64 v85 = At<u64>(a1, 0x0);
         u64 v86 = At<u64>((void*)v85, 0x20);
         u64 r15 = ((u64 (*)(void*, u64))v86)(a1, l2);
         if ((((u32)r15 >> 0) & 1) != 0) {
          m72 = l3;
          goto tail6;
         } else {
          break;
         }
        } else {
         u64 t49 = (u64)(t48 + l3);
         u64 t50 = (u64)(l2 - t48);
         if ((u8*)l2 == (u8*)t48) {
          m72 = t49;
          goto tail6;
         } else {
          u64 nl2 = t50;
          u64 nl3 = t49;
          l2 = nl2;
          l3 = nl3;
          continue;
         }
        }
       }
       goto tail7;
      }
      tail6:;
      {
       u64 v87 = At<u64>(a1, 0x30);
       At<u64>(a1, 0x8) = m72;
       u64 t51 = (u64)(v87 + (u64)m13);
       At<u64>(a1, 0x30) = t51;
      }
      tail7:;
     }
     tail5:;
    } else {
     if ((s32)m9 <= (s32)0xAC0FD597u) {
      if ((s32)m9 > (s32)0x926E19FEu) {
       if (m9 == 0x926E19FFu) {
        u32 v88 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m79;
        if (v88 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v89 = (u32)At<u8>(frame, 0x0);
         m79 = v89;
        } else {
         u64 v90 = At<u64>(a1, 0x20);
         u64 v91 = At<u64>(a1, 0x8);
         u64 t52 = (u64)((u8*)v90) + v91;
         u32 v92 = (u32)At<u8>((void*)t52, 0x0);
         At<void*>(a1, 0x8) = (u8*)v91 + 0x1;
         u64 v93 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v93 + 0x1;
         m79 = v92;
        }
        u32 t53 = (u32)((m79 != 0x0u) ? 1 : 0);
        self->mUnk22F = (u8)t53;
       } else {
        if (m9 != 0xA6D79D55u) {
         goto tail9;
        }
        u32 v94 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m81;
        if (v94 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v95 = (u32)At<u8>(frame, 0x0);
         m81 = v95;
        } else {
         u64 v96 = At<u64>(a1, 0x20);
         u64 v97 = At<u64>(a1, 0x8);
         u64 t54 = (u64)((u8*)v96) + v97;
         u32 v98 = (u32)At<u8>((void*)t54, 0x0);
         At<void*>(a1, 0x8) = (u8*)v97 + 0x1;
         u64 v99 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v99 + 0x1;
         m81 = v98;
        }
        u32 t55 = (u32)((m81 != 0x0u) ? 1 : 0);
        self->mUnk22B = (u8)t55;
       }
      } else {
       if (!(m9 == 0x81099FD5u)) {
        if (m9 != 0x8289BDD0u) {
         goto tail9;
        } else {
         u32 v100 = (u32)At<u8>(a1, 0x29);
         At<u32>(frame, 0x0) = 0x0;
         u32 m86;
         u32 m85;
         if (v100 == 0) {
          Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
          u32 v101 = At<u32>(frame, 0x0);
          u32 v102 = At<u32>(a1, 0x38);
          m86 = v102;
          m85 = v101;
         } else {
          u64 v103 = At<u64>(a1, 0x20);
          u64 v104 = At<u64>(a1, 0x8);
          u64 t56 = (u64)((u8*)v103) + v104;
          u32 v105 = At<u32>((void*)t56, 0x0);
          At<void*>(a1, 0x8) = (u8*)v104 + 0x4;
          u64 v106 = At<u64>(a1, 0x30);
          At<void*>(a1, 0x30) = (u8*)v106 + 0x4;
          m86 = m11;
          m85 = v105;
         }
         u32 m87;
         if (m86 == 0) {
          u32 t57 = (u32)__builtin_bswap32(m85);
          m87 = t57;
         } else {
          m87 = m85;
         }
         if (m87 == 0) {
          At<u64>(frame, 0x0) = 0x0;
          At<u64>(frame, 0x8) = v7;
          __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         } else {
          new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m87, a2));
         }
         u64 v107 = At<u64>(frame, 0x0);
         u64 v108 = At<u64>(frame, 0x8);
         __atomic_add_fetch((u32*)((u8*)v108 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v109 = self->mUnk150;
         u64 m97;
         if ((u8*)v109 != (u8*)v107) {
          u64 v110 = self->mUnk158;
          u32 m93;
          u32 t67 = __atomic_sub_fetch((u32*)((u8*)v110 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m93 = t67;
          if ((s32)m93 <= (s32)0x0u) {
           u64 v111 = self->mUnk158;
           u64 v112 = At<u64>((void*)v111, 0x0);
           u64 v113 = At<u64>((void*)v112, 0x8);
           ((void (*)(u64, u64))v113)(v111, JUNK_X(1));
          }
          self->mUnk150 = v107;
          self->mUnk158 = v108;
          __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m97 = v7;
         } else {
          m97 = v108;
         }
         u32 m101;
         u32 t75 = __atomic_sub_fetch((u32*)((u8*)m97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m101 = t75;
         if ((s32)m101 <= (s32)0x0u) {
          u64 v114 = At<u64>((void*)m97, 0x0);
          u64 v115 = At<u64>((void*)v114, 0x8);
          ((void (*)(u64, u64))v115)(m97, JUNK_X(1));
         }
         u64 v116 = At<u64>(frame, 0x8);
         u32 m103;
         u32 t79 = __atomic_sub_fetch((u32*)((u8*)v116 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m103 = t79;
         m175 = m103;
         goto tail1;
        }
       }
       Fn_71004B0D4C((u8*)self + 0x38, a1, a2);
      }
      goto tail10;
      tail9:;
      {
       u64 v117 = At<u64>(a1, 0x8);
       u64 m114;
       if (!(m13 != 0)) {
        m114 = v117;
        goto tail11;
       }
       {
        u64 v118 = At<u64>(a1, 0x10);
        u64 l4 = (u64)m13;
        u64 l5 = v117;
        for (;;) {
         u64 t82 = (u64)(v118 - l5);
         u64 t83 = (u64)((l4 < t82) ? l4 : t82);
         if (t83 == 0) {
          u64 v119 = At<u64>(a1, 0x0);
          u64 v120 = At<u64>((void*)v119, 0x20);
          u64 r23 = ((u64 (*)(void*, u64))v120)(a1, l4);
          if ((((u32)r23 >> 0) & 1) != 0) {
           m114 = l5;
           goto tail11;
          } else {
           break;
          }
         } else {
          u64 t84 = (u64)(t83 + l5);
          u64 t85 = (u64)(l4 - t83);
          if ((u8*)l4 == (u8*)t83) {
           m114 = t84;
           goto tail11;
          } else {
           u64 nl4 = t85;
           u64 nl5 = t84;
           l4 = nl4;
           l5 = nl5;
           continue;
          }
         }
        }
        goto tail12;
       }
       tail11:;
       {
        u64 v121 = At<u64>(a1, 0x30);
        At<u64>(a1, 0x8) = m114;
        u64 t86 = (u64)(v121 + (u64)m13);
        At<u64>(a1, 0x30) = t86;
       }
       tail12:;
      }
      tail10:;
     } else {
      if ((s32)m9 <= (s32)0xBC879BC7u) {
       if (m9 == 0xAC0FD598u) {
        m263 = (u8*)self + 0x1A0;
        goto tail0;
       }
       if (m9 != 0xAE48FDFFu) {
        goto tail13;
       }
       u32 v122 = (u32)At<u8>(a1, 0x29);
       At<u8>(frame, 0x0) = 0x0;
       u32 m121;
       if (v122 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
        u32 v123 = (u32)At<u8>(frame, 0x0);
        m121 = v123;
       } else {
        u64 v124 = At<u64>(a1, 0x20);
        u64 v125 = At<u64>(a1, 0x8);
        u64 t87 = (u64)((u8*)v124) + v125;
        u32 v126 = (u32)At<u8>((void*)t87, 0x0);
        At<void*>(a1, 0x8) = (u8*)v125 + 0x1;
        u64 v127 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v127 + 0x1;
        m121 = v126;
       }
       u32 t88 = (u32)((m121 != 0x0u) ? 1 : 0);
       self->mUnk22E = (u8)t88;
      } else {
       if (m9 == 0xBC879BC8u) {
        u32 v128 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m123;
        if (v128 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v129 = (u32)At<u8>(frame, 0x0);
         m123 = v129;
        } else {
         u64 v130 = At<u64>(a1, 0x20);
         u64 v131 = At<u64>(a1, 0x8);
         u64 t89 = (u64)((u8*)v130) + v131;
         u32 v132 = (u32)At<u8>((void*)t89, 0x0);
         At<void*>(a1, 0x8) = (u8*)v131 + 0x1;
         u64 v133 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v133 + 0x1;
         m123 = v132;
        }
        u32 t90 = (u32)((m123 != 0x0u) ? 1 : 0);
        self->mUnk22A = (u8)t90;
       } else {
        if (!(m9 == 0xC6CAA993u)) {
         if (m9 != 0xD632912Bu) {
          goto tail13;
         } else {
          u32 v140 = (u32)At<u8>(a1, 0x29);
          At<u32>(frame, 0x0) = 0x0;
          u32 m128;
          u32 m127;
          if (v140 == 0) {
           Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
           u32 v141 = At<u32>(frame, 0x0);
           u32 v142 = At<u32>(a1, 0x38);
           m128 = v142;
           m127 = v141;
          } else {
           u64 v143 = At<u64>(a1, 0x20);
           u64 v144 = At<u64>(a1, 0x8);
           u64 t93 = (u64)((u8*)v143) + v144;
           u32 v145 = At<u32>((void*)t93, 0x0);
           At<void*>(a1, 0x8) = (u8*)v144 + 0x4;
           u64 v146 = At<u64>(a1, 0x30);
           At<void*>(a1, 0x30) = (u8*)v146 + 0x4;
           m128 = m11;
           m127 = v145;
          }
          u32 m129;
          if (m128 == 0) {
           u32 t94 = (u32)__builtin_bswap32(m127);
           m129 = t94;
          } else {
           m129 = m127;
          }
          if (m129 == 0) {
           At<u64>(frame, 0x0) = 0x0;
           At<u64>(frame, 0x8) = v7;
           __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          } else {
           new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m129, a2));
          }
          u64 v147 = At<u64>(frame, 0x0);
          u64 v148 = At<u64>(frame, 0x8);
          __atomic_add_fetch((u32*)((u8*)v148 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u64 v149 = self->mUnk28;
          u64 m139;
          if ((u8*)v149 == (u8*)v147) {
           m139 = v148;
          } else {
           u64 v150 = self->mUnk30;
           u32 m135;
           u32 t104 = __atomic_sub_fetch((u32*)((u8*)v150 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m135 = t104;
           if ((s32)m135 <= (s32)0x0u) {
            u64 v151 = self->mUnk30;
            u64 v152 = At<u64>((void*)v151, 0x0);
            u64 v153 = At<u64>((void*)v152, 0x8);
            ((void (*)(u64, u64))v153)(v151, JUNK_X(1));
           }
           self->mUnk28 = v147;
           self->mUnk30 = v148;
           __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m139 = v7;
          }
          u32 m143;
          u32 t112 = __atomic_sub_fetch((u32*)((u8*)m139 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m143 = t112;
          if ((s32)m143 <= (s32)0x0u) {
           u64 v154 = At<u64>((void*)m139, 0x0);
           u64 v155 = At<u64>((void*)v154, 0x8);
           ((void (*)(u64, u64))v155)(m139, JUNK_X(1));
          }
          u64 v156 = At<u64>(frame, 0x8);
          u32 m145;
          u32 t116 = __atomic_sub_fetch((u32*)((u8*)v156 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m145 = t116;
          m175 = m145;
          goto tail1;
         }
        }
        u32 v134 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m125;
        if (v134 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v135 = (u32)At<u8>(frame, 0x0);
         m125 = v135;
        } else {
         u64 v136 = At<u64>(a1, 0x20);
         u64 v137 = At<u64>(a1, 0x8);
         u64 t91 = (u64)((u8*)v136) + v137;
         u32 v138 = (u32)At<u8>((void*)t91, 0x0);
         At<void*>(a1, 0x8) = (u8*)v137 + 0x1;
         u64 v139 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v139 + 0x1;
         m125 = v138;
        }
        u32 t92 = (u32)((m125 != 0x0u) ? 1 : 0);
        self->mUnk224 = (u8)t92;
       }
      }
      goto tail14;
      tail13:;
      {
       u64 v157 = At<u64>(a1, 0x8);
       u64 m159;
       if (!(m13 != 0)) {
        m159 = v157;
        goto tail15;
       }
       {
        u64 v158 = At<u64>(a1, 0x10);
        u64 l6 = (u64)m13;
        u64 l7 = v157;
        for (;;) {
         u64 t119 = (u64)(v158 - l7);
         u64 t120 = (u64)((l6 < t119) ? l6 : t119);
         if (t120 == 0) {
          u64 v159 = At<u64>(a1, 0x0);
          u64 v160 = At<u64>((void*)v159, 0x20);
          u64 r31 = ((u64 (*)(void*, u64))v160)(a1, l6);
          if ((((u32)r31 >> 0) & 1) != 0) {
           m159 = l7;
           goto tail15;
          } else {
           break;
          }
         } else {
          u64 t121 = (u64)(t120 + l7);
          u64 t122 = (u64)(l6 - t120);
          if ((u8*)l6 == (u8*)t120) {
           m159 = t121;
           goto tail15;
          } else {
           u64 nl6 = t122;
           u64 nl7 = t121;
           l6 = nl6;
           l7 = nl7;
           continue;
          }
         }
        }
        goto tail16;
       }
       tail15:;
       {
        u64 v161 = At<u64>(a1, 0x30);
        At<u64>(a1, 0x8) = m159;
        u64 t123 = (u64)(v161 + (u64)m13);
        At<u64>(a1, 0x30) = t123;
       }
       tail16:;
      }
      tail14:;
     }
    }
    goto tail17;
    tail1:;
    {
     if (!((s32)m175 > (s32)0x0u)) {
      u64 v162 = At<u64>(frame, 0x8);
      u64 v163 = At<u64>((void*)v162, 0x0);
      u64 v164 = At<u64>((void*)v163, 0x8);
      ((void (*)(u64, u64))v164)(v162, JUNK_X(1));
     }
    }
    tail17:;
   } else {
    if ((s32)m9 <= (s32)0x331FF631u) {
     if ((s32)m9 <= (s32)0x24365EE8u) {
      if ((s32)m9 > (s32)0x14B9911Bu) {
       if (m9 == 0x14B9911Cu) {
        u32 v165 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m179;
        if (v165 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v166 = (u32)At<u8>(frame, 0x0);
         m179 = v166;
        } else {
         u64 v167 = At<u64>(a1, 0x20);
         u64 v168 = At<u64>(a1, 0x8);
         u64 t124 = (u64)((u8*)v167) + v168;
         u32 v169 = (u32)At<u8>((void*)t124, 0x0);
         At<void*>(a1, 0x8) = (u8*)v168 + 0x1;
         u64 v170 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v170 + 0x1;
         m179 = v169;
        }
        u32 t125 = (u32)((m179 != 0x0u) ? 1 : 0);
        self->mUnk228 = (u8)t125;
       } else {
        if (m9 != 0x15C7850Bu) {
         goto tail18;
        }
        u32 v171 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m181;
        if (v171 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v172 = (u32)At<u8>(frame, 0x0);
         m181 = v172;
        } else {
         u64 v173 = At<u64>(a1, 0x20);
         u64 v174 = At<u64>(a1, 0x8);
         u64 t126 = (u64)((u8*)v173) + v174;
         u32 v175 = (u32)At<u8>((void*)t126, 0x0);
         At<void*>(a1, 0x8) = (u8*)v174 + 0x1;
         u64 v176 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v176 + 0x1;
         m181 = v175;
        }
        u32 t127 = (u32)((m181 != 0x0u) ? 1 : 0);
        self->mUnk229 = (u8)t127;
       }
      } else {
       if (m9 == 0xA0F8C5Fu) {
        Fn_71004B0F58((u8*)self + 0x120, a1, a2);
       } else {
        if (m9 != 0xB72D536u) {
         goto tail18;
        }
        u32 v177 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m185;
        if (v177 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v178 = (u32)At<u8>(frame, 0x0);
         m185 = v178;
        } else {
         u64 v179 = At<u64>(a1, 0x20);
         u64 v180 = At<u64>(a1, 0x8);
         u64 t128 = (u64)((u8*)v179) + v180;
         u32 v181 = (u32)At<u8>((void*)t128, 0x0);
         At<void*>(a1, 0x8) = (u8*)v180 + 0x1;
         u64 v182 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v182 + 0x1;
         m185 = v181;
        }
        u32 t129 = (u32)((m185 != 0x0u) ? 1 : 0);
        self->mUnk220 = (u8)t129;
       }
      }
     } else {
      if ((s32)m9 <= (s32)0x2595C730u) {
       if (m9 == 0x24365EE9u) {
        Fn_Props8A5720_Load((u8*)self + 0x8, a1, a2);
       } else {
        if (m9 != 0x244F028Au) {
         goto tail18;
        }
        u32 v183 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m189;
        if (v183 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v184 = (u32)At<u8>(frame, 0x0);
         m189 = v184;
        } else {
         u64 v185 = At<u64>(a1, 0x20);
         u64 v186 = At<u64>(a1, 0x8);
         u64 t130 = (u64)((u8*)v185) + v186;
         u32 v187 = (u32)At<u8>((void*)t130, 0x0);
         At<void*>(a1, 0x8) = (u8*)v186 + 0x1;
         u64 v188 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v188 + 0x1;
         m189 = v187;
        }
        u32 t131 = (u32)((m189 != 0x0u) ? 1 : 0);
        self->mUnk226 = (u8)t131;
       }
      } else {
       if (m9 == 0x2595C731u) {
        u32 v189 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x0) = 0x0;
        u32 m192;
        u32 m193;
        if (v189 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
         u32 v190 = At<u32>(frame, 0x0);
         u32 v191 = At<u32>(a1, 0x38);
         m192 = v191;
         m193 = v190;
        } else {
         u64 v192 = At<u64>(a1, 0x20);
         u64 v193 = At<u64>(a1, 0x8);
         u64 t132 = (u64)((u8*)v192) + v193;
         u32 v194 = At<u32>((void*)t132, 0x0);
         At<void*>(a1, 0x8) = (u8*)v193 + 0x4;
         u64 v195 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v195 + 0x4;
         m192 = m11;
         m193 = v194;
        }
        u32 m194;
        if (m192 == 0) {
         u32 t133 = (u32)__builtin_bswap32(m193);
         m194 = t133;
        } else {
         m194 = m193;
        }
        self->mUnk204 = m194;
       } else {
        if (m9 == 0x26553FC5u) {
         u32 v196 = (u32)At<u8>(a1, 0x29);
         At<u32>(frame, 0x0) = 0x0;
         u32 m196;
         u32 m197;
         if (v196 == 0) {
          Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
          u32 v197 = At<u32>(frame, 0x0);
          u32 v198 = At<u32>(a1, 0x38);
          m196 = v198;
          m197 = v197;
         } else {
          u64 v199 = At<u64>(a1, 0x20);
          u64 v200 = At<u64>(a1, 0x8);
          u64 t134 = (u64)((u8*)v199) + v200;
          u32 v201 = At<u32>((void*)t134, 0x0);
          At<void*>(a1, 0x8) = (u8*)v200 + 0x4;
          u64 v202 = At<u64>(a1, 0x30);
          At<void*>(a1, 0x30) = (u8*)v202 + 0x4;
          m196 = m11;
          m197 = v201;
         }
         u32 m198;
         if (m196 == 0) {
          u32 t135 = (u32)__builtin_bswap32(m197);
          m198 = t135;
         } else {
          m198 = m197;
         }
         self->mUnk214 = m198;
        } else {
         if (m9 != 0x2C5F9923u) {
          goto tail18;
         }
         u32 v203 = (u32)At<u8>(a1, 0x29);
         At<u32>(frame, 0x0) = 0x0;
         u32 m200;
         u32 m201;
         if (v203 == 0) {
          Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
          u32 v204 = At<u32>(frame, 0x0);
          u32 v205 = At<u32>(a1, 0x38);
          m200 = v205;
          m201 = v204;
         } else {
          u64 v206 = At<u64>(a1, 0x20);
          u64 v207 = At<u64>(a1, 0x8);
          u64 t136 = (u64)((u8*)v206) + v207;
          u32 v208 = At<u32>((void*)t136, 0x0);
          At<void*>(a1, 0x8) = (u8*)v207 + 0x4;
          u64 v209 = At<u64>(a1, 0x30);
          At<void*>(a1, 0x30) = (u8*)v209 + 0x4;
          m200 = m11;
          m201 = v208;
         }
         u32 m202;
         if (m200 == 0) {
          u32 t137 = (u32)__builtin_bswap32(m201);
          m202 = t137;
         } else {
          m202 = m201;
         }
         self->mUnk21C = m202;
        }
       }
      }
     }
    } else {
     if ((s32)m9 > (s32)0x5288FF0Du) {
      if ((s32)m9 <= (s32)0x6175F12Cu) {
       if (m9 == 0x5288FF0Eu) {
        u32 v210 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m212;
        if (v210 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v211 = (u32)At<u8>(frame, 0x0);
         m212 = v211;
        } else {
         u64 v212 = At<u64>(a1, 0x20);
         u64 v213 = At<u64>(a1, 0x8);
         u64 t138 = (u64)((u8*)v212) + v213;
         u32 v214 = (u32)At<u8>((void*)t138, 0x0);
         At<void*>(a1, 0x8) = (u8*)v213 + 0x1;
         u64 v215 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v215 + 0x1;
         m212 = v214;
        }
        u32 t139 = (u32)((m212 != 0x0u) ? 1 : 0);
        self->mUnk232 = (u8)t139;
       } else {
        if (m9 != 0x569B8861u) {
         goto tail18;
        }
        u32 v216 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m214;
        if (v216 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v217 = (u32)At<u8>(frame, 0x0);
         m214 = v217;
        } else {
         u64 v218 = At<u64>(a1, 0x20);
         u64 v219 = At<u64>(a1, 0x8);
         u64 t140 = (u64)((u8*)v218) + v219;
         u32 v220 = (u32)At<u8>((void*)t140, 0x0);
         At<void*>(a1, 0x8) = (u8*)v219 + 0x1;
         u64 v221 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v221 + 0x1;
         m214 = v220;
        }
        u32 t141 = (u32)((m214 != 0x0u) ? 1 : 0);
        self->mUnk231 = (u8)t141;
       }
      } else {
       if (m9 == 0x6175F12Du) {
        u32 v222 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m218;
        if (v222 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v223 = (u32)At<u8>(frame, 0x0);
         m218 = v223;
        } else {
         u64 v224 = At<u64>(a1, 0x20);
         u64 v225 = At<u64>(a1, 0x8);
         u64 t142 = (u64)((u8*)v224) + v225;
         u32 v226 = (u32)At<u8>((void*)t142, 0x0);
         At<void*>(a1, 0x8) = (u8*)v225 + 0x1;
         u64 v227 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v227 + 0x1;
         m218 = v226;
        }
        u32 t143 = (u32)((m218 != 0x0u) ? 1 : 0);
        self->mUnk233 = (u8)t143;
       } else {
        if (!(m9 == 0x6902DB72u)) {
         if (m9 != 0x780C4D0Bu) {
          goto tail18;
         } else {
          m263 = (u8*)self + 0x1D0;
          goto tail0;
         }
        }
        u32 v228 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m220;
        if (v228 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v229 = (u32)At<u8>(frame, 0x0);
         m220 = v229;
        } else {
         u64 v230 = At<u64>(a1, 0x20);
         u64 v231 = At<u64>(a1, 0x8);
         u64 t144 = (u64)((u8*)v230) + v231;
         u32 v232 = (u32)At<u8>((void*)t144, 0x0);
         At<void*>(a1, 0x8) = (u8*)v231 + 0x1;
         u64 v233 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v233 + 0x1;
         m220 = v232;
        }
        u32 t145 = (u32)((m220 != 0x0u) ? 1 : 0);
        self->mUnk223 = (u8)t145;
       }
      }
     } else {
      if ((s32)m9 <= (s32)0x445EB523u) {
       if (m9 == 0x331FF632u) {
        u32 v234 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m226;
        if (v234 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v235 = (u32)At<u8>(frame, 0x0);
         m226 = v235;
        } else {
         u64 v236 = At<u64>(a1, 0x20);
         u64 v237 = At<u64>(a1, 0x8);
         u64 t146 = (u64)((u8*)v236) + v237;
         u32 v238 = (u32)At<u8>((void*)t146, 0x0);
         At<void*>(a1, 0x8) = (u8*)v237 + 0x1;
         u64 v239 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v239 + 0x1;
         m226 = v238;
        }
        u32 t147 = (u32)((m226 != 0x0u) ? 1 : 0);
        self->mUnk227 = (u8)t147;
       } else {
        if (m9 != 0x41905D7Du) {
         goto tail18;
        }
        u32 v240 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x0) = 0x0;
        u32 m228;
        u32 m229;
        if (v240 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
         u32 v241 = At<u32>(frame, 0x0);
         u32 v242 = At<u32>(a1, 0x38);
         m228 = v242;
         m229 = v241;
        } else {
         u64 v243 = At<u64>(a1, 0x20);
         u64 v244 = At<u64>(a1, 0x8);
         u64 t148 = (u64)((u8*)v243) + v244;
         u32 v245 = At<u32>((void*)t148, 0x0);
         At<void*>(a1, 0x8) = (u8*)v244 + 0x4;
         u64 v246 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v246 + 0x4;
         m228 = m11;
         m229 = v245;
        }
        u32 m230;
        if (m228 == 0) {
         u32 t149 = (u32)__builtin_bswap32(m229);
         m230 = t149;
        } else {
         m230 = m229;
        }
        self->mUnk210 = m230;
       }
      } else {
       if (m9 == 0x445EB524u) {
        m263 = (u8*)self + 0x170;
        goto tail0;
       }
       if (m9 == 0x4518F326u) {
        u32 v247 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m234;
        if (v247 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
         u32 v248 = (u32)At<u8>(frame, 0x0);
         m234 = v248;
        } else {
         u64 v249 = At<u64>(a1, 0x20);
         u64 v250 = At<u64>(a1, 0x8);
         u64 t150 = (u64)((u8*)v249) + v250;
         u32 v251 = (u32)At<u8>((void*)t150, 0x0);
         At<void*>(a1, 0x8) = (u8*)v250 + 0x1;
         u64 v252 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v252 + 0x1;
         m234 = v251;
        }
        u32 t151 = (u32)((m234 != 0x0u) ? 1 : 0);
        self->mUnk230 = (u8)t151;
       } else {
        if (m9 != 0x4AD9C31Cu) {
         goto tail18;
        }
        u32 v253 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x0) = 0x0;
        u32 m236;
        u32 m237;
        if (v253 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
         u32 v254 = At<u32>(frame, 0x0);
         u32 v255 = At<u32>(a1, 0x38);
         m236 = v255;
         m237 = v254;
        } else {
         u64 v256 = At<u64>(a1, 0x20);
         u64 v257 = At<u64>(a1, 0x8);
         u64 t152 = (u64)((u8*)v256) + v257;
         u32 v258 = At<u32>((void*)t152, 0x0);
         At<void*>(a1, 0x8) = (u8*)v257 + 0x4;
         u64 v259 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v259 + 0x4;
         m236 = m11;
         m237 = v258;
        }
        u32 m238;
        if (m236 == 0) {
         u32 t153 = (u32)__builtin_bswap32(m237);
         m238 = t153;
        } else {
         m238 = m237;
        }
        self->mUnk20C = m238;
       }
      }
     }
    }
    goto tail25;
    tail18:;
    {
     u64 v260 = At<u64>(a1, 0x8);
     u64 m255;
     if (!(m13 != 0)) {
      m255 = v260;
      goto tail26;
     }
     {
      u64 v261 = At<u64>(a1, 0x10);
      u64 l8 = (u64)m13;
      u64 l9 = v260;
      for (;;) {
       u64 t154 = (u64)(v261 - l9);
       u64 t155 = (u64)((l8 < t154) ? l8 : t154);
       if (t155 == 0) {
        u64 v262 = At<u64>(a1, 0x0);
        u64 v263 = At<u64>((void*)v262, 0x20);
        u64 r50 = ((u64 (*)(void*, u64))v263)(a1, l8);
        if ((((u32)r50 >> 0) & 1) != 0) {
         m255 = l9;
         goto tail26;
        } else {
         break;
        }
       } else {
        u64 t156 = (u64)(t155 + l9);
        u64 t157 = (u64)(l8 - t155);
        if ((u8*)l8 == (u8*)t155) {
         m255 = t156;
         goto tail26;
        } else {
         u64 nl8 = t157;
         u64 nl9 = t156;
         l8 = nl8;
         l9 = nl9;
         continue;
        }
       }
      }
      goto tail27;
     }
     tail26:;
     {
      u64 v264 = At<u64>(a1, 0x30);
      At<u64>(a1, 0x8) = m255;
      u64 t158 = (u64)(v264 + (u64)m13);
      At<u64>(a1, 0x30) = t158;
     }
     tail27:;
    }
    tail25:;
   }
   goto tail28;
   tail0:;
   {
    Fn_7100553934(m263, a1, a2);
   }
   tail28:;
   u32 t159 = (u32)((u32)l1 + 0x1u);
   if (t159 != t2) {
    l1 = (u64)t159;
    continue;
   } else {
    break;
   }
  }
 }
}
