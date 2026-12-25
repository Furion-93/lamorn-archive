// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
 f32 f0, f1;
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

extern u8 G_7100C01678[] __asm__("g_7100C01678");
extern u8 G_71013CB000[] __asm__("g_71013CB000");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BF900[] __asm__("g_71017BF900");
extern u8 G_71017F3AB0[] __asm__("g_71017F3AB0");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_7100293B88(u64, u64, u64) __asm__("Fn_7100293B88");
u64 Fn_71003672B0(void*, u64, u64, f32, f32) __asm__("Fn_71003672B0");
void Fn_710036751C(void*, void*) __asm__("Fn_710036751C");
void Fn_7100367754(u64, void*, void*) __asm__("Fn_7100367754");
void Fn_7100367950(u64, void*) __asm__("Fn_7100367950");
void Fn_7100368348(void*, void*) __asm__("Fn_7100368348");
void Fn_71005B35E0(void*, void*) __asm__("Fn_71005B35E0");
void Fn_71005BEEC4(void*, void*) __asm__("Fn_71005BEEC4");
void Fn_710073E738(void*, void*) __asm__("Fn_710073E738");
void Fn_OptRefs73E830_Reset(void*) __asm__("_ZN13OptRefs73E8305ResetEv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj366808 {
 u8 mPad0[0x1C];
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x3];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0xA8];
 u32 mUnkE0;  // 0xE0
 u8 mPadE4[0x9C];
 u64 mUnk180;  // 0x180
 u64 mUnk188;  // 0x188
 u64 mUnk190;  // 0x190
 u64 mUnk198;  // 0x198
 u64 mUnk1A0;  // 0x1A0
 u8 mUnk1A8;  // 0x1A8
 u8 mPad1A9[0x7];
 u8 mUnk1B0;  // 0x1B0
 u8 mPad1B1[0x27];
 u32 mUnk1D8;  // 0x1D8
 u8 mPad1DC[0x4];
 u32 mUnk1E0;  // 0x1E0
 u8 mPad1E4[0x3BC];
 u32 mUnk5A0;  // 0x5A0
 u8 mPad5A4[0x4];
 u32 mUnk5A8;  // 0x5A8
 u32 mUnk5AC;  // 0x5AC
 u8 mPad5B0[0x1D];
 u8 mUnk5CD;  // 0x5CD
};

u32 Fn_7100366808(Obj366808* self, u8* a1, u8* a2, u64 a3, u8* a4, u32 a5, u8* a6) __asm__("Fn_7100366808");

// 0x7100366808
u32 Fn_7100366808(Obj366808* self, u8* a1, u8* a2, u64 a3, u8* a4, u32 a5, u8* a6) {
 alignas(16) u8 frame[0x150];
 u32 v0 = At<u32>(a2, 0x0);
 u32 m1763;
 if (v0 == 0) {
  goto tail0;
 }
 {
  u32 v1 = (u32)self->mUnk1B0;
  u32 m1705;
  if (v1 != 0) {
   u32 v2 = (u32)self->mUnk1A8;
   if (v2 == 0) {
    goto tail1;
   } else {
    goto tail0;
   }
  } else {
   goto tail1;
  }
  tail1:;
  {
   u32 v3 = (u32)At<u8>(a6, 0x48);
   u64 v4 = G_7101822E08;
   void* m824;
   u32 m1677;
   u32 m802;
   if (v3 != 0) {
    m824 = a1;
    goto tail4;
   }
   {
    u32 v5 = self->mUnkE0;
    u64 t0 = (u64)((u64)v5 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v6 = At<u64>((void*)t2, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x10);
    Floats2f r0 = ((Floats2f (*)(u64))v8)(v6);
    u32 v9 = At<u32>((void*)v6, 0x120);
    if ((u32)(v9 + 0x1u) == 0) {
     m824 = a1;
     goto tail4;
    }
    u64 t3 = (u64)((u64)v9 & 0x1FFFFull);
    u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
    u64 v10 = At<u64>((void*)t5, 0x0);
    if (v10 == 0) {
     m824 = a1;
     goto tail4;
    }
    u32 v11 = At<u32>((void*)v10, 0x18);
    if (v11 != v9) {
     m824 = a1;
     goto tail4;
    }
    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
    u32 t6 = (u32)(v12 & 0x6u);
    if (t6 != 0x2u) {
     m824 = a1;
     goto tail4;
    }
    u64 v13 = At<u64>((void*)v10, 0x20);
    if (v13 == 0) {
     m824 = a1;
     goto tail4;
    }
    u32 v14 = (u32)At<u8>((void*)v13, 0x1C);
    u32 t7 = (u32)(v14 & 0xF8u);
    if (t7 != 0xD8u) {
     m824 = a1;
     goto tail4;
    } else {
     u64 v15 = self->mUnk30;
     u32 v16 = (u32)At<u8>((void*)v15, 0x263);
     u64 r1 = Fn_71003672B0(a1, v13, (u64)v16, r0.f0, r0.f1);
     if ((((u32)r1 >> 0) & 1) == 0) {
      u32 v17 = (u32)self->mUnk1B0;
      if (v17 != 0) {
       u64 v18 = self->mUnk1A0;
       u32 m2;
       u32 t9 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m2 = t9;
       if ((s32)m2 <= (s32)0x0u) {
        u64 v19 = self->mUnk1A0;
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x8);
        ((void (*)(u64))v21)(v19);
       }
       u64 v22 = self->mUnk190;
       u32 m13;
       u32 t13 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m13 = t13;
       if (!((s32)m13 > (s32)0x0u)) {
        u64 v23 = self->mUnk190;
        u64 v24 = At<u64>((void*)v23, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x8);
        ((void (*)(u64))v25)(v23);
       }
      }
      u64 v26 = self->mUnk180;
      self->mUnk1B0 = 0x0;
      if (v26 != 0) {
       u32 v27 = self->mUnk5A0;
       if (!((u32)(v27 + 0x1u) == 0)) {
        u64 t16 = (u64)((u64)v27 & 0x1FFFFull);
        u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
        u64 v28 = At<u64>((void*)t18, 0x0);
        if (!(v28 == 0)) {
         u32 v29 = At<u32>((void*)v28, 0x18);
         if (!(v29 != v27)) {
          u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
          u32 t19 = (u32)(v30 & 0x6u);
          if (!(t19 != 0x2u)) {
           u64 v31 = At<u64>((void*)v28, 0x0);
           u64 v32 = At<u64>((void*)v31, 0x10);
           u64 r4 = ((u64 (*)(u64))v32)(v28);
           if (!((u32)r4 != 0x3DA7DA05u)) {
            u64 v33 = self->mUnk20;
            void* m32;
            if (v33 != 0) {
             m32 = (u8*)v33 + 0x18;
            } else {
             m32 = G_71013CE3C0;
            }
            u64 v34 = self->mUnk180;
            u32 v35 = At<u32>((void*)m32, 0x0);
            u32 v36 = self->mUnk5AC;
            u64 v37 = At<u64>((void*)v34, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x110);
            u64 r5 = ((u64 (*)(u64))v38)(v34);
            u64 v39 = At<u64>((void*)r5, 0x14);
            At<u32>(frame, 0x8) = v35;
            At<u32>(frame, 0xC) = v36;
            u64 v40 = At<u64>((void*)r5, 0x1C);
            At<u64>(frame, 0x10) = v39;
            At<u64>(frame, 0x18) = v40;
            u32 v41 = At<u32>((void*)r5, 0x24);
            At<u32>(frame, 0x20) = v41;
            Fn_7100367950(v28, (frame + 0x8));
           }
          }
         }
        }
       }
       self->mUnk180 = 0x0;
      }
      u32 v42 = self->mUnk1E0;
      if (v42 == 0) {
       goto tail11;
      }
      {
       u32 v43 = (u32)self->mUnk5CD;
       if (!(v43 != 0)) {
        goto tail11;
       }
       u32 v44 = (u32)self->mUnk1C;
       u32 t20 = (u32)(v44 & 0xF8u);
       if (t20 != 0xD8u) {
        goto tail11;
       }
       goto tail13;
      }
      tail11:;
      {
       Fn_710036751C(self, a1);
      }
      tail13:;
      goto tail0;
     } else {
      __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      u64 v45 = self->mUnk20;
      At<u8>(frame, 0x50) = 0x1;
      At<u8>(frame, 0x98) = 0x0;
      At<u8>(frame, 0x48) = 0x0;
      At<void*>(frame, 0x8) = G_71017BF900;
      At<u64>(frame, 0x10) = v13;
      At<void*>(frame, 0x58) = G_71017F3AB0;
      At<u64>(frame, 0x60) = v45;
      goto tail10;
     }
    }
   }
   tail4:;
   {
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v201 = self->mUnk20;
    At<u8>(frame, 0x98) = 0x0;
    At<void*>(frame, 0x58) = G_71017F3AB0;
    At<u64>(frame, 0x60) = v201;
    u32 v202 = (u32)At<u8>(a6, 0x48);
    At<u8>(frame, 0x50) = (u8)v202;
    if (!(v202 == 0)) {
     u64 v203 = At<u64>(a6, 0x8);
     At<void*>(frame, 0x8) = G_71017BF900;
     At<u64>(frame, 0x10) = v203;
     u32 v204 = (u32)At<u8>(a6, 0x40);
     At<u8>(frame, 0x48) = (u8)v204;
     if (!(v204 == 0)) {
      Fn_memcpy((frame + 0x18), (u8*)a6 + 0x10, 0x30);
     }
    }
   }
   tail10:;
   {
    u64 v46 = At<u64>(a4, 0x0);
    u64 m457;
    u64 m456;
    u64 m763;
    u64 mS;
    u32 m762;
    if (!(v46 == 0)) {
     u32 m439;
     u64 m437;
     u64 m436;
     if ((u32)a5 != 0) {
      u64 v91 = At<u64>((void*)v46, 0x0);
      u64 v92 = At<u64>((void*)v91, 0x20);
      new ((frame + 0xA0)) Result(((Result (*)(u64, void*, void*, u64, void*, void*))v92)(v46, a1, a2, 0xFFFFFFFF, (frame + 0x58), (frame + 0x8)));
      u64 v93 = At<u64>(frame, 0xA0);
      u64 v94 = G_7101822E08;
      u64 m398;
      u64 m397;
      if (v93 != 0) {
       u32 m378;
       u32 t48 = __atomic_sub_fetch((u32*)((u8*)v94 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m378 = t48;
       if ((s32)m378 <= (s32)0x0u) {
        u64 v95 = At<u64>((void*)v94, 0x0);
        u64 v96 = At<u64>((void*)v95, 0x8);
        ((void (*)(u64))v96)(v94);
       }
       u64 v97 = At<u64>(frame, 0xA0);
       u64 v98 = At<u64>(frame, 0xA8);
       __atomic_add_fetch((u32*)((u8*)v98 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m398 = v97;
       m397 = v98;
      } else {
       m398 = 0x0;
       m397 = v94;
      }
      u64 v99 = At<u64>(frame, 0xA8);
      u32 m402;
      u32 t56 = __atomic_sub_fetch((u32*)((u8*)v99 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m402 = t56;
      m439 = m402;
      m437 = m398;
      m436 = m397;
     } else {
      u64 v100 = At<u64>((void*)v46, 0x0);
      u64 v101 = At<u64>((void*)v100, 0x18);
      new ((frame + 0xA0)) Result(((Result (*)(u64, void*, void*, u64, void*, void*))v101)(v46, a1, a2, 0xFFFFFFFF, (frame + 0x58), (frame + 0x8)));
      u64 v102 = At<u64>(frame, 0xA0);
      u64 v103 = G_7101822E08;
      u64 m424;
      u64 m423;
      if (v102 != 0) {
       u32 m404;
       u32 t60 = __atomic_sub_fetch((u32*)((u8*)v103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m404 = t60;
       if ((s32)m404 <= (s32)0x0u) {
        u64 v104 = At<u64>((void*)v103, 0x0);
        u64 v105 = At<u64>((void*)v104, 0x8);
        ((void (*)(u64))v105)(v103);
       }
       u64 v106 = At<u64>(frame, 0xA0);
       u64 v107 = At<u64>(frame, 0xA8);
       __atomic_add_fetch((u32*)((u8*)v107 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m424 = v106;
       m423 = v107;
      } else {
       m424 = 0x0;
       m423 = v103;
      }
      u64 v108 = At<u64>(frame, 0xA8);
      u32 m428;
      u32 t68 = __atomic_sub_fetch((u32*)((u8*)v108 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m428 = t68;
      m439 = m428;
      m437 = m424;
      m436 = m423;
     }
     if ((s32)m439 <= (s32)0x0u) {
      u64 v109 = At<u64>(frame, 0xA8);
      u64 v110 = At<u64>((void*)v109, 0x0);
      u64 v111 = At<u64>((void*)v110, 0x8);
      ((void (*)(u64))v111)(v109);
     }
     m457 = m437;
     m456 = m436;
     goto tail15;
    }
    {
     u64 v47 = At<u64>(a2, 0x8);
     u64 v48 = At<u64>((void*)v47, 0x0);
     u64 m374;
     if (v48 == 0) {
      { mS = (u64)G_7101825338; goto tailS; }
     }
     {
      u64 v49 = At<u64>((void*)v48, 0x0);
      u64 m294;
      if ((u32)a5 != 0) {
       u64 v50 = At<u64>((void*)v49, 0x30);
       u64 r8 = ((u64 (*)(u64, void*, void*, void*))v50)(v48, a1, (frame + 0x58), (frame + 0x8));
       u64 m127;
       u64 m197;
       if ((((u32)r8 >> 0) & 1) == 0) {
        { mS = (u64)G_7101825338; goto tailS; }
       } else {
        u64 v51 = At<u64>((void*)v47, 0x0);
        u64 v52 = G_7101822E08;
        if (v51 == 0) {
         mS = v52;
         goto tailS;
        } else {
         u32 m115;
         u32 t26 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m115 = t26;
         if ((s32)m115 <= (s32)0x0u) {
          u64 v53 = At<u64>((void*)v52, 0x0);
          u64 v54 = At<u64>((void*)v53, 0x8);
          ((void (*)(u64))v54)(v52);
         }
         u64 v55 = At<u64>((void*)v47, 0x0);
         u64 v56 = At<u64>((void*)v47, 0x8);
         __atomic_add_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m457 = v55;
         m456 = v56;
         goto tail15;
        }
       }
       m294 = m197;
      } else {
       u64 v66 = At<u64>((void*)v49, 0x28);
       u64 r13 = ((u64 (*)(u64, void*, void*, void*))v66)(v48, a1, (frame + 0x58), (frame + 0x8));
       u64 m213;
       u64 m283;
       if ((((u32)r13 >> 0) & 1) == 0) {
        { mS = (u64)G_7101825338; goto tailS; }
       } else {
        u64 v67 = At<u64>((void*)v47, 0x0);
        u64 v68 = G_7101822E08;
        if (v67 == 0) {
         mS = v68;
         goto tailS;
        } else {
         u32 m201;
         u32 t36 = __atomic_sub_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m201 = t36;
         if ((s32)m201 <= (s32)0x0u) {
          u64 v69 = At<u64>((void*)v68, 0x0);
          u64 v70 = At<u64>((void*)v69, 0x8);
          ((void (*)(u64))v70)(v68);
         }
         u64 v71 = At<u64>((void*)v47, 0x0);
         u64 v72 = At<u64>((void*)v47, 0x8);
         __atomic_add_fetch((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m457 = v71;
         m456 = v72;
         goto tail15;
        }
       }
       m294 = m283;
      }
      m374 = m294;
      goto tail24;
     }
     tail24:;
     m763 = m374;
     m762 = 0x0;
     goto tail25;
    }
    tail15:;
    {
     u32 m746;
     if (!(m457 != 0)) {
      mS = m456;
      goto tailS;
     }
     {
      u32 v112 = self->mUnk5A0;
      if ((u32)(v112 + 0x1u) == 0) {
       Fn_71005BEEC4(self, a1);
      }
      u64 v113 = At<u64>((void*)m457, 0x0);
      u64 v114 = At<u64>((void*)v113, 0x110);
      u64 r27 = ((u64 (*)(u64))v114)(m457);
      u32 v115 = At<u32>((void*)r27, 0x14);
      u32 v116 = At<u32>(G_71013CB294, 0);
      u32 m655;
      if (v115 == v116) {
       u64 v117 = self->mUnk180;
       if (v117 != 0) {
        u32 v118 = self->mUnk5A0;
        if (!((u32)(v118 + 0x1u) == 0)) {
         u64 t71 = (u64)((u64)v118 & 0x1FFFFull);
         u64 t72 = (u64)((u64)(u64)a1 + (t71 << 4));
         u64 t73 = (u64)((u8*)t72) + 0x570160ull;
         u64 v119 = At<u64>((void*)t73, 0x0);
         if (!(v119 == 0)) {
          u32 v120 = At<u32>((void*)v119, 0x18);
          if (!(v120 != v118)) {
           u32 v121 = (u32)At<u8>((void*)v119, 0x1C);
           u32 t74 = (u32)(v121 & 0x6u);
           if (!(t74 != 0x2u)) {
            u64 v122 = At<u64>((void*)v119, 0x0);
            u64 v123 = At<u64>((void*)v122, 0x10);
            u64 r28 = ((u64 (*)(u64))v123)(v119);
            if (!((u32)r28 != 0x3DA7DA05u)) {
             u64 v124 = self->mUnk20;
             void* m470;
             if (v124 != 0) {
              m470 = (u8*)v124 + 0x18;
             } else {
              m470 = G_71013CE3C0;
             }
             u64 v125 = self->mUnk180;
             u32 v126 = At<u32>((void*)m470, 0x0);
             u32 v127 = self->mUnk5AC;
             u64 v128 = At<u64>((void*)v125, 0x0);
             u64 v129 = At<u64>((void*)v128, 0x110);
             u64 r29 = ((u64 (*)(u64))v129)(v125);
             u64 v130 = At<u64>((void*)r29, 0x14);
             At<u32>(frame, 0xA0) = v126;
             At<u32>(frame, 0xA4) = v127;
             u64 v131 = At<u64>((void*)r29, 0x1C);
             At<u64>(frame, 0xA8) = v130;
             At<u64>(frame, 0xB0) = v131;
             u32 v132 = At<u32>((void*)r29, 0x24);
             At<u32>(frame, 0xB8) = v132;
             Fn_7100367950(v119, (frame + 0xA0));
            }
           }
          }
         }
        }
        self->mUnk180 = 0x0;
       }
       u32 v133 = self->mUnk1E0;
       if (v133 == 0) {
        goto tail28;
       }
       {
        u32 v134 = (u32)self->mUnk5CD;
        if (!(v134 != 0)) {
         goto tail28;
        }
        u32 v135 = (u32)self->mUnk1C;
        u32 t75 = (u32)(v135 & 0xF8u);
        if (t75 != 0xD8u) {
         goto tail28;
        }
        goto tail30;
       }
       tail28:;
       {
        Fn_710036751C(self, a1);
       }
       tail30:;
       goto tail27;
      }
      {
       u32 v136 = self->mUnk5A8;
       if ((u32)(v136 + 0x1u) != 0) {
        u32 v137 = self->mUnk5A0;
        if ((u32)(v137 + 0x1u) == 0) {
         goto tail31;
        } else {
         u64 t76 = (u64)((u64)v137 & 0x1FFFFull);
         u64 t77 = (u64)((u64)(u64)a1 + (t76 << 4));
         u64 t78 = (u64)((u8*)t77) + 0x570160ull;
         u64 v138 = At<u64>((void*)t78, 0x0);
         if (v138 == 0) {
          goto tail31;
         } else {
          u32 v139 = At<u32>((void*)v138, 0x18);
          if (v139 != v137) {
           goto tail31;
          } else {
           u32 v140 = (u32)At<u8>((void*)v138, 0x1C);
           u32 t79 = (u32)(v140 & 0x6u);
           if (t79 != 0x2u) {
            goto tail31;
           } else {
            u64 v141 = At<u64>((void*)v138, 0x0);
            u64 v142 = At<u64>((void*)v141, 0x10);
            u64 r32 = ((u64 (*)(u64))v142)(v138);
            if ((u32)r32 != 0x3DA7DA05u) {
             goto tail31;
            } else {
             u32 v143 = self->mUnk5AC;
             u32 v144 = self->mUnk5A8;
             u64 r33 = Fn_7100293B88(v138, (u64)v143, (u64)v144);
             u32 v145 = At<u32>((void*)r33, 0x0);
             u32 v146 = At<u32>((void*)r27, 0x14);
             if (v145 == v146) {
              goto tail27;
             } else {
              Fn_710073E738(self, a1);
              goto tail31;
             }
            }
           }
          }
         }
        }
       } else {
        goto tail31;
       }
       tail31:;
       {
        u64 v147 = self->mUnk180;
        if (!(v147 != 0)) {
         goto tail38;
        }
        {
         u64 v148 = At<u64>((void*)v147, 0x0);
         u64 v149 = At<u64>((void*)v148, 0x110);
         u64 r35 = ((u64 (*)(u64))v149)(v147);
         u32 v150 = At<u32>((void*)r35, 0x14);
         u32 v151 = At<u32>((void*)r27, 0x14);
         if (v150 == v151) {
          goto tail39;
         } else {
          Fn_71005B35E0(self, a1);
          goto tail38;
         }
         tail39:;
         {
          self->mUnk180 = m457;
         }
         goto tail41;
        }
        tail38:;
        {
         u32 v152 = (u32)self->mUnk5CD;
         if (v152 != 0) {
          u32 v153 = self->mUnk1E0;
          if (v153 == 0) {
           goto tail42;
          } else {
           goto tail26;
          }
         } else {
          goto tail42;
         }
         tail42:;
         {
          u64 v154 = At<u64>((void*)m457, 0x0);
          u64 v155 = At<u64>((void*)v154, 0x110);
          u64 r37 = ((u64 (*)(u64))v155)(m457);
          u32 v156 = At<u32>(G_71013CB294, 0);
          u32 v157 = At<u32>((void*)r37, 0x14);
          if (v157 == v156) {
           goto tail26;
          }
          u32 v158 = self->mUnk5A0;
          if ((u32)(v158 + 0x1u) == 0) {
           goto tail26;
          }
          u64 t80 = (u64)((u64)v158 & 0x1FFFFull);
          u64 t81 = (u64)((u64)(u64)a1 + (t80 << 4));
          u64 t82 = (u64)((u8*)t81) + 0x570160ull;
          u64 v159 = At<u64>((void*)t82, 0x0);
          if (v159 == 0) {
           goto tail26;
          }
          u32 v160 = At<u32>((void*)v159, 0x18);
          if (v160 != v158) {
           goto tail26;
          }
          u32 v161 = (u32)At<u8>((void*)v159, 0x1C);
          u32 t83 = (u32)(v161 & 0x6u);
          if (t83 != 0x2u) {
           goto tail26;
          }
          u64 v162 = At<u64>((void*)v159, 0x0);
          u64 v163 = At<u64>((void*)v162, 0x10);
          u64 r38 = ((u64 (*)(u64))v163)(v159);
          if ((u32)r38 != 0x3DA7DA05u) {
           goto tail26;
          }
          u64 v164 = self->mUnk20;
          void* m567;
          if (v164 != 0) {
           m567 = (u8*)v164 + 0x18;
          } else {
           m567 = G_71013CE3C0;
          }
          u64 v165 = At<u64>((void*)r37, 0x14);
          u64 v166 = At<u64>((void*)r37, 0x1C);
          u32 v167 = At<u32>((void*)m567, 0x0);
          At<u64>(frame, 0xD0) = 0x0;
          At<u64>(frame, 0xD8) = 0x0;
          At<u32>(frame, 0xE0) = 0x0;
          At<u64>(frame, 0xA0) = v165;
          At<u64>(frame, 0xA8) = v166;
          u32 v168 = At<u32>((void*)r37, 0x24);
          At<u32>(frame, 0xB0) = v168;
          At<u32>(frame, 0xB4) = v167;
          u32 v169 = self->mUnk5AC;
          At<void*>(frame, 0xC0) = self;
          At<void*>(frame, 0xC8) = G_7100C01678;
          At<u32>(frame, 0xB8) = v169;
          Fn_7100367754(v159, a1, (frame + 0xA0));
          self->mUnk180 = m457;
         }
        }
        tail41:;
       }
       m655 = 0x0;
       goto tail44;
      }
      tail27:;
      {
       At<u64>(frame, 0xA0) = m457;
       At<u64>(frame, 0xA8) = m456;
       __atomic_add_fetch((u32*)((u8*)m456 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 v170 = At<u64>(a4, 0x0);
       u64 v171 = At<u64>(a4, 0x8);
       At<u64>(frame, 0xB0) = v170;
       At<u64>(frame, 0xB8) = v171;
       __atomic_add_fetch((u32*)((u8*)v171 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u32 v172 = (u32)self->mUnk1B0;
       At<u8>(frame, 0xC0) = 0x0;
       if (v172 != 0) {
        Fn_7100368348((u8*)self + 0x188, (frame + 0xA0));
       } else {
        u64 v173 = At<u64>(frame, 0xA0);
        u64 v174 = At<u64>(frame, 0xA8);
        At<u64>(frame, 0xA0) = 0x0;
        At<u64>(frame, 0xA8) = v4;
        self->mUnk188 = v173;
        self->mUnk190 = v174;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v175 = At<u64>(frame, 0xB0);
        u64 v176 = At<u64>(frame, 0xB8);
        At<u64>(frame, 0xB0) = 0x0;
        At<u64>(frame, 0xB8) = v4;
        self->mUnk198 = v175;
        self->mUnk1A0 = v176;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v177 = (u32)At<u8>(frame, 0xC0);
        self->mUnk1A8 = (u8)v177;
        self->mUnk1B0 = 0x1;
       }
       u64 v178 = At<u64>(frame, 0xB8);
       u32 m627;
       u32 t101 = __atomic_sub_fetch((u32*)((u8*)v178 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m627 = t101;
       if ((s32)m627 <= (s32)0x0u) {
        u64 v179 = At<u64>(frame, 0xB8);
        u64 v180 = At<u64>((void*)v179, 0x0);
        u64 v181 = At<u64>((void*)v180, 0x8);
        ((void (*)(u64))v181)(v179);
       }
       u64 v182 = At<u64>(frame, 0xA8);
       u32 m638;
       u32 t105 = __atomic_sub_fetch((u32*)((u8*)v182 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m638 = t105;
       if ((s32)m638 <= (s32)0x0u) {
        u64 v183 = At<u64>(frame, 0xA8);
        u64 v184 = At<u64>((void*)v183, 0x0);
        u64 v185 = At<u64>((void*)v184, 0x8);
        ((void (*)(u64))v185)(v183);
       }
       u64 t108 = (u64)(a1) + 0x6F0924ull;
       u32 v186 = At<u32>((void*)t108, 0x0);
       self->mUnk1D8 = v186;
       m655 = 0x1;
      }
      tail44:;
      m746 = m655;
      goto tail45;
     }
     tail26:;
     {
      m746 = 0x0;
     }
     tail45:;
     m763 = m456;
     m762 = m746;
    }
    goto tail25;
    tailS:;
     {
      u64 v82 = self->mUnk180;
      if (v82 != 0) {
       u32 v83 = At<u32>(a2, 0x0);
       if (!((s32)v83 < (s32)0x1u)) {
        u64 v84 = At<u64>(a2, 0x8);
        u64 l8 = v84;
        u64 l9 = (u64)v83;
        for (;;) {
         u64 v85 = At<u64>((void*)l8, 0x0);
         if (v82 == v85) {
          Fn_71005B35E0(self, a1);
          break;
         } else {
          u64 t45 = (u64)(l9 - 0x1ull);
          if (l9 != 0x1ull) {
           u64 nl8 = (u64)((u64)l8 + 0x10);
           u64 nl9 = t45;
           l8 = nl8;
           l9 = nl9;
           continue;
          } else {
           break;
          }
         }
        }
       }
      } else {
       u32 v86 = (u32)self->mUnk1B0;
       if (v86 != 0) {
        u32 v87 = At<u32>(a2, 0x0);
        if (!((s32)v87 < (s32)0x1u)) {
         u64 v88 = At<u64>(a2, 0x8);
         u64 v89 = self->mUnk188;
         u64 l10 = (u64)v87;
         u64 l11 = v88;
         for (;;) {
          u64 v90 = At<u64>((void*)l11, 0x0);
          if (v89 == v90) {
           Fn_OptRefs73E830_Reset((u8*)self + 0x188);
           Fn_710073E738(self, a1);
           break;
          } else {
           u64 t46 = (u64)(l10 - 0x1ull);
           if (l10 != 0x1ull) {
            u64 nl10 = t46;
            u64 nl11 = (u64)((u64)l11 + 0x10);
            l10 = nl10;
            l11 = nl11;
            continue;
           } else {
            break;
           }
          }
         }
        }
       }
      }
     }
    m763 = mS;
    m762 = 0x0;
    tail25:;
    u32 v196 = (u32)At<u8>(frame, 0x50);
    if (!(v196 == 0)) {
     u64 v197 = At<u64>(frame, 0x8);
     u64 v198 = At<u64>((void*)v197, 0x0);
     ((void (*)(void*))v198)((frame + 0x8));
    }
    u32 m783;
    u32 t112 = __atomic_sub_fetch((u32*)((u8*)m763 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m783 = t112;
    if ((s32)m783 <= (s32)0x0u) {
     u64 v199 = At<u64>((void*)m763, 0x0);
     u64 v200 = At<u64>((void*)v199, 0x8);
     ((void (*)(u64))v200)(m763);
    }
    m802 = m762;
   }
   m1677 = m802;
   tail46:;
   m1705 = m1677;
  }
  m1763 = m1705;
  goto tail78;
 }
 tail0:;
 {
  m1763 = 0x0;
 }
 tail78:;
 return m1763;
}
