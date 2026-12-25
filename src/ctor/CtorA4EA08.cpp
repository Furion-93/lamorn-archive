// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
 u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_71005BA474(u64, void*, u64) __asm__("Fn_71005BA474");
void Fn_7100617148(void*, u64, u64) __asm__("Fn_7100617148");
Pair2 Fn_7100905CE0(void*, void*, u64, u32) __asm__("Fn_7100905CE0");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReadByteFlags(void*, void*) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadPropsCA3F7C(u64, void*, u64) __asm__("_Z15ReadPropsCA3F7CP11PropsCA3F7CR12CInputStream");
Pair2 Fn_ReadPropsCA403C(u64, void*, u64) __asm__("_Z15ReadPropsCA403CP11PropsCA403CR12CInputStream");

struct ObjA4EA08 {
 u64 mUnk00;  // 0x00
 u64 mUnk08;  // 0x08
 u64 mUnk10;  // 0x10
 u64 mUnk18;  // 0x18
 u64 mUnk20;  // 0x20
 u64 mUnk28;  // 0x28
 u64 mUnk30;  // 0x30
 u64 mUnk38;  // 0x38
 u64 mUnk40;  // 0x40
 u64 mUnk48;  // 0x48
 u8 mPad50[0x168];
 u32 mUnk1B8;  // 0x1B8
 u8 mPad1BC[0x9C];
 u32 mUnk258;  // 0x258
 u8 mPad25C[0x4];
 u64 mUnk260;  // 0x260
 u8 mPad268[0x10];
 u32 mUnk278;  // 0x278
 u8 mPad27C[0x4];
 u64 mUnk280;  // 0x280
};

void Fn_7100A4EA08(ObjA4EA08* self, u8* a1, u64 a2) __asm__("Fn_7100A4EA08");

// 0x7100A4EA08
void Fn_7100A4EA08(ObjA4EA08* self, u8* a1, u64 a2) {
 alignas(8) u8 loc8[0xD8];
 alignas(16) u8 locE0[0x80];
 u32 v0 = (u32)At<u8>(a1, 0x29);
 At<u16>(locE0, 0x0) = 0x0;
 u32 m16;
 u64 m8;
 if (v0 == 0) {
  u64 r0 = Fn_CInputStream_Read(a1, (locE0 + 0x0), 0x2, 0x0);  // cold
  u32 v1 = (u32)At<u16>(locE0, 0x0);  // cold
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
 u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
 u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
 u64 m500;
 if (t2 == 0) {
  m500 = m8;
 } else {
  At<void*>(loc8, 0xC8) = (u8*)self + 0x288;
  At<void*>(loc8, 0xD0) = (u8*)self + 0x290;
  At<void*>(loc8, 0xB8) = (u8*)self + 0x220;
  At<void*>(loc8, 0xC0) = (u8*)self + 0x234;
  At<void*>(loc8, 0xA8) = (u8*)self + 0x1F8;
  At<void*>(loc8, 0xB0) = (u8*)self + 0x20C;
  At<void*>(loc8, 0x98) = (u8*)self + 0x1D0;
  At<void*>(loc8, 0xA0) = (u8*)self + 0x1E4;
  At<void*>(loc8, 0x88) = (u8*)self + 0x1A4;
  At<void*>(loc8, 0x90) = (u8*)self + 0x1BC;
  At<void*>(loc8, 0x80) = (u8*)self + 0x190;
  At<void*>(loc8, 0x70) = (u8*)self + 0x168;
  At<void*>(loc8, 0x78) = (u8*)self + 0x17C;
  At<void*>(loc8, 0x60) = (u8*)self + 0x140;
  At<void*>(loc8, 0x68) = (u8*)self + 0x154;
  At<void*>(loc8, 0x50) = (u8*)self + 0x118;
  At<void*>(loc8, 0x58) = (u8*)self + 0x12C;
  At<void*>(loc8, 0x40) = (u8*)self + 0xF0;
  At<void*>(loc8, 0x48) = (u8*)self + 0x104;
  At<void*>(loc8, 0x30) = (u8*)self + 0xC8;
  At<void*>(loc8, 0x38) = (u8*)self + 0xDC;
  At<void*>(loc8, 0x20) = (u8*)self + 0xA0;
  At<void*>(loc8, 0x28) = (u8*)self + 0xB4;
  At<void*>(loc8, 0x10) = (u8*)self + 0x78;
  At<void*>(loc8, 0x18) = (u8*)self + 0x8C;
  At<void*>(loc8, 0x0) = (u8*)self + 0x50;
  At<void*>(loc8, 0x8) = (u8*)self + 0x64;
  u64 m484;
  u64 l0 = m8;
  u64 l1 = 0x0;
  for (;;) {
   u32 v7 = (u32)At<u8>(a1, 0x29);
   At<u32>(locE0, 0x0) = 0x0;
   u32 m24;
   u64 m22;
   if (v7 == 0) {
    u64 r1 = Fn_CInputStream_Read(a1, (locE0 + 0x0), 0x4, 0x0);
    u32 v8 = At<u32>(locE0, 0x0);
    m24 = v8;
    m22 = r1;
   } else {
    u64 v9 = At<u64>(a1, 0x20);
    u64 v10 = At<u64>(a1, 0x8);
    u64 t3 = (u64)((u8*)v9) + v10;
    u32 v11 = At<u32>((void*)t3, 0x0);
    At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
    u64 v12 = At<u64>(a1, 0x30);
    At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
    m24 = v11;
    m22 = l0;
   }
   u32 v13 = At<u32>(a1, 0x38);
   u32 m27;
   if (v13 == 0) {
    u32 t4 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
    m27 = t4;  // cold
   } else {
    m27 = m24;
   }
   u32 v14 = (u32)At<u8>(a1, 0x29);
   At<u16>(locE0, 0x0) = 0x0;
   u32 m44;
   u32 m53;
   u64 m41;
   u64 m50;
   u32 m35;
   u64 m32;
   if (v14 == 0) {
    u64 r2 = Fn_CInputStream_Read(a1, (locE0 + 0x0), 0x2, 0x0);
    u32 v15 = (u32)At<u16>(locE0, 0x0);
    u32 v16 = At<u32>(a1, 0x38);
    if (!(v16 != 0)) {
     m44 = v15;
     m41 = r2;
     goto tail0;
    }
    m35 = v15;
    m32 = r2;
   } else {
    u64 v17 = At<u64>(a1, 0x20);
    u64 v18 = At<u64>(a1, 0x8);
    u64 t5 = (u64)((u8*)v17) + v18;
    u32 v19 = (u32)At<u16>((void*)t5, 0x0);
    At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
    u64 v20 = At<u64>(a1, 0x30);
    At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
    if (v13 == 0) {
     m44 = v19;
     m41 = m22;
     goto tail0;
    }
    m35 = v19;
    m32 = m22;
   }
   m53 = m35;
   m50 = m32;
   goto tail1;
   tail0:;
   {
    u32 t6 = (u32)(u32)(((m44 >> 8) & 0x00FF00FF) | ((m44 & 0x00FF00FF) << 8));
    m53 = t6;
    m50 = m41;
   }
   tail1:;
   u64 m473;
   u64 m436;
   if ((s32)m27 <= (s32)0x12036752u) {
    u64 m230;
    if ((s32)m27 <= (s32)0xD9A14926u) {
     u64 m131;
     if ((s32)m27 > (s32)0xC00EFAE3u) {
      u64 m86;
      if ((s32)m27 > (s32)0xCBACD669u) {
       u64 m61;
       u64 m62;
       u64 m63;
       u64 m59;
       u64 m68;
       if (m27 == 0xCBACD66Au) {
        u64 r3 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
        u64 v21 = At<u64>(locE0, 0x0);
        u64 v22 = At<u64>(locE0, 0x8);
        u64 v23 = At<u64>(loc8, 0x20);
        m61 = v23;
        m62 = v21;
        m63 = v22;
        m59 = r3;
        goto tail6;
       } else {
        if (m27 != 0xD4CECC8Du) {
         goto tail2;
        } else {
         u64 r4 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
         u64 v24 = At<u64>(locE0, 0x0);
         u64 v25 = At<u64>(locE0, 0x8);
         u64 v26 = At<u64>(loc8, 0x60);
         m61 = v26;
         m62 = v24;
         m63 = v25;
         m59 = r4;
         goto tail6;
        }
       }
       tail6:;
       {
        At<u64>((void*)m61, 0x0) = m62;
        At<u64>((void*)m61, 0x8) = m63;
        u32 v27 = At<u32>(locE0, 0x10);
        At<u32>((void*)m61, 0x10) = v27;
        m68 = m59;
       }
       m86 = m68;
      } else {
       u64 m77;
       if (m27 == 0xC00EFAE4u) {
        u64 v28 = At<u64>(loc8, 0xD0);
        u64 r5 = Fn_71005BA474(v28, a1, a2);
        m77 = r5;
       } else {
        if (m27 != 0xC59E9EC3u) {
         goto tail2;
        }
        u64 r6 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
        u64 v29 = At<u64>(locE0, 0x0);
        u64 v30 = At<u64>(locE0, 0x8);
        u64 v31 = At<u64>(loc8, 0x0);
        At<u64>((void*)v31, 0x0) = v29;
        At<u64>((void*)v31, 0x8) = v30;
        u32 v32 = At<u32>(locE0, 0x10);
        At<u32>((void*)v31, 0x10) = v32;
        m77 = r6;
       }
       m86 = m77;
      }
      m131 = m86;
     } else {
      u64 m122;
      if ((s32)m27 > (s32)0xAE490247u) {
       u64 m95;
       if (m27 == 0xAE490248u) {
        u64 r7 = Fn_7100144F8C((locE0 + 0x0), a1);
        u64 v33 = At<u64>(locE0, 0x0);
        u64 v34 = At<u64>(locE0, 0x8);
        self->mUnk00 = v33;
        self->mUnk08 = v34;
        m95 = r7;
       } else {
        if (m27 != 0xBF1A9CCDu) {
         goto tail2;
        }
        u64 r8 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
        u64 v35 = At<u64>(locE0, 0x0);
        u64 v36 = At<u64>(locE0, 0x8);
        u64 v37 = At<u64>(loc8, 0x88);
        At<u64>((void*)v37, 0x0) = v35;
        At<u64>((void*)v37, 0x8) = v36;
        u32 v38 = At<u32>(locE0, 0x10);
        At<u32>((void*)v37, 0x10) = v38;
        m95 = r8;
       }
       m122 = m95;
      } else {
       u64 m106;
       u64 m107;
       u64 m108;
       u64 m104;
       u64 m113;
       if (m27 == 0x80FA3816u) {
        u64 r9 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
        u64 v39 = At<u64>(locE0, 0x0);
        u64 v40 = At<u64>(locE0, 0x8);
        u64 v41 = At<u64>(loc8, 0x48);
        m106 = v41;
        m107 = v39;
        m108 = v40;
        m104 = r9;
        goto tail9;
       } else {
        if (m27 != 0x976073B1u) {
         goto tail2;
        } else {
         u64 r10 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
         u64 v42 = At<u64>(locE0, 0x0);
         u64 v43 = At<u64>(locE0, 0x8);
         u64 v44 = At<u64>(loc8, 0xA0);
         m106 = v44;
         m107 = v42;
         m108 = v43;
         m104 = r10;
         goto tail9;
        }
       }
       tail9:;
       {
        At<u64>((void*)m106, 0x0) = m107;
        At<u64>((void*)m106, 0x8) = m108;
        u32 v45 = At<u32>(locE0, 0x10);
        At<u32>((void*)m106, 0x10) = v45;
        m113 = m104;
       }
       m122 = m113;
      }
      m131 = m122;
     }
     m230 = m131;
    } else {
     u64 m221;
     if ((s32)m27 <= (s32)0xFF40380Fu) {
      u64 m176;
      if ((s32)m27 > (s32)0xEDA6AA37u) {
       u64 m142;
       u64 m143;
       u64 m144;
       u64 m140;
       u64 m149;
       if (m27 == 0xEDA6AA38u) {
        u64 r11 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
        u64 v46 = At<u64>(locE0, 0x0);
        u64 v47 = At<u64>(locE0, 0x8);
        u64 v48 = At<u64>(loc8, 0x30);
        m142 = v48;
        m143 = v46;
        m144 = v47;
        m140 = r11;
        goto tail13;
       } else {
        if (m27 != 0xF9C06506u) {
         goto tail2;
        } else {
         u64 r12 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
         u64 v49 = At<u64>(locE0, 0x0);
         u64 v50 = At<u64>(locE0, 0x8);
         u64 v51 = At<u64>(loc8, 0x70);
         m142 = v51;
         m143 = v49;
         m144 = v50;
         m140 = r12;
         goto tail13;
        }
       }
       tail13:;
       {
        At<u64>((void*)m142, 0x0) = m143;
        At<u64>((void*)m142, 0x8) = m144;
        u32 v52 = At<u32>(locE0, 0x10);
        At<u32>((void*)m142, 0x10) = v52;
        m149 = m140;
       }
       m176 = m149;
      } else {
       u64 m160;
       u64 m161;
       u64 m162;
       u64 m158;
       u64 m167;
       if (m27 == 0xD9A14927u) {
        u64 r13 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
        u64 v53 = At<u64>(locE0, 0x0);
        u64 v54 = At<u64>(locE0, 0x8);
        u64 v55 = At<u64>(loc8, 0x58);
        m160 = v55;
        m161 = v53;
        m162 = v54;
        m158 = r13;
        goto tail15;
       } else {
        if (m27 != 0xE498EE90u) {
         goto tail2;
        } else {
         u64 r14 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
         u64 v56 = At<u64>(locE0, 0x0);
         u64 v57 = At<u64>(locE0, 0x8);
         u64 v58 = At<u64>(loc8, 0x18);
         m160 = v58;
         m161 = v56;
         m162 = v57;
         m158 = r14;
         goto tail15;
        }
       }
       tail15:;
       {
        At<u64>((void*)m160, 0x0) = m161;
        At<u64>((void*)m160, 0x8) = m162;
        u32 v59 = At<u32>(locE0, 0x10);
        At<u32>((void*)m160, 0x10) = v59;
        m167 = m158;
       }
       m176 = m167;
      }
      m221 = m176;
     } else {
      u64 m212;
      if ((s32)m27 <= (s32)0xB5BF24Bu) {
       u64 m185;
       if (m27 == 0xFF403810u) {
        u64 v60 = At<u64>(loc8, 0xC8);
        u64 r15 = Fn_ReadPropsCA3F7C(v60, a1, a2);
        m185 = r15;
       } else {
        if (m27 != 0x506FAEDu) {
         goto tail2;
        }
        u64 r16 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
        u64 v61 = At<u64>(locE0, 0x0);
        u64 v62 = At<u64>(locE0, 0x8);
        u64 v63 = At<u64>(loc8, 0x38);
        At<u64>((void*)v63, 0x0) = v61;
        At<u64>((void*)v63, 0x8) = v62;
        u32 v64 = At<u32>(locE0, 0x10);
        At<u32>((void*)v63, 0x10) = v64;
        m185 = r16;
       }
       m212 = m185;
      } else {
       u64 m196;
       u64 m197;
       u64 m198;
       u64 m194;
       u64 m203;
       if (m27 == 0xB5BF24Cu) {
        u64 r17 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
        u64 v65 = At<u64>(locE0, 0x0);
        u64 v66 = At<u64>(locE0, 0x8);
        u64 v67 = At<u64>(loc8, 0x50);
        m196 = v67;
        m197 = v65;
        m198 = v66;
        m194 = r17;
        goto tail18;
       } else {
        if (m27 == 0xE85AEFEu) {
         u64 r18 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
         u64 v68 = At<u64>(locE0, 0x0);
         u64 v69 = At<u64>(locE0, 0x8);
         u64 v70 = At<u64>(loc8, 0xB0);
         m196 = v70;
         m197 = v68;
         m198 = v69;
         m194 = r18;
         goto tail18;
        } else {
         if (m27 != 0xFA38843u) {
          goto tail2;
         } else {
          u64 r19 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
          u64 v71 = At<u64>(locE0, 0x0);
          u64 v72 = At<u64>(locE0, 0x8);
          u64 v73 = At<u64>(loc8, 0x28);
          m196 = v73;
          m197 = v71;
          m198 = v72;
          m194 = r19;
          goto tail18;
         }
        }
       }
       tail18:;
       {
        At<u64>((void*)m196, 0x0) = m197;
        At<u64>((void*)m196, 0x8) = m198;
        u32 v74 = At<u32>(locE0, 0x10);
        At<u32>((void*)m196, 0x10) = v74;
        m203 = m194;
       }
       m212 = m203;
      }
      m221 = m212;
     }
     m230 = m221;
    }
    m436 = m230;
   } else {
    u64 m426;
    if ((s32)m27 > (s32)0x33F393CBu) {
     u64 m318;
     if ((s32)m27 <= (s32)0x610ABBD4u) {
      u64 m257;
      if ((s32)m27 > (s32)0x55687E2Au) {
       u64 m239;
       if (m27 == 0x55687E2Bu) {
        u64 r20 = Fn_7100144F8C((locE0 + 0x0), a1);
        u64 v75 = At<u64>(locE0, 0x0);
        u64 v76 = At<u64>(locE0, 0x8);
        self->mUnk10 = v75;
        self->mUnk18 = v76;
        m239 = r20;
       } else {
        if (m27 != 0x5FE4092Eu) {
         goto tail2;
        }
        u64 r21 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
        u64 v77 = At<u64>(locE0, 0x0);
        u64 v78 = At<u64>(locE0, 0x8);
        u64 v79 = At<u64>(loc8, 0x90);
        At<u64>((void*)v79, 0x0) = v77;
        At<u64>((void*)v79, 0x8) = v78;
        u32 v80 = At<u32>(locE0, 0x10);
        At<u32>((void*)v79, 0x10) = v80;
        m239 = r21;
       }
       m257 = m239;
      } else {
       u64 m248;
       if (m27 == 0x33F393CCu) {
        u64 r22 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
        u64 v81 = At<u64>(locE0, 0x0);
        u64 v82 = At<u64>(locE0, 0x8);
        u64 v83 = At<u64>(loc8, 0x78);
        At<u64>((void*)v83, 0x0) = v81;
        At<u64>((void*)v83, 0x8) = v82;
        u32 v84 = At<u32>(locE0, 0x10);
        At<u32>((void*)v83, 0x10) = v84;
        m248 = r22;
       } else {
        if (m27 != 0x416F8CE6u) {
         goto tail2;
        }
        u64 r23 = Fn_7100144F8C((locE0 + 0x0), a1);
        u64 v85 = At<u64>(locE0, 0x0);
        u64 v86 = At<u64>(locE0, 0x8);
        self->mUnk20 = v85;
        self->mUnk28 = v86;
        m248 = r23;
       }
       m257 = m248;
      }
      m318 = m257;
     } else {
      u64 m308;
      if ((s32)m27 <= (s32)0x778A96D2u) {
       u64 m280;
       if (m27 == 0x610ABBD5u) {
        u32 v87 = self->mUnk278;
        Pair2 p24 = Fn_7100905CE0((u8*)self + 0x268, a1, a2, (u64)v87);
        u64 r24 = p24.x;
        u64 y24 = p24.y;
        u64 m273;
        if ((u32)r24 == 0) {
         m273 = r24;
        } else {
         u64 m266;
         u64 l2 = y24;
         u64 l3 = 0x0;
         u64 l4 = (u64)(u32)r24;
         for (;;) {
          Fn_7100617148((u8*)self + 0x268, l2, l3);
          u64 v88 = self->mUnk280;
          u64 v89 = (u64)(s32)self->mUnk278;
          u64 t7 = (u64)(v88 + (u64)(s64)(s32)(u32)v89 * (u64)(s64)(s32)0x24u);
          u64 t8 = (u64)(t7 - 0x24ull);
          Pair2 p26 = Fn_ReadPropsCA403C(t8, a1, a2);
          u64 r26 = p26.x;
          u64 y26 = p26.y;
          u32 t9 = (u32)((u32)l4 - 0x1u);
          if ((u32)l4 != 0x1u) {
           u64 nl2 = y26;
           u64 nl4 = (u64)t9;
           l2 = nl2;
           l4 = nl4;
           continue;
          } else {
           m266 = r26;
           break;
          }
         }
         m273 = m266;
        }
        m280 = m273;
       } else {
        if (m27 != 0x68E29945u) {
         goto tail2;
        }
        u64 r27 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
        u64 v90 = At<u64>(locE0, 0x0);
        u64 v91 = At<u64>(locE0, 0x8);
        u64 v92 = At<u64>(loc8, 0xB8);
        At<u64>((void*)v92, 0x0) = v90;
        At<u64>((void*)v92, 0x8) = v91;
        u32 v93 = At<u32>(locE0, 0x10);
        At<u32>((void*)v92, 0x10) = v93;
        m280 = r27;
       }
       m308 = m280;
      } else {
       u64 m292;
       u64 m293;
       u64 m294;
       u64 m290;
       u64 m299;
       if (m27 == 0x778A96D3u) {
        u64 r28 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
        u64 v94 = At<u64>(locE0, 0x0);
        u64 v95 = At<u64>(locE0, 0x8);
        u64 v96 = At<u64>(loc8, 0x40);
        m292 = v96;
        m293 = v94;
        m294 = v95;
        m290 = r28;
        goto tail25;
       } else {
        if (m27 == 0x7F13B1A8u) {
         u64 r29 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
         u64 v97 = At<u64>(locE0, 0x0);
         u64 v98 = At<u64>(locE0, 0x8);
         u64 v99 = At<u64>(loc8, 0x80);
         m292 = v99;
         m293 = v97;
         m294 = v98;
         m290 = r29;
         goto tail25;
        } else {
         if (m27 != 0x7F1FC8E1u) {
          goto tail2;
         } else {
          u64 r30 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
          u64 v100 = At<u64>(locE0, 0x0);
          u64 v101 = At<u64>(locE0, 0x8);
          u64 v102 = At<u64>(loc8, 0xA8);
          m292 = v102;
          m293 = v100;
          m294 = v101;
          m290 = r30;
          goto tail25;
         }
        }
       }
       tail25:;
       {
        At<u64>((void*)m292, 0x0) = m293;
        At<u64>((void*)m292, 0x8) = m294;
        u32 v103 = At<u32>(locE0, 0x10);
        At<u32>((void*)m292, 0x10) = v103;
        m299 = m290;
       }
       m308 = m299;
      }
      m318 = m308;
     }
     m426 = m318;
    } else {
     u64 m416;
     if ((s32)m27 <= (s32)0x29A9A18Cu) {
      u64 m346;
      if ((s32)m27 > (s32)0x248E41A2u) {
       u64 m328;
       if (m27 == 0x248E41A3u) {
        u64 r31 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
        u64 v104 = At<u64>(locE0, 0x0);
        u64 v105 = At<u64>(locE0, 0x8);
        u64 v106 = At<u64>(loc8, 0x10);
        At<u64>((void*)v106, 0x0) = v104;
        At<u64>((void*)v106, 0x8) = v105;
        u32 v107 = At<u32>(locE0, 0x10);
        At<u32>((void*)v106, 0x10) = v107;
        m328 = r31;
       } else {
        if (m27 != 0x27421C37u) {
         goto tail2;
        }
        u64 r32 = Fn_ReadByteFlags((locE0 + 0x0), a1);
        u32 v108 = At<u32>(locE0, 0x0);
        self->mUnk1B8 = v108;
        m328 = r32;
       }
       m346 = m328;
      } else {
       u64 m337;
       if (m27 == 0x12036753u) {
        u64 r33 = Fn_7100144F8C((locE0 + 0x0), a1);
        u64 v109 = At<u64>(locE0, 0x0);
        u64 v110 = At<u64>(locE0, 0x8);
        self->mUnk40 = v109;
        self->mUnk48 = v110;
        m337 = r33;
       } else {
        if (m27 != 0x14656C72u) {
         goto tail2;
        }
        u64 r34 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
        u64 v111 = At<u64>(locE0, 0x0);
        u64 v112 = At<u64>(locE0, 0x8);
        u64 v113 = At<u64>(loc8, 0x68);
        At<u64>((void*)v113, 0x0) = v111;
        At<u64>((void*)v113, 0x8) = v112;
        u32 v114 = At<u32>(locE0, 0x10);
        At<u32>((void*)v113, 0x10) = v114;
        m337 = r34;
       }
       m346 = m337;
      }
      m416 = m346;
     } else {
      u64 m406;
      if ((s32)m27 <= (s32)0x2C3737B4u) {
       u64 m357;
       u64 m358;
       u64 m359;
       u64 m355;
       u64 m364;
       if (m27 == 0x29A9A18Du) {
        u64 r35 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
        u64 v115 = At<u64>(locE0, 0x0);
        u64 v116 = At<u64>(locE0, 0x8);
        u64 v117 = At<u64>(loc8, 0x98);
        m357 = v117;
        m358 = v115;
        m359 = v116;
        m355 = r35;
        goto tail31;
       } else {
        if (m27 != 0x2A20BB13u) {
         goto tail2;
        } else {
         u64 r36 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
         u64 v118 = At<u64>(locE0, 0x0);
         u64 v119 = At<u64>(locE0, 0x8);
         u64 v120 = At<u64>(loc8, 0xC0);
         m357 = v120;
         m358 = v118;
         m359 = v119;
         m355 = r36;
         goto tail31;
        }
       }
       tail31:;
       {
        At<u64>((void*)m357, 0x0) = m358;
        At<u64>((void*)m357, 0x8) = m359;
        u32 v121 = At<u32>(locE0, 0x10);
        At<u32>((void*)m357, 0x10) = v121;
        m364 = m355;
       }
       m406 = m364;
      } else {
       u64 m396;
       if (m27 == 0x2C3737B5u) {
        u64 r37 = Fn_ReadIdGuid16D604((locE0 + 0x0), a1);
        u64 v122 = At<u64>(locE0, 0x0);
        u64 v123 = At<u64>(locE0, 0x8);
        u64 v124 = At<u64>(loc8, 0x8);
        At<u64>((void*)v124, 0x0) = v122;
        At<u64>((void*)v124, 0x8) = v123;
        u32 v125 = At<u32>(locE0, 0x10);
        At<u32>((void*)v124, 0x10) = v125;
        m396 = r37;
       } else {
        u64 m387;
        if (m27 == 0x31D4542Fu) {
         u32 v126 = self->mUnk258;
         Pair2 p38 = Fn_7100905CE0((u8*)self + 0x248, a1, a2, (u64)v126);
         u64 r38 = p38.x;
         u64 y38 = p38.y;
         u64 m380;
         if ((u32)r38 == 0) {
          m380 = r38;
         } else {
          u64 m373;
          u64 l5 = y38;
          u64 l6 = 0x0;
          u64 l7 = (u64)(u32)r38;
          for (;;) {
           Fn_7100617148((u8*)self + 0x248, l5, l6);
           u64 v127 = self->mUnk260;
           u64 v128 = (u64)(s32)self->mUnk258;
           u64 t10 = (u64)(v127 + (u64)(s64)(s32)(u32)v128 * (u64)(s64)(s32)0x24u);
           u64 t11 = (u64)(t10 - 0x24ull);
           Pair2 p40 = Fn_ReadPropsCA403C(t11, a1, a2);
           u64 r40 = p40.x;
           u64 y40 = p40.y;
           u32 t12 = (u32)((u32)l7 - 0x1u);
           if ((u32)l7 != 0x1u) {
            u64 nl5 = y40;
            u64 nl7 = (u64)t12;
            l5 = nl5;
            l7 = nl7;
            continue;
           } else {
            m373 = r40;
            break;
           }
          }
          m380 = m373;
         }
         m387 = m380;
        } else {
         if (m27 != 0x338EEE3Cu) {
          goto tail2;
         }
         u64 r41 = Fn_7100144F8C((locE0 + 0x0), a1);
         u64 v129 = At<u64>(locE0, 0x0);
         u64 v130 = At<u64>(locE0, 0x8);
         self->mUnk30 = v129;
         self->mUnk38 = v130;
         m387 = r41;
        }
        m396 = m387;
       }
       m406 = m396;
      }
      m416 = m406;
     }
     m426 = m416;
    }
    m436 = m426;
   }
   m473 = m436;
   goto tail33;
   tail2:;
   {
    u64 v131 = At<u64>(a1, 0x8);
    u64 m456;
    u64 m453;
    u64 m463;
    if (m53 == 0) {
     m456 = v131;
     m453 = m50;
     goto tail34;
    }
    {
     u64 v132 = At<u64>(a1, 0x10);
     u64 m447;
     u64 l8 = (u64)m53;
     u64 l9 = v131;
     for (;;) {
      u64 t13 = (u64)(v132 - l9);
      u64 t14 = (u64)((l8 < t13) ? l8 : t13);
      if (t14 == 0) {
       u64 v133 = At<u64>(a1, 0x0);
       u64 v134 = At<u64>((void*)v133, 0x20);
       u64 r42 = ((u64 (*)(void*, u64))v134)(a1, l8);
       if ((((u32)r42 >> 0) & 1) != 0) {
        m456 = l9;
        m453 = r42;
        goto tail34;
       } else {
        m447 = r42;
        break;
       }
      } else {
       u64 t15 = (u64)(t14 + l9);
       u64 t16 = (u64)(l8 - t14);
       if ((u8*)l8 != (u8*)t14) {
        u64 nl8 = t16;
        u64 nl9 = t15;
        l8 = nl8;
        l9 = nl9;
        continue;
       } else {
        m456 = t15;
        m453 = m50;
        goto tail34;
       }
      }
     }
     m463 = m447;
     goto tail35;
    }
    tail34:;
    {
     u64 v135 = At<u64>(a1, 0x30);
     At<u64>(a1, 0x8) = m456;
     u64 t17 = (u64)(v135 + (u64)m53);
     At<u64>(a1, 0x30) = t17;
     m463 = m453;
    }
    tail35:;
    m473 = m463;
   }
   tail33:;
   u32 t18 = (u32)((u32)l1 + 0x1u);
   if (t18 != t2) {
    u64 nl0 = m473;
    u64 nl1 = (u64)t18;
    l0 = nl0;
    l1 = nl1;
    continue;
   } else {
    m484 = m473;
    break;
   }
  }
  m500 = m484;
 }
}
