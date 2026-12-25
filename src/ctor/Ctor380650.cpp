// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D074C[] __asm__("g_71013D074C");
extern const u32 G_71013D0764 __asm__("g_71013D0764");
extern u8 G_71017C28C8[] __asm__("g_71017C28C8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100230C20(u64, void*, void*, u32) __asm__("Fn_7100230C20");
u64 Fn_7100380B74(u64, void*) __asm__("Fn_7100380B74");
u64 Fn_71005DD790(u64) __asm__("Fn_71005DD790");
u64 Fn_FindLinkedPart2DBCD0(void*, u64) __asm__("_Z20FindLinkedPart2DBCD0P11ObjectTablePK8ParamSet");
u64 Fn_Record3DB598_C1ERKS_(void*, u64) __asm__("_ZN12Record3DB598C1ERKS_");
u64 Fn__ZnwmPKcPv(u32, void*, u32) __asm__("_ZnwmPKcPv");
u64 Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj380650 {
 u8 mPad0[0x6F0268];
 u64 mUnk6F0268;  // 0x6F0268
 u8 mPad6F0270[0x28];
 u64 mUnk6F0298;  // 0x6F0298
};

struct Ret380650 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u8 mPad10[0x8];
};

Ret380650 Fn_7100380650(Obj380650* self, u8* a1, u8* a2, u8* a3, u8* a4) __asm__("Fn_7100380650");

// 0x7100380650
Ret380650 Fn_7100380650(Obj380650* self, u8* a1, u8* a2, u8* a3, u8* a4) {
 Ret380650 ret;
 u64 v0 = (u64)Got_7101822E08;
 At<u64>(&ret, 0x0) = 0x0;
 ret.mUnk08 = v0;
 __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 u32 v1 = At<u32>(a2, 0x14);
 u64 m301;
 if (v1 > 0xAu) {
  m301 = (u64)(u64)self;
  goto tail0;
 } else {
  switch (v1) {
  case 6:
   {
    if ((u64)a4 == 0) {
     m301 = (u64)(u64)self;
     goto tail0;
    } else {
     u64 v2 = At<u64>(a4, 0x0);
     u64 v3 = At<u64>((void*)v2, 0x18);
     u64 r0 = ((u64 (*)(void*))v3)(a4);
     if (r0 == 0) {
      m301 = r0;
      goto tail0;
     } else {
      u64 v4 = At<u64>((void*)r0, 0x0);
      if (v4 == 0) {
       m301 = r0;
       goto tail0;
      } else {
       u64 r1 = Fn_FindLinkedPart2DBCD0(self, v4);
       if (r1 == 0) {
        m301 = r1;
        goto tail0;
       } else {
        u64 r2 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
        At<u8>((void*)r2, 0x78) = 0x0;
        At<u64>((void*)r2, 0x10) = r1;
        At<u32>((void*)r2, 0x8) = 0x1;
        At<void*>((void*)r2, 0x0) = G_71017C28C8;
        At<u8>((void*)r2, 0x80) = 0x0;
        At<u64>((void*)r2, 0x28) = 0x0;
        At<u32>((void*)r2, 0x30) = 0x0;
        At<u64>((void*)r2, 0x18) = 0x0;
        At<u64>((void*)r2, 0x20) = 0x0;
        u64 v5 = At<u64>((void*)r1, 0x38);
        u64 r3 = Fn_memcpy((u8*)r2 + 0x48, v5, 0x30);
        At<u8>((void*)r2, 0x78) = 0x1;
        u32 v6 = At<u32>((void*)r1, 0x18);
        At<u8>((void*)r2, 0x80) = 0x1;
        At<u32>((void*)r2, 0x7C) = v6;
        u64 v7 = At<u64>(&ret, 0x0);
        u64 m22;
        u64 m19;
        if (v7 == (u64)((u64)r2 + 0x10)) {
         m22 = r2;
         m19 = r3;
        } else {
         u64 v8 = ret.mUnk08;
         u32 m3;
         u32 t5 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m3 = t5;
         u64 m8;
         if ((s32)m3 <= (s32)0x0u) {
          u64 v9 = ret.mUnk08;
          u64 v10 = At<u64>((void*)v9, 0x0);
          u64 v11 = At<u64>((void*)v10, 0x8);
          u64 r4 = ((u64 (*)(u64))v11)(v9);
          m8 = r4;
         } else {
          m8 = r3;
         }
         At<void*>(&ret, 0x0) = (u8*)r2 + 0x10;
         ret.mUnk08 = r2;
         __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m22 = v0;
         m19 = m8;
        }
        u32 m26;
        u32 t13 = __atomic_sub_fetch((u32*)((u8*)m22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m26 = t13;
        if ((s32)m26 <= (s32)0x0u) {
         u64 v12 = At<u64>((void*)m22, 0x0);
         u64 v13 = At<u64>((void*)v12, 0x8);
         ((void (*)(u64, u64))v13)(m22, v13);
         return ret;
        } else {
         m301 = m19;
         goto tail0;
        }
       }
      }
     }
    }
   }
  case 5:
   {
    if ((u64)(u64)a4 == 0) {
     m301 = (u64)(u64)self;
     goto tail0;
    } else {
     u64 v14 = At<u64>(a4, 0x0);
     u64 v15 = At<u64>((void*)v14, 0x20);
     u64 r6 = ((u64 (*)(void*))v15)(a4);
     if (r6 == 0) {
      m301 = r6;
      goto tail0;
     } else {
      u64 r7 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
      At<u32>((void*)r7, 0x8) = 0x1;
      At<void*>((void*)r7, 0x0) = G_71017C28C8;
      u64 r8 = Fn_Record3DB598_C1ERKS_((u8*)r7 + 0x10, r6);
      u64 v16 = At<u64>(&ret, 0x0);
      u64 m47;
      u64 m44;
      if (v16 == (u64)((u64)r7 + 0x10)) {
       m47 = r7;
       m44 = r8;
      } else {
       u64 v17 = ret.mUnk08;
       u32 m28;
       u32 t17 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m28 = t17;
       u64 m33;
       if ((s32)m28 <= (s32)0x0u) {
        u64 v18 = ret.mUnk08;
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x8);
        u64 r9 = ((u64 (*)(u64))v20)(v18);
        m33 = r9;
       } else {
        m33 = r8;
       }
       At<void*>(&ret, 0x0) = (u8*)r7 + 0x10;
       ret.mUnk08 = r7;
       __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m47 = v0;
       m44 = m33;
      }
      u32 m51;
      u32 t25 = __atomic_sub_fetch((u32*)((u8*)m47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m51 = t25;
      if ((s32)m51 >= (s32)0x1u) {
       m301 = m44;
       goto tail0;
      } else {
       u64 v21 = At<u64>((void*)m47, 0x0);
       u64 v22 = At<u64>((void*)v21, 0x8);
       ((void (*)(u64, u64))v22)(m47, v22);
       return ret;
      }
     }
    }
   }
  case 1:
   {
    u64 v23 = self->mUnk6F0268;
    u64 v24 = At<u64>((void*)v23, 0x20);
    if (v24 == 0) {
     m301 = (u64)(u64)self;
     goto tail0;
    } else {
     u64 r11 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
     At<u8>((void*)r11, 0x78) = 0x0;
     At<u64>((void*)r11, 0x10) = v24;
     At<u32>((void*)r11, 0x8) = 0x1;
     At<void*>((void*)r11, 0x0) = G_71017C28C8;
     At<u8>((void*)r11, 0x80) = 0x0;
     At<u64>((void*)r11, 0x28) = 0x0;
     At<u32>((void*)r11, 0x30) = 0x0;
     At<u64>((void*)r11, 0x18) = 0x0;
     At<u64>((void*)r11, 0x20) = 0x0;
     u64 v25 = At<u64>((void*)v24, 0x38);
     u64 r12 = Fn_memcpy((u8*)r11 + 0x48, v25, 0x30);
     At<u8>((void*)r11, 0x78) = 0x1;
     u32 v26 = At<u32>((void*)v24, 0x18);
     At<u8>((void*)r11, 0x80) = 0x1;
     At<u32>((void*)r11, 0x7C) = v26;
     u64 v27 = At<u64>(&ret, 0x0);
     u64 m72;
     u64 m69;
     if (v27 == (u64)((u64)r11 + 0x10)) {
      m72 = r11;
      m69 = r12;
     } else {
      u64 v28 = ret.mUnk08;
      u32 m53;
      u32 t29 = __atomic_sub_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m53 = t29;
      u64 m58;
      if ((s32)m53 <= (s32)0x0u) {
       u64 v29 = ret.mUnk08;
       u64 v30 = At<u64>((void*)v29, 0x0);
       u64 v31 = At<u64>((void*)v30, 0x8);
       u64 r13 = ((u64 (*)(u64))v31)(v29);
       m58 = r13;
      } else {
       m58 = r12;
      }
      At<void*>(&ret, 0x0) = (u8*)r11 + 0x10;
      ret.mUnk08 = r11;
      __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m72 = v0;
      m69 = m58;
     }
     u32 m76;
     u32 t37 = __atomic_sub_fetch((u32*)((u8*)m72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m76 = t37;
     if ((s32)m76 <= (s32)0x0u) {
      u64 v32 = At<u64>((void*)m72, 0x0);
      u64 v33 = At<u64>((void*)v32, 0x8);
      ((void (*)(u64, u64))v33)(m72, v33);
      return ret;
     } else {
      m301 = m69;
      goto tail0;
     }
    }
   }
  case 0:
   {
    u64 v34 = At<u64>(a1, 0x20);
    u64 v35 = At<u64>((void*)v34, 0xF0);
    u64 v36 = (u64)(s32)At<u32>((void*)v34, 0xE8);
    u64 m80;
    u64 m87;
    u64 t40 = (u64)(v36 << 2);
    u8* e1 = (u8*)((u64)((u8*)v35 + (t40)));
    if ((u8*)v35 == e1) {
     m80 = v35;
     goto tail8;
    }
    {
     u8* l0 = (u8*)(v35);
     for (;;) {
      u32 v37 = At<u32>(l0, 0x0);
      if (v37 == 0x6CAA609Eu) {
       m80 = (u64)l0;
       goto tail8;
      } else {
       u8* nl0 = l0 + 0x4;
       if (nl0 != e1) {
        l0 = nl0;
        continue;
       } else {
        break;
       }
      }
     }
     m87 = (u64)(u64)G_71013CE3C0;
     goto tail9;
    }
    tail8:;
    {
     u64 t42 = (u64)&((f32*)(v35))[v36];
     u64 m83;
     if (m80 == t42) {
      m83 = (u64)(u64)G_71013CE3C0;  // cold
     } else {
      u64 v38 = At<u64>((void*)v34, 0xB0);
      u64 t43 = (u64)(m80 - v35);
      u64 t44 = (u64)(v38 + t43);
      m83 = t44;
     }
     m87 = m83;
    }
    tail9:;
    u32 v39 = At<u32>((void*)m87, 0x0);
    if ((u32)(v39 + 0x1u) == 0) {
     m301 = (u64)(u64)self;
     goto tail0;
    } else {
     u64 t45 = (u64)((u64)v39 & 0x1FFFFull);
     u64 t46 = (u64)((u64)(u64)self + (t45 << 4));
     u64 t47 = (u64)((u8*)t46) + 0x570160ull;
     u64 v40 = At<u64>((void*)t47, 0x0);
     if (v40 == 0) {
      m301 = (u64)(u64)self;
      goto tail0;
     } else {
      u32 v41 = At<u32>((void*)v40, 0x18);
      if (v41 != v39) {
       m301 = (u64)(u64)self;
       goto tail0;
      } else {
       u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
       u32 t48 = (u32)(v42 & 0x6u);
       if (t48 != 0x2u) {
        m301 = (u64)(u64)self;
        goto tail0;
       } else {
        u64 v43 = At<u64>((void*)v40, 0x0);
        u64 v44 = At<u64>((void*)v43, 0x10);
        u64 r15 = ((u64 (*)(u64))v44)(v40);
        if ((u32)r15 != 0x6CAA609Eu) {
         m301 = r15;
         goto tail0;
        } else {
         u64 v45 = At<u64>((void*)v40, 0x0);
         u64 v46 = At<u64>((void*)v45, 0x10);
         u64 r16 = ((u64 (*)(u64))v46)(v40);
         if ((u32)r16 != 0x6CAA609Eu) {
          m301 = r16;
          goto tail0;
         } else {
          u32 v47 = G_71013D0764;
          u64 r17 = Fn_7100230C20(v40, self, a2, (u64)v47);
          if (r17 == 0) {
           m301 = r17;
           goto tail0;
          } else {
           u64 r18 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
           At<u8>((void*)r18, 0x78) = 0x0;
           At<u64>((void*)r18, 0x10) = r17;
           At<u32>((void*)r18, 0x8) = 0x1;
           At<void*>((void*)r18, 0x0) = G_71017C28C8;
           At<u8>((void*)r18, 0x80) = 0x0;
           At<u64>((void*)r18, 0x28) = 0x0;
           At<u32>((void*)r18, 0x30) = 0x0;
           At<u64>((void*)r18, 0x18) = 0x0;
           At<u64>((void*)r18, 0x20) = 0x0;
           u64 v48 = At<u64>((void*)r17, 0x38);
           u64 r19 = Fn_memcpy((u8*)r18 + 0x48, v48, 0x30);
           At<u8>((void*)r18, 0x78) = 0x1;
           u32 v49 = At<u32>((void*)r17, 0x18);
           At<u8>((void*)r18, 0x80) = 0x1;
           At<u32>((void*)r18, 0x7C) = v49;
           u64 v50 = At<u64>(&ret, 0x0);
           u64 m113;
           u64 m110;
           if (v50 == (u64)((u64)r18 + 0x10)) {
            m113 = r18;
            m110 = r19;
           } else {
            u64 v51 = ret.mUnk08;
            u32 m94;
            u32 t50 = __atomic_sub_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m94 = t50;
            u64 m99;
            if ((s32)m94 <= (s32)0x0u) {
             u64 v52 = ret.mUnk08;
             u64 v53 = At<u64>((void*)v52, 0x0);
             u64 v54 = At<u64>((void*)v53, 0x8);
             u64 r20 = ((u64 (*)(u64))v54)(v52);
             m99 = r20;
            } else {
             m99 = r19;
            }
            At<void*>(&ret, 0x0) = (u8*)r18 + 0x10;
            ret.mUnk08 = r18;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m113 = v0;
            m110 = m99;
           }
           u32 m117;
           u32 t58 = __atomic_sub_fetch((u32*)((u8*)m113 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m117 = t58;
           if ((s32)m117 <= (s32)0x0u) {
            u64 v55 = At<u64>((void*)m113, 0x0);
            u64 v56 = At<u64>((void*)v55, 0x8);
            ((void (*)(u64, u64))v56)(m113, v56);
            return ret;
           } else {
            m301 = m110;
            goto tail0;
           }
          }
         }
        }
       }
      }
     }
    }
   }
  case 4:
   {
    if ((u64)(u64)a4 == 0) {
     m301 = (u64)(u64)self;
     goto tail0;
    } else {
     u64 v57 = At<u64>(a4, 0x0);
     u64 v58 = At<u64>((void*)v57, 0x18);
     u64 r22 = ((u64 (*)(void*))v58)(a4);
     if (r22 == 0) {
      m301 = r22;
      goto tail0;
     } else {
      u64 r23 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
      At<u32>((void*)r23, 0x8) = 0x1;
      At<void*>((void*)r23, 0x0) = G_71017C28C8;
      u64 r24 = Fn_Record3DB598_C1ERKS_((u8*)r23 + 0x10, r22);
      u64 v59 = At<u64>(&ret, 0x0);
      u64 m138;
      u64 m135;
      if (v59 == (u64)((u64)r23 + 0x10)) {
       m138 = r23;
       m135 = r24;
      } else {
       u64 v60 = ret.mUnk08;
       u32 m119;
       u32 t62 = __atomic_sub_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m119 = t62;
       u64 m124;
       if ((s32)m119 <= (s32)0x0u) {
        u64 v61 = ret.mUnk08;
        u64 v62 = At<u64>((void*)v61, 0x0);
        u64 v63 = At<u64>((void*)v62, 0x8);
        u64 r25 = ((u64 (*)(u64))v63)(v61);
        m124 = r25;
       } else {
        m124 = r24;
       }
       At<void*>(&ret, 0x0) = (u8*)r23 + 0x10;
       ret.mUnk08 = r23;
       __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m138 = v0;
       m135 = m124;
      }
      u32 m142;
      u32 t70 = __atomic_sub_fetch((u32*)((u8*)m138 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m142 = t70;
      if ((s32)m142 >= (s32)0x1u) {
       m301 = m135;
       goto tail0;
      } else {
       u64 v64 = At<u64>((void*)m138, 0x0);
       u64 v65 = At<u64>((void*)v64, 0x8);
       ((void (*)(u64, u64))v65)(m138, v65);
       return ret;
      }
     }
    }
   }
  case 10:
   {
    u64 v66 = At<u64>(a1, 0x20);
    if (v66 == 0) {
     m301 = (u64)(u64)self;
     goto tail0;
    } else {
     u64 r27 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
     At<u8>((void*)r27, 0x78) = 0x0;
     At<u64>((void*)r27, 0x10) = v66;
     At<u32>((void*)r27, 0x8) = 0x1;
     At<void*>((void*)r27, 0x0) = G_71017C28C8;
     At<u8>((void*)r27, 0x80) = 0x0;
     At<u64>((void*)r27, 0x28) = 0x0;
     At<u32>((void*)r27, 0x30) = 0x0;
     At<u64>((void*)r27, 0x18) = 0x0;
     At<u64>((void*)r27, 0x20) = 0x0;
     u64 v67 = At<u64>((void*)v66, 0x38);
     u64 r28 = Fn_memcpy((u8*)r27 + 0x48, v67, 0x30);
     At<u8>((void*)r27, 0x78) = 0x1;
     u32 v68 = At<u32>((void*)v66, 0x18);
     At<u8>((void*)r27, 0x80) = 0x1;
     At<u32>((void*)r27, 0x7C) = v68;
     u64 v69 = At<u64>(&ret, 0x0);
     u64 m163;
     u64 m160;
     if (v69 == (u64)((u64)r27 + 0x10)) {
      m163 = r27;
      m160 = r28;
     } else {
      u64 v70 = ret.mUnk08;
      u32 m144;
      u32 t74 = __atomic_sub_fetch((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m144 = t74;
      u64 m149;
      if ((s32)m144 <= (s32)0x0u) {
       u64 v71 = ret.mUnk08;
       u64 v72 = At<u64>((void*)v71, 0x0);
       u64 v73 = At<u64>((void*)v72, 0x8);
       u64 r29 = ((u64 (*)(u64))v73)(v71);
       m149 = r29;
      } else {
       m149 = r28;
      }
      At<void*>(&ret, 0x0) = (u8*)r27 + 0x10;
      ret.mUnk08 = r27;
      __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m163 = v0;
      m160 = m149;
     }
     u32 m167;
     u32 t82 = __atomic_sub_fetch((u32*)((u8*)m163 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m167 = t82;
     if ((s32)m167 <= (s32)0x0u) {
      u64 v74 = At<u64>((void*)m163, 0x0);
      u64 v75 = At<u64>((void*)v74, 0x8);
      ((void (*)(u64, u64))v75)(m163, v75);
      return ret;
     } else {
      m301 = m160;
      goto tail0;
     }
    }
   }
  case 9:
   {
    if ((u64)a3 == 0) {
     m301 = (u64)(u64)self;
     goto tail0;
    } else {
     u32 v76 = At<u32>(a3, 0x8);
     if ((u32)(v76 + 0x1u) == 0) {
      m301 = (u64)(u64)self;
      goto tail0;
     } else {
      u64 t85 = (u64)((u64)v76 & 0x1FFFFull);
      u64 t86 = (u64)((u64)(u64)self + (t85 << 4));
      u64 t87 = (u64)((u8*)t86) + 0x570160ull;
      u64 v77 = At<u64>((void*)t87, 0x0);
      if (v77 == 0) {
       m301 = (u64)(u64)self;
       goto tail0;
      } else {
       u32 v78 = At<u32>((void*)v77, 0x18);
       if (v78 != v76) {
        m301 = (u64)(u64)self;
        goto tail0;
       } else {
        u32 v79 = (u32)At<u8>((void*)v77, 0x1C);
        u32 t88 = (u32)(v79 & 0x6u);
        if (t88 != 0x2u) {
         m301 = (u64)(u64)self;
         goto tail0;
        } else {
         u64 v80 = At<u64>((void*)v77, 0x20);
         if (v80 != 0) {
          u64 r31 = Fn_FindLinkedPart2DBCD0(self, v80);
          if (r31 == 0) {
           m301 = r31;
           goto tail0;
          } else {
           u64 r32 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
           At<u8>((void*)r32, 0x78) = 0x0;
           At<u64>((void*)r32, 0x10) = r31;
           At<u32>((void*)r32, 0x8) = 0x1;
           At<void*>((void*)r32, 0x0) = G_71017C28C8;
           At<u8>((void*)r32, 0x80) = 0x0;
           At<u64>((void*)r32, 0x28) = 0x0;
           At<u32>((void*)r32, 0x30) = 0x0;
           At<u64>((void*)r32, 0x18) = 0x0;
           At<u64>((void*)r32, 0x20) = 0x0;
           u64 v81 = At<u64>((void*)r31, 0x38);
           u64 r33 = Fn_memcpy((u8*)r32 + 0x48, v81, 0x30);
           At<u8>((void*)r32, 0x78) = 0x1;
           u32 v82 = At<u32>((void*)r31, 0x18);
           At<u8>((void*)r32, 0x80) = 0x1;
           At<u32>((void*)r32, 0x7C) = v82;
           u64 v83 = At<u64>(&ret, 0x0);
           u64 m188;
           u64 m185;
           if (v83 == (u64)((u64)r32 + 0x10)) {
            m188 = r32;
            m185 = r33;
           } else {
            u64 v84 = ret.mUnk08;
            u32 m169;
            u32 t90 = __atomic_sub_fetch((u32*)((u8*)v84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m169 = t90;
            u64 m174;
            if ((s32)m169 <= (s32)0x0u) {
             u64 v85 = ret.mUnk08;
             u64 v86 = At<u64>((void*)v85, 0x0);
             u64 v87 = At<u64>((void*)v86, 0x8);
             u64 r34 = ((u64 (*)(u64))v87)(v85);
             m174 = r34;
            } else {
             m174 = r33;
            }
            At<void*>(&ret, 0x0) = (u8*)r32 + 0x10;
            ret.mUnk08 = r32;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m188 = v0;
            m185 = m174;
           }
           u32 m192;
           u32 t98 = __atomic_sub_fetch((u32*)((u8*)m188 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m192 = t98;
           if ((s32)m192 <= (s32)0x0u) {
            u64 v88 = At<u64>((void*)m188, 0x0);
            u64 v89 = At<u64>((void*)v88, 0x8);
            ((void (*)(u64, u64))v89)(m188, v89);
            return ret;
           } else {
            m301 = m185;
            goto tail0;
           }
          }
         } else {
          m301 = (u64)(u64)self;
          goto tail0;
         }
        }
       }
      }
     }
    }
   }
  case 7:
   {
    if ((u64)(u64)a4 == 0) {
     m301 = (u64)(u64)self;
     goto tail0;
    } else {
     u64 v90 = At<u64>(a4, 0x0);
     u64 v91 = At<u64>((void*)v90, 0x20);
     u64 r36 = ((u64 (*)(void*))v91)(a4);
     if (r36 == 0) {
      m301 = r36;
      goto tail0;
     } else {
      u64 v92 = At<u64>((void*)r36, 0x0);
      if (v92 == 0) {
       m301 = r36;
       goto tail0;
      } else {
       u64 r37 = Fn_FindLinkedPart2DBCD0(self, v92);
       if (r37 == 0) {
        m301 = r37;
        goto tail0;
       } else {
        u64 r38 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
        At<u8>((void*)r38, 0x78) = 0x0;
        At<u64>((void*)r38, 0x10) = r37;
        At<u32>((void*)r38, 0x8) = 0x1;
        At<void*>((void*)r38, 0x0) = G_71017C28C8;
        At<u8>((void*)r38, 0x80) = 0x0;
        At<u64>((void*)r38, 0x28) = 0x0;
        At<u32>((void*)r38, 0x30) = 0x0;
        At<u64>((void*)r38, 0x18) = 0x0;
        At<u64>((void*)r38, 0x20) = 0x0;
        u64 v93 = At<u64>((void*)r37, 0x38);
        u64 r39 = Fn_memcpy((u8*)r38 + 0x48, v93, 0x30);
        At<u8>((void*)r38, 0x78) = 0x1;
        u32 v94 = At<u32>((void*)r37, 0x18);
        At<u8>((void*)r38, 0x80) = 0x1;
        At<u32>((void*)r38, 0x7C) = v94;
        u64 v95 = At<u64>(&ret, 0x0);
        u64 m213;
        u64 m210;
        if (v95 == (u64)((u64)r38 + 0x10)) {
         m213 = r38;
         m210 = r39;
        } else {
         u64 v96 = ret.mUnk08;
         u32 m194;
         u32 t102 = __atomic_sub_fetch((u32*)((u8*)v96 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m194 = t102;
         u64 m199;
         if ((s32)m194 <= (s32)0x0u) {
          u64 v97 = ret.mUnk08;
          u64 v98 = At<u64>((void*)v97, 0x0);
          u64 v99 = At<u64>((void*)v98, 0x8);
          u64 r40 = ((u64 (*)(u64))v99)(v97);
          m199 = r40;
         } else {
          m199 = r39;
         }
         At<void*>(&ret, 0x0) = (u8*)r38 + 0x10;
         ret.mUnk08 = r38;
         __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m213 = v0;
         m210 = m199;
        }
        u32 m217;
        u32 t110 = __atomic_sub_fetch((u32*)((u8*)m213 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m217 = t110;
        if ((s32)m217 <= (s32)0x0u) {
         u64 v100 = At<u64>((void*)m213, 0x0);
         u64 v101 = At<u64>((void*)v100, 0x8);
         ((void (*)(u64, u64))v101)(m213, v101);
         return ret;
        } else {
         m301 = m210;
         goto tail0;
        }
       }
      }
     }
    }
   }
  case 8:
   {
    u64 v102 = self->mUnk6F0298;
    u64 r42 = Fn_71005DD790(v102);
    u64 r43 = Fn_7100380B74(r42, self);
    if (r43 == 0) {
     m301 = r43;
     goto tail0;
    } else {
     u64 r44 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
     At<u8>((void*)r44, 0x78) = 0x0;
     At<u64>((void*)r44, 0x10) = r43;
     At<u32>((void*)r44, 0x8) = 0x1;
     At<void*>((void*)r44, 0x0) = G_71017C28C8;
     At<u8>((void*)r44, 0x80) = 0x0;
     At<u64>((void*)r44, 0x28) = 0x0;
     At<u32>((void*)r44, 0x30) = 0x0;
     At<u64>((void*)r44, 0x18) = 0x0;
     At<u64>((void*)r44, 0x20) = 0x0;
     u64 v103 = At<u64>((void*)r43, 0x38);
     u64 r45 = Fn_memcpy((u8*)r44 + 0x48, v103, 0x30);
     At<u8>((void*)r44, 0x78) = 0x1;
     u32 v104 = At<u32>((void*)r43, 0x18);
     At<u8>((void*)r44, 0x80) = 0x1;
     At<u32>((void*)r44, 0x7C) = v104;
     u64 v105 = At<u64>(&ret, 0x0);
     u64 m238;
     u64 m235;
     if (v105 == (u64)((u64)r44 + 0x10)) {
      m238 = r44;
      m235 = r45;
     } else {
      u64 v106 = ret.mUnk08;
      u32 m219;
      u32 t114 = __atomic_sub_fetch((u32*)((u8*)v106 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m219 = t114;
      u64 m224;
      if ((s32)m219 <= (s32)0x0u) {
       u64 v107 = ret.mUnk08;
       u64 v108 = At<u64>((void*)v107, 0x0);
       u64 v109 = At<u64>((void*)v108, 0x8);
       u64 r46 = ((u64 (*)(u64))v109)(v107);
       m224 = r46;
      } else {
       m224 = r45;
      }
      At<void*>(&ret, 0x0) = (u8*)r44 + 0x10;
      ret.mUnk08 = r44;
      __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m238 = v0;
      m235 = m224;
     }
     u32 m242;
     u32 t122 = __atomic_sub_fetch((u32*)((u8*)m238 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m242 = t122;
     if ((s32)m242 <= (s32)0x0u) {
      u64 v110 = At<u64>((void*)m238, 0x0);
      u64 v111 = At<u64>((void*)v110, 0x8);
      ((void (*)(u64, u64))v111)(m238, v111);
      return ret;
     } else {
      m301 = m235;
      goto tail0;
     }
    }
   }
  case 3:
   {
    if ((u64)(u64)a3 == 0) {
     m301 = (u64)(u64)self;
     goto tail0;
    } else {
     u32 v112 = At<u32>(a3, 0x8);
     if ((u32)(v112 + 0x1u) == 0) {
      m301 = (u64)(u64)self;
      goto tail0;
     } else {
      u64 t125 = (u64)((u64)v112 & 0x1FFFFull);
      u64 t126 = (u64)((u64)(u64)self + (t125 << 4));
      u64 t127 = (u64)((u8*)t126) + 0x570160ull;
      u64 v113 = At<u64>((void*)t127, 0x0);
      if (v113 == 0) {
       m301 = (u64)(u64)self;
       goto tail0;
      } else {
       u32 v114 = At<u32>((void*)v113, 0x18);
       if (v114 != v112) {
        m301 = (u64)(u64)self;
        goto tail0;
       } else {
        u32 v115 = (u32)At<u8>((void*)v113, 0x1C);
        u32 t128 = (u32)(v115 & 0x6u);
        if (t128 != 0x2u) {
         m301 = (u64)(u64)self;
         goto tail0;
        } else {
         u64 v116 = At<u64>((void*)v113, 0x20);
         if (v116 == 0) {
          m301 = (u64)(u64)self;
          goto tail0;
         } else {
          u64 r48 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
          At<u8>((void*)r48, 0x78) = 0x0;
          At<u64>((void*)r48, 0x10) = v116;
          At<u32>((void*)r48, 0x8) = 0x1;
          At<void*>((void*)r48, 0x0) = G_71017C28C8;
          At<u8>((void*)r48, 0x80) = 0x0;
          At<u64>((void*)r48, 0x28) = 0x0;
          At<u32>((void*)r48, 0x30) = 0x0;
          At<u64>((void*)r48, 0x18) = 0x0;
          At<u64>((void*)r48, 0x20) = 0x0;
          u64 v117 = At<u64>((void*)v116, 0x38);
          u64 r49 = Fn_memcpy((u8*)r48 + 0x48, v117, 0x30);
          At<u8>((void*)r48, 0x78) = 0x1;
          u32 v118 = At<u32>((void*)v116, 0x18);
          At<u8>((void*)r48, 0x80) = 0x1;
          At<u32>((void*)r48, 0x7C) = v118;
          u64 v119 = At<u64>(&ret, 0x0);
          u64 m263;
          u64 m260;
          if (v119 == (u64)((u64)r48 + 0x10)) {
           m263 = r48;
           m260 = r49;
          } else {
           u64 v120 = ret.mUnk08;
           u32 m244;
           u32 t130 = __atomic_sub_fetch((u32*)((u8*)v120 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m244 = t130;
           u64 m249;
           if ((s32)m244 <= (s32)0x0u) {
            u64 v121 = ret.mUnk08;
            u64 v122 = At<u64>((void*)v121, 0x0);
            u64 v123 = At<u64>((void*)v122, 0x8);
            u64 r50 = ((u64 (*)(u64))v123)(v121);
            m249 = r50;
           } else {
            m249 = r49;
           }
           At<void*>(&ret, 0x0) = (u8*)r48 + 0x10;
           ret.mUnk08 = r48;
           __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m263 = v0;
           m260 = m249;
          }
          u32 m267;
          u32 t138 = __atomic_sub_fetch((u32*)((u8*)m263 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m267 = t138;
          if ((s32)m267 <= (s32)0x0u) {
           u64 v124 = At<u64>((void*)m263, 0x0);
           u64 v125 = At<u64>((void*)v124, 0x8);
           ((void (*)(u64, u64))v125)(m263, v125);
           return ret;
          } else {
           m301 = m260;
           goto tail0;
          }
         }
        }
       }
      }
     }
    }
   }
  case 2:
   {
    if ((u64)(u64)a3 == 0) {
     m301 = (u64)(u64)self;
     goto tail0;
    } else {
     u32 v126 = At<u32>(a3, 0x0);
     if ((u32)(v126 + 0x1u) == 0) {
      m301 = (u64)(u64)self;
      goto tail0;
     } else {
      u64 t141 = (u64)((u64)v126 & 0x1FFFFull);
      u64 t142 = (u64)((u64)(u64)self + (t141 << 4));
      u64 t143 = (u64)((u8*)t142) + 0x570160ull;
      u64 v127 = At<u64>((void*)t143, 0x0);
      if (v127 == 0) {
       m301 = (u64)(u64)self;
       goto tail0;
      } else {
       u32 v128 = At<u32>((void*)v127, 0x18);
       if (v128 != v126) {
        m301 = (u64)(u64)self;
        goto tail0;
       } else {
        u32 v129 = (u32)At<u8>((void*)v127, 0x1C);
        u32 t144 = (u32)(v129 & 0x6u);
        if (t144 != 0x2u) {
         m301 = (u64)(u64)self;
         goto tail0;
        } else {
         u64 v130 = At<u64>((void*)v127, 0x20);
         if (v130 == 0) {
          m301 = (u64)(u64)self;
          goto tail0;
         } else {
          u64 r52 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
          At<u8>((void*)r52, 0x78) = 0x0;
          At<u64>((void*)r52, 0x10) = v130;
          At<u32>((void*)r52, 0x8) = 0x1;
          At<void*>((void*)r52, 0x0) = G_71017C28C8;
          At<u8>((void*)r52, 0x80) = 0x0;
          At<u64>((void*)r52, 0x28) = 0x0;
          At<u32>((void*)r52, 0x30) = 0x0;
          At<u64>((void*)r52, 0x18) = 0x0;
          At<u64>((void*)r52, 0x20) = 0x0;
          u64 v131 = At<u64>((void*)v130, 0x38);
          u64 r53 = Fn_memcpy((u8*)r52 + 0x48, v131, 0x30);
          At<u8>((void*)r52, 0x78) = 0x1;
          u32 v132 = At<u32>((void*)v130, 0x18);
          At<u8>((void*)r52, 0x80) = 0x1;
          At<u32>((void*)r52, 0x7C) = v132;
          u64 v133 = At<u64>(&ret, 0x0);
          u64 m288;
          u64 m285;
          if (v133 == (u64)((u64)r52 + 0x10)) {
           m288 = r52;
           m285 = r53;
          } else {
           u64 v134 = ret.mUnk08;
           u32 m269;
           u32 t146 = __atomic_sub_fetch((u32*)((u8*)v134 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m269 = t146;
           u64 m274;
           if ((s32)m269 <= (s32)0x0u) {
            u64 v135 = ret.mUnk08;
            u64 v136 = At<u64>((void*)v135, 0x0);
            u64 v137 = At<u64>((void*)v136, 0x8);
            u64 r54 = ((u64 (*)(u64))v137)(v135);
            m274 = r54;
           } else {
            m274 = r53;
           }
           At<void*>(&ret, 0x0) = (u8*)r52 + 0x10;
           ret.mUnk08 = r52;
           __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m288 = v0;
           m285 = m274;
          }
          u32 m292;
          u32 t154 = __atomic_sub_fetch((u32*)((u8*)m288 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m292 = t154;
          if ((s32)m292 <= (s32)0x0u) {
           u64 v138 = At<u64>((void*)m288, 0x0);
           u64 v139 = At<u64>((void*)v138, 0x8);
           ((void (*)(u64, u64))v139)(m288, v139);
           return ret;
          } else {
           m301 = m285;
           goto tail0;
          }
         }
        }
       }
      }
     }
    }
   }
  }
 }
 tail0:;
 {
  return ret;
 }
}
