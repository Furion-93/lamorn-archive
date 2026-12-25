// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_710182C000[] __asm__("g_710182C000");

struct Obj1061E4 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u64 mUnk18;  // 0x18
 u8 mPad20[0x10];
 u32 mUnk30;  // 0x30
 u8 mPad34[0x4];
 u32 mUnk38;  // 0x38
 u8 mPad3C[0x4];
 u64 mUnk40;  // 0x40
 u8 mPad48[0x40];
 u32 mUnk88;  // 0x88
 u8 mPad8C[0x4];
 u64 mUnk90;  // 0x90
 u8 mPad98[0x20];
 u8 mUnkB8;  // 0xB8
};

void Fn_71001061E4(Obj1061E4* self, u64 a1, u32 a2, u8* a3, f32 f0) __asm__("Fn_71001061E4");

// 0x71001061E4
void Fn_71001061E4(Obj1061E4* self, u64 a1, u32 a2, u8* a3, f32 f0) {
 u32 v0 = At<u32>(a3, 0x0);
 u32 v1 = At<u32>(a3, 0x4);
 u32 v2 = At<u32>(a3, 0x8);
 u64 v3 = (u64)(s32)self->mUnk38;
 u32 t0 = (u32)(v1 + v0 * 0x1000193u);
 u32 t1 = (u32)(v2 + t0 * 0x1000193u);
 u64 t2 = (u64)((u64)((u64)v3 - 0x1) == 0 ? 0 : (u64)t1 / (u64)((u64)v3 - 0x1));
 u64 t3 = (u64)((u64)t1 - t2 * (u64)((u64)v3 - 0x1));
 u64 v4 = self->mUnk40;
 u64 t4 = (u64)((u8*)v4) + (t3 << 3);
 u64 v5 = At<u64>((void*)t4, 0x0);
 u64 t5 = (u64)(t3 + 0x1ull);
 u64 t6 = (u64)((u8*)v4) + (t5 << 3);
 u64 v6 = At<u64>((void*)t6, 0x0);
 if (!(v6 == v5)) {
  u32 t7 = (u32)((u32)a2 & 0xFFFFu);
  u64 l0 = v5;
  for (;;) {
   u32 v7 = At<u32>((void*)l0, 0x10);
   if (v0 != v7) {
    goto tail0;
   } else {
    u32 v8 = At<u32>((void*)l0, 0x14);
    if (v1 != v8) {
     goto tail0;
    } else {
     u32 v9 = At<u32>((void*)l0, 0x18);
     if (v2 == v9) {
      u64 v10 = self->mUnk18;
      if (l0 == v10) {
       break;
      } else {
       u32 v11 = At<u32>((void*)l0, 0x1D98);
       if (v11 != 0x1u) {
        u64 v12 = At<u64>((void*)l0, 0x30);
        u32 v13 = (u32)At<u16>((void*)l0, 0x28);
        u64 v14 = At<u64>((void*)v12, 0x8);
        u64 t8 = (u64)((u8*)v14) + ((u64)(u32)t7 << 1);
        u32 v15 = (u32)At<u16>((void*)t8, 0x0);
        u64 m1;
        if (v13 == t7) {
         At<u16>((void*)l0, 0x28) = (u16)v15;
         m1 = v12;
        } else {
         u64 l1 = (u64)v13;
         for (;;) {
          if ((u32)l1 == 0xFFFFu) {
           break;
          } else {
           u64 t9 = (u64)((u8*)v14) + ((u64)(u32)(u32)l1 << 1);
           u32 v16 = (u32)At<u16>((void*)t9, 0x0);
           if (v16 != t7) {
            l1 = (u64)v16;
            continue;
           } else {
            break;
           }
          }
         }
         u64 t10 = (u64)((u8*)v14) + ((u64)(u32)(u32)l1 << 1);
         At<u16>((void*)t10, 0x0) = (u16)v15;
         u64 v17 = At<u64>((void*)l0, 0x30);
         m1 = v17;
        }
        u64 v18 = At<u64>((void*)m1, 0x8);
        u64 t11 = (u64)((u8*)v18) + ((u64)t7 << 1);
        At<u16>((void*)t11, 0x0) = 0xFFFF;
        u32 v19 = At<u32>((void*)l0, 0x1D98);
        u32 t12 = (u32)(v19 - 0x1u);
        At<u32>((void*)l0, 0x1D98) = t12;
        break;
       } else {
        u64 l2 = v5;
        for (;;) {
         u32 v20 = At<u32>((void*)l2, 0x10);
         if (v0 != v20) {
          goto tail2;
         } else {
          u32 v21 = At<u32>((void*)l2, 0x14);
          if (v1 != v21) {
           goto tail2;
          } else {
           u32 v22 = At<u32>((void*)l2, 0x18);
           if (v2 == v22) {
            if (l2 == v10) {
             break;
            } else {
             u32 v23 = (u32)self->mUnkB8;
             u64 m61;
             u64 m56;
             u32 m58;
             u32 m59;
             u32 m60;
             u64 m66;
             void* m57;
             if (v23 != 0) {
              u64 v24 = (u64)(s32)At<u32>((void*)l2, 0x38);
              u64 m49;
              u64 m44;
              u32 m46;
              u32 m47;
              u32 m48;
              u64 m54;
              void* m45;
              if ((u32)v24 == 0) {
               m49 = v6;
               m44 = v5;
               m46 = v0;
               m47 = v1;
               m48 = v2;
               m54 = t5;
               m45 = (u8*)v3 - 0x1;
              } else {
               u64 t13 = (u64)((u64)((u64)l2 + 0x3C) + (u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0xCu);
               u64 l4 = (u64)((u64)l2 + 0x3C);
               for (;;) {
                u32 v25 = At<u32>((void*)l4, 0x0);
                u32 v26 = At<u32>((void*)l4, 0x4);
                u32 t14 = (u32)(v26 + v25 * 0x1000193u);
                u32 v27 = At<u32>((void*)l4, 0x8);
                u64 v28 = (u64)(s32)self->mUnk38;
                u32 t15 = (u32)(v27 + t14 * 0x1000193u);
                u64 t16 = (u64)((u64)((u64)v28 - 0x1) == 0 ? 0 : (u64)t15 / (u64)((u64)v28 - 0x1));
                u64 t17 = (u64)((u64)t15 - t16 * (u64)((u64)v28 - 0x1));
                u64 v29 = self->mUnk40;
                u64 t18 = (u64)(v29 + (t17 << 3));
                u64 v30 = At<u64>((void*)t18, 0x0);
                u64 v31 = At<u64>((void*)t18, 0x8);
                if (!(v31 == v30)) {
                 u64 l5 = v30;
                 for (;;) {
                  u32 v32 = At<u32>((void*)l5, 0x10);
                  if (v25 != v32) {
                   goto tail4;
                  } else {
                   u32 v33 = At<u32>((void*)l5, 0x14);
                   if (v26 != v33) {
                    goto tail4;
                   } else {
                    u32 v34 = At<u32>((void*)l5, 0x18);
                    if (v27 == v34) {
                     u64 v35 = self->mUnk18;
                     if (l5 == v35) {
                      break;
                     } else {
                      u32 v36 = At<u32>((void*)l5, 0x38);
                      u64 m9;
                      if (v36 == 0) {
                       m9 = (u64)((u64)l5 + 0x3C);
                       goto tail6;
                      } else {
                       u64 t19 = (u64)(s32)v36;
                       u32 v37 = At<u32>(a3, 0x0);
                       u32 v38 = At<u32>(a3, 0x4);
                       u32 v39 = At<u32>(a3, 0x8);
                       u64 t20 = (u64)(t19 + (t19 << 1));
                       u64 t21 = (u64)(t20 << 2);
                       u64 l6 = t21;
                       u64 l7 = (u64)((u64)l5 + 0x3C);
                       for (;;) {
                        u32 v40 = At<u32>((void*)l7, 0x0);
                        if (v40 != v37) {
                         goto tail7;
                        } else {
                         u32 v41 = At<u32>((void*)l7, 0x4);
                         if (v41 != v38) {
                          goto tail7;
                         } else {
                          u32 v42 = At<u32>((void*)l7, 0x8);
                          if (v42 == v39) {
                           m9 = l7;
                           goto tail6;
                          } else {
                           goto tail7;
                          }
                         }
                        }
                        tail7:;
                        {
                         u64 t22 = (u64)(l6 - 0xCull);
                         if (l6 != 0xCull) {
                          u64 nl6 = t22;
                          u64 nl7 = (u64)((u64)l7 + 0xC);
                          l6 = nl6;
                          l7 = nl7;
                          continue;
                         } else {
                          break;
                         }
                        }
                       }
                       break;
                      }
                      tail6:;
                      {
                       u64 t23 = (u64)((u64)((u64)l5 + 0x3C) + (u64)(s64)(s32)v36 * (u64)(s64)(s32)0xCu);
                       if (m9 == t23) {
                        break;
                       } else {
                        u32 m13;
                        if ((u64)((u64)m9 + 0xC) == t23) {
                         m13 = v36;
                        } else {
                         u32 t24 = (u32)(v36 - 0x1u);
                         u64 t25 = (u64)((u64)((u64)l5 + 0x3C) + (u64)(s64)(s32)t24 * (u64)(s64)(s32)0xCu);
                         u64 v43 = At<u64>((void*)t25, 0x0);
                         u32 v44 = At<u32>((void*)t25, 0x8);
                         At<u32>((void*)m9, 0x8) = v44;
                         At<u64>((void*)m9, 0x0) = v43;
                         u32 v45 = At<u32>((void*)l5, 0x38);
                         m13 = v45;
                        }
                        u32 t26 = (u32)(m13 - 0x1u);
                        At<u32>((void*)l5, 0x38) = t26;
                        break;
                       }
                      }
                     }
                    } else {
                     goto tail4;
                    }
                   }
                  }
                  tail4:;
                  {
                   u64 v46 = At<u64>((void*)l5, 0x8);
                   if (v46 != v31) {
                    l5 = v46;
                    continue;
                   } else {
                    break;
                   }
                  }
                 }
                }
                if ((u64)((u64)l4 + 0xC) != t13) {
                 u64 nl4 = (u64)((u64)l4 + 0xC);
                 l4 = nl4;
                 continue;
                } else {
                 break;
                }
               }
               u32 v47 = At<u32>(a3, 0x0);
               u32 v48 = At<u32>(a3, 0x4);
               u32 t27 = (u32)(v48 + v47 * 0x1000193u);
               u32 v49 = At<u32>(a3, 0x8);
               u64 v50 = (u64)(s32)self->mUnk38;
               u64 v51 = self->mUnk40;
               u32 t28 = (u32)(v49 + t27 * 0x1000193u);
               u64 t29 = (u64)((u64)((u64)v50 - 0x1) == 0 ? 0 : (u64)t28 / (u64)((u64)v50 - 0x1));
               u64 t30 = (u64)((u64)t28 - t29 * (u64)((u64)v50 - 0x1));
               u64 t31 = (u64)((u8*)v51) + (t30 << 3);
               u64 v52 = At<u64>((void*)t31, 0x0);
               u64 t32 = (u64)(t30 + 0x1ull);
               u64 t33 = (u64)((u8*)v51) + (t32 << 3);
               u64 v53 = At<u64>((void*)t33, 0x0);
               m49 = v53;
               m44 = v52;
               m46 = v47;
               m47 = v48;
               m48 = v49;
               m54 = t32;
               m45 = (u8*)v50 - 0x1;
              }
              m61 = m49;
              m56 = m44;
              m58 = m46;
              m59 = m47;
              m60 = m48;
              m66 = m54;
              m57 = m45;
             } else {
              m61 = v6;
              m56 = v5;
              m58 = v0;
              m59 = v1;
              m60 = v2;
              m66 = t5;
              m57 = (u8*)v3 - 0x1;
             }
             if (!(m61 == m56)) {
              u64 l8 = m56;
              for (;;) {
               u32 v54 = At<u32>((void*)l8, 0x10);
               if (m58 != v54) {
                goto tail12;
               } else {
                u32 v55 = At<u32>((void*)l8, 0x14);
                if (m59 != v55) {
                 goto tail12;
                } else {
                 u32 v56 = At<u32>((void*)l8, 0x18);
                 if (m60 == v56) {
                  u64 v57 = self->mUnk18;
                  if (l8 == v57) {
                   break;
                  } else {
                   u64 m68;
                   u64 l9 = l8;
                   for (;;) {
                    u32 v58 = At<u32>((void*)l9, 0x10);
                    if (v58 != m58) {
                     m68 = l9;
                     break;
                    } else {
                     u32 v59 = At<u32>((void*)l9, 0x14);
                     if (v59 != m59) {
                      m68 = l9;
                      break;
                     } else {
                      u32 v60 = At<u32>((void*)l9, 0x18);
                      if (v60 != m60) {
                       m68 = l9;
                       break;
                      } else {
                       u64 v61 = At<u64>((void*)l9, 0x8);
                       if (v61 != v57) {
                        l9 = v61;
                        continue;
                       } else {
                        m68 = v57;
                        break;
                       }
                      }
                     }
                    }
                   }
                   if (!(l8 == m68)) {
                    u64 l10 = l8;
                    for (;;) {
                     u64 v62 = At<u64>((void*)l10, 0x8);
                     if (v62 != m68) {
                      l10 = v62;
                      continue;
                     } else {
                      break;
                     }
                    }
                   }
                   u32 v63 = At<u32>((void*)m68, 0x10);
                   u32 v64 = At<u32>((void*)m68, 0x14);
                   u32 t34 = (u32)(v64 + v63 * 0x1000193u);
                   u32 v65 = At<u32>((void*)m68, 0x18);
                   u32 t35 = (u32)(v65 + t34 * 0x1000193u);
                   u64 t36 = (u64)(m66 << 3);
                   u64 t37 = (u64)((u64)(u64)m57 == 0 ? 0 : (u64)t35 / (u64)(u64)m57);
                   u64 t38 = (u64)((u64)t35 - t37 * (u64)(u64)m57);
                   u64 t39 = (u64)(t36 - 0x8ull);
                   u64 l11 = t39;
                   u64 l12 = m66;
                   for (;;) {
                    u64 v66 = self->mUnk40;
                    u64 t40 = (u64)((u8*)v66) + l11;
                    u64 v67 = At<u64>((void*)t40, 0x0);
                    if (v67 != l8) {
                     break;
                    } else {
                     u64 t41 = (u64)((u8*)v66) + l11;
                     At<u64>((void*)t41, 0x0) = m68;
                     if ((u64)((u64)l12 - 0x1) != 0) {
                      u64 nl11 = (u64)((u64)l11 - 0x8);
                      u64 nl12 = (u64)((u64)l12 - 0x1);
                      l11 = nl11;
                      l12 = nl12;
                      continue;
                     } else {
                      break;
                     }
                    }
                   }
                   u64 l13 = m66;
                   for (;;) {
                    if (l13 < t38) {
                     u64 v68 = self->mUnk40;
                     u64 t42 = (u64)((u8*)v68) + (l13 << 3);
                     At<u64>((void*)t42, 0x0) = m68;
                     l13 = (u64)((u64)l13 + 0x1);
                     continue;
                    } else {
                     break;
                    }
                   }
                   if (l8 == m68) {
                    break;
                   } else {
                    u64 l16 = l8;
                    for (;;) {
                     u64 v69 = At<u64>((void*)l16, 0x8);
                     u64 v70 = self->mUnk10;
                     u64 m75;
                     if (v70 == l16) {
                      self->mUnk10 = v69;
                      u64 v71 = At<u64>((void*)l16, 0x8);
                      m75 = v71;
                     } else {
                      m75 = v69;
                     }
                     u64 v72 = At<u64>((void*)l16, 0x0);
                     At<u64>((void*)v72, 0x8) = m75;
                     u64 v73 = At<u64>((void*)l16, 0x0);
                     u64 v74 = At<u64>((void*)l16, 0x8);
                     At<u64>((void*)v74, 0x0) = v73;
                     HeapFreeSel((void*)l16);
                     u32 v81 = self->mUnk30;
                     u32 t48 = (u32)(v81 - 0x1u);
                     self->mUnk30 = t48;
                     if (v69 != m68) {
                      u64 nl16 = v69;
                      l16 = nl16;
                      continue;
                     } else {
                      break;
                     }
                    }
                    break;
                   }
                  }
                 } else {
                  goto tail12;
                 }
                }
               }
               tail12:;
               {
                u64 v82 = At<u64>((void*)l8, 0x8);
                if (v82 != m61) {
                 l8 = v82;
                 continue;
                } else {
                 break;
                }
               }
              }
             }
             u32 v83 = At<u32>(a3, 0x0);
             u32 v84 = At<u32>(a3, 0x4);
             u32 v85 = At<u32>(a3, 0x8);
             u32 t49 = (u32)(v83 - 0x1u);
             f32 t50 = (f32)(s32)v83;
             u32 t51 = (u32)(((s32)v83 >= (s32)0x0u) ? t49 : v83 + 1);
             f32 t52 = (f32)(s32)v84;
             f32 t53 = (f32)(s32)v85;
             f32 t54 = (f32)(s32)t51;
             u32 t55 = (u32)(v84 - 0x1u);
             u32 t56 = (u32)(((s32)v84 >= (s32)0x0u) ? t55 : v84 + 1);
             f32 t57 = t50 - t54;
             f32 t58 = (f32)(s32)t56;
             u32 t59 = (u32)(v85 - 0x1u);
             u32 t60 = (u32)(((s32)v85 >= (s32)0x0u) ? t59 : v85 + 1);
             f32 t61 = (f32)(s32)t60;
             f32 t62 = t52 - t58;
             f32 t63 = t53 - t61;
             f32 t64 = (t57 >= 0.0f) ? t54 : t50;
             f32 t65 = (t57 >= 0.0f) ? t50 : t54;
             f32 t66 = t64 * 3.0f;
             f32 t67 = (t62 >= 0.0f) ? t52 : t58;
             f32 t68 = (t63 >= 0.0f) ? t61 : t53;
             f32 t69 = (t63 >= 0.0f) ? t53 : t61;
             f32 v86 = At<f32>(self, 0x50);
             f32 t70 = t66 + -1.1920928955078125e-07f;
             f32 m165;
             v4f m222;
             f32 m166;
             f32 m223;
             f32 m167;
             v4f m224;
             f32 m168;
             v4f m225;
             f32 m169;
             f32 m226;
             if (!(v86 < t70)) {
              m165 = t52;
              m166 = t65;
              m167 = t58;
              m168 = t68;
              m169 = t62;
              goto tail15;
             }
             {
              f32 t71 = (t62 >= 0.0f) ? t58 : t52;
              f32 v87 = At<f32>(self, 0x54);
              f32 t72 = t71 * 3.0f;
              f32 t73 = t72 + -1.1920928955078125e-07f;
              if (!(v87 < t73)) {
               m165 = t73;
               m166 = t65;
               m167 = v87;
               m168 = t68;
               m169 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, -3.186185958767647e-58));
               goto tail15;
              }
              f32 t74 = t68 * 3.0f;
              f32 v88 = At<f32>(self, 0x58);
              f32 t75 = t74 + -1.1920928955078125e-07f;
              if (!(v88 < t75)) {
               m165 = t75;
               m166 = t65;
               m167 = v88;
               m168 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, -3.186185958767647e-58));
               m169 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, -3.186185958767647e-58));
               goto tail15;
              }
              f32 t76 = t65 * 3.0f;
              f32 v89 = At<f32>(self, 0x5C);
              f32 t77 = t76 + 1.1920928955078125e-07f;
              f32 m161;
              f32 m162;
              if (!(v89 < t77)) {
               m161 = t77;
               m162 = v89;
              } else {
               f32 t78 = t67 * 3.0f;
               f32 v90 = At<f32>(self, 0x60);
               f32 t79 = t78 + 1.1920928955078125e-07f;
               f32 m158;
               if (!(v90 < t79)) {
                m158 = v90;
               } else {
                f32 t80 = t69 * 3.0f;
                f32 v91 = At<f32>(self, 0x64);
                f32 t81 = t80 + 1.1920928955078125e-07f;
                if (!(!(v91 < t81))) {
                 m165 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
                 m166 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
                 m167 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
                 m168 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, -3.186185958767647e-58));
                 m169 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, -3.186185958767647e-58));
                 goto tail15;
                }
                m158 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
               }
               m161 = m158;
               m162 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
              }
              m222 = vsetq_lane_f32(m161, vdupq_n_f32(0), 0);
              m223 = m162;
              m224 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
              m225 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0xB4000000B4000000ull), vcreate_u64(0x0ull)));
              m226 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, -3.186185958767647e-58));
              goto tail18;
             }
             tail15:;
             {
              u32 v92 = self->mUnk30;
              v4f m206;
              f32 m207;
              v4f m208;
              v4f m209;
              f32 m210;
              if (v92 == 0) {
               At<u64>(self, 0x58) = 0x0;
               At<u64>(self, 0x60) = 0x0;
               At<u64>(self, 0x50) = 0x0;
               m206 = vsetq_lane_f32(m165, vdupq_n_f32(0), 0);
               m207 = m166;
               m208 = vsetq_lane_f32(m167, vdupq_n_f32(0), 0);
               m209 = vsetq_lane_f32(m168, vdupq_n_f32(0), 0);
               m210 = m169;
              } else {
               u64 v93 = self->mUnk10;
               u64 v94 = self->mUnk18;
               u32 v95 = At<u32>((void*)v93, 0x18);
               u32 v96 = At<u32>((void*)v93, 0x10);
               u32 v97 = At<u32>((void*)v93, 0x14);
               u32 t82 = (u32)(v96 - 0x1u);
               f32 t83 = (f32)(s32)v96;
               f32 t84 = (f32)(s32)v97;
               u32 t85 = (u32)(((s32)v96 >= (s32)0x0u) ? t82 : v96 + 1);
               f32 t86 = (f32)(s32)v95;
               f32 t87 = (f32)(s32)t85;
               u32 t88 = (u32)(v97 - 0x1u);
               u32 t89 = (u32)(((s32)v97 >= (s32)0x0u) ? t88 : v97 + 1);
               f32 t90 = t83 - t87;
               f32 t91 = (f32)(s32)t89;
               u32 t92 = (u32)(v95 - 0x1u);
               u32 t93 = (u32)(((s32)v95 >= (s32)0x0u) ? t92 : v95 + 1);
               f32 t94 = (f32)(s32)t93;
               f32 t95 = t84 - t91;
               f32 t96 = (t90 >= 0.0f) ? t87 : t83;
               f32 t97 = (t90 >= 0.0f) ? t83 : t87;
               f32 t98 = t86 - t94;
               f32 t99 = (t95 >= 0.0f) ? t91 : t84;
               f32 t100 = (t95 >= 0.0f) ? t84 : t91;
               f32 t101 = t96 * 3.0f;
               f32 t102 = t97 * 3.0f;
               f32 t103 = t99 * 3.0f;
               f32 t104 = t100 * 3.0f;
               f32 t105 = (t98 >= 0.0f) ? t94 : t86;
               f32 t106 = (t98 >= 0.0f) ? t86 : t94;
               f32 t107 = t105 * 3.0f;
               f32 t108 = t106 * 3.0f;
               At<f32>(self, 0x50) = t101;
               At<f32>(self, 0x54) = t103;
               At<f32>(self, 0x58) = t107;
               At<f32>(self, 0x5C) = t102;
               At<f32>(self, 0x60) = t104;
               At<f32>(self, 0x64) = t108;
               u64 v98 = At<u64>((void*)v93, 0x8);
               v4f m191;
               f32 m192;
               v4f m193;
               v4f m194;
               f32 m195;
               if (v98 == v94) {
                m191 = vsetq_lane_f32(t106, vdupq_n_f32(0), 0);
                m192 = t108;
                m193 = vsetq_lane_f32(t107, vdupq_n_f32(0), 0);
                m194 = vsetq_lane_f32(t94, vdupq_n_f32(0), 0);
                m195 = t101;
               } else {
                f64 v99 = At<f64>(self, 0x5C);
                v4f m177;
                f32 m178;
                v4f m179;
                v4f m180;
                f32 m181;
                f64 l17 = v99;
                f32 l18 = t108;
                u64 l19 = v98;
                for (;;) {
                 u32 v100 = At<u32>((void*)l19, 0x10);
                 u32 v101 = At<u32>((void*)l19, 0x14);
                 u32 v102 = At<u32>((void*)l19, 0x18);
                 u32 t109 = (u32)(v100 - 0x1u);
                 f32 t110 = (f32)(s32)v100;
                 f32 t111 = (f32)(s32)v101;
                 u32 t112 = (u32)(((s32)v100 >= (s32)0x0u) ? t109 : v100 + 1);
                 f32 t113 = (f32)(s32)v102;
                 v4f t114 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(l18, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                 f32 t115 = (f32)(s32)t112;
                 u32 t116 = (u32)(v101 - 0x1u);
                 u32 t117 = (u32)(((s32)v101 >= (s32)0x0u) ? t116 : v101 + 1);
                 f32 t118 = t110 - t115;
                 f32 t119 = (f32)(s32)t117;
                 u32 t120 = (u32)(v102 - 0x1u);
                 u32 t121 = (u32)(((s32)v102 >= (s32)0x0u) ? t120 : v102 + 1);
                 f32 t122 = (f32)(s32)t121;
                 f32 t123 = t111 - t119;
                 f32 t124 = (t118 >= 0.0f) ? t115 : t110;
                 f32 t125 = (t118 >= 0.0f) ? t110 : t115;
                 f32 t126 = t113 - t122;
                 f32 t127 = (t123 >= 0.0f) ? t119 : t111;
                 f32 t128 = (t123 >= 0.0f) ? t111 : t119;
                 f32 t129 = t124 * 3.0f;
                 f32 t130 = t125 * 3.0f;
                 f32 t131 = t127 * 3.0f;
                 f32 t132 = t128 * 3.0f;
                 f32 t133 = (t126 >= 0.0f) ? t122 : t113;
                 v4f t134 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t129, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                 v4f t135 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t130, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                 f32 t136 = (t126 >= 0.0f) ? t113 : t122;
                 f32 t137 = t133 * 3.0f;
                 v4f t138 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t131, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t129, vdupq_n_f32(0), 0), 1);
                 f32 t139 = t136 * 3.0f;
                 v4f t140 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t132, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t130, vdupq_n_f32(0), 0), 1);
                 v4f t141 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t137, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                 v4f t142 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l17, vdupq_n_f64(0), 0)), t138)), vdup_n_f32(0));
                 v4f t143 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t131, vdupq_n_f32(0), 0), 0), t134, 1);
                 u64 v103 = At<u64>(self, 0x50);
                 u64 v104 = At<u64>(self, 0x58);
                 v4f t144 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t132, vdupq_n_f32(0), 0), 0), t135, 1);
                 v4f t145 = vcombine_f32(vget_low_f32(vmaxq_f32(t114, t141)), vdup_n_f32(0));
                 v4f t146 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t137, vdupq_n_f32(0), 0), 0), t143, 2);
                 v4f t147 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t139, vdupq_n_f32(0), 0), 0), t144, 2);
                 At<f64>(self, 0x5C) = vgetq_lane_f64(vreinterpretq_f64_f32(t142), 0);
                 v4f t148 = vcombine_f32(vget_low_f32(vmaxq_f32(t142, t140)), vdup_n_f32(0));
                 v4f t149 = vsetq_lane_f32(0.0f, t145, 1);
                 v4f t150 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v103), vcreate_u64(v104))), t146);
                 At<f64>(self, 0x50) = vgetq_lane_f64(vreinterpretq_f64_f32(t150), 0);
                 v4f t151 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t149), 0), vreinterpretq_u64_f32(t142), 1));
                 At<f32>(self, 0x58) = vgetq_lane_f32(t150, 2);
                 u64 v105 = At<u64>(self, 0x50);
                 u64 v106 = At<u64>(self, 0x58);
                 At<f64>(self, 0x5C) = vgetq_lane_f64(vreinterpretq_f64_f32(t148), 0);
                 v4f t152 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v105), vcreate_u64(v106))), t147);
                 At<f64>(self, 0x50) = vgetq_lane_f64(vreinterpretq_f64_f32(t152), 0);
                 v4f t153 = vmaxq_f32(t151, t147);
                 At<f32>(self, 0x58) = vgetq_lane_f32(t152, 2);
                 f32 t154 = vgetq_lane_f32(t153, 2);
                 At<f32>(self, 0x64) = vgetq_lane_f32(t153, 2);
                 u64 v107 = At<u64>((void*)l19, 0x8);
                 if (v107 != v94) {
                  f64 nl17 = vgetq_lane_f64(vreinterpretq_f64_f32(t148), 0);
                  f32 nl18 = t154;
                  u64 nl19 = v107;
                  l17 = nl17;
                  l18 = nl18;
                  l19 = nl19;
                  continue;
                 } else {
                  m177 = t148;
                  m178 = t154;
                  m179 = t153;
                  m180 = t140;
                  m181 = t132;
                  break;
                 }
                }
                m191 = m177;
                m192 = m178;
                m193 = m179;
                m194 = m180;
                m195 = m181;
               }
               m206 = m191;
               m207 = m192;
               m208 = m193;
               m209 = m194;
               m210 = m195;
              }
              m222 = m206;
              m223 = m207;
              m224 = m208;
              m225 = m209;
              m226 = m210;
             }
             tail18:;
             u64 v108 = (u64)(s32)self->mUnk88;
             if ((u32)v108 == 0) {
              break;
             } else {
              u64 v109 = self->mUnk90;
              u64 t155 = (u64)(v109 + (v108 << 5));
              f32 l20 = 3.0f;
              v4f l21 = m222;
              f32 l22 = m223;
              v4f l23 = m224;
              v4f l24 = m225;
              f32 l25 = m226;
              u64 l27 = v109;
              for (;;) {
               u64 v110 = At<u64>((void*)l27, 0x0);
               u64 v111 = At<u64>((void*)l27, 0x8);
               u64 v112 = At<u64>((void*)l27, 0x10);
               u64 t156 = (u64)(v110 + (u64)((s64)v112 >> 1));
               u64 m233;
               if ((((u32)v112 >> 0) & 1) == 0) {
                m233 = v111;
               } else {
                u64 v113 = At<u64>((void*)t156, 0x0);
                u64 t157 = (u64)((u8*)v113) + v111;
                u64 v114 = At<u64>((void*)t157, 0x0);
                m233 = v114;
               }
               f32 r1 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m233)(t156, a1, l20, JUNK_S(1), JUNK_S(2), vgetq_lane_f32(l21, 0), l22, vgetq_lane_f32(l23, 0), vgetq_lane_f32(l24, 0), l25);
               u64 xj1_0 = JUNK_X(0);
               if ((u64)((u64)l27 + 0x20) != t155) {
                f32 nl20 = r1;
                v4f nl21 = vsetq_lane_f32(r1, vdupq_n_f32(0), 0);
                u64 nl27 = (u64)((u64)l27 + 0x20);
                l20 = nl20;
                l21 = nl21;
                l27 = nl27;
                continue;
               } else {
                break;
               }
              }
              break;
             }
            }
           } else {
            goto tail2;
           }
          }
         }
         tail2:;
         {
          u64 v115 = At<u64>((void*)l2, 0x8);
          if (v115 != v6) {
           l2 = v115;
           continue;
          } else {
           break;
          }
         }
        }
        break;
       }
      }
     } else {
      goto tail0;
     }
    }
   }
   tail0:;
   {
    u64 v116 = At<u64>((void*)l0, 0x8);
    if (v116 != v6) {
     l0 = v116;
     continue;
    } else {
     break;
    }
   }
  }
 }
}
