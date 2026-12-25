// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEBF0 __asm__("g_71013BEBF0");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100352428(u64, void*, u64, f32) __asm__("Fn_7100352428");

struct Obj351F6C {
 u8 mPad0[0x30];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x70];
 u64 mUnkA8;  // 0xA8
 u8 mPadB0[0x4];
 u32 mUnkB4;  // 0xB4
 u32 mUnkB8;  // 0xB8
 u8 mPadBC[0x4];
 u32 mUnkC0;  // 0xC0
 u8 mPadC4[0x8];
 u32 mUnkCC;  // 0xCC
 f32 mUnkD0;  // 0xD0
 f32 mUnkD4;  // 0xD4
 f32 mUnkD8;  // 0xD8
 u8 mUnkDC;  // 0xDC
 u8 mPadDD[0x3];
 f32 mUnkE0;  // 0xE0
 f32 mUnkE4;  // 0xE4
 f32 mUnkE8;  // 0xE8
 u8 mUnkEC;  // 0xEC
 u8 mPadED[0x14D];
 u8 mUnk23A;  // 0x23A
};

u64 Fn_7100351F6C(Obj351F6C* self, u8* a1, f32 f0) __asm__("Fn_7100351F6C");

// 0x7100351F6C
u64 Fn_7100351F6C(Obj351F6C* self, u8* a1, f32 f0) {
 u32 v0 = self->mUnkCC;
 u64 v1 = (u64)Got_7101822E08;
 void* m2;
 u64 m0;
 u64 m1;
 if (((v0 >> 31) & 1) == 0) {
  u64 v2 = self->mUnkA8;
  u64 t0 = (u64)(v2 + ((u64)v0 << 4));
  u64 v3 = At<u64>((void*)t0, 0x0);
  u64 v4 = At<u64>((void*)t0, 0x8);
  m2 = (u8*)v4 + 0x8;
  m0 = v4;
  m1 = v3;
 } else {
  m2 = (u8*)v1 + 0x8;
  m0 = v1;
  m1 = 0x0;
 }
 for (;;) {
  u32 t1 = __atomic_load_n((u32*)((u8*)m2), __ATOMIC_ACQUIRE);
  u32 t2 = (u32)(t1 + 0x1u);
  u32 t3 = t1;
  u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m2), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
  if (t4 != 0) {
   continue;
  } else {
   break;
  }
 }
 u32 m7;
 for (;;) {
  u32 t5 = __atomic_load_n((u32*)((u8*)m0 + 0x8), __ATOMIC_ACQUIRE);
  u32 t6 = (u32)(t5 - 0x1u);
  u32 t7 = t5;
  u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m0 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
  if (t8 != 0) {
   continue;
  } else {
   m7 = t6;
   break;
  }
 }
 u64 m16;
 if ((s32)m7 <= (s32)0x0u) {
  u64 v5 = At<u64>((void*)m0, 0x0);
  u64 v6 = At<u64>((void*)v5, 0x8);
  u64 r0 = ((u64 (*)(u64))v6)(m0);
  m16 = r0;
 } else {
  m16 = m0;
 }
 u64 m227;
 if (m1 == 0) {
  m227 = m16;
  goto tail0;
 } else {
  u32 v7 = (u32)self->mUnk23A;
  if (v7 != 0) {
   goto tail1;
  } else {
   u32 v8 = (u32)self->mUnkEC;
   f32 m28;
   f32 m27;
   f32 m29;
   if (v8 != 0) {
    f32 v9 = self->mUnkE0;  // cold
    f32 v10 = self->mUnkE4;  // cold
    f32 v11 = self->mUnkE8;  // cold
    m28 = v9;  // cold
    m27 = v10;  // cold
    m29 = v11;  // cold
    goto tail2;  // cold
   } else {
    goto tail1;
   }
   tail2:;
   {
    u32 v12 = self->mUnkB4;
    if ((u32)(v12 + 0x1u) == 0) {
     m227 = m16;
     goto tail0;
    } else {
     u64 t9 = (u64)((u64)v12 & 0x1FFFFull);
     u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
     u64 v13 = At<u64>((void*)t11, 0x0);
     if (v13 == 0) {
      m227 = m16;
      goto tail0;
     } else {
      u32 v14 = At<u32>((void*)v13, 0x18);
      if (v14 != v12) {
       m227 = m16;
       goto tail0;
      } else {
       u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
       u32 t12 = (u32)(v15 & 0x6u);
       if (t12 != 0x2u) {
        m227 = m16;
        goto tail0;
       } else {
        u64 v16 = At<u64>((void*)v13, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x10);
        u64 r1 = ((u64 (*)(u64))v17)(v13);
        if ((u32)r1 != 0x228A335Du) {
         m227 = r1;
         goto tail0;
        } else {
         u32 v18 = (u32)At<u8>((void*)v13, 0x3BC);
         At<f32>((void*)v13, 0x3B0) = m28;
         At<f32>((void*)v13, 0x3B4) = m27;
         At<f32>((void*)v13, 0x3B8) = m29;
         if (!(v18 != 0)) {
          At<u8>((void*)v13, 0x3BC) = 0x1;
         }
         f32 v19 = At<f32>((void*)v13, 0x218);
         f32 v20 = At<f32>((void*)v13, 0x21C);
         f32 t13 = m28 - v19;
         f32 v21 = At<f32>((void*)v13, 0x220);
         f32 t14 = m27 - v20;
         f32 t15 = m29 - v21;
         f32 t16 = t14 * t14;
         f32 t17 = __builtin_elementwise_fma(t13, t13, t16);
         f32 v22 = G_71013BEBF0;
         f32 t18 = __builtin_elementwise_fma(t15, t15, t17);
         f32 m36;
         f32 m40;
         f32 m37;
         f32 m41;
         if (t18 > v22) {
          m36 = v19;
          m37 = t18;
          goto tail9;
         }
         {
          f32 t19 = __builtin_fabsf(v19);
          f32 v23 = G_71013BEE0C;
          if (!(!(t19 < v23))) {
           f32 t20 = __builtin_fabsf(v20);
           if (!(!(t20 < v23))) {
            f32 t21 = __builtin_fabsf(v21);
            if (!(!(t21 < v23))) {
             m36 = v23;
             m37 = t19;
             goto tail9;
            }
           }
          }
          m40 = v23;
          m41 = t19;
          goto tail10;
         }
         tail9:;
         {
          At<u8>((void*)v13, 0x555) = 0x0;
          m40 = m36;
          m41 = m37;
         }
         tail10:;
         At<u8>((void*)v13, 0x558) = 0x0;
         At<u32>((void*)v13, 0x408) = 0xFFFFFFFF;
         u64 v24 = self->mUnk30;
         f32 v25 = At<f32>((void*)v24, 0x48);
         At<f32>((void*)v13, 0x484) = v25;
         f32 t22 = v25 + 0.25f;
         At<f32>((void*)v13, 0x488) = t22;
         u32 v26 = self->mUnkCC;
         u64 v27 = self->mUnkA8;
         u64 t23 = (u64)(v27 + ((u64)v26 << 4));
         u64 v28 = At<u64>((void*)t23, 0x0);
         u64 v29 = At<u64>((void*)t23, 0x8);
         for (;;) {
          u32 t24 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
          u32 t25 = (u32)(t24 + 0x1u);
          u32 t26 = t24;
          u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
          if (t27 != 0) {
           continue;
          } else {
           break;
          }
         }
         u64 v30 = At<u64>((void*)v28, 0x0);
         u64 v31 = At<u64>((void*)v30, 0x50);
         f32 r2 = ((f32 (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v31)(v28, a1, t22, 0.25f, m40, m41, v22, t15, JUNK_S(6), t16);
         u32 m44;
         for (;;) {
          u32 t28 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
          u32 t29 = (u32)(t28 - 0x1u);
          u32 t30 = t28;
          u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
          if (t31 != 0) {
           continue;
          } else {
           m44 = t29;
           break;
          }
         }
         if ((s32)m44 <= (s32)0x0u) {
          u64 v32 = At<u64>((void*)v29, 0x0);
          u64 v33 = At<u64>((void*)v32, 0x8);
          ((void (*)(u64))v33)(v29);
         }
         u64 m71;
         u64 m81;
         f32 m72;
         u64 m67;
         u64 m76;
         if (!(r2 > 0.0f)) {
          u32 v53 = self->mUnkB8;
          u64 t44 = (u64)((u64)v53 & 0x1FFFFull);
          u64 t46 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t44];
          u64 v54 = At<u64>((void*)t46, 0x0);
          u64 v55 = At<u64>((void*)v54, 0x0);
          u64 v56 = At<u64>((void*)v55, 0x10);
          u64 r6 = ((u64 (*)(u64))v56)(v54);
          u64 v57 = At<u64>((void*)v54, 0xA8);
          m71 = v57;
          m67 = r6;
          goto tail11;
         }
         {
          u32 v34 = self->mUnkC0;
          u64 t32 = (u64)((u64)v34 & 0x1FFFFull);
          u64 t34 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t32];
          u64 v35 = At<u64>((void*)t34, 0x0);
          u64 v36 = At<u64>((void*)v35, 0x0);
          u64 v37 = At<u64>((void*)v36, 0x10);
          ((void (*)(u64))v37)(v35);
          u32 v38 = At<u32>((void*)v35, 0x120);
          u64 m59;
          if ((u32)(v38 + 0x1u) == 0) {
           goto tail12;
          }
          {
           u64 t35 = (u64)((u64)v38 & 0x1FFFFull);
           u64 t37 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t35];
           u64 v39 = At<u64>((void*)t37, 0x0);
           if (v39 == 0) {
            goto tail12;
           }
           u32 v40 = At<u32>((void*)v39, 0x18);
           if (v40 != v38) {
            goto tail12;
           }
           u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
           u32 t38 = (u32)(v41 & 0x6u);
           if (t38 != 0x2u) {
            goto tail12;
           }
           u64 v42 = At<u64>((void*)v39, 0x20);
           if (v42 == 0) {
            goto tail12;
           }
           u32 v43 = (u32)At<u8>((void*)v42, 0x1C);
           u32 t39 = (u32)(v43 & 0xF8u);
           if (t39 != 0xD8u) {
            goto tail12;
           }
           m59 = v42;
           goto tail14;
          }
          tail12:;
          {
           m59 = 0x0;
          }
          tail14:;
          u32 v44 = self->mUnkB8;
          u64 t40 = (u64)((u64)v44 & 0x1FFFFull);
          u64 t42 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t40];
          u64 v45 = At<u64>((void*)t42, 0x0);
          u64 v46 = At<u64>((void*)v45, 0x0);
          u64 v47 = At<u64>((void*)v46, 0x10);
          u64 r5 = ((u64 (*)(u64))v47)(v45);
          u64 v48 = At<u64>((void*)v45, 0xA8);
          if (m59 == 0) {
           m71 = v48;
           m67 = r5;
           goto tail11;
          }
          u64 v49 = At<u64>((void*)m59, 0x38);
          f32 t43 = r2 + 1.0f;
          u32 v50 = At<u32>((void*)v49, 0x44);
          u64 v51 = At<u64>((void*)v49, 0x3C);
          At<u64>((void*)v48, 0xCD8) = v51;
          u32 v52 = (u32)At<u8>((void*)v48, 0xCE4);
          At<u32>((void*)v48, 0xCE0) = v50;
          if (!(v52 != 0)) {
           At<u8>((void*)v48, 0xCE4) = 0x1;
          }
          m81 = v48;
          m72 = t43;
          m76 = r5;
          goto tail15;
         }
         tail11:;
         {
          At<u8>((void*)m71, 0xCE4) = 0x0;
          m81 = m71;
          m72 = 0.0f;
          m76 = m67;
         }
         tail15:;
         At<f32>((void*)m81, 0xCE8) = m72;
         u32 v58 = (u32)self->mUnkDC;
         if (v58 == 0) {
          self->mUnkD0 = m28;
          self->mUnkD4 = m27;
          self->mUnkD8 = m29;
          self->mUnkDC = 0x1;
          goto tail16;
         } else {
          f32 v59 = self->mUnkD0;
          f32 t47 = __builtin_fabsf(v59 - m28);
          f32 v60 = G_71013BEE0C;
          if (t47 < v60) {
           f32 v61 = self->mUnkD4;
           f32 t48 = __builtin_fabsf(v61 - m27);
           if (!(t48 < v60)) {
            goto tail17;
           } else {
            f32 v62 = self->mUnkD8;
            f32 t49 = __builtin_fabsf(v62 - m29);
            if (!(t49 < v60)) {
             goto tail17;
            } else {
             m227 = m76;
             goto tail0;
            }
           }
          } else {
           goto tail17;
          }
          tail17:;
          {
           self->mUnkD0 = m28;
           self->mUnkD4 = m27;
           self->mUnkD8 = m29;
           goto tail16;
          }
         }
         tail16:;
         {
          return Fn_7100352428(v13, a1, 0x0, f0);
         }
        }
       }
      }
     }
    }
   }
  }
  tail1:;
  {
   u32 v63 = self->mUnkCC;
   u64 m106;
   u64 m125;
   u32 m127;
   f32 m112;
   f32 m111;
   f32 m113;
   u64 m120;
   if (!(((v63 >> 31) & 1) == 0)) {
    for (;;) {
     u32 t64 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
     u32 t65 = (u32)(t64 + 0x1u);
     u32 t66 = t64;
     u32 t67 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t66, t65, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t67 != 0) {
      continue;
     } else {
      break;
     }
    }
    m106 = v1;
    goto tail22;
   }
   {
    u64 v64 = self->mUnkA8;
    u64 t50 = (u64)(v64 + ((u64)v63 << 4));
    u64 v65 = At<u64>((void*)t50, 0x0);
    u64 v66 = At<u64>((void*)t50, 0x8);
    for (;;) {
     u32 t51 = __atomic_load_n((u32*)((u8*)v66 + 0x8), __ATOMIC_ACQUIRE);
     u32 t52 = (u32)(t51 + 0x1u);
     u32 t53 = t51;
     u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v66 + 0x8), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t54 != 0) {
      continue;
     } else {
      break;
     }
    }
    if (v65 == 0) {
     m106 = v66;
     goto tail22;
    }
    u32 v67 = self->mUnkCC;
    u64 v68 = self->mUnkA8;
    u64 t55 = (u64)(v68 + ((u64)v67 << 4));
    u64 v69 = At<u64>((void*)t55, 0x0);
    u64 v70 = At<u64>((void*)t55, 0x8);
    for (;;) {
     u32 t56 = __atomic_load_n((u32*)((u8*)v70 + 0x8), __ATOMIC_ACQUIRE);
     u32 t57 = (u32)(t56 + 0x1u);
     u32 t58 = t56;
     u32 t59 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v70 + 0x8), &t58, t57, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t59 != 0) {
      continue;
     } else {
      break;
     }
    }
    u64 v71 = At<u64>((void*)v69, 0x0);
    u64 v72 = At<u64>((void*)v71, 0x40);
    u64 r8 = ((u64 (*)(u64))v72)(v69);
    f32 v73 = At<f32>((void*)r8, 0x0);
    f32 v74 = At<f32>((void*)r8, 0x4);
    f32 v75 = At<f32>((void*)r8, 0x8);
    u32 v76 = (u32)At<u8>((void*)r8, 0xC);
    u32 m92;
    for (;;) {
     u32 t60 = __atomic_load_n((u32*)((u8*)v70 + 0x8), __ATOMIC_ACQUIRE);
     u32 t61 = (u32)(t60 - 0x1u);
     u32 t62 = t60;
     u32 t63 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v70 + 0x8), &t62, t61, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t63 != 0) {
      continue;
     } else {
      m92 = t61;
      break;
     }
    }
    u64 m98;
    if ((s32)m92 > (s32)0x0u) {
     m98 = r8;
    } else {
     u64 v77 = At<u64>((void*)v70, 0x0);
     u64 v78 = At<u64>((void*)v77, 0x8);
     u64 r9 = ((u64 (*)(u64))v78)(v70);
     m98 = r9;
    }
    m125 = v66;
    m127 = v76;
    m112 = v73;
    m111 = v74;
    m113 = v75;
    m120 = m98;
    goto tail23;
   }
   tail22:;
   {
    m125 = m106;
    m127 = 0x0;
    m112 = 0.0f;
    m111 = 0.0f;
    m113 = 0.0f;
    m120 = m16;
   }
   tail23:;
   u32 m137;
   for (;;) {
    u32 t68 = __atomic_load_n((u32*)((u8*)m125 + 0x8), __ATOMIC_ACQUIRE);
    u32 t69 = (u32)(t68 - 0x1u);
    u32 t70 = t68;
    u32 t71 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m125 + 0x8), &t70, t69, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
    if (t71 != 0) {
     continue;
    } else {
     m137 = t69;
     break;
    }
   }
   u64 m146;
   if ((s32)m137 <= (s32)0x0u) {
    u64 v79 = At<u64>((void*)m125, 0x0);
    u64 v80 = At<u64>((void*)v79, 0x8);
    u64 r10 = ((u64 (*)(u64))v80)(m125);
    m146 = r10;
   } else {
    m146 = m120;
   }
   if (m127 == 0) {
    m227 = m146;
    goto tail0;
   } else {
    u32 v81 = self->mUnkB4;
    if ((u32)(v81 + 0x1u) == 0) {
     m227 = m146;
     goto tail0;
    } else {
     u64 t72 = (u64)((u64)v81 & 0x1FFFFull);
     u64 t74 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t72];
     u64 v82 = At<u64>((void*)t74, 0x0);
     if (v82 == 0) {
      m227 = m146;
      goto tail0;
     } else {
      u32 v83 = At<u32>((void*)v82, 0x18);
      if (v83 != v81) {
       m227 = m146;
       goto tail0;
      } else {
       u32 v84 = (u32)At<u8>((void*)v82, 0x1C);
       u32 t75 = (u32)(v84 & 0x6u);
       if (t75 != 0x2u) {
        m227 = m146;
        goto tail0;
       } else {
        u64 v85 = At<u64>((void*)v82, 0x0);
        u64 v86 = At<u64>((void*)v85, 0x10);
        u64 r11 = ((u64 (*)(u64))v86)(v82);
        if ((u32)r11 != 0x228A335Du) {
         m227 = r11;
         goto tail0;
        } else {
         u32 v87 = (u32)At<u8>((void*)v82, 0x3BC);
         At<f32>((void*)v82, 0x3B0) = m112;
         At<f32>((void*)v82, 0x3B4) = m111;
         At<f32>((void*)v82, 0x3B8) = m113;
         if (!(v87 != 0)) {
          At<u8>((void*)v82, 0x3BC) = 0x1;
         }
         f32 v88 = At<f32>((void*)v82, 0x218);
         f32 v89 = At<f32>((void*)v82, 0x21C);
         f32 t76 = m112 - v88;
         f32 v90 = At<f32>((void*)v82, 0x220);
         f32 t77 = m111 - v89;
         f32 t78 = m113 - v90;
         f32 t79 = t77 * t77;
         f32 t80 = __builtin_elementwise_fma(t76, t76, t79);
         f32 v91 = G_71013BEBF0;
         f32 t81 = __builtin_elementwise_fma(t78, t78, t80);
         f32 m164;
         f32 m168;
         f32 m165;
         f32 m169;
         if (t81 > v91) {
          m164 = v88;
          m165 = t81;
          goto tail30;
         }
         {
          f32 t82 = __builtin_fabsf(v88);
          f32 v92 = G_71013BEE0C;
          if (!(!(t82 < v92))) {
           f32 t83 = __builtin_fabsf(v89);
           if (!(!(t83 < v92))) {
            f32 t84 = __builtin_fabsf(v90);
            if (!(!(t84 < v92))) {
             m164 = v92;
             m165 = t82;
             goto tail30;
            }
           }
          }
          m168 = v92;
          m169 = t82;
          goto tail31;
         }
         tail30:;
         {
          At<u8>((void*)v82, 0x555) = 0x0;
          m168 = m164;
          m169 = m165;
         }
         tail31:;
         At<u8>((void*)v82, 0x558) = 0x0;
         At<u32>((void*)v82, 0x408) = 0xFFFFFFFF;
         u64 v93 = self->mUnk30;
         f32 v94 = At<f32>((void*)v93, 0x48);
         At<f32>((void*)v82, 0x484) = v94;
         f32 t85 = v94 + 0.25f;
         At<f32>((void*)v82, 0x488) = t85;
         u32 v95 = self->mUnkCC;
         u64 v96 = self->mUnkA8;
         u64 t86 = (u64)(v96 + ((u64)v95 << 4));
         u64 v97 = At<u64>((void*)t86, 0x0);
         u64 v98 = At<u64>((void*)t86, 0x8);
         for (;;) {
          u32 t87 = __atomic_load_n((u32*)((u8*)v98 + 0x8), __ATOMIC_ACQUIRE);
          u32 t88 = (u32)(t87 + 0x1u);
          u32 t89 = t87;
          u32 t90 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v98 + 0x8), &t89, t88, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
          if (t90 != 0) {
           continue;
          } else {
           break;
          }
         }
         u64 v99 = At<u64>((void*)v97, 0x0);
         u64 v100 = At<u64>((void*)v99, 0x50);
         f32 r12 = ((f32 (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v100)(v97, a1, t85, 0.25f, m168, m169, v91, t78, JUNK_S(6), t79);
         u32 m172;
         for (;;) {
          u32 t91 = __atomic_load_n((u32*)((u8*)v98 + 0x8), __ATOMIC_ACQUIRE);
          u32 t92 = (u32)(t91 - 0x1u);
          u32 t93 = t91;
          u32 t94 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v98 + 0x8), &t93, t92, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
          if (t94 != 0) {
           continue;
          } else {
           m172 = t92;
           break;
          }
         }
         if ((s32)m172 <= (s32)0x0u) {
          u64 v101 = At<u64>((void*)v98, 0x0);
          u64 v102 = At<u64>((void*)v101, 0x8);
          ((void (*)(u64))v102)(v98);
         }
         u64 m199;
         u64 m209;
         f32 m200;
         u64 m195;
         u64 m204;
         if (!(r12 > 0.0f)) {
          u32 v122 = self->mUnkB8;
          u64 t107 = (u64)((u64)v122 & 0x1FFFFull);
          u64 t109 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t107];
          u64 v123 = At<u64>((void*)t109, 0x0);
          u64 v124 = At<u64>((void*)v123, 0x0);
          u64 v125 = At<u64>((void*)v124, 0x10);
          u64 r16 = ((u64 (*)(u64))v125)(v123);
          u64 v126 = At<u64>((void*)v123, 0xA8);
          m199 = v126;
          m195 = r16;
          goto tail32;
         }
         {
          u32 v103 = self->mUnkC0;
          u64 t95 = (u64)((u64)v103 & 0x1FFFFull);
          u64 t97 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t95];
          u64 v104 = At<u64>((void*)t97, 0x0);
          u64 v105 = At<u64>((void*)v104, 0x0);
          u64 v106 = At<u64>((void*)v105, 0x10);
          ((void (*)(u64))v106)(v104);
          u32 v107 = At<u32>((void*)v104, 0x120);
          u64 m187;
          if ((u32)(v107 + 0x1u) == 0) {
           goto tail33;
          }
          {
           u64 t98 = (u64)((u64)v107 & 0x1FFFFull);
           u64 t100 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t98];
           u64 v108 = At<u64>((void*)t100, 0x0);
           if (v108 == 0) {
            goto tail33;
           }
           u32 v109 = At<u32>((void*)v108, 0x18);
           if (v109 != v107) {
            goto tail33;
           }
           u32 v110 = (u32)At<u8>((void*)v108, 0x1C);
           u32 t101 = (u32)(v110 & 0x6u);
           if (t101 != 0x2u) {
            goto tail33;
           }
           u64 v111 = At<u64>((void*)v108, 0x20);
           if (v111 == 0) {
            goto tail33;
           }
           u32 v112 = (u32)At<u8>((void*)v111, 0x1C);
           u32 t102 = (u32)(v112 & 0xF8u);
           if (t102 != 0xD8u) {
            goto tail33;
           }
           m187 = v111;
           goto tail35;
          }
          tail33:;
          {
           m187 = 0x0;
          }
          tail35:;
          u32 v113 = self->mUnkB8;
          u64 t103 = (u64)((u64)v113 & 0x1FFFFull);
          u64 t105 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t103];
          u64 v114 = At<u64>((void*)t105, 0x0);
          u64 v115 = At<u64>((void*)v114, 0x0);
          u64 v116 = At<u64>((void*)v115, 0x10);
          u64 r15 = ((u64 (*)(u64))v116)(v114);
          u64 v117 = At<u64>((void*)v114, 0xA8);
          if (m187 == 0) {
           m199 = v117;
           m195 = r15;
           goto tail32;
          }
          u64 v118 = At<u64>((void*)m187, 0x38);
          f32 t106 = r12 + 1.0f;
          u32 v119 = At<u32>((void*)v118, 0x44);
          u64 v120 = At<u64>((void*)v118, 0x3C);
          At<u64>((void*)v117, 0xCD8) = v120;
          u32 v121 = (u32)At<u8>((void*)v117, 0xCE4);
          At<u32>((void*)v117, 0xCE0) = v119;
          if (!(v121 != 0)) {
           At<u8>((void*)v117, 0xCE4) = 0x1;
          }
          m209 = v117;
          m200 = t106;
          m204 = r15;
          goto tail36;
         }
         tail32:;
         {
          At<u8>((void*)m199, 0xCE4) = 0x0;
          m209 = m199;
          m200 = 0.0f;
          m204 = m195;
         }
         tail36:;
         At<f32>((void*)m209, 0xCE8) = m200;
         u32 v127 = (u32)self->mUnkDC;
         if (v127 == 0) {
          self->mUnkD0 = m112;
          self->mUnkD4 = m111;
          self->mUnkD8 = m113;
          self->mUnkDC = 0x1;
          goto tail37;
         } else {
          f32 v128 = self->mUnkD0;
          f32 t110 = __builtin_fabsf(v128 - m112);
          f32 v129 = G_71013BEE0C;
          if (t110 < v129) {
           f32 v130 = self->mUnkD4;
           f32 t111 = __builtin_fabsf(v130 - m111);
           if (!(t111 < v129)) {
            goto tail38;
           } else {
            f32 v131 = self->mUnkD8;
            f32 t112 = __builtin_fabsf(v131 - m113);
            if (!(t112 < v129)) {
             goto tail38;
            } else {
             m227 = m204;
             goto tail0;
            }
           }
          } else {
           goto tail38;
          }
          tail38:;
          {
           self->mUnkD0 = m112;
           self->mUnkD4 = m111;
           self->mUnkD8 = m113;
           goto tail37;
          }
         }
         tail37:;
         {
          return Fn_7100352428(v82, a1, 0x0, f0);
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
  return m227;
 }
}
