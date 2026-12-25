// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
 u64 x, y;
};

struct Floats2f {
 f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern const f32 G_71013BEA00 __asm__("g_71013BEA00");
extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BECBC __asm__("g_71013BECBC");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats2f Fn_71002526BC(u64, void*) __asm__("Fn_71002526BC");
Pair2 Fn_7100293274(u64, void*, f32, f32) __asm__("Fn_7100293274");
Pair2 Fn_71004EA490(u64, void*, u64) __asm__("Fn_71004EA490");
Pair2 Fn_Init292F78(void*, void*) __asm__("_Z10Init292F78P9Obj292F78Ph");
Pair2 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct Obj2923C8 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x3C];
 u32 mUnk64;  // 0x64
 u8 mPad68[0x8];
 u32 mUnk70;  // 0x70
 u8 mPad74[0x10];
 u32 mUnk84;  // 0x84
 u32 mUnk88;  // 0x88
 u8 mPad8C[0x18];
 f32 mUnkA4;  // 0xA4
 f32 mUnkA8;  // 0xA8
 u8 mPadAC[0x4];
 f32 mUnkB0;  // 0xB0
 f32 mUnkB4;  // 0xB4
 f32 mUnkB8;  // 0xB8
};

void Init2923C8(Obj2923C8* self, u8* a1, f32 f0);

// 0x71002923C8
void Init2923C8(Obj2923C8* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0xC0];
 Pair2 p0 = Fn_Init292F78(self, a1);
 u64 r0 = p0.x;
 u64 y0 = p0.y;
 u64 v0 = self->mUnk20;
 u64 v1 = At<u64>((void*)v0, 0xF0);
 u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
 u64 m2;
 u64 m7;
 if ((u32)v2 == 0) {
  m2 = v1;
  goto tail0;
 }
 {
  u64 t0 = (u64)(v2 << 2);
  u64 l0 = v1;
  u64 l1 = t0;
  for (;;) {
   u32 v3 = At<u32>((void*)l0, 0x0);
   if (v3 == 0xE7D5ED8Bu) {
    m2 = l0;
    goto tail0;
   } else {
    u64 t1 = (u64)(l1 - 0x4ull);
    if (l1 != 0x4ull) {
     u64 nl0 = (u64)((u64)l0 + 0x4);
     u64 nl1 = t1;
     l0 = nl0;
     l1 = nl1;
     continue;
    } else {
     break;
    }
   }
  }
  m7 = (u64)(u64)G_71013CE3C0;
  goto tail1;
 }
 tail0:;
 {
  u64 t2 = (u64)&((f32*)(v1))[v2];
  u64 m3;
  if (m2 == t2) {
   m3 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v4 = At<u64>((void*)v0, 0xB0);
   u64 t3 = (u64)(m2 - v1);
   u64 t4 = (u64)(v4 + t3);
   m3 = t4;
  }
  m7 = m3;
 }
 tail1:;
 u32 v5 = At<u32>((void*)m7, 0x0);
 void* m114;
 u64 m113;
 if ((u32)(v5 + 0x1u) == 0) {
  m114 = a1;
  m113 = y0;
 } else {
  u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
  u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
  u64 v6 = At<u64>((void*)t7, 0x0);
  u64 m109;
  if (v6 == 0) {
   m109 = y0;
  } else {
   u32 v7 = At<u32>((void*)v6, 0x18);
   u64 m105;
   if (v7 != v5) {
    m105 = y0;
   } else {
    u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
    u32 t8 = (u32)(v8 & 0x6u);
    u64 m101;
    if (t8 != 0x2u) {
     m101 = y0;
    } else {
     u64 v9 = At<u64>((void*)v6, 0x0);
     u64 v10 = At<u64>((void*)v9, 0x10);
     Pair2 p1 = ((Pair2 (*)(u64))v10)(v6);
     u64 r1 = p1.x;
     u64 y1 = p1.y;
     u64 m97;
     if ((u32)r1 != 0xE7D5ED8Bu) {
      m97 = y1;
     } else {
      u64 v11 = self->mUnk20;
      u64 v12 = At<u64>((void*)v11, 0xF0);
      u64 v13 = (u64)(s32)At<u32>((void*)v11, 0xE8);
      u64 m13;
      u64 m18;
      if ((u32)v13 == 0) {
       m13 = v12;
       goto tail2;
      }
      {
       u64 t9 = (u64)(v13 << 2);
       u64 l2 = v12;
       u64 l3 = t9;
       for (;;) {
        u32 v14 = At<u32>((void*)l2, 0x0);
        if (v14 == 0xA6893ABu) {
         m13 = l2;
         goto tail2;
        } else {
         u64 t10 = (u64)(l3 - 0x4ull);
         if (l3 != 0x4ull) {
          u64 nl2 = (u64)((u64)l2 + 0x4);
          u64 nl3 = t10;
          l2 = nl2;
          l3 = nl3;
          continue;
         } else {
          break;
         }
        }
       }
       m18 = (u64)(u64)G_71013CE3C0;
       goto tail3;
      }
      tail2:;
      {
       u64 t11 = (u64)&((f32*)(v12))[v13];
       u64 m14;
       if ((u8*)m13 == (u8*)t11) {
        m14 = (u64)(u64)G_71013CE3C0;
       } else {
        u64 v15 = At<u64>((void*)v11, 0xB0);
        u64 t12 = (u64)(m13 - v12);
        u64 t13 = (u64)(v15 + t12);
        m14 = t13;
       }
       m18 = m14;
      }
      tail3:;
      u32 v16 = At<u32>((void*)m18, 0x0);
      f32 m42;
      u64 m46;
      u64 m47;
      if ((u32)(v16 + 0x1u) == 0) {
       m42 = 0.0f;
       m46 = r1;
       m47 = y1;
      } else {
       u64 t14 = (u64)((u64)v16 & 0x1FFFFull);
       u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
       u64 v17 = At<u64>((void*)t16, 0x0);
       f32 m36;
       u64 m40;
       u64 m41;
       if (v17 == 0) {
        m36 = 0.0f;
        m40 = r1;
        m41 = y1;
       } else {
        u32 v18 = At<u32>((void*)v17, 0x18);
        f32 m30;
        u64 m34;
        u64 m35;
        if (v18 != v16) {
         m30 = 0.0f;
         m34 = r1;
         m35 = y1;
        } else {
         u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
         u32 t17 = (u32)(v19 & 0x6u);
         f32 m24;
         u64 m28;
         u64 m29;
         if (t17 != 0x2u) {
          m24 = 0.0f;
          m28 = r1;
          m29 = y1;
         } else {
          u64 v20 = At<u64>((void*)v17, 0x0);
          u64 v21 = At<u64>((void*)v20, 0x10);
          Pair2 p2 = ((Pair2 (*)(u64, f32))v21)(v17, 0.0f);
          u64 r2 = p2.x;
          u64 y2 = p2.y;
          f32 m22;
          if ((u32)r2 != 0xA6893ABu) {
           m22 = 0.0f;
          } else {
           f32 v22 = At<f32>((void*)v17, 0x5A8);
           f32 t18 = v22 / 45.0f;
           f32 t19 = -1.0f - t18;
           f32 t20 = (t19 >= 0.0f) ? -1.0f : t18;
           f32 t21 = t20 + -1.0f;
           f32 t22 = (t21 >= 0.0f) ? 1.0f : t20;
           m22 = t22;
          }
          m24 = m22;
          m28 = r2;
          m29 = y2;
         }
         m30 = m24;
         m34 = m28;
         m35 = m29;
        }
        m36 = m30;
        m40 = m34;
        m41 = m35;
       }
       m42 = m36;
       m46 = m40;
       m47 = m41;
      }
      f32 v23 = self->mUnkA4;
      f32 t23 = m42 - v23;
      f32 t24 = __builtin_fabsf(m42 - v23);
      f32 t25 = 0.0f - t24;
      f32 t26 = (t25 >= 0.0f) ? 0.0f : t24;
      f32 t27 = t26 + -1.0f;
      f32 t28 = (t27 >= 0.0f) ? 1.0f : t26;
      f32 t29 = __builtin_elementwise_fma(t28, -2.0f, 3.0f);
      f32 t30 = t28 * t29;
      f32 t31 = t28 * t30;
      f32 v24 = G_71013BE964;
      u64 v25 = (u64)(s32)self->mUnk64;
      u64 t32 = (u64)((u64)(u64)self + (v25 << 2));
      f32 t33 = t31 * v24;
      f32 t34 = __builtin_elementwise_fma(t23, t33, v23);
      self->mUnkA4 = t34;
      u32 v26 = At<u32>((void*)t32, 0x54);
      u64 m92;
      if ((u32)(v26 + 0x1u) == 0) {
       m92 = m47;
      } else {
       u64 v27 = At<u64>((void*)v6, 0x208);
       u64 v28 = At<u64>((void*)v27, 0x0);
       At<f32>(frame, 0x1C) = t34;
       At<u32>(frame, 0x20) = 0x0;
       u64 v29 = At<u64>((void*)v28, 0x8);
       u64 m86;
       if (((v26 >> 31) & 1) != 0) {
        m86 = m47;
       } else {
        u64 v30 = At<u64>((void*)v29, 0x8);
        u32 v31 = (u32)At<u16>((void*)v30, 0x3C);
        u64 m79;
        if ((s32)v26 >= (s32)v31) {
         m79 = m47;
        } else {
         u64 v32 = At<u64>((void*)v30, 0x48);
         u64 t35 = (u64)&((u64*)(v32))[(u64)v26];
         u64 v33 = At<u64>((void*)t35, 0x0);
         u64 m73;
         if (v33 == 0) {
          m73 = m47;
         } else {
          u32 v34 = (u32)At<u16>((void*)v33, 0x11);
          u32 t36 = (u32)(v34 & 0x107Fu);
          u64 m67;
          if (t36 != 0x1002u) {
           m67 = m47;
          } else {
           u32 v35 = At<u32>((void*)v33, 0x2C);
           u64 m61;
           if ((s32)v35 < (s32)0x1u) {
            m61 = m47;
           } else {
            u32 v36 = (u32)At<u16>((void*)v29, 0x16);
            u64 t37 = (u64)(v29 + (u64)v36);
            u64 t38 = (u64)(t37 + 0x30ull);
            u64 m55;
            f32 l4 = t34;
            u64 l5 = m46;
            u64 l6 = (u64)((u64)v33 + 0x30);
            u64 l7 = (u64)(u64)(frame + 0x1C);
            u64 l8 = 0x0;
            u64 l9 = t38;
            for (;;) {
             u64 t39 = (u64)&((f32*)(l6))[l8];
             u32 v37 = At<u32>((void*)t39, 0x0);
             u64 t40 = (u64)&((f32*)(l7))[l8];
             u32 v38 = At<u32>((void*)t40, 0x0);
             u64 m52;
             u64 m49;
             u64 m51;
             u64 m53;
             u64 m50;
             if (((v37 >> 31) & 1) != 0) {
              At<u64>(frame, 0x8) = l6;
              At<u64>(frame, 0x10) = l8;
              At<u64>(frame, 0x0) = l9;
              Pair2 p3 = Fn_RunOpsE56A68(t37, (u64)v37, (u64)v38);
              u64 r3 = p3.x;
              u64 y3 = p3.y;
              u64 v39 = At<u64>(frame, 0x0);
              u64 v40 = At<u64>(frame, 0x8);
              u64 v41 = At<u64>(frame, 0x10);
              m52 = v41;
              m49 = r3;
              m51 = v40;
              m53 = v39;
              m50 = y3;
             } else {
              u64 t41 = (u64)(((u64)v37 >> 21) & 0x7);
              u64 t42 = (u64)((u64)v37 & 0x3Full);
              u64 t43 = (u64)&((u64*)(l9))[t41];
              u64 v42 = At<u64>((void*)t43, 0x0);
              u64 t44 = (u64)&((u64*)(v42))[t42];
              u64 v43 = At<u64>((void*)t44, 0x0);
              u32 t45 = (u32)((v37 >> 6) & 0x3FF);
              u64 t46 = (u64)&((f32*)(v43))[(u64)(u32)t45];
              At<u32>((void*)t46, 0x4) = v38;
              m52 = l8;
              m49 = l5;
              m51 = l6;
              m53 = l9;
              m50 = (u64)v37;
             }
             u64 v44 = (u64)(s32)At<u32>((void*)v33, 0x2C);
             if ((s64)(u64)((u64)m52 + 0x1) < (s64)v44) {
              u64 nl5 = m49;
              u64 nl6 = m51;
              u64 nl8 = (u64)((u64)m52 + 0x1);
              u64 nl9 = m53;
              l5 = nl5;
              l6 = nl6;
              l8 = nl8;
              l9 = nl9;
              continue;
             } else {
              m55 = m50;
              break;
             }
            }
            m61 = m55;
           }
           m67 = m61;
          }
          m73 = m67;
         }
         m79 = m73;
        }
        m86 = m79;
       }
       m92 = m86;
      }
      m97 = m92;
     }
     m101 = m97;
    }
    m105 = m101;
   }
   m109 = m105;
  }
  m114 = a1;
  m113 = m109;
 }
 u64 v45 = self->mUnk20;
 u64 v46 = At<u64>((void*)v45, 0xF0);
 u64 v47 = (u64)(s32)At<u32>((void*)v45, 0xE8);
 u64 m117;
 u64 m122;
 if ((u32)v47 == 0) {
  m117 = v46;
  goto tail4;
 }
 {
  u64 t47 = (u64)(v47 << 2);
  u64 l10 = v46;
  u64 l11 = t47;
  for (;;) {
   u32 v48 = At<u32>((void*)l10, 0x0);
   if (v48 == 0xA6893ABu) {
    m117 = l10;
    goto tail4;
   } else {
    u64 t48 = (u64)(l11 - 0x4ull);
    if (l11 != 0x4ull) {
     u64 nl10 = (u64)((u64)l10 + 0x4);
     u64 nl11 = t48;
     l10 = nl10;
     l11 = nl11;
     continue;
    } else {
     break;
    }
   }
  }
  m122 = (u64)(u64)G_71013CE3C0;
  goto tail5;
 }
 tail4:;
 {
  u64 t49 = (u64)&((f32*)(v46))[v47];
  u64 m118;
  if (m117 == t49) {
   m118 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v49 = At<u64>((void*)v45, 0xB0);
   u64 t50 = (u64)(m117 - v46);
   u64 t51 = (u64)(v49 + t50);
   m118 = t51;
  }
  m122 = m118;
 }
 tail5:;
 u32 v50 = At<u32>((void*)m122, 0x0);
 u64 m226;
 if ((u32)(v50 + 0x1u) == 0) {
  m226 = m113;
 } else {
  u64 t52 = (u64)((u64)v50 & 0x1FFFFull);
  u64 t54 = (u64)&((Elem10*)((u8*)m114 + 0x570160))[t52];
  u64 v51 = At<u64>((void*)t54, 0x0);
  u64 m222;
  if (v51 == 0) {
   m222 = m113;
  } else {
   u32 v52 = At<u32>((void*)v51, 0x18);
   u64 m218;
   if (v52 != v50) {
    m218 = m113;
   } else {
    u32 v53 = (u32)At<u8>((void*)v51, 0x1C);
    u32 t55 = (u32)(v53 & 0x6u);
    u64 m214;
    if (t55 != 0x2u) {
     m214 = m113;
    } else {
     u64 v54 = At<u64>((void*)v51, 0x0);
     u64 v55 = At<u64>((void*)v54, 0x10);
     Pair2 p4 = ((Pair2 (*)(u64, u64, u64, f32, f32, f32, f32, f32))v55)(v51, m113, JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
     u64 r4 = p4.x;
     u64 y4 = p4.y;
     u64 m210;
     if ((u32)r4 != 0xA6893ABu) {
      m210 = y4;
     } else {
      f32 v56 = At<f32>((void*)v51, 0x59C);
      u64 m206;
      if (!(v56 == 0.0f)) {
       m206 = y4;
      } else {
       f32 v57 = self->mUnkA8;
       f32 t56 = __builtin_fabsf(v56 - v57);
       f32 v58 = G_71013BEA10;
       u64 m202;
       if (t56 < v58) {
        m202 = y4;
       } else {
        u32 v59 = (u32)At<u8>((void*)v51, 0xE0);
        u64 m198;
        if (v59 == 0) {
         m198 = y4;
        } else {
         f32 v60 = At<f32>((void*)v51, 0xD0);
         f32 v61 = At<f32>((void*)v51, 0xD4);
         f32 v62 = At<f32>((void*)v51, 0x56C);
         f32 v63 = At<f32>((void*)v51, 0x570);
         f32 t57 = v61 * v63;
         f32 v64 = At<f32>((void*)v51, 0xD8);
         f32 v65 = At<f32>((void*)v51, 0x574);
         f32 t58 = __builtin_elementwise_fma(v62, v60, t57);
         f32 t59 = __builtin_elementwise_fma(v65, v64, t58);
         u64 m194;
         if (!(t59 < -5.0f)) {
          m194 = y4;
         } else {
          f32 t60 = -5.0f - t59;
          f32 t61 = t60 / 25.0f;
          f32 t62 = t61 * 0.25f;
          f32 v66 = self->mUnkB0;
          f32 t63 = __builtin_fabsf(v66);
          u64 m190;
          if (t63 <= t62) {
           u64 v67 = self->mUnk20;
           u64 v68 = At<u64>((void*)v67, 0xF0);
           u64 v69 = (u64)(s32)At<u32>((void*)v67, 0xE8);
           u64 m128;
           u64 m133;
           if ((u32)v69 == 0) {
            m128 = v68;
            goto tail6;
           }
           {
            u64 t64 = (u64)(v69 << 2);
            u64 l12 = v68;
            u64 l13 = t64;
            for (;;) {
             u32 v70 = At<u32>((void*)l12, 0x0);
             if (v70 == 0xE7D5ED8Bu) {
              m128 = l12;
              goto tail6;
             } else {
              u64 t65 = (u64)(l13 - 0x4ull);
              if (l13 != 0x4ull) {
               u64 nl12 = (u64)((u64)l12 + 0x4);
               u64 nl13 = t65;
               l12 = nl12;
               l13 = nl13;
               continue;
              } else {
               break;
              }
             }
            }
            m133 = (u64)(u64)G_71013CE3C0;
            goto tail7;
           }
           tail6:;
           {
            u64 t66 = (u64)&((f32*)(v68))[v69];
            u64 m129;
            if ((u8*)m128 == (u8*)t66) {
             m129 = (u64)(u64)G_71013CE3C0;
            } else {
             u64 v71 = At<u64>((void*)v67, 0xB0);
             u64 t67 = (u64)(m128 - v68);
             u64 t68 = (u64)(v71 + t67);
             m129 = t68;
            }
            m133 = m129;
           }
           tail7:;
           u32 v72 = At<u32>((void*)m133, 0x0);
           u64 m186;
           if ((u32)(v72 + 0x1u) == 0) {
            m186 = y4;
           } else {
            u64 t69 = (u64)((u64)v72 & 0x1FFFFull);
            u64 t71 = (u64)&((Elem10*)((u8*)m114 + 0x570160))[t69];
            u64 v73 = At<u64>((void*)t71, 0x0);
            u64 m182;
            if (v73 == 0) {
             m182 = y4;
            } else {
             u32 v74 = At<u32>((void*)v73, 0x18);
             u64 m178;
             if (v74 != v72) {
              m178 = y4;
             } else {
              u32 v75 = (u32)At<u8>((void*)v73, 0x1C);
              u32 t72 = (u32)(v75 & 0x6u);
              u64 m174;
              if (t72 != 0x2u) {
               m174 = y4;
              } else {
               u64 v76 = At<u64>((void*)v73, 0x0);
               u64 v77 = At<u64>((void*)v76, 0x10);
               Pair2 p5 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v77)(v73, t63, 0.25f, v64, v62, v63, v65, t57);
               u64 r5 = p5.x;
               u64 y5 = p5.y;
               u64 m170;
               if ((u32)r5 != 0xE7D5ED8Bu) {
                m170 = y5;
               } else {
                u64 v78 = At<u64>((void*)v73, 0x208);
                u32 v79 = self->mUnk70;
                u64 v80 = At<u64>((void*)v78, 0x0);
                At<u32>(frame, 0x1C) = v79;
                u64 v81 = At<u64>((void*)v80, 0x8);
                At<u64>(frame, 0x30) = 0x0;
                At<u64>(frame, 0x38) = 0x0;
                At<u64>(frame, 0x20) = 0x3F8000003F800000;
                At<u64>(frame, 0x28) = 0x0;
                At<u64>(frame, 0x40) = 0xFFFFFFFF00000000;
                At<u8>(frame, 0x3B) = 0x1;
                At<u8>(frame, 0x31) = 0x1;
                Pair2 p6 = Fn_7100293274(v81, (frame + 0x1C), JUNK_S(0), JUNK_S(1));
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                f32 t73 = -(t62);
                At<u32>(frame, 0x4C) = 0x0;
                At<u32>(self, 0xAC) = 0x40A00000;
                u32 v82 = self->mUnk70;
                self->mUnkB0 = t73;
                At<f32>(frame, 0x48) = t73;
                u64 m165;
                if (((v82 >> 31) & 1) != 0) {
                 m165 = y6;
                } else {
                 u64 v83 = At<u64>((void*)v81, 0x8);
                 u32 v84 = (u32)At<u16>((void*)v83, 0x3C);
                 u64 m159;
                 if ((s32)v82 >= (s32)v84) {
                  m159 = y6;
                 } else {
                  u64 v85 = At<u64>((void*)v83, 0x48);
                  u64 t74 = (u64)&((u64*)(v85))[(u64)v82];
                  u64 v86 = At<u64>((void*)t74, 0x0);
                  u64 m154;
                  if (v86 == 0) {
                   m154 = y6;
                  } else {
                   u32 v87 = (u32)At<u16>((void*)v86, 0x11);
                   u32 t75 = (u32)(v87 & 0x107Fu);
                   u64 m149;
                   if (t75 != 0x1002u) {
                    m149 = y6;
                   } else {
                    u32 v88 = At<u32>((void*)v86, 0x2C);
                    u64 m144;
                    if ((s32)v88 < (s32)0x1u) {
                     m144 = y6;
                    } else {
                     u32 v89 = (u32)At<u16>((void*)v81, 0x16);
                     u64 t76 = (u64)(v81 + (u64)v89);
                     u64 t77 = (u64)(t76 + 0x30ull);
                     u64 m140;
                     f32 l14 = t73;
                     u64 l15 = (u64)(u64)(frame + 0x48);
                     u64 l16 = 0x0;
                     u64 l17 = t77;
                     u64 l18 = (u64)((u64)v86 + 0x30);
                     for (;;) {
                      u64 t78 = (u64)&((f32*)(l18))[l16];
                      u32 v90 = At<u32>((void*)t78, 0x0);
                      u64 t79 = (u64)&((f32*)(l15))[l16];
                      u32 v91 = At<u32>((void*)t79, 0x0);
                      u64 m138;
                      u64 m139;
                      u64 m137;
                      if (((v90 >> 31) & 1) != 0) {
                       At<u64>(frame, 0x8) = l18;
                       At<u64>(frame, 0x10) = l17;
                       Pair2 p7 = Fn_RunOpsE56A68(t76, (u64)v90, (u64)v91);
                       u64 r7 = p7.x;
                       u64 y7 = p7.y;
                       u64 v92 = At<u64>(frame, 0x8);
                       u64 v93 = At<u64>(frame, 0x10);
                       m138 = v93;
                       m139 = v92;
                       m137 = y7;
                      } else {
                       u64 t80 = (u64)(((u64)v90 >> 21) & 0x7);
                       u64 t81 = (u64)((u64)v90 & 0x3Full);
                       u64 t82 = (u64)&((u64*)(l17))[t80];
                       u64 v94 = At<u64>((void*)t82, 0x0);
                       u64 t83 = (u64)&((u64*)(v94))[t81];
                       u64 v95 = At<u64>((void*)t83, 0x0);
                       u32 t84 = (u32)((v90 >> 6) & 0x3FF);
                       u64 t85 = (u64)&((f32*)(v95))[(u64)(u32)t84];
                       At<u32>((void*)t85, 0x4) = v91;
                       m138 = l17;
                       m139 = l18;
                       m137 = (u64)v90;
                      }
                      u64 v96 = (u64)(s32)At<u32>((void*)v86, 0x2C);
                      if ((s64)(u64)((u64)l16 + 0x1) < (s64)v96) {
                       u64 nl16 = (u64)((u64)l16 + 0x1);
                       u64 nl17 = m138;
                       u64 nl18 = m139;
                       l16 = nl16;
                       l17 = nl17;
                       l18 = nl18;
                       continue;
                      } else {
                       m140 = m137;
                       break;
                      }
                     }
                     m144 = m140;
                    }
                    m149 = m144;
                   }
                   m154 = m149;
                  }
                  m159 = m154;
                 }
                 m165 = m159;
                }
                m170 = m165;
               }
               m174 = m170;
              }
              m178 = m174;
             }
             m182 = m178;
            }
            m186 = m182;
           }
           m190 = m186;
          } else {
           m190 = y4;
          }
          m194 = m190;
         }
         m198 = m194;
        }
        m202 = m198;
       }
       m206 = m202;
      }
      self->mUnkA8 = v56;
      m210 = m206;
     }
     m214 = m210;
    }
    m218 = m214;
   }
   m222 = m218;
  }
  m226 = m222;
 }
 f32 v97 = At<f32>(self, 0xAC);
 u64 m297;
 if (v97 > 0.0f) {
  f32 t86 = v97 - f0;
  f32 t87 = 0.0f - t86;
  f32 v98 = G_71013BECBC;
  u64 v99 = self->mUnk20;
  f32 t88 = (t87 >= 0.0f) ? 0.0f : t86;
  At<f32>(self, 0xAC) = t88;
  f32 v100 = self->mUnkB0;
  f32 v101 = self->mUnkB4;
  f32 t89 = v101 * v98;
  f32 t90 = __builtin_elementwise_fma(v100, -70.0f, t89);
  f32 t91 = t90 * 0.25f;
  self->mUnkB8 = t91;
  f32 t92 = __builtin_elementwise_fma(t91, f0, v101);
  self->mUnkB4 = t92;
  f32 t93 = t92 - v101;
  f32 t94 = t93 * 0.5f;
  f32 t95 = t94 * f0;
  f32 t96 = __builtin_elementwise_fma(v101, f0, t95);
  f32 t97 = v100 + t96;
  self->mUnkB0 = t97;
  u64 v102 = At<u64>((void*)v99, 0xF0);
  u64 v103 = (u64)(s32)At<u32>((void*)v99, 0xE8);
  u64 m230;
  u64 m235;
  if ((u32)v103 == 0) {
   m230 = v102;
   goto tail8;
  }
  {
   u64 t98 = (u64)(v103 << 2);
   u64 l19 = v102;
   u64 l20 = t98;
   for (;;) {
    u32 v104 = At<u32>((void*)l19, 0x0);
    if (v104 == 0xE7D5ED8Bu) {
     m230 = l19;
     goto tail8;
    } else {
     u64 t99 = (u64)(l20 - 0x4ull);
     if (l20 != 0x4ull) {
      u64 nl19 = (u64)((u64)l19 + 0x4);
      u64 nl20 = t99;
      l19 = nl19;
      l20 = nl20;
      continue;
     } else {
      break;
     }
    }
   }
   m235 = (u64)(u64)G_71013CE3C0;
   goto tail9;
  }
  tail8:;
  {
   u64 t100 = (u64)&((f32*)(v102))[v103];
   u64 m231;
   if (m230 == t100) {
    m231 = (u64)(u64)G_71013CE3C0;
   } else {
    u64 v105 = At<u64>((void*)v99, 0xB0);
    u64 t101 = (u64)(m230 - v102);
    u64 t102 = (u64)(v105 + t101);
    m231 = t102;
   }
   m235 = m231;
  }
  tail9:;
  u32 v106 = At<u32>((void*)m235, 0x0);
  u64 m293;
  if ((u32)(v106 + 0x1u) == 0) {
   m293 = m226;
  } else {
   u64 t103 = (u64)((u64)v106 & 0x1FFFFull);
   u64 t104 = (u64)((u64)(u64)m114 + (t103 << 4));
   u64 t105 = (u64)((u8*)t104) + 0x570160ull;
   u64 v107 = At<u64>((void*)t105, 0x0);
   u64 m288;
   if (v107 == 0) {
    m288 = m226;
   } else {
    u32 v108 = At<u32>((void*)v107, 0x18);
    u64 m283;
    if (v108 != v106) {
     m283 = m226;
    } else {
     u32 v109 = (u32)At<u8>((void*)v107, 0x1C);
     u32 t106 = (u32)(v109 & 0x6u);
     u64 m278;
     if (t106 != 0x2u) {
      m278 = m226;
     } else {
      u64 v110 = At<u64>((void*)v107, 0x0);
      u64 v111 = At<u64>((void*)v110, 0x10);
      Pair2 p8 = ((Pair2 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32))v111)(v107, m226, JUNK_X(2), t97, t96, t93, t95, JUNK_S(4), t94, JUNK_S(6));
      u64 r8 = p8.x;
      u64 y8 = p8.y;
      u64 m273;
      if ((u32)r8 != 0xE7D5ED8Bu) {
       m273 = y8;
      } else {
       u64 v112 = At<u64>((void*)v107, 0x208);
       f32 v113 = self->mUnkB0;
       u64 v114 = At<u64>((void*)v112, 0x0);
       At<u32>(frame, 0x20) = 0x0;
       At<f32>(frame, 0x1C) = v113;
       u64 v115 = At<u64>((void*)v114, 0x8);
       u32 v116 = self->mUnk70;
       u64 m265;
       if (((v116 >> 31) & 1) != 0) {
        m265 = y8;
       } else {
        u64 v117 = At<u64>((void*)v115, 0x8);
        u32 v118 = (u32)At<u16>((void*)v117, 0x3C);
        u64 m259;
        if ((s32)v116 >= (s32)v118) {
         m259 = y8;
        } else {
         u64 v119 = At<u64>((void*)v117, 0x48);
         u64 t107 = (u64)&((u64*)(v119))[(u64)v116];
         u64 v120 = At<u64>((void*)t107, 0x0);
         u64 m254;
         if (v120 == 0) {
          m254 = y8;
         } else {
          u32 v121 = (u32)At<u16>((void*)v120, 0x11);
          u32 t108 = (u32)(v121 & 0x107Fu);
          u64 m249;
          if (t108 != 0x1002u) {
           m249 = y8;
          } else {
           u32 v122 = At<u32>((void*)v120, 0x2C);
           u64 m244;
           if ((s32)v122 < (s32)0x1u) {
            m244 = y8;
           } else {
            u32 v123 = (u32)At<u16>((void*)v115, 0x16);
            u64 t109 = (u64)(v115 + (u64)v123);
            u64 t110 = (u64)(t109 + 0x30ull);
            u64 m241;
            f32 l21 = v113;
            u64 l22 = (u64)v118;
            u64 l23 = 0x0;
            u64 l24 = (u64)((u64)v120 + 0x30);
            u64 l25 = (u64)(u64)(frame + 0x1C);
            for (;;) {
             u64 t111 = (u64)&((f32*)(l24))[l23];
             u32 v124 = At<u32>((void*)t111, 0x0);
             u64 t112 = (u64)&((f32*)(l25))[l23];
             u32 v125 = At<u32>((void*)t112, 0x0);
             u64 m240;
             u64 m239;
             if (((v124 >> 31) & 1) != 0) {
              At<u64>(frame, 0x10) = l24;
              Pair2 p9 = Fn_RunOpsE56A68(t109, (u64)v124, (u64)v125);
              u64 r9 = p9.x;
              u64 y9 = p9.y;
              u64 v126 = At<u64>(frame, 0x10);
              m240 = v126;
              m239 = y9;
             } else {
              u64 t113 = (u64)(((u64)v124 >> 21) & 0x7);
              u64 t114 = (u64)((u64)v124 & 0x3Full);
              u64 t115 = (u64)&((u64*)(t110))[t113];
              u64 v127 = At<u64>((void*)t115, 0x0);
              u64 t116 = (u64)&((u64*)(v127))[t114];
              u64 v128 = At<u64>((void*)t116, 0x0);
              u32 t117 = (u32)((v124 >> 6) & 0x3FF);
              u64 t118 = (u64)&((f32*)(v128))[(u64)(u32)t117];
              At<u32>((void*)t118, 0x4) = v125;
              m240 = l24;
              m239 = (u64)v124;
             }
             u64 v129 = (u64)(s32)At<u32>((void*)v120, 0x2C);
             if ((s64)(u64)((u64)l23 + 0x1) < (s64)v129) {
              u64 nl22 = v129;
              u64 nl23 = (u64)((u64)l23 + 0x1);
              u64 nl24 = m240;
              l22 = nl22;
              l23 = nl23;
              l24 = nl24;
              continue;
             } else {
              m241 = m239;
              break;
             }
            }
            m244 = m241;
           }
           m249 = m244;
          }
          m254 = m249;
         }
         m259 = m254;
        }
        m265 = m259;
       }
       f32 v130 = At<f32>(self, 0xAC);
       u64 m272;
       if (v130 <= 0.0f) {
        goto tail10;
       }
       {
        f32 v131 = self->mUnkB8;
        f32 t119 = __builtin_fabsf(v131);
        f32 v132 = G_71013BEF18;
        if (!(!(t119 < v132))) {
         goto tail10;
        }
        m272 = m265;
        goto tail11;
       }
       tail10:;
       {
        u32 v133 = self->mUnk70;
        At<u32>(self, 0xAC) = 0x0;
        At<u32>(frame, 0x48) = v133;
        At<u16>(frame, 0x4C) = 0x1;
        Pair2 p10 = Fn_71004EA490(v115, (frame + 0x48), JUNK_X(2));
        u64 r10 = p10.x;
        u64 y10 = p10.y;
        m272 = y10;
       }
       tail11:;
       m273 = m272;
      }
      m278 = m273;
     }
     m283 = m278;
    }
    m288 = m283;
   }
   m293 = m288;
  }
  m297 = m293;
 } else {
  m297 = m226;
 }
 u64 v134 = self->mUnk20;
 u64 v135 = At<u64>((void*)v134, 0xF0);
 u64 v136 = (u64)(s32)At<u32>((void*)v134, 0xE8);
 u64 m303;
 u64 m308;
 if ((u32)v136 == 0) {
  m303 = v135;
  goto tail12;
 }
 {
  u64 t120 = (u64)(v136 << 2);
  u64 l26 = v135;
  u64 l27 = t120;
  for (;;) {
   u32 v137 = At<u32>((void*)l26, 0x0);
   if (v137 == 0xD77368BBu) {
    m303 = l26;
    goto tail12;
   } else {
    u64 t121 = (u64)(l27 - 0x4ull);
    if (l27 != 0x4ull) {
     u64 nl26 = (u64)((u64)l26 + 0x4);
     u64 nl27 = t121;
     l26 = nl26;
     l27 = nl27;
     continue;
    } else {
     break;
    }
   }
  }
  m308 = (u64)(u64)G_71013CE3C0;
  goto tail13;
 }
 tail12:;
 {
  u64 t122 = (u64)&((f32*)(v135))[v136];
  u64 m304;
  if (m303 == t122) {
   m304 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v138 = At<u64>((void*)v134, 0xB0);
   u64 t123 = (u64)(m303 - v135);
   u64 t124 = (u64)(v138 + t123);
   m304 = t124;
  }
  m308 = m304;
 }
 tail13:;
 u32 v139 = At<u32>((void*)m308, 0x0);
 if (!((u32)(v139 + 0x1u) == 0)) {
  u64 t125 = (u64)((u64)v139 & 0x1FFFFull);
  u64 t127 = (u64)&((Elem10*)((u8*)m114 + 0x570160))[t125];
  u64 v140 = At<u64>((void*)t127, 0x0);
  if (!(v140 == 0)) {
   u32 v141 = At<u32>((void*)v140, 0x18);
   if (!(v141 != v139)) {
    u32 v142 = (u32)At<u8>((void*)v140, 0x1C);
    u32 t128 = (u32)(v142 & 0x6u);
    if (!(t128 != 0x2u)) {
     u64 v143 = At<u64>((void*)v140, 0x0);
     u64 v144 = At<u64>((void*)v143, 0x10);
     u64 r11 = ((u64 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32))v144)(v140, m297, JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
     if (!((u32)r11 != 0xD77368BBu)) {
      u64 v145 = At<u64>((void*)v140, 0x0);
      u64 v146 = At<u64>((void*)v145, 0x10);
      u64 r12 = ((u64 (*)(u64))v146)(v140);
      if (!((u32)r12 != 0xD77368BBu)) {
       f32 v147 = At<f32>((void*)v140, 0x370);
       f32 t129 = __builtin_fabsf(v147);
       f32 v148 = G_71013BEC88;
       f32 m359;
       u32 m365;
       if (!(t129 < v148)) {
        m359 = v148;
        m365 = 0x0;
       } else {
        f32 v149 = At<f32>((void*)v140, 0x374);
        f32 t130 = __builtin_fabsf(v149);
        f32 m352;
        u32 m358;
        if (!(t130 < v148)) {
         m352 = v148;
         m358 = 0x0;
        } else {
         f32 v150 = At<f32>((void*)v140, 0x378);
         f32 t131 = __builtin_fabsf(v150);
         f32 m345;
         u32 m351;
         if (t131 < v148) {
          f32 v151 = At<f32>((void*)v140, 0x37C);
          f32 t132 = __builtin_fabsf(v151);
          f32 m338;
          u32 m344;
          if (!(t132 < v148)) {
           m338 = v148;
           m344 = 0x0;
          } else {
           f32 v152 = At<f32>((void*)v140, 0x380);
           f32 t133 = __builtin_fabsf(v152);
           f32 m331;
           u32 m337;
           if (!(t133 < v148)) {
            m331 = v148;
            m337 = 0x0;
           } else {
            f32 v153 = At<f32>((void*)v140, 0x384);
            f32 t134 = __builtin_fabsf(v153);
            f32 m324;
            u32 m330;
            if (!(t134 < v148)) {
             m324 = v148;
             m330 = 0x0;
            } else {
             f32 v154 = At<f32>((void*)v140, 0x744);
             f32 m317;
             u32 m323;
             if (v154 > 0.0f) {
              m317 = v154;
              m323 = 0x0;
             } else {
              Floats2f r13 = Fn_71002526BC(v140, m114);
              f32 t135 = __builtin_fabsf(r13.f0);
              f32 v155 = G_71013BEA00;
              f32 m314;
              u32 m316;
              if (!(t135 < v155)) {
               m314 = v155;
               m316 = 0x0;
              } else {
               f32 t136 = __builtin_fabsf(r13.f1);
               f32 m312;
               u32 m313;
               if (!(t136 < v155)) {
                m312 = v155;
                m313 = 0x0;
               } else {
                f32 v156 = At<f32>((void*)v140, 0x454);
                u32 t137 = (u32)((v156 <= 0.0f) ? 1 : 0);
                m312 = v156;
                m313 = t137;
               }
               m314 = m312;
               m316 = m313;
              }
              m317 = m314;
              m323 = m316;
             }
             m324 = m317;
             m330 = m323;
            }
            m331 = m324;
            m337 = m330;
           }
           m338 = m331;
           m344 = m337;
          }
          m345 = m338;
          m351 = m344;
         } else {
          m345 = v148;
          m351 = 0x0;
         }
         m352 = m345;
         m358 = m351;
        }
        m359 = m352;
        m365 = m358;
       }
       u64 v157 = self->mUnk20;
       u64 v158 = At<u64>((void*)v157, 0xF0);
       u64 v159 = (u64)(s32)At<u32>((void*)v157, 0xE8);
       u64 m368;
       u64 m373;
       if ((u32)v159 == 0) {
        m368 = v158;
        goto tail14;
       }
       {
        u64 t138 = (u64)(v159 << 2);
        u64 l28 = v158;
        u64 l29 = t138;
        for (;;) {
         u32 v160 = At<u32>((void*)l28, 0x0);
         if (v160 == 0xE7D5ED8Bu) {
          m368 = l28;
          goto tail14;
         } else {
          u64 t139 = (u64)(l29 - 0x4ull);
          if (l29 != 0x4ull) {
           u64 nl28 = (u64)((u64)l28 + 0x4);
           u64 nl29 = t139;
           l28 = nl28;
           l29 = nl29;
           continue;
          } else {
           break;
          }
         }
        }
        m373 = (u64)(u64)G_71013CE3C0;
        goto tail15;
       }
       tail14:;
       {
        u64 t140 = (u64)&((f32*)(v158))[v159];
        u64 m369;
        if (m368 == t140) {
         m369 = (u64)(u64)G_71013CE3C0;
        } else {
         u64 v161 = At<u64>((void*)v157, 0xB0);
         u64 t141 = (u64)(m368 - v158);
         u64 t142 = (u64)(v161 + t141);
         m369 = t142;
        }
        m373 = m369;
       }
       tail15:;
       u32 v162 = At<u32>((void*)m373, 0x0);
       if (!((u32)(v162 + 0x1u) == 0)) {
        u64 t143 = (u64)((u64)v162 & 0x1FFFFull);
        u64 t145 = (u64)&((Elem10*)((u8*)m114 + 0x570160))[t143];
        u64 v163 = At<u64>((void*)t145, 0x0);
        if (!(v163 == 0)) {
         u32 v164 = At<u32>((void*)v163, 0x18);
         if (!(v164 != v162)) {
          u32 v165 = (u32)At<u8>((void*)v163, 0x1C);
          u32 t146 = (u32)(v165 & 0x6u);
          if (!(t146 != 0x2u)) {
           u64 v166 = At<u64>((void*)v163, 0x0);
           f32 v167 = At<f32>((void*)v140, 0x710);
           u64 v168 = At<u64>((void*)v166, 0x10);
           u64 r14 = ((u64 (*)(u64, f32, f32, f32))v168)(v163, m359, JUNK_S(1), JUNK_S(2));
           if (!((u32)r14 != 0xE7D5ED8Bu)) {
            f32 v169 = G_71013BE4D4;
            u32 v170 = self->mUnk84;
            f32 t147 = v167 * v169;
            if (!((u32)(v170 + 0x1u) == 0)) {
             u32 t148 = (u32)((!(t147 > 5.0f)) ? m365 : 0x0u + 1);
             if (!((u32)(0x7FFFFFFFu & (u32)~v170) == 0)) {
              u64 v171 = At<u64>((void*)v163, 0x208);
              u64 v172 = At<u64>((void*)v171, 0x0);
              u64 v173 = At<u64>((void*)v172, 0x8);
              u32 v174 = (u32)At<u16>((void*)v173, 0x16);
              u64 t149 = (u64)(v173 + (u64)v174);
              u64 t150 = (u64)(((u64)v170 >> 21) & 0x7);
              u64 t151 = (u64)&((u64*)(t149))[t150];
              u64 v175 = At<u64>((void*)t151, 0x30);
              if (!(v175 == 0)) {
               u64 t152 = (u64)((u64)v170 & 0x3Full);
               u64 t153 = (u64)(((u64)v170 >> 6) & 0x3FFFFFF);
               u32 t154 = (u32)((v170 >> 11) & 0x1F);
               u64 t155 = (u64)&((u64*)(v175))[t152];
               u64 v176 = At<u64>((void*)t155, 0x0);
               u64 t156 = (u64)&((f32*)(v176))[(u64)(u32)t154];
               u32 t157 = (u32)(0x1u << ((u32)t153 & 31));
               u32 t158 = (u32)(t148 << ((u32)t153 & 31));
               u32 v177 = At<u32>((void*)t156, 0x4);
               u32 t159 = (u32)(v177 & ~ t157);
               u32 t160 = (u32)(t159 | t158);
               At<u32>((void*)t156, 0x4) = t160;
              }
             }
            }
            u32 v178 = self->mUnk88;
            if (!((u32)(v178 + 0x1u) == 0)) {
             u32 t161 = (u32)((!(t147 < -5.0f)) ? m365 : 0x0u + 1);
             if (!((u32)(0x7FFFFFFFu & (u32)~v178) == 0)) {
              u64 v179 = At<u64>((void*)v163, 0x208);
              u64 v180 = At<u64>((void*)v179, 0x0);
              u64 v181 = At<u64>((void*)v180, 0x8);
              u32 v182 = (u32)At<u16>((void*)v181, 0x16);
              u64 t162 = (u64)(v181 + (u64)v182);
              u64 t163 = (u64)(((u64)v178 >> 21) & 0x7);
              u64 t164 = (u64)&((u64*)(t162))[t163];
              u64 v183 = At<u64>((void*)t164, 0x30);
              if (!(v183 == 0)) {
               u64 t165 = (u64)((u64)v178 & 0x3Full);
               u64 t166 = (u64)(((u64)v178 >> 6) & 0x3FFFFFF);
               u32 t167 = (u32)((v178 >> 11) & 0x1F);
               u64 t168 = (u64)&((u64*)(v183))[t165];
               u64 v184 = At<u64>((void*)t168, 0x0);
               u64 t169 = (u64)&((f32*)(v184))[(u64)(u32)t167];
               u32 t170 = (u32)(0x1u << ((u32)t166 & 31));
               u32 t171 = (u32)(t161 << ((u32)t166 & 31));
               u32 v185 = At<u32>((void*)t169, 0x4);
               u32 t172 = (u32)(v185 & ~ t170);
               u32 t173 = (u32)(t172 | t171);
               At<u32>((void*)t169, 0x4) = t173;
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
