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

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
Result Fn_71002A8388(void*, void*, u64, void*) __asm__("Fn_71002A8388");
u64 Fn_AllocGameMemory(s32, u32, s32, void*) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 Fn_SetSlotValue(u64, u64, u32) __asm__("_Z12SetSlotValueP10SlotLookupmj");

struct Obj2A7A40 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
};

u64 Init2A7A40(Obj2A7A40* self, u8* a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6);

// 0x71002A7A40
u64 Init2A7A40(Obj2A7A40* self, u8* a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6) {
 alignas(16) u8 loc0[0x10];
 alignas(16) u8 loc10[0x80];
 At<void*>(loc10, 0x18) = self;
 void* m104;
 u64 m102;
 u32 m103;
 u64 m101;
 if ((u64)a4 == 0) {
  m104 = a1;
  m102 = (u64)(u64)self;
  m103 = (u32)a2;
  m101 = (u64)(u64)self;
 } else {
  u64 v0 = self->mUnk20;
  void* m42;
  u64 m40;
  u64 m43;
  u64 m41;
  if (v0 == 0) {
   u64 v1 = At<u64>(a1, 0x8);
   u64 v2 = At<u64>((void*)v1, 0x18);
   u64 v3 = At<u64>((void*)v2, 0xF0);
   u64 v4 = At<u64>((void*)v3, 0x10);
   u64 m28;
   if (v4 == 0) {
    goto tail0;
   }
   {
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 t0 = __atomic_load_n((u64*)((u8*)v5 + 0x38), __ATOMIC_ACQUIRE);
    if (t0 == 0) {
     goto tail0;
    }
    u64 v6 = At<u64>((void*)t0, 0x0);
    if (v6 == 0) {
     goto tail0;
    }
    Fn_AssetRef_C1ERKS_((loc10 + 0x0), v4);
    u64 r1 = Fn_AssetRef_Get((loc10 + 0x0));
    u64 v7 = At<u64>((void*)r1, 0x8);
    u32 v8 = (u32)At<u8>((void*)v7, 0x2B);
    u64 m14;
    if (v8 == 0) {
     u64 v9 = At<u64>((void*)v7, 0x0);
     u64 v10 = At<u64>((void*)v9, 0x0);
     u64 v11 = At<u64>((void*)v10, 0x10);
     u64 r2 = ((u64 (*)(u64))v11)(v9);
     if ((((u32)r2 >> 0) & 1) != 0) {
      u32 v12 = (u32)At<u8>((void*)v7, 0x20);
      if (v12 == 0) {
       goto tail4;
      } else {
       u64 v13 = At<u64>((void*)v7, 0x18);
       if (v13 != 0) {
        goto tail4;
       } else {
        u32 v14 = (u32)At<u8>((void*)v7, 0x10);
        if (v14 == 0) {
         goto tail3;
        } else {
         u64 v15 = At<u64>((void*)v7, 0x8);
         u64 t1 = __atomic_load_n((u64*)((u8*)v15 + 0x38), __ATOMIC_ACQUIRE);
         if (t1 == 0) {
          goto tail3;
         } else {
          u64 v16 = At<u64>((void*)t1, 0x0);
          if (v16 == 0) {
           goto tail3;
          } else {
           u64 r3 = Fn_AssetRef_Get((u8*)v7 + 0x8);
           u64 v17 = At<u64>((void*)r3, 0x8);
           At<u64>((void*)v7, 0x18) = v17;
           if (v17 == 0) {
            goto tail3;
           } else {
            goto tail4;
           }
          }
         }
        }
       }
      }
      tail4:;
      {
       At<u8>((void*)v7, 0x2B) = 0x1;
       goto tail2;
      }
     } else {
      goto tail3;
     }
     tail3:;
     {
      Fn_7100019F00((loc10 + 0x0));
      goto tail0;
     }
    } else {
     goto tail2;
    }
    tail2:;
    {
     u64 v18 = At<u64>((void*)v7, 0x0);
     Fn_7100019F00((loc10 + 0x0));
     m14 = v18;
    }
    m28 = m14;
    goto tail10;
   }
   tail0:;
   {
    m28 = 0x0;
   }
   tail10:;
   u64 v19 = At<u64>(loc10, 0x18);
   new ((loc10 + 0x0)) Result(Fn_71002A8388(a4, a1, m28, (u8*)v19 + 0x28));
   u64 v20 = At<u64>(loc10, 0x0);
   At<u64>(loc10, 0x0) = 0x0;
   u64 v21 = At<u64>((void*)v19, 0x20);
   u64 m39;
   u64 m38;
   if ((u8*)v21 != (u8*)v20) {
    At<u64>((void*)v19, 0x20) = v20;
    u64 m37;
    u64 m36;
    if (v21 == 0) {
     m37 = v19;
     m36 = v21;
    } else {
     u64 v22 = At<u64>((void*)v21, 0x0);
     u64 v23 = At<u64>((void*)v22, 0x8);
     ((void (*)(u64))v23)(v21);
     u64 v24 = At<u64>(loc10, 0x18);
     u64 v25 = At<u64>(loc10, 0x0);
     u64 m35;
     u64 m33;
     if (v25 == 0) {
      m35 = v24;
      m33 = v25;
     } else {
      At<u64>(loc10, 0x0) = 0x0;
      u64 v26 = At<u64>((void*)v25, 0x0);
      u64 v27 = At<u64>((void*)v26, 0x8);
      u64 r8 = ((u64 (*)(u64))v27)(v25);
      u64 v28 = At<u64>(loc10, 0x18);
      m35 = v28;
      m33 = r8;
     }
     m37 = m35;
     m36 = m33;
    }
    m39 = m37;
    m38 = m36;
   } else {
    m39 = v19;
    m38 = v21;
   }
   u64 v29 = At<u64>((void*)m39, 0x20);
   m42 = a1;
   m40 = m38;
   m43 = v29;
   m41 = m39;
  } else {
   m42 = a1;
   m40 = (u64)(u64)self;
   m43 = v0;
   m41 = (u64)(u64)self;
  }
  u64 v30 = At<u64>(a4, 0x20);
  u32 v31 = (u32)At<u8>(a4, 0x38);
  u64 m53;
  u64 m55;
  u64 m54;
  if (v31 == 0) {
   m53 = m40;
   m55 = v30;
   m54 = m41;
  } else {
   u64 m49;
   u64 l0 = m40;
   u64 l1 = 0x0;
   u64 l2 = v30;
   for (;;) {
    u32 v32 = At<u32>((void*)l2, 0x0);
    u32 v33 = At<u32>((void*)l2, 0x4);
    u64 t2 = (u64)(((u64)v32 >> 26) & 0x7);
    u64 t3 = (u64)((u64)v32 & 0x7FFull);
    u64 t4 = (u64)((u8*)m42 + 0x18) + (t2 << 3);
    u64 v34 = At<u64>((void*)t4, 0x0);
    u64 t5 = (u64)((u8*)v34) + (t3 << 2);
    f32 v35 = At<f32>((void*)t5, 0x0);
    u64 v36 = At<u64>((void*)m43, 0x0);
    u64 v37 = At<u64>((void*)v36, 0x30);
    u64 r9 = ((u64 (*)(u64, u64))v37)(m43, (u64)v33);
    u32 v38 = (u32)At<u8>((void*)l2, 0x9);
    u32 t6 = (u32)((u32)l1 + 0x1u);
    u64 t7 = (u64)((u8*)r9) + ((u64)v38 << 2);
    At<f32>((void*)t7, 0x0) = v35;
    u32 v39 = (u32)At<u8>(a4, 0x38);
    if (t6 < v39) {
     u64 nl0 = r9;
     u64 nl1 = (u64)t6;
     u64 nl2 = (u64)((u64)l2 + 0xC);
     l0 = nl0;
     l1 = nl1;
     l2 = nl2;
     continue;
    } else {
     m49 = r9;
     break;
    }
   }
   u64 v40 = At<u64>(loc10, 0x18);
   m53 = m49;
   m55 = (u64)((u64)l2 + 0xC);
   m54 = v40;
  }
  u32 v41 = (u32)At<u8>(a4, 0x39);
  At<u32>(loc0, 0x8) = (u32)a2;
  u64 m70;
  u64 m67;
  u64 m71;
  u64 m68;
  if (v41 != 0) {
   At<void*>(loc0, 0x0) = (u8*)m42 + 0x18;
   u64 m61;
   u64 m63;
   u64 l3 = m53;
   u64 l4 = (u64)(u64)a4;
   u64 l5 = m55;
   u64 l6 = 0x0;
   for (;;) {
    u32 v42 = At<u32>((void*)l5, 0x0);
    u32 v43 = At<u32>((void*)l5, 0x4);
    u64 v44 = At<u64>(loc0, 0x0);
    u64 t8 = (u64)(((u64)v42 >> 26) & 0x7);
    u64 t9 = (u64)((u64)v42 & 0x7FFull);
    u32 v45 = (u32)At<u8>((void*)l5, 0x9);
    u64 t10 = (u64)&((u64*)(v44))[t8];
    u64 v46 = At<u64>((void*)t10, 0x0);
    u64 t11 = (u64)(v46 + (t9 << 2));
    u64 v47 = At<u64>((void*)m43, 0x0);
    u64 v48 = At<u64>((void*)v47, 0x30);
    u64 r10 = ((u64 (*)(u64, u64))v48)(m43, (u64)v43);
    f32 v49 = At<f32>((void*)t11, 0x0);
    u64 t12 = (u64)(r10 + ((u64)v45 << 2));
    u32 t13 = (u32)((u32)l6 + 0x1u);
    u64 v50 = At<u64>(loc10, 0x18);
    At<f32>((void*)t12, 0x0) = v49;
    f32 v51 = At<f32>((void*)t11, 0x4);
    At<f32>((void*)t12, 0x4) = v51;
    f32 v52 = At<f32>((void*)t11, 0x8);
    At<f32>((void*)t12, 0x8) = v52;
    u32 v53 = (u32)At<u8>((void*)l4, 0x39);
    if (t13 >= v53) {
     m61 = r10;
     m63 = v50;
     break;
    } else {
     u64 nl3 = r10;
     u64 nl5 = (u64)((u64)l5 + 0xC);
     u64 nl6 = (u64)t13;
     l3 = nl3;
     l5 = nl5;
     l6 = nl6;
     continue;
    }
   }
   m70 = l4;
   m67 = m61;
   m71 = (u64)((u64)l5 + 0xC);
   m68 = m63;
  } else {
   m70 = (u64)(u64)a4;
   m67 = m53;
   m71 = m55;
   m68 = m54;
  }
  u32 v54 = (u32)At<u8>((void*)m70, 0x3A);
  u64 m82;
  u64 m85;
  u64 m83;
  u32 m84;
  if (v54 != 0) {
   u32 v55 = At<u32>(loc0, 0x8);
   u64 m77;
   u64 m79;
   u64 l7 = m67;
   u64 l8 = 0x0;
   u64 l9 = m71;
   for (;;) {
    u32 v56 = At<u32>((void*)l9, 0x0);
    u32 v57 = At<u32>((void*)l9, 0x4);
    u64 t14 = (u64)(((u64)v56 >> 26) & 0x7);
    u64 t15 = (u64)((u64)v56 & 0x7FFull);
    u64 t16 = (u64)((u64)(u64)m42 + (t14 << 3));
    u64 v58 = At<u64>((void*)t16, 0x18);
    u64 t17 = (u64)((u8*)v58) + (t15 << 2);
    u32 v59 = At<u32>((void*)t17, 0x0);
    u64 r11 = Fn_SetSlotValue(m43, (u64)v57, (u64)v59);
    u32 v60 = (u32)At<u8>((void*)m70, 0x3A);
    u32 t18 = (u32)((u32)l8 + 0x1u);
    u64 v61 = At<u64>(loc10, 0x18);
    if (t18 >= v60) {
     m77 = r11;
     m79 = v61;
     break;
    } else {
     u64 nl7 = r11;
     u64 nl8 = (u64)t18;
     u64 nl9 = (u64)((u64)l9 + 0xC);
     l7 = nl7;
     l8 = nl8;
     l9 = nl9;
     continue;
    }
   }
   m82 = m77;
   m85 = (u64)((u64)l9 + 0xC);
   m83 = m79;
   m84 = v55;
  } else {
   u32 v62 = At<u32>(loc0, 0x8);
   m82 = m67;
   m85 = m71;
   m83 = m68;
   m84 = v62;
  }
  u32 v63 = (u32)At<u8>((void*)m70, 0x3B);
  u64 m98;
  u64 m97;
  if (v63 != 0) {
   At<void*>(loc0, 0x0) = (u8*)m42 + 0x18;
   u64 m93;
   u64 m91;
   u64 l10 = m82;
   u64 l11 = 0x0;
   u64 l12 = m85;
   u64 l13 = (u64)((u64)m42 + 0x18);
   for (;;) {
    u32 v64 = At<u32>((void*)l12, 0x0);
    u32 v65 = At<u32>((void*)l12, 0x4);
    u64 v66 = At<u64>(loc0, 0x0);
    u64 t19 = (u64)(((u64)v64 >> 26) & 0x7);
    u64 t20 = (u64)((u8*)v66) + (t19 << 3);
    u64 v67 = At<u64>((void*)t20, 0x0);
    At<u64>(loc0, 0x8) = v67;
    u64 v68 = At<u64>((void*)m43, 0x0);
    u64 v69 = At<u64>((void*)v68, 0x30);
    u64 r12 = ((u64 (*)(u64, u64, f32))v69)(m43, (u64)v65, JUNK_S(0));
    if (!(r12 == 0)) {
     u64 v70 = At<u64>(loc0, 0x8);
     u64 t21 = (u64)((u64)v64 & 0x7FFull);
     u64 t22 = (u64)(v70 + (t21 << 2));
     u64 v71 = At<u64>((void*)t22, 0x0);
     u64 v72 = At<u64>((void*)t22, 0x8);
     At<u64>((void*)r12, 0x0) = v71;
     At<u64>((void*)r12, 0x8) = v72;
    }
    u32 v73 = (u32)At<u8>((void*)m70, 0x3B);
    u32 t23 = (u32)((u32)l11 + 0x1u);
    u64 v74 = At<u64>(loc10, 0x18);
    if (t23 >= v73) {
     m93 = v74;
     m91 = r12;
     break;
    } else {
     u64 nl10 = r12;
     u64 nl11 = (u64)t23;
     u64 nl12 = (u64)((u64)l12 + 0xC);
     u64 nl13 = (u64)v73;
     l10 = nl10;
     l11 = nl11;
     l12 = nl12;
     l13 = nl13;
     continue;
    }
   }
   m98 = m93;
   m97 = m91;
  } else {
   m98 = m83;
   m97 = m82;
  }
  m104 = m42;
  m102 = m98;
  m103 = m84;
  m101 = m97;
 }
 u64 m186;
 u64 m185;
 if ((u64)a5 == 0) {
  m186 = m102;
  m185 = m101;
 } else {
  u64 v75 = At<u64>((void*)m104, 0x8);
  u64 v76 = At<u64>((void*)v75, 0x18);
  u64 v77 = At<u64>((void*)v76, 0xF0);
  u64 v78 = At<u64>((void*)v76, 0x18);
  u64 v79 = At<u64>((void*)v77, 0x18);
  u64 v80 = (u64)(s32)At<u32>((void*)v78, 0x2C);
  u32 v81 = At<u32>((void*)m102, 0x1C);
  u32 v82 = At<u32>((void*)v79, 0x4);
  u32 t24 = (u32)(v82 * m103);
  u64 m151;
  u64 m150;
  if ((s32)v81 < (s32)t24) {
   u32 t25 = (u32)(t24 << 4);
   At<u32>(loc10, 0x0) = 0x0;
   u64 t26 = (u64)(s32)t25;
   u64 r13 = Fn_AllocGameMemory(t26, 0x1, 0xF, (loc10 + 0x0));
   u64 v83 = At<u64>(loc10, 0x18);
   u32 v84 = At<u32>(loc10, 0x0);
   u32 t27 = (u32)((s32)v84 >> 4);
   u64 v85 = At<u64>((void*)v83, 0x10);
   At<u32>((void*)v83, 0x1C) = t27;
   u64 m149;
   u64 m147;
   if (v85 != 0) {
    u32 v86 = At<u32>((void*)v83, 0x18);
    u32 t28 = (u32)(v86 << 4);
    u64 t29 = (u64)(s32)t28;
    u64 m134;
    u64 m133;
    u64 m135;
    if (!(t28 >= 0x61u)) {
     m134 = t29;
     m133 = v85;
     m135 = r13;
     goto tail11;
    }
    {
     u64 t30 = (u64)(v85 - r13);
     if (v85 < r13) {
      goto tail12;
     }
     {
      if (t30 < 0x61ull) {
       goto tail13;
      } else {
       goto tail12;
      }
      tail13:;
      {
       if (!((u32)t29 == 0)) {
        u64 l14 = v85;
        u64 l15 = t29;
        u64 l16 = r13;
        for (;;) {
         u32 v87 = (u32)At<u8>((void*)l14, 0x0);
         u32 t31 = (u32)((u32)l15 - 0x1u);
         At<u8>((void*)l16, 0x0) = (u8)v87;
         if ((u32)l15 != 0x1u) {
          u64 nl14 = (u64)((u64)l14 + 0x1);
          u64 nl15 = (u64)t31;
          u64 nl16 = (u64)((u64)l16 + 0x1);
          l14 = nl14;
          l15 = nl15;
          l16 = nl16;
          continue;
         } else {
          break;
         }
        }
       }
      }
      goto tail15;
     }
     tail12:;
     {
      u64 t32 = (u64)(r13 & 0x7ull);
      u64 m117;
      u64 m115;
      u64 m118;
      if ((u64)(r13 & 0x7ull) != 0) {
       u64 t33 = (u64)(0xBull - t32);
       u64 t34 = (u64)(t33 >> 2);
       u64 l17 = v85;
       u64 l18 = r13;
       u64 l19 = t34;
       for (;;) {
        u32 v88 = At<u32>((void*)l17, 0x0);
        u64 t35 = (u64)(l19 - 0x1ull);
        At<u32>((void*)l18, 0x0) = v88;
        if (l19 != 0x1ull) {
         u64 nl17 = (u64)((u64)l17 + 0x4);
         u64 nl18 = (u64)((u64)l18 + 0x4);
         u64 nl19 = t35;
         l17 = nl17;
         l18 = nl18;
         l19 = nl19;
         continue;
        } else {
         break;
        }
       }
       u64 t36 = (u64)(0x8ull - t32);
       u64 t37 = (u64)(r13 + t36);
       u64 t38 = (u64)(v85 + t36);
       u64 t39 = (u64)(t29 - t36);
       m117 = t39;
       m115 = t38;
       m118 = t37;
      } else {
       m117 = t29;
       m115 = v85;
       m118 = r13;
      }
      u32 t40 = (u32)((u32)m117 & 0xFFFFFFE0u);
      void* m125;
      u64 m128;
      u64 m129;
      if ((u64)(m115 & 0x3ull) != 0) {
       if (!(t40 == 0)) {
        u64 l20 = 0x0;
        for (;;) {
         u64 t41 = (u64)(m115 + l20);
         u64 t42 = (u64)(m118 + l20);
         u32 v89 = At<u32>((void*)t41, 0x0);
         At<u32>((void*)t42, 0x0) = v89;
         u32 v90 = At<u32>((void*)t41, 0x4);
         At<u32>((void*)t42, 0x4) = v90;
         u32 v91 = At<u32>((void*)t41, 0x8);
         At<u32>((void*)t42, 0x8) = v91;
         u32 v92 = At<u32>((void*)t41, 0xC);
         At<u32>((void*)t42, 0xC) = v92;
         u32 v93 = At<u32>((void*)t41, 0x10);
         At<u32>((void*)t42, 0x10) = v93;
         u32 v94 = At<u32>((void*)t41, 0x14);
         At<u32>((void*)t42, 0x14) = v94;
         u32 v95 = At<u32>((void*)t41, 0x18);
         At<u32>((void*)t42, 0x18) = v95;
         u32 v96 = At<u32>((void*)t41, 0x1C);
         At<u32>((void*)t42, 0x1C) = v96;
         if ((u32)(u64)((u64)l20 + 0x20) < t40) {
          l20 = (u64)((u64)l20 + 0x20);
          continue;
         } else {
          break;
         }
        }
        m125 = (u8*)l20 + 0x20;
        goto tail16;
       }
      } else {
       if (!(t40 == 0)) {
        u64 l21 = 0x0;
        for (;;) {
         u64 t43 = (u64)(m115 + l21);
         u64 t44 = (u64)(m118 + l21);
         f64 v97 = At<f64>((void*)t43, 0x0);
         At<f64>((void*)t44, 0x0) = v97;
         f64 v98 = At<f64>((void*)t43, 0x8);
         At<f64>((void*)t44, 0x8) = v98;
         f64 v99 = At<f64>((void*)t43, 0x10);
         At<f64>((void*)t44, 0x10) = v99;
         f64 v100 = At<f64>((void*)t43, 0x18);
         At<f64>((void*)t44, 0x18) = v100;
         if ((u32)(u64)((u64)l21 + 0x20) < t40) {
          l21 = (u64)((u64)l21 + 0x20);
          continue;
         } else {
          break;
         }
        }
        m125 = (u8*)l21 + 0x20;
        goto tail16;
       }
      }
      m128 = m115;
      m129 = m118;
      goto tail17;
      tail16:;
      {
       u64 t45 = (u64)(m115 + (u64)(u64)m125);
       u64 t46 = (u64)(m118 + (u64)(u64)m125);
       m128 = t45;
       m129 = t46;
      }
      tail17:;
      u64 t47 = (u64)(m117 & 0xFFFFFFFF0000001Full);
      m134 = t47;
      m133 = m128;
      m135 = m129;
      goto tail11;
     }
     tail15:;
     goto tail18;
    }
    tail11:;
    {
     if (!(m134 == 0)) {
      if (!((u32)m134 == 0)) {
       u64 l22 = m133;
       u64 l23 = m134;
       u64 l24 = m135;
       for (;;) {
        u32 v101 = (u32)At<u8>((void*)l22, 0x0);
        u32 t48 = (u32)((u32)l23 - 0x1u);
        At<u8>((void*)l24, 0x0) = (u8)v101;
        if ((u32)l23 != 0x1u) {
         u64 nl22 = (u64)((u64)l22 + 0x1);
         u64 nl23 = (u64)t48;
         u64 nl24 = (u64)((u64)l24 + 0x1);
         l22 = nl22;
         l23 = nl23;
         l24 = nl24;
         continue;
        } else {
         break;
        }
       }
      }
     }
    }
    tail18:;
    u64 r14 = Fn_71000FBF14(v85);
    u64 v102 = At<u64>(loc10, 0x18);
    m149 = v102;
    m147 = r14;
   } else {
    m149 = v83;
    m147 = v85;
   }
   At<u64>((void*)m149, 0x10) = r13;
   m151 = m149;
   m150 = m147;
  } else {
   m151 = m102;
   m150 = m101;
  }
  u64 v103 = (u64)(s32)At<u32>((void*)m151, 0x18);
  if ((s32)(u32)v103 < (s32)t24) {
   u64 t49 = (u64)(s32)t24;
   u64 t50 = (u64)(t49 - v103);
   u64 t51 = (u64)(v103 << 4);
   u64 l25 = t50;
   u64 l26 = t51;
   for (;;) {
    u64 v104 = At<u64>((void*)m151, 0x10);
    u64 t52 = (u64)(l25 - 0x1ull);
    u64 t53 = (u64)(v104 + l26);
    At<u64>((void*)t53, 0x0) = 0x0;
    At<u64>((void*)t53, 0x8) = 0x0;
    if (l25 == 0x1ull) {
     break;
    } else {
     u64 nl25 = t52;
     u64 nl26 = (u64)((u64)l26 + 0x10);
     l25 = nl25;
     l26 = nl26;
     continue;
    }
   }
  }
  u64 v105 = At<u64>((void*)m151, 0x10);
  At<u32>((void*)m151, 0x18) = t24;
  At<u64>((void*)m104, 0x28) = a3;
  if (!((s32)m103 < (s32)0x1u)) {
   u64 l27 = 0x0;
   for (;;) {
    u32 t54 = (u32)(v82 * (u32)l27);
    u64 v106 = At<u64>(a5, 0x20);
    u32 v107 = (u32)At<u8>(a5, 0x38);
    u64 t55 = (u64)(v105 + ((u64)(u32)t54 << 4));
    u64 m160;
    if (v107 == 0) {
     m160 = v106;
    } else {
     u64 l28 = v106;
     u64 l29 = 0x0;
     for (;;) {
      u32 v108 = At<u32>((void*)l28, 0x0);
      u32 t56 = (u32)((u32)l29 + 0x1u);
      u64 t57 = (u64)(((u64)v108 >> 26) & 0x7);
      u32 v109 = (u32)At<u8>((void*)l28, 0x4);
      u64 t58 = (u64)((u64)v108 & 0x7FFull);
      u64 t59 = (u64)(t55 + ((u64)v109 << 4));
      u64 t60 = (u64)((u8*)m104 + 0x18) + (t57 << 3);
      u64 v110 = At<u64>((void*)t60, 0x0);
      u64 t61 = (u64)((u8*)v110) + (t58 << 2);
      f32 v111 = At<f32>((void*)t61, 0x0);
      u32 v112 = (u32)At<u8>((void*)l28, 0x5);
      u64 t62 = (u64)((u8*)t59) + ((u64)v112 << 2);
      At<f32>((void*)t62, 0x0) = v111;
      u32 v113 = (u32)At<u8>(a5, 0x38);
      if (t56 < v113) {
       u64 nl28 = (u64)((u64)l28 + 0xC);
       u64 nl29 = (u64)t56;
       l28 = nl28;
       l29 = nl29;
       continue;
      } else {
       break;
      }
     }
     m160 = (u64)((u64)l28 + 0xC);
    }
    u32 v114 = (u32)At<u8>(a5, 0x39);
    u64 m166;
    if (v114 != 0) {
     u64 l30 = m160;
     u64 l31 = 0x0;
     for (;;) {
      u32 v115 = At<u32>((void*)l30, 0x0);
      u32 t63 = (u32)((u32)l31 + 0x1u);
      u64 t64 = (u64)(((u64)v115 >> 26) & 0x7);
      u32 v116 = (u32)At<u8>((void*)l30, 0x4);
      u64 t65 = (u64)((u64)v115 & 0x7FFull);
      u64 t66 = (u64)(t55 + ((u64)v116 << 4));
      u64 t67 = (u64)((u8*)m104 + 0x18) + (t64 << 3);
      u64 v117 = At<u64>((void*)t67, 0x0);
      u64 t68 = (u64)(v117 + (t65 << 2));
      u32 v118 = (u32)At<u8>((void*)l30, 0x5);
      u64 t69 = (u64)(t66 + ((u64)v118 << 2));
      u64 v119 = At<u64>((void*)t68, 0x0);
      u32 v120 = At<u32>((void*)t68, 0x8);
      At<u32>((void*)t69, 0x8) = v120;
      At<u64>((void*)t69, 0x0) = v119;
      u32 v121 = (u32)At<u8>(a5, 0x39);
      if (t63 >= v121) {
       break;
      } else {
       u64 nl30 = (u64)((u64)l30 + 0xC);
       u64 nl31 = (u64)t63;
       l30 = nl30;
       l31 = nl31;
       continue;
      }
     }
     m166 = (u64)((u64)l30 + 0xC);
    } else {
     m166 = m160;
    }
    u32 v122 = (u32)At<u8>(a5, 0x3A);
    u64 m172;
    if (v122 != 0) {
     u64 l32 = m166;
     u64 l33 = 0x0;
     for (;;) {
      u32 v123 = At<u32>((void*)l32, 0x0);
      u32 t70 = (u32)((u32)l33 + 0x1u);
      u64 t71 = (u64)(((u64)v123 >> 26) & 0x7);
      u64 t72 = (u64)((u64)v123 & 0x7FFull);
      u32 v124 = (u32)At<u8>((void*)l32, 0x5);
      u64 t73 = (u64)((u8*)m104 + 0x18) + (t71 << 3);
      u64 v125 = At<u64>((void*)t73, 0x0);
      u64 t74 = (u64)((u8*)v125) + (t72 << 2);
      u32 v126 = At<u32>((void*)t74, 0x0);
      u32 v127 = (u32)At<u8>((void*)l32, 0x4);
      u64 t75 = (u64)(t55 + ((u64)v127 << 4));
      u64 t76 = (u64)((u8*)t75) + ((u64)v124 << 2);
      At<u32>((void*)t76, 0x0) = v126;
      u32 v128 = (u32)At<u8>(a5, 0x3A);
      if (t70 >= v128) {
       break;
      } else {
       u64 nl32 = (u64)((u64)l32 + 0xC);
       u64 nl33 = (u64)t70;
       l32 = nl32;
       l33 = nl33;
       continue;
      }
     }
     m172 = (u64)((u64)l32 + 0xC);
    } else {
     m172 = m166;
    }
    u32 v129 = (u32)At<u8>(a5, 0x3B);
    if (!(v129 == 0)) {
     u64 l34 = (u64)((u64)m172 + 0x5);
     u64 l35 = 0x0;
     for (;;) {
      u32 v130 = At<u32>((void*)l34, -0x5);
      u32 t77 = (u32)((u32)l35 + 0x1u);
      u64 t78 = (u64)(((u64)v130 >> 26) & 0x7);
      u32 v131 = (u32)At<u8>((void*)l34, -0x1);
      u64 t79 = (u64)((u64)v130 & 0x7FFull);
      u64 t80 = (u64)(t55 + ((u64)v131 << 4));
      u64 t81 = (u64)((u8*)m104 + 0x18) + (t78 << 3);
      u64 v132 = At<u64>((void*)t81, 0x0);
      u64 t82 = (u64)(v132 + (t79 << 2));
      u32 v133 = (u32)At<u8>((void*)l34, 0x0);
      u64 t83 = (u64)(t80 + ((u64)v133 << 2));
      u64 v134 = At<u64>((void*)t82, 0x0);
      u64 v135 = At<u64>((void*)t82, 0x8);
      At<u64>((void*)t83, 0x0) = v134;
      At<u64>((void*)t83, 0x8) = v135;
      u32 v136 = (u32)At<u8>(a5, 0x3B);
      if (t77 >= v136) {
       break;
      } else {
       u64 nl34 = (u64)((u64)l34 + 0xC);
       u64 nl35 = (u64)t77;
       l34 = nl34;
       l35 = nl35;
       continue;
      }
     }
    }
    u64 v137 = At<u64>((void*)m104, 0x28);
    u64 t84 = (u64)(v137 + (v80 << 2));
    At<u64>((void*)m104, 0x28) = t84;
    if ((u64)((u64)l27 + 0x1) == (u64)m103) {
     break;
    } else {
     l27 = (u64)((u64)l27 + 0x1);
     continue;
    }
   }
  }
  m186 = m151;
  m185 = m150;
 }
 u64 m246;
 if ((u64)a6 == 0) {
  m246 = m185;
 } else {
  u64 v138 = At<u64>((void*)m104, 0x8);
  u64 v139 = At<u64>((void*)v138, 0x18);
  u64 v140 = At<u64>((void*)v139, 0x18);
  u64 v141 = (u64)(s32)At<u32>((void*)v140, 0x2C);
  u32 v142 = At<u32>(a6, 0x18);
  u32 t85 = (u32)(v142 * m103);
  u32 v143 = At<u32>((void*)m186, 0xC);
  u64 m234;
  u64 m235;
  u64 m233;
  if ((s32)v143 < (s32)t85) {
   u32 t86 = (u32)(t85 + (t85 << 1));
   At<u32>(loc10, 0x0) = 0x0;
   u32 t87 = (u32)(t86 << 3);
   u64 t88 = (u64)(s32)t87;
   u64 r15 = Fn_AllocGameMemory(t88, 0x1, 0xF, (loc10 + 0x0));
   u64 v144 = (u64)(s32)At<u32>(loc10, 0x0);
   u64 v145 = At<u64>(loc10, 0x18);
   u64 t89 = (u64)(((unsigned __int128)(u64)v144 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
   u64 v146 = At<u64>((void*)v145, 0x0);
   u64 t90 = (u64)(t89 >> 4);
   At<u32>((void*)v145, 0xC) = (u32)t90;
   u64 m232;
   u64 m230;
   if (v146 != 0) {
    u32 v147 = At<u32>((void*)v145, 0x8);
    u32 t91 = (u32)(v147 + (v147 << 1));
    u32 t92 = (u32)(t91 << 3);
    u64 t93 = (u64)(s32)t92;
    u64 m217;
    u64 m216;
    u64 m218;
    if (!(t92 >= 0x61u)) {
     m217 = t93;
     m216 = v146;
     m218 = r15;
     goto tail19;
    }
    {
     u64 t94 = (u64)(v146 - r15);
     if (v146 < r15) {
      goto tail20;
     }
     {
      if (t94 < 0x61ull) {
       goto tail21;
      } else {
       goto tail20;
      }
      tail21:;
      {
       if (!((u32)t93 == 0)) {
        u64 l36 = v146;
        u64 l37 = t93;
        u64 l38 = r15;
        for (;;) {
         u32 v148 = (u32)At<u8>((void*)l36, 0x0);
         u32 t95 = (u32)((u32)l37 - 0x1u);
         At<u8>((void*)l38, 0x0) = (u8)v148;
         if ((u32)l37 != 0x1u) {
          u64 nl36 = (u64)((u64)l36 + 0x1);
          u64 nl37 = (u64)t95;
          u64 nl38 = (u64)((u64)l38 + 0x1);
          l36 = nl36;
          l37 = nl37;
          l38 = nl38;
          continue;
         } else {
          break;
         }
        }
       }
      }
      goto tail23;
     }
     tail20:;
     {
      u64 t96 = (u64)(r15 & 0x7ull);
      u64 m200;
      u64 m198;
      u64 m201;
      if ((u64)(r15 & 0x7ull) != 0) {
       u64 t97 = (u64)(0xBull - t96);
       u64 t98 = (u64)(t97 >> 2);
       u64 l39 = v146;
       u64 l40 = r15;
       u64 l41 = t98;
       for (;;) {
        u32 v149 = At<u32>((void*)l39, 0x0);
        u64 t99 = (u64)(l41 - 0x1ull);
        At<u32>((void*)l40, 0x0) = v149;
        if (l41 != 0x1ull) {
         u64 nl39 = (u64)((u64)l39 + 0x4);
         u64 nl40 = (u64)((u64)l40 + 0x4);
         u64 nl41 = t99;
         l39 = nl39;
         l40 = nl40;
         l41 = nl41;
         continue;
        } else {
         break;
        }
       }
       u64 t100 = (u64)(0x8ull - t96);
       u64 t101 = (u64)(r15 + t100);
       u64 t102 = (u64)(v146 + t100);
       u64 t103 = (u64)(t93 - t100);
       m200 = t103;
       m198 = t102;
       m201 = t101;
      } else {
       m200 = t93;
       m198 = v146;
       m201 = r15;
      }
      u32 t104 = (u32)((u32)m200 & 0xFFFFFFE0u);
      void* m208;
      u64 m211;
      u64 m212;
      if ((u64)(m198 & 0x3ull) != 0) {
       if (!(t104 == 0)) {
        u64 l42 = 0x0;
        for (;;) {
         u64 t105 = (u64)(m198 + l42);
         u64 t106 = (u64)(m201 + l42);
         u32 v150 = At<u32>((void*)t105, 0x0);
         At<u32>((void*)t106, 0x0) = v150;
         u32 v151 = At<u32>((void*)t105, 0x4);
         At<u32>((void*)t106, 0x4) = v151;
         u32 v152 = At<u32>((void*)t105, 0x8);
         At<u32>((void*)t106, 0x8) = v152;
         u32 v153 = At<u32>((void*)t105, 0xC);
         At<u32>((void*)t106, 0xC) = v153;
         u32 v154 = At<u32>((void*)t105, 0x10);
         At<u32>((void*)t106, 0x10) = v154;
         u32 v155 = At<u32>((void*)t105, 0x14);
         At<u32>((void*)t106, 0x14) = v155;
         u32 v156 = At<u32>((void*)t105, 0x18);
         At<u32>((void*)t106, 0x18) = v156;
         u32 v157 = At<u32>((void*)t105, 0x1C);
         At<u32>((void*)t106, 0x1C) = v157;
         if ((u32)(u64)((u64)l42 + 0x20) < t104) {
          l42 = (u64)((u64)l42 + 0x20);
          continue;
         } else {
          break;
         }
        }
        m208 = (u8*)l42 + 0x20;
        goto tail24;
       }
      } else {
       if (!(t104 == 0)) {
        u64 l43 = 0x0;
        for (;;) {
         u64 t107 = (u64)(m198 + l43);
         u64 t108 = (u64)(m201 + l43);
         f64 v158 = At<f64>((void*)t107, 0x0);
         At<f64>((void*)t108, 0x0) = v158;
         f64 v159 = At<f64>((void*)t107, 0x8);
         At<f64>((void*)t108, 0x8) = v159;
         f64 v160 = At<f64>((void*)t107, 0x10);
         At<f64>((void*)t108, 0x10) = v160;
         f64 v161 = At<f64>((void*)t107, 0x18);
         At<f64>((void*)t108, 0x18) = v161;
         if ((u32)(u64)((u64)l43 + 0x20) < t104) {
          l43 = (u64)((u64)l43 + 0x20);
          continue;
         } else {
          break;
         }
        }
        m208 = (u8*)l43 + 0x20;
        goto tail24;
       }
      }
      m211 = m198;
      m212 = m201;
      goto tail25;
      tail24:;
      {
       u64 t109 = (u64)(m198 + (u64)(u64)m208);
       u64 t110 = (u64)(m201 + (u64)(u64)m208);
       m211 = t109;
       m212 = t110;
      }
      tail25:;
      u64 t111 = (u64)(m200 & 0xFFFFFFFF0000001Full);
      m217 = t111;
      m216 = m211;
      m218 = m212;
      goto tail19;
     }
     tail23:;
     goto tail26;
    }
    tail19:;
    {
     if (!(m217 == 0)) {
      if (!((u32)m217 == 0)) {
       u64 l44 = m216;
       u64 l45 = m217;
       u64 l46 = m218;
       for (;;) {
        u32 v162 = (u32)At<u8>((void*)l44, 0x0);
        u32 t112 = (u32)((u32)l45 - 0x1u);
        At<u8>((void*)l46, 0x0) = (u8)v162;
        if ((u32)l45 != 0x1u) {
         u64 nl44 = (u64)((u64)l44 + 0x1);
         u64 nl45 = (u64)t112;
         u64 nl46 = (u64)((u64)l46 + 0x1);
         l44 = nl44;
         l45 = nl45;
         l46 = nl46;
         continue;
        } else {
         break;
        }
       }
      }
     }
    }
    tail26:;
    u64 r16 = Fn_71000FBF14(v146);
    u64 v163 = At<u64>(loc10, 0x18);
    m232 = v163;
    m230 = r16;
   } else {
    m232 = v145;
    m230 = v146;
   }
   At<u64>((void*)m232, 0x0) = r15;
   m234 = m232;
   m235 = r15;
   m233 = m230;
  } else {
   u64 v164 = At<u64>((void*)m186, 0x0);
   m234 = m186;
   m235 = v164;
   m233 = m185;
  }
  At<u32>((void*)m234, 0x8) = t85;
  At<u64>((void*)m104, 0x28) = a3;
  if (!((s32)m103 < (s32)0x1u)) {
   u32 v165 = At<u32>(a6, 0x18);
   u64 l47 = (u64)v165;
   u64 l48 = a3;
   u64 l49 = 0x0;
   u64 l50 = 0x0;
   for (;;) {
    u64 m240;
    if ((s32)(u32)l47 < (s32)0x1u) {
     m240 = l48;
    } else {
     u64 t113 = (u64)(m235 + (u64)(s64)(s32)(u32)l50 * (u64)(s64)(s32)0x18u);
     u64 l51 = 0x0;
     u64 l52 = t113;
     for (;;) {
      u64 v166 = At<u64>(a6, 0x20);
      u64 t114 = (u64)((u8*)v166) + (l51 << 2);
      u32 v167 = At<u32>((void*)t114, 0x0);
      u64 t115 = (u64)(((u64)v167 >> 26) & 0x7);
      u64 t116 = (u64)((u64)v167 & 0x7FFull);
      u64 t117 = (u64)((u8*)m104 + 0x18) + (t115 << 3);
      u64 v168 = At<u64>((void*)t117, 0x0);
      u64 t118 = (u64)(v168 + (t116 << 2));
      u64 v169 = At<u64>((void*)t118, 0x0);
      u64 v170 = At<u64>((void*)t118, 0x8);
      u64 v171 = At<u64>((void*)t118, 0x10);
      At<u64>((void*)l52, 0x8) = v170;
      At<u64>((void*)l52, 0x10) = v171;
      At<u64>((void*)l52, 0x0) = v169;
      u64 v172 = (u64)(s32)At<u32>(a6, 0x18);
      if ((s64)(u64)((u64)l51 + 0x1) < (s64)v172) {
       u64 nl51 = (u64)((u64)l51 + 0x1);
       u64 nl52 = (u64)((u64)l52 + 0x18);
       l51 = nl51;
       l52 = nl52;
       continue;
      } else {
       break;
      }
     }
     u64 v173 = At<u64>((void*)m104, 0x28);
     m240 = v173;
    }
    u64 t119 = (u64)(m240 + (v141 << 2));
    u32 t120 = (u32)((u32)l49 + 0x1u);
    At<u64>((void*)m104, 0x28) = t119;
    u32 v174 = At<u32>(a6, 0x18);
    u32 t121 = (u32)(v174 + (u32)l50);
    if (t120 == m103) {
     break;
    } else {
     u64 nl47 = (u64)v174;
     u64 nl48 = t119;
     u64 nl49 = (u64)t120;
     u64 nl50 = (u64)t121;
     l47 = nl47;
     l48 = nl48;
     l49 = nl49;
     l50 = nl50;
     continue;
    }
   }
  }
  m246 = m233;
 }
 return m246;
}
