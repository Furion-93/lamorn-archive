// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_710053AAFC(u64, void*, u64) __asm__("Fn_710053AAFC");
Floats4f Fn_7100ADFC18(void*) __asm__("Fn_7100ADFC18");
u64 Fn_7100B2BF90(void*, void*, u64, u64) __asm__("Fn_7100B2BF90");
u64 Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
u64 Fn_ReadPropsD0FE4C(u64, void*, u64) __asm__("_Z15ReadPropsD0FE4CP11PropsD0FE4CR12CInputStreamRK14LooseDataScope");

struct ObjB69B74 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u64 mUnk10;  // 0x10
 u8 mPad18[0x10];
 u32 mUnk28;  // 0x28
 u8 mPad2C[0x4];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x388];
 u64 mUnk3C0;  // 0x3C0
 u64 mUnk3C8;  // 0x3C8
 u32 mUnk3D0;  // 0x3D0
 u32 mUnk3D4;  // 0x3D4
 u64 mUnk3D8;  // 0x3D8
 u8 mPad3E0[0x10];
 u64 mUnk3F0;  // 0x3F0
 u64 mUnk3F8;  // 0x3F8
 u32 mUnk400;  // 0x400
 u32 mUnk404;  // 0x404
 u64 mUnk408;  // 0x408
 u8 mPad410[0x10];
 u64 mUnk420;  // 0x420
 u64 mUnk428;  // 0x428
 u32 mUnk430;  // 0x430
 u32 mUnk434;  // 0x434
 u64 mUnk438;  // 0x438
 u8 mPad440[0x10];
 u32 mUnk450;  // 0x450
 u32 mUnk454;  // 0x454
 u32 mUnk458;  // 0x458
 u32 mUnk45C;  // 0x45C
 u32 mUnk460;  // 0x460
 u32 mUnk464;  // 0x464
 u8 mUnk468;  // 0x468
};

void Fn_7100B69B74(ObjB69B74* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100B69B74");

// 0x7100B69B74
void Fn_7100B69B74(ObjB69B74* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(16) u8 frame[0x80];
 u32 v0 = (u32)At<u8>(a1, 0x29);
 At<u16>(frame, 0x50) = 0x0;
 u32 m6;
 if (v0 == 0) {
  Fn_CInputStream_Read(a1, (frame + 0x50), 0x2, 0x0);  // cold
  u32 v1 = (u32)At<u16>(frame, 0x50);  // cold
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
  At<void*>(frame, 0x40) = (u8*)self + 0x420;
  At<void*>(frame, 0x28) = (u8*)self + 0x440;
  At<void*>(frame, 0x48) = (frame + 0x70);
  At<void*>(frame, 0x30) = (u8*)self + 0x3C0;
  At<void*>(frame, 0x38) = (u8*)self + 0x3F0;
  At<void*>(frame, 0x18) = (u8*)self + 0x3E0;
  At<void*>(frame, 0x20) = (u8*)self + 0x410;
  At<void*>(frame, 0x8) = (u8*)self + 0x38;
  At<void*>(frame, 0x10) = (u8*)self + 0x50;
  u64 l1 = 0x0;
  for (;;) {
   u32 v7 = (u32)At<u8>(a1, 0x29);
   At<u32>(frame, 0x50) = 0x0;
   u32 m8;
   if (v7 == 0) {
    Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
    u32 v8 = At<u32>(frame, 0x50);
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
   At<u16>(frame, 0x50) = 0x0;
   u32 m15;
   u32 m14;
   u32 m17;
   u32 m18;
   u32 m11;
   u32 m12;
   if (v14 == 0) {
    Fn_CInputStream_Read(a1, (frame + 0x50), 0x2, 0x0);
    u32 v15 = (u32)At<u16>(frame, 0x50);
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
   u64 m191;
   u64 m200;
   u64 m202;
   u64 m199;
   u64 m211;
   u64 m208;
   if ((s32)m9 > (s32)0xF651CE8Eu) {
    u64 m113;
    u64 m114;
    u64 m115;
    u64 m112;
    if ((s32)m9 <= (s32)0x3C9E3CEDu) {
     if (m9 == 0xF651CE8Fu) {
      Fn_ReadKeyList1E2D58((frame + 0x50), a1, 0x0);
      u64 v21 = At<u64>(frame, 0x30);
      if ((u8*)((frame + 0x50)) == (u8*)v21) {
       u64 v22 = At<u64>(frame, 0x48);
       u64 v23 = At<u64>(frame, 0x68);
       u64 v24 = At<u64>(frame, 0x58);
       u64 v25 = At<u64>(frame, 0x18);
       m113 = v22;
       m114 = v25;
       m115 = v24;
       m112 = v23;
       goto tail7;
      } else {
       u64 v26 = self->mUnk3D8;
       self->mUnk3D0 = 0x0;
       if (!(v26 == 0)) {
        u64 v27 = self->mUnk3C8;
        if ((u8*)v27 != (u8*)v26) {
         HeapFree((void*)v26);
        }
       }
       u64 v34 = At<u64>(frame, 0x50);
       u64 v35 = At<u64>(frame, 0x58);
       self->mUnk3C8 = 0x0;
       self->mUnk3C0 = v34;
       if (v35 != 0) {
        u64 m37;
        if (v35 == (u64)(u64)((frame + 0x50))) {
         u64 v36 = At<u64>(frame, 0x30);
         m37 = v36;
        } else {
         At<void*>(frame, 0x58) = (frame + 0x50);
         m37 = v35;
        }
        self->mUnk3C8 = m37;
       } else {
        At<void*>(frame, 0x58) = (frame + 0x50);
       }
       u32 v37 = At<u32>(frame, 0x60);
       u32 v38 = At<u32>(frame, 0x64);
       self->mUnk3D4 = v38;
       u64 v39 = At<u64>(frame, 0x48);
       u64 v40 = At<u64>(frame, 0x68);
       u64 v41 = At<u64>((void*)v39, 0x0);
       u64 v42 = At<u64>(frame, 0x18);
       self->mUnk3D0 = v37;
       self->mUnk3D8 = v40;
       m200 = v39;
       m202 = v42;
       m199 = v41;
       goto tail4;
      }
     }
     if (m9 == 0x66DAB33u) {
      u64 v43 = At<u64>(frame, 0x10);
      Fn_710053AAFC(v43, a1, a2);
     } else {
      if (m9 != 0x2F7CEC75u) {
       goto tail2;
      }
      u32 v44 = self->mUnk28;
      u64 r6 = Fn_7100B2BF90((u8*)self + 0x18, a1, a2, (u64)v44);
      if (!((u32)r6 == 0)) {
       u64 l2 = (u64)(u32)r6;
       for (;;) {
        Floats4f r7 = Fn_7100ADFC18((u8*)self + 0x18);
        u64 v45 = self->mUnk30;
        u64 v46 = (u64)(s32)self->mUnk28;
        u64 t12 = (u64)(v45 + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0x120u);
        u64 t13 = (u64)(t12 - 0x120ull);
        Fn_ReadPropsD0FE4C(t13, a1, a2);
        u32 t14 = (u32)((u32)l2 - 0x1u);
        if ((u32)l2 != 0x1u) {
         l2 = (u64)t14;
         continue;
        } else {
         break;
        }
       }
      }
     }
    } else {
     if ((s32)m9 > (s32)0x614281D7u) {
      if (m9 == 0x614281D8u) {
       Fn_ReadKeyList1E2D58((frame + 0x50), a1, 0x0);
       u64 v47 = At<u64>(frame, 0x38);
       if ((u8*)((frame + 0x50)) == (u8*)v47) {
        u64 v48 = At<u64>(frame, 0x48);
        u64 v49 = At<u64>(frame, 0x68);
        u64 v50 = At<u64>(frame, 0x58);
        u64 v51 = At<u64>(frame, 0x20);
        m113 = v48;
        m114 = v51;
        m115 = v50;
        m112 = v49;
        goto tail7;
       } else {
        u64 v52 = self->mUnk408;
        self->mUnk400 = 0x0;
        if (!(v52 == 0)) {
         u64 v53 = self->mUnk3F8;
         if ((u8*)v53 != (u8*)v52) {
          HeapFree((void*)v52);
         }
        }
        u64 v60 = At<u64>(frame, 0x50);
        u64 v61 = At<u64>(frame, 0x58);
        self->mUnk3F8 = 0x0;
        self->mUnk3F0 = v60;
        if (v61 != 0) {
         u64 m70;
         if (v61 == (u64)(u64)((frame + 0x50))) {
          u64 v62 = At<u64>(frame, 0x38);
          m70 = v62;
         } else {
          At<void*>(frame, 0x58) = (frame + 0x50);
          m70 = v61;
         }
         self->mUnk3F8 = m70;
        } else {
         At<void*>(frame, 0x58) = (frame + 0x50);
        }
        u32 v63 = At<u32>(frame, 0x60);
        u32 v64 = At<u32>(frame, 0x64);
        self->mUnk404 = v64;
        u64 v65 = At<u64>(frame, 0x48);
        u64 v66 = At<u64>(frame, 0x68);
        u64 v67 = At<u64>((void*)v65, 0x0);
        u64 v68 = At<u64>(frame, 0x20);
        self->mUnk400 = v63;
        self->mUnk408 = v66;
        m200 = v65;
        m202 = v68;
        m199 = v67;
        goto tail4;
       }
      }
      if (m9 != 0x7FAB154Fu) {
       goto tail2;
      }
      u32 v69 = (u32)At<u8>(a1, 0x29);
      At<u32>(frame, 0x50) = 0x0;
      u32 m77;
      u32 m80;
      u32 m74;
      if (v69 == 0) {
       Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
       u32 v70 = At<u32>(frame, 0x50);
       u32 v71 = At<u32>(a1, 0x38);
       if (!(v71 != 0)) {
        m77 = v70;
        goto tail9;
       }
       m74 = v70;
      } else {
       u64 v72 = At<u64>(a1, 0x20);
       u64 v73 = At<u64>(a1, 0x8);
       u64 t20 = (u64)((u8*)v72) + v73;
       u32 v74 = At<u32>((void*)t20, 0x0);
       At<void*>(a1, 0x8) = (u8*)v73 + 0x4;
       u64 v75 = At<u64>(a1, 0x30);
       At<void*>(a1, 0x30) = (u8*)v75 + 0x4;
       if (m17 == 0) {
        m77 = v74;
        goto tail9;
       }
       m74 = v74;
      }
      m80 = m74;
      goto tail10;
      tail9:;
      {
       u32 t21 = (u32)__builtin_bswap32(m77);
       m80 = t21;
      }
      tail10:;
      self->mUnk464 = m80;
     } else {
      if (m9 == 0x3C9E3CEEu) {
       u32 v76 = (u32)At<u8>(a1, 0x29);
       At<u32>(frame, 0x50) = 0x0;
       u32 m86;
       u32 m89;
       u32 m83;
       if (v76 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
        u32 v77 = At<u32>(frame, 0x50);
        u32 v78 = At<u32>(a1, 0x38);
        if (!(v78 != 0)) {
         m86 = v77;
         goto tail11;
        }
        m83 = v77;
       } else {
        u64 v79 = At<u64>(a1, 0x20);
        u64 v80 = At<u64>(a1, 0x8);
        u64 t22 = (u64)((u8*)v79) + v80;
        u32 v81 = At<u32>((void*)t22, 0x0);
        At<void*>(a1, 0x8) = (u8*)v80 + 0x4;
        u64 v82 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v82 + 0x4;
        if (m17 == 0) {
         m86 = v81;
         goto tail11;
        }
        m83 = v81;
       }
       m89 = m83;
       goto tail12;
       tail11:;
       {
        u32 t23 = (u32)__builtin_bswap32(m86);
        m89 = t23;
       }
       tail12:;
       self->mUnk460 = m89;
      } else {
       if (m9 != 0x471B4C9Du) {
        goto tail2;
       }
       u32 v83 = (u32)At<u8>(a1, 0x29);
       At<u32>(frame, 0x50) = 0x0;
       u32 m95;
       u32 m98;
       u32 m92;
       if (v83 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
        u32 v84 = At<u32>(frame, 0x50);
        u32 v85 = At<u32>(a1, 0x38);
        if (!(v85 != 0)) {
         m95 = v84;
         goto tail13;
        }
        m92 = v84;
       } else {
        u64 v86 = At<u64>(a1, 0x20);
        u64 v87 = At<u64>(a1, 0x8);
        u64 t24 = (u64)((u8*)v86) + v87;
        u32 v88 = At<u32>((void*)t24, 0x0);
        At<void*>(a1, 0x8) = (u8*)v87 + 0x4;
        u64 v89 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v89 + 0x4;
        if (m17 == 0) {
         m95 = v88;
         goto tail13;
        }
        m92 = v88;
       }
       m98 = m92;
       goto tail14;
       tail13:;
       {
        u32 t25 = (u32)__builtin_bswap32(m95);
        m98 = t25;
       }
       tail14:;
       self->mUnk458 = m98;
      }
     }
    }
    goto tail15;
    tail7:;
    {
     u64 v90 = At<u64>((void*)m113, 0x0);
     At<u64>((void*)m114, 0x0) = v90;
     u32 v91 = At<u32>((void*)m113, 0x7);
     At<u32>((void*)m114, 0x7) = v91;
     m211 = m115;
     m208 = m112;
     goto tail5;
    }
    tail15:;
   } else {
    if ((s32)m9 <= (s32)0xCFF83755u) {
     if (m9 == 0x91EC0BCDu) {
      u32 v92 = (u32)At<u8>(a1, 0x29);
      At<u32>(frame, 0x50) = 0x0;
      u32 m123;
      u32 m126;
      u32 m120;
      if (v92 == 0) {
       Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
       u32 v93 = At<u32>(frame, 0x50);
       u32 v94 = At<u32>(a1, 0x38);
       if (!(v94 != 0)) {
        m123 = v93;
        goto tail17;
       }
       m120 = v93;
      } else {
       u64 v95 = At<u64>(a1, 0x20);
       u64 v96 = At<u64>(a1, 0x8);
       u64 t26 = (u64)((u8*)v95) + v96;
       u32 v97 = At<u32>((void*)t26, 0x0);
       At<void*>(a1, 0x8) = (u8*)v96 + 0x4;
       u64 v98 = At<u64>(a1, 0x30);
       At<void*>(a1, 0x30) = (u8*)v98 + 0x4;
       if (m17 == 0) {
        m123 = v97;
        goto tail17;
       }
       m120 = v97;
      }
      m126 = m120;
      goto tail18;
      tail17:;
      {
       u32 t27 = (u32)__builtin_bswap32(m123);
       m126 = t27;
      }
      tail18:;
      self->mUnk454 = m126;
     } else {
      if (m9 == 0xADD4D4DBu) {
       u32 v99 = (u32)At<u8>(a1, 0x29);
       At<u32>(frame, 0x50) = 0x0;
       u32 m132;
       u32 m135;
       u32 m129;
       if (v99 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
        u32 v100 = At<u32>(frame, 0x50);
        u32 v101 = At<u32>(a1, 0x38);
        if (!(v101 != 0)) {
         m132 = v100;
         goto tail19;
        }
        m129 = v100;
       } else {
        u64 v102 = At<u64>(a1, 0x20);
        u64 v103 = At<u64>(a1, 0x8);
        u64 t28 = (u64)((u8*)v102) + v103;
        u32 v104 = At<u32>((void*)t28, 0x0);
        At<void*>(a1, 0x8) = (u8*)v103 + 0x4;
        u64 v105 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v105 + 0x4;
        if (m17 == 0) {
         m132 = v104;
         goto tail19;
        }
        m129 = v104;
       }
       m135 = m129;
       goto tail20;
       tail19:;
       {
        u32 t29 = (u32)__builtin_bswap32(m132);
        m135 = t29;
       }
       tail20:;
       self->mUnk45C = m135;
      } else {
       if (m9 != 0xB162119Fu) {
        goto tail2;
       }
       Fn_ReadIdGuid16D604((frame + 0x50), a1);
       u64 v106 = At<u64>(frame, 0x50);
       u64 v107 = At<u64>(frame, 0x58);
       u64 v108 = At<u64>(frame, 0x8);
       At<u64>((void*)v108, 0x0) = v106;
       At<u64>((void*)v108, 0x8) = v107;
       u32 v109 = At<u32>(frame, 0x60);
       At<u32>((void*)v108, 0x10) = v109;
      }
     }
    } else {
     if ((s32)m9 > (s32)0xDA0C4DCCu) {
      if (!(m9 == 0xDA0C4DCDu)) {
       if (m9 != 0xE2664CB7u) {
        goto tail2;
       } else {
        Fn_ReadKeyList1E2D58((frame + 0x50), a1, 0x0);
        u64 v116 = At<u64>(frame, 0x40);
        if ((u8*)((frame + 0x50)) == (u8*)v116) {
         u64 v117 = At<u64>(frame, 0x48);
         u64 v118 = At<u64>(frame, 0x28);
         u64 v119 = At<u64>(frame, 0x68);
         u64 v120 = At<u64>(frame, 0x58);
         u64 v121 = At<u64>((void*)v117, 0x0);
         At<u64>((void*)v118, 0x0) = v121;
         u32 v122 = At<u32>((void*)v117, 0x7);
         At<u32>((void*)v118, 0x7) = v122;
         m211 = v120;
         m208 = v119;
         goto tail5;
        } else {
         u64 v123 = self->mUnk438;
         self->mUnk430 = 0x0;
         if (!(v123 == 0)) {
          u64 v124 = self->mUnk428;
          if ((u8*)v124 != (u8*)v123) {
           HeapFree((void*)v123);
          }
         }
         u64 v131 = At<u64>(frame, 0x50);
         u64 v132 = At<u64>(frame, 0x58);
         self->mUnk428 = 0x0;
         self->mUnk420 = v131;
         if (v132 != 0) {
          u64 m162;
          if (v132 == (u64)(u64)((frame + 0x50))) {
           u64 v133 = At<u64>(frame, 0x40);
           m162 = v133;
          } else {
           At<void*>(frame, 0x58) = (frame + 0x50);
           m162 = v132;
          }
          self->mUnk428 = m162;
         } else {
          At<void*>(frame, 0x58) = (frame + 0x50);
         }
         u32 v134 = At<u32>(frame, 0x60);
         u32 v135 = At<u32>(frame, 0x64);
         self->mUnk434 = v135;
         u64 v136 = At<u64>(frame, 0x48);
         u64 v137 = At<u64>(frame, 0x68);
         u64 v138 = At<u64>((void*)v136, 0x0);
         u64 v139 = At<u64>(frame, 0x28);
         self->mUnk430 = v134;
         self->mUnk438 = v137;
         m200 = v136;
         m202 = v139;
         m199 = v138;
         goto tail4;
        }
       }
      }
      u32 v110 = (u32)At<u8>(a1, 0x29);
      At<u8>(frame, 0x50) = 0x0;
      u32 m143;
      if (v110 == 0) {
       Fn_CInputStream_Read(a1, (frame + 0x50), 0x1, 0x0);
       u32 v111 = (u32)At<u8>(frame, 0x50);
       m143 = v111;
      } else {
       u64 v112 = At<u64>(a1, 0x20);
       u64 v113 = At<u64>(a1, 0x8);
       u64 t30 = (u64)((u8*)v112) + v113;
       u32 v114 = (u32)At<u8>((void*)t30, 0x0);
       At<void*>(a1, 0x8) = (u8*)v113 + 0x1;
       u64 v115 = At<u64>(a1, 0x30);
       At<void*>(a1, 0x30) = (u8*)v115 + 0x1;
       m143 = v114;
      }
      u32 t31 = (u32)((m143 != 0x0u) ? 1 : 0);
      self->mUnk468 = (u8)t31;
     } else {
      if (m9 == 0xCFF83756u) {
       u32 v140 = (u32)At<u8>(a1, 0x29);
       At<u32>(frame, 0x50) = 0x0;
       u32 m169;
       u32 m172;
       u32 m166;
       if (v140 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
        u32 v141 = At<u32>(frame, 0x50);
        u32 v142 = At<u32>(a1, 0x38);
        if (!(v142 != 0)) {
         m169 = v141;
         goto tail22;
        }
        m166 = v141;
       } else {
        u64 v143 = At<u64>(a1, 0x20);
        u64 v144 = At<u64>(a1, 0x8);
        u64 t37 = (u64)((u8*)v143) + v144;
        u32 v145 = At<u32>((void*)t37, 0x0);
        At<void*>(a1, 0x8) = (u8*)v144 + 0x4;
        u64 v146 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v146 + 0x4;
        if (m17 == 0) {
         m169 = v145;
         goto tail22;
        }
        m166 = v145;
       }
       m172 = m166;
       goto tail23;
       tail22:;
       {
        u32 t38 = (u32)__builtin_bswap32(m169);
        m172 = t38;
       }
       tail23:;
       self->mUnk450 = m172;
      } else {
       if (m9 != 0xD1DBD979u) {
        goto tail2;
       }
       Fn_7100144F8C((frame + 0x50), a1);
       u64 v147 = At<u64>(frame, 0x50);
       u64 v148 = At<u64>(frame, 0x58);
       self->mUnk08 = v147;
       self->mUnk10 = v148;
      }
     }
    }
   }
   goto tail24;
   tail2:;
   {
    u64 v149 = At<u64>(a1, 0x8);
    if (m18 == 0) {
     m191 = v149;
     goto tail3;
    }
    u64 v150 = At<u64>(a1, 0x10);
    u64 l3 = (u64)m18;
    u64 l4 = v149;
    for (;;) {
     u64 t39 = (u64)(v150 - l4);
     u64 t40 = (u64)((l3 < t39) ? l3 : t39);
     if (t40 == 0) {
      u64 v151 = At<u64>(a1, 0x0);
      u64 v152 = At<u64>((void*)v151, 0x20);
      u64 r22 = ((u64 (*)(void*, u64))v152)(a1, l3);
      if ((((u32)r22 >> 0) & 1) != 0) {
       m191 = l4;
       goto tail3;
      } else {
       break;
      }
     } else {
      u64 t41 = (u64)(t40 + l4);
      u64 t42 = (u64)(l3 - t40);
      if ((u8*)l3 != (u8*)t40) {
       u64 nl3 = t42;
       u64 nl4 = t41;
       l3 = nl3;
       l4 = nl4;
       continue;
      } else {
       m191 = t41;
       goto tail3;
      }
     }
    }
    goto tail24;
   }
   tail3:;
   {
    u64 v153 = At<u64>(a1, 0x30);
    At<u64>(a1, 0x8) = m191;
    u64 t43 = (u64)(v153 + (u64)m18);
    At<u64>(a1, 0x30) = t43;
    goto tail24;
   }
   tail4:;
   {
    u32 v154 = At<u32>((void*)m200, 0x7);
    At<u64>((void*)m202, 0x0) = m199;
    At<u32>((void*)m202, 0x7) = v154;
    goto tail24;
   }
   tail5:;
   {
    if (!((u8*)m211 == (u8*)m208)) {
     if (!(m208 == 0)) {
      HeapFree((void*)m208);
     }
    }
    goto tail24;
   }
   tail24:;
   u32 t49 = (u32)((u32)l1 + 0x1u);
   if (t49 != t2) {
    u64 nl1 = (u64)t49;
    l1 = nl1;
    continue;
   } else {
    break;
   }
  }
 }
}
