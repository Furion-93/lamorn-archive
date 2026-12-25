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
u32 Fn_71004CB930(u64, void*, u64, u32) __asm__("Fn_71004CB930");
void Fn_71004CBB40(u64, u64) __asm__("Fn_71004CBB40");
u32 Fn_7100536220(u64, void*, u64, u32) __asm__("Fn_7100536220");
u64 Fn_CInputStream_Read(void*, void*, u32, u32, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReserveArenaShared53643C(u64, u64) __asm__("_Z24ReserveArenaShared53643CP16ArenaSharedArraym");

struct Obj4BC9B4 {
 u64 mUnk00;  // 0x00
 u64 mUnk08;  // 0x08
 u32 mUnk10;  // 0x10
 u8 mPad14[0x24];
 u32 mUnk38;  // 0x38
 u32 mUnk3C;  // 0x3C
 u64 mUnk40;  // 0x40
 u8 mPad48[0x10];
 u32 mUnk58;  // 0x58
 u32 mUnk5C;  // 0x5C
 u64 mUnk60;  // 0x60
 u8 mPad68[0x10];
 u32 mUnk78;  // 0x78
 u32 mUnk7C;  // 0x7C
 u64 mUnk80;  // 0x80
 u8 mPad88[0x10];
 u32 mUnk98;  // 0x98
 u32 mUnk9C;  // 0x9C
 u64 mUnkA0;  // 0xA0
 u32 mUnkA8;  // 0xA8
 u32 mUnkAC;  // 0xAC
 u32 mUnkB0;  // 0xB0
 u32 mUnkB4;  // 0xB4
 u32 mUnkB8;  // 0xB8
 u32 mUnkBC;  // 0xBC
 u32 mUnkC0;  // 0xC0
 u8 mUnkC4;  // 0xC4
 u8 mUnkC5;  // 0xC5
 u8 mUnkC6;  // 0xC6
 u8 mUnkC7;  // 0xC7
 u8 mUnkC8;  // 0xC8
 u8 mUnkC9;  // 0xC9
 u8 mUnkCA;  // 0xCA
 u8 mUnkCB;  // 0xCB
 u8 mUnkCC;  // 0xCC
};

void Fn_71004BC9B4(Obj4BC9B4* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71004BC9B4");

// 0x71004BC9B4
void Fn_71004BC9B4(Obj4BC9B4* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(16) u8 loc0[0x28];
 alignas(8) u8 loc28[0x18];
 u32 v0 = (u32)At<u8>(a1, 0x29);
 At<u16>(loc28, 0x0) = 0x0;
 u32 m6;
 u64 m4;
 if (v0 == 0) {
  u64 r0 = Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x2, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);  // cold
  u32 v1 = (u32)At<u16>(loc28, 0x0);  // cold
  m6 = v1;  // cold
  m4 = r0;  // cold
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
  At<void*>(loc0, 0x18) = (u8*)self + 0x88;
  At<void*>(loc0, 0x20) = (u8*)self + 0x68;
  At<void*>(loc0, 0x8) = (u8*)self + 0x28;
  At<void*>(loc0, 0x10) = (u8*)self + 0x48;
  At<void*>(loc0, 0x0) = (u8*)self + 0x14;
  u64 v7 = (u64)Got_7101822E08;
  u64 l0 = m4;
  u64 l1 = 0x0;
  for (;;) {
   u32 v8 = (u32)At<u8>(a1, 0x29);
   At<u32>(loc28, 0x0) = 0x0;
   u32 m8;
   if (v8 == 0) {
    Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    u32 v9 = At<u32>(loc28, 0x0);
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
    u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
    m9 = t4;  // cold
   } else {
    m9 = m8;
   }
   u32 v15 = (u32)At<u8>(a1, 0x29);
   At<u16>(loc28, 0x0) = 0x0;
   u32 m15;
   u32 m14;
   u32 m17;
   u32 m18;
   u32 m11;
   u32 m12;
   if (v15 == 0) {
    Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x2, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    u32 v16 = (u32)At<u16>(loc28, 0x0);
    u32 v17 = At<u32>(a1, 0x38);
    if (!(v17 != 0)) {
     m15 = v16;
     m14 = v17;
     goto tail0;
    }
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
    if (v14 == 0) {
     m15 = v20;
     m14 = v14;
     goto tail0;
    }
    m11 = v14;
    m12 = v20;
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
   if ((s32)m9 > (s32)0xE3FDBDDBu) {
    if ((s32)m9 <= (s32)0x333C0B4Au) {
     if ((s32)m9 <= (s32)0x19D0594Du) {
      if (m9 == 0xE3FDBDDCu) {
       u32 v22 = (u32)At<u8>(a1, 0x29);
       At<u8>(loc28, 0x0) = 0x0;
       u32 m20;
       if (v22 == 0) {
        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        u32 v23 = (u32)At<u8>(loc28, 0x0);
        m20 = v23;
       } else {
        u64 v24 = At<u64>(a1, 0x20);
        u64 v25 = At<u64>(a1, 0x8);
        u64 t7 = (u64)((u8*)v24) + v25;
        u32 v26 = (u32)At<u8>((void*)t7, 0x0);
        At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
        u64 v27 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
        m20 = v26;
       }
       u32 t8 = (u32)((m20 != 0x0u) ? 1 : 0);
       self->mUnkC7 = (u8)t8;
      } else {
       if (m9 != 0x10A0EA7u) {
        goto tail2;
       }
       u32 v28 = (u32)At<u8>(a1, 0x29);
       At<u32>(loc28, 0x0) = 0x0;
       u32 m26;
       u32 m29;
       u32 m23;
       if (v28 == 0) {
        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        u32 v29 = At<u32>(loc28, 0x0);
        u32 v30 = At<u32>(a1, 0x38);
        if (!(v30 != 0)) {
         m26 = v29;
         goto tail5;
        }
        m23 = v29;
       } else {
        u64 v31 = At<u64>(a1, 0x20);
        u64 v32 = At<u64>(a1, 0x8);
        u64 t9 = (u64)((u8*)v31) + v32;
        u32 v33 = At<u32>((void*)t9, 0x0);
        At<void*>(a1, 0x8) = (u8*)v32 + 0x4;
        u64 v34 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v34 + 0x4;
        if (m17 == 0) {
         m26 = v33;
         goto tail5;
        }
        m23 = v33;
       }
       m29 = m23;
       goto tail6;
       tail5:;
       {
        u32 t10 = (u32)__builtin_bswap32(m26);
        m29 = t10;
       }
       tail6:;
       self->mUnkB0 = m29;
      }
     } else {
      if (m9 == 0x19D0594Eu) {
       u32 v35 = (u32)At<u8>(a1, 0x29);
       At<u32>(loc28, 0x0) = 0x0;
       u32 m37;
       u32 m40;
       u32 m34;
       if (v35 == 0) {
        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        u32 v36 = At<u32>(loc28, 0x0);
        u32 v37 = At<u32>(a1, 0x38);
        if (!(v37 != 0)) {
         m37 = v36;
         goto tail7;
        }
        m34 = v36;
       } else {
        u64 v38 = At<u64>(a1, 0x20);
        u64 v39 = At<u64>(a1, 0x8);
        u64 t11 = (u64)((u8*)v38) + v39;
        u32 v40 = At<u32>((void*)t11, 0x0);
        At<void*>(a1, 0x8) = (u8*)v39 + 0x4;
        u64 v41 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v41 + 0x4;
        if (m17 == 0) {
         m37 = v40;
         goto tail7;
        }
        m34 = v40;
       }
       m40 = m34;
       goto tail8;
       tail7:;
       {
        u32 t12 = (u32)__builtin_bswap32(m37);
        m40 = t12;
       }
       tail8:;
       self->mUnkB4 = m40;
      } else {
       if (m9 == 0x1B785CE6u) {
        u32 v42 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc28, 0x0) = 0x0;
        u32 m42;
        if (v42 == 0) {
         Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
         u32 v43 = (u32)At<u8>(loc28, 0x0);
         m42 = v43;
        } else {
         u64 v44 = At<u64>(a1, 0x20);
         u64 v45 = At<u64>(a1, 0x8);
         u64 t13 = (u64)((u8*)v44) + v45;
         u32 v46 = (u32)At<u8>((void*)t13, 0x0);
         At<void*>(a1, 0x8) = (u8*)v45 + 0x1;
         u64 v47 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v47 + 0x1;
         m42 = v46;
        }
        u32 t14 = (u32)((m42 != 0x0u) ? 1 : 0);
        self->mUnkC6 = (u8)t14;
       } else {
        if (m9 != 0x2C1CEFC6u) {
         goto tail2;
        }
        u32 v48 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc28, 0x0) = 0x0;
        u32 m44;
        if (v48 == 0) {
         Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
         u32 v49 = (u32)At<u8>(loc28, 0x0);
         m44 = v49;
        } else {
         u64 v50 = At<u64>(a1, 0x20);
         u64 v51 = At<u64>(a1, 0x8);
         u64 t15 = (u64)((u8*)v50) + v51;
         u32 v52 = (u32)At<u8>((void*)t15, 0x0);
         At<void*>(a1, 0x8) = (u8*)v51 + 0x1;
         u64 v53 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v53 + 0x1;
         m44 = v52;
        }
        u32 t16 = (u32)((m44 != 0x0u) ? 1 : 0);
        self->mUnkC9 = (u8)t16;
       }
      }
     }
    } else {
     if ((s32)m9 > (s32)0x496AF921u) {
      if (m9 == 0x780EB0AEu) {
       u32 v54 = (u32)At<u8>(a1, 0x29);
       At<u8>(loc28, 0x0) = 0x0;
       u32 m52;
       if (v54 == 0) {
        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        u32 v55 = (u32)At<u8>(loc28, 0x0);
        m52 = v55;
       } else {
        u64 v56 = At<u64>(a1, 0x20);
        u64 v57 = At<u64>(a1, 0x8);
        u64 t17 = (u64)((u8*)v56) + v57;
        u32 v58 = (u32)At<u8>((void*)t17, 0x0);
        At<void*>(a1, 0x8) = (u8*)v57 + 0x1;
        u64 v59 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v59 + 0x1;
        m52 = v58;
       }
       u32 t18 = (u32)((m52 != 0x0u) ? 1 : 0);
       self->mUnkCC = (u8)t18;
      } else {
       if (m9 == 0x5F5B7082u) {
        u32 v60 = self->mUnk38;
        u64 v61 = At<u64>(loc0, 0x8);
        u32 r9 = Fn_71004CB930(v61, a1, a2, (u64)v60);
        if (!(r9 == 0)) {
         u64 l2 = 0x0;
         for (;;) {
          u32 v62 = (u32)At<u8>(a1, 0x29);
          At<u32>(loc28, 0x0) = 0x0;
          u32 m53;
          if (v62 == 0) {
           Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
           u32 v63 = At<u32>(loc28, 0x0);
           m53 = v63;
          } else {
           u64 v64 = At<u64>(a1, 0x20);
           u64 v65 = At<u64>(a1, 0x8);
           u64 t19 = (u64)((u8*)v64) + v65;
           u32 v66 = At<u32>((void*)t19, 0x0);
           At<void*>(a1, 0x8) = (u8*)v65 + 0x4;
           u64 v67 = At<u64>(a1, 0x30);
           At<void*>(a1, 0x30) = (u8*)v67 + 0x4;
           m53 = v66;
          }
          u32 v68 = At<u32>(a1, 0x38);
          if (v68 == 0) {
           u32 t20 = (u32)((u32)(m53) >> 24 | ((u32)(m53) >> 8 & 0xFF00) | ((u32)(m53) << 8 & 0xFF0000) | (u32)(m53) << 24);  // cold
           if (!(t20 != 0)) {  // cold
            goto tail10;  // cold
           }
           new ((loc28 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)t20, a2));
          } else {
           if (m53 == 0) {
            goto tail10;
           }
           new ((loc28 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m53, a2));
          }
          goto tail11;
          tail10:;
          {
           At<u64>(loc28, 0x0) = 0x0;
           At<u64>(loc28, 0x8) = v7;
           __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          }
          tail11:;
          u64 v69 = At<u64>(loc28, 0x0);
          u64 v70 = At<u64>(loc28, 0x8);
          __atomic_add_fetch((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u32 v71 = self->mUnk38;
          u32 v72 = self->mUnk3C;
          u32 m59;
          if ((s32)v71 >= (s32)v72) {
           u64 v73 = At<u64>(loc0, 0x8);
           u32 t29 = (u32)(v72 << 1);
           u32 t30 = (u32)((v72 == 0x0u) ? 0x4u : t29);
           u64 t31 = (u64)(s32)t30;
           Fn_71004CBB40(v73, t31);
           u32 v74 = self->mUnk38;
           m59 = v74;
          } else {
           m59 = v71;
          }
          u64 v75 = self->mUnk40;
          u32 t32 = (u32)(m59 + 0x1u);
          self->mUnk38 = t32;
          u64 t33 = (u64)(v75 + ((u64)(s32)m59 << 4));
          At<u64>((void*)t33, 0x0) = v69;
          At<u64>((void*)t33, 0x8) = v70;
          __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u32 m63;
          u32 t39 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m63 = t39;
          if (!((s32)m63 > (s32)0x0u)) {
           u64 v76 = At<u64>((void*)v7, 0x0);
           u64 v77 = At<u64>((void*)v76, 0x8);
           ((void (*)(u64, u64))v77)(v7, JUNK_X(1));
          }
          u64 v78 = At<u64>(loc28, 0x8);
          u32 m65;
          u32 t43 = __atomic_sub_fetch((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m65 = t43;
          if ((s32)m65 <= (s32)0x0u) {
           u64 v79 = At<u64>(loc28, 0x8);
           u64 v80 = At<u64>((void*)v79, 0x0);
           u64 v81 = At<u64>((void*)v80, 0x8);
           ((void (*)(u64, u64))v81)(v79, JUNK_X(1));
          }
          u32 t46 = (u32)((u32)l2 + 0x1u);
          if (t46 != r9) {
           l2 = (u64)t46;
           continue;
          } else {
           break;
          }
         }
        }
       } else {
        if (m9 != 0x496AF922u) {
         goto tail2;
        }
        Fn_ReadIdGuid16D604((loc28 + 0x0), a1);
        u64 v82 = At<u64>(loc28, 0x0);
        u64 v83 = At<u64>(loc28, 0x8);
        self->mUnk00 = v82;
        self->mUnk08 = v83;
        u32 v84 = At<u32>(loc28, 0x10);
        self->mUnk10 = v84;
       }
      }
     } else {
      if (m9 == 0x333C0B4Bu) {
       u32 v85 = (u32)At<u8>(a1, 0x29);
       At<u8>(loc28, 0x0) = 0x0;
       u32 m73;
       if (v85 == 0) {
        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        u32 v86 = (u32)At<u8>(loc28, 0x0);
        m73 = v86;
       } else {
        u64 v87 = At<u64>(a1, 0x20);
        u64 v88 = At<u64>(a1, 0x8);
        u64 t47 = (u64)((u8*)v87) + v88;
        u32 v89 = (u32)At<u8>((void*)t47, 0x0);
        At<void*>(a1, 0x8) = (u8*)v88 + 0x1;
        u64 v90 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v90 + 0x1;
        m73 = v89;
       }
       u32 t48 = (u32)((m73 != 0x0u) ? 1 : 0);
       self->mUnkC8 = (u8)t48;
      } else {
       if (m9 == 0x379F1E28u) {
        u32 v91 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc28, 0x0) = 0x0;
        u32 m79;
        u32 m82;
        u32 m76;
        if (v91 == 0) {
         Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
         u32 v92 = At<u32>(loc28, 0x0);
         u32 v93 = At<u32>(a1, 0x38);
         if (!(v93 != 0)) {
          m79 = v92;
          goto tail12;
         }
         m76 = v92;
        } else {
         u64 v94 = At<u64>(a1, 0x20);
         u64 v95 = At<u64>(a1, 0x8);
         u64 t49 = (u64)((u8*)v94) + v95;
         u32 v96 = At<u32>((void*)t49, 0x0);
         At<void*>(a1, 0x8) = (u8*)v95 + 0x4;
         u64 v97 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v97 + 0x4;
         if (m17 == 0) {
          m79 = v96;
          goto tail12;
         }
         m76 = v96;
        }
        m82 = m76;
        goto tail13;
        tail12:;
        {
         u32 t50 = (u32)__builtin_bswap32(m79);
         m82 = t50;
        }
        tail13:;
        self->mUnkAC = m82;
       } else {
        if (m9 != 0x43E1E036u) {
         goto tail2;
        }
        u32 v98 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc28, 0x0) = 0x0;
        u32 m84;
        if (v98 == 0) {
         Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
         u32 v99 = (u32)At<u8>(loc28, 0x0);
         m84 = v99;
        } else {
         u64 v100 = At<u64>(a1, 0x20);
         u64 v101 = At<u64>(a1, 0x8);
         u64 t51 = (u64)((u8*)v100) + v101;
         u32 v102 = (u32)At<u8>((void*)t51, 0x0);
         At<void*>(a1, 0x8) = (u8*)v101 + 0x1;
         u64 v103 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v103 + 0x1;
         m84 = v102;
        }
        u32 t52 = (u32)((m84 != 0x0u) ? 1 : 0);
        self->mUnkC5 = (u8)t52;
       }
      }
     }
    }
   } else {
    if ((s32)m9 <= (s32)0xB7ABC593u) {
     if ((s32)m9 <= (s32)0xA61E4104u) {
      if (m9 == 0x914BA9D7u) {
       Fn_ReadIdGuid16D604((loc28 + 0x0), a1);
       u64 v104 = At<u64>(loc28, 0x0);
       u64 v105 = At<u64>(loc28, 0x8);
       u64 v106 = At<u64>(loc0, 0x0);
       At<u64>((void*)v106, 0x0) = v104;
       At<u64>((void*)v106, 0x8) = v105;
       u32 v107 = At<u32>(loc28, 0x10);
       At<u32>((void*)v106, 0x10) = v107;
      } else {
       if (m9 != 0xA27210FCu) {
        goto tail2;
       }
       u32 v108 = self->mUnk98;
       u64 v109 = At<u64>(loc0, 0x18);
       u32 r21 = Fn_71004CB930(v109, a1, a2, (u64)v108);
       if (!(r21 == 0)) {
        u64 l3 = 0x0;
        for (;;) {
         u32 v110 = (u32)At<u8>(a1, 0x29);
         At<u32>(loc28, 0x0) = 0x0;
         u32 m91;
         if (v110 == 0) {
          Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
          u32 v111 = At<u32>(loc28, 0x0);
          m91 = v111;
         } else {
          u64 v112 = At<u64>(a1, 0x20);
          u64 v113 = At<u64>(a1, 0x8);
          u64 t53 = (u64)((u8*)v112) + v113;
          u32 v114 = At<u32>((void*)t53, 0x0);
          At<void*>(a1, 0x8) = (u8*)v113 + 0x4;
          u64 v115 = At<u64>(a1, 0x30);
          At<void*>(a1, 0x30) = (u8*)v115 + 0x4;
          m91 = v114;
         }
         u32 v116 = At<u32>(a1, 0x38);
         if (v116 == 0) {
          u32 t54 = (u32)((u32)(m91) >> 24 | ((u32)(m91) >> 8 & 0xFF00) | ((u32)(m91) << 8 & 0xFF0000) | (u32)(m91) << 24);  // cold
          if (!(t54 != 0)) {  // cold
           goto tail16;  // cold
          }
          new ((loc28 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)t54, a2));
         } else {
          if (m91 == 0) {
           goto tail16;
          }
          new ((loc28 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m91, a2));
         }
         goto tail17;
         tail16:;
         {
          At<u64>(loc28, 0x0) = 0x0;
          At<u64>(loc28, 0x8) = v7;
          __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         }
         tail17:;
         u64 v117 = At<u64>(loc28, 0x0);
         u64 v118 = At<u64>(loc28, 0x8);
         __atomic_add_fetch((u32*)((u8*)v118 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u32 v119 = self->mUnk98;
         u32 v120 = self->mUnk9C;
         u32 m97;
         if ((s32)v119 >= (s32)v120) {
          u64 v121 = At<u64>(loc0, 0x18);
          u32 t63 = (u32)(v120 << 1);
          u32 t64 = (u32)((v120 == 0x0u) ? 0x4u : t63);
          u64 t65 = (u64)(s32)t64;
          Fn_71004CBB40(v121, t65);
          u32 v122 = self->mUnk98;
          m97 = v122;
         } else {
          m97 = v119;
         }
         u64 v123 = self->mUnkA0;
         u32 t66 = (u32)(m97 + 0x1u);
         self->mUnk98 = t66;
         u64 t67 = (u64)(v123 + ((u64)(s32)m97 << 4));
         At<u64>((void*)t67, 0x0) = v117;
         At<u64>((void*)t67, 0x8) = v118;
         __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u32 m101;
         u32 t73 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m101 = t73;
         if (!((s32)m101 > (s32)0x0u)) {
          u64 v124 = At<u64>((void*)v7, 0x0);
          u64 v125 = At<u64>((void*)v124, 0x8);
          ((void (*)(u64, u64))v125)(v7, JUNK_X(1));
         }
         u64 v126 = At<u64>(loc28, 0x8);
         u32 m103;
         u32 t77 = __atomic_sub_fetch((u32*)((u8*)v126 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m103 = t77;
         if ((s32)m103 <= (s32)0x0u) {
          u64 v127 = At<u64>(loc28, 0x8);
          u64 v128 = At<u64>((void*)v127, 0x0);
          u64 v129 = At<u64>((void*)v128, 0x8);
          ((void (*)(u64, u64))v129)(v127, JUNK_X(1));
         }
         u32 t80 = (u32)((u32)l3 + 0x1u);
         if (t80 != r21) {
          l3 = (u64)t80;
          continue;
         } else {
          break;
         }
        }
       }
      }
     } else {
      if (m9 == 0xA61E4105u) {
       u32 v130 = (u32)At<u8>(a1, 0x29);
       At<u8>(loc28, 0x0) = 0x0;
       u32 m110;
       if (v130 == 0) {
        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        u32 v131 = (u32)At<u8>(loc28, 0x0);
        m110 = v131;
       } else {
        u64 v132 = At<u64>(a1, 0x20);
        u64 v133 = At<u64>(a1, 0x8);
        u64 t81 = (u64)((u8*)v132) + v133;
        u32 v134 = (u32)At<u8>((void*)t81, 0x0);
        At<void*>(a1, 0x8) = (u8*)v133 + 0x1;
        u64 v135 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v135 + 0x1;
        m110 = v134;
       }
       u32 t82 = (u32)((m110 != 0x0u) ? 1 : 0);
       self->mUnkCA = (u8)t82;
      } else {
       if (m9 == 0xB25FB415u) {
        u32 v136 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc28, 0x0) = 0x0;
        u32 m116;
        u32 m119;
        u32 m113;
        if (v136 == 0) {
         Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
         u32 v137 = At<u32>(loc28, 0x0);
         u32 v138 = At<u32>(a1, 0x38);
         if (!(v138 != 0)) {
          m116 = v137;
          goto tail18;
         }
         m113 = v137;
        } else {
         u64 v139 = At<u64>(a1, 0x20);
         u64 v140 = At<u64>(a1, 0x8);
         u64 t83 = (u64)((u8*)v139) + v140;
         u32 v141 = At<u32>((void*)t83, 0x0);
         At<void*>(a1, 0x8) = (u8*)v140 + 0x4;
         u64 v142 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v142 + 0x4;
         if (m17 == 0) {
          m116 = v141;
          goto tail18;
         }
         m113 = v141;
        }
        m119 = m113;
        goto tail19;
        tail18:;
        {
         u32 t84 = (u32)__builtin_bswap32(m116);
         m119 = t84;
        }
        tail19:;
        self->mUnkC0 = m119;
       } else {
        if (m9 != 0xB269FDD9u) {
         goto tail2;
        }
        u32 v143 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc28, 0x0) = 0x0;
        u32 m125;
        u32 m128;
        u32 m122;
        if (v143 == 0) {
         Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
         u32 v144 = At<u32>(loc28, 0x0);
         u32 v145 = At<u32>(a1, 0x38);
         if (!(v145 != 0)) {
          m125 = v144;
          goto tail20;
         }
         m122 = v144;
        } else {
         u64 v146 = At<u64>(a1, 0x20);
         u64 v147 = At<u64>(a1, 0x8);
         u64 t85 = (u64)((u8*)v146) + v147;
         u32 v148 = At<u32>((void*)t85, 0x0);
         At<void*>(a1, 0x8) = (u8*)v147 + 0x4;
         u64 v149 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v149 + 0x4;
         if (m17 == 0) {
          m125 = v148;
          goto tail20;
         }
         m122 = v148;
        }
        m128 = m122;
        goto tail21;
        tail20:;
        {
         u32 t86 = (u32)__builtin_bswap32(m125);
         m128 = t86;
        }
        tail21:;
        self->mUnkA8 = m128;
       }
      }
     }
    } else {
     if ((s32)m9 > (s32)0xC0747A49u) {
      if (m9 == 0xC0747A4Au) {
       u32 v150 = self->mUnk58;
       u64 v151 = At<u64>(loc0, 0x10);
       u32 r31 = Fn_71004CB930(v151, a1, a2, (u64)v150);
       if (!(r31 == 0)) {
        u64 l4 = 0x0;
        for (;;) {
         u32 v152 = (u32)At<u8>(a1, 0x29);
         At<u32>(loc28, 0x0) = 0x0;
         u32 m135;
         if (v152 == 0) {
          Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
          u32 v153 = At<u32>(loc28, 0x0);
          m135 = v153;
         } else {
          u64 v154 = At<u64>(a1, 0x20);
          u64 v155 = At<u64>(a1, 0x8);
          u64 t87 = (u64)((u8*)v154) + v155;
          u32 v156 = At<u32>((void*)t87, 0x0);
          At<void*>(a1, 0x8) = (u8*)v155 + 0x4;
          u64 v157 = At<u64>(a1, 0x30);
          At<void*>(a1, 0x30) = (u8*)v157 + 0x4;
          m135 = v156;
         }
         u32 v158 = At<u32>(a1, 0x38);
         if (v158 == 0) {
          u32 t88 = (u32)((u32)(m135) >> 24 | ((u32)(m135) >> 8 & 0xFF00) | ((u32)(m135) << 8 & 0xFF0000) | (u32)(m135) << 24);  // cold
          if (!(t88 != 0)) {  // cold
           goto tail23;  // cold
          }
          new ((loc28 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)t88, a2));
         } else {
          if (m135 == 0) {
           goto tail23;
          }
          new ((loc28 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m135, a2));
         }
         goto tail24;
         tail23:;
         {
          At<u64>(loc28, 0x0) = 0x0;
          At<u64>(loc28, 0x8) = v7;
          __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         }
         tail24:;
         u64 v159 = At<u64>(loc28, 0x0);
         u64 v160 = At<u64>(loc28, 0x8);
         __atomic_add_fetch((u32*)((u8*)v160 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u32 v161 = self->mUnk58;
         u32 v162 = self->mUnk5C;
         u32 m141;
         if ((s32)v161 >= (s32)v162) {
          u64 v163 = At<u64>(loc0, 0x10);
          u32 t97 = (u32)(v162 << 1);
          u32 t98 = (u32)((v162 == 0x0u) ? 0x4u : t97);
          u64 t99 = (u64)(s32)t98;
          Fn_71004CBB40(v163, t99);
          u32 v164 = self->mUnk58;
          m141 = v164;
         } else {
          m141 = v161;
         }
         u64 v165 = self->mUnk60;
         u32 t100 = (u32)(m141 + 0x1u);
         self->mUnk58 = t100;
         u64 t101 = (u64)(v165 + ((u64)(s32)m141 << 4));
         At<u64>((void*)t101, 0x0) = v159;
         At<u64>((void*)t101, 0x8) = v160;
         __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u32 m145;
         u32 t107 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m145 = t107;
         if (!((s32)m145 > (s32)0x0u)) {
          u64 v166 = At<u64>((void*)v7, 0x0);
          u64 v167 = At<u64>((void*)v166, 0x8);
          ((void (*)(u64, u64))v167)(v7, JUNK_X(1));
         }
         u64 v168 = At<u64>(loc28, 0x8);
         u32 m147;
         u32 t111 = __atomic_sub_fetch((u32*)((u8*)v168 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m147 = t111;
         if ((s32)m147 <= (s32)0x0u) {
          u64 v169 = At<u64>(loc28, 0x8);
          u64 v170 = At<u64>((void*)v169, 0x0);
          u64 v171 = At<u64>((void*)v170, 0x8);
          ((void (*)(u64, u64))v171)(v169, JUNK_X(1));
         }
         u32 t114 = (u32)((u32)l4 + 0x1u);
         if (t114 != r31) {
          l4 = (u64)t114;
          continue;
         } else {
          break;
         }
        }
       }
      } else {
       if (m9 == 0xC3ADC92Eu) {
        u32 v172 = self->mUnk78;
        u64 v173 = At<u64>(loc0, 0x20);
        u32 r38 = Fn_7100536220(v173, a1, a2, (u64)v172);
        if (!(r38 == 0)) {
         u64 l5 = 0x0;
         for (;;) {
          u32 v174 = (u32)At<u8>(a1, 0x29);
          At<u32>(loc28, 0x0) = 0x0;
          u32 m152;
          if (v174 == 0) {
           Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
           u32 v175 = At<u32>(loc28, 0x0);
           m152 = v175;
          } else {
           u64 v176 = At<u64>(a1, 0x20);
           u64 v177 = At<u64>(a1, 0x8);
           u64 t115 = (u64)((u8*)v176) + v177;
           u32 v178 = At<u32>((void*)t115, 0x0);
           At<void*>(a1, 0x8) = (u8*)v177 + 0x4;
           u64 v179 = At<u64>(a1, 0x30);
           At<void*>(a1, 0x30) = (u8*)v179 + 0x4;
           m152 = v178;
          }
          u32 v180 = At<u32>(a1, 0x38);
          if (v180 == 0) {
           u32 t116 = (u32)((u32)(m152) >> 24 | ((u32)(m152) >> 8 & 0xFF00) | ((u32)(m152) << 8 & 0xFF0000) | (u32)(m152) << 24);  // cold
           if (!(t116 != 0)) {  // cold
            goto tail25;  // cold
           }
           new ((loc28 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)t116, a2));
          } else {
           if (m152 == 0) {
            goto tail25;
           }
           new ((loc28 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m152, a2));
          }
          goto tail26;
          tail25:;
          {
           At<u64>(loc28, 0x0) = 0x0;
           At<u64>(loc28, 0x8) = v7;
           __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          }
          tail26:;
          u64 v181 = At<u64>(loc28, 0x0);
          u64 v182 = At<u64>(loc28, 0x8);
          __atomic_add_fetch((u32*)((u8*)v182 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u32 v183 = self->mUnk78;
          u32 v184 = self->mUnk7C;
          u32 m158;
          if ((s32)v183 >= (s32)v184) {
           u64 v185 = At<u64>(loc0, 0x20);
           u32 t125 = (u32)(v184 << 1);
           u32 t126 = (u32)((v184 == 0x0u) ? 0x4u : t125);
           u64 t127 = (u64)(s32)t126;
           Fn_ReserveArenaShared53643C(v185, t127);
           u32 v186 = self->mUnk78;
           m158 = v186;
          } else {
           m158 = v183;
          }
          u64 v187 = self->mUnk80;
          u32 t128 = (u32)(m158 + 0x1u);
          self->mUnk78 = t128;
          u64 t129 = (u64)(v187 + ((u64)(s32)m158 << 4));
          At<u64>((void*)t129, 0x0) = v181;
          At<u64>((void*)t129, 0x8) = v182;
          __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u32 m162;
          u32 t135 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m162 = t135;
          if (!((s32)m162 > (s32)0x0u)) {
           u64 v188 = At<u64>((void*)v7, 0x0);
           u64 v189 = At<u64>((void*)v188, 0x8);
           ((void (*)(u64, u64))v189)(v7, JUNK_X(1));
          }
          u64 v190 = At<u64>(loc28, 0x8);
          u32 m164;
          u32 t139 = __atomic_sub_fetch((u32*)((u8*)v190 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m164 = t139;
          if ((s32)m164 <= (s32)0x0u) {
           u64 v191 = At<u64>(loc28, 0x8);
           u64 v192 = At<u64>((void*)v191, 0x0);
           u64 v193 = At<u64>((void*)v192, 0x8);
           ((void (*)(u64, u64))v193)(v191, JUNK_X(1));
          }
          u32 t142 = (u32)((u32)l5 + 0x1u);
          if (t142 != r38) {
           l5 = (u64)t142;
           continue;
          } else {
           break;
          }
         }
        }
       } else {
        if (m9 != 0xC3B2997Cu) {
         goto tail2;
        }
        u32 v194 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc28, 0x0) = 0x0;
        u32 m170;
        if (v194 == 0) {
         Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
         u32 v195 = (u32)At<u8>(loc28, 0x0);
         m170 = v195;
        } else {
         u64 v196 = At<u64>(a1, 0x20);
         u64 v197 = At<u64>(a1, 0x8);
         u64 t143 = (u64)((u8*)v196) + v197;
         u32 v198 = (u32)At<u8>((void*)t143, 0x0);
         At<void*>(a1, 0x8) = (u8*)v197 + 0x1;
         u64 v199 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v199 + 0x1;
         m170 = v198;
        }
        u32 t144 = (u32)((m170 != 0x0u) ? 1 : 0);
        self->mUnkCB = (u8)t144;
       }
      }
     } else {
      if (m9 == 0xB7ABC594u) {
       u32 v200 = (u32)At<u8>(a1, 0x29);
       At<u8>(loc28, 0x0) = 0x0;
       u32 m174;
       if (v200 == 0) {
        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        u32 v201 = (u32)At<u8>(loc28, 0x0);
        m174 = v201;
       } else {
        u64 v202 = At<u64>(a1, 0x20);
        u64 v203 = At<u64>(a1, 0x8);
        u64 t145 = (u64)((u8*)v202) + v203;
        u32 v204 = (u32)At<u8>((void*)t145, 0x0);
        At<void*>(a1, 0x8) = (u8*)v203 + 0x1;
        u64 v205 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v205 + 0x1;
        m174 = v204;
       }
       u32 t146 = (u32)((m174 != 0x0u) ? 1 : 0);
       self->mUnkC4 = (u8)t146;
      } else {
       if (m9 == 0xBE10CE1Du) {
        u32 v206 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc28, 0x0) = 0x0;
        u32 m180;
        u32 m183;
        u32 m177;
        if (v206 == 0) {
         Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
         u32 v207 = At<u32>(loc28, 0x0);
         u32 v208 = At<u32>(a1, 0x38);
         if (!(v208 != 0)) {
          m180 = v207;
          goto tail27;
         }
         m177 = v207;
        } else {
         u64 v209 = At<u64>(a1, 0x20);
         u64 v210 = At<u64>(a1, 0x8);
         u64 t147 = (u64)((u8*)v209) + v210;
         u32 v211 = At<u32>((void*)t147, 0x0);
         At<void*>(a1, 0x8) = (u8*)v210 + 0x4;
         u64 v212 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v212 + 0x4;
         if (m17 == 0) {
          m180 = v211;
          goto tail27;
         }
         m177 = v211;
        }
        m183 = m177;
        goto tail28;
        tail27:;
        {
         u32 t148 = (u32)__builtin_bswap32(m180);
         m183 = t148;
        }
        tail28:;
        self->mUnkBC = m183;
       } else {
        if (m9 != 0xBEF2EE1Du) {
         goto tail2;
        }
        u32 v213 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc28, 0x0) = 0x0;
        u32 m189;
        u32 m192;
        u32 m186;
        if (v213 == 0) {
         Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
         u32 v214 = At<u32>(loc28, 0x0);
         u32 v215 = At<u32>(a1, 0x38);
         if (!(v215 != 0)) {
          m189 = v214;
          goto tail29;
         }
         m186 = v214;
        } else {
         u64 v216 = At<u64>(a1, 0x20);
         u64 v217 = At<u64>(a1, 0x8);
         u64 t149 = (u64)((u8*)v216) + v217;
         u32 v218 = At<u32>((void*)t149, 0x0);
         At<void*>(a1, 0x8) = (u8*)v217 + 0x4;
         u64 v219 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v219 + 0x4;
         if (m17 == 0) {
          m189 = v218;
          goto tail29;
         }
         m186 = v218;
        }
        m192 = m186;
        goto tail30;
        tail29:;
        {
         u32 t150 = (u32)__builtin_bswap32(m189);
         m192 = t150;
        }
        tail30:;
        self->mUnkB8 = m192;
       }
      }
     }
    }
   }
   goto tail31;
   tail2:;
   {
    u64 v220 = At<u64>(a1, 0x8);
    u64 m210;
    if (m18 == 0) {
     m210 = v220;
     goto tail32;
    }
    {
     u64 v221 = At<u64>(a1, 0x10);
     u64 l6 = (u64)m18;
     u64 l7 = v220;
     for (;;) {
      u64 t151 = (u64)(v221 - l7);
      u64 t152 = (u64)((l6 < t151) ? l6 : t151);
      if (t152 == 0) {
       u64 v222 = At<u64>(a1, 0x0);
       u64 v223 = At<u64>((void*)v222, 0x20);
       u32 r49 = ((u32 (*)(void*, u64))v223)(a1, l6);
       if (((r49 >> 0) & 1) != 0) {
        m210 = l7;
        goto tail32;
       } else {
        break;
       }
      } else {
       u64 t153 = (u64)(t152 + l7);
       u64 t154 = (u64)(l6 - t152);
       if (l6 != t152) {
        u64 nl6 = t154;
        u64 nl7 = t153;
        l6 = nl6;
        l7 = nl7;
        continue;
       } else {
        m210 = t153;
        goto tail32;
       }
      }
     }
     goto tail33;
    }
    tail32:;
    {
     u64 v224 = At<u64>(a1, 0x30);
     At<u64>(a1, 0x8) = m210;
     u64 t155 = (u64)(v224 + (u64)m18);
     At<u64>(a1, 0x30) = t155;
    }
    tail33:;
   }
   tail31:;
   u32 t156 = (u32)((u32)l1 + 0x1u);
   if (t156 != t2) {
    l1 = (u64)t156;
    continue;
   } else {
    break;
   }
  }
 }
}
