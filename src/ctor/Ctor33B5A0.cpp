// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
 f32 f0, f1, f2, f3;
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDFD8[] __asm__("g_71017BDFD8");
extern u8 G_71017D1368[] __asm__("g_71017D1368");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F72A8[] __asm__("g_71017F72A8");
extern u8 G_71017F77B8[] __asm__("g_71017F77B8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Floats4f Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
Floats4f Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
u64 Fn_71009F2070(void*, void*) __asm__("Fn_71009F2070");
Floats4f Fn_ReserveHeapShared37A6D8(void*, u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj33B5A0 {
 u8 mPad0[0x10];
 u32 mUnk10;  // 0x10
 u8 mPad14[0x4];
 u64 mUnk18;  // 0x18
};

void Fn_710033B5A0(Obj33B5A0* self, u64 a1, u64 a2, u8* a3, f32 f0) __asm__("Fn_710033B5A0");

// 0x710033B5A0
void Fn_710033B5A0(Obj33B5A0* self, u64 a1, u64 a2, u8* a3, f32 f0) {
 alignas(16) u8 frame[0x70];
 u32 v0 = self->mUnk10;
 if (v0 == 0) {
  goto tail0;
 }
 {
  u64 v1 = self->mUnk18;
  u64 l2 = v1;
  u64 l3 = (u64)v0;
  u64 l4 = v1;
  for (;;) {
   u64 v2 = At<u64>((void*)l2, 0x0);
   u64 m321;
   u64 m320;
   if (v2 == 0) {
    m321 = l4;
    m320 = l3;
    goto tail1;
   } else {
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x10);
    u64 r0 = ((u64 (*)(u64))v4)(v2);
    if ((s32)(u32)r0 <= (s32)0x6C7E0ADu) {
     if ((((u32)r0 != 0xCEF3FCF1u) ? (u32)r0 != 0xF80976BDu : 0) ? (u32)r0 != 0x80DA4F71u : 0) {
      goto tail2;
     } else {
      u32 v5 = At<u32>(a3, 0x8);
      At<u32>(a3, 0x0) = 0x0;
      if ((s32)v5 >= (s32)0x1u) {
       u64 l5 = 0x0;
       for (;;) {
        u64 t0 = (u64)((u64)((u64)a3 + 0x10) + (l5 << 4));
        u64 v6 = At<u64>((void*)t0, 0x8);
        u32 m0;
        u32 t2 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m0 = t2;
        if ((s32)m0 <= (s32)0x0u) {
         u64 v7 = At<u64>((void*)t0, 0x8);
         u64 v8 = At<u64>((void*)v7, 0x0);
         u64 v9 = At<u64>((void*)v8, 0x8);
         ((u64 (*)(u64))v9)(v7);
        }
        u64 v10 = (u64)(s32)At<u32>(a3, 0x8);
        if ((s64)(u64)((u64)l5 + 0x1) >= (s64)v10) {
         break;
        } else {
         l5 = (u64)((u64)l5 + 0x1);
         continue;
        }
       }
      }
      u64 v11 = (u64)(s32)At<u32>(a3, 0x20);
      At<u32>(a3, 0x8) = 0x0;
      if (!((u32)v11 == 0)) {
       u64 v12 = At<u64>(a3, 0x28);
       u64 t5 = (u64)(v12 + (v11 << 4));
       u64 l7 = v12;
       for (;;) {
        u64 v13 = At<u64>((void*)l7, 0x8);
        u32 m34;
        u32 t7 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m34 = t7;
        if ((s32)m34 <= (s32)0x0u) {
         u64 v14 = At<u64>((void*)l7, 0x8);
         u64 v15 = At<u64>((void*)v14, 0x0);
         u64 v16 = At<u64>((void*)v15, 0x8);
         ((u64 (*)(u64))v16)(v14);
        }
        if ((u8*)((u64)l7 + 0x10) != (u8*)t5) {
         u64 nl7 = (u64)((u64)l7 + 0x10);
         l7 = nl7;
         continue;
        } else {
         break;
        }
       }
      }
      At<u32>(a3, 0x20) = 0x0;
      u64 v17 = (u64)(s32)self->mUnk10;
      Floats4f r3 = Fn_710033BB38(a3, v17);
      u64 xj3_0 = JUNK_X(0);
      u64 v18 = (u64)(s32)self->mUnk10;
      if ((u32)v18 == 0) {
       break;
      } else {
       u64 v19 = (u64)Got_7101822E08;
       u64 v20 = self->mUnk18;
       u64 t10 = (u64)(v20 + (v18 << 4));
       u64 l8 = v20;
       for (;;) {
        u64 v21 = At<u64>((void*)l8, 0x0);
        if (!(v21 == 0)) {
         u64 v22 = At<u64>((void*)v21, 0x0);
         u64 v23 = At<u64>((void*)v22, 0x28);
         new ((frame + 0x0)) Result(((Result (*)(u64, u64))v23)(v21, l8));
         u64 v24 = At<u64>(frame, 0x8);
         if (!(v24 == 0)) {
          u32 v25 = (u32)At<u8>(frame, 0x0);
          u64 m71;
          u64 m70;
          if (v25 == 0) {
           __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
           m71 = 0x0;  // cold
           m70 = v19;  // cold
          } else {
           At<u8>(frame, 0x0) = 0x0;
           u64 r5 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
           At<void*>((void*)r5, 0x0) = G_71017BDFD8;
           At<u32>((void*)r5, 0x8) = 0x1;
           At<u64>((void*)r5, 0x10) = v24;
           m71 = v24;
           m70 = r5;
          }
          u64 v26 = (u64)(s32)At<u32>(a3, 0x0);
          Floats4f r6 = Fn_710011B5A4(a3, (u8*)v26 + 0x1);
          u64 xj6_0 = JUNK_X(0);
          u32 v27 = (u32)At<u8>(a3, 0x4);
          if (v27 != 0) {
           u32 v28 = At<u32>(a3, 0x20);
           u32 v29 = At<u32>(a3, 0x24);
           u32 m80;
           if ((s32)v28 >= (s32)v29) {
            u32 t15 = (u32)(v29 << 1);  // cold
            u32 t16 = (u32)((v29 == 0x0u) ? 0x4u : t15);  // cold
            u64 t17 = (u64)(s32)t16;  // cold
            Floats4f r7 = Fn_ReserveHeapShared37A6D8((u8*)a3 + 0x20, t17);  // cold
            u64 xj7_0 = JUNK_X(0);  // cold
            u32 v30 = At<u32>(a3, 0x20);  // cold
            m80 = v30;  // cold
           } else {
            m80 = v28;
           }
           u64 v31 = At<u64>(a3, 0x28);
           u32 t18 = (u32)(m80 + 0x1u);
           At<u32>(a3, 0x20) = t18;
           u64 t19 = (u64)(v31 + ((u64)(s32)m80 << 4));
           At<u64>((void*)t19, 0x0) = m71;
           At<u64>((void*)t19, 0x8) = m70;
           __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           u64 v32 = At<u64>(a3, 0x28);
           At<u64>(a3, 0x30) = v32;
          } else {
           u64 v33 = (u64)(s32)At<u32>(a3, 0x8);
           u64 t24 = (u64)((u64)((u64)a3 + 0x10) + (v33 << 4));
           At<u64>((void*)t24, 0x0) = m71;
           At<u64>((void*)t24, 0x8) = m70;
           __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           u32 v34 = At<u32>(a3, 0x8);
           u32 t29 = (u32)(v34 + 0x1u);
           At<u32>(a3, 0x8) = t29;
          }
          u32 v35 = At<u32>(a3, 0x0);
          u32 t30 = (u32)(v35 + 0x1u);
          At<u32>(a3, 0x0) = t30;
          u32 m96;
          u32 t32 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m96 = t32;
          if ((s32)m96 <= (s32)0x0u) {
           u64 v36 = At<u64>((void*)v19, 0x0);
           u64 v37 = At<u64>((void*)v36, 0x8);
           Floats4f r8 = ((Floats4f (*)(u64))v37)(v19);
           u64 xj8_0 = JUNK_X(0);
          }
         }
         u32 v38 = (u32)At<u8>(frame, 0x0);
         if (v38 != 0) {
          u64 v39 = At<u64>(frame, 0x8);
          if (!(v39 == 0)) {
           u64 v40 = At<u64>((void*)v39, 0x0);
           u64 v41 = At<u64>((void*)v40, 0x8);
           Floats4f r9 = ((Floats4f (*)(u64))v41)(v39);
           u64 xj9_0 = JUNK_X(0);
          }
         }
        }
        if ((u64)((u64)l8 + 0x10) != t10) {
         l8 = (u64)((u64)l8 + 0x10);
         continue;
        } else {
         break;
        }
       }
       break;
      }
     }
    } else {
     if ((((u32)r0 != 0x6EDE23E6u) ? (u32)r0 != 0x6C7E0AEu : 0) ? (u32)r0 == 0x32FA4C2Du : 1) {
      u32 v42 = At<u32>(a3, 0x8);
      At<u32>(a3, 0x0) = 0x0;
      if ((s32)v42 >= (s32)0x1u) {
       u64 l9 = 0x0;
       for (;;) {
        u64 t35 = (u64)((u64)((u64)a3 + 0x10) + (l9 << 4));
        u64 v43 = At<u64>((void*)t35, 0x8);
        u32 m157;
        u32 t37 = __atomic_sub_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m157 = t37;
        if ((s32)m157 <= (s32)0x0u) {
         u64 v44 = At<u64>((void*)t35, 0x8);
         u64 v45 = At<u64>((void*)v44, 0x0);
         u64 v46 = At<u64>((void*)v45, 0x8);
         ((u64 (*)(u64))v46)(v44);
        }
        u64 v47 = (u64)(s32)At<u32>(a3, 0x8);
        if ((s64)(u64)((u64)l9 + 0x1) >= (s64)v47) {
         break;
        } else {
         l9 = (u64)((u64)l9 + 0x1);
         continue;
        }
       }
      }
      u64 v48 = (u64)(s32)At<u32>(a3, 0x20);
      At<u32>(a3, 0x8) = 0x0;
      if (!((u32)v48 == 0)) {
       u64 v49 = At<u64>(a3, 0x28);
       u64 t40 = (u64)(v49 + (v48 << 4));
       u64 l11 = v49;
       for (;;) {
        u64 v50 = At<u64>((void*)l11, 0x8);
        u32 m191;
        u32 t42 = __atomic_sub_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m191 = t42;
        if ((s32)m191 <= (s32)0x0u) {
         u64 v51 = At<u64>((void*)l11, 0x8);
         u64 v52 = At<u64>((void*)v51, 0x0);
         u64 v53 = At<u64>((void*)v52, 0x8);
         ((u64 (*)(u64))v53)(v51);
        }
        if ((u8*)((u64)l11 + 0x10) != (u8*)t40) {
         u64 nl11 = (u64)((u64)l11 + 0x10);
         l11 = nl11;
         continue;
        } else {
         break;
        }
       }
      }
      At<u32>(a3, 0x20) = 0x0;
      u64 v54 = (u64)(s32)self->mUnk10;
      Floats4f r12 = Fn_710033BB38(a3, v54);
      u64 xj12_0 = JUNK_X(0);
      u64 v55 = (u64)(s32)self->mUnk10;
      if ((u32)v55 == 0) {
       break;
      } else {
       u64 v56 = (u64)Got_7101822E08;
       u64 v57 = self->mUnk18;
       u64 t45 = (u64)(v57 + (v55 << 4));
       u64 l12 = v57;
       for (;;) {
        u64 v58 = At<u64>((void*)l12, 0x0);
        if (!(v58 == 0)) {
         u64 v59 = At<u64>((void*)v58, 0x0);
         u64 v60 = At<u64>((void*)v59, 0x28);
         new ((frame + 0x0)) Result(((Result (*)(u64, u64))v60)(v58, l12));
         u64 v61 = At<u64>(frame, 0x8);
         if (!(v61 == 0)) {
          u32 v62 = (u32)At<u8>(frame, 0x0);
          u64 m228;
          u64 m227;
          if (v62 == 0) {
           __atomic_add_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
           m228 = 0x0;  // cold
           m227 = v56;  // cold
          } else {
           At<u8>(frame, 0x0) = 0x0;
           u64 r14 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
           At<void*>((void*)r14, 0x0) = G_71017BDFD8;
           At<u32>((void*)r14, 0x8) = 0x1;
           At<u64>((void*)r14, 0x10) = v61;
           m228 = v61;
           m227 = r14;
          }
          u64 v63 = (u64)(s32)At<u32>(a3, 0x0);
          Floats4f r15 = Fn_710011B5A4(a3, (u8*)v63 + 0x1);
          u64 xj15_0 = JUNK_X(0);
          u32 v64 = (u32)At<u8>(a3, 0x4);
          if (v64 != 0) {
           u32 v65 = At<u32>(a3, 0x20);
           u32 v66 = At<u32>(a3, 0x24);
           u32 m237;
           if ((s32)v65 >= (s32)v66) {
            u32 t50 = (u32)(v66 << 1);  // cold
            u32 t51 = (u32)((v66 == 0x0u) ? 0x4u : t50);  // cold
            u64 t52 = (u64)(s32)t51;  // cold
            Floats4f r16 = Fn_ReserveHeapShared37A6D8((u8*)a3 + 0x20, t52);  // cold
            u64 xj16_0 = JUNK_X(0);  // cold
            u32 v67 = At<u32>(a3, 0x20);  // cold
            m237 = v67;  // cold
           } else {
            m237 = v65;
           }
           u64 v68 = At<u64>(a3, 0x28);
           u32 t53 = (u32)(m237 + 0x1u);
           At<u32>(a3, 0x20) = t53;
           u64 t54 = (u64)(v68 + ((u64)(s32)m237 << 4));
           At<u64>((void*)t54, 0x0) = m228;
           At<u64>((void*)t54, 0x8) = m227;
           __atomic_add_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           u64 v69 = At<u64>(a3, 0x28);
           At<u64>(a3, 0x30) = v69;
          } else {
           u64 v70 = (u64)(s32)At<u32>(a3, 0x8);
           u64 t59 = (u64)((u64)((u64)a3 + 0x10) + (v70 << 4));
           At<u64>((void*)t59, 0x0) = m228;
           At<u64>((void*)t59, 0x8) = m227;
           __atomic_add_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           u32 v71 = At<u32>(a3, 0x8);
           u32 t64 = (u32)(v71 + 0x1u);
           At<u32>(a3, 0x8) = t64;
          }
          u32 v72 = At<u32>(a3, 0x0);
          u32 t65 = (u32)(v72 + 0x1u);
          At<u32>(a3, 0x0) = t65;
          u32 m253;
          u32 t67 = __atomic_sub_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m253 = t67;
          if ((s32)m253 <= (s32)0x0u) {
           u64 v73 = At<u64>((void*)v56, 0x0);
           u64 v74 = At<u64>((void*)v73, 0x8);
           Floats4f r17 = ((Floats4f (*)(u64))v74)(v56);
           u64 xj17_0 = JUNK_X(0);
          }
         }
         u32 v75 = (u32)At<u8>(frame, 0x0);
         if (v75 != 0) {
          u64 v76 = At<u64>(frame, 0x8);
          if (!(v76 == 0)) {
           u64 v77 = At<u64>((void*)v76, 0x0);
           u64 v78 = At<u64>((void*)v77, 0x8);
           Floats4f r18 = ((Floats4f (*)(u64))v78)(v76);
           u64 xj18_0 = JUNK_X(0);
          }
         }
        }
        if ((u64)((u64)l12 + 0x10) != t45) {
         l12 = (u64)((u64)l12 + 0x10);
         continue;
        } else {
         break;
        }
       }
       break;
      }
     } else {
      goto tail2;
     }
    }
    tail2:;
    {
     u64 v79 = self->mUnk18;
     u32 v80 = self->mUnk10;
     m321 = v79;
     m320 = (u64)v80;
     goto tail1;
    }
   }
   tail1:;
   {
    u64 t70 = (u64)(m321 + ((u64)(s32)(u32)m320 << 4));
    if ((u64)((u64)l2 + 0x10) != t70) {
     u64 nl2 = (u64)((u64)l2 + 0x10);
     u64 nl3 = m320;
     u64 nl4 = m321;
     l2 = nl2;
     l3 = nl3;
     l4 = nl4;
     continue;
    } else {
     goto tail0;
    }
   }
  }
  goto tail5;
 }
 tail0:;
 {
  u32 v81 = At<u32>(a3, 0x8);
  At<u32>(a3, 0x0) = 0x0;
  if ((s32)v81 >= (s32)0x1u) {
   u64 l14 = 0x0;  // cold
   for (;;) {  // cold
    u64 t71 = (u64)((u64)((u64)a3 + 0x10) + (l14 << 4));  // cold
    u64 v82 = At<u64>((void*)t71, 0x8);  // cold
    u32 m366;  // cold
    u32 t73 = __atomic_sub_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    m366 = t73;  // cold
    if ((s32)m366 <= (s32)0x0u) {  // cold
     u64 v83 = At<u64>((void*)t71, 0x8);  // cold
     u64 v84 = At<u64>((void*)v83, 0x0);  // cold
     u64 v85 = At<u64>((void*)v84, 0x8);  // cold
     ((u64 (*)(u64))v85)(v83);  // cold
    }
    u64 v86 = (u64)(s32)At<u32>(a3, 0x8);  // cold
    if ((s64)(u64)((u64)l14 + 0x1) >= (s64)v86) {  // cold
     break;
    } else {
     u64 nl14 = (u64)((u64)l14 + 0x1);  // cold
     l14 = nl14;  // cold
     continue;
    }
   }
  }
  u64 v87 = (u64)(s32)At<u32>(a3, 0x20);
  At<u32>(a3, 0x8) = 0x0;
  if (!((u32)v87 == 0)) {
   u64 v88 = At<u64>(a3, 0x28);
   u64 t76 = (u64)(v88 + (v87 << 4));
   u64 l16 = v88;
   for (;;) {
    u64 v89 = At<u64>((void*)l16, 0x8);
    u32 m410;
    u32 t78 = __atomic_sub_fetch((u32*)((u8*)v89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m410 = t78;
    if ((s32)m410 <= (s32)0x0u) {
     u64 v90 = At<u64>((void*)l16, 0x8);  // cold
     u64 v91 = At<u64>((void*)v90, 0x0);  // cold
     u64 v92 = At<u64>((void*)v91, 0x8);  // cold
     ((u64 (*)(u64))v92)(v90);  // cold
    }
    if ((u64)((u64)l16 + 0x10) != t76) {
     u64 nl16 = (u64)((u64)l16 + 0x10);
     l16 = nl16;
     continue;
    } else {
     break;
    }
   }
  }
  At<u32>(a3, 0x20) = 0x0;
  Fn_710033BB38(a3, 0x1);
  u64 r22 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
  At<u32>((void*)r22, 0x8) = 0x1;
  At<void*>((void*)r22, 0x0) = G_71017D1368;
  u64 v93 = (u64)Got_7101822E08;
  __atomic_add_fetch((u32*)((u8*)v93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  At<u64>((void*)r22, 0x20) = v93;
  At<void*>((void*)r22, 0x10) = G_71017E3790;
  At<u64>((void*)r22, 0x18) = 0x0;
  __atomic_add_fetch((u32*)((u8*)v93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  At<void*>((void*)r22, 0x10) = G_71017F77B8;
  u32 m456;
  u32 t90 = __atomic_sub_fetch((u32*)((u8*)v93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m456 = t90;
  if ((s32)m456 <= (s32)0x0u) {
   u64 v94 = At<u64>((void*)v93, 0x0);  // cold
   u64 v95 = At<u64>((void*)v94, 0x8);  // cold
   ((void (*)(u64))v95)(v93);  // cold
  }
  At<void*>((void*)r22, 0x10) = G_71017F72A8;
  At<u64>((void*)r22, 0x28) = 0x0;
  At<u64>((void*)r22, 0x30) = 0x3F80000000000000;
  At<u64>((void*)r22, 0x38) = 0x3F8000003F800000;
  u64 v96 = (u64)(s32)At<u32>(a3, 0x0);
  At<void*>(frame, 0x0) = (u8*)r22 + 0x10;
  At<u64>(frame, 0x8) = r22;
  Floats4f r24 = Fn_710011B5A4(a3, (u8*)v96 + 0x1);
  u64 xj24_0 = JUNK_X(0);
  u32 v97 = (u32)At<u8>(a3, 0x4);
  if (v97 != 0) {
   Fn_71009F2070((u8*)a3 + 0x20, (frame + 0x0));  // cold
   u64 v98 = At<u64>(a3, 0x28);  // cold
   At<u64>(a3, 0x30) = v98;  // cold
  } else {
   u64 v99 = (u64)(s32)At<u32>(a3, 0x8);
   At<u64>(frame, 0x0) = 0x0;
   At<u64>(frame, 0x8) = v93;
   u64 t93 = (u64)((u64)((u64)a3 + 0x10) + (v99 << 4));
   At<void*>((void*)t93, 0x0) = (u8*)r22 + 0x10;
   At<u64>((void*)t93, 0x8) = r22;
   __atomic_add_fetch((u32*)((u8*)v93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u32 v100 = At<u32>(a3, 0x8);
   u32 t98 = (u32)(v100 + 0x1u);
   At<u32>(a3, 0x8) = t98;
  }
  u32 v101 = At<u32>(a3, 0x0);
  u32 t99 = (u32)(v101 + 0x1u);
  At<u32>(a3, 0x0) = t99;
  u64 v102 = At<u64>(frame, 0x8);
  u32 m478;
  u32 t101 = __atomic_sub_fetch((u32*)((u8*)v102 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m478 = t101;
  if ((s32)m478 <= (s32)0x0u) {
   u64 v103 = At<u64>(frame, 0x8);  // cold
   u64 v104 = At<u64>((void*)v103, 0x0);  // cold
   u64 v105 = At<u64>((void*)v104, 0x8);  // cold
   Floats4f r26 = ((Floats4f (*)(u64))v105)(v103);  // cold
   u64 xj26_0 = JUNK_X(0);  // cold
  }
 }
 tail5:;
}
