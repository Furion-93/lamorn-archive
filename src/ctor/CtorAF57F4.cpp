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

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjAF57F4 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u64 mUnk10;  // 0x10
 u64 mUnk18;  // 0x18
 u64 mUnk20;  // 0x20
 u64 mUnk28;  // 0x28
 u32 mUnk30;  // 0x30
 u32 mUnk34;  // 0x34
 u64 mUnk38;  // 0x38
 u8 mPad40[0x10];
 u64 mUnk50;  // 0x50
 u64 mUnk58;  // 0x58
 u64 mUnk60;  // 0x60
 u64 mUnk68;  // 0x68
 u64 mUnk70;  // 0x70
 u64 mUnk78;  // 0x78
 u64 mUnk80;  // 0x80
 u64 mUnk88;  // 0x88
 u64 mUnk90;  // 0x90
 u64 mUnk98;  // 0x98
 u64 mUnkA0;  // 0xA0
 u64 mUnkA8;  // 0xA8
 u64 mUnkB0;  // 0xB0
 u64 mUnkB8;  // 0xB8
 u64 mUnkC0;  // 0xC0
 u64 mUnkC8;  // 0xC8
 u64 mUnkD0;  // 0xD0
 u64 mUnkD8;  // 0xD8
 u32 mUnkE0;  // 0xE0
 u32 mUnkE4;  // 0xE4
 u32 mUnkE8;  // 0xE8
 u32 mUnkEC;  // 0xEC
 u32 mUnkF0;  // 0xF0
 u32 mUnkF4;  // 0xF4
 u32 mUnkF8;  // 0xF8
 u8 mUnkFC;  // 0xFC
};

void Fn_7100AF57F4(ObjAF57F4* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100AF57F4");

// 0x7100AF57F4
void Fn_7100AF57F4(ObjAF57F4* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(16) u8 frame[0x50];
 u32 v0 = (u32)At<u8>(a1, 0x29);
 At<u16>(frame, 0x20) = 0x0;
 u32 m6;
 u64 m4;
 if (v0 == 0) {
  u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);  // cold
  u32 v1 = (u32)At<u16>(frame, 0x20);  // cold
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
  At<void*>(frame, 0x10) = (u8*)self + 0x40;
  At<void*>(frame, 0x18) = (u8*)self + 0x20;
  At<void*>(frame, 0x8) = (frame + 0x40);
  u64 l0 = m4;
  u64 l1 = 0x0;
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
    u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
    m9 = t4;  // cold
   } else {
    m9 = m8;
   }
   u32 v14 = (u32)At<u8>(a1, 0x29);
   At<u16>(frame, 0x20) = 0x0;
   u32 m15;
   u32 m14;
   u32 m17;
   u32 m18;
   u32 m11;
   u32 m12;
   if (v14 == 0) {
    Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
    u32 v15 = (u32)At<u16>(frame, 0x20);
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
   u32 m309;
   u64 m310;
   u64 m328;
   if ((s32)m9 > (s32)0x3FBDC1Du) {
    if ((s32)m9 > (s32)0x2C1F7549u) {
     if ((s32)m9 > (s32)0x7E0F667Fu) {
      if (m9 == 0x7E0F6680u) {
       u32 v21 = (u32)At<u8>(a1, 0x29);
       At<u32>(frame, 0x20) = 0x0;
       u32 m24;
       u32 m27;
       u32 m21;
       if (v21 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
        u32 v22 = At<u32>(frame, 0x20);
        u32 v23 = At<u32>(a1, 0x38);
        if (!(v23 != 0)) {
         m24 = v22;
         goto tail8;
        }
        m21 = v22;
       } else {
        u64 v24 = At<u64>(a1, 0x20);
        u64 v25 = At<u64>(a1, 0x8);
        u64 t7 = (u64)((u8*)v24) + v25;
        u32 v26 = At<u32>((void*)t7, 0x0);
        At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
        u64 v27 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
        if (m17 == 0) {
         m24 = v26;
         goto tail8;
        }
        m21 = v26;
       }
       m27 = m21;
       goto tail9;
       tail8:;
       {
        u32 t8 = (u32)__builtin_bswap32(m24);
        m27 = t8;
       }
       tail9:;
       self->mUnkF8 = m27;
      } else {
       if (m9 != 0x7EC9C860u) {
        goto tail4;
       }
       Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
       u64 v28 = At<u64>(frame, 0x18);
       if ((u64)(u64)((frame + 0x20)) == v28) {
        u64 v29 = At<u64>(frame, 0x8);
        u64 v30 = At<u64>(frame, 0x10);
        u64 v31 = At<u64>(frame, 0x38);
        u64 v32 = At<u64>(frame, 0x28);
        u64 v33 = At<u64>((void*)v29, 0x0);
        At<u64>((void*)v30, 0x0) = v33;
        u32 v34 = At<u32>((void*)v29, 0x7);
        At<u32>((void*)v30, 0x7) = v34;
        if (!(v32 == v31)) {
         m310 = v31;
         goto tail3;
        }
       } else {
        u64 v35 = self->mUnk38;
        self->mUnk30 = 0x0;
        if (!(v35 == 0)) {
         u64 v36 = self->mUnk28;
         if (v36 != v35) {
          u64 v37 = At<u64>(G_710182C348, 0x10);
          u64 v38 = At<u64>(G_710182C348, 0);
          u64 t9 = (u64)(v35 - v38);
          u64 t10 = (u64)(t9 >> 17);
          u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
          u64 t12 = (u64)((u8*)v37) + t11;
          u64 v39 = At<u64>((void*)t12, 0x0);
          u64 v40 = At<u64>(G_710182C348, 0x20);
          u64 t13 = (u64)((v39 == 0x0ull) ? v40 : v39);
          if (!(t13 == 0)) {
           u64 v41 = At<u64>((void*)t13, 0x0);
           u64 v42 = At<u64>((void*)v41, 0x30);
           ((void (*)(u64, u64))v42)(t13, v35);
          }
         }
        }
        u64 v43 = At<u64>(frame, 0x20);
        u64 v44 = At<u64>(frame, 0x28);
        self->mUnk20 = v43;
        self->mUnk28 = 0x0;
        if (v44 != 0) {
         u64 m46;
         if (v44 == (u64)(u64)((frame + 0x20))) {
          u64 v45 = At<u64>(frame, 0x18);
          m46 = v45;
         } else {
          At<void*>(frame, 0x28) = (frame + 0x20);
          m46 = v44;
         }
         self->mUnk28 = m46;
        } else {
         At<void*>(frame, 0x28) = (frame + 0x20);
        }
        u32 v46 = At<u32>(frame, 0x30);
        u32 v47 = At<u32>(frame, 0x34);
        self->mUnk30 = v46;
        self->mUnk34 = v47;
        u64 v48 = At<u64>(frame, 0x8);
        u64 v49 = At<u64>(frame, 0x38);
        u64 v50 = At<u64>((void*)v48, 0x0);
        u64 v51 = At<u64>(frame, 0x10);
        self->mUnk38 = v49;
        At<u64>((void*)v51, 0x0) = v50;
        u32 v52 = At<u32>((void*)v48, 0x7);
        At<u32>((void*)v51, 0x7) = v52;
       }
      }
     } else {
      if (m9 == 0x2C1F754Au) {
       u64 v53 = At<u64>(a2, 0x8);
       new ((frame + 0x20)) Result(Fn_ReadStringRef3E41D0(a1, v53));
       u64 v54 = self->mUnkB8;
       u64 v55 = At<u64>(frame, 0x28);
       u64 m68;
       u64 m75;
       if (v54 == 0) {
        goto tail11;
       } else {
        if (v54 == v55) {
         u64 v56 = At<u64>(frame, 0x20);
         self->mUnkB0 = v56;
         u64 v57 = At<u64>(frame, 0x30);
         self->mUnkC0 = v57;
         m75 = v54;
         goto tail14;
        } else {
         goto tail11;
        }
       }
       tail11:;
       {
        if (v54 != 0) {
         u32 m64;
         u32 t14 = __atomic_fetch_sub((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m64 = (u32)(t14 == 0x1u);
         if (m64 != 0) {
          u64 v58 = self->mUnkB8;
          if (!(v58 == 0)) {
           u64 v59 = At<u64>(G_710182C348, 0x10);
           u64 v60 = At<u64>(G_710182C348, 0);
           u64 t18 = (u64)(v58 - v60);
           u64 t19 = (u64)(t18 >> 17);
           u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);
           u64 t21 = (u64)((u8*)v59) + t20;
           u64 v61 = At<u64>((void*)t21, 0x0);
           u64 v62 = At<u64>(G_710182C348, 0x20);
           u64 t22 = (u64)((v61 == 0x0ull) ? v62 : v61);
           if (!(t22 == 0)) {
            u64 v63 = At<u64>((void*)t22, 0x0);
            u64 v64 = At<u64>((void*)v63, 0x30);
            ((void (*)(u64, u64))v64)(t22, v58);
           }
          }
         }
         goto tail12;
        }
        m68 = v55;
        goto tail13;
       }
       tail12:;
       {
        u64 v65 = At<u64>(frame, 0x28);
        m68 = v65;
        goto tail13;
       }
       tail13:;
       {
        u64 v66 = At<u64>(frame, 0x20);
        self->mUnkB0 = v66;
        self->mUnkB8 = m68;
        u64 v67 = At<u64>(frame, 0x30);
        self->mUnkC0 = v67;
        if (!(m68 == 0)) {
         __atomic_add_fetch((u32*)((u8*)m68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v68 = At<u64>(frame, 0x28);
         if (!(v68 == 0)) {
          m75 = v68;
          goto tail14;
         }
        }
        goto tail16;
       }
       tail14:;
       {
        u32 m302;
        u32 t27 = __atomic_fetch_sub((u32*)((u8*)m75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m302 = (u32)(t27 == 0x1u);
        m309 = (u32)(m302 != 0);
        goto tail2;
       }
       tail16:;
      } else {
       if (m9 != 0x3A82EA07u) {
        goto tail4;
       }
       u64 v69 = At<u64>(a2, 0x8);
       new ((frame + 0x20)) Result(Fn_ReadStringRef3E41D0(a1, v69));
       u64 v70 = self->mUnkA0;
       u64 v71 = At<u64>(frame, 0x28);
       u64 m88;
       u64 m95;
       if (v70 == 0) {
        goto tail17;
       } else {
        if (v70 == v71) {
         u64 v72 = At<u64>(frame, 0x20);
         self->mUnk98 = v72;
         u64 v73 = At<u64>(frame, 0x30);
         self->mUnkA8 = v73;
         m95 = v70;
         goto tail20;
        } else {
         goto tail17;
        }
       }
       tail17:;
       {
        if (v70 != 0) {
         u32 m84;
         u32 t31 = __atomic_fetch_sub((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m84 = (u32)(t31 == 0x1u);
         if (m84 != 0) {
          u64 v74 = self->mUnkA0;
          if (!(v74 == 0)) {
           u64 v75 = At<u64>(G_710182C348, 0x10);
           u64 v76 = At<u64>(G_710182C348, 0);
           u64 t35 = (u64)(v74 - v76);
           u64 t36 = (u64)(t35 >> 17);
           u64 t37 = (u64)(t36 & 0x7FFFFFFFFFF8ull);
           u64 t38 = (u64)((u8*)v75) + t37;
           u64 v77 = At<u64>((void*)t38, 0x0);
           u64 v78 = At<u64>(G_710182C348, 0x20);
           u64 t39 = (u64)((v77 == 0x0ull) ? v78 : v77);
           if (!(t39 == 0)) {
            u64 v79 = At<u64>((void*)t39, 0x0);
            u64 v80 = At<u64>((void*)v79, 0x30);
            ((void (*)(u64, u64))v80)(t39, v74);
           }
          }
         }
         goto tail18;
        }
        m88 = v71;
        goto tail19;
       }
       tail18:;
       {
        u64 v81 = At<u64>(frame, 0x28);
        m88 = v81;
        goto tail19;
       }
       tail19:;
       {
        u64 v82 = At<u64>(frame, 0x20);
        self->mUnk98 = v82;
        self->mUnkA0 = m88;
        u64 v83 = At<u64>(frame, 0x30);
        self->mUnkA8 = v83;
        if (!(m88 == 0)) {
         __atomic_add_fetch((u32*)((u8*)m88 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v84 = At<u64>(frame, 0x28);
         if (!(v84 == 0)) {
          m95 = v84;
          goto tail20;
         }
        }
        goto tail22;
       }
       tail20:;
       {
        u32 m303;
        u32 t44 = __atomic_fetch_sub((u32*)((u8*)m95 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m303 = (u32)(t44 == 0x1u);
        m309 = (u32)(m303 != 0);
        goto tail2;
       }
       tail22:;
      }
     }
    } else {
     if ((s32)m9 > (s32)0x17A955E0u) {
      if (m9 == 0x17A955E1u) {
       u64 v85 = At<u64>(a2, 0x8);
       new ((frame + 0x20)) Result(Fn_ReadStringRef3E41D0(a1, v85));
       u64 v86 = self->mUnk70;
       u64 v87 = At<u64>(frame, 0x28);
       u64 m115;
       u64 m122;
       if (v86 == 0) {
        goto tail24;
       } else {
        if (v86 == v87) {
         u64 v88 = At<u64>(frame, 0x20);
         self->mUnk68 = v88;
         u64 v89 = At<u64>(frame, 0x30);
         self->mUnk78 = v89;
         m122 = v86;
         goto tail27;
        } else {
         goto tail24;
        }
       }
       tail24:;
       {
        if (v86 != 0) {
         u32 m111;
         u32 t48 = __atomic_fetch_sub((u32*)((u8*)v86 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m111 = (u32)(t48 == 0x1u);
         if (m111 != 0) {
          u64 v90 = self->mUnk70;
          if (!(v90 == 0)) {
           u64 v91 = At<u64>(G_710182C348, 0x10);
           u64 v92 = At<u64>(G_710182C348, 0);
           u64 t52 = (u64)(v90 - v92);
           u64 t53 = (u64)(t52 >> 17);
           u64 t54 = (u64)(t53 & 0x7FFFFFFFFFF8ull);
           u64 t55 = (u64)((u8*)v91) + t54;
           u64 v93 = At<u64>((void*)t55, 0x0);
           u64 v94 = At<u64>(G_710182C348, 0x20);
           u64 t56 = (u64)((v93 == 0x0ull) ? v94 : v93);
           if (!(t56 == 0)) {
            u64 v95 = At<u64>((void*)t56, 0x0);
            u64 v96 = At<u64>((void*)v95, 0x30);
            ((void (*)(u64, u64))v96)(t56, v90);
           }
          }
         }
         goto tail25;
        }
        m115 = v87;
        goto tail26;
       }
       tail25:;
       {
        u64 v97 = At<u64>(frame, 0x28);
        m115 = v97;
        goto tail26;
       }
       tail26:;
       {
        u64 v98 = At<u64>(frame, 0x20);
        self->mUnk68 = v98;
        self->mUnk70 = m115;
        u64 v99 = At<u64>(frame, 0x30);
        self->mUnk78 = v99;
        if (!(m115 == 0)) {
         __atomic_add_fetch((u32*)((u8*)m115 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v100 = At<u64>(frame, 0x28);
         if (!(v100 == 0)) {
          m122 = v100;
          goto tail27;
         }
        }
        goto tail29;
       }
       tail27:;
       {
        u32 m304;
        u32 t61 = __atomic_fetch_sub((u32*)((u8*)m122 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m304 = (u32)(t61 == 0x1u);
        m309 = (u32)(m304 != 0);
        goto tail2;
       }
       tail29:;
      } else {
       if (m9 != 0x2AD90B62u) {
        goto tail4;
       }
       u32 v101 = (u32)At<u8>(a1, 0x29);
       At<u32>(frame, 0x20) = 0x0;
       u32 m134;
       u32 m137;
       u32 m131;
       if (v101 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
        u32 v102 = At<u32>(frame, 0x20);
        u32 v103 = At<u32>(a1, 0x38);
        if (!(v103 != 0)) {
         m134 = v102;
         goto tail30;
        }
        m131 = v102;
       } else {
        u64 v104 = At<u64>(a1, 0x20);
        u64 v105 = At<u64>(a1, 0x8);
        u64 t65 = (u64)((u8*)v104) + v105;
        u32 v106 = At<u32>((void*)t65, 0x0);
        At<void*>(a1, 0x8) = (u8*)v105 + 0x4;
        u64 v107 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v107 + 0x4;
        if (m17 == 0) {
         m134 = v106;
         goto tail30;
        }
        m131 = v106;
       }
       m137 = m131;
       goto tail31;
       tail30:;
       {
        u32 t66 = (u32)__builtin_bswap32(m134);
        m137 = t66;
       }
       tail31:;
       self->mUnkF4 = m137;
      }
     } else {
      if (m9 == 0x3FBDC1Eu) {
       u32 v108 = (u32)At<u8>(a1, 0x29);
       At<u8>(frame, 0x20) = 0x0;
       u32 m142;
       if (v108 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x20), 0x1, 0x0);
        u32 v109 = (u32)At<u8>(frame, 0x20);
        m142 = v109;
       } else {
        u64 v110 = At<u64>(a1, 0x20);
        u64 v111 = At<u64>(a1, 0x8);
        u64 t67 = (u64)((u8*)v110) + v111;
        u32 v112 = (u32)At<u8>((void*)t67, 0x0);
        At<void*>(a1, 0x8) = (u8*)v111 + 0x1;
        u64 v113 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v113 + 0x1;
        m142 = v112;
       }
       u32 t68 = (u32)((m142 != 0x0u) ? 1 : 0);
       self->mUnkFC = (u8)t68;
      } else {
       if (m9 != 0x8DCCB36u) {
        goto tail4;
       }
       u64 v114 = At<u64>(a2, 0x8);
       new ((frame + 0x20)) Result(Fn_ReadStringRef3E41D0(a1, v114));
       u64 v115 = self->mUnk88;
       u64 v116 = At<u64>(frame, 0x28);
       u64 m149;
       u64 m156;
       if (v115 == 0) {
        goto tail32;
       } else {
        if (v115 == v116) {
         u64 v117 = At<u64>(frame, 0x20);
         self->mUnk80 = v117;
         u64 v118 = At<u64>(frame, 0x30);
         self->mUnk90 = v118;
         m156 = v115;
         goto tail35;
        } else {
         goto tail32;
        }
       }
       tail32:;
       {
        if (v115 != 0) {
         u32 m145;
         u32 t69 = __atomic_fetch_sub((u32*)((u8*)v115 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m145 = (u32)(t69 == 0x1u);
         if (m145 != 0) {
          u64 v119 = self->mUnk88;
          if (!(v119 == 0)) {
           u64 v120 = At<u64>(G_710182C348, 0x10);
           u64 v121 = At<u64>(G_710182C348, 0);
           u64 t73 = (u64)(v119 - v121);
           u64 t74 = (u64)(t73 >> 17);
           u64 t75 = (u64)(t74 & 0x7FFFFFFFFFF8ull);
           u64 t76 = (u64)((u8*)v120) + t75;
           u64 v122 = At<u64>((void*)t76, 0x0);
           u64 v123 = At<u64>(G_710182C348, 0x20);
           u64 t77 = (u64)((v122 == 0x0ull) ? v123 : v122);
           if (!(t77 == 0)) {
            u64 v124 = At<u64>((void*)t77, 0x0);
            u64 v125 = At<u64>((void*)v124, 0x30);
            ((void (*)(u64, u64))v125)(t77, v119);
           }
          }
         }
         goto tail33;
        }
        m149 = v116;
        goto tail34;
       }
       tail33:;
       {
        u64 v126 = At<u64>(frame, 0x28);
        m149 = v126;
        goto tail34;
       }
       tail34:;
       {
        u64 v127 = At<u64>(frame, 0x20);
        self->mUnk80 = v127;
        self->mUnk88 = m149;
        u64 v128 = At<u64>(frame, 0x30);
        self->mUnk90 = v128;
        if (!(m149 == 0)) {
         __atomic_add_fetch((u32*)((u8*)m149 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v129 = At<u64>(frame, 0x28);
         if (!(v129 == 0)) {
          m156 = v129;
          goto tail35;
         }
        }
        goto tail37;
       }
       tail35:;
       {
        u32 m305;
        u32 t82 = __atomic_fetch_sub((u32*)((u8*)m156 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m305 = (u32)(t82 == 0x1u);
        m309 = (u32)(m305 != 0);
        goto tail2;
       }
       tail37:;
      }
     }
    }
   } else {
    if ((s32)m9 > (s32)0xBE0B846Eu) {
     if ((s32)m9 > (s32)0xE4A79A39u) {
      if (m9 == 0xE4A79A3Au) {
       u32 v130 = (u32)At<u8>(a1, 0x29);
       At<u32>(frame, 0x20) = 0x0;
       u32 m175;
       u32 m178;
       u32 m172;
       if (v130 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
        u32 v131 = At<u32>(frame, 0x20);
        u32 v132 = At<u32>(a1, 0x38);
        if (!(v132 != 0)) {
         m175 = v131;
         goto tail40;
        }
        m172 = v131;
       } else {
        u64 v133 = At<u64>(a1, 0x20);
        u64 v134 = At<u64>(a1, 0x8);
        u64 t86 = (u64)((u8*)v133) + v134;
        u32 v135 = At<u32>((void*)t86, 0x0);
        At<void*>(a1, 0x8) = (u8*)v134 + 0x4;
        u64 v136 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v136 + 0x4;
        if (m17 == 0) {
         m175 = v135;
         goto tail40;
        }
        m172 = v135;
       }
       m178 = m172;
       goto tail41;
       tail40:;
       {
        u32 t87 = (u32)__builtin_bswap32(m175);
        m178 = t87;
       }
       tail41:;
       self->mUnkEC = m178;
      } else {
       if (m9 != 0xF7B4B340u) {
        goto tail4;
       }
       u32 v137 = (u32)At<u8>(a1, 0x29);
       At<u32>(frame, 0x20) = 0x0;
       u32 m184;
       u32 m187;
       u32 m181;
       if (v137 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
        u32 v138 = At<u32>(frame, 0x20);
        u32 v139 = At<u32>(a1, 0x38);
        if (!(v139 != 0)) {
         m184 = v138;
         goto tail42;
        }
        m181 = v138;
       } else {
        u64 v140 = At<u64>(a1, 0x20);
        u64 v141 = At<u64>(a1, 0x8);
        u64 t88 = (u64)((u8*)v140) + v141;
        u32 v142 = At<u32>((void*)t88, 0x0);
        At<void*>(a1, 0x8) = (u8*)v141 + 0x4;
        u64 v143 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v143 + 0x4;
        if (m17 == 0) {
         m184 = v142;
         goto tail42;
        }
        m181 = v142;
       }
       m187 = m181;
       goto tail43;
       tail42:;
       {
        u32 t89 = (u32)__builtin_bswap32(m184);
        m187 = t89;
       }
       tail43:;
       self->mUnkF0 = m187;
      }
     } else {
      if (m9 == 0xBE0B846Fu) {
       u32 v144 = (u32)At<u8>(a1, 0x29);
       At<u32>(frame, 0x20) = 0x0;
       u32 m196;
       u32 m199;
       u32 m193;
       if (v144 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
        u32 v145 = At<u32>(frame, 0x20);
        u32 v146 = At<u32>(a1, 0x38);
        if (!(v146 != 0)) {
         m196 = v145;
         goto tail44;
        }
        m193 = v145;
       } else {
        u64 v147 = At<u64>(a1, 0x20);
        u64 v148 = At<u64>(a1, 0x8);
        u64 t90 = (u64)((u8*)v147) + v148;
        u32 v149 = At<u32>((void*)t90, 0x0);
        At<void*>(a1, 0x8) = (u8*)v148 + 0x4;
        u64 v150 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v150 + 0x4;
        if (m17 == 0) {
         m196 = v149;
         goto tail44;
        }
        m193 = v149;
       }
       m199 = m193;
       goto tail45;
       tail44:;
       {
        u32 t91 = (u32)__builtin_bswap32(m196);
        m199 = t91;
       }
       tail45:;
       self->mUnkE4 = m199;
      } else {
       if (m9 != 0xE26EBCC6u) {
        goto tail4;
       }
       u64 v151 = At<u64>(a2, 0x8);
       new ((frame + 0x20)) Result(Fn_ReadStringRef3E41D0(a1, v151));
       u64 v152 = self->mUnkD0;
       u64 v153 = At<u64>(frame, 0x28);
       u64 m206;
       u64 m213;
       if (v152 == 0) {
        goto tail46;
       } else {
        if (v152 == v153) {
         u64 v154 = At<u64>(frame, 0x20);
         self->mUnkC8 = v154;
         u64 v155 = At<u64>(frame, 0x30);
         self->mUnkD8 = v155;
         m213 = v152;
         goto tail49;
        } else {
         goto tail46;
        }
       }
       tail46:;
       {
        if (v152 != 0) {
         u32 m202;
         u32 t92 = __atomic_fetch_sub((u32*)((u8*)v152 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m202 = (u32)(t92 == 0x1u);
         if (m202 != 0) {
          u64 v156 = self->mUnkD0;
          if (!(v156 == 0)) {
           u64 v157 = At<u64>(G_710182C348, 0x10);
           u64 v158 = At<u64>(G_710182C348, 0);
           u64 t96 = (u64)(v156 - v158);
           u64 t97 = (u64)(t96 >> 17);
           u64 t98 = (u64)(t97 & 0x7FFFFFFFFFF8ull);
           u64 t99 = (u64)((u8*)v157) + t98;
           u64 v159 = At<u64>((void*)t99, 0x0);
           u64 v160 = At<u64>(G_710182C348, 0x20);
           u64 t100 = (u64)((v159 == 0x0ull) ? v160 : v159);
           if (!(t100 == 0)) {
            u64 v161 = At<u64>((void*)t100, 0x0);
            u64 v162 = At<u64>((void*)v161, 0x30);
            ((void (*)(u64, u64))v162)(t100, v156);
           }
          }
         }
         goto tail47;
        }
        m206 = v153;
        goto tail48;
       }
       tail47:;
       {
        u64 v163 = At<u64>(frame, 0x28);
        m206 = v163;
        goto tail48;
       }
       tail48:;
       {
        u64 v164 = At<u64>(frame, 0x20);
        self->mUnkC8 = v164;
        self->mUnkD0 = m206;
        u64 v165 = At<u64>(frame, 0x30);
        self->mUnkD8 = v165;
        if (!(m206 == 0)) {
         __atomic_add_fetch((u32*)((u8*)m206 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v166 = At<u64>(frame, 0x28);
         if (!(v166 == 0)) {
          m213 = v166;
          goto tail49;
         }
        }
        goto tail51;
       }
       tail49:;
       {
        u32 m306;
        u32 t105 = __atomic_fetch_sub((u32*)((u8*)m213 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m306 = (u32)(t105 == 0x1u);
        m309 = (u32)(m306 != 0);
        goto tail2;
       }
       tail51:;
      }
     }
    } else {
     if ((s32)m9 > (s32)0xB5E908F4u) {
      if (m9 == 0xB5E908F5u) {
       u64 v167 = At<u64>(a2, 0x8);
       new ((frame + 0x20)) Result(Fn_ReadStringRef3E41D0(a1, v167));
       u64 v168 = self->mUnk58;
       u64 v169 = At<u64>(frame, 0x28);
       u64 m232;
       u64 m239;
       if (v168 == 0) {
        goto tail54;
       } else {
        if (v168 == v169) {
         u64 v170 = At<u64>(frame, 0x20);
         self->mUnk50 = v170;
         u64 v171 = At<u64>(frame, 0x30);
         self->mUnk60 = v171;
         m239 = v168;
         goto tail57;
        } else {
         goto tail54;
        }
       }
       tail54:;
       {
        if (v168 != 0) {
         u32 m228;
         u32 t109 = __atomic_fetch_sub((u32*)((u8*)v168 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m228 = (u32)(t109 == 0x1u);
         if (m228 != 0) {
          u64 v172 = self->mUnk58;
          if (!(v172 == 0)) {
           u64 v173 = At<u64>(G_710182C348, 0x10);
           u64 v174 = At<u64>(G_710182C348, 0);
           u64 t113 = (u64)(v172 - v174);
           u64 t114 = (u64)(t113 >> 17);
           u64 t115 = (u64)(t114 & 0x7FFFFFFFFFF8ull);
           u64 t116 = (u64)((u8*)v173) + t115;
           u64 v175 = At<u64>((void*)t116, 0x0);
           u64 v176 = At<u64>(G_710182C348, 0x20);
           u64 t117 = (u64)((v175 == 0x0ull) ? v176 : v175);
           if (!(t117 == 0)) {
            u64 v177 = At<u64>((void*)t117, 0x0);
            u64 v178 = At<u64>((void*)v177, 0x30);
            ((void (*)(u64, u64))v178)(t117, v172);
           }
          }
         }
         goto tail55;
        }
        m232 = v169;
        goto tail56;
       }
       tail55:;
       {
        u64 v179 = At<u64>(frame, 0x28);
        m232 = v179;
        goto tail56;
       }
       tail56:;
       {
        u64 v180 = At<u64>(frame, 0x20);
        self->mUnk50 = v180;
        self->mUnk58 = m232;
        u64 v181 = At<u64>(frame, 0x30);
        self->mUnk60 = v181;
        if (!(m232 == 0)) {
         __atomic_add_fetch((u32*)((u8*)m232 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v182 = At<u64>(frame, 0x28);
         if (!(v182 == 0)) {
          m239 = v182;
          goto tail57;
         }
        }
        goto tail59;
       }
       tail57:;
       {
        u32 m307;
        u32 t122 = __atomic_fetch_sub((u32*)((u8*)m239 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m307 = (u32)(t122 == 0x1u);
        m309 = (u32)(m307 != 0);
        goto tail2;
       }
       tail59:;
      } else {
       if (m9 != 0xBA3C4F29u) {
        goto tail4;
       }
       u64 v183 = At<u64>(a2, 0x8);
       new ((frame + 0x20)) Result(Fn_ReadStringRef3E41D0(a1, v183));
       u64 v184 = self->mUnk10;
       u64 v185 = At<u64>(frame, 0x28);
       u64 m252;
       u64 m259;
       if (v184 == 0) {
        goto tail60;
       } else {
        if (v184 == v185) {
         u64 v186 = At<u64>(frame, 0x20);
         self->mUnk08 = v186;
         u64 v187 = At<u64>(frame, 0x30);
         self->mUnk18 = v187;
         m259 = v184;
         goto tail63;
        } else {
         goto tail60;
        }
       }
       tail60:;
       {
        if (v184 != 0) {
         u32 m248;
         u32 t126 = __atomic_fetch_sub((u32*)((u8*)v184 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m248 = (u32)(t126 == 0x1u);
         if (m248 != 0) {
          u64 v188 = self->mUnk10;
          if (!(v188 == 0)) {
           u64 v189 = At<u64>(G_710182C348, 0x10);
           u64 v190 = At<u64>(G_710182C348, 0);
           u64 t130 = (u64)(v188 - v190);
           u64 t131 = (u64)(t130 >> 17);
           u64 t132 = (u64)(t131 & 0x7FFFFFFFFFF8ull);
           u64 t133 = (u64)((u8*)v189) + t132;
           u64 v191 = At<u64>((void*)t133, 0x0);
           u64 v192 = At<u64>(G_710182C348, 0x20);
           u64 t134 = (u64)((v191 == 0x0ull) ? v192 : v191);
           if (!(t134 == 0)) {
            u64 v193 = At<u64>((void*)t134, 0x0);
            u64 v194 = At<u64>((void*)v193, 0x30);
            ((void (*)(u64, u64))v194)(t134, v188);
           }
          }
         }
         goto tail61;
        }
        m252 = v185;
        goto tail62;
       }
       tail61:;
       {
        u64 v195 = At<u64>(frame, 0x28);
        m252 = v195;
        goto tail62;
       }
       tail62:;
       {
        u64 v196 = At<u64>(frame, 0x20);
        self->mUnk08 = v196;
        self->mUnk10 = m252;
        u64 v197 = At<u64>(frame, 0x30);
        self->mUnk18 = v197;
        if (!(m252 == 0)) {
         __atomic_add_fetch((u32*)((u8*)m252 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v198 = At<u64>(frame, 0x28);
         if (!(v198 == 0)) {
          m259 = v198;
          goto tail63;
         }
        }
        goto tail65;
       }
       tail63:;
       {
        u32 m308;
        u32 t139 = __atomic_fetch_sub((u32*)((u8*)m259 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m308 = (u32)(t139 == 0x1u);
        m309 = (u32)(m308 != 0);
        goto tail2;
       }
       tail65:;
      }
     } else {
      if (m9 == 0x873BF64Fu) {
       u32 v199 = (u32)At<u8>(a1, 0x29);
       At<u32>(frame, 0x20) = 0x0;
       u32 m274;
       u32 m277;
       u32 m271;
       if (v199 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
        u32 v200 = At<u32>(frame, 0x20);
        u32 v201 = At<u32>(a1, 0x38);
        if (!(v201 != 0)) {
         m274 = v200;
         goto tail66;
        }
        m271 = v200;
       } else {
        u64 v202 = At<u64>(a1, 0x20);
        u64 v203 = At<u64>(a1, 0x8);
        u64 t143 = (u64)((u8*)v202) + v203;
        u32 v204 = At<u32>((void*)t143, 0x0);
        At<void*>(a1, 0x8) = (u8*)v203 + 0x4;
        u64 v205 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v205 + 0x4;
        if (m17 == 0) {
         m274 = v204;
         goto tail66;
        }
        m271 = v204;
       }
       m277 = m271;
       goto tail67;
       tail66:;
       {
        u32 t144 = (u32)__builtin_bswap32(m274);
        m277 = t144;
       }
       tail67:;
       self->mUnkE8 = m277;
      } else {
       if (m9 != 0xA4D809B8u) {
        goto tail4;
       }
       u32 v206 = (u32)At<u8>(a1, 0x29);
       At<u32>(frame, 0x20) = 0x0;
       u32 m283;
       u32 m286;
       u32 m280;
       if (v206 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
        u32 v207 = At<u32>(frame, 0x20);
        u32 v208 = At<u32>(a1, 0x38);
        if (!(v208 != 0)) {
         m283 = v207;
         goto tail68;
        }
        m280 = v207;
       } else {
        u64 v209 = At<u64>(a1, 0x20);
        u64 v210 = At<u64>(a1, 0x8);
        u64 t145 = (u64)((u8*)v209) + v210;
        u32 v211 = At<u32>((void*)t145, 0x0);
        At<void*>(a1, 0x8) = (u8*)v210 + 0x4;
        u64 v212 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v212 + 0x4;
        if (m17 == 0) {
         m283 = v211;
         goto tail68;
        }
        m280 = v211;
       }
       m286 = m280;
       goto tail69;
       tail68:;
       {
        u32 t146 = (u32)__builtin_bswap32(m283);
        m286 = t146;
       }
       tail69:;
       self->mUnkE0 = m286;
      }
     }
    }
   }
   goto tail70;
   tail2:;
   {
    if (m309 != 0) {
     u64 v213 = At<u64>(frame, 0x28);
     m310 = v213;
     goto tail3;
    }
    goto tail70;
   }
   tail3:;
   {
    if (!(m310 == 0)) {
     u64 v214 = At<u64>(G_710182C348, 0x10);
     u64 v215 = At<u64>(G_710182C348, 0);
     u64 t147 = (u64)(m310 - v215);
     u64 t148 = (u64)(t147 >> 17);
     u64 t149 = (u64)(t148 & 0x7FFFFFFFFFF8ull);
     u64 t150 = (u64)((u8*)v214) + t149;
     u64 v216 = At<u64>((void*)t150, 0x0);
     u64 v217 = At<u64>(G_710182C348, 0x20);
     u64 t151 = (u64)((v216 == 0x0ull) ? v217 : v216);
     if (!(t151 == 0)) {
      u64 v218 = At<u64>((void*)t151, 0x0);
      u64 v219 = At<u64>((void*)v218, 0x30);
      ((void (*)(u64, u64))v219)(t151, m310);
     }
    }
    goto tail70;
   }
   tail4:;
   {
    u64 v220 = At<u64>(a1, 0x8);
    if (m18 == 0) {
     m328 = v220;
     goto tail5;
    }
    u64 v221 = At<u64>(a1, 0x10);
    u64 l2 = (u64)m18;
    u64 l3 = v220;
    for (;;) {
     u64 t152 = (u64)(v221 - l3);
     u64 t153 = (u64)((l2 < t152) ? l2 : t152);
     if (t153 == 0) {
      u64 v222 = At<u64>(a1, 0x0);
      u64 v223 = At<u64>((void*)v222, 0x20);
      u64 r28 = ((u64 (*)(void*, u64))v223)(a1, l2);
      if ((((u32)r28 >> 0) & 1) != 0) {
       m328 = l3;
       goto tail5;
      } else {
       break;
      }
     } else {
      u64 t154 = (u64)(t153 + l3);
      u64 t155 = (u64)(l2 - t153);
      if (l2 != t153) {
       u64 nl2 = t155;
       u64 nl3 = t154;
       l2 = nl2;
       l3 = nl3;
       continue;
      } else {
       m328 = t154;
       goto tail5;
      }
     }
    }
    goto tail70;
   }
   tail5:;
   {
    u64 v224 = At<u64>(a1, 0x30);
    At<u64>(a1, 0x8) = m328;
    u64 t156 = (u64)(v224 + (u64)m18);
    At<u64>(a1, 0x30) = t156;
    goto tail70;
   }
   tail70:;
   u32 t157 = (u32)((u32)l1 + 0x1u);
   if (t157 != t2) {
    l1 = (u64)t157;
    continue;
   } else {
    break;
   }
  }
 }
}
