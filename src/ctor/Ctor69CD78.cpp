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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
u64 Fn_71001CBC40(void*, u64) __asm__("Fn_71001CBC40");
u64 Fn_71005E21C4(void*) __asm__("Fn_71005E21C4");
u64 Fn_710069D5EC(u64, void*, u64) __asm__("Fn_710069D5EC");
u64 Fn_710069D7D0(u64, u64) __asm__("Fn_710069D7D0");
u64 Fn_Get69D444(u64, void*, u64) __asm__("_Z9Get69D444P9Obj69D444PhS1_mmmmmffffffff");
void Fn_Init69D694(void*, u64, u64) __asm__("_Z10Init69D694P9Obj69D694mmmmmmmffffffff");
u64 Fn_KeyFlagSet1CD6D4_Overlaps(void*, void*) __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");

struct Obj69CD78 {
 u8 mPad0[0xE8];
 u32 mUnkE8;  // 0xE8
 u8 mPadEC[0x4];
 u64 mUnkF0;  // 0xF0
};

void Init69CD78(Obj69CD78* self, u8* a1, f32 f0);

// 0x710069CD78
void Init69CD78(Obj69CD78* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0x90];
 u64 v0 = (u64)(s32)self->mUnkE8;
 u64 v1 = self->mUnkF0;
 u64 m186;
 u64 m187;
 u64 m185;
 if ((u32)v0 == 0) {
  m186 = v1;
  m187 = v0;
  m185 = v1;
 } else {
  u64 t0 = (u64)(v1 + (v0 << 4));
  u64 l2 = 0x3F800000;
  u64 l3 = v1;
  u64 l4 = (u64)((u64)a1 + 0x570160);
  for (;;) {
   u64 v2 = At<u64>((void*)l3, 0x0);
   f32 v3 = At<f32>((void*)v2, 0x288);
   f32 v4 = At<f32>((void*)v2, 0x290);
   f32 t1 = v3 - f0;
   f32 t2 = v4 + f0;
   At<f32>((void*)v2, 0x290) = t2;
   At<f32>((void*)v2, 0x288) = t1;
   u64 m161;
   u64 m162;
   if (t1 <= 0.0f) {
    u64 v5 = At<u64>((void*)v2, 0x0);
    At<u32>((void*)v2, 0x288) = (u32)l2;
    At<u64>(frame, 0x28) = l4;
    u64 v6 = At<u64>((void*)v5, 0x30);
    u32 v7 = (u32)At<u8>((void*)v6, 0x280);
    u64 m4;
    u64 m5;
    u64 m2;
    u64 m3;
    u64 m14;
    f32 m0;
    f32 m1;
    f32 m6;
    f32 m11;
    u64 m8;
    u64 m13;
    u64 m19;
    u64 m27;
    u64 m32;
    u64 m38;
    u64 m36;
    u64 m46;
    u64 m47;
    u64 m43;
    u64 m58;
    u64 m45;
    u64 m51;
    u64 m57;
    u64 m61;
    u64 m63;
    u64 m76;
    u64 m75;
    u64 m82;
    u64 m94;
    u64 m89;
    u64 m90;
    u64 m93;
    u64 m114;
    u64 m117;
    u64 m128;
    u32 m145;
    u32 m150;
    u64 m151;
    u64 m152;
    u64 m156;
    u64 m158;
    u64 m159;
    if (v7 == 0) {
     m0 = t1;
     goto tail0;
    } else {
     f32 v8 = At<f32>((void*)v6, 0x27C);
     if (t2 >= v8) {
      At<u8>((void*)v2, 0x294) = 0x0;
      m151 = v5;
      m152 = l2;
      goto tail25;
     } else {
      m0 = v8;
      goto tail0;
     }
    }
    tail0:;
    {
     u64 v9 = At<u64>(a1, 0x6F0268);
     At<u64>(frame, 0x18) = v5;
     u64 v10 = At<u64>((void*)v9, 0x20);
     if (v10 == 0) {
      goto tail5;
     } else {
      u32 v11 = (u32)At<u8>((void*)v10, 0x1C);
      u32 t3 = (u32)(v11 & 0xF8u);
      if (t3 != 0xD8u) {
       goto tail5;
      } else {
       u32 v12 = At<u32>((void*)v6, 0x278);
       if (v12 != 0) {
        if (v12 != 0x1u) {
         goto tail5;
        } else {
         u64 v13 = At<u64>(frame, 0x18);
         u32 v14 = At<u32>((void*)v10, 0x18);
         u32 v15 = At<u32>((void*)v13, 0xFC);
         if (v14 == v15) {
          m19 = v10;
          goto tail4;
         } else {
          goto tail5;
         }
        }
       } else {
        u64 v16 = At<u64>((void*)v10, 0xF0);
        u64 v17 = (u64)(s32)At<u32>((void*)v10, 0xE8);
        if ((u32)v17 == 0) {
         m4 = v16;
         m5 = v17;
         m2 = v16;
         m3 = v10;
         m1 = m0;
         goto tail1;
        } else {
         u64 t4 = (u64)(v17 << 2);
         u8* l5 = (u8*)(v16);
         u8* e6 = (u8*)((u64)(l5 + (t4)));
         for (;;) {
          u32 v18 = At<u32>(l5, 0x0);
          if (v18 == 0x9E20D0AFu) {
           m4 = v16;
           m5 = v17;
           m2 = (u64)l5;
           m3 = v10;
           m1 = m0;
           goto tail1;
          } else {
           if (l5 + 0x4 != e6) {
            u8* nl5 = l5 + 0x4;
            l5 = nl5;
            continue;
           } else {
            m6 = m0;
            m8 = v10;
            goto tail2;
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
     u64 t6 = (u64)&((f32*)(m4))[m5];
     if (m2 == t6) {
      m6 = m1;
      m8 = m3;
      goto tail2;
     }
     u64 v19 = At<u64>((void*)m3, 0xB0);
     u64 t7 = (u64)(m2 - m4);
     u64 t8 = (u64)(v19 + t7);
     m14 = t8;
     m11 = m1;
     m13 = m3;
     goto tail3;
    }
    tail2:;
    {
     m14 = (u64)(u64)G_71013CE3C0;
     m11 = m6;
     m13 = m8;
     goto tail3;
    }
    tail3:;
    {
     u32 v20 = At<u32>((void*)m14, 0x0);
     if ((u32)(v20 + 0x1u) == 0) {
      goto tail5;
     } else {
      u64 v21 = At<u64>(frame, 0x28);
      u64 t9 = (u64)((u64)v20 & 0x1FFFFull);
      u64 t11 = (u64)&((Elem10*)((u8*)v21))[t9];
      u64 v22 = At<u64>((void*)t11, 0x0);
      if (v22 == 0) {
       goto tail5;
      } else {
       u32 v23 = At<u32>((void*)v22, 0x18);
       if (v23 != v20) {
        goto tail5;
       } else {
        u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
        u32 t12 = (u32)(v24 & 0x6u);
        if (t12 != 0x2u) {
         goto tail5;
        } else {
         u64 v25 = At<u64>((void*)v22, 0x0);
         u64 v26 = At<u64>((void*)v25, 0x10);
         u64 r0 = ((u64 (*)(u64, f32, f32))v26)(v22, t2, m11);
         if ((u32)r0 != 0x9E20D0AFu) {
          goto tail5;
         } else {
          u64 v27 = At<u64>((void*)v22, 0x0);
          u64 v28 = At<u64>((void*)v27, 0x10);
          u64 r1 = ((u64 (*)(u64))v28)(v22);
          if ((u32)r1 != 0x9E20D0AFu) {
           goto tail5;
          } else {
           u64 v29 = At<u64>(frame, 0x18);
           u64 v30 = At<u64>((void*)v29, 0x30);
           u64 r2 = Fn_KeyFlagSet1CD6D4_Overlaps((u8*)v22 + 0xF8, (u8*)v30 + 0x110);
           if ((((u32)r2 >> 0) & 1) == 0) {
            goto tail5;
           } else {
            m19 = m13;
            goto tail4;
           }
          }
         }
        }
       }
      }
     }
    }
    tail4:;
    {
     u64 r3 = Fn_71001CBC40(a1, m19);
     if ((((u32)r3 >> 0) & 1) == 0) {
      goto tail5;
     } else {
      At<u8>((void*)v2, 0x294) = 0x1;
      m156 = 0x3F800000;
      goto tail26;
     }
    }
    tail5:;
    {
     u64 v31 = At<u64>(a1, 0x6F0260);
     u64 v32 = At<u64>((void*)v31, 0x30);
     u64 v33 = At<u64>((void*)v31, 0x38);
     if (v32 == v33) {
      m27 = v31;
      goto tail6;
     } else {
      u32 v34 = At<u32>((void*)v2, 0x8);
      u64 l7 = v32;
      for (;;) {
       u64 v35 = At<u64>((void*)l7, 0x10);
       u32 v36 = At<u32>((void*)v35, 0xC);
       if (v36 == v34) {
        m38 = l7;
        m36 = v35;
        goto tail8;
       } else {
        u64 v37 = At<u64>((void*)l7, 0x8);
        if (v37 != v33) {
         l7 = v37;
         continue;
        } else {
         m27 = v31;
         goto tail6;
        }
       }
      }
     }
    }
    tail6:;
    {
     u64 v38 = At<u64>((void*)m27, 0x570);
     u64 v39 = At<u64>((void*)m27, 0x568);
     if (v39 == v38) {
      m32 = m27;
      goto tail7;
     } else {
      u32 v40 = At<u32>((void*)v2, 0x8);
      u64 l8 = v39;
      for (;;) {
       u64 v41 = At<u64>((void*)l8, 0x10);
       u32 v42 = At<u32>((void*)v41, 0xC);
       if (v42 == v40) {
        m38 = l8;
        m36 = v41;
        goto tail8;
       } else {
        u64 v43 = At<u64>((void*)l8, 0x8);
        if (v43 != v38) {
         l8 = v43;
         continue;
        } else {
         m32 = m27;
         goto tail7;
        }
       }
      }
     }
    }
    tail7:;
    {
     u64 v44 = At<u64>((void*)m32, 0xAA8);
     u64 v45 = At<u64>((void*)m32, 0xAA0);
     if (v45 == v44) {
      goto tail22;
     } else {
      u32 v46 = At<u32>((void*)v2, 0x8);
      u64 l9 = v45;
      for (;;) {
       u64 v47 = At<u64>((void*)l9, 0x10);
       u32 v48 = At<u32>((void*)v47, 0xC);
       if (v48 == v46) {
        m38 = l9;
        m36 = v47;
        goto tail8;
       } else {
        u64 v49 = At<u64>((void*)l9, 0x8);
        if (v49 != v44) {
         l9 = v49;
         continue;
        } else {
         goto tail22;
        }
       }
      }
     }
    }
    tail8:;
    {
     u64 v50 = At<u64>((void*)m38, 0x18);
     __atomic_add_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v51 = At<u64>((void*)m36, 0x88);
     At<u64>(frame, 0x0) = v50;
     u64 v52 = At<u64>((void*)v51, 0x38);
     u64 v53 = At<u64>((void*)v52, 0x60);
     if (v53 == 0) {
      m76 = v52;
      m75 = m36;
      goto tail14;
     } else {
      u64 v54 = At<u64>((void*)v53, 0x10);
      if (v54 != 0) {
       u64 l12 = v54;
       for (;;) {
        u64 v55 = At<u64>((void*)l12, 0x20);
        At<u64>(frame, 0x8) = l12;
        At<u64>(frame, 0x18) = v55;
        u32 v56 = (u32)At<u8>((void*)v55, 0x1C);
        u32 t17 = (u32)(v56 & 0xF8u);
        if (t17 != 0xD8u) {
         m63 = m36;
         goto tail13;
        } else {
         u64 v57 = At<u64>((void*)v2, 0x0);
         u64 v58 = At<u64>((void*)v57, 0x30);
         u32 v59 = At<u32>((void*)v58, 0x278);
         if (v59 != 0) {
          if (v59 != 0x1u) {
           m63 = m36;
           goto tail13;
          } else {
           u64 v60 = At<u64>(frame, 0x18);
           u32 v61 = At<u32>((void*)v57, 0xFC);
           u32 v62 = At<u32>((void*)v60, 0x18);
           if (v62 != v61) {
            m63 = m36;
            goto tail13;
           } else {
            m61 = m36;
            goto tail12;
           }
          }
         } else {
          At<u64>(frame, 0x10) = v57;
          u64 v63 = At<u64>(frame, 0x18);
          u64 v64 = At<u64>((void*)v63, 0xF0);
          u64 v65 = (u64)(s32)At<u32>((void*)v63, 0xE8);
          if ((u32)v65 == 0) {
           m46 = v64;
           m47 = v65;
           m43 = v64;
           m45 = m36;
           goto tail9;
          } else {
           u64 t18 = (u64)(v65 << 2);
           u8* l13 = (u8*)(v64);
           u8* e14 = (u8*)((u64)(l13 + (t18)));
           for (;;) {
            u32 v66 = At<u32>(l13, 0x0);
            if (v66 == 0x9E20D0AFu) {
             m46 = v64;
             m47 = v65;
             m43 = (u64)l13;
             m45 = m36;
             goto tail9;
            } else {
             if (l13 + 0x4 != e14) {
              u8* nl13 = l13 + 0x4;
              l13 = nl13;
              continue;
             } else {
              m51 = m36;
              goto tail10;
             }
            }
           }
          }
         }
        }
       }
      } else {
       m76 = v52;
       m75 = m36;
       goto tail14;
      }
     }
    }
    tail9:;
    {
     u64 t20 = (u64)(m46 + (m47 << 2));
     if (m43 == t20) {
      m51 = m45;
      goto tail10;
     }
     u64 v67 = At<u64>(frame, 0x18);
     u64 t21 = (u64)(m43 - m46);
     u64 v68 = At<u64>((void*)v67, 0xB0);
     u64 t22 = (u64)(v68 + t21);
     m58 = t22;
     m57 = m45;
     goto tail11;
    }
    tail10:;
    {
     m58 = (u64)(u64)G_71013CE3C0;
     m57 = m51;
     goto tail11;
    }
    tail11:;
    {
     u32 v69 = At<u32>((void*)m58, 0x0);
     if ((u32)(v69 + 0x1u) == 0) {
      m63 = m57;
      goto tail13;
     } else {
      u64 v70 = At<u64>(frame, 0x28);
      u64 t23 = (u64)((u64)v69 & 0x1FFFFull);
      u64 t25 = (u64)&((Elem10*)((u8*)v70))[t23];
      u64 v71 = At<u64>((void*)t25, 0x0);
      if (v71 == 0) {
       m63 = m57;
       goto tail13;
      } else {
       u32 v72 = At<u32>((void*)v71, 0x18);
       if (v72 != v69) {
        m63 = m57;
        goto tail13;
       } else {
        u32 v73 = (u32)At<u8>((void*)v71, 0x1C);
        u32 t26 = (u32)(v73 & 0x6u);
        if (t26 != 0x2u) {
         m63 = m57;
         goto tail13;
        } else {
         u64 v74 = At<u64>((void*)v71, 0x0);
         u64 v75 = At<u64>((void*)v74, 0x10);
         u64 r4 = ((u64 (*)(u64, f32, f32))v75)(v71, JUNK_S(0), JUNK_S(1));
         if ((u32)r4 != 0x9E20D0AFu) {
          m63 = m57;
          goto tail13;
         } else {
          u64 v76 = At<u64>((void*)v71, 0x0);
          u64 v77 = At<u64>((void*)v76, 0x10);
          u64 r5 = ((u64 (*)(u64))v77)(v71);
          if ((u32)r5 != 0x9E20D0AFu) {
           m63 = m57;
           goto tail13;
          } else {
           u64 v78 = At<u64>(frame, 0x10);
           u64 v79 = At<u64>((void*)v78, 0x30);
           u64 r6 = Fn_KeyFlagSet1CD6D4_Overlaps((u8*)v71 + 0xF8, (u8*)v79 + 0x110);
           if ((((u32)r6 >> 0) & 1) != 0) {
            m61 = m57;
            goto tail12;
           } else {
            m63 = m57;
            goto tail13;
           }
          }
         }
        }
       }
      }
     }
    }
    tail12:;
    {
     u64 v80 = At<u64>(frame, 0x18);
     u64 r7 = Fn_71001CBC40(a1, v80);
     if ((((u32)r7 >> 0) & 1) == 0) {
      m63 = m61;
      goto tail13;
     } else {
      goto tail21;
     }
    }
    tail13:;
    {
     u64 v81 = At<u64>(frame, 0x8);
     u64 v82 = At<u64>((void*)v81, 0x40);
     if (v82 != 0) {
      u64 l16 = v82;
      for (;;) {
       u64 v83 = At<u64>((void*)l16, 0x20);
       At<u64>(frame, 0x8) = l16;
       At<u64>(frame, 0x18) = v83;
       u32 v84 = (u32)At<u8>((void*)v83, 0x1C);
       u32 t27 = (u32)(v84 & 0xF8u);
       if (t27 != 0xD8u) {
        goto tail61;
       } else {
        u64 v85 = At<u64>((void*)v2, 0x0);
        u64 v86 = At<u64>((void*)v85, 0x30);
        u32 v87 = At<u32>((void*)v86, 0x278);
        if (v87 != 0) {
         if (v87 != 0x1u) {
          goto tail61;
         } else {
          u64 v88 = At<u64>(frame, 0x18);
          u32 v89 = At<u32>((void*)v85, 0xFC);
          u32 v90 = At<u32>((void*)v88, 0x18);
          if (v90 != v89) {
           goto tail61;
          } else {
           goto tail62;
          }
         }
        } else {
         At<u64>(frame, 0x10) = v85;
         u64 v91 = At<u64>(frame, 0x18);
         u64 v92 = At<u64>((void*)v91, 0xF0);
         u64 v93 = (u64)(s32)At<u32>((void*)v91, 0xE8);
         u64 m64;
         u64 m68;
         if ((u32)v93 == 0) {
          m64 = v92;
          goto tail65;
         } else {
          u64 t28 = (u64)(v93 << 2);
          u64 l17 = v92;
          u64 l18 = t28;
          for (;;) {
           u32 v94 = At<u32>((void*)l17, 0x0);
           if (v94 == 0x9E20D0AFu) {
            m64 = l17;
            goto tail65;
           } else {
            u64 t29 = (u64)(l18 - 0x4ull);
            if (l18 != 0x4ull) {
             u64 nl17 = (u64)((u64)l17 + 0x4);
             u64 nl18 = t29;
             l17 = nl17;
             l18 = nl18;
             continue;
            } else {
             goto tail66;
            }
           }
          }
         }
         tail65:;
         {
          u64 t30 = (u64)(v92 + (v93 << 2));
          if (m64 == t30) {
           goto tail66;
          }
          u64 v95 = At<u64>(frame, 0x18);
          u64 t31 = (u64)(m64 - v92);
          u64 v96 = At<u64>((void*)v95, 0xB0);
          u64 t32 = (u64)(v96 + t31);
          m68 = t32;
          goto tail67;
         }
         tail66:;
         {
          m68 = (u64)(u64)G_71013CE3C0;
          goto tail67;
         }
         tail67:;
         u32 v97 = At<u32>((void*)m68, 0x0);
         if ((u32)(v97 + 0x1u) == 0) {
          goto tail61;
         } else {
          u64 v98 = At<u64>(frame, 0x28);
          u64 t33 = (u64)((u64)v97 & 0x1FFFFull);
          u64 t35 = (u64)&((Elem10*)((u8*)v98))[t33];
          u64 v99 = At<u64>((void*)t35, 0x0);
          if (v99 == 0) {
           goto tail61;
          } else {
           u32 v100 = At<u32>((void*)v99, 0x18);
           if (v100 != v97) {
            goto tail61;
           } else {
            u32 v101 = (u32)At<u8>((void*)v99, 0x1C);
            u32 t36 = (u32)(v101 & 0x6u);
            if (t36 != 0x2u) {
             goto tail61;
            } else {
             u64 v102 = At<u64>((void*)v99, 0x0);
             u64 v103 = At<u64>((void*)v102, 0x10);
             u64 r8 = ((u64 (*)(u64, f32, f32))v103)(v99, JUNK_S(0), JUNK_S(1));
             if ((u32)r8 != 0x9E20D0AFu) {
              goto tail61;
             } else {
              u64 v104 = At<u64>((void*)v99, 0x0);
              u64 v105 = At<u64>((void*)v104, 0x10);
              u64 r9 = ((u64 (*)(u64))v105)(v99);
              if ((u32)r9 != 0x9E20D0AFu) {
               goto tail61;
              } else {
               u64 v106 = At<u64>(frame, 0x10);
               u64 v107 = At<u64>((void*)v106, 0x30);
               u64 r10 = Fn_KeyFlagSet1CD6D4_Overlaps((u8*)v99 + 0xF8, (u8*)v107 + 0x110);
               if ((((u32)r10 >> 0) & 1) != 0) {
                goto tail62;
               } else {
                goto tail61;
               }
              }
             }
            }
           }
          }
         }
        }
        tail62:;
        {
         u64 v108 = At<u64>(frame, 0x18);
         u64 r11 = Fn_71001CBC40(a1, v108);
         if ((((u32)r11 >> 0) & 1) == 0) {
          goto tail61;
         } else {
          goto tail21;
         }
        }
       }
       tail61:;
       {
        u64 v109 = At<u64>(frame, 0x8);
        u64 v110 = At<u64>((void*)v109, 0x40);
        if (v110 != 0) {
         u64 nl16 = v110;
         l16 = nl16;
         continue;
        } else {
         goto tail60;
        }
       }
      }
     } else {
      goto tail60;
     }
     tail60:;
     {
      u64 v111 = At<u64>((void*)m63, 0x88);
      u64 v112 = At<u64>((void*)v111, 0x38);
      m76 = v112;
      m75 = m63;
      goto tail14;
     }
    }
    tail14:;
    {
     u64 v113 = At<u64>((void*)m76, 0x70);
     u64 r12 = Fn_Get69D444(v2, a1, v113);
     if ((((u32)r12 >> 0) & 1) != 0) {
      goto tail21;
     } else {
      u64 v114 = At<u64>((void*)m75, 0x78);
      u64 m78;
      if (v114 == 0) {
       u64 t37 = (u64)(m75 + 0x3CD0ull);
       m78 = t37;
      } else {
       m78 = (u64)((u64)v114 + 0xC8);
      }
      m82 = m78;
      goto tail15;
     }
    }
    tail15:;
    {
     u64 v115 = At<u64>(a1, 0x6F0260);
     u64 v116 = At<u64>((void*)v115, 0x30);
     u64 v117 = At<u64>((void*)v115, 0x38);
     if (v116 == v117) {
      goto tail17;
     }
     u64 v118 = At<u64>((void*)m82, 0x0);
     u64 m83;
     u64 m86;
     u64 l19 = v116;
     for (;;) {
      u64 v119 = At<u64>((void*)l19, 0x10);
      u64 v120 = At<u64>((void*)v119, 0x10);
      if (v120 == v118) {
       u64 v121 = At<u64>((void*)v119, 0x18);
       u64 v122 = At<u64>((void*)m82, 0x8);
       if (v121 != v122) {
        m94 = l19;
        m89 = v117;
        m90 = v118;
        m93 = m82;
        goto tail16;
       } else {
        u64 v123 = At<u64>((void*)l19, 0x18);
        m83 = v123;
        m86 = v119;
        break;
       }
      } else {
       m94 = l19;
       m89 = v117;
       m90 = v118;
       m93 = m82;
       goto tail16;
      }
     }
     m114 = m83;
     m117 = m86;
     goto tail18;
    }
    tail16:;
    {
     u64 v124 = At<u64>((void*)m94, 0x8);
     u64 m103;
     u64 m106;
     if (!(v124 != m89)) {
      goto tail75;
     }
     {
      u64 m96;
      u64 m99;
      u64 l20 = v124;
      for (;;) {
       u64 v125 = At<u64>((void*)l20, 0x10);
       u64 v126 = At<u64>((void*)v125, 0x10);
       if (v126 == m90) {
        u64 v127 = At<u64>((void*)v125, 0x18);
        u64 v128 = At<u64>((void*)m93, 0x8);
        if (v127 != v128) {
         goto tail76;
        } else {
         u64 v129 = At<u64>((void*)l20, 0x18);
         m96 = v129;
         m99 = v125;
         break;
        }
       } else {
        goto tail76;
       }
       tail76:;
       {
        u64 v130 = At<u64>((void*)l20, 0x8);
        if (v130 != m89) {
         l20 = v130;
         continue;
        } else {
         goto tail75;
        }
       }
      }
      m103 = m96;
      m106 = m99;
      goto tail78;
     }
     tail75:;
     {
      goto tail17;
     }
     tail78:;
     m114 = m103;
     m117 = m106;
     goto tail18;
    }
    tail17:;
    {
     u64 v131 = At<u64>(G_7101822E08, 0);
     m114 = v131;
     m117 = 0x0;
     goto tail18;
    }
    tail18:;
    {
     __atomic_add_fetch((u32*)((u8*)m114 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u32 m123;
     u32 t43 = __atomic_sub_fetch((u32*)((u8*)m114 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m123 = t43;
     if ((s32)m123 <= (s32)0x0u) {
      u64 v132 = At<u64>((void*)m114, 0x0);
      u64 v133 = At<u64>((void*)v132, 0x8);
      ((void (*)(u64))v133)(m114);
     }
     m128 = m117;
     goto tail19;
    }
    tail19:;
    {
     if (m128 == 0) {
      goto tail20;
     }
     u64 v134 = At<u64>((void*)m128, 0x88);
     u64 v135 = At<u64>((void*)v134, 0x38);
     u64 v136 = At<u64>((void*)v135, 0x70);
     u64 r14 = Fn_Get69D444(v2, a1, v136);
     if ((((u32)r14 >> 0) & 1) == 0) {
      goto tail20;
     }
     m145 = 0x1;
     goto tail23;
    }
    tail20:;
    {
     m145 = 0x0;
     goto tail23;
    }
    tail21:;
    {
     m145 = 0x1;
     goto tail23;
    }
    tail22:;
    {
     for (;;) {
      u64 v137 = At<u64>(G_7101822E08, 0);
      u32 t46 = __atomic_load_n((u32*)((u8*)v137 + 0x8), __ATOMIC_ACQUIRE);
      u32 t47 = (u32)(t46 + 0x1u);
      u32 t48 = t46;
      u32 t49 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v137 + 0x8), &t48, t47, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      At<u64>(frame, 0x0) = v137;
      if (t49 != 0) {
       continue;
      } else {
       break;
      }
     }
     m145 = 0x0;
     goto tail23;
    }
    tail23:;
    {
     u64 v138 = At<u64>(frame, 0x0);
     u32 m147;
     u32 t51 = __atomic_sub_fetch((u32*)((u8*)v138 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m147 = t51;
     if ((s32)m147 <= (s32)0x0u) {
      u64 v139 = At<u64>((void*)v138, 0x0);
      u64 v140 = At<u64>((void*)v139, 0x8);
      ((u64 (*)(u64, f32, f32))v140)(v138, JUNK_S(0), JUNK_S(1));
     }
     m150 = m145;
     goto tail24;
    }
    tail24:;
    {
     u64 v141 = At<u64>(frame, 0x28);
     At<u8>((void*)v2, 0x294) = (u8)m150;
     if (!(((m150 >> 0) & 1) != 0)) {
      u64 v142 = At<u64>((void*)v2, 0x0);
      m151 = v142;
      m152 = 0x3F800000;
      goto tail25;
     }
     m158 = 0x3F800000;
     m159 = v141;
     goto tail28;
    }
    tail25:;
    {
     u32 v143 = At<u32>((void*)v2, 0x8);
     Fn_710069D5EC(m151, a1, (u64)v143);
     m156 = m152;
     goto tail26;
    }
    tail26:;
    {
     u64 v144 = At<u64>(frame, 0x28);
     m158 = m156;
     m159 = v144;
     goto tail28;
    }
    tail28:;
    m161 = m158;
    m162 = m159;
   } else {
    m161 = l2;
    m162 = l4;
   }
   if ((u64)((u64)l3 + 0x10) != t0) {
    u64 nl2 = m161;
    u64 nl3 = (u64)((u64)l3 + 0x10);
    u64 nl4 = m162;
    l2 = nl2;
    l3 = nl3;
    l4 = nl4;
    continue;
   } else {
    break;
   }
  }
  u64 v145 = self->mUnkF0;
  u32 v146 = self->mUnkE8;
  u64 t54 = (u64)(v145 + ((u64)(s32)v146 << 4));
  u64 m182;
  u32 m183;
  u64 m179;
  if (v146 == 0) {
   m182 = v145;
   m183 = v146;
   m179 = t54;
  } else {
   u64 t55 = (u64)(s32)v146;
   u64 t56 = (u64)(t55 << 4);
   u64 m176;
   u32 m177;
   u64 m173;
   u64 l21 = 0x0;
   for (;;) {
    u64 t57 = (u64)((u8*)v145) + l21;
    u64 v147 = At<u64>((void*)t57, 0x0);
    u32 v148 = (u32)At<u8>((void*)v147, 0x294);
    if (v148 == 0) {
     u64 t58 = (u64)(t56 - l21);
     if (t56 == l21) {
      m176 = v145;
      m177 = v146;
      m173 = t54;
      break;
     } else {
      u64 t59 = (u64)(t56 - 0x10ull);
      u64 t60 = (u64)(v145 + l21);
      if (t59 == l21) {
       m176 = v145;
       m177 = v146;
       m173 = t60;
       break;
      } else {
       u64 t61 = (u64)(t58 - 0x10ull);
       u64 t62 = (u64)(t60 + 0x10ull);
       u64 m170;
       u64 l23 = t60;
       u8* l24 = (u8*)(t62);
       u8* e25 = (u8*)((u64)(l24 + (t61)));
       for (;;) {
        u64 v149 = At<u64>(l24, 0x0);
        u32 v150 = (u32)At<u8>((void*)v149, 0x294);
        u64 m168;
        if (v150 == 0) {
         m168 = l23;
        } else {
         Fn_710069D7D0(l23, (u64)l24);
         m168 = (u64)((u64)l23 + 0x10);
        }
        u8* nl24 = l24 + 0x10;
        if (nl24 != e25) {
         u64 nl23 = m168;
         l23 = nl23;
         l24 = nl24;
         continue;
        } else {
         m170 = m168;
         break;
        }
       }
       u64 v151 = self->mUnkF0;
       u32 v152 = self->mUnkE8;
       m176 = v151;
       m177 = v152;
       m173 = m170;
       break;
      }
     }
    } else {
     if (t56 != (u64)((u64)l21 + 0x10)) {
      l21 = (u64)((u64)l21 + 0x10);
      continue;
     } else {
      m176 = v145;
      m177 = v146;
      m173 = t54;
      break;
     }
    }
   }
   m182 = m176;
   m183 = m177;
   m179 = m173;
  }
  m186 = m182;
  m187 = (u64)m183;
  m185 = m179;
 }
 u64 t64 = (u64)(m186 + ((u64)(s32)(u32)m187 << 4));
 if (m185 != t64) {
  Fn_Init69D694((u8*)self + 0xE8, m185, t64);
  Fn_71005E21C4(self);
  return;
 } else {
  return;
 }
}
