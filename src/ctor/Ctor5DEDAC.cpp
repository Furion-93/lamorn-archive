// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");

struct Obj5DEDAC {
 u64 mUnk00;  // 0x00
 u64 mUnk08;  // 0x08
 u32 mUnk10;  // 0x10
 u8 mPad14[0x10];
 u32 mUnk24;  // 0x24
 u64 mUnk28;  // 0x28
 u64 mUnk30;  // 0x30
 u32 mUnk38;  // 0x38
 u8 mPad3C[0x14];
 u64 mUnk50;  // 0x50
 u8 mPad58[0x8];
 u32 mUnk60;  // 0x60
 u32 mUnk64;  // 0x64
 u64 mUnk68;  // 0x68
 u8 mPad70[0x10];
 u64 mUnk80;  // 0x80
 u8 mPad88[0x8];
 u32 mUnk90;  // 0x90
 u32 mUnk94;  // 0x94
 u64 mUnk98;  // 0x98
 u8 mPadA0[0x10];
 u64 mUnkB0;  // 0xB0
 u8 mPadB8[0x8];
 u32 mUnkC0;  // 0xC0
 u32 mUnkC4;  // 0xC4
 u64 mUnkC8;  // 0xC8
 u8 mPadD0[0x10];
 u64 mUnkE0;  // 0xE0
 u8 mPadE8[0x8];
 u32 mUnkF0;  // 0xF0
 u32 mUnkF4;  // 0xF4
 u64 mUnkF8;  // 0xF8
 u8 mPad100[0x10];
 u64 mUnk110;  // 0x110
 u8 mPad118[0x8];
 u32 mUnk120;  // 0x120
 u32 mUnk124;  // 0x124
 u64 mUnk128;  // 0x128
 u8 mPad130[0x10];
 u64 mUnk140;  // 0x140
 u8 mPad148[0x8];
 u32 mUnk150;  // 0x150
 u32 mUnk154;  // 0x154
 u64 mUnk158;  // 0x158
 u8 mPad160[0x10];
 u64 mUnk170;  // 0x170
 u8 mPad178[0x8];
 u32 mUnk180;  // 0x180
 u32 mUnk184;  // 0x184
 u64 mUnk188;  // 0x188
 u8 mPad190[0x10];
 u64 mUnk1A0;  // 0x1A0
 u8 mPad1A8[0x8];
 u32 mUnk1B0;  // 0x1B0
 u32 mUnk1B4;  // 0x1B4
 u64 mUnk1B8;  // 0x1B8
 u8 mPad1C0[0x10];
 u64 mUnk1D0;  // 0x1D0
 u8 mPad1D8[0x8];
 u32 mUnk1E0;  // 0x1E0
 u32 mUnk1E4;  // 0x1E4
 u64 mUnk1E8;  // 0x1E8
 u8 mPad1F0[0x10];
 u64 mUnk200;  // 0x200
 u8 mPad208[0x8];
 u32 mUnk210;  // 0x210
 u32 mUnk214;  // 0x214
 u64 mUnk218;  // 0x218
 u8 mPad220[0x10];
 u64 mUnk230;  // 0x230
 u8 mPad238[0x8];
 u32 mUnk240;  // 0x240
 u32 mUnk244;  // 0x244
 u64 mUnk248;  // 0x248
 u8 mPad250[0x10];
 u64 mUnk260;  // 0x260
 u8 mPad268[0x8];
 u32 mUnk270;  // 0x270
 u32 mUnk274;  // 0x274
 u64 mUnk278;  // 0x278
 u8 mPad280[0x10];
 u64 mUnk290;  // 0x290
 u8 mPad298[0x8];
 u32 mUnk2A0;  // 0x2A0
 u32 mUnk2A4;  // 0x2A4
 u64 mUnk2A8;  // 0x2A8
 u8 mPad2B0[0x10];
 u64 mUnk2C0;  // 0x2C0
 u8 mPad2C8[0x8];
 u32 mUnk2D0;  // 0x2D0
 u32 mUnk2D4;  // 0x2D4
 u64 mUnk2D8;  // 0x2D8
 u8 mPad2E0[0x10];
 u64 mUnk2F0;  // 0x2F0
 u64 mUnk2F8;  // 0x2F8
 u32 mUnk300;  // 0x300
 u32 mUnk304;  // 0x304
 u64 mUnk308;  // 0x308
 u8 mPad310[0x10];
 u32 mUnk320;  // 0x320
 u32 mUnk324;  // 0x324
 u8 mPad328[0x2];
 u8 mUnk32A;  // 0x32A
 u8 mUnk32B;  // 0x32B
};

void Fn_71005DEDAC(Obj5DEDAC* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71005DEDAC");

// 0x71005DEDAC
void Fn_71005DEDAC(Obj5DEDAC* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(16) u8 frame[0x50];
 u32 v0 = (u32)At<u8>(a1, 0x29);
 At<u64>(frame, 0x0) = a2;
 At<u16>(frame, 0x20) = 0x0;
 u32 m6;
 if (v0 == 0) {
  Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
  u32 v1 = (u32)At<u16>(frame, 0x20);
  m6 = v1;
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
  At<void*>(frame, 0x10) = (u8*)self + 0x310;
  At<void*>(frame, 0x18) = (u8*)self + 0x2F0;
  At<void*>(frame, 0x8) = (frame + 0x40);
  u64 l1 = (u64)t2;
  for (;;) {
   u32 v7 = (u32)At<u8>(a1, 0x29);
   At<u32>(frame, 0x20) = 0x0;
   u32 m8;
   if (v7 == 0) {
    Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
    u32 v8 = At<u32>(frame, 0x20);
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
   At<u16>(frame, 0x20) = 0x0;
   u32 m12;
   u32 m11;
   if (v14 == 0) {
    Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
    u32 v15 = (u32)At<u16>(frame, 0x20);
    u32 v16 = At<u32>(a1, 0x38);
    m12 = v16;
    m11 = v15;
   } else {
    u64 v17 = At<u64>(a1, 0x20);
    u64 v18 = At<u64>(a1, 0x8);
    u64 t5 = (u64)((u8*)v17) + v18;
    u32 v19 = (u32)At<u16>((void*)t5, 0x0);
    At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
    u64 v20 = At<u64>(a1, 0x30);
    At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
    m12 = v13;
    m11 = v19;
   }
   u32 m13;
   if (m12 == 0) {
    u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
    m13 = t6;
   } else {
    m13 = m11;
   }
   void* m332;
   u64 m330;
   void* m342;
   u64 m350;
   u64 m348;
   void* m370;
   if ((s32)m9 > (s32)0x284A1FDDu) {
    if ((s32)m9 > (s32)0x37485CFDu) {
     if ((s32)m9 <= (s32)0x51F0053Du) {
      if ((s32)m9 <= (s32)0x45B77E90u) {
       if (m9 != 0x37485CFEu) {
        if (m9 != 0x3C7CF5C3u) {
         goto tail4;
        } else {
         m370 = (u8*)self + 0x329;
         goto tail3;
        }
       } else {
        Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
        if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0xE0)) {
         m342 = (u8*)self + 0x100;
         goto tail1;
        } else {
         u64 v21 = self->mUnkF8;
         self->mUnkF0 = 0x0;
         if (!(v21 == 0)) {
          u64 v22 = At<u64>(self, 0xE8);
          if (v22 != v21) {
           HeapFree((void*)v21);
          }
         }
         u64 v29 = At<u64>(frame, 0x20);
         u64 v30 = At<u64>(frame, 0x28);
         self->mUnkE0 = v29;
         At<u64>(self, 0xE8) = 0x0;
         if (v30 != 0) {
          if (v30 == (u64)(u64)((frame + 0x20))) {
           At<void*>(self, 0xE8) = (u8*)self + 0xE0;
          } else {
           At<void*>(frame, 0x28) = (frame + 0x20);
           At<u64>(self, 0xE8) = v30;
          }
         } else {
          At<void*>(frame, 0x28) = (frame + 0x20);
         }
         u32 v31 = At<u32>(frame, 0x30);
         u32 v32 = At<u32>(frame, 0x34);
         self->mUnkF0 = v31;
         self->mUnkF4 = v32;
         u64 v33 = At<u64>(frame, 0x38);
         u64 v34 = At<u64>(frame, 0x40);
         self->mUnkF8 = v33;
         m332 = (u8*)self + 0x100;
         m330 = v34;
         goto tail0;
        }
       }
      }
      if (m9 == 0x45B77E91u) {
       Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
       if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0x1A0)) {
        m342 = (u8*)self + 0x1C0;
        goto tail1;
       } else {
        u64 v35 = self->mUnk1B8;
        self->mUnk1B0 = 0x0;
        if (!(v35 == 0)) {
         u64 v36 = At<u64>(self, 0x1A8);
         if (v36 != v35) {
          HeapFree((void*)v35);
         }
        }
        u64 v43 = At<u64>(frame, 0x20);
        u64 v44 = At<u64>(frame, 0x28);
        self->mUnk1A0 = v43;
        At<u64>(self, 0x1A8) = 0x0;
        if (v44 != 0) {
         if (v44 == (u64)(u64)((frame + 0x20))) {
          At<void*>(self, 0x1A8) = (u8*)self + 0x1A0;
         } else {
          At<void*>(frame, 0x28) = (frame + 0x20);
          At<u64>(self, 0x1A8) = v44;
         }
        } else {
         At<void*>(frame, 0x28) = (frame + 0x20);
        }
        u32 v45 = At<u32>(frame, 0x30);
        u32 v46 = At<u32>(frame, 0x34);
        self->mUnk1B0 = v45;
        u64 v47 = At<u64>(frame, 0x38);
        u64 v48 = At<u64>(frame, 0x40);
        self->mUnk1B4 = v46;
        self->mUnk1B8 = v47;
        m332 = (u8*)self + 0x1C0;
        m330 = v48;
        goto tail0;
       }
      }
      if (m9 != 0x4FEEB2C8u) {
       goto tail4;
      }
      u32 v49 = (u32)At<u8>(a1, 0x29);
      At<u8>(frame, 0x20) = 0x0;
      u32 m51;
      if (v49 == 0) {
       Fn_CInputStream_Read(a1, (frame + 0x20), 0x1, 0x0);
       u32 v50 = (u32)At<u8>(frame, 0x20);
       m51 = v50;
      } else {
       u64 v51 = At<u64>(a1, 0x20);
       u64 v52 = At<u64>(a1, 0x8);
       u64 t17 = (u64)((u8*)v51) + v52;
       u32 v53 = (u32)At<u8>((void*)t17, 0x0);
       At<void*>(a1, 0x8) = (u8*)v52 + 0x1;
       u64 v54 = At<u64>(a1, 0x30);
       At<void*>(a1, 0x30) = (u8*)v54 + 0x1;
       m51 = v53;
      }
      u32 t18 = (u32)((m51 != 0x0u) ? 1 : 0);
      self->mUnk32A = (u8)t18;
     } else {
      if ((s32)m9 > (s32)0x6A816DBEu) {
       if (!(m9 != 0x6A816DBFu)) {
        Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
        if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0x290)) {
         m342 = (u8*)self + 0x2B0;
         goto tail1;
        } else {
         u64 v62 = self->mUnk2A8;
         self->mUnk2A0 = 0x0;
         if (!(v62 == 0)) {
          u64 v63 = At<u64>(self, 0x298);
          if (v63 != v62) {
           HeapFree((void*)v62);
          }
         }
         u64 v70 = At<u64>(frame, 0x20);
         u64 v71 = At<u64>(frame, 0x28);
         At<u64>(self, 0x298) = 0x0;
         self->mUnk290 = v70;
         if (v71 != 0) {
          if (v71 == (u64)(u64)((frame + 0x20))) {
           At<void*>(self, 0x298) = (u8*)self + 0x290;
          } else {
           At<void*>(frame, 0x28) = (frame + 0x20);
           At<u64>(self, 0x298) = v71;
          }
         } else {
          At<void*>(frame, 0x28) = (frame + 0x20);
         }
         u32 v72 = At<u32>(frame, 0x30);
         u32 v73 = At<u32>(frame, 0x34);
         self->mUnk2A0 = v72;
         u64 v74 = At<u64>(frame, 0x38);
         u64 v75 = At<u64>(frame, 0x40);
         self->mUnk2A4 = v73;
         self->mUnk2A8 = v74;
         m332 = (u8*)self + 0x2B0;
         m330 = v75;
         goto tail0;
        }
       }
       if (m9 != 0x73456C95u) {
        goto tail4;
       }
       u32 v55 = (u32)At<u8>(a1, 0x29);
       At<u32>(frame, 0x20) = 0x0;
       u32 m54;
       u32 m53;
       if (v55 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
        u32 v56 = At<u32>(frame, 0x20);
        u32 v57 = At<u32>(a1, 0x38);
        m54 = v57;
        m53 = v56;
       } else {
        u64 v58 = At<u64>(a1, 0x20);
        u64 v59 = At<u64>(a1, 0x8);
        u64 t19 = (u64)((u8*)v58) + v59;
        u32 v60 = At<u32>((void*)t19, 0x0);
        At<void*>(a1, 0x8) = (u8*)v59 + 0x4;
        u64 v61 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v61 + 0x4;
        m54 = m12;
        m53 = v60;
       }
       u32 m55;
       if (m54 == 0) {
        u32 t20 = (u32)__builtin_bswap32(m53);
        m55 = t20;
       } else {
        m55 = m53;
       }
       self->mUnk320 = m55;
      } else {
       if (m9 != 0x51F0053Eu) {
        if (m9 != 0x656E8A57u) {
         goto tail4;
        } else {
         Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
         if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0x260)) {
          m342 = (u8*)self + 0x280;
          goto tail1;
         } else {
          u64 v76 = self->mUnk278;
          self->mUnk270 = 0x0;
          if (!(v76 == 0)) {
           u64 v77 = At<u64>(self, 0x268);
           if (v77 != v76) {
            HeapFree((void*)v76);
           }
          }
          u64 v84 = At<u64>(frame, 0x20);
          u64 v85 = At<u64>(frame, 0x28);
          At<u64>(self, 0x268) = 0x0;
          self->mUnk260 = v84;
          if (v85 != 0) {
           if (v85 == (u64)(u64)((frame + 0x20))) {
            At<void*>(self, 0x268) = (u8*)self + 0x260;
           } else {
            At<void*>(frame, 0x28) = (frame + 0x20);
            At<u64>(self, 0x268) = v85;
           }
          } else {
           At<void*>(frame, 0x28) = (frame + 0x20);
          }
          u32 v86 = At<u32>(frame, 0x30);
          u32 v87 = At<u32>(frame, 0x34);
          self->mUnk270 = v86;
          u64 v88 = At<u64>(frame, 0x38);
          u64 v89 = At<u64>(frame, 0x40);
          self->mUnk274 = v87;
          self->mUnk278 = v88;
          m332 = (u8*)self + 0x280;
          m330 = v89;
          goto tail0;
         }
        }
       }
       u32 v90 = (u32)At<u8>(a1, 0x29);
       At<u8>(frame, 0x20) = 0x0;
       u32 m93;
       if (v90 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x20), 0x1, 0x0);
        u32 v91 = (u32)At<u8>(frame, 0x20);
        m93 = v91;
       } else {
        u64 v92 = At<u64>(a1, 0x20);
        u64 v93 = At<u64>(a1, 0x8);
        u64 t31 = (u64)((u8*)v92) + v93;
        u32 v94 = (u32)At<u8>((void*)t31, 0x0);
        At<void*>(a1, 0x8) = (u8*)v93 + 0x1;
        u64 v95 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v95 + 0x1;
        m93 = v94;
       }
       u32 t32 = (u32)((m93 != 0x0u) ? 1 : 0);
       self->mUnk32B = (u8)t32;
      }
     }
    } else {
     if ((s32)m9 <= (s32)0x2967E2F9u) {
      if (m9 != 0x284A1FDEu) {
       if (m9 != 0x289C36ADu) {
        goto tail4;
       } else {
        Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
        if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0xB0)) {
         m342 = (u8*)self + 0xD0;
         goto tail1;
        } else {
         u64 v96 = self->mUnkC8;
         self->mUnkC0 = 0x0;
         if (!(v96 == 0)) {
          u64 v97 = At<u64>(self, 0xB8);
          if (v97 != v96) {
           HeapFree((void*)v96);
          }
         }
         u64 v104 = At<u64>(frame, 0x20);
         u64 v105 = At<u64>(frame, 0x28);
         self->mUnkB0 = v104;
         At<u64>(self, 0xB8) = 0x0;
         if (v105 != 0) {
          if (v105 == (u64)(u64)((frame + 0x20))) {
           At<void*>(self, 0xB8) = (u8*)self + 0xB0;
          } else {
           At<void*>(frame, 0x28) = (frame + 0x20);
           At<u64>(self, 0xB8) = v105;
          }
         } else {
          At<void*>(frame, 0x28) = (frame + 0x20);
         }
         u32 v106 = At<u32>(frame, 0x30);
         u32 v107 = At<u32>(frame, 0x34);
         self->mUnkC0 = v106;
         self->mUnkC4 = v107;
         u64 v108 = At<u64>(frame, 0x38);
         u64 v109 = At<u64>(frame, 0x40);
         self->mUnkC8 = v108;
         m332 = (u8*)self + 0xD0;
         m330 = v109;
         goto tail0;
        }
       }
      } else {
       Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
       if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0x80)) {
        m342 = (u8*)self + 0xA0;
        goto tail1;
       } else {
        u64 v110 = self->mUnk98;
        self->mUnk90 = 0x0;
        if (!(v110 == 0)) {
         u64 v111 = At<u64>(self, 0x88);
         if (v111 != v110) {
          HeapFree((void*)v110);
         }
        }
        u64 v118 = At<u64>(frame, 0x20);
        u64 v119 = At<u64>(frame, 0x28);
        self->mUnk80 = v118;
        At<u64>(self, 0x88) = 0x0;
        if (v119 != 0) {
         if (v119 == (u64)(u64)((frame + 0x20))) {
          At<void*>(self, 0x88) = (u8*)self + 0x80;
         } else {
          At<void*>(frame, 0x28) = (frame + 0x20);
          At<u64>(self, 0x88) = v119;
         }
        } else {
         At<void*>(frame, 0x28) = (frame + 0x20);
        }
        u32 v120 = At<u32>(frame, 0x30);
        u32 v121 = At<u32>(frame, 0x34);
        self->mUnk90 = v120;
        self->mUnk94 = v121;
        u64 v122 = At<u64>(frame, 0x38);
        u64 v123 = At<u64>(frame, 0x40);
        self->mUnk98 = v122;
        m332 = (u8*)self + 0xA0;
        m330 = v123;
        goto tail0;
       }
      }
     }
     if (m9 != 0x2A4A0C20u) {
      if (m9 != 0x2967E2FAu) {
       goto tail4;
      }
      Fn_ReadIdGuid16D604((frame + 0x20), a1);
      u64 v124 = At<u64>(frame, 0x20);
      u64 v125 = At<u64>(frame, 0x28);
      self->mUnk00 = v124;
      self->mUnk08 = v125;
      u32 v126 = At<u32>(frame, 0x30);
      self->mUnk10 = v126;
     } else {
      Fn_ReadIdGuid16D604((frame + 0x20), a1);
      u64 v127 = At<u64>(frame, 0x20);
      u64 v128 = At<u64>(frame, 0x28);
      self->mUnk28 = v127;
      self->mUnk30 = v128;
      u32 v129 = At<u32>(frame, 0x30);
      self->mUnk38 = v129;
     }
    }
   } else {
    if ((s32)m9 > (s32)0xCA3E806Au) {
     if ((s32)m9 <= (s32)0xFC417B93u) {
      if (!((s32)m9 <= (s32)0xDAFA51BBu)) {
       if (m9 == 0xDAFA51BCu) {
        Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
        if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0x200)) {
         m342 = (u8*)self + 0x220;
         goto tail1;
        } else {
         u64 v146 = self->mUnk218;
         self->mUnk210 = 0x0;
         if (!(v146 == 0)) {
          u64 v147 = At<u64>(self, 0x208);
          if (v147 != v146) {
           HeapFree((void*)v146);
          }
         }
         u64 v154 = At<u64>(frame, 0x20);
         u64 v155 = At<u64>(frame, 0x28);
         At<u64>(self, 0x208) = 0x0;
         self->mUnk200 = v154;
         if (v155 != 0) {
          if (v155 == (u64)(u64)((frame + 0x20))) {
           At<void*>(self, 0x208) = (u8*)self + 0x200;
          } else {
           At<void*>(frame, 0x28) = (frame + 0x20);
           At<u64>(self, 0x208) = v155;
          }
         } else {
          At<void*>(frame, 0x28) = (frame + 0x20);
         }
         u32 v156 = At<u32>(frame, 0x30);
         u32 v157 = At<u32>(frame, 0x34);
         self->mUnk210 = v156;
         u64 v158 = At<u64>(frame, 0x38);
         u64 v159 = At<u64>(frame, 0x40);
         self->mUnk214 = v157;
         self->mUnk218 = v158;
         m332 = (u8*)self + 0x220;
         m330 = v159;
         goto tail0;
        }
       } else {
        if (m9 != 0xF607C469u) {
         if (m9 != 0xFAAC365Cu) {
          goto tail4;
         } else {
          m370 = (u8*)self + 0x328;
          goto tail3;
         }
        } else {
         Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
         if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0x1D0)) {
          m342 = (u8*)self + 0x1F0;
          goto tail1;
         } else {
          u64 v160 = self->mUnk1E8;
          self->mUnk1E0 = 0x0;
          if (!(v160 == 0)) {
           u64 v161 = At<u64>(self, 0x1D8);
           if (v161 != v160) {
            HeapFree((void*)v160);
           }
          }
          u64 v168 = At<u64>(frame, 0x20);
          u64 v169 = At<u64>(frame, 0x28);
          self->mUnk1D0 = v168;
          At<u64>(self, 0x1D8) = 0x0;
          if (v169 != 0) {
           if (v169 == (u64)(u64)((frame + 0x20))) {
            At<void*>(self, 0x1D8) = (u8*)self + 0x1D0;
           } else {
            At<void*>(frame, 0x28) = (frame + 0x20);
            At<u64>(self, 0x1D8) = v169;
           }
          } else {
           At<void*>(frame, 0x28) = (frame + 0x20);
          }
          u32 v170 = At<u32>(frame, 0x30);
          u32 v171 = At<u32>(frame, 0x34);
          self->mUnk1E0 = v170;
          u64 v172 = At<u64>(frame, 0x38);
          u64 v173 = At<u64>(frame, 0x40);
          self->mUnk1E4 = v171;
          self->mUnk1E8 = v172;
          m332 = (u8*)self + 0x1F0;
          m330 = v173;
          goto tail0;
         }
        }
       }
      }
      if (!(m9 != 0xCEAE9CB4u)) {
       Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
       if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0x140)) {
        m342 = (u8*)self + 0x160;
        goto tail1;
       } else {
        u64 v132 = self->mUnk158;
        self->mUnk150 = 0x0;
        if (!(v132 == 0)) {
         u64 v133 = At<u64>(self, 0x148);
         if (v133 != v132) {
          HeapFree((void*)v132);
         }
        }
        u64 v140 = At<u64>(frame, 0x20);
        u64 v141 = At<u64>(frame, 0x28);
        self->mUnk140 = v140;
        At<u64>(self, 0x148) = 0x0;
        if (v141 != 0) {
         if (v141 == (u64)(u64)((frame + 0x20))) {
          At<void*>(self, 0x148) = (u8*)self + 0x140;
         } else {
          At<void*>(frame, 0x28) = (frame + 0x20);
          At<u64>(self, 0x148) = v141;
         }
        } else {
         At<void*>(frame, 0x28) = (frame + 0x20);
        }
        u32 v142 = At<u32>(frame, 0x30);
        u32 v143 = At<u32>(frame, 0x34);
        self->mUnk150 = v142;
        u64 v144 = At<u64>(frame, 0x38);
        u64 v145 = At<u64>(frame, 0x40);
        self->mUnk154 = v143;
        self->mUnk158 = v144;
        m332 = (u8*)self + 0x160;
        m330 = v145;
        goto tail0;
       }
      }
      if (m9 != 0xCA3E806Bu) {
       goto tail4;
      }
      Fn_7100144F8C((frame + 0x20), a1);
      u64 v130 = At<u64>(frame, 0x20);
      u64 v131 = At<u64>(frame, 0x28);
      At<u64>(self, 0x3C) = v130;
      At<u64>(self, 0x44) = v131;
     } else {
      if (m9 != 0x57DE3D8u) {
       if (!(m9 != 0xFC417B94u)) {
        Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
        if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0x230)) {
         m342 = (u8*)self + 0x250;
         goto tail1;
        } else {
         u64 v181 = self->mUnk248;
         self->mUnk240 = 0x0;
         if (!(v181 == 0)) {
          u64 v182 = At<u64>(self, 0x238);
          if (v182 != v181) {
           HeapFree((void*)v181);
          }
         }
         u64 v189 = At<u64>(frame, 0x20);
         u64 v190 = At<u64>(frame, 0x28);
         At<u64>(self, 0x238) = 0x0;
         self->mUnk230 = v189;
         if (v190 != 0) {
          if (v190 == (u64)(u64)((frame + 0x20))) {
           At<void*>(self, 0x238) = (u8*)self + 0x230;
          } else {
           At<void*>(frame, 0x28) = (frame + 0x20);
           At<u64>(self, 0x238) = v190;
          }
         } else {
          At<void*>(frame, 0x28) = (frame + 0x20);
         }
         u32 v191 = At<u32>(frame, 0x30);
         u32 v192 = At<u32>(frame, 0x34);
         self->mUnk240 = v191;
         u64 v193 = At<u64>(frame, 0x38);
         u64 v194 = At<u64>(frame, 0x40);
         self->mUnk244 = v192;
         self->mUnk248 = v193;
         m332 = (u8*)self + 0x250;
         m330 = v194;
         goto tail0;
        }
       }
       if (m9 != 0xC24AF57u) {
        goto tail4;
       }
       u32 v174 = (u32)At<u8>(a1, 0x29);
       At<u32>(frame, 0x20) = 0x0;
       u32 m200;
       u32 m199;
       if (v174 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
        u32 v175 = At<u32>(frame, 0x20);
        u32 v176 = At<u32>(a1, 0x38);
        m200 = v176;
        m199 = v175;
       } else {
        u64 v177 = At<u64>(a1, 0x20);
        u64 v178 = At<u64>(a1, 0x8);
        u64 t58 = (u64)((u8*)v177) + v178;
        u32 v179 = At<u32>((void*)t58, 0x0);
        At<void*>(a1, 0x8) = (u8*)v178 + 0x4;
        u64 v180 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v180 + 0x4;
        m200 = m12;
        m199 = v179;
       }
       u32 m201;
       if (m200 == 0) {
        u32 t59 = (u32)__builtin_bswap32(m199);
        m201 = t59;
       } else {
        m201 = m199;
       }
       self->mUnk324 = m201;
      } else {
       Fn_ReadIdGuid16D604((frame + 0x20), a1);
       u64 v195 = At<u64>(frame, 0x20);
       u64 v196 = At<u64>(frame, 0x28);
       At<u64>(self, 0x14) = v195;
       At<u64>(self, 0x1C) = v196;
       u32 v197 = At<u32>(frame, 0x30);
       self->mUnk24 = v197;
      }
     }
    } else {
     if (!((s32)m9 <= (s32)0xAC785B93u)) {
      if (m9 == 0xAC785B94u) {
       Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
       if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0x50)) {
        m342 = (u8*)self + 0x70;
        goto tail1;
       } else {
        u64 v237 = self->mUnk68;
        self->mUnk60 = 0x0;
        if (!(v237 == 0)) {
         u64 v238 = At<u64>(self, 0x58);
         if (v238 != v237) {
          HeapFreeSel((void*)v237);  // inline HeapFreeSel
         }
        }
        u64 v245 = At<u64>(frame, 0x20);
        u64 v246 = At<u64>(frame, 0x28);
        self->mUnk50 = v245;
        At<u64>(self, 0x58) = 0x0;
        if (v246 != 0) {
         if (v246 == (u64)(u64)((frame + 0x20))) {
          At<void*>(self, 0x58) = (u8*)self + 0x50;
         } else {
          At<void*>(frame, 0x28) = (frame + 0x20);
          At<u64>(self, 0x58) = v246;
         }
        } else {
         At<void*>(frame, 0x28) = (frame + 0x20);
        }
        u32 v247 = At<u32>(frame, 0x30);
        u32 v248 = At<u32>(frame, 0x34);
        self->mUnk60 = v247;
        self->mUnk64 = v248;
        u64 v249 = At<u64>(frame, 0x38);
        u64 v250 = At<u64>(frame, 0x40);
        self->mUnk68 = v249;
        m332 = (u8*)self + 0x70;
        m330 = v250;
        goto tail0;
       }
      } else {
       if (m9 != 0xC183A79Eu) {
        if (m9 != 0xB974258Eu) {
         goto tail4;
        } else {
         Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
         if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0x170)) {
          m342 = (u8*)self + 0x190;
          goto tail1;
         } else {
          u64 v251 = self->mUnk188;
          self->mUnk180 = 0x0;
          if (!(v251 == 0)) {
           u64 v252 = At<u64>(self, 0x178);
           if (v252 != v251) {
            HeapFree((void*)v251);
           }
          }
          u64 v259 = At<u64>(frame, 0x20);
          u64 v260 = At<u64>(frame, 0x28);
          self->mUnk170 = v259;
          At<u64>(self, 0x178) = 0x0;
          if (v260 != 0) {
           if (v260 == (u64)(u64)((frame + 0x20))) {
            At<void*>(self, 0x178) = (u8*)self + 0x170;
           } else {
            At<void*>(frame, 0x28) = (frame + 0x20);
            At<u64>(self, 0x178) = v260;
           }
          } else {
           At<void*>(frame, 0x28) = (frame + 0x20);
          }
          u32 v261 = At<u32>(frame, 0x30);
          u32 v262 = At<u32>(frame, 0x34);
          self->mUnk180 = v261;
          u64 v263 = At<u64>(frame, 0x38);
          u64 v264 = At<u64>(frame, 0x40);
          self->mUnk184 = v262;
          self->mUnk188 = v263;
          m332 = (u8*)self + 0x190;
          m330 = v264;
          goto tail0;
         }
        }
       } else {
        Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
        if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0x110)) {
         m342 = (u8*)self + 0x130;
         goto tail1;
        } else {
         u64 v265 = self->mUnk128;
         self->mUnk120 = 0x0;
         if (!(v265 == 0)) {
          u64 v266 = At<u64>(self, 0x118);
          if (v266 != v265) {
           HeapFree((void*)v265);
          }
         }
         u64 v273 = At<u64>(frame, 0x20);
         u64 v274 = At<u64>(frame, 0x28);
         self->mUnk110 = v273;
         At<u64>(self, 0x118) = 0x0;
         if (v274 != 0) {
          if (v274 == (u64)(u64)((frame + 0x20))) {
           At<void*>(self, 0x118) = (u8*)self + 0x110;
          } else {
           At<void*>(frame, 0x28) = (frame + 0x20);
           At<u64>(self, 0x118) = v274;
          }
         } else {
          At<void*>(frame, 0x28) = (frame + 0x20);
         }
         u32 v275 = At<u32>(frame, 0x30);
         u32 v276 = At<u32>(frame, 0x34);
         self->mUnk120 = v275;
         u64 v277 = At<u64>(frame, 0x38);
         u64 v278 = At<u64>(frame, 0x40);
         self->mUnk124 = v276;
         self->mUnk128 = v277;
         m332 = (u8*)self + 0x130;
         m330 = v278;
         goto tail0;
        }
       }
      }
     }
     if (m9 != 0x984E6BA4u) {
      if (m9 != 0x9CB10D03u) {
       goto tail4;
      } else {
       Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
       if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0x2C0)) {
        m342 = (u8*)self + 0x2E0;
        goto tail1;
       } else {
        u64 v198 = self->mUnk2D8;
        self->mUnk2D0 = 0x0;
        if (!(v198 == 0)) {
         u64 v199 = At<u64>(self, 0x2C8);
         if (v199 != v198) {
          HeapFree((void*)v198);
         }
        }
        u64 v206 = At<u64>(frame, 0x20);
        u64 v207 = At<u64>(frame, 0x28);
        At<u64>(self, 0x2C8) = 0x0;
        self->mUnk2C0 = v206;
        if (v207 != 0) {
         if (v207 == (u64)(u64)((frame + 0x20))) {
          At<void*>(self, 0x2C8) = (u8*)self + 0x2C0;
         } else {
          At<void*>(frame, 0x28) = (frame + 0x20);
          At<u64>(self, 0x2C8) = v207;
         }
        } else {
         At<void*>(frame, 0x28) = (frame + 0x20);
        }
        u32 v208 = At<u32>(frame, 0x30);
        u32 v209 = At<u32>(frame, 0x34);
        self->mUnk2D0 = v208;
        u64 v210 = At<u64>(frame, 0x38);
        u64 v211 = At<u64>(frame, 0x40);
        self->mUnk2D4 = v209;
        self->mUnk2D8 = v210;
        m332 = (u8*)self + 0x2E0;
        m330 = v211;
        goto tail0;
       }
      }
     }
     Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
     u64 v212 = At<u64>(frame, 0x18);
     if ((u64)(u64)((frame + 0x20)) == v212) {
      u64 v213 = At<u64>(frame, 0x8);
      u64 v214 = At<u64>(frame, 0x10);
      u64 v215 = At<u64>(frame, 0x38);
      u64 v216 = At<u64>(frame, 0x28);
      u64 v217 = At<u64>((void*)v213, 0x0);
      At<u64>((void*)v214, 0x0) = v217;
      u32 v218 = At<u32>((void*)v213, 0x7);
      At<u32>((void*)v214, 0x7) = v218;
      m350 = v216;
      m348 = v215;
      goto tail2;
     }
     u64 v219 = self->mUnk308;
     self->mUnk300 = 0x0;
     if (!(v219 == 0)) {
      u64 v220 = self->mUnk2F8;
      if (v220 != v219) {
       HeapFree((void*)v219);
      }
     }
     u64 v227 = At<u64>(frame, 0x20);
     u64 v228 = At<u64>(frame, 0x28);
     self->mUnk2F8 = 0x0;
     self->mUnk2F0 = v227;
     if (v228 != 0) {
      u64 m262;
      if (v228 == (u64)(u64)((frame + 0x20))) {
       u64 v229 = At<u64>(frame, 0x18);
       m262 = v229;
      } else {
       At<void*>(frame, 0x28) = (frame + 0x20);
       m262 = v228;
      }
      self->mUnk2F8 = m262;
     } else {
      At<void*>(frame, 0x28) = (frame + 0x20);
     }
     u32 v230 = At<u32>(frame, 0x30);
     u32 v231 = At<u32>(frame, 0x34);
     self->mUnk300 = v230;
     u64 v232 = At<u64>(frame, 0x8);
     u64 v233 = At<u64>(frame, 0x38);
     u64 v234 = At<u64>((void*)v232, 0x0);
     self->mUnk304 = v231;
     u64 v235 = At<u64>(frame, 0x10);
     self->mUnk308 = v233;
     At<u64>((void*)v235, 0x0) = v234;
     u32 v236 = At<u32>((void*)v232, 0x7);
     At<u32>((void*)v235, 0x7) = v236;
    }
   }
   goto tail19;
   tail0:;
   {
    At<u64>((void*)m332, 0x0) = m330;
    u32 v279 = At<u32>(frame, 0x47);
    At<u32>((void*)m332, 0x7) = v279;
    goto tail19;
   }
   tail1:;
   {
    u64 v280 = At<u64>(frame, 0x40);
    u64 v281 = At<u64>(frame, 0x38);
    u64 v282 = At<u64>(frame, 0x28);
    At<u64>((void*)m342, 0x0) = v280;
    u32 v283 = At<u32>(frame, 0x47);
    At<u32>((void*)m342, 0x7) = v283;
    m350 = v282;
    m348 = v281;
    goto tail2;
   }
   tail2:;
   {
    if (!(m350 == m348)) {
     if (!(m348 == 0)) {
      HeapFree((void*)m348);
     }
    }
    goto tail19;
   }
   tail3:;
   {
    Fn_ReadBool(m370, a1);
    goto tail19;
   }
   tail4:;
   {
    Fn_CInputStream_Skip(a1, (u64)m13);
    goto tail19;
   }
   tail19:;
   u32 t95 = (u32)((u32)l1 - 0x1u);
   if ((u32)l1 != 0x1u) {
    u64 nl1 = (u64)t95;
    l1 = nl1;
    continue;
   } else {
    break;
   }
  }
 }
}
