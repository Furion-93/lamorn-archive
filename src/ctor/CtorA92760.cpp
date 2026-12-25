// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
 u64 x, y;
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

void Fn_710034D318(u64, void*, u64) __asm__("Fn_710034D318");
Pair2 Fn_710048A8E0(u64, void*, void*, u32) __asm__("Fn_710048A8E0");
Pair2 Fn_710048BC44(u64, u64) __asm__("Fn_710048BC44");
void Fn_71004C7AD8(u64, void*, void*) __asm__("Fn_71004C7AD8");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadKeyList1E2D58(void*, void*, u32) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
void Fn_ReadPropsCD8AA4(u64, void*, void*) __asm__("_Z15ReadPropsCD8AA4P11PropsCD8AA4R12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjA92760 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u64 mUnk28;  // 0x28
 u64 mUnk30;  // 0x30
 u64 mUnk38;  // 0x38
 u64 mUnk40;  // 0x40
 u64 mUnk48;  // 0x48
 u64 mUnk50;  // 0x50
 u64 mUnk58;  // 0x58
 u64 mUnk60;  // 0x60
 u8 mPad68[0x30];
 u64 mUnk98;  // 0x98
 u64 mUnkA0;  // 0xA0
 u64 mUnkA8;  // 0xA8
 u8 mPadB0[0x28];
 u64 mUnkD8;  // 0xD8
 u64 mUnkE0;  // 0xE0
 u32 mUnkE8;  // 0xE8
 u32 mUnkEC;  // 0xEC
 u64 mUnkF0;  // 0xF0
 u8 mPadF8[0x140];
 u32 mUnk238;  // 0x238
 u32 mUnk23C;  // 0x23C
 u64 mUnk240;  // 0x240
 u32 mUnk248;  // 0x248
 u32 mUnk24C;  // 0x24C
 u32 mUnk250;  // 0x250
 u32 mUnk254;  // 0x254
 u32 mUnk258;  // 0x258
 u32 mUnk25C;  // 0x25C
 u32 mUnk260;  // 0x260
 u32 mUnk264;  // 0x264
 u32 mUnk268;  // 0x268
 u32 mUnk26C;  // 0x26C
 u8 mUnk270;  // 0x270
 u8 mUnk271;  // 0x271
 u8 mUnk272;  // 0x272
 u8 mUnk273;  // 0x273
 u8 mUnk274;  // 0x274
 u8 mUnk275;  // 0x275
 u8 mUnk276;  // 0x276
};

void Fn_7100A92760(ObjA92760* self, u8* a1, u8* a2) __asm__("Fn_7100A92760");

// 0x7100A92760
void Fn_7100A92760(ObjA92760* self, u8* a1, u8* a2) {
 alignas(16) u8 frame[0x90];
 u32 v0 = (u32)At<u8>(a1, 0x29);
 At<u16>(frame, 0x60) = 0x0;
 u32 m6;
 if (v0 == 0) {
  Fn_CInputStream_Read(a1, (frame + 0x60), 0x2, 0x0);  // cold
  u32 v1 = (u32)At<u16>(frame, 0x60);  // cold
  m6 = v1;  // cold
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
 u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
 u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
 if (!(t2 == 0)) {
  At<void*>(frame, 0x50) = (u8*)self + 0x228;
  At<void*>(frame, 0x40) = (u8*)self + 0x118;
  At<void*>(frame, 0x48) = (u8*)self + 0x120;
  At<void*>(frame, 0x30) = (u8*)self + 0x108;
  At<void*>(frame, 0x38) = (u8*)self + 0x110;
  At<void*>(frame, 0x58) = (u8*)self + 0xD8;
  At<void*>(frame, 0x20) = (frame + 0x80);
  At<void*>(frame, 0x28) = (u8*)self + 0xF8;
  At<void*>(frame, 0x10) = (u8*)self + 0xB0;
  At<void*>(frame, 0x18) = (u8*)self + 0xC4;
  At<void*>(frame, 0x0) = (u8*)self + 0x8;
  At<void*>(frame, 0x8) = (u8*)self + 0x68;
  u64 l1 = 0x0;
  for (;;) {
   u32 v7 = (u32)At<u8>(a1, 0x29);
   At<u32>(frame, 0x60) = 0x0;
   u32 m8;
   if (v7 == 0) {
    Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
    u32 v8 = At<u32>(frame, 0x60);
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
    u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
    m9 = t4;  // cold
   } else {
    m9 = m8;
   }
   u32 v14 = (u32)At<u8>(a1, 0x29);
   At<u16>(frame, 0x60) = 0x0;
   u32 m15;
   u32 m14;
   u32 m17;
   u32 m18;
   u32 m11;
   u32 m12;
   if (v14 == 0) {
    Fn_CInputStream_Read(a1, (frame + 0x60), 0x2, 0x0);
    u32 v15 = (u32)At<u16>(frame, 0x60);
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
   u64 m385;
   u64 m386;
   u64 m387;
   if ((s32)m9 <= (s32)0x128B7713u) {
    u64 m210;
    if ((s32)m9 <= (s32)0xDA2FC8AFu) {
     if ((s32)m9 <= (s32)0xABBDDABFu) {
      if (m9 == 0x99DD23DDu) {
       u64 v21 = At<u64>(frame, 0x8);
       Fn_71004C7AD8(v21, a1, a2);
      } else {
       u32 m71;
       if (m9 == 0xA58150EBu) {
        u64 v22 = At<u64>(a2, 0x8);
        new ((frame + 0x60)) Result(Fn_ReadStringRef3E41D0(a1, v22));
        u64 v23 = self->mUnk58;
        u64 v24 = At<u64>(frame, 0x68);
        if (v23 == 0) {
         goto tail6;
        } else {
         if ((u8*)v23 == (u8*)v24) {
          u64 v25 = At<u64>(frame, 0x60);
          self->mUnk50 = v25;
          u64 v26 = At<u64>(frame, 0x70);
          self->mUnk60 = v26;
          goto tail7;
         } else {
          goto tail6;
         }
         tail7:;
         {
          u32 m67;
          u32 t7 = __atomic_fetch_sub((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m67 = (u32)(t7 == 0x1u);
          m71 = (u32)(m67 != 0);
          goto tail5;
         }
        }
        tail6:;
        {
         u64 m29;
         if (v23 != 0) {
          u32 m25;
          u32 t11 = __atomic_fetch_sub((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m25 = (u32)(t11 == 0x1u);
          if (m25 != 0) {
           u64 v27 = self->mUnk58;
           if (!(v27 == 0)) {
            HeapFree((void*)v27);
           }
          }
          u64 v34 = At<u64>(frame, 0x68);
          m29 = v34;
         } else {
          m29 = v24;
         }
         u64 v35 = At<u64>(frame, 0x60);
         self->mUnk50 = v35;
         self->mUnk58 = m29;
         u64 v36 = At<u64>(frame, 0x70);
         self->mUnk60 = v36;
         if (!(m29 == 0)) {
          __atomic_add_fetch((u32*)((u8*)m29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u64 v37 = At<u64>(frame, 0x68);
          if (!(v37 == 0)) {
           u32 m68;
           u32 t24 = __atomic_fetch_sub((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m68 = (u32)(t24 == 0x1u);
           m71 = (u32)(m68 != 0);
           goto tail5;
          }
         }
        }
       } else {
        if (m9 != 0xA76E0080u) {
         goto tail4;
        }
        u64 v38 = At<u64>(a2, 0x8);
        new ((frame + 0x60)) Result(Fn_ReadStringRef3E41D0(a1, v38));
        u64 v39 = self->mUnkA0;
        u64 v40 = At<u64>(frame, 0x68);
        if (v39 == 0) {
         goto tail10;
        } else {
         if ((u8*)v39 == (u8*)v40) {
          u64 v41 = At<u64>(frame, 0x60);
          self->mUnk98 = v41;
          u64 v42 = At<u64>(frame, 0x70);
          self->mUnkA8 = v42;
          goto tail11;
         } else {
          goto tail10;
         }
         tail11:;
         {
          u32 m69;
          u32 t28 = __atomic_fetch_sub((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m69 = (u32)(t28 == 0x1u);
          m71 = (u32)(m69 != 0);
          goto tail5;
         }
        }
        tail10:;
        {
         u64 m50;
         if (v39 != 0) {
          u32 m46;
          u32 t32 = __atomic_fetch_sub((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m46 = (u32)(t32 == 0x1u);
          if (m46 != 0) {
           u64 v43 = self->mUnkA0;
           if (!(v43 == 0)) {
            HeapFree((void*)v43);
           }
          }
          u64 v50 = At<u64>(frame, 0x68);
          m50 = v50;
         } else {
          m50 = v40;
         }
         u64 v51 = At<u64>(frame, 0x60);
         self->mUnk98 = v51;
         self->mUnkA0 = m50;
         u64 v52 = At<u64>(frame, 0x70);
         self->mUnkA8 = v52;
         if (!(m50 == 0)) {
          __atomic_add_fetch((u32*)((u8*)m50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u64 v53 = At<u64>(frame, 0x68);
          if (!(v53 == 0)) {
           u32 m70;
           u32 t45 = __atomic_fetch_sub((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m70 = (u32)(t45 == 0x1u);
           m71 = (u32)(m70 != 0);
           goto tail5;
          }
         }
        }
       }
       goto tail14;
       tail5:;
       {
        if (m71 != 0) {
         u64 v54 = At<u64>(frame, 0x68);
         if (!(v54 == 0)) {
          HeapFree((void*)v54);
         }
        }
       }
       tail14:;
      }
     } else {
      if ((s32)m9 > (s32)0xC1192191u) {
       if (m9 == 0xC1192192u) {
        u64 v61 = At<u64>(frame, 0x30);
        m210 = v61;
        goto tail3;
       }
       if (m9 != 0xCEBDC9F8u) {
        goto tail4;
       }
       u32 v62 = (u32)At<u8>(a1, 0x29);
       At<u8>(frame, 0x60) = 0x0;
       u32 m77;
       if (v62 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
        u32 v63 = (u32)At<u8>(frame, 0x60);
        m77 = v63;
       } else {
        u64 v64 = At<u64>(a1, 0x20);
        u64 v65 = At<u64>(a1, 0x8);
        u64 t54 = (u64)((u8*)v64) + v65;
        u32 v66 = (u32)At<u8>((void*)t54, 0x0);
        At<void*>(a1, 0x8) = (u8*)v65 + 0x1;
        u64 v67 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v67 + 0x1;
        m77 = v66;
       }
       u32 t55 = (u32)((m77 != 0x0u) ? 1 : 0);
       self->mUnk271 = (u8)t55;
      } else {
       if (m9 == 0xABBDDAC0u) {
        u32 v68 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x60) = 0x0;
        u32 m83;
        u32 m86;
        u32 m80;
        if (v68 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
         u32 v69 = At<u32>(frame, 0x60);
         u32 v70 = At<u32>(a1, 0x38);
         if (!(v70 != 0)) {
          m83 = v69;
          goto tail16;
         }
         m80 = v69;
        } else {
         u64 v71 = At<u64>(a1, 0x20);
         u64 v72 = At<u64>(a1, 0x8);
         u64 t56 = (u64)((u8*)v71) + v72;
         u32 v73 = At<u32>((void*)t56, 0x0);
         At<void*>(a1, 0x8) = (u8*)v72 + 0x4;
         u64 v74 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v74 + 0x4;
         if (m17 == 0) {
          m83 = v73;
          goto tail16;
         }
         m80 = v73;
        }
        m86 = m80;
        goto tail17;
        tail16:;
        {
         u32 t57 = (u32)__builtin_bswap32(m83);
         m86 = t57;
        }
        tail17:;
        self->mUnk250 = m86;
       } else {
        if (m9 != 0xB34E688Bu) {
         goto tail4;
        }
        u64 v75 = At<u64>(a2, 0x0);
        u64 v76 = At<u64>(frame, 0x48);
        Fn_710034D318(v76, a1, v75);
       }
      }
     }
     goto tail18;
     tail4:;
     {
      u64 v77 = At<u64>(a1, 0x8);
      u64 m101;
      if (m18 == 0) {
       m101 = v77;
       goto tail19;
      }
      {
       u64 v78 = At<u64>(a1, 0x10);
       u64 l2 = (u64)m18;
       u64 l3 = v77;
       for (;;) {
        u64 t58 = (u64)(v78 - l3);
        u64 t59 = (u64)((l2 < t58) ? l2 : t58);
        if (t59 == 0) {
         u64 v79 = At<u64>(a1, 0x0);
         u64 v80 = At<u64>((void*)v79, 0x20);
         u64 r12 = ((u64 (*)(void*, u64))v80)(a1, l2);
         if ((((u32)r12 >> 0) & 1) != 0) {
          m101 = l3;
          goto tail19;
         } else {
          break;
         }
        } else {
         u64 t60 = (u64)(t59 + l3);
         u64 t61 = (u64)(l2 - t59);
         if ((u8*)l2 != (u8*)t59) {
          u64 nl2 = t61;
          u64 nl3 = t60;
          l2 = nl2;
          l3 = nl3;
          continue;
         } else {
          m101 = t60;
          goto tail19;
         }
        }
       }
       goto tail20;
      }
      tail19:;
      {
       u64 v81 = At<u64>(a1, 0x30);
       At<u64>(a1, 0x8) = m101;
       u64 t62 = (u64)(v81 + (u64)m18);
       At<u64>(a1, 0x30) = t62;
      }
      tail20:;
     }
     tail18:;
    } else {
     if ((s32)m9 > (s32)0x95EA2C8u) {
      if ((s32)m9 > (s32)0xA13E78Du) {
       if (m9 == 0xA13E78Eu) {
        Fn_ReadIdGuid16D604((frame + 0x60), a1);
        u64 v82 = At<u64>(frame, 0x60);
        u64 v83 = At<u64>(frame, 0x68);
        u64 v84 = At<u64>(frame, 0x0);
        m385 = v84;
        m386 = v82;
        m387 = v83;
        goto tail2;
       } else {
        if (m9 != 0x103C99AFu) {
         goto tail21;
        } else {
         u64 v85 = At<u64>(frame, 0x40);
         m210 = v85;
         goto tail3;
        }
       }
      }
      if (m9 == 0x95EA2C9u) {
       u64 v86 = At<u64>(a2, 0x8);
       new ((frame + 0x60)) Result(Fn_ReadStringRef3E41D0(a1, v86));
       u64 v87 = self->mUnk28;
       u64 v88 = At<u64>(frame, 0x68);
       if (v87 == 0) {
        goto tail23;
       }
       {
        if ((u8*)v87 == (u8*)v88) {
         u64 v89 = At<u64>(frame, 0x60);
         self->mUnk20 = v89;
         u64 v90 = At<u64>(frame, 0x70);
         self->mUnk30 = v90;
         goto tail24;
        } else {
         goto tail23;
        }
        tail24:;
        {
         u32 m110;
         u32 t63 = __atomic_fetch_sub((u32*)((u8*)v87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m110 = (u32)(t63 == 0x1u);
         if (m110 != 0) {
          u64 v91 = At<u64>(frame, 0x68);
          if (!(v91 == 0)) {
           HeapFree((void*)v91);
          }
         }
        }
        goto tail26;
       }
       tail23:;
       {
        u64 m120;
        if (v87 != 0) {
         u32 m116;
         u32 t72 = __atomic_fetch_sub((u32*)((u8*)v87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m116 = (u32)(t72 == 0x1u);
         if (m116 != 0) {
          u64 v98 = self->mUnk28;
          if (!(v98 == 0)) {
           HeapFree((void*)v98);
          }
         }
         u64 v105 = At<u64>(frame, 0x68);
         m120 = v105;
        } else {
         m120 = v88;
        }
        u64 v106 = At<u64>(frame, 0x60);
        self->mUnk20 = v106;
        self->mUnk28 = m120;
        u64 v107 = At<u64>(frame, 0x70);
        self->mUnk30 = v107;
        if (!(m120 == 0)) {
         __atomic_add_fetch((u32*)((u8*)m120 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v108 = At<u64>(frame, 0x68);
         if (!(v108 == 0)) {
          u32 m125;
          u32 t85 = __atomic_fetch_sub((u32*)((u8*)v108 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m125 = (u32)(t85 == 0x1u);
          if (m125 != 0) {
           u64 v109 = At<u64>(frame, 0x68);
           if (!(v109 == 0)) {
            HeapFree((void*)v109);
           }
          }
         }
        }
       }
       tail26:;
      } else {
       if (m9 != 0x96D57EAu) {
        goto tail21;
       }
       u32 v116 = (u32)At<u8>(a1, 0x29);
       At<u8>(frame, 0x60) = 0x0;
       u32 m130;
       if (v116 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
        u32 v117 = (u32)At<u8>(frame, 0x60);
        m130 = v117;
       } else {
        u64 v118 = At<u64>(a1, 0x20);
        u64 v119 = At<u64>(a1, 0x8);
        u64 t94 = (u64)((u8*)v118) + v119;
        u32 v120 = (u32)At<u8>((void*)t94, 0x0);
        At<void*>(a1, 0x8) = (u8*)v119 + 0x1;
        u64 v121 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v121 + 0x1;
        m130 = v120;
       }
       u32 t95 = (u32)((m130 != 0x0u) ? 1 : 0);
       self->mUnk272 = (u8)t95;
      }
     } else {
      if ((s32)m9 > (s32)0xEE03D7EFu) {
       if (m9 == 0xEE03D7F0u) {
        u32 v122 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x60) = 0x0;
        u32 m137;
        u32 m140;
        u32 m134;
        if (v122 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
         u32 v123 = At<u32>(frame, 0x60);
         u32 v124 = At<u32>(a1, 0x38);
         if (!(v124 != 0)) {
          m137 = v123;
          goto tail28;
         }
         m134 = v123;
        } else {
         u64 v125 = At<u64>(a1, 0x20);
         u64 v126 = At<u64>(a1, 0x8);
         u64 t96 = (u64)((u8*)v125) + v126;
         u32 v127 = At<u32>((void*)t96, 0x0);
         At<void*>(a1, 0x8) = (u8*)v126 + 0x4;
         u64 v128 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v128 + 0x4;
         if (m17 == 0) {
          m137 = v127;
          goto tail28;
         }
         m134 = v127;
        }
        m140 = m134;
        goto tail29;
        tail28:;
        {
         u32 t97 = (u32)__builtin_bswap32(m137);
         m140 = t97;
        }
        tail29:;
        self->mUnk264 = m140;
       } else {
        if (m9 != 0x76EFCBEu) {
         goto tail21;
        }
        u32 v129 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x60) = 0x0;
        u32 m142;
        if (v129 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
         u32 v130 = (u32)At<u8>(frame, 0x60);
         m142 = v130;
        } else {
         u64 v131 = At<u64>(a1, 0x20);
         u64 v132 = At<u64>(a1, 0x8);
         u64 t98 = (u64)((u8*)v131) + v132;
         u32 v133 = (u32)At<u8>((void*)t98, 0x0);
         At<void*>(a1, 0x8) = (u8*)v132 + 0x1;
         u64 v134 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v134 + 0x1;
         m142 = v133;
        }
        u32 t99 = (u32)((m142 != 0x0u) ? 1 : 0);
        self->mUnk273 = (u8)t99;
       }
      } else {
       if (m9 == 0xDA2FC8B0u) {
        u32 v135 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x60) = 0x0;
        u32 m146;
        if (v135 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
         u32 v136 = (u32)At<u8>(frame, 0x60);
         m146 = v136;
        } else {
         u64 v137 = At<u64>(a1, 0x20);
         u64 v138 = At<u64>(a1, 0x8);
         u64 t100 = (u64)((u8*)v137) + v138;
         u32 v139 = (u32)At<u8>((void*)t100, 0x0);
         At<void*>(a1, 0x8) = (u8*)v138 + 0x1;
         u64 v140 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v140 + 0x1;
         m146 = v139;
        }
        u32 t101 = (u32)((m146 != 0x0u) ? 1 : 0);
        self->mUnk274 = (u8)t101;
       } else {
        if (m9 != 0xDEE83DF5u) {
         goto tail21;
        }
        Fn_ReadKeyList1E2D58((frame + 0x60), a1, 0x0);
        u64 v141 = At<u64>(frame, 0x58);
        if ((u8*)((frame + 0x60)) == (u8*)v141) {
         u64 v142 = At<u64>(frame, 0x20);
         u64 v143 = At<u64>(frame, 0x28);
         u64 v144 = At<u64>(frame, 0x78);
         u64 v145 = At<u64>(frame, 0x68);
         u64 v146 = At<u64>((void*)v142, 0x0);
         At<u64>((void*)v143, 0x0) = v146;
         u32 v147 = At<u32>((void*)v142, 0x7);
         At<u32>((void*)v143, 0x7) = v147;
         if (!((u8*)v145 == (u8*)v144)) {
          if (!(v144 == 0)) {
           HeapFree((void*)v144);
          }
         }
        } else {
         u64 v154 = self->mUnkF0;
         self->mUnkE8 = 0x0;
         if (!(v154 == 0)) {
          u64 v155 = self->mUnkE0;
          if ((u8*)v155 != (u8*)v154) {
           HeapFree((void*)v154);
          }
         }
         u64 v162 = At<u64>(frame, 0x60);
         u64 v163 = At<u64>(frame, 0x68);
         self->mUnkD8 = v162;
         self->mUnkE0 = 0x0;
         if (v163 != 0) {
          u64 m183;
          if (v163 == (u64)(u64)((frame + 0x60))) {
           u64 v164 = At<u64>(frame, 0x58);
           m183 = v164;
          } else {
           At<void*>(frame, 0x68) = (frame + 0x60);
           m183 = v163;
          }
          self->mUnkE0 = m183;
         } else {
          At<void*>(frame, 0x68) = (frame + 0x60);
         }
         u32 v165 = At<u32>(frame, 0x70);
         u32 v166 = At<u32>(frame, 0x74);
         self->mUnkE8 = v165;
         self->mUnkEC = v166;
         u64 v167 = At<u64>(frame, 0x20);
         u64 v168 = At<u64>(frame, 0x78);
         u64 v169 = At<u64>((void*)v167, 0x0);
         u64 v170 = At<u64>(frame, 0x28);
         self->mUnkF0 = v168;
         At<u64>((void*)v170, 0x0) = v169;
         u32 v171 = At<u32>((void*)v167, 0x7);
         At<u32>((void*)v170, 0x7) = v171;
        }
       }
      }
     }
     goto tail30;
     tail21:;
     {
      u64 v172 = At<u64>(a1, 0x8);
      u64 m203;
      if (m18 == 0) {
       m203 = v172;
       goto tail31;
      }
      {
       u64 v173 = At<u64>(a1, 0x10);
       u64 l4 = (u64)m18;
       u64 l5 = v172;
       for (;;) {
        u64 t112 = (u64)(v173 - l5);
        u64 t113 = (u64)((l4 < t112) ? l4 : t112);
        if (t113 == 0) {
         u64 v174 = At<u64>(a1, 0x0);
         u64 v175 = At<u64>((void*)v174, 0x20);
         u64 r25 = ((u64 (*)(void*, u64))v175)(a1, l4);
         if ((((u32)r25 >> 0) & 1) != 0) {
          m203 = l5;
          goto tail31;
         } else {
          break;
         }
        } else {
         u64 t114 = (u64)(t113 + l5);
         u64 t115 = (u64)(l4 - t113);
         if ((u8*)l4 != (u8*)t113) {
          u64 nl4 = t115;
          u64 nl5 = t114;
          l4 = nl4;
          l5 = nl5;
          continue;
         } else {
          m203 = t114;
          goto tail31;
         }
        }
       }
       goto tail32;
      }
      tail31:;
      {
       u64 v176 = At<u64>(a1, 0x30);
       At<u64>(a1, 0x8) = m203;
       u64 t116 = (u64)(v176 + (u64)m18);
       At<u64>(a1, 0x30) = t116;
      }
      tail32:;
     }
     tail30:;
    }
    goto tail33;
    tail3:;
    {
     Fn_ReadPropsCD8AA4(m210, a1, a2);
    }
    tail33:;
   } else {
    if ((s32)m9 > (s32)0x4D286F5Fu) {
     if ((s32)m9 > (s32)0x705A3C43u) {
      if ((s32)m9 > (s32)0x77E8E322u) {
       if (m9 == 0x77E8E323u) {
        u32 v177 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x60) = 0x0;
        u32 m216;
        if (v177 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
         u32 v178 = (u32)At<u8>(frame, 0x60);
         m216 = v178;
        } else {
         u64 v179 = At<u64>(a1, 0x20);
         u64 v180 = At<u64>(a1, 0x8);
         u64 t117 = (u64)((u8*)v179) + v180;
         u32 v181 = (u32)At<u8>((void*)t117, 0x0);
         At<void*>(a1, 0x8) = (u8*)v180 + 0x1;
         u64 v182 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v182 + 0x1;
         m216 = v181;
        }
        u32 t118 = (u32)((m216 != 0x0u) ? 1 : 0);
        self->mUnk270 = (u8)t118;
       } else {
        if (m9 != 0x7EA903A6u) {
         goto tail35;
        }
        u32 v183 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x60) = 0x0;
        u32 m222;
        u32 m225;
        u32 m219;
        if (v183 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
         u32 v184 = At<u32>(frame, 0x60);
         u32 v185 = At<u32>(a1, 0x38);
         if (!(v185 != 0)) {
          m222 = v184;
          goto tail37;
         }
         m219 = v184;
        } else {
         u64 v186 = At<u64>(a1, 0x20);
         u64 v187 = At<u64>(a1, 0x8);
         u64 t119 = (u64)((u8*)v186) + v187;
         u32 v188 = At<u32>((void*)t119, 0x0);
         At<void*>(a1, 0x8) = (u8*)v187 + 0x4;
         u64 v189 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v189 + 0x4;
         if (m17 == 0) {
          m222 = v188;
          goto tail37;
         }
         m219 = v188;
        }
        m225 = m219;
        goto tail38;
        tail37:;
        {
         u32 t120 = (u32)__builtin_bswap32(m222);
         m225 = t120;
        }
        tail38:;
        self->mUnk258 = m225;
       }
      } else {
       if (m9 == 0x705A3C44u) {
        Fn_ReadIdGuid16D604((frame + 0x60), a1);
        u64 v190 = At<u64>(frame, 0x60);
        u64 v191 = At<u64>(frame, 0x68);
        u64 v192 = At<u64>(frame, 0x10);
        m385 = v192;
        m386 = v190;
        m387 = v191;
        goto tail2;
       }
       if (m9 != 0x70EE0098u) {
        goto tail35;
       }
       u32 v193 = (u32)At<u8>(a1, 0x29);
       At<u32>(frame, 0x60) = 0x0;
       u32 m233;
       u32 m236;
       u32 m230;
       if (v193 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
        u32 v194 = At<u32>(frame, 0x60);
        u32 v195 = At<u32>(a1, 0x38);
        if (!(v195 != 0)) {
         m233 = v194;
         goto tail39;
        }
        m230 = v194;
       } else {
        u64 v196 = At<u64>(a1, 0x20);
        u64 v197 = At<u64>(a1, 0x8);
        u64 t121 = (u64)((u8*)v196) + v197;
        u32 v198 = At<u32>((void*)t121, 0x0);
        At<void*>(a1, 0x8) = (u8*)v197 + 0x4;
        u64 v199 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v199 + 0x4;
        if (m17 == 0) {
         m233 = v198;
         goto tail39;
        }
        m230 = v198;
       }
       m236 = m230;
       goto tail40;
       tail39:;
       {
        u32 t122 = (u32)__builtin_bswap32(m233);
        m236 = t122;
       }
       tail40:;
       self->mUnk268 = m236;
      }
     } else {
      if ((s32)m9 > (s32)0x667CBF03u) {
       if (m9 == 0x667CBF04u) {
        u32 v200 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x60) = 0x0;
        u32 m244;
        u32 m247;
        u32 m241;
        if (v200 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
         u32 v201 = At<u32>(frame, 0x60);
         u32 v202 = At<u32>(a1, 0x38);
         if (!(v202 != 0)) {
          m244 = v201;
          goto tail42;
         }
         m241 = v201;
        } else {
         u64 v203 = At<u64>(a1, 0x20);
         u64 v204 = At<u64>(a1, 0x8);
         u64 t123 = (u64)((u8*)v203) + v204;
         u32 v205 = At<u32>((void*)t123, 0x0);
         At<void*>(a1, 0x8) = (u8*)v204 + 0x4;
         u64 v206 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v206 + 0x4;
         if (m17 == 0) {
          m244 = v205;
          goto tail42;
         }
         m241 = v205;
        }
        m247 = m241;
        goto tail43;
        tail42:;
        {
         u32 t124 = (u32)__builtin_bswap32(m244);
         m247 = t124;
        }
        tail43:;
        self->mUnk26C = m247;
       } else {
        if (m9 != 0x672930A0u) {
         goto tail35;
        }
        u64 v207 = At<u64>(frame, 0x38);
        Fn_ReadPropsCD8AA4(v207, a1, a2);
       }
      } else {
       if (m9 == 0x4D286F60u) {
        u32 v208 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x60) = 0x0;
        u32 m254;
        u32 m257;
        u32 m251;
        if (v208 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
         u32 v209 = At<u32>(frame, 0x60);
         u32 v210 = At<u32>(a1, 0x38);
         if (!(v210 != 0)) {
          m254 = v209;
          goto tail44;
         }
         m251 = v209;
        } else {
         u64 v211 = At<u64>(a1, 0x20);
         u64 v212 = At<u64>(a1, 0x8);
         u64 t125 = (u64)((u8*)v211) + v212;
         u32 v213 = At<u32>((void*)t125, 0x0);
         At<void*>(a1, 0x8) = (u8*)v212 + 0x4;
         u64 v214 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v214 + 0x4;
         if (m17 == 0) {
          m254 = v213;
          goto tail44;
         }
         m251 = v213;
        }
        m257 = m251;
        goto tail45;
        tail44:;
        {
         u32 t126 = (u32)__builtin_bswap32(m254);
         m257 = t126;
        }
        tail45:;
        self->mUnk24C = m257;
       } else {
        if (m9 != 0x4EF99E08u) {
         goto tail35;
        }
        u32 v215 = self->mUnk238;
        u64 v216 = At<u64>(frame, 0x50);
        Pair2 p34 = Fn_710048A8E0(v216, a1, a2, (u64)v215);
        u64 r34 = p34.x;
        u64 y34 = p34.y;
        if (!((u32)r34 == 0)) {
         u64 l7 = (u64)(u32)r34;
         for (;;) {
          u32 v217 = (u32)At<u8>(a1, 0x29);
          At<u32>(frame, 0x60) = 0x0;
          u32 m259;
          if (v217 == 0) {
           Pair2 p35 = ((Pair2 (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x60), 0x4, 0x0);
           u64 y35 = p35.y;
           u32 v218 = At<u32>(frame, 0x60);
           m259 = v218;
          } else {
           u64 v219 = At<u64>(a1, 0x20);
           u64 v220 = At<u64>(a1, 0x8);
           u64 t127 = (u64)((u8*)v219) + v220;
           u32 v221 = At<u32>((void*)t127, 0x0);
           At<void*>(a1, 0x8) = (u8*)v220 + 0x4;
           u64 v222 = At<u64>(a1, 0x30);
           At<void*>(a1, 0x30) = (u8*)v222 + 0x4;
           m259 = v221;
          }
          u32 v223 = At<u32>(a1, 0x38);
          u32 m260;
          if (v223 == 0) {
           u32 t128 = (u32)((u32)(m259) >> 24 | ((u32)(m259) >> 8 & 0xFF00) | ((u32)(m259) << 8 & 0xFF0000) | (u32)(m259) << 24);  // cold
           m260 = t128;  // cold
          } else {
           m260 = m259;
          }
          u32 v224 = self->mUnk238;
          u32 v225 = self->mUnk23C;
          u32 m262;
          if ((s32)v224 >= (s32)v225) {
           u64 v226 = At<u64>(frame, 0x50);
           u32 t129 = (u32)(v225 << 1);
           u32 t130 = (u32)((v225 == 0x0u) ? 0x4u : t129);
           u64 t131 = (u64)(s32)t130;
           Pair2 p36 = Fn_710048BC44(v226, t131);
           u64 y36 = p36.y;
           u32 v227 = self->mUnk238;
           m262 = v227;
          } else {
           m262 = v224;
          }
          u64 v228 = self->mUnk240;
          u32 t132 = (u32)(m262 + 0x1u);
          u32 t133 = (u32)((u32)l7 - 0x1u);
          self->mUnk238 = t132;
          u64 t134 = (u64)((u8*)v228) + ((u64)(s32)m262 << 2);
          At<u32>((void*)t134, 0x0) = m260;
          if ((u32)l7 != 0x1u) {
           u64 nl7 = (u64)t133;
           l7 = nl7;
           continue;
          } else {
           break;
          }
         }
        }
       }
      }
     }
     goto tail46;
     tail35:;
     {
      u64 v229 = At<u64>(a1, 0x8);
      u64 m283;
      if (m18 == 0) {
       m283 = v229;
       goto tail47;
      }
      {
       u64 v230 = At<u64>(a1, 0x10);
       u64 l8 = (u64)m18;
       u64 l9 = v229;
       for (;;) {
        u64 t135 = (u64)(v230 - l9);
        u64 t136 = (u64)((l8 < t135) ? l8 : t135);
        if (t136 == 0) {
         u64 v231 = At<u64>(a1, 0x0);
         u64 v232 = At<u64>((void*)v231, 0x20);
         u64 r37 = ((u64 (*)(void*, u64))v232)(a1, l8);
         if ((((u32)r37 >> 0) & 1) != 0) {
          m283 = l9;
          goto tail47;
         } else {
          break;
         }
        } else {
         u64 t137 = (u64)(t136 + l9);
         u64 t138 = (u64)(l8 - t136);
         if ((u8*)l8 != (u8*)t136) {
          u64 nl8 = t138;
          u64 nl9 = t137;
          l8 = nl8;
          l9 = nl9;
          continue;
         } else {
          m283 = t137;
          goto tail47;
         }
        }
       }
       goto tail48;
      }
      tail47:;
      {
       u64 v233 = At<u64>(a1, 0x30);
       At<u64>(a1, 0x8) = m283;
       u64 t139 = (u64)(v233 + (u64)m18);
       At<u64>(a1, 0x30) = t139;
      }
      tail48:;
     }
     tail46:;
    } else {
     if ((s32)m9 > (s32)0x2A494A72u) {
      if ((s32)m9 > (s32)0x474ACB0Cu) {
       if (!(m9 == 0x474ACB0Du)) {
        if (m9 != 0x49492AF5u) {
         goto tail49;
        } else {
         Fn_ReadIdGuid16D604((frame + 0x60), a1);
         u64 v264 = At<u64>(frame, 0x60);
         u64 v265 = At<u64>(frame, 0x68);
         u64 v266 = At<u64>(frame, 0x18);
         m385 = v266;
         m386 = v264;
         m387 = v265;
         goto tail2;
        }
       }
       u64 v234 = At<u64>(a2, 0x8);
       new ((frame + 0x60)) Result(Fn_ReadStringRef3E41D0(a1, v234));
       u64 v235 = self->mUnk40;
       u64 v236 = At<u64>(frame, 0x68);
       if (v235 == 0) {
        goto tail51;
       }
       {
        if ((u8*)v235 == (u8*)v236) {
         u64 v237 = At<u64>(frame, 0x60);
         self->mUnk38 = v237;
         u64 v238 = At<u64>(frame, 0x70);
         self->mUnk48 = v238;
         goto tail52;
        } else {
         goto tail51;
        }
        tail52:;
        {
         u32 m291;
         u32 t140 = __atomic_fetch_sub((u32*)((u8*)v235 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m291 = (u32)(t140 == 0x1u);
         if (m291 != 0) {
          u64 v239 = At<u64>(frame, 0x68);
          if (!(v239 == 0)) {
           HeapFree((void*)v239);
          }
         }
        }
        goto tail54;
       }
       tail51:;
       {
        u64 m301;
        if (v235 != 0) {
         u32 m297;
         u32 t149 = __atomic_fetch_sub((u32*)((u8*)v235 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m297 = (u32)(t149 == 0x1u);
         if (m297 != 0) {
          u64 v246 = self->mUnk40;
          if (!(v246 == 0)) {
           HeapFree((void*)v246);
          }
         }
         u64 v253 = At<u64>(frame, 0x68);
         m301 = v253;
        } else {
         m301 = v236;
        }
        u64 v254 = At<u64>(frame, 0x60);
        self->mUnk38 = v254;
        self->mUnk40 = m301;
        u64 v255 = At<u64>(frame, 0x70);
        self->mUnk48 = v255;
        if (!(m301 == 0)) {
         __atomic_add_fetch((u32*)((u8*)m301 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v256 = At<u64>(frame, 0x68);
         if (!(v256 == 0)) {
          u32 m306;
          u32 t162 = __atomic_fetch_sub((u32*)((u8*)v256 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m306 = (u32)(t162 == 0x1u);
          if (m306 != 0) {
           u64 v257 = At<u64>(frame, 0x68);
           if (!(v257 == 0)) {
            HeapFree((void*)v257);
           }
          }
         }
        }
       }
       tail54:;
      } else {
       if (m9 == 0x2A494A73u) {
        u32 v267 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x60) = 0x0;
        u32 m315;
        u32 m318;
        u32 m312;
        if (v267 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
         u32 v268 = At<u32>(frame, 0x60);
         u32 v269 = At<u32>(a1, 0x38);
         if (!(v269 != 0)) {
          m315 = v268;
          goto tail55;
         }
         m312 = v268;
        } else {
         u64 v270 = At<u64>(a1, 0x20);
         u64 v271 = At<u64>(a1, 0x8);
         u64 t171 = (u64)((u8*)v270) + v271;
         u32 v272 = At<u32>((void*)t171, 0x0);
         At<void*>(a1, 0x8) = (u8*)v271 + 0x4;
         u64 v273 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v273 + 0x4;
         if (m17 == 0) {
          m315 = v272;
          goto tail55;
         }
         m312 = v272;
        }
        m318 = m312;
        goto tail56;
        tail55:;
        {
         u32 t172 = (u32)__builtin_bswap32(m315);
         m318 = t172;
        }
        tail56:;
        self->mUnk248 = m318;
       } else {
        if (m9 != 0x3F2E3F97u) {
         goto tail49;
        }
        u32 v274 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x60) = 0x0;
        u32 m320;
        if (v274 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
         u32 v275 = (u32)At<u8>(frame, 0x60);
         m320 = v275;
        } else {
         u64 v276 = At<u64>(a1, 0x20);
         u64 v277 = At<u64>(a1, 0x8);
         u64 t173 = (u64)((u8*)v276) + v277;
         u32 v278 = (u32)At<u8>((void*)t173, 0x0);
         At<void*>(a1, 0x8) = (u8*)v277 + 0x1;
         u64 v279 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v279 + 0x1;
         m320 = v278;
        }
        u32 t174 = (u32)((m320 != 0x0u) ? 1 : 0);
        self->mUnk276 = (u8)t174;
       }
      }
     } else {
      if ((s32)m9 > (s32)0x1EA6D085u) {
       if (m9 == 0x1EA6D086u) {
        u32 v280 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x60) = 0x0;
        u32 m329;
        u32 m332;
        u32 m326;
        if (v280 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
         u32 v281 = At<u32>(frame, 0x60);
         u32 v282 = At<u32>(a1, 0x38);
         if (!(v282 != 0)) {
          m329 = v281;
          goto tail58;
         }
         m326 = v281;
        } else {
         u64 v283 = At<u64>(a1, 0x20);
         u64 v284 = At<u64>(a1, 0x8);
         u64 t175 = (u64)((u8*)v283) + v284;
         u32 v285 = At<u32>((void*)t175, 0x0);
         At<void*>(a1, 0x8) = (u8*)v284 + 0x4;
         u64 v286 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v286 + 0x4;
         if (m17 == 0) {
          m329 = v285;
          goto tail58;
         }
         m326 = v285;
        }
        m332 = m326;
        goto tail59;
        tail58:;
        {
         u32 t176 = (u32)__builtin_bswap32(m329);
         m332 = t176;
        }
        tail59:;
        self->mUnk254 = m332;
       } else {
        if (m9 != 0x1FC0C8D2u) {
         goto tail49;
        }
        u32 v287 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x60) = 0x0;
        u32 m338;
        u32 m341;
        u32 m335;
        if (v287 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
         u32 v288 = At<u32>(frame, 0x60);
         u32 v289 = At<u32>(a1, 0x38);
         if (!(v289 != 0)) {
          m338 = v288;
          goto tail60;
         }
         m335 = v288;
        } else {
         u64 v290 = At<u64>(a1, 0x20);
         u64 v291 = At<u64>(a1, 0x8);
         u64 t177 = (u64)((u8*)v290) + v291;
         u32 v292 = At<u32>((void*)t177, 0x0);
         At<void*>(a1, 0x8) = (u8*)v291 + 0x4;
         u64 v293 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v293 + 0x4;
         if (m17 == 0) {
          m338 = v292;
          goto tail60;
         }
         m335 = v292;
        }
        m341 = m335;
        goto tail61;
        tail60:;
        {
         u32 t178 = (u32)__builtin_bswap32(m338);
         m341 = t178;
        }
        tail61:;
        self->mUnk260 = m341;
       }
      } else {
       if (m9 == 0x128B7714u) {
        u32 v294 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x60) = 0x0;
        u32 m346;
        if (v294 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
         u32 v295 = (u32)At<u8>(frame, 0x60);
         m346 = v295;
        } else {
         u64 v296 = At<u64>(a1, 0x20);
         u64 v297 = At<u64>(a1, 0x8);
         u64 t179 = (u64)((u8*)v296) + v297;
         u32 v298 = (u32)At<u8>((void*)t179, 0x0);
         At<void*>(a1, 0x8) = (u8*)v297 + 0x1;
         u64 v299 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v299 + 0x1;
         m346 = v298;
        }
        u32 t180 = (u32)((m346 != 0x0u) ? 1 : 0);
        self->mUnk275 = (u8)t180;
       } else {
        if (m9 != 0x16FA12D1u) {
         goto tail49;
        }
        u32 v300 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x60) = 0x0;
        u32 m352;
        u32 m355;
        u32 m349;
        if (v300 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
         u32 v301 = At<u32>(frame, 0x60);
         u32 v302 = At<u32>(a1, 0x38);
         if (!(v302 != 0)) {
          m352 = v301;
          goto tail62;
         }
         m349 = v301;
        } else {
         u64 v303 = At<u64>(a1, 0x20);
         u64 v304 = At<u64>(a1, 0x8);
         u64 t181 = (u64)((u8*)v303) + v304;
         u32 v305 = At<u32>((void*)t181, 0x0);
         At<void*>(a1, 0x8) = (u8*)v304 + 0x4;
         u64 v306 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v306 + 0x4;
         if (m17 == 0) {
          m352 = v305;
          goto tail62;
         }
         m349 = v305;
        }
        m355 = m349;
        goto tail63;
        tail62:;
        {
         u32 t182 = (u32)__builtin_bswap32(m352);
         m355 = t182;
        }
        tail63:;
        self->mUnk25C = m355;
       }
      }
     }
     goto tail64;
     tail49:;
     {
      u64 v307 = At<u64>(a1, 0x8);
      u64 m370;
      if (m18 == 0) {
       m370 = v307;
       goto tail65;
      }
      {
       u64 v308 = At<u64>(a1, 0x10);
       u64 l10 = (u64)m18;
       u64 l11 = v307;
       for (;;) {
        u64 t183 = (u64)(v308 - l11);
        u64 t184 = (u64)((l10 < t183) ? l10 : t183);
        if (t184 == 0) {
         u64 v309 = At<u64>(a1, 0x0);
         u64 v310 = At<u64>((void*)v309, 0x20);
         u64 r49 = ((u64 (*)(void*, u64))v310)(a1, l10);
         if ((((u32)r49 >> 0) & 1) != 0) {
          m370 = l11;
          goto tail65;
         } else {
          break;
         }
        } else {
         u64 t185 = (u64)(t184 + l11);
         u64 t186 = (u64)(l10 - t184);
         if ((u8*)l10 != (u8*)t184) {
          u64 nl10 = t186;
          u64 nl11 = t185;
          l10 = nl10;
          l11 = nl11;
          continue;
         } else {
          m370 = t185;
          goto tail65;
         }
        }
       }
       goto tail66;
      }
      tail65:;
      {
       u64 v311 = At<u64>(a1, 0x30);
       At<u64>(a1, 0x8) = m370;
       u64 t187 = (u64)(v311 + (u64)m18);
       At<u64>(a1, 0x30) = t187;
      }
      tail66:;
     }
     tail64:;
    }
   }
   goto tail67;
   tail2:;
   {
    At<u64>((void*)m385, 0x0) = m386;
    At<u64>((void*)m385, 0x8) = m387;
    u32 v312 = At<u32>(frame, 0x70);
    At<u32>((void*)m385, 0x10) = v312;
   }
   tail67:;
   u32 t188 = (u32)((u32)l1 + 0x1u);
   if (t188 != t2) {
    l1 = (u64)t188;
    continue;
   } else {
    break;
   }
  }
 }
}
