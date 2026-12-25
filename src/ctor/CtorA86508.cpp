// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u64 G_7101822E08 __asm__("g_7101822E08");
u64 Fn_710019F8F0(u64, void*, u64, u64) __asm__("Fn_710019F8F0");
u64 Fn_71001EC6DC(u64, void*, void*, u64) __asm__("Fn_71001EC6DC");
u64 Fn_71002B8AC0(void*, void*) __asm__("Fn_71002B8AC0");
u64 Fn_7100A86D50(void*) __asm__("Fn_7100A86D50");
u64 Fn_7101254344(void*, void*) __asm__("Fn_7101254344");
u64 Fn_ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct ObjA86508 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x60];
 u32 mUnk98;  // 0x98
 u32 mUnk9C;  // 0x9C
 u8 mPadA0[0x28];
 u32 mUnkC8;  // 0xC8
 u32 mUnkCC;  // 0xCC
 u8 mPadD0[0x34];
 f32 mUnk104;  // 0x104
 f32 mUnk108;  // 0x108
 f32 mUnk10C;  // 0x10C
 f32 mUnk110;  // 0x110
 u8 mPad114[0x4];
 f32 mUnk118;  // 0x118
 u8 mPad11C[0x4];
 u8 mUnk120;  // 0x120
 u8 mPad121[0x7];
 u8 mUnk128;  // 0x128
 u8 mPad129[0xB];
 f32 mUnk134;  // 0x134
 u8 mPad138[0x1];
 u8 mUnk139;  // 0x139
};

u32 Fn_7100A86508(ObjA86508* self, u8* a1) __asm__("Fn_7100A86508");

// 0x7100A86508
u32 Fn_7100A86508(ObjA86508* self, u8* a1) {
 alignas(16) u8 frame[0xE0];
 u32 v0 = (u32)self->mUnk139;
 u32 m614;
 if (!(v0 != 0)) {
  goto tail0;
 }
 {
  u64 v1 = At<u64>(a1, 0x6F0268);
  u64 v2 = At<u64>((void*)v1, 0x20);
  if (v2 == 0) {
   goto tail0;
  }
  u32 v3 = self->mUnk98;
  u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
  u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
  u64 v4 = At<u64>((void*)t2, 0x0);
  u64 v5 = At<u64>((void*)v4, 0x0);
  u64 v6 = At<u64>((void*)v5, 0x10);
  ((void (*)(u64))v6)(v4);
  u64 v7 = At<u64>((void*)v4, 0xA8);
  u32 v8 = At<u32>((void*)v7, 0x10);
  if ((u32)(v8 + 0x1u) == 0) {
   goto tail0;
  }
  u64 v9 = At<u64>((void*)v7, 0x0);
  u64 v10 = (u64)(s32)At<u32>((void*)v9, 0x0);
  if ((u32)v10 == 0) {
   goto tail0;
  }
  u64 v11 = At<u64>((void*)v9, 0x8);
  u64 t3 = (u64)(v10 << 3);
  u32 m559;
  u64 l0 = t3;
  u64 l1 = v11;
  for (;;) {
   u64 v12 = At<u64>((void*)l1, 0x0);
   u64 t4 = (u64)((u8*)v12) + 0x23624ull;
   u32 v13 = At<u32>((void*)t4, 0x0);
   if (v13 == v8) {
    u32 v14 = self->mUnkC8;
    if ((u32)(v14 + 0x1u) == 0) {
     goto tail1;
    } else {
     u64 t5 = (u64)((u64)v14 & 0x1FFFFull);
     u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
     u64 v15 = At<u64>((void*)t7, 0x0);
     if (v15 == 0) {
      goto tail1;
     } else {
      u32 v16 = At<u32>((void*)v15, 0x18);
      if (v16 != v14) {
       goto tail1;
      } else {
       u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
       u32 t8 = (u32)(v17 & 0x6u);
       if (t8 != 0x2u) {
        goto tail1;
       } else {
        u64 v18 = At<u64>((void*)v15, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x10);
        u64 r1 = ((u64 (*)(u64))v19)(v15);
        if ((u32)r1 != 0xF0240D23u) {
         goto tail1;
        } else {
         f32 v20 = At<f32>((void*)v15, 0x168);
         f32 t9 = v20 + -1.0f;
         f32 v21 = self->mUnk104;
         if (v21 >= t9) {
          goto tail0;
         } else {
          goto tail1;
         }
        }
       }
      }
     }
    }
    tail1:;
    {
     u64 v22 = At<u64>((void*)v2, 0x38);
     f32 v23 = At<f32>((void*)v22, 0x3C);
     f32 v24 = At<f32>((void*)v22, 0x40);
     f32 v25 = At<f32>((void*)v22, 0x44);
     u32 v26 = self->mUnk9C;
     u32 m396;
     f32 m371;
     f32 m389;
     f32 m367;
     f32 m385;
     f32 m370;
     f32 m388;
     if ((u32)(v26 + 0x1u) == 0) {
      m371 = v23;
      m367 = v24;
      m370 = v25;
      goto tail7;
     }
     {
      u64 t10 = (u64)((u64)v26 & 0x1FFFFull);
      u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
      u64 v27 = At<u64>((void*)t12, 0x0);
      if (v27 == 0) {
       m371 = v23;
       m367 = v24;
       m370 = v25;
       goto tail7;
      }
      u32 v28 = At<u32>((void*)v27, 0x18);
      if (v28 != v26) {
       m371 = v23;
       m367 = v24;
       m370 = v25;
       goto tail7;
      }
      u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
      u32 t13 = (u32)(v29 & 0x6u);
      if (t13 != 0x2u) {
       m371 = v23;
       m367 = v24;
       m370 = v25;
       goto tail7;
      }
      u64 v30 = At<u64>((void*)v27, 0x0);
      u64 v31 = At<u64>((void*)v30, 0x10);
      u64 r2 = ((u64 (*)(u64, f32, f32, f32))v31)(v27, JUNK_S(0), JUNK_S(1), JUNK_S(2));
      if ((u32)r2 != 0xD5DCB013u) {
       m371 = v23;
       m367 = v24;
       m370 = v25;
       goto tail7;
      }
      u32 v32 = (u32)At<u8>((void*)v27, 0x23A);
      u64 v33 = G_7101822E08;
      f32 m355;
      f32 m351;
      f32 m354;
      if (v32 != 0) {
       goto tail8;
      }
      {
       u32 v34 = (u32)At<u8>((void*)v27, 0xEC);
       f32 m141;
       f32 m137;
       f32 m140;
       if (v34 != 0) {
        goto tail9;
       } else {
        goto tail8;
       }
       tail9:;
       {
        u32 v35 = At<u32>((void*)v27, 0x204);
        u64 m39;
        if ((u32)(v35 + 0x1u) != 0) {
         m39 = (u64)v35;
        } else {
         u64 v36 = (u64)(s32)At<u32>((void*)v27, 0x108);
         u64 m32;
         if (!((u32)v36 != 0)) {
          goto tail11;
         }
         {
          u64 v37 = At<u64>((void*)v27, 0x1C8);
          u64 t14 = (u64)(v37 + (v36 << 5));
          u64 m18;
          u64 l2 = (u64)v35;
          u64 l3 = t14;
          for (;;) {
           u64 v38 = At<u64>((void*)v27, 0x1C8);
           if (l3 == v38) {
            goto tail11;
           } else {
            u64 v39 = At<u64>((void*)l3, -0x20);
            u64 v40 = At<u64>((void*)l3, -0x18);
            u64 v41 = At<u64>((void*)l3, -0x10);
            u64 t15 = (u64)(v39 + (u64)((s64)v41 >> 1));
            u64 m12;
            if ((((u32)v41 >> 0) & 1) == 0) {
             m12 = v40;
            } else {
             u64 v42 = At<u64>((void*)t15, 0x0);
             u64 t16 = (u64)((u8*)v42) + v40;
             u64 v43 = At<u64>((void*)t16, 0x0);
             m12 = v43;
            }
            u64 r3 = ((u64 (*)(u64, void*))m12)(t15, a1);
            if ((u32)((u32)r3 + 0x1u) != 0) {
             m18 = r3;
             break;
            } else {
             u64 nl2 = r3;
             u64 nl3 = (u64)((u64)l3 - 0x20);
             l2 = nl2;
             l3 = nl3;
             continue;
            }
           }
          }
          m32 = m18;
          goto tail12;
         }
         tail11:;
         {
          u32 v44 = At<u32>((void*)v27, 0xC0);
          u64 t17 = (u64)((u64)v44 & 0x1FFFFull);
          u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
          u64 v45 = At<u64>((void*)t19, 0x0);
          u64 v46 = At<u64>((void*)v45, 0x0);
          u64 v47 = At<u64>((void*)v46, 0x10);
          ((void (*)(u64))v47)(v45);
          u32 v48 = At<u32>((void*)v45, 0x120);
          m32 = (u64)v48;
         }
         tail12:;
         m39 = m32;
        }
        u32 v49 = At<u32>((void*)v2, 0x18);
        f32 m125;
        f32 m121;
        f32 m124;
        if ((u32)m39 != v49) {
         m125 = v23;
         m121 = v24;
         m124 = v25;
        } else {
         u32 v50 = (u32)At<u8>((void*)v27, 0x23A);
         f32 m109;
         f32 m105;
         f32 m108;
         if (v50 != 0) {
          goto tail13;
         }
         {
          u32 v51 = (u32)At<u8>((void*)v27, 0xEC);
          if (!(v51 != 0)) {
           goto tail13;
          }
          f32 v52 = At<f32>((void*)v27, 0xE0);
          f32 v53 = At<f32>((void*)v27, 0xE4);
          f32 v54 = At<f32>((void*)v27, 0xE8);
          m109 = v52;
          m105 = v53;
          m108 = v54;
          goto tail14;
         }
         tail13:;
         {
          u32 v55 = At<u32>((void*)v27, 0xCC);
          u64 m86;
          f32 m81;
          f32 m77;
          f32 m80;
          if (((v55 >> 31) & 1) == 0) {
           u64 v56 = At<u64>((void*)v27, 0xA8);
           u64 t20 = (u64)(v56 + ((u64)v55 << 4));
           u64 v57 = At<u64>((void*)t20, 0x0);
           u64 v58 = At<u64>((void*)t20, 0x8);
           for (;;) {
            u32 t21 = __atomic_load_n((u32*)((u8*)v58 + 0x8), __ATOMIC_ACQUIRE);
            u32 t22 = (u32)(t21 + 0x1u);
            u32 t23 = t21;
            u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v58 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t24 != 0) {
             continue;
            } else {
             break;
            }
           }
           f32 m64;
           f32 m60;
           f32 m63;
           if (v57 == 0) {
            m64 = v23;
            m60 = v24;
            m63 = v25;
           } else {
            u32 v59 = At<u32>((void*)v27, 0xCC);
            u64 v60 = At<u64>((void*)v27, 0xA8);
            u64 t25 = (u64)(v60 + ((u64)v59 << 4));
            u64 v61 = At<u64>((void*)t25, 0x0);
            u64 v62 = At<u64>((void*)t25, 0x8);
            for (;;) {
             u32 t26 = __atomic_load_n((u32*)((u8*)v62 + 0x8), __ATOMIC_ACQUIRE);
             u32 t27 = (u32)(t26 + 0x1u);
             u32 t28 = t26;
             u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v62 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
             if (t29 != 0) {
              continue;
             } else {
              break;
             }
            }
            u64 v63 = At<u64>((void*)v61, 0x0);
            u64 v64 = At<u64>((void*)v63, 0x38);
            u64 r5 = ((u64 (*)(u64))v64)(v61);
            f32 v65 = At<f32>((void*)r5, 0x0);
            f32 v66 = At<f32>((void*)r5, 0x4);
            f32 v67 = At<f32>((void*)r5, 0x8);
            u32 m48;
            for (;;) {
             u32 t30 = __atomic_load_n((u32*)((u8*)v62 + 0x8), __ATOMIC_ACQUIRE);
             u32 t31 = (u32)(t30 - 0x1u);
             u32 t32 = t30;
             u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v62 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
             if (t33 != 0) {
              continue;
             } else {
              m48 = t31;
              break;
             }
            }
            if (!((s32)m48 > (s32)0x0u)) {
             u64 v68 = At<u64>((void*)v62, 0x0);
             u64 v69 = At<u64>((void*)v68, 0x8);
             ((void (*)(u64))v69)(v62);
            }
            m64 = v65;
            m60 = v66;
            m63 = v67;
           }
           m86 = v58;
           m81 = m64;
           m77 = m60;
           m80 = m63;
          } else {
           for (;;) {
            u32 t34 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
            u32 t35 = (u32)(t34 + 0x1u);
            u32 t36 = t34;
            u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t37 != 0) {
             continue;
            } else {
             break;
            }
           }
           m86 = v33;
           m81 = v23;
           m77 = v24;
           m80 = v25;
          }
          u32 m92;
          for (;;) {
           u32 t38 = __atomic_load_n((u32*)((u8*)m86 + 0x8), __ATOMIC_ACQUIRE);
           u32 t39 = (u32)(t38 - 0x1u);
           u32 t40 = t38;
           u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m86 + 0x8), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
           if (t41 != 0) {
            continue;
           } else {
            m92 = t39;
            break;
           }
          }
          if ((s32)m92 <= (s32)0x0u) {
           u64 v70 = At<u64>((void*)m86, 0x0);
           u64 v71 = At<u64>((void*)v70, 0x8);
           ((void (*)(u64))v71)(m86);
          }
          m109 = m81;
          m105 = m77;
          m108 = m80;
         }
         tail14:;
         m125 = m109;
         m121 = m105;
         m124 = m108;
        }
        m141 = m125;
        m137 = m121;
        m140 = m124;
       }
       m355 = m141;
       m351 = m137;
       m354 = m140;
       goto tail15;
      }
      tail8:;
      {
       u32 v72 = At<u32>((void*)v27, 0xCC);
       u64 m184;
       u32 m188;
       if (((v72 >> 31) & 1) == 0) {
        u64 v73 = At<u64>((void*)v27, 0xA8);
        u64 t42 = (u64)(v73 + ((u64)v72 << 4));
        u64 v74 = At<u64>((void*)t42, 0x0);
        u64 v75 = At<u64>((void*)t42, 0x8);
        At<u64>(frame, 0x68) = v75;
        for (;;) {
         u32 t43 = __atomic_load_n((u32*)((u8*)v75 + 0x8), __ATOMIC_ACQUIRE);
         u32 t44 = (u32)(t43 + 0x1u);
         u32 t45 = t43;
         u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v75 + 0x8), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
         if (t46 != 0) {
          continue;
         } else {
          break;
         }
        }
        u32 m174;
        if (v74 == 0) {
         m174 = 0x0;
        } else {
         u32 v76 = At<u32>((void*)v27, 0xCC);
         u64 v77 = At<u64>((void*)v27, 0xA8);
         u64 t47 = (u64)(v77 + ((u64)v76 << 4));
         u64 v78 = At<u64>((void*)t47, 0x0);
         u64 v79 = At<u64>((void*)t47, 0x8);
         At<u64>(frame, 0x8) = v79;
         for (;;) {
          u32 t48 = __atomic_load_n((u32*)((u8*)v79 + 0x8), __ATOMIC_ACQUIRE);
          u32 t49 = (u32)(t48 + 0x1u);
          u32 t50 = t48;
          u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v79 + 0x8), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
          if (t51 != 0) {
           continue;
          } else {
           break;
          }
         }
         u64 v80 = At<u64>((void*)v78, 0x0);
         u64 v81 = At<u64>((void*)v80, 0x38);
         u64 r8 = ((u64 (*)(u64))v81)(v78);
         u32 v82 = (u32)At<u8>((void*)r8, 0xC);
         u32 m156;
         for (;;) {
          u32 t52 = __atomic_load_n((u32*)((u8*)v79 + 0x8), __ATOMIC_ACQUIRE);
          u32 t53 = (u32)(t52 - 0x1u);
          u32 t54 = t52;
          u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v79 + 0x8), &t54, t53, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
          if (t55 != 0) {
           continue;
          } else {
           m156 = t53;
           break;
          }
         }
         if ((s32)m156 <= (s32)0x0u) {
          u64 v83 = At<u64>(frame, 0x8);
          u64 v84 = At<u64>((void*)v83, 0x0);
          u64 v85 = At<u64>((void*)v84, 0x8);
          ((void (*)(u64))v85)(v83);
         }
         m174 = v82;
        }
        u64 v86 = At<u64>(frame, 0x68);
        m184 = v86;
        m188 = m174;
       } else {
        for (;;) {
         u32 t56 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
         u32 t57 = (u32)(t56 + 0x1u);
         u32 t58 = t56;
         u32 t59 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t58, t57, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
         if (t59 != 0) {
          continue;
         } else {
          break;
         }
        }
        m184 = v33;
        m188 = 0x0;
       }
       u32 m193;
       for (;;) {
        u32 t60 = __atomic_load_n((u32*)((u8*)m184 + 0x8), __ATOMIC_ACQUIRE);
        u32 t61 = (u32)(t60 - 0x1u);
        u32 t62 = t60;
        u32 t63 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m184 + 0x8), &t62, t61, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t63 != 0) {
         continue;
        } else {
         m193 = t61;
         break;
        }
       }
       if ((s32)m193 <= (s32)0x0u) {
        u64 v87 = At<u64>((void*)m184, 0x0);
        u64 v88 = At<u64>((void*)v87, 0x8);
        ((void (*)(u64))v88)(m184);
       }
       f32 m339;
       f32 m335;
       f32 m338;
       if (m188 == 0) {
        m339 = v23;
        m335 = v24;
        m338 = v25;
       } else {
        u32 v89 = At<u32>((void*)v27, 0x204);
        u64 m234;
        if ((u32)(v89 + 0x1u) != 0) {
         m234 = (u64)v89;
        } else {
         u64 v90 = (u64)(s32)At<u32>((void*)v27, 0x108);
         u64 m227;
         if (!((u32)v90 != 0)) {
          goto tail16;
         }
         {
          u64 v91 = At<u64>((void*)v27, 0x1C8);
          u64 t64 = (u64)(v91 + (v90 << 5));
          u64 m210;
          u64 l4 = (u64)v89;
          u64 l5 = t64;
          for (;;) {
           u64 v92 = At<u64>((void*)v27, 0x1C8);
           if (l5 == v92) {
            goto tail16;
           } else {
            u64 v93 = At<u64>((void*)l5, -0x20);
            u64 v94 = At<u64>((void*)l5, -0x18);
            u64 v95 = At<u64>((void*)l5, -0x10);
            u64 t65 = (u64)(v93 + (u64)((s64)v95 >> 1));
            u64 m204;
            if ((((u32)v95 >> 0) & 1) == 0) {
             m204 = v94;
            } else {
             u64 v96 = At<u64>((void*)t65, 0x0);
             u64 t66 = (u64)((u8*)v96) + v94;
             u64 v97 = At<u64>((void*)t66, 0x0);
             m204 = v97;
            }
            u64 r11 = ((u64 (*)(u64, void*))m204)(t65, a1);
            if ((u32)((u32)r11 + 0x1u) != 0) {
             m210 = r11;
             break;
            } else {
             u64 nl4 = r11;
             u64 nl5 = (u64)((u64)l5 - 0x20);
             l4 = nl4;
             l5 = nl5;
             continue;
            }
           }
          }
          m227 = m210;
          goto tail17;
         }
         tail16:;
         {
          u32 v98 = At<u32>((void*)v27, 0xC0);
          u64 t67 = (u64)((u64)v98 & 0x1FFFFull);
          u64 t69 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t67];
          u64 v99 = At<u64>((void*)t69, 0x0);
          u64 v100 = At<u64>((void*)v99, 0x0);
          u64 v101 = At<u64>((void*)v100, 0x10);
          ((void (*)(u64))v101)(v99);
          u32 v102 = At<u32>((void*)v99, 0x120);
          m227 = (u64)v102;
         }
         tail17:;
         m234 = m227;
        }
        u32 v103 = At<u32>((void*)v2, 0x18);
        f32 m323;
        f32 m319;
        f32 m322;
        if ((u32)m234 != v103) {
         m323 = v23;
         m319 = v24;
         m322 = v25;
        } else {
         u32 v104 = (u32)At<u8>((void*)v27, 0x23A);
         f32 m307;
         f32 m303;
         f32 m306;
         if (v104 != 0) {
          goto tail18;
         }
         {
          u32 v105 = (u32)At<u8>((void*)v27, 0xEC);
          if (!(v105 != 0)) {
           goto tail18;
          }
          f32 v106 = At<f32>((void*)v27, 0xE0);
          f32 v107 = At<f32>((void*)v27, 0xE4);
          f32 v108 = At<f32>((void*)v27, 0xE8);
          m307 = v106;
          m303 = v107;
          m306 = v108;
          goto tail19;
         }
         tail18:;
         {
          u32 v109 = At<u32>((void*)v27, 0xCC);
          u64 m284;
          f32 m279;
          f32 m275;
          f32 m278;
          if (((v109 >> 31) & 1) == 0) {
           u64 v110 = At<u64>((void*)v27, 0xA8);
           u64 t70 = (u64)(v110 + ((u64)v109 << 4));
           u64 v111 = At<u64>((void*)t70, 0x0);
           u64 v112 = At<u64>((void*)t70, 0x8);
           for (;;) {
            u32 t71 = __atomic_load_n((u32*)((u8*)v112 + 0x8), __ATOMIC_ACQUIRE);
            u32 t72 = (u32)(t71 + 0x1u);
            u32 t73 = t71;
            u32 t74 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v112 + 0x8), &t73, t72, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t74 != 0) {
             continue;
            } else {
             break;
            }
           }
           f32 m262;
           f32 m258;
           f32 m261;
           if (v111 == 0) {
            m262 = v23;
            m258 = v24;
            m261 = v25;
           } else {
            u32 v113 = At<u32>((void*)v27, 0xCC);
            u64 v114 = At<u64>((void*)v27, 0xA8);
            u64 t75 = (u64)(v114 + ((u64)v113 << 4));
            u64 v115 = At<u64>((void*)t75, 0x0);
            u64 v116 = At<u64>((void*)t75, 0x8);
            for (;;) {
             u32 t76 = __atomic_load_n((u32*)((u8*)v116 + 0x8), __ATOMIC_ACQUIRE);
             u32 t77 = (u32)(t76 + 0x1u);
             u32 t78 = t76;
             u32 t79 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v116 + 0x8), &t78, t77, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
             if (t79 != 0) {
              continue;
             } else {
              break;
             }
            }
            u64 v117 = At<u64>((void*)v115, 0x0);
            u64 v118 = At<u64>((void*)v117, 0x38);
            u64 r13 = ((u64 (*)(u64))v118)(v115);
            f32 v119 = At<f32>((void*)r13, 0x0);
            f32 v120 = At<f32>((void*)r13, 0x4);
            f32 v121 = At<f32>((void*)r13, 0x8);
            u32 m246;
            for (;;) {
             u32 t80 = __atomic_load_n((u32*)((u8*)v116 + 0x8), __ATOMIC_ACQUIRE);
             u32 t81 = (u32)(t80 - 0x1u);
             u32 t82 = t80;
             u32 t83 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v116 + 0x8), &t82, t81, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
             if (t83 != 0) {
              continue;
             } else {
              m246 = t81;
              break;
             }
            }
            if (!((s32)m246 > (s32)0x0u)) {
             u64 v122 = At<u64>((void*)v116, 0x0);
             u64 v123 = At<u64>((void*)v122, 0x8);
             ((void (*)(u64))v123)(v116);
            }
            m262 = v119;
            m258 = v120;
            m261 = v121;
           }
           m284 = v112;
           m279 = m262;
           m275 = m258;
           m278 = m261;
          } else {
           for (;;) {
            u32 t84 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
            u32 t85 = (u32)(t84 + 0x1u);
            u32 t86 = t84;
            u32 t87 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t86, t85, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t87 != 0) {
             continue;
            } else {
             break;
            }
           }
           m284 = v33;
           m279 = v23;
           m275 = v24;
           m278 = v25;
          }
          u32 m290;
          for (;;) {
           u32 t88 = __atomic_load_n((u32*)((u8*)m284 + 0x8), __ATOMIC_ACQUIRE);
           u32 t89 = (u32)(t88 - 0x1u);
           u32 t90 = t88;
           u32 t91 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m284 + 0x8), &t90, t89, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
           if (t91 != 0) {
            continue;
           } else {
            m290 = t89;
            break;
           }
          }
          if ((s32)m290 <= (s32)0x0u) {
           u64 v124 = At<u64>((void*)m284, 0x0);
           u64 v125 = At<u64>((void*)v124, 0x8);
           ((void (*)(u64))v125)(m284);
          }
          m307 = m279;
          m303 = m275;
          m306 = m278;
         }
         tail19:;
         m323 = m307;
         m319 = m303;
         m322 = m306;
        }
        m339 = m323;
        m335 = m319;
        m338 = m322;
       }
       m355 = m339;
       m351 = m335;
       m354 = m338;
      }
      tail15:;
      u64 v126 = self->mUnk20;
      u64 v127 = At<u64>((void*)v27, 0x30);
      u64 v128 = At<u64>((void*)v126, 0x38);
      f32 v129 = At<f32>((void*)v127, 0x48);
      f32 v130 = At<f32>((void*)v128, 0x3C);
      f32 t92 = __builtin_fabsf(v130 - m355);
      if (!(t92 < v129)) {
       m371 = m355;
       m367 = m351;
       m370 = m354;
       goto tail7;
      }
      f32 v131 = At<f32>((void*)v128, 0x40);
      f32 t93 = __builtin_fabsf(v131 - m351);
      if (!(t93 < v129)) {
       m371 = m355;
       m367 = m351;
       m370 = m354;
       goto tail7;
      }
      f32 v132 = At<f32>((void*)v128, 0x44);
      f32 t94 = __builtin_fabsf(v132 - m354);
      u32 t95 = (u32)((t94 < v129) ? 1 : 0);
      m396 = t95;
      m389 = m355;
      m385 = m351;
      m388 = m354;
      goto tail20;
     }
     tail7:;
     {
      m396 = 0x0;
      m389 = m371;
      m385 = m367;
      m388 = m370;
     }
     tail20:;
     u32 v133 = self->mUnkCC;
     if ((u32)(v133 + 0x1u) == 0) {
      goto tail21;
     } else {
      u64 t96 = (u64)((u64)v133 & 0x1FFFFull);
      u64 t98 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t96];
      u64 v134 = At<u64>((void*)t98, 0x0);
      if (v134 == 0) {
       goto tail21;
      } else {
       u32 v135 = At<u32>((void*)v134, 0x18);
       if (v135 != v133) {
        goto tail21;
       } else {
        u32 v136 = (u32)At<u8>((void*)v134, 0x1C);
        u32 t99 = (u32)(v136 & 0x6u);
        if (t99 != 0x2u) {
         goto tail21;
        } else {
         u64 v137 = At<u64>((void*)v134, 0x0);
         u64 v138 = At<u64>((void*)v137, 0x10);
         u64 r16 = ((u64 (*)(u64, f32, f32, f32))v138)(v134, JUNK_S(0), JUNK_S(1), JUNK_S(2));
         if ((u32)r16 != 0xDFFB3757u) {
          goto tail21;
         } else {
          u64 v139 = At<u64>((void*)v134, 0x30);
          u32 v140 = (u32)At<u8>((void*)v139, 0x9);
          if (v140 != 0) {
           goto tail21;
          } else {
           goto tail26;
          }
          tail26:;
          {
           u64 v141 = At<u64>((void*)v2, 0x38);
           u64 r17 = Fn_710019F8F0(v7, (u8*)v141 + 0x3C, 0x1, 0xFFFFFFFF);
           if (r17 == 0) {
            goto tail28;
           } else {
            u32 v142 = At<u32>((void*)v7, 0x10);
            u32 v143 = At<u32>((void*)r17, 0x23624);
            if (v143 != v142) {
             u32 v144 = self->mUnk98;
             u64 t100 = (u64)((u64)v144 & 0x1FFFFull);
             u64 t102 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t100];
             u64 v145 = At<u64>((void*)t102, 0x0);
             u64 v146 = At<u64>((void*)v145, 0x0);
             u64 v147 = At<u64>((void*)v146, 0x10);
             ((void (*)(u64))v147)(v145);
             u64 v148 = At<u64>((void*)v145, 0xA8);
             u32 v149 = At<u32>((void*)v148, 0x10);
             u32 m422;
             u64 m412;
             u64 m417;
             if ((u32)(v149 + 0x1u) == 0) {
              m412 = 0x0;
              goto tail29;
             }
             {
              u64 v150 = At<u64>((void*)v148, 0x0);
              u64 v151 = (u64)(s32)At<u32>((void*)v150, 0x0);
              if ((u32)v151 == 0) {
               m412 = v151;
               goto tail29;
              }
              u64 v152 = At<u64>((void*)v150, 0x8);
              u64 t103 = (u64)(v151 << 3);
              u32 m407;
              u64 l6 = t103;
              u64 l7 = v152;
              for (;;) {
               u64 v153 = At<u64>((void*)l7, 0x0);
               u64 t104 = (u64)(v153 + 0x23624ull);
               u32 v154 = At<u32>((void*)t104, 0x0);
               if (v154 == v149) {
                u32 v155 = At<u32>((void*)r17, 0x23624);
                if (v149 != v155) {
                 u64 v156 = (u64)(s32)At<u32>((void*)t104, 0xC);
                 if ((u32)v156 == 0) {
                  m407 = 0x0;
                  break;
                 } else {
                  u64 v157 = At<u64>((void*)t104, 0x14);
                  u64 t105 = (u64)(v156 + (v156 << 4));
                  u64 t106 = (u64)(t105 << 3);
                  u64 l8 = (u64)((u64)v157 + 0x4B);
                  u64 l9 = t106;
                  for (;;) {
                   u32 v158 = At<u32>((void*)l8, -0x3F);
                   if (v158 != v155) {
                    goto tail32;
                   } else {
                    u32 v159 = (u32)At<u8>((void*)l8, -0x1);
                    if (v159 == 0) {
                     goto tail31;
                    } else {
                     u32 v160 = (u32)At<u8>((void*)l8, 0x0);
                     if (v160 != 0) {
                      goto tail31;
                     } else {
                      goto tail32;
                     }
                    }
                   }
                   tail32:;
                   {
                    u64 t107 = (u64)(l9 - 0x88ull);
                    if (l9 != 0x88ull) {
                     u64 nl8 = (u64)((u64)l8 + 0x88);
                     u64 nl9 = t107;
                     l8 = nl8;
                     l9 = nl9;
                     continue;
                    } else {
                     break;
                    }
                   }
                  }
                  m407 = 0x0;
                  break;
                 }
                } else {
                 goto tail31;
                }
                tail31:;
                {
                 m407 = 0x1;
                 break;
                }
               } else {
                u64 t108 = (u64)(l6 - 0x8ull);
                if (l6 != 0x8ull) {
                 u64 nl6 = t108;
                 u64 nl7 = (u64)((u64)l7 + 0x8);
                 l6 = nl6;
                 l7 = nl7;
                 continue;
                } else {
                 m412 = t108;
                 goto tail29;
                }
               }
              }
              m422 = 0x1;
              m417 = (u64)m407;
              goto tail35;
             }
             tail29:;
             {
              m422 = 0x0;
              m417 = m412;
             }
             tail35:;
             u32 t109 = (u32)(m422 & (u32)m417);
             m559 = t109;
             break;
            } else {
             goto tail28;
            }
           }
           tail28:;
           {
            u64 v161 = self->mUnk30;
            f32 v162 = self->mUnk110;
            f32 v163 = At<f32>((void*)v161, 0x15C);
            u32 t110 = (u32)((v162 >= v163) ? m396 : 0x0u + 1);
            if (((t110 >> 0) & 1) != 0) {
             goto tail37;
            } else {
             f32 v164 = self->mUnk134;
             if (v164 <= 0.0f) {
              u64 v165 = self->mUnk20;
              u64 v166 = At<u64>((void*)v2, 0x38);
              u64 v167 = At<u64>((void*)v166, 0x3C);
              u32 v168 = At<u32>((void*)v166, 0x44);
              u64 v169 = At<u64>((void*)v165, 0x38);
              At<u8>(frame, 0x48) = 0x0;
              At<u32>(frame, 0x34) = v168;
              u64 v170 = At<u64>((void*)v169, 0x3C);
              u32 v171 = At<u32>((void*)v169, 0x44);
              At<u64>(frame, 0x2C) = v167;
              At<u64>(frame, 0x50) = 0x0;
              At<u64>(frame, 0x38) = v170;
              At<u32>(frame, 0x40) = v171;
              At<u32>(frame, 0x44) = 0x3DCCCCCD;
              u64 r19 = Fn_7100A86D50(a1);
              u32 v172 = At<u32>((void*)r19, 0x0);
              At<u32>(frame, 0x58) = v172;
              u64 r20 = Fn_ParamUserUnk18(self);
              u32 v173 = At<u32>((void*)r20, 0x0);
              At<u32>(frame, 0x10) = 0x1;
              At<u32>(frame, 0x14) = v173;
              u64 r21 = Fn_71002B8AC0(a1, (frame + 0x10));
              if ((((u32)r21 >> 0) & 1) != 0) {
               m559 = 0x1;
               break;
              } else {
               goto tail37;
              }
             } else {
              goto tail37;
             }
            }
            tail37:;
            {
             u64 v174 = At<u64>(a1, 0x6F0268);
             u64 v175 = At<u64>((void*)v174, 0x768);
             u32 v176 = (u32)At<u8>((void*)v175, 0x0);
             void* m437;
             if (v176 != 0) {
              goto tail40;
             }
             {
              u32 v177 = (u32)At<u8>((void*)v175, 0x1);
              if (v177 != 0) {
               goto tail40;
              }
              u32 v178 = At<u32>((void*)v175, 0x10);
              if (v178 != 0) {
               goto tail40;
              }
              u32 v179 = At<u32>((void*)v175, 0xB8);
              if (v179 != 0) {
               goto tail40;
              }
              u32 v180 = (u32)self->mUnk120;
              void* m433;
              if (v180 != 0) {
               m433 = (u8*)self + 0x11C;
              } else {
               u64 v181 = self->mUnk30;
               m433 = (u8*)v181 + 0x174;
              }
              m437 = m433;
              goto tail43;
             }
             tail40:;
             {
              u32 v182 = (u32)self->mUnk128;
              void* m436;
              if (v182 != 0) {
               m436 = (u8*)self + 0x124;
              } else {
               u64 v183 = self->mUnk30;
               m436 = (u8*)v183 + 0x170;
              }
              m437 = m436;
             }
             tail43:;
             u64 v184 = self->mUnk20;
             f32 v185 = At<f32>((void*)m437, 0x0);
             f32 t111 = v185 * v185;
             u64 v186 = At<u64>((void*)v2, 0x38);
             u64 v187 = At<u64>((void*)v184, 0x38);
             f32 v188 = At<f32>((void*)v186, 0x3C);
             f32 v189 = At<f32>((void*)v187, 0x3C);
             f32 v190 = At<f32>((void*)v187, 0x44);
             f32 t112 = v188 - v189;
             f32 v191 = At<f32>((void*)v186, 0x44);
             f32 t113 = v191 - v190;
             f32 t114 = t113 * t113;
             f32 t115 = __builtin_elementwise_fma(t112, t112, t114);
             if (t115 > t111) {
              goto tail44;
             } else {
              f32 v192 = self->mUnk118;
              if (v192 > 0.0f) {
               u64 r22 = Fn_7101254344(self, a1);
               if ((((u32)r22 >> 0) & 1) == 0) {
                goto tail45;
               } else {
                goto tail44;
               }
              } else {
               goto tail45;
              }
              tail45:;
              {
               m559 = 0x1;
               break;
              }
             }
             tail44:;
             {
              m559 = 0x1;
              break;
             }
            }
           }
          }
         }
        }
       }
      }
     }
     tail21:;
     {
      u64 v193 = self->mUnk30;
      u32 v194 = (u32)At<u8>((void*)v193, 0x199);
      if (v194 != 0) {
       f32 v195 = self->mUnk108;
       f32 v196 = self->mUnk104;
       if (v195 >= v196) {
        goto tail50;
       } else {
        if (!(v195 <= 0.0f)) {
         goto tail49;
        } else {
         f32 v197 = At<f32>((void*)v193, 0x164);
         if (v196 < v197) {
          goto tail50;
         } else {
          goto tail49;
         }
        }
       }
       tail50:;
       {
        m559 = 0x1;
        break;
       }
      } else {
       if (((m396 >> 0) & 1) != 0) {
        goto tail49;
       } else {
        f32 v198 = self->mUnk108;
        f32 v199 = self->mUnk104;
        f32 t116 = v198 - v199;
        f32 v200 = At<f32>((void*)v193, 0x16C);
        if (!(t116 > v200)) {
         f32 t117 = v199 - v198;
         f32 v201 = At<f32>((void*)v193, 0x164);
         if (t117 > v201) {
          goto tail55;
         } else {
          goto tail49;
         }
        } else {
         goto tail55;
        }
        tail55:;
        {
         m559 = 0x1;
         break;
        }
       }
      }
      tail49:;
      {
       f32 v202 = self->mUnk10C;
       f32 v203 = At<f32>((void*)v193, 0x180);
       if (v202 > v203) {
        goto tail59;
       } else {
        f32 v204 = self->mUnk134;
        f32 v205 = At<f32>((void*)v193, 0x190);
        u32 t118 = (u32)((v204 > v205) ? m396 : 0x0u + 1);
        if (((t118 >> 0) & 1) != 0) {
         goto tail60;
        } else {
         u64 v206 = At<u64>(a1, 0x6F02A0);
         f32 t119 = m389 + -1.0f;
         f32 t120 = m385 + -1.0f;
         f32 t121 = m388 + -1.0f;
         f32 t122 = m389 + 1.0f;
         f32 t123 = m385 + 1.0f;
         f32 t124 = m388 + 1.0f;
         At<f32>(frame, 0x10) = t119;
         At<f32>(frame, 0x14) = t120;
         At<f32>(frame, 0x18) = t121;
         At<f32>(frame, 0x1C) = t122;
         At<f32>(frame, 0x20) = t123;
         At<f32>(frame, 0x24) = t124;
         u64 r23 = Fn_71001EC6DC(v206, a1, (frame + 0x10), 0x0);
         if ((((u32)r23 >> 0) & 1) == 0) {
          goto tail60;
         } else {
          goto tail59;
         }
        }
        tail60:;
        {
         u64 v207 = At<u64>((void*)v2, 0x38);
         u64 r24 = Fn_710019F8F0(v7, (u8*)v207 + 0x3C, 0x1, 0xFFFFFFFF);
         if (r24 == 0) {
          goto tail63;
         } else {
          u32 v208 = At<u32>((void*)v7, 0x10);
          u32 v209 = At<u32>((void*)r24, 0x23624);
          if (v209 != v208) {
           u32 v210 = self->mUnk98;
           u64 t125 = (u64)((u64)v210 & 0x1FFFFull);
           u64 t127 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t125];
           u64 v211 = At<u64>((void*)t127, 0x0);
           u64 v212 = At<u64>((void*)v211, 0x0);
           u64 v213 = At<u64>((void*)v212, 0x10);
           ((void (*)(u64))v213)(v211);
           u64 v214 = At<u64>((void*)v211, 0xA8);
           u32 v215 = At<u32>((void*)v214, 0x10);
           u32 m506;
           u64 m496;
           u64 m501;
           if ((u32)(v215 + 0x1u) == 0) {
            m496 = 0x0;
            goto tail64;
           }
           {
            u64 v216 = At<u64>((void*)v214, 0x0);
            u64 v217 = (u64)(s32)At<u32>((void*)v216, 0x0);
            if ((u32)v217 == 0) {
             m496 = v217;
             goto tail64;
            }
            u64 v218 = At<u64>((void*)v216, 0x8);
            u64 t128 = (u64)(v217 << 3);
            u32 m491;
            u64 l10 = t128;
            u64 l11 = v218;
            for (;;) {
             u64 v219 = At<u64>((void*)l11, 0x0);
             u64 t129 = (u64)(v219 + 0x23624ull);
             u32 v220 = At<u32>((void*)t129, 0x0);
             if (v220 == v215) {
              u32 v221 = At<u32>((void*)r24, 0x23624);
              if (v215 != v221) {
               u64 v222 = (u64)(s32)At<u32>((void*)t129, 0xC);
               if ((u32)v222 == 0) {
                m491 = 0x0;
                break;
               } else {
                u64 v223 = At<u64>((void*)t129, 0x14);
                u64 t130 = (u64)(v222 + (v222 << 4));
                u64 t131 = (u64)(t130 << 3);
                u64 l12 = (u64)((u64)v223 + 0x4B);
                u64 l13 = t131;
                for (;;) {
                 u32 v224 = At<u32>((void*)l12, -0x3F);
                 if (v224 != v221) {
                  goto tail67;
                 } else {
                  u32 v225 = (u32)At<u8>((void*)l12, -0x1);
                  if (v225 == 0) {
                   goto tail66;
                  } else {
                   u32 v226 = (u32)At<u8>((void*)l12, 0x0);
                   if (v226 != 0) {
                    goto tail66;
                   } else {
                    goto tail67;
                   }
                  }
                 }
                 tail67:;
                 {
                  u64 t132 = (u64)(l13 - 0x88ull);
                  if (l13 != 0x88ull) {
                   u64 nl12 = (u64)((u64)l12 + 0x88);
                   u64 nl13 = t132;
                   l12 = nl12;
                   l13 = nl13;
                   continue;
                  } else {
                   break;
                  }
                 }
                }
                m491 = 0x0;
                break;
               }
              } else {
               goto tail66;
              }
              tail66:;
              {
               m491 = 0x1;
               break;
              }
             } else {
              u64 t133 = (u64)(l10 - 0x8ull);
              if (l10 != 0x8ull) {
               u64 nl10 = t133;
               u64 nl11 = (u64)((u64)l11 + 0x8);
               l10 = nl10;
               l11 = nl11;
               continue;
              } else {
               m496 = t133;
               goto tail64;
              }
             }
            }
            m506 = 0x1;
            m501 = (u64)m491;
            goto tail70;
           }
           tail64:;
           {
            m506 = 0x0;
            m501 = m496;
           }
           tail70:;
           u32 t134 = (u32)(m506 & (u32)m501);
           m559 = t134;
           break;
          } else {
           goto tail63;
          }
         }
         tail63:;
         {
          u64 v227 = self->mUnk30;
          f32 v228 = self->mUnk110;
          f32 v229 = At<f32>((void*)v227, 0x15C);
          u32 t135 = (u32)((v228 >= v229) ? m396 : 0x0u + 1);
          if (((t135 >> 0) & 1) != 0) {
           goto tail72;
          } else {
           f32 v230 = self->mUnk134;
           if (v230 <= 0.0f) {
            u64 v231 = self->mUnk20;
            u64 v232 = At<u64>((void*)v2, 0x38);
            u64 v233 = At<u64>((void*)v232, 0x3C);
            u32 v234 = At<u32>((void*)v232, 0x44);
            u64 v235 = At<u64>((void*)v231, 0x38);
            At<u8>(frame, 0x48) = 0x0;
            At<u32>(frame, 0x34) = v234;
            u64 v236 = At<u64>((void*)v235, 0x3C);
            u32 v237 = At<u32>((void*)v235, 0x44);
            At<u64>(frame, 0x2C) = v233;
            At<u64>(frame, 0x50) = 0x0;
            At<u64>(frame, 0x38) = v236;
            At<u32>(frame, 0x40) = v237;
            At<u32>(frame, 0x44) = 0x3DCCCCCD;
            u64 r26 = Fn_7100A86D50(a1);
            u32 v238 = At<u32>((void*)r26, 0x0);
            At<u32>(frame, 0x58) = v238;
            u64 r27 = Fn_ParamUserUnk18(self);
            u32 v239 = At<u32>((void*)r27, 0x0);
            At<u32>(frame, 0x10) = 0x1;
            At<u32>(frame, 0x14) = v239;
            u64 r28 = Fn_71002B8AC0(a1, (frame + 0x10));
            if ((((u32)r28 >> 0) & 1) != 0) {
             m559 = 0x1;
             break;
            } else {
             goto tail72;
            }
           } else {
            goto tail72;
           }
          }
          tail72:;
          {
           u64 v240 = At<u64>(a1, 0x6F0268);
           u64 v241 = At<u64>((void*)v240, 0x768);
           u32 v242 = (u32)At<u8>((void*)v241, 0x0);
           void* m521;
           if (v242 != 0) {
            goto tail75;
           }
           {
            u32 v243 = (u32)At<u8>((void*)v241, 0x1);
            if (v243 != 0) {
             goto tail75;
            }
            u32 v244 = At<u32>((void*)v241, 0x10);
            if (v244 != 0) {
             goto tail75;
            }
            u32 v245 = At<u32>((void*)v241, 0xB8);
            if (v245 != 0) {
             goto tail75;
            }
            u32 v246 = (u32)self->mUnk120;
            void* m517;
            if (v246 != 0) {
             m517 = (u8*)self + 0x11C;
            } else {
             u64 v247 = self->mUnk30;
             m517 = (u8*)v247 + 0x174;
            }
            m521 = m517;
            goto tail78;
           }
           tail75:;
           {
            u32 v248 = (u32)self->mUnk128;
            void* m520;
            if (v248 != 0) {
             m520 = (u8*)self + 0x124;
            } else {
             u64 v249 = self->mUnk30;
             m520 = (u8*)v249 + 0x170;
            }
            m521 = m520;
           }
           tail78:;
           u64 v250 = self->mUnk20;
           f32 v251 = At<f32>((void*)m521, 0x0);
           f32 t136 = v251 * v251;
           u64 v252 = At<u64>((void*)v2, 0x38);
           u64 v253 = At<u64>((void*)v250, 0x38);
           f32 v254 = At<f32>((void*)v252, 0x3C);
           f32 v255 = At<f32>((void*)v253, 0x3C);
           f32 v256 = At<f32>((void*)v253, 0x44);
           f32 t137 = v254 - v255;
           f32 v257 = At<f32>((void*)v252, 0x44);
           f32 t138 = v257 - v256;
           f32 t139 = t138 * t138;
           f32 t140 = __builtin_elementwise_fma(t137, t137, t139);
           if (t140 > t136) {
            goto tail59;
           } else {
            f32 v258 = self->mUnk118;
            if (v258 > 0.0f) {
             u64 r29 = Fn_7101254344(self, a1);
             if ((((u32)r29 >> 0) & 1) == 0) {
              goto tail80;
             } else {
              goto tail59;
             }
            } else {
             goto tail80;
            }
            tail80:;
            {
             m559 = 0x0;
             break;
            }
           }
          }
         }
        }
       }
       tail59:;
       {
        m559 = 0x1;
        break;
       }
      }
     }
    }
   } else {
    u64 t141 = (u64)(l0 - 0x8ull);
    if (l0 != 0x8ull) {
     u64 nl0 = t141;
     u64 nl1 = (u64)((u64)l1 + 0x8);
     l0 = nl0;
     l1 = nl1;
     continue;
    } else {
     goto tail0;
    }
   }
  }
  m614 = m559;
  goto tail83;
 }
 tail0:;
 {
  m614 = 0x0;
 }
 tail83:;
 return m614;
}
