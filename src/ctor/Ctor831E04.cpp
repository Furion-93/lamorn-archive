// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013CE3C8[] __asm__("g_71013CE3C8");
u64 Fn_7100684044(void*, void*, u32) __asm__("Fn_7100684044");
u64 Fn_7100BDD990(void*, u64) __asm__("Fn_7100BDD990");
u64 Fn_7100F29EF4(void*, void*, u32, f32) __asm__("Fn_7100F29EF4");
u64 Fn_Init1493E4(u64, void*) __asm__("_Z10Init1493E4P9Obj1493E4m");
u64 Fn_ItemSelection_Select(u64, void*) __asm__("_ZN13ItemSelection6SelectEPKj");

struct Obj831E04 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x88];
 u32 mUnkC0;  // 0xC0
 u8 mPadC4[0x4];
 u32 mUnkC8;  // 0xC8
 u8 mPadCC[0x4];
 u8 mUnkD0;  // 0xD0
 u8 mUnkD1;  // 0xD1
 u8 mUnkD2;  // 0xD2
 u8 mUnkD3;  // 0xD3
 u8 mUnkD4;  // 0xD4
 u8 mUnkD5;  // 0xD5
 u8 mUnkD6;  // 0xD6
 u8 mUnkD7;  // 0xD7
 u8 mPadD8[0xC];
 f32 mUnkE4;  // 0xE4
 u32 mUnkE8;  // 0xE8
 u8 mPadEC[0x98];
 u32 mUnk184;  // 0x184
};

u64 Fn_7100831E04(Obj831E04* self, u8* a1, f32 f0) __asm__("Fn_7100831E04");

// 0x7100831E04
u64 Fn_7100831E04(Obj831E04* self, u8* a1, f32 f0) {
 alignas(8) u8 loc8[0x14];
 alignas(4) u8 loc1C[0x64];
 u32 v0 = self->mUnkE8;
 u64 m217;
 if (v0 < 0x8u) {
  m217 = (u64)(u64)self;
  goto tail0;
 } else {
  u32 v1 = self->mUnkC8;
  if ((u32)(v1 + 0x1u) == 0) {
   m217 = (u64)(u64)self;
   goto tail0;
  } else {
   u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
   u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
   u64 v2 = At<u64>((void*)t2, 0x0);
   if (v2 == 0) {
    m217 = (u64)(u64)self;
    goto tail0;
   } else {
    u32 v3 = At<u32>((void*)v2, 0x18);
    if (v3 != v1) {
     m217 = (u64)(u64)self;
     goto tail0;
    } else {
     u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
     u32 t3 = (u32)(v4 & 0x6u);
     if (t3 != 0x2u) {
      m217 = (u64)(u64)self;
      goto tail0;
     } else {
      u64 v5 = At<u64>((void*)v2, 0x0);
      u64 v6 = At<u64>((void*)v5, 0x10);
      u64 r0 = ((u64 (*)(u64))v6)(v2);
      if ((u32)r0 != 0x400BC147u) {
       m217 = r0;
       goto tail0;
      } else {
       u32 v7 = (u32)At<u8>((void*)v2, 0x90);
       if (v7 == 0) {
        u32 v8 = self->mUnkE8;
        if (v8 > 0xDu) {
         m217 = r0;
         goto tail0;
        } else {
         u32 t4 = (u32)(0x1u << (v8 & 31));
         if ((u32)(t4 & 0x2C80u) == 0) {
          m217 = r0;
          goto tail0;
         } else {
          u32 v9 = self->mUnk184;
          u64 m13;
          u64 m4;
          u64 m11;
          if ((u32)(v9 + 0x1u) == 0) {
           m4 = r0;
           goto tail9;
          }
          {
           u64 t5 = (u64)((u64)v9 & 0x1FFFFull);
           u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
           u64 v10 = At<u64>((void*)t7, 0x0);
           if (v10 == 0) {
            m4 = r0;
            goto tail9;
           }
           u32 v11 = At<u32>((void*)v10, 0x18);
           if (v11 != v9) {
            m4 = r0;
            goto tail9;
           }
           u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
           u32 t8 = (u32)(v12 & 0x6u);
           if (t8 != 0x2u) {
            m4 = r0;
            goto tail9;
           }
           u64 v13 = At<u64>((void*)v10, 0x0);
           u64 v14 = At<u64>((void*)v13, 0x10);
           u64 r1 = ((u64 (*)(u64))v14)(v10);
           if (!((u32)r1 == 0x3984067Fu)) {
            m4 = r1;
            goto tail9;
           }
           m13 = v10;
           m11 = r1;
           goto tail10;
          }
          tail9:;
          {
           m13 = 0x0;
           m11 = m4;
          }
          tail10:;
          u32 v15 = (u32)self->mUnkD5;
          u64 m45;
          if (v15 == 0) {
           u32 v16 = (u32)self->mUnkD2;
           if (m13 == 0) {
            u32 v17 = (u32)self->mUnkD1;
            u32 t9 = (u32)((v17 != 0x0u) ? 1 : 0);
            if (v16 != 0) {
             if (((t9 >> 0) & 1) != 0) {
              m217 = m11;
              goto tail0;
             } else {
              u64 v18 = self->mUnk30;
              u32 v19 = (u32)At<u8>((void*)v18, 0xC3);
              if (v19 == 0) {
               m217 = m11;
               goto tail0;
              } else {
               f32 v20 = self->mUnkE4;
               f32 t10 = v20 + f0;
               self->mUnkE4 = t10;
               if (!(t10 > 0.5f)) {
                m217 = m11;
                goto tail0;
               } else {
                return Fn_7100684044(self, a1, 0x0);
               }
              }
             }
            } else {
             m45 = m11;
             goto tail11;
            }
           } else {
            u32 v21 = (u32)At<u8>((void*)m13, 0xD2);
            u32 t11 = (u32)(v21 | v16);
            u32 v22 = (u32)self->mUnkD1;
            u32 m14;
            if (v22 == 0) {
             u32 v23 = (u32)At<u8>((void*)m13, 0xD1);
             u32 t12 = (u32)((v23 != 0x0u) ? 1 : 0);
             if (t11 == 0) {
              m14 = t12;
              goto tail13;
             } else {
              if (((t12 >> 0) & 1) != 0) {
               m217 = m11;
               goto tail0;
              } else {
               u64 v24 = self->mUnk30;
               u32 v25 = (u32)At<u8>((void*)v24, 0xC3);
               if (v25 == 0) {
                m217 = m11;
                goto tail0;
               } else {
                f32 v26 = self->mUnkE4;
                f32 t13 = v26 + f0;
                self->mUnkE4 = t13;
                if (!(t13 > 0.5f)) {
                 m217 = m11;
                 goto tail0;
                } else {
                 return Fn_7100684044(self, a1, 0x0);
                }
               }
              }
             }
            } else {
             if (t11 != 0) {
              m217 = m11;
              goto tail0;
             } else {
              m14 = 0x1;
              goto tail13;
             }
            }
            tail13:;
            {
             u64 v27 = At<u64>(a1, 0x6F0260);
             u64 v28 = At<u64>((void*)v27, 0x0);
             u64 v29 = At<u64>((void*)v27, 0x8);
             At<u64>(loc8, 0x0) = v29;
             for (;;) {
              u32 t14 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
              u32 t15 = (u32)(t14 + 0x1u);
              u32 t16 = t14;
              u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
              if (t17 != 0) {
               continue;
              } else {
               break;
              }
             }
             u32 v30 = self->mUnk184;
             if ((u32)(v30 + 0x1u) == 0) {
              goto tail15;
             } else {
              u64 t18 = (u64)((u64)v30 & 0x1FFFFull);
              u64 t20 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t18];
              u64 v31 = At<u64>((void*)t20, 0x0);
              if (v31 == 0) {
               goto tail15;
              } else {
               u32 v32 = At<u32>((void*)v31, 0x18);
               if (v32 != v30) {
                goto tail15;
               } else {
                u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
                u32 t21 = (u32)(v33 & 0x6u);
                if (t21 != 0x2u) {
                 goto tail15;
                } else {
                 u64 v34 = At<u64>((void*)v31, 0x0);
                 u64 v35 = At<u64>((void*)v34, 0x10);
                 u64 r4 = ((u64 (*)(u64))v35)(v31);
                 if ((u32)r4 != 0x3984067Fu) {
                  goto tail15;
                 } else {
                  u64 v36 = self->mUnk20;
                  u64 v37 = At<u64>((void*)v31, 0x20);
                  u64 v38 = At<u64>((void*)v36, 0x90);
                  u64 v39 = At<u64>((void*)v37, 0x90);
                  u32 v40 = At<u32>((void*)v38, 0xC);
                  u32 v41 = At<u32>((void*)v39, 0xC);
                  if (v40 != v41) {
                   goto tail15;
                  } else {
                   u32 v42 = (u32)self->mUnkD4;
                   if (v42 == 0) {
                    goto tail21;
                   } else {
                    u32 v43 = (u32)self->mUnkD0;
                    if (v43 != 0) {
                     goto tail20;
                    } else {
                     goto tail21;
                    }
                   }
                   tail21:;
                   {
                    u32 v44 = (u32)At<u8>((void*)m13, 0xD4);
                    if (v44 == 0) {
                     goto tail24;
                    } else {
                     u32 v45 = (u32)At<u8>((void*)m13, 0xD0);
                     if (v45 != 0) {
                      goto tail20;
                     } else {
                      goto tail24;
                     }
                    }
                    tail24:;
                    {
                     u32 m20;
                     for (;;) {
                      u32 t22 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                      u32 t23 = (u32)(t22 - 0x1u);
                      u32 t24 = t22;
                      u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                      if (t25 != 0) {
                       continue;
                      } else {
                       m20 = t23;
                       break;
                      }
                     }
                     u64 m26;
                     if ((s32)m20 > (s32)0x0u) {
                      m26 = r4;
                     } else {
                      u64 v46 = At<u64>(loc8, 0x0);
                      u64 v47 = At<u64>((void*)v46, 0x0);
                      u64 v48 = At<u64>((void*)v47, 0x8);
                      u64 r5 = ((u64 (*)(u64))v48)(v46);
                      m26 = r5;
                     }
                     m45 = m26;
                     goto tail11;
                    }
                   }
                  }
                  tail20:;
                  {
                   u32 m29;
                   for (;;) {
                    u32 t26 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t27 = (u32)(t26 - 0x1u);
                    u32 t28 = t26;
                    u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t29 != 0) {
                     continue;
                    } else {
                     m29 = t27;
                     break;
                    }
                   }
                   if ((s32)m29 > (s32)0x0u) {
                    m217 = r4;
                    goto tail0;
                   } else {
                    u64 v49 = At<u64>(loc8, 0x0);
                    u64 v50 = At<u64>((void*)v49, 0x0);
                    u64 v51 = At<u64>((void*)v50, 0x8);
                    return ((u64 (*)(u64, u64))v51)(v49, v51);
                   }
                  }
                 }
                }
               }
              }
             }
             tail15:;
             {
              u64 v52 = self->mUnk20;
              u32 v53 = At<u32>((void*)v28, 0xC);
              u64 v54 = At<u64>((void*)v52, 0x90);
              u32 v55 = At<u32>((void*)v54, 0xC);
              u64 m37;
              if (v53 != v55) {
               m37 = v54;
              } else {
               u64 v56 = At<u64>((void*)m13, 0x20);
               u64 v57 = At<u64>((void*)v56, 0x90);
               m37 = v57;
              }
              u64 r7 = Fn_7100BDD990(a1, m37);
              if ((((u32)r7 >> 0) & 1) == 0) {
               goto tail28;
              } else {
               u64 v58 = self->mUnk30;
               u32 v59 = (u32)At<u8>((void*)v58, 0xC3);
               u32 t30 = (u32)((v59 != 0x0u) ? 1 : 0);
               u32 t31 = (u32)(t30 & ~ m14);
               if (((t31 >> 0) & 1) != 0) {
                goto tail28;
               } else {
                u32 m39;
                for (;;) {
                 u32 t32 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                 u32 t33 = (u32)(t32 - 0x1u);
                 u32 t34 = t32;
                 u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                 if (t35 != 0) {
                  continue;
                 } else {
                  m39 = t33;
                  break;
                 }
                }
                if ((s32)m39 > (s32)0x0u) {
                 m217 = r7;
                 goto tail0;
                } else {
                 u64 v60 = At<u64>(loc8, 0x0);
                 u64 v61 = At<u64>((void*)v60, 0x0);
                 u64 v62 = At<u64>((void*)v61, 0x8);
                 return ((u64 (*)(u64, u64))v62)(v60, v62);
                }
               }
              }
              tail28:;
              {
               u32 m41;
               for (;;) {
                u32 t36 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                u32 t37 = (u32)(t36 - 0x1u);
                u32 t38 = t36;
                u32 t39 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t38, t37, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t39 != 0) {
                 continue;
                } else {
                 m41 = t37;
                 break;
                }
               }
               u64 m43;
               if ((s32)m41 > (s32)0x0u) {
                m43 = r7;
               } else {
                u64 v63 = At<u64>(loc8, 0x0);
                u64 v64 = At<u64>((void*)v63, 0x0);
                u64 v65 = At<u64>((void*)v64, 0x8);
                u64 r9 = ((u64 (*)(u64))v65)(v63);
                m43 = r9;
               }
               m45 = m43;
               goto tail11;
              }
             }
            }
           }
          } else {
           m45 = m11;
           goto tail11;
          }
          tail11:;
          {
           u64 v66 = At<u64>(a1, 0x6F0260);
           u64 v67 = At<u64>((void*)v66, 0x10);
           u64 v68 = At<u64>((void*)v66, 0x0);
           u32 v69 = At<u32>((void*)v68, 0xC);
           u64 t40 = (u64)((v67 == 0x0ull) ? (u64)(u64)G_71013CE3C8 : (u64)((u64)v67 + 0xC));
           u32 v70 = At<u32>((void*)t40, 0x0);
           At<u32>(loc1C, 0x0) = v69;
           u64 m88;
           if (v69 == v70) {
            m88 = m45;
           } else {
            u64 r10 = Fn_Init1493E4(v66, a1);
            u64 m86;
            if ((((u32)r10 >> 0) & 1) != 0) {
             m86 = r10;
            } else {
             u64 v71 = self->mUnk20;
             u64 v72 = At<u64>((void*)v66, 0x0);
             u64 v73 = At<u64>((void*)v71, 0x90);
             u32 v74 = At<u32>((void*)v72, 0xC);
             u32 v75 = At<u32>((void*)v73, 0xC);
             u64 m84;
             if (v74 != v75) {
              m84 = r10;
             } else {
              u32 v76 = self->mUnkC0;
              u64 m82;
              if ((u32)(v76 + 0x1u) == 0) {
               m82 = r10;
              } else {
               u64 t41 = (u64)((u64)v76 & 0x1FFFFull);
               u64 t43 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t41];
               u64 v77 = At<u64>((void*)t43, 0x0);
               u64 m80;
               if (v77 == 0) {
                m80 = r10;
               } else {
                u32 v78 = At<u32>((void*)v77, 0x18);
                u64 m78;
                if (v78 != v76) {
                 m78 = r10;
                } else {
                 u32 v79 = (u32)At<u8>((void*)v77, 0x1C);
                 u32 t44 = (u32)(v79 & 0x6u);
                 u64 m76;
                 if (t44 != 0x2u) {
                  m76 = r10;
                 } else {
                  u64 v80 = At<u64>((void*)v77, 0x0);
                  u64 v81 = At<u64>((void*)v80, 0x10);
                  u64 r11 = ((u64 (*)(u64))v81)(v77);
                  u64 m74;
                  if ((u32)r11 != 0xA10BAA67u) {
                   m74 = r11;
                  } else {
                   u64 v82 = At<u64>(a1, 0x6F0298);
                   u64 v83 = At<u64>((void*)v77, 0x20);
                   u64 v84 = At<u64>((void*)v82, 0x8);
                   u64 v85 = At<u64>((void*)v83, 0x38);
                   u64 v86 = At<u64>((void*)v84, 0x188);
                   u64 m48;
                   if (v86 != 0) {
                    m48 = (u64)((u64)v86 + 0x18);
                   } else {
                    u64 v87 = At<u64>((void*)v84, 0x190);
                    u64 t45 = (u64)((v87 == 0x0ull) ? (u64)((u64)v84 + 0x8) : (u64)((u64)v87 + 0x18));
                    m48 = t45;
                   }
                   u32 v88 = At<u32>((void*)m48, 0x0);
                   u64 t46 = (u64)((u64)v88 & 0x1FFFFull);
                   f32 v89 = At<f32>((void*)v85, 0x8);
                   f32 v90 = At<f32>((void*)v85, 0xC);
                   f32 v91 = At<f32>((void*)v85, 0x18);
                   f32 v92 = At<f32>((void*)v85, 0x28);
                   u64 t48 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t46];
                   u64 v93 = At<u64>((void*)t48, 0x0);
                   u64 v94 = At<u64>((void*)v93, 0x38);
                   f32 v95 = At<f32>((void*)v94, 0xC);
                   f32 t49 = v95 - v90;
                   u32 t50 = __builtin_bit_cast(u32, t49);
                   f32 m57;
                   v4f m59;
                   f32 m60;
                   if ((u32)(0x7F800000u & (u32)~t50) == 0) {
                    goto tail31;
                   }
                   {
                    f32 v96 = At<f32>((void*)v94, 0x1C);
                    f32 v97 = At<f32>((void*)v85, 0x1C);
                    f32 t51 = v96 - v97;
                    u32 t52 = __builtin_bit_cast(u32, t51);
                    if ((u32)(0x7F800000u & (u32)~t52) == 0) {
                     goto tail31;
                    }
                    f32 v98 = At<f32>((void*)v94, 0x2C);
                    f32 v99 = At<f32>((void*)v85, 0x2C);
                    f32 t53 = v98 - v99;
                    u32 t54 = __builtin_bit_cast(u32, t53);
                    if ((u32)(0x7F800000u & (u32)~t54) == 0) {
                     goto tail31;
                    }
                    f32 t55 = t51 * t51;
                    f32 t56 = __builtin_elementwise_fma(t49, t49, t55);
                    f32 v100 = G_71013BE960;
                    f32 t57 = __builtin_elementwise_fma(t53, t53, t56);
                    f32 m49;
                    v4f m52;
                    f32 m53;
                    if (!(t57 >= v100)) {
                     m49 = 0.0f;
                     m52 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                     m53 = 0.0f;
                    } else {
                     v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 1);
                     f64 t59 = __builtin_bit_cast(f64, (u64)t54);
                     v4f t60 = vcombine_f32(vget_low_f32(vmulq_f32(t58, t58)), vdup_n_f32(0));
                     v4f t61 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t58), 1));
                     v4f t62 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                     v4f t63 = vcombine_f32(vget_low_f32(vaddq_f32(t62, t60)), vdup_n_f32(0));
                     v4f t64 = vcombine_f32(vpadd_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
                     v4f t65 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t64)), vdup_n_f32(0));
                     v4f t66 = vcombine_f32(vget_low_f32(vmulq_f32(t65, t65)), vdup_n_f32(0));
                     v4f t67 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t64, t66)), vdup_n_f32(0));
                     v4f t68 = vcombine_f32(vget_low_f32(vmulq_f32(t65, t67)), vdup_n_f32(0));
                     v4f t69 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t68)), vdup_n_f32(0));
                     v4f t70 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t64, t69)), vdup_n_f32(0));
                     v4f t71 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t70)), vdup_n_f32(0));
                     v4f t72 = vmulxq_laneq_f32(t61, t71, 0);
                     f32 t73 = vgetq_lane_f32(t72, 2);
                     f32 t74 = vgetq_lane_f32(t72, 1);
                     m49 = t74;
                     m52 = t72;
                     m53 = t73;
                    }
                    m57 = m49;
                    m59 = m52;
                    m60 = m53;
                    goto tail33;
                   }
                   tail31:;
                   {
                    m57 = 0.0f;
                    m59 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m60 = 0.0f;
                   }
                   tail33:;
                   f32 t75 = v91 * m57;
                   f32 t76 = __builtin_elementwise_fma(v89, vgetq_lane_f32(m59, 0), t75);
                   f32 t77 = __builtin_elementwise_fma(v92, m60, t76);
                   u64 m68;
                   if (!(t77 > 0.0f)) {
                    m68 = r11;
                   } else {
                    u64 r12 = Fn_ItemSelection_Select(v66, (loc1C + 0x0));
                    m68 = r12;
                   }
                   m74 = m68;
                  }
                  m76 = m74;
                 }
                 m78 = m76;
                }
                m80 = m78;
               }
               m82 = m80;
              }
              m84 = m82;
             }
             m86 = m84;
            }
            m88 = m86;
           }
           u32 v101 = self->mUnk184;
           u64 m132;
           u64 m212;
           if ((u32)(v101 + 0x1u) == 0) {
            m132 = m88;
            goto tail34;
           }
           {
            u64 t78 = (u64)((u64)v101 & 0x1FFFFull);
            u64 t80 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t78];
            u64 v102 = At<u64>((void*)t80, 0x0);
            if (v102 == 0) {
             m132 = m88;
             goto tail34;
            }
            u32 v103 = At<u32>((void*)v102, 0x18);
            if (v103 != v101) {
             m132 = m88;
             goto tail34;
            }
            u32 v104 = (u32)At<u8>((void*)v102, 0x1C);
            u32 t81 = (u32)(v104 & 0x6u);
            if (t81 != 0x2u) {
             m132 = m88;
             goto tail34;
            }
            u64 v105 = At<u64>((void*)v102, 0x0);
            u64 v106 = At<u64>((void*)v105, 0x10);
            u64 r13 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v106)(v102, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            if ((u32)r13 != 0x3984067Fu) {
             m132 = r13;
             goto tail34;
            }
            u64 v107 = self->mUnk20;
            u64 v108 = At<u64>((void*)v102, 0x20);
            u64 v109 = At<u64>((void*)v107, 0x90);
            u64 v110 = At<u64>((void*)v108, 0x90);
            u32 v111 = At<u32>((void*)v109, 0xC);
            u32 v112 = At<u32>((void*)v110, 0xC);
            u64 m95;
            u64 m129;
            if (v111 != v112) {
             m132 = r13;
             goto tail34;
            }
            {
             u32 v113 = self->mUnk184;
             if ((u32)(v113 + 0x1u) == 0) {
              m95 = r13;
              goto tail39;
             }
             u64 t82 = (u64)((u64)v113 & 0x1FFFFull);
             u64 t84 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t82];
             u64 v114 = At<u64>((void*)t84, 0x0);
             if (v114 == 0) {
              m95 = r13;
              goto tail39;
             }
             u32 v115 = At<u32>((void*)v114, 0x18);
             if (v115 != v113) {
              m95 = r13;
              goto tail39;
             }
             u32 v116 = (u32)At<u8>((void*)v114, 0x1C);
             u32 t85 = (u32)(v116 & 0x6u);
             if (t85 != 0x2u) {
              m95 = r13;
              goto tail39;
             }
             u64 v117 = At<u64>((void*)v114, 0x0);
             u64 v118 = At<u64>((void*)v117, 0x10);
             u64 r14 = ((u64 (*)(u64))v118)(v114);
             if ((u32)r14 != 0x3984067Fu) {
              m95 = r14;
              goto tail39;
             }
             u32 v119 = (u32)self->mUnkD7;
             if (!(v119 == 0)) {
              u32 v120 = (u32)At<u8>((void*)v114, 0xD7);
              if (v120 != 0) {
               m95 = r14;
               goto tail39;
              }
             }
             m129 = r14;
             goto tail45;
            }
            tail39:;
            {
             u64 v121 = self->mUnk30;
             u32 v122 = (u32)At<u8>((void*)v121, 0xC1);
             u64 m123;
             if (v122 == 0) {
              goto tail46;
             }
             {
              u64 m103;
              if (m13 == 0) {
               goto tail47;
              } else {
               u64 v123 = At<u64>((void*)m13, 0x30);
               u32 v124 = (u32)At<u8>((void*)v123, 0xC1);
               if (v124 != 0) {
                goto tail47;
               } else {
                goto tail46;
               }
              }
              tail47:;
              {
               u64 r15 = Fn_7100F29EF4(self, a1, 0x0, f0);
               m103 = r15;
              }
              m123 = m103;
              goto tail50;
             }
             tail46:;
             {
              u32 v125 = (u32)self->mUnkD3;
              u64 m117;
              if (v125 != 0) {
               m117 = m95;
              } else {
               u64 m111;
               if (m13 == 0) {
                goto tail51;
               }
               {
                u32 v126 = (u32)At<u8>((void*)m13, 0xD3);
                if (!(v126 != 0)) {
                 goto tail51;
                }
                m111 = m95;
                goto tail52;
               }
               tail51:;
               {
                u64 r16 = Fn_7100F29EF4(self, a1, 0x0, f0);
                m111 = r16;
               }
               tail52:;
               m117 = m111;
              }
              m123 = m117;
             }
             tail50:;
             m129 = m123;
            }
            tail45:;
            m212 = m129;
            goto tail53;
           }
           tail34:;
           {
            u64 v127 = self->mUnk30;
            u32 v128 = (u32)At<u8>((void*)v127, 0xC2);
            u64 m207;
            if (!(v128 == 0)) {
             goto tail54;
            }
            {
             u64 v129 = At<u64>(a1, 0x6F0298);
             u64 v130 = At<u64>((void*)v129, 0x8);
             u64 v131 = At<u64>((void*)v130, 0x188);
             if (v131 == 0) {
              goto tail54;
             }
             u32 v132 = self->mUnk184;
             u64 m141;
             if ((u32)(v132 + 0x1u) == 0) {
              m141 = m132;
             } else {
              u64 t86 = (u64)((u64)v132 & 0x1FFFFull);
              u64 t88 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t86];
              u64 v133 = At<u64>((void*)t88, 0x0);
              u64 m139;
              if (v133 == 0) {
               m139 = m132;
              } else {
               u32 v134 = At<u32>((void*)v133, 0x18);
               u64 m137;
               if (v134 != v132) {
                m137 = m132;
               } else {
                u32 v135 = (u32)At<u8>((void*)v133, 0x1C);
                u32 t89 = (u32)(v135 & 0x6u);
                u64 m135;
                if (t89 != 0x2u) {
                 m135 = m132;
                } else {
                 u64 v136 = At<u64>((void*)v133, 0x0);
                 u64 v137 = At<u64>((void*)v136, 0x10);
                 u64 r17 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v137)(v133, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                 if (!((u32)r17 != 0x3984067Fu)) {
                  u64 v138 = At<u64>((void*)v133, 0x30);
                  u32 v139 = (u32)At<u8>((void*)v138, 0xC2);
                  if (v139 != 0) {
                   goto tail54;
                  }
                 }
                 m135 = r17;
                }
                m137 = m135;
               }
               m139 = m137;
              }
              m141 = m139;
             }
             m207 = m141;
             goto tail56;
            }
            tail54:;
            {
             u64 v140 = At<u64>(a1, 0x6F0260);
             u64 v141 = At<u64>((void*)v140, 0x0);
             u64 v142 = At<u64>((void*)v140, 0x8);
             for (;;) {
              u32 t90 = __atomic_load_n((u32*)((u8*)v142 + 0x8), __ATOMIC_ACQUIRE);
              u32 t91 = (u32)(t90 + 0x1u);
              u32 t92 = t90;
              u32 t93 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v142 + 0x8), &t92, t91, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
              if (t93 != 0) {
               continue;
              } else {
               break;
              }
             }
             u32 m151;
             if (v141 == 0) {
              m151 = 0x0;
             } else {
              u64 v143 = self->mUnk20;
              u32 v144 = At<u32>((void*)v141, 0xC);
              u64 v145 = At<u64>((void*)v143, 0x90);
              u32 v146 = At<u32>((void*)v145, 0xC);
              u32 t94 = (u32)((v144 == v146) ? 1 : 0);
              m151 = t94;
             }
             u32 m154;
             for (;;) {
              u32 t95 = __atomic_load_n((u32*)((u8*)v142 + 0x8), __ATOMIC_ACQUIRE);
              u32 t96 = (u32)(t95 - 0x1u);
              u32 t97 = t95;
              u32 t98 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v142 + 0x8), &t97, t96, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
              if (t98 != 0) {
               continue;
              } else {
               m154 = t96;
               break;
              }
             }
             u64 m155;
             if ((s32)m154 <= (s32)0x0u) {
              u64 v147 = At<u64>((void*)v142, 0x0);
              u64 v148 = At<u64>((void*)v147, 0x8);
              u64 r18 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v148)(v142, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
              m155 = r18;
             } else {
              m155 = v142;
             }
             u32 v149 = self->mUnk184;
             u32 m181;
             u64 m180;
             u32 m182;
             u64 m175;
             u64 m178;
             if ((u32)(v149 + 0x1u) == 0) {
              m175 = m155;
              goto tail57;
             }
             {
              u64 t99 = (u64)((u64)v149 & 0x1FFFFull);
              u64 t101 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t99];
              u64 v150 = At<u64>((void*)t101, 0x0);
              u32 m173;
              u64 m172;
              u32 m174;
              u64 m170;
              if (v150 == 0) {
               goto tail58;
              }
              {
               u32 v151 = At<u32>((void*)v150, 0x18);
               if (v151 != v149) {
                m175 = m155;
                goto tail57;
               }
               u32 v152 = (u32)At<u8>((void*)v150, 0x1C);
               u32 t102 = (u32)(v152 & 0x6u);
               if (t102 != 0x2u) {
                m175 = m155;
                goto tail57;
               }
               u64 v153 = At<u64>((void*)v150, 0x0);
               u64 v154 = At<u64>((void*)v153, 0x10);
               u64 r19 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v154)(v150, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
               if ((u32)r19 != 0x3984067Fu) {
                m175 = r19;
                goto tail57;
               }
               u32 v155 = (u32)At<u8>((void*)v150, 0xD6);
               u32 v156 = (u32)At<u8>((void*)v150, 0xD7);
               u32 t103 = (u32)((v155 == 0x0u) ? 1 : 0);
               u64 v157 = At<u64>(a1, 0x6F0260);
               u32 t104 = (u32)((v156 != 0x0u) ? 1 : 0);
               u64 v158 = At<u64>((void*)v157, 0x0);
               u64 v159 = At<u64>((void*)v157, 0x8);
               for (;;) {
                u32 t105 = __atomic_load_n((u32*)((u8*)v159 + 0x8), __ATOMIC_ACQUIRE);
                u32 t106 = (u32)(t105 + 0x1u);
                u32 t107 = t105;
                u32 t108 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v159 + 0x8), &t107, t106, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t108 != 0) {
                 continue;
                } else {
                 break;
                }
               }
               u32 m160;
               if (v158 == 0) {
                m160 = 0x0;
               } else {
                u64 v160 = At<u64>((void*)v150, 0x20);
                u32 v161 = At<u32>((void*)v158, 0xC);
                u64 v162 = At<u64>((void*)v160, 0x90);
                u32 v163 = At<u32>((void*)v162, 0xC);
                u32 t109 = (u32)((v161 == v163) ? 1 : 0);
                m160 = t109;
               }
               u32 m163;
               for (;;) {
                u32 t110 = __atomic_load_n((u32*)((u8*)v159 + 0x8), __ATOMIC_ACQUIRE);
                u32 t111 = (u32)(t110 - 0x1u);
                u32 t112 = t110;
                u32 t113 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v159 + 0x8), &t112, t111, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t113 != 0) {
                 continue;
                } else {
                 m163 = t111;
                 break;
                }
               }
               u64 m168;
               if ((s32)m163 <= (s32)0x0u) {
                u64 v164 = At<u64>((void*)v159, 0x0);
                u64 v165 = At<u64>((void*)v164, 0x8);
                u64 r20 = ((u64 (*)(u64))v165)(v159);
                m168 = r20;
               } else {
                m168 = v159;
               }
               m173 = t103;
               m172 = (u64)m160;
               m174 = t104;
               m170 = m168;
               goto tail61;
              }
              tail58:;
              {
               m173 = 0x1;
               m172 = v150;
               m174 = 0x0;
               m170 = m155;
              }
              tail61:;
              m181 = m173;
              m180 = m172;
              m182 = m174;
              m178 = m170;
              goto tail62;
             }
             tail57:;
             {
              m181 = 0x1;
              m180 = 0x0;
              m182 = 0x0;
              m178 = m175;
             }
             tail62:;
             u32 v166 = (u32)self->mUnkD6;
             u32 t114 = (u32)(m151 ^ 0x1u);
             u32 t115 = (u32)(m181 | t114);
             u32 t116 = (u32)((v166 != 0x0u) ? m151 : 0x0u + 1);
             u64 m205;
             if (t115 != 0x1u) {
              m205 = m178;
             } else {
              u64 m203;
              if (t116 == 0) {
               m203 = m178;
              } else {
               u32 t117 = (u32)((v166 == 0x0u) ? 0x0u : m151);
               u64 m201;
               if (t117 != 0x1u) {
                goto tail63;
               }
               {
                u32 v167 = (u32)self->mUnkD7;
                if (!(v167 == 0)) {
                 goto tail63;
                }
                m201 = m178;
                goto tail64;
               }
               tail63:;
               {
                u32 t118 = (u32)((u32)m180 ^ 0x1u);
                u32 t119 = (u32)(m181 | m182);
                u32 t120 = (u32)(t119 | t118);
                u64 m199;
                if (((t120 >> 0) & 1) == 0) {
                 m199 = m178;
                } else {
                 u64 v168 = self->mUnk30;
                 u32 v169 = (u32)At<u8>((void*)v168, 0xC1);
                 u64 m197;
                 if (v169 == 0) {
                  goto tail65;
                 }
                 {
                  u64 m189;
                  if (m13 == 0) {
                   goto tail66;
                  } else {
                   u64 v170 = At<u64>((void*)m13, 0x30);
                   u32 v171 = (u32)At<u8>((void*)v170, 0xC1);
                   if (v171 != 0) {
                    goto tail66;
                   } else {
                    goto tail65;
                   }
                  }
                  tail66:;
                  {
                   u64 r21 = Fn_7100F29EF4(self, a1, 0x0, f0);
                   m189 = r21;
                  }
                  m197 = m189;
                  goto tail69;
                 }
                 tail65:;
                 {
                  u32 v172 = (u32)self->mUnkD3;
                  u64 m195;
                  if (v172 != 0) {
                   m195 = m178;
                  } else {
                   u64 m193;
                   if (m13 == 0) {
                    goto tail70;
                   }
                   {
                    u32 v173 = (u32)At<u8>((void*)m13, 0xD3);
                    if (!(v173 != 0)) {
                     goto tail70;
                    }
                    m193 = m178;
                    goto tail71;
                   }
                   tail70:;
                   {
                    u64 r22 = Fn_7100F29EF4(self, a1, 0x0, f0);
                    m193 = r22;
                   }
                   tail71:;
                   m195 = m193;
                  }
                  m197 = m195;
                 }
                 tail69:;
                 m199 = m197;
                }
                m201 = m199;
               }
               tail64:;
               m203 = m201;
              }
              m205 = m203;
             }
             m207 = m205;
            }
            tail56:;
            m212 = m207;
           }
           tail53:;
           m217 = m212;
           goto tail0;
          }
         }
        }
       } else {
        m217 = r0;
        goto tail0;
       }
      }
     }
    }
   }
  }
 }
 tail0:;
 {
  return m217;
 }
}
