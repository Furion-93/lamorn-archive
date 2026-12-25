// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
 u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}


struct Obj65950 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
};

u64 Fn_7100065950(Obj65950* self, u8* a1, u64 a2, u8* a3, f32 f0) __asm__("Fn_7100065950");

// 0x7100065950
u64 Fn_7100065950(Obj65950* self, u8* a1, u64 a2, u8* a3, f32 f0) {
 u64 v0 = At<u64>(a1, 0x0);
 if (!(v0 == (u64)a2)) {
  f32 l0 = f0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = 0x0;
  u64 l3 = v0;
  for (;;) {
   u32 v1 = At<u32>((void*)l3, 0x0);
   u32 v2 = self->mUnk18;
   u64 m63;
   f32 m57;
   u64 m58;
   u64 m60;
   if (v1 == v2) {
    u32 v3 = (u32)At<u8>(a3, 0x18);
    u64 m36;
    u32 m37;
    u64 m40;
    u64 m42;
    u64 m43;
    f32 m35;
    if (v3 != 0) {
     f32 l4 = l0;
     u64 l5 = l1;
     u64 l6 = l2;
     for (;;) {
      u32 v4 = At<u32>(a3, 0x0);
      u64 v5 = At<u64>(a3, 0x8);
      u64 v6 = At<u64>(a3, 0x10);
      m36 = l5;
      m37 = v4;
      m40 = l6;
      m42 = v5;
      m43 = v6;
      m35 = l4;
      goto tail1;
     }
    } else {
     u64 v7 = self->mUnk10;
     u64 t0 = (u64)(v7 + 0x90028ull);
     u32 v8 = At<u32>((void*)l3, 0x14);
     u64 m27;
     u32 m25;
     u32 m28;
     u64 m33;
     u64 m34;
     u64 m31;
     if (!((u32)(v8 + 0x1u) == 0)) {
      u64 v24 = At<u64>((void*)t0, 0x0);
      m27 = v24;
      m25 = v8;
      goto tail2;
     }
     {
      u64 v9 = At<u64>((void*)l3, 0x4);
      u64 m23;
      u64 m24;
      u64 m21;
      if (v9 == 0) {
       u64 v10 = At<u64>((void*)l3, 0xC);
       if (v10 != 0) {
        goto tail3;
       } else {
        u64 v11 = At<u64>((void*)t0, 0x0);
        m27 = v11;
        m25 = 0xFFFFFFFF;
        goto tail2;
       }
      } else {
       goto tail3;
      }
      tail3:;
      {
       u64 t1 = (u64)(v7 + 0x4B0048ull);
       u64 t2 = (u64)(s32)(u32)v9;
       u64 v12 = (u64)(s32)At<u32>((void*)t1, 0x0);
       u64 t3 = (u64)((u64)((u64)v12 - 0x1) == 0 ? 0 : t2 / (u64)((u64)v12 - 0x1));
       u64 t4 = (u64)(t2 - t3 * (u64)((u64)v12 - 0x1));
       u64 t5 = (u64)(v7 + (t4 << 3));
       u64 t6 = (u64)(t5 + 0x4B0050ull);
       u64 v13 = At<u64>((void*)t6, 0x0);
       u64 v14 = At<u64>((void*)t6, 0x8);
       u64 m17;
       u64 m18;
       u64 m10;
       u64 m15;
       if ((u8*)v13 == (u8*)v14) {
        m10 = t2;
        goto tail5;
       }
       {
        u64 m9;
        u64 m7;
        u64 l7 = v13;
        for (;;) {
         u64 v15 = At<u64>((void*)l7, 0x10);
         u64 m3;
         if (v9 == v15) {
          u64 v16 = At<u64>((void*)l3, 0xC);
          u64 v17 = At<u64>((void*)l7, 0x18);
          if (v16 != v17) {
           m3 = v16;
           goto tail6;
          } else {
           u64 v18 = At<u64>((void*)t0, 0x0);
           if (l7 == v18) {
            m9 = l7;
            m7 = v16;
            break;
           } else {
            u64 m2;
            u64 l8 = l7;
            for (;;) {
             u64 v19 = At<u64>((void*)l8, 0x10);
             if (v19 != v9) {
              m2 = l8;
              break;
             } else {
              u64 v20 = At<u64>((void*)l8, 0x18);
              if (v20 != v16) {
               m2 = l8;
               break;
              } else {
               u64 v21 = At<u64>((void*)l8, 0x8);
               if (v21 != v18) {
                l8 = v21;
                continue;
               } else {
                m2 = v18;
                break;
               }
              }
             }
            }
            m9 = m2;
            m7 = v16;
            break;
           }
          }
         } else {
          m3 = v15;
          goto tail6;
         }
         tail6:;
         {
          u64 v22 = At<u64>((void*)l7, 0x8);
          if (v22 != v14) {
           l7 = v22;
           continue;
          } else {
           m10 = m3;
           goto tail5;
          }
         }
        }
        m17 = l7;
        m18 = m9;
        m15 = m7;
        goto tail8;
       }
       tail5:;
       {
        u64 v23 = At<u64>((void*)t0, 0x0);
        m17 = v23;
        m18 = v23;
        m15 = m10;
       }
       tail8:;
       m23 = m17;
       m24 = m18;
       m21 = m15;
      }
      m28 = 0xFFFFFFFF;
      m33 = m23;
      m34 = m24;
      m31 = m21;
      goto tail9;
     }
     tail2:;
     {
      m28 = m25;
      m33 = m27;
      m34 = m27;
      m31 = l2;
     }
     tail9:;
     At<u32>(a3, 0x0) = m28;
     At<u8>(a3, 0x18) = 0x1;
     At<u64>(a3, 0x8) = m33;
     At<u64>(a3, 0x10) = m34;
     m36 = l1;
     m37 = m28;
     m40 = m31;
     m42 = m33;
     m43 = m34;
     m35 = l0;
     goto tail1;
    }
    tail1:;
    {
     u64 l9 = m36;
     u64 l10 = (u64)m37;
     u64 l11 = m40;
     u64 l12 = m42;
     for (;;) {
     cont4:;
      if (l10 != 0xFFFFFFFFull) {
       goto tail11;
      } else {
       if (l12 == m43) {
        At<u8>(a3, 0x18) = 0x0;
        u64 v25 = At<u64>(a1, 0x0);
        m63 = v25;
        m57 = m35;
        m58 = l9;
        m60 = l11;
        goto tail0;
       } else {
        goto tail11;
       }
      }
      tail11:;
      {
       u64 m45;
       u64 m44;
       u64 m46;
       if (l12 != m43) {
        u32 v26 = At<u32>((void*)l12, 0x20);
        u64 v27 = At<u64>((void*)l12, 0x8);
        At<u64>(a3, 0x8) = v27;
        m45 = (u64)v26;
        m44 = l10;
        m46 = v27;
       } else {
        At<u32>(a3, 0x0) = 0xFFFFFFFF;
        m45 = l10;
        m44 = 0xFFFFFFFF;
        m46 = m43;
       }
       At<u32>(a3, 0x48) = (u32)m45;
       u64 v28 = self->mUnk08;
       u64 v29 = self->mUnk10;
       u64 v30 = At<u64>((void*)v28, 0x20);
       u32 v31 = At<u32>((void*)v30, 0x1B8);
       if ((u32)(v31 + 0x1u) == 0) {
        u64 v32 = self->mUnk20;
        if (v32 == 0) {
         return v32;
        } else {
         u64 v33 = At<u64>((void*)v32, 0x0);
         u64 v34 = At<u64>((void*)v33, 0x10);
         Pair2 p0 = ((Pair2 (*)(u64, u64, u64))v34)(v32, v29, m45);
         u64 r0 = p0.x;
         u64 y0 = p0.y;
         if ((((u32)r0 >> 0) & 1) != 0) {
          return r0;
         } else {
          u64 l13 = 0x0;
          for (;;) {
           u32 v35 = At<u32>(a3, 0x0);
           u64 v36 = At<u64>(a3, 0x8);
           u64 v37 = At<u64>(a3, 0x10);
           u64 nl10 = (u64)v35;
           u64 nl11 = l13;
           u64 nl12 = v36;
           l10 = nl10;
           l11 = nl11;
           l12 = nl12;
           goto cont4;
          }
         }
        }
       } else {
        u64 m52;
        if (m45 == 0xFFFFFFFFull) {
         m52 = l11;
         goto tail13;
        } else {
         u64 t7 = (u64)(m45 & 0x1FFFFull);
         u64 t8 = (u64)(v29 + 0x570128ull);
         u64 t10 = (u64)&((Elem10*)((u8*)t8))[t7];
         u64 v38 = At<u64>((void*)t10, 0x0);
         if (v38 == 0) {
          m52 = l11;
          goto tail13;
         } else {
          u32 v39 = At<u32>((void*)v38, 0x18);
          if ((u64)v39 != m45) {
           m52 = (u64)v39;
           goto tail13;
          } else {
           u32 v40 = (u32)At<u8>((void*)v38, 0x1C);
           u32 t11 = (u32)(v40 & 0x6u);
           if (t11 != 0x2u) {
            m52 = (u64)t11;
            goto tail13;
           } else {
            u64 v41 = At<u64>((void*)v38, 0x20);
            if (v41 == 0) {
             m52 = (u64)t11;
             goto tail13;
            } else {
             u32 v42 = At<u32>((void*)v41, 0x1B8);
             if ((u32)(v42 + 0x1u) != 0) {
              u64 l14 = v30;
              for (;;) {
              cont6:;
               u32 v43 = At<u32>((void*)l14, 0x1B8);
               if ((u32)(v43 + 0x1u) == 0) {
                u64 v44 = self->mUnk20;
                if (v44 == 0) {
                 return v44;
                } else {
                 u64 v45 = At<u64>((void*)v44, 0x0);
                 u64 v46 = At<u64>((void*)v45, 0x10);
                 Pair2 p1 = ((Pair2 (*)(u64, u64, u64))v46)(v44, v29, m45);
                 u64 r1 = p1.x;
                 u64 y1 = p1.y;
                 if ((((u32)r1 >> 0) & 1) != 0) {
                  return r1;
                 } else {
                  u64 l15 = 0x0;
                  for (;;) {
                   u32 v47 = At<u32>(a3, 0x0);
                   u64 v48 = At<u64>(a3, 0x8);
                   u64 v49 = At<u64>(a3, 0x10);
                   u64 nl10 = (u64)v47;
                   u64 nl11 = l15;
                   u64 nl12 = v48;
                   l10 = nl10;
                   l11 = nl11;
                   l12 = nl12;
                   goto cont4;
                  }
                 }
                }
               } else {
                u64 l16 = v41;
                for (;;) {
                 u32 v50 = At<u32>((void*)l16, 0x1B8);
                 if ((u32)(v50 + 0x1u) == 0) {
                  u64 t12 = (u64)((u64)v43 & 0x1FFFFull);
                  u64 t14 = (u64)&((Elem10*)((u8*)t8))[t12];
                  u64 v51 = At<u64>((void*)t14, 0x0);
                  if (v51 == 0) {
                   u64 v52 = self->mUnk20;
                   if (v52 == 0) {
                    return v52;
                   } else {
                    u64 v53 = At<u64>((void*)v52, 0x0);
                    u64 v54 = At<u64>((void*)v53, 0x10);
                    Pair2 p2 = ((Pair2 (*)(u64, u64, u64))v54)(v52, v29, m45);
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    if ((((u32)r2 >> 0) & 1) != 0) {
                     return r2;
                    } else {
                     u64 l17 = 0x0;
                     for (;;) {
                      u32 v55 = At<u32>(a3, 0x0);
                      u64 v56 = At<u64>(a3, 0x8);
                      u64 v57 = At<u64>(a3, 0x10);
                      u64 nl10 = (u64)v55;
                      u64 nl11 = l17;
                      u64 nl12 = v56;
                      l10 = nl10;
                      l11 = nl11;
                      l12 = nl12;
                      goto cont4;
                     }
                    }
                   }
                  } else {
                   u32 v58 = At<u32>((void*)v51, 0x18);
                   if (v58 != v43) {
                    u64 v59 = self->mUnk20;
                    if (v59 == 0) {
                     return v59;
                    } else {
                     u64 v60 = At<u64>((void*)v59, 0x0);
                     u64 v61 = At<u64>((void*)v60, 0x10);
                     Pair2 p3 = ((Pair2 (*)(u64, u64, u64))v61)(v59, v29, m45);
                     u64 r3 = p3.x;
                     u64 y3 = p3.y;
                     if ((((u32)r3 >> 0) & 1) != 0) {
                      return r3;
                     } else {
                      u64 l18 = 0x0;
                      for (;;) {
                       u32 v62 = At<u32>(a3, 0x0);
                       u64 v63 = At<u64>(a3, 0x8);
                       u64 v64 = At<u64>(a3, 0x10);
                       u64 nl10 = (u64)v62;
                       u64 nl11 = l18;
                       u64 nl12 = v63;
                       l10 = nl10;
                       l11 = nl11;
                       l12 = nl12;
                       goto cont4;
                      }
                     }
                    }
                   } else {
                    u32 v65 = (u32)At<u8>((void*)v51, 0x1C);
                    u32 t15 = (u32)(v65 & 0x6u);
                    if (t15 != 0x2u) {
                     u64 v66 = self->mUnk20;
                     if (v66 == 0) {
                      return v66;
                     } else {
                      u64 v67 = At<u64>((void*)v66, 0x0);
                      u64 v68 = At<u64>((void*)v67, 0x10);
                      Pair2 p4 = ((Pair2 (*)(u64, u64, u64))v68)(v66, v29, m45);
                      u64 r4 = p4.x;
                      u64 y4 = p4.y;
                      if ((((u32)r4 >> 0) & 1) != 0) {
                       return r4;
                      } else {
                       u64 l19 = 0x0;
                       for (;;) {
                        u32 v69 = At<u32>(a3, 0x0);
                        u64 v70 = At<u64>(a3, 0x8);
                        u64 v71 = At<u64>(a3, 0x10);
                        u64 nl10 = (u64)v69;
                        u64 nl11 = l19;
                        u64 nl12 = v70;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        goto cont4;
                       }
                      }
                     }
                    } else {
                     u64 v72 = At<u64>((void*)v51, 0x20);
                     if (v72 != 0) {
                      l14 = v72;
                      goto cont6;
                     } else {
                      u64 v73 = self->mUnk20;
                      if (v73 == 0) {
                       return v73;
                      } else {
                       u64 v74 = At<u64>((void*)v73, 0x0);
                       u64 v75 = At<u64>((void*)v74, 0x10);
                       Pair2 p5 = ((Pair2 (*)(u64, u64, u64))v75)(v73, v29, m45);
                       u64 r5 = p5.x;
                       u64 y5 = p5.y;
                       if ((((u32)r5 >> 0) & 1) != 0) {
                        return r5;
                       } else {
                        u64 l20 = 0x0;
                        for (;;) {
                         u32 v76 = At<u32>(a3, 0x0);
                         u64 v77 = At<u64>(a3, 0x8);
                         u64 v78 = At<u64>(a3, 0x10);
                         u64 nl10 = (u64)v76;
                         u64 nl11 = l20;
                         u64 nl12 = v77;
                         l10 = nl10;
                         l11 = nl11;
                         l12 = nl12;
                         goto cont4;
                        }
                       }
                      }
                     }
                    }
                   }
                  }
                 } else {
                  u64 v79 = At<u64>((void*)l14, 0x1A8);
                  u64 v80 = At<u64>((void*)l16, 0x1A8);
                  if (v79 == v80) {
                   u64 v81 = At<u64>((void*)l14, 0x1B0);
                   u64 v82 = At<u64>((void*)l16, 0x1B0);
                   if (v81 == v82) {
                    if (v43 != v50) {
                     m52 = (u64)v43;
                     goto tail13;
                    } else {
                     u32 v83 = (u32)At<u16>((void*)l14, 0x1BC);
                     u32 v84 = (u32)At<u16>((void*)l16, 0x1BC);
                     if (v83 == v84) {
                      u64 v85 = self->mUnk20;
                      if (v85 == 0) {
                       return v85;
                      } else {
                       u64 v86 = At<u64>((void*)v85, 0x0);
                       u64 v87 = At<u64>((void*)v86, 0x10);
                       Pair2 p6 = ((Pair2 (*)(u64, u64, u64))v87)(v85, v29, m45);
                       u64 r6 = p6.x;
                       u64 y6 = p6.y;
                       if ((((u32)r6 >> 0) & 1) != 0) {
                        return r6;
                       } else {
                        u64 l21 = 0x0;
                        for (;;) {
                         u32 v88 = At<u32>(a3, 0x0);
                         u64 v89 = At<u64>(a3, 0x8);
                         u64 v90 = At<u64>(a3, 0x10);
                         u64 nl10 = (u64)v88;
                         u64 nl11 = l21;
                         u64 nl12 = v89;
                         l10 = nl10;
                         l11 = nl11;
                         l12 = nl12;
                         goto cont4;
                        }
                       }
                      }
                     } else {
                      u64 nl9 = m44;
                      u64 nl10 = m44;
                      u64 nl11 = (u64)v43;
                      u64 nl12 = m46;
                      l9 = nl9;
                      l10 = nl10;
                      l11 = nl11;
                      l12 = nl12;
                      goto cont4;
                     }
                    }
                   } else {
                    goto tail15;
                   }
                  } else {
                   goto tail15;
                  }
                  tail15:;
                  {
                   u64 t16 = (u64)((u64)v50 & 0x1FFFFull);
                   u64 t18 = (u64)&((Elem10*)((u8*)t8))[t16];
                   u64 v91 = At<u64>((void*)t18, 0x0);
                   if (v91 == 0) {
                    u64 t19 = (u64)((u64)v43 & 0x1FFFFull);
                    u64 t21 = (u64)&((Elem10*)((u8*)t8))[t19];
                    u64 v92 = At<u64>((void*)t21, 0x0);
                    if (v92 == 0) {
                     u64 v93 = self->mUnk20;
                     if (v93 == 0) {
                      return v93;
                     } else {
                      u64 v94 = At<u64>((void*)v93, 0x0);
                      u64 v95 = At<u64>((void*)v94, 0x10);
                      Pair2 p7 = ((Pair2 (*)(u64, u64, u64))v95)(v93, v29, m45);
                      u64 r7 = p7.x;
                      u64 y7 = p7.y;
                      if ((((u32)r7 >> 0) & 1) != 0) {
                       return r7;
                      } else {
                       u64 l22 = 0x0;
                       for (;;) {
                        u32 v96 = At<u32>(a3, 0x0);
                        u64 v97 = At<u64>(a3, 0x8);
                        u64 v98 = At<u64>(a3, 0x10);
                        u64 nl10 = (u64)v96;
                        u64 nl11 = l22;
                        u64 nl12 = v97;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        goto cont4;
                       }
                      }
                     }
                    } else {
                     u32 v99 = At<u32>((void*)v92, 0x18);
                     if (v99 != v43) {
                      u64 v100 = self->mUnk20;
                      if (v100 == 0) {
                       return v100;
                      } else {
                       u64 v101 = At<u64>((void*)v100, 0x0);
                       u64 v102 = At<u64>((void*)v101, 0x10);
                       Pair2 p8 = ((Pair2 (*)(u64, u64, u64))v102)(v100, v29, m45);
                       u64 r8 = p8.x;
                       u64 y8 = p8.y;
                       if ((((u32)r8 >> 0) & 1) != 0) {
                        return r8;
                       } else {
                        u64 l23 = 0x0;
                        for (;;) {
                         u32 v103 = At<u32>(a3, 0x0);
                         u64 v104 = At<u64>(a3, 0x8);
                         u64 v105 = At<u64>(a3, 0x10);
                         u64 nl10 = (u64)v103;
                         u64 nl11 = l23;
                         u64 nl12 = v104;
                         l10 = nl10;
                         l11 = nl11;
                         l12 = nl12;
                         goto cont4;
                        }
                       }
                      }
                     } else {
                      u32 v106 = (u32)At<u8>((void*)v92, 0x1C);
                      u32 t22 = (u32)(v106 & 0x6u);
                      if (t22 != 0x2u) {
                       u64 v107 = self->mUnk20;
                       if (v107 == 0) {
                        return v107;
                       } else {
                        u64 v108 = At<u64>((void*)v107, 0x0);
                        u64 v109 = At<u64>((void*)v108, 0x10);
                        Pair2 p9 = ((Pair2 (*)(u64, u64, u64))v109)(v107, v29, m45);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        if ((((u32)r9 >> 0) & 1) != 0) {
                         return r9;
                        } else {
                         u64 l24 = 0x0;
                         for (;;) {
                          u32 v110 = At<u32>(a3, 0x0);
                          u64 v111 = At<u64>(a3, 0x8);
                          u64 v112 = At<u64>(a3, 0x10);
                          u64 nl10 = (u64)v110;
                          u64 nl11 = l24;
                          u64 nl12 = v111;
                          l10 = nl10;
                          l11 = nl11;
                          l12 = nl12;
                          goto cont4;
                         }
                        }
                       }
                      } else {
                       u64 v113 = At<u64>((void*)v92, 0x20);
                       if (v113 != 0) {
                        l14 = v113;
                        goto cont6;
                       } else {
                        u64 v114 = self->mUnk20;
                        if (v114 == 0) {
                         return v114;
                        } else {
                         u64 v115 = At<u64>((void*)v114, 0x0);
                         u64 v116 = At<u64>((void*)v115, 0x10);
                         Pair2 p10 = ((Pair2 (*)(u64, u64, u64))v116)(v114, v29, m45);
                         u64 r10 = p10.x;
                         u64 y10 = p10.y;
                         if ((((u32)r10 >> 0) & 1) != 0) {
                          return r10;
                         } else {
                          u64 l25 = 0x0;
                          for (;;) {
                           u32 v117 = At<u32>(a3, 0x0);
                           u64 v118 = At<u64>(a3, 0x8);
                           u64 v119 = At<u64>(a3, 0x10);
                           u64 nl10 = (u64)v117;
                           u64 nl11 = l25;
                           u64 nl12 = v118;
                           l10 = nl10;
                           l11 = nl11;
                           l12 = nl12;
                           goto cont4;
                          }
                         }
                        }
                       }
                      }
                     }
                    }
                   } else {
                    u32 v120 = At<u32>((void*)v91, 0x18);
                    if (v120 != v50) {
                     u64 t23 = (u64)((u64)v43 & 0x1FFFFull);
                     u64 t25 = (u64)&((Elem10*)((u8*)t8))[t23];
                     u64 v121 = At<u64>((void*)t25, 0x0);
                     if (v121 == 0) {
                      u64 v122 = self->mUnk20;
                      if (v122 == 0) {
                       return v122;
                      } else {
                       u64 v123 = At<u64>((void*)v122, 0x0);
                       u64 v124 = At<u64>((void*)v123, 0x10);
                       Pair2 p11 = ((Pair2 (*)(u64, u64, u64))v124)(v122, v29, m45);
                       u64 r11 = p11.x;
                       u64 y11 = p11.y;
                       if ((((u32)r11 >> 0) & 1) != 0) {
                        return r11;
                       } else {
                        u64 l26 = 0x0;
                        for (;;) {
                         u32 v125 = At<u32>(a3, 0x0);
                         u64 v126 = At<u64>(a3, 0x8);
                         u64 v127 = At<u64>(a3, 0x10);
                         u64 nl10 = (u64)v125;
                         u64 nl11 = l26;
                         u64 nl12 = v126;
                         l10 = nl10;
                         l11 = nl11;
                         l12 = nl12;
                         goto cont4;
                        }
                       }
                      }
                     } else {
                      u32 v128 = At<u32>((void*)v121, 0x18);
                      if (v128 != v43) {
                       u64 v129 = self->mUnk20;
                       if (v129 == 0) {
                        return v129;
                       } else {
                        u64 v130 = At<u64>((void*)v129, 0x0);
                        u64 v131 = At<u64>((void*)v130, 0x10);
                        Pair2 p12 = ((Pair2 (*)(u64, u64, u64))v131)(v129, v29, m45);
                        u64 r12 = p12.x;
                        u64 y12 = p12.y;
                        if ((((u32)r12 >> 0) & 1) != 0) {
                         return r12;
                        } else {
                         u64 l27 = 0x0;
                         for (;;) {
                          u32 v132 = At<u32>(a3, 0x0);
                          u64 v133 = At<u64>(a3, 0x8);
                          u64 v134 = At<u64>(a3, 0x10);
                          u64 nl10 = (u64)v132;
                          u64 nl11 = l27;
                          u64 nl12 = v133;
                          l10 = nl10;
                          l11 = nl11;
                          l12 = nl12;
                          goto cont4;
                         }
                        }
                       }
                      } else {
                       u32 v135 = (u32)At<u8>((void*)v121, 0x1C);
                       u32 t26 = (u32)(v135 & 0x6u);
                       if (t26 != 0x2u) {
                        u64 v136 = self->mUnk20;
                        if (v136 == 0) {
                         return v136;
                        } else {
                         u64 v137 = At<u64>((void*)v136, 0x0);
                         u64 v138 = At<u64>((void*)v137, 0x10);
                         Pair2 p13 = ((Pair2 (*)(u64, u64, u64))v138)(v136, v29, m45);
                         u64 r13 = p13.x;
                         u64 y13 = p13.y;
                         if ((((u32)r13 >> 0) & 1) != 0) {
                          return r13;
                         } else {
                          u64 l28 = 0x0;
                          for (;;) {
                           u32 v139 = At<u32>(a3, 0x0);
                           u64 v140 = At<u64>(a3, 0x8);
                           u64 v141 = At<u64>(a3, 0x10);
                           u64 nl10 = (u64)v139;
                           u64 nl11 = l28;
                           u64 nl12 = v140;
                           l10 = nl10;
                           l11 = nl11;
                           l12 = nl12;
                           goto cont4;
                          }
                         }
                        }
                       } else {
                        u64 v142 = At<u64>((void*)v121, 0x20);
                        if (v142 != 0) {
                         l14 = v142;
                         goto cont6;
                        } else {
                         u64 v143 = self->mUnk20;
                         if (v143 == 0) {
                          return v143;
                         } else {
                          u64 v144 = At<u64>((void*)v143, 0x0);
                          u64 v145 = At<u64>((void*)v144, 0x10);
                          Pair2 p14 = ((Pair2 (*)(u64, u64, u64))v145)(v143, v29, m45);
                          u64 r14 = p14.x;
                          u64 y14 = p14.y;
                          if ((((u32)r14 >> 0) & 1) != 0) {
                           return r14;
                          } else {
                           u64 l29 = 0x0;
                           for (;;) {
                            u32 v146 = At<u32>(a3, 0x0);
                            u64 v147 = At<u64>(a3, 0x8);
                            u64 v148 = At<u64>(a3, 0x10);
                            u64 nl10 = (u64)v146;
                            u64 nl11 = l29;
                            u64 nl12 = v147;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            goto cont4;
                           }
                          }
                         }
                        }
                       }
                      }
                     }
                    } else {
                     u32 v149 = (u32)At<u8>((void*)v91, 0x1C);
                     u32 t27 = (u32)(v149 & 0x6u);
                     if (t27 != 0x2u) {
                      u64 t28 = (u64)((u64)v43 & 0x1FFFFull);
                      u64 t30 = (u64)&((Elem10*)((u8*)t8))[t28];
                      u64 v150 = At<u64>((void*)t30, 0x0);
                      if (v150 == 0) {
                       u64 v151 = self->mUnk20;
                       if (v151 == 0) {
                        return v151;
                       } else {
                        u64 v152 = At<u64>((void*)v151, 0x0);
                        u64 v153 = At<u64>((void*)v152, 0x10);
                        Pair2 p15 = ((Pair2 (*)(u64, u64, u64))v153)(v151, v29, m45);
                        u64 r15 = p15.x;
                        u64 y15 = p15.y;
                        if ((((u32)r15 >> 0) & 1) != 0) {
                         return r15;
                        } else {
                         u64 l30 = 0x0;
                         for (;;) {
                          u32 v154 = At<u32>(a3, 0x0);
                          u64 v155 = At<u64>(a3, 0x8);
                          u64 v156 = At<u64>(a3, 0x10);
                          u64 nl10 = (u64)v154;
                          u64 nl11 = l30;
                          u64 nl12 = v155;
                          l10 = nl10;
                          l11 = nl11;
                          l12 = nl12;
                          goto cont4;
                         }
                        }
                       }
                      } else {
                       u32 v157 = At<u32>((void*)v150, 0x18);
                       if (v157 != v43) {
                        u64 v158 = self->mUnk20;
                        if (v158 == 0) {
                         return v158;
                        } else {
                         u64 v159 = At<u64>((void*)v158, 0x0);
                         u64 v160 = At<u64>((void*)v159, 0x10);
                         Pair2 p16 = ((Pair2 (*)(u64, u64, u64))v160)(v158, v29, m45);
                         u64 r16 = p16.x;
                         u64 y16 = p16.y;
                         if ((((u32)r16 >> 0) & 1) != 0) {
                          return r16;
                         } else {
                          u64 l31 = 0x0;
                          for (;;) {
                           u32 v161 = At<u32>(a3, 0x0);
                           u64 v162 = At<u64>(a3, 0x8);
                           u64 v163 = At<u64>(a3, 0x10);
                           u64 nl10 = (u64)v161;
                           u64 nl11 = l31;
                           u64 nl12 = v162;
                           l10 = nl10;
                           l11 = nl11;
                           l12 = nl12;
                           goto cont4;
                          }
                         }
                        }
                       } else {
                        u32 v164 = (u32)At<u8>((void*)v150, 0x1C);
                        u32 t31 = (u32)(v164 & 0x6u);
                        if (t31 != 0x2u) {
                         u64 v165 = self->mUnk20;
                         if (v165 == 0) {
                          return v165;
                         } else {
                          u64 v166 = At<u64>((void*)v165, 0x0);
                          u64 v167 = At<u64>((void*)v166, 0x10);
                          Pair2 p17 = ((Pair2 (*)(u64, u64, u64))v167)(v165, v29, m45);
                          u64 r17 = p17.x;
                          u64 y17 = p17.y;
                          if ((((u32)r17 >> 0) & 1) != 0) {
                           return r17;
                          } else {
                           u64 l32 = 0x0;
                           for (;;) {
                            u32 v168 = At<u32>(a3, 0x0);
                            u64 v169 = At<u64>(a3, 0x8);
                            u64 v170 = At<u64>(a3, 0x10);
                            u64 nl10 = (u64)v168;
                            u64 nl11 = l32;
                            u64 nl12 = v169;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            goto cont4;
                           }
                          }
                         }
                        } else {
                         u64 v171 = At<u64>((void*)v150, 0x20);
                         if (v171 != 0) {
                          l14 = v171;
                          goto cont6;
                         } else {
                          u64 v172 = self->mUnk20;
                          if (v172 == 0) {
                           return v172;
                          } else {
                           u64 v173 = At<u64>((void*)v172, 0x0);
                           u64 v174 = At<u64>((void*)v173, 0x10);
                           Pair2 p18 = ((Pair2 (*)(u64, u64, u64))v174)(v172, v29, m45);
                           u64 r18 = p18.x;
                           u64 y18 = p18.y;
                           if ((((u32)r18 >> 0) & 1) != 0) {
                            return r18;
                           } else {
                            u64 l33 = 0x0;
                            for (;;) {
                             u32 v175 = At<u32>(a3, 0x0);
                             u64 v176 = At<u64>(a3, 0x8);
                             u64 v177 = At<u64>(a3, 0x10);
                             u64 nl10 = (u64)v175;
                             u64 nl11 = l33;
                             u64 nl12 = v176;
                             l10 = nl10;
                             l11 = nl11;
                             l12 = nl12;
                             goto cont4;
                            }
                           }
                          }
                         }
                        }
                       }
                      }
                     } else {
                      u64 v178 = At<u64>((void*)v91, 0x20);
                      if (v178 != 0) {
                       l16 = v178;
                       continue;
                      } else {
                       u64 t32 = (u64)((u64)v43 & 0x1FFFFull);
                       u64 t34 = (u64)&((Elem10*)((u8*)t8))[t32];
                       u64 v179 = At<u64>((void*)t34, 0x0);
                       if (v179 == 0) {
                        u64 v180 = self->mUnk20;
                        if (v180 == 0) {
                         return v180;
                        } else {
                         u64 v181 = At<u64>((void*)v180, 0x0);
                         u64 v182 = At<u64>((void*)v181, 0x10);
                         Pair2 p19 = ((Pair2 (*)(u64, u64, u64))v182)(v180, v29, m45);
                         u64 r19 = p19.x;
                         u64 y19 = p19.y;
                         if ((((u32)r19 >> 0) & 1) != 0) {
                          return r19;
                         } else {
                          u64 l34 = 0x0;
                          for (;;) {
                           u32 v183 = At<u32>(a3, 0x0);
                           u64 v184 = At<u64>(a3, 0x8);
                           u64 v185 = At<u64>(a3, 0x10);
                           u64 nl10 = (u64)v183;
                           u64 nl11 = l34;
                           u64 nl12 = v184;
                           l10 = nl10;
                           l11 = nl11;
                           l12 = nl12;
                           goto cont4;
                          }
                         }
                        }
                       } else {
                        u32 v186 = At<u32>((void*)v179, 0x18);
                        if (v186 != v43) {
                         u64 v187 = self->mUnk20;
                         if (v187 == 0) {
                          return v187;
                         } else {
                          u64 v188 = At<u64>((void*)v187, 0x0);
                          u64 v189 = At<u64>((void*)v188, 0x10);
                          Pair2 p20 = ((Pair2 (*)(u64, u64, u64))v189)(v187, v29, m45);
                          u64 r20 = p20.x;
                          u64 y20 = p20.y;
                          if ((((u32)r20 >> 0) & 1) != 0) {
                           return r20;
                          } else {
                           u64 l35 = 0x0;
                           for (;;) {
                            u32 v190 = At<u32>(a3, 0x0);
                            u64 v191 = At<u64>(a3, 0x8);
                            u64 v192 = At<u64>(a3, 0x10);
                            u64 nl10 = (u64)v190;
                            u64 nl11 = l35;
                            u64 nl12 = v191;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            goto cont4;
                           }
                          }
                         }
                        } else {
                         u32 v193 = (u32)At<u8>((void*)v179, 0x1C);
                         u32 t35 = (u32)(v193 & 0x6u);
                         if (t35 != 0x2u) {
                          u64 v194 = self->mUnk20;
                          if (v194 == 0) {
                           return v194;
                          } else {
                           u64 v195 = At<u64>((void*)v194, 0x0);
                           u64 v196 = At<u64>((void*)v195, 0x10);
                           Pair2 p21 = ((Pair2 (*)(u64, u64, u64))v196)(v194, v29, m45);
                           u64 r21 = p21.x;
                           u64 y21 = p21.y;
                           if ((((u32)r21 >> 0) & 1) != 0) {
                            return r21;
                           } else {
                            u64 l36 = 0x0;
                            for (;;) {
                             u32 v197 = At<u32>(a3, 0x0);
                             u64 v198 = At<u64>(a3, 0x8);
                             u64 v199 = At<u64>(a3, 0x10);
                             u64 nl10 = (u64)v197;
                             u64 nl11 = l36;
                             u64 nl12 = v198;
                             l10 = nl10;
                             l11 = nl11;
                             l12 = nl12;
                             goto cont4;
                            }
                           }
                          }
                         } else {
                          u64 v200 = At<u64>((void*)v179, 0x20);
                          if (v200 != 0) {
                           l14 = v200;
                           goto cont6;
                          } else {
                           u64 v201 = self->mUnk20;
                           if (v201 == 0) {
                            return v201;
                           } else {
                            u64 v202 = At<u64>((void*)v201, 0x0);
                            u64 v203 = At<u64>((void*)v202, 0x10);
                            Pair2 p22 = ((Pair2 (*)(u64, u64, u64))v203)(v201, v29, m45);
                            u64 r22 = p22.x;
                            u64 y22 = p22.y;
                            if ((((u32)r22 >> 0) & 1) != 0) {
                             return r22;
                            } else {
                             u64 l37 = 0x0;
                             for (;;) {
                              u32 v204 = At<u32>(a3, 0x0);
                              u64 v205 = At<u64>(a3, 0x8);
                              u64 v206 = At<u64>(a3, 0x10);
                              u64 nl10 = (u64)v204;
                              u64 nl11 = l37;
                              u64 nl12 = v205;
                              l10 = nl10;
                              l11 = nl11;
                              l12 = nl12;
                              goto cont4;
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
                   }
                  }
                 }
                }
               }
              }
             } else {
              u64 v207 = self->mUnk20;
              if (v207 == 0) {
               return v207;
              } else {
               u64 v208 = At<u64>((void*)v207, 0x0);
               u64 v209 = At<u64>((void*)v208, 0x10);
               Pair2 p23 = ((Pair2 (*)(u64, u64, u64))v209)(v207, v29, m45);
               u64 r23 = p23.x;
               u64 y23 = p23.y;
               if ((((u32)r23 >> 0) & 1) != 0) {
                return r23;
               } else {
                u64 l38 = 0x0;
                for (;;) {
                 u32 v210 = At<u32>(a3, 0x0);
                 u64 v211 = At<u64>(a3, 0x8);
                 u64 v212 = At<u64>(a3, 0x10);
                 u64 nl10 = (u64)v210;
                 u64 nl11 = l38;
                 u64 nl12 = v211;
                 l10 = nl10;
                 l11 = nl11;
                 l12 = nl12;
                 goto cont4;
                }
               }
              }
             }
            }
           }
          }
         }
        }
        tail13:;
        {
         u64 nl9 = m44;
         u64 nl10 = m44;
         u64 nl11 = m52;
         u64 nl12 = m46;
         l9 = nl9;
         l10 = nl10;
         l11 = nl11;
         l12 = nl12;
         continue;
        }
       }
      }
     }
    }
   } else {
    m63 = l3;
    m57 = l0;
    m58 = l1;
    m60 = l2;
    goto tail0;
   }
   tail0:;
   {
    At<void*>(a1, 0x0) = (u8*)m63 + 0x30;
    if ((u64)((u64)m63 + 0x30) != (u64)a2) {
     f32 nl0 = m57;
     u64 nl1 = m58;
     u64 nl2 = m60;
     u64 nl3 = (u64)((u64)m63 + 0x30);
     l0 = nl0;
     l1 = nl1;
     l2 = nl2;
     l3 = nl3;
     continue;
    } else {
     return m58;
    }
   }
  }
 }
 return (u64)(u64)self;
}
