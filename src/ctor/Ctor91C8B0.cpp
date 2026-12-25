// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
 f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE8B0 __asm__("g_71013BE8B0");
extern const f32 G_71013BE978 __asm__("g_71013BE978");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u32 G_7101827610 __asm__("g_7101827610");
extern u32 G_7101827618 __asm__("g_7101827618");
extern u32 G_71019C343C __asm__("g_71019C343C");
extern u32 G_71019C3450 __asm__("g_71019C3450");
extern u32 G_71019C3464 __asm__("g_71019C3464");
void Fn_7100305D10(u64, void*, void*, u64) __asm__("Fn_7100305D10");
u64 Fn_71003B45E8() __asm__("Fn_71003B45E8");
u64 Fn_71005CA3C0(u64, void*) __asm__("Fn_71005CA3C0");
u64 Fn_71006DE388(u64, void*) __asm__("Fn_71006DE388");
u64 Fn_71007648A4(u64) __asm__("Fn_71007648A4");
u64 Fn_710091CE78(u64, void*, void*, f32) __asm__("Fn_710091CE78");
u64 Fn_710091CE88(void*, u64) __asm__("Fn_710091CE88");
u64 Fn_FlaggedU32Table_IsFlagged(void*, u64) __asm__("_ZNK15FlaggedU32Table9IsFlaggedERKj");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj91C8B0 {
 u8 mPad0[0x18];
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x14];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x5C];
 u32 mUnk94;  // 0x94
 u8 mPad98[0x4];
 u32 mUnk9C;  // 0x9C
 u32 mUnkA0;  // 0xA0
 u8 mPadA4[0xC];
 u32 mUnkB0;  // 0xB0
 u8 mPadB4[0x61C];
 u8 mUnk6D0;  // 0x6D0
 u8 mPad6D1[0x3];
 u8 mUnk6D4;  // 0x6D4
 u8 mPad6D5[0x10B];
 u64 mUnk7E0;  // 0x7E0
 u32 mUnk7E8;  // 0x7E8
 u8 mUnk7EC;  // 0x7EC
 u8 mPad7ED[0xB];
 u32 mUnk7F8;  // 0x7F8
};

u64 Fn_710091C8B0(Obj91C8B0* self, u8* a1) __asm__("Fn_710091C8B0");

// 0x710091C8B0
u64 Fn_710091C8B0(Obj91C8B0* self, u8* a1) {
 alignas(8) u8 loc8[0xA8];
 u32 v0 = self->mUnk94;
 self->mUnk6D0 = 0x0;
 self->mUnk6D4 = 0x0;
 self->mUnk7EC = 0x0;
 u64 m157;
 if ((u32)(v0 + 0x1u) == 0) {
  m157 = (u64)(u64)self;
 } else {
  u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
  u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
  u64 v1 = At<u64>((void*)t2, 0x0);
  u64 m154;
  if (v1 == 0) {
   m154 = (u64)(u64)self;
  } else {
   u32 v2 = At<u32>((void*)v1, 0x18);
   u64 m151;
   if (v2 != v0) {
    m151 = (u64)(u64)self;
   } else {
    u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
    u32 t3 = (u32)(v3 & 0x6u);
    u64 m148;
    if (t3 != 0x2u) {
     m148 = (u64)(u64)self;
    } else {
     u64 v4 = At<u64>((void*)v1, 0x0);
     u64 v5 = At<u64>((void*)v4, 0x10);
     u64 r0 = ((u64 (*)(u64))v5)(v1);
     u64 m145;
     if ((u32)r0 != 0x21C57D2Bu) {
      m145 = r0;
     } else {
      u64 t4 = (u64)(a1) + 0x6F02B8ull;
      u64 v6 = At<u64>((void*)t4, 0x0);
      u64 m142;
      if (v6 == 0) {
       m142 = r0;
      } else {
       u32 v7 = At<u32>((void*)v1, 0x140);
       u64 m139;
       if ((u32)(v7 + 0x1u) == 0) {
        m139 = r0;
       } else {
        u64 t5 = (u64)((u64)v7 & 0x7FFull);
        u64 t6 = (u64)((u8*)v6 + 0x10) + (t5 << 3);
        u64 v8 = At<u64>((void*)t6, 0x0);
        u64 m134;
        if (v8 == 0) {
         m134 = r0;
        } else {
         u32 v9 = At<u32>((void*)v8, 0x0);
         u64 m129;
         if (v9 != v7) {
          m129 = r0;
         } else {
          u32 v10 = At<u32>((void*)v8, 0x220);
          u64 m124;
          if ((s32)v10 >= (s32)0x1u) {
           u64 v11 = self->mUnk30;
           u32 v12 = (u32)At<u8>((void*)v11, 0x1E1);
           u32 m13;
           if (v12 == 0) {
            m13 = 0x0;
           } else {
            u32 v13 = (u32)At<u8>((void*)v11, 0x1E3);
            u32 m10;
            if (v13 == 0) {
             goto tail0;
            }
            {
             u32 v14 = self->mUnk9C;
             u64 m3;
             if ((u32)(v14 + 0x1u) == 0) {
              goto tail1;
             }
             {
              u64 t7 = (u64)((u64)v14 & 0x1FFFFull);
              u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
              u64 v15 = At<u64>((void*)t9, 0x0);
              if (v15 == 0) {
               goto tail1;
              }
              u32 v16 = At<u32>((void*)v15, 0x18);
              if (v16 != v14) {
               goto tail1;
              }
              u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
              u32 t10 = (u32)(v17 & 0x6u);
              if (t10 != 0x2u) {
               goto tail1;
              }
              m3 = v15;
              goto tail3;
             }
             tail1:;
             {
              m3 = 0x0;
             }
             tail3:;
             u64 r1 = Fn_71007648A4(m3);
             if (r1 == 0) {
              goto tail0;
             }
             u32 v18 = At<u32>((void*)r1, 0xD0);
             if (!(v18 != 0)) {
              goto tail0;
             }
             u64 v19 = self->mUnk30;
             u64 r2 = Fn_71006DE388(r1, a1);
             u64 r3 = Fn_FlaggedU32Table_IsFlagged((u8*)v19 + 0x48, r2);
             u32 t11 = (u32)((u32)r3 ^ 0x1u);
             m10 = t11;
             goto tail4;
            }
            tail0:;
            {
             m10 = 0x1;
            }
            tail4:;
            m13 = m10;
           }
           Floats3f r4 = Fn_SafeNormalized((u8*)self + 0x648);
           u64 xj4_0 = JUNK_X(0);
           u64 v20 = (u64)(s32)At<u32>((void*)v8, 0x220);
           u64 m119;
           if ((u32)v20 == 0) {
            m119 = xj4_0;
           } else {
            u64 v21 = self->mUnk30;
            f32 v22 = G_71013BE8B0;
            u64 v23 = At<u64>((void*)v8, 0xB40);
            u64 t12 = (u64)(v20 + (v20 << 3));
            u64 t13 = (u64)(t12 << 4);
            u32 v24 = At<u32>((void*)v8, 0x0);
            u32 v25 = G_71019C3464;
            u32 v26 = G_71019C343C;
            u32 v27 = (u32)At<u8>((void*)v21, 0x1EA);
            u32 v28 = G_71019C3450;
            u64 m55;
            u32 m54;
            u64 m53;
            u64 m114;
            if (((m13 >> 0) & 1) == 0) {
             f32 v29 = G_71013BE978;
             u64 l0 = t13;
             u64 l1 = v23;
             for (;;) {
              u32 v30 = At<u32>((void*)l1, 0x30);
              u64 t14 = (u64)((v30 != v24) ? l1 : (u64)((u64)l1 + 0x48));
              u32 v31 = (u32)At<u8>((void*)t14, 0x44);
              u64 t15 = (u64)(t14 + 0x38ull);
              u64 t16 = (u64)(t14 + 0x8ull);
              u32 v32 = At<u32>((void*)t14, 0x1C);
              u64 t17 = (u64)((v31 == 0x0u) ? t16 : t15);
              u32 m15;
              if (v32 == v25) {
               m15 = 0x1;
              } else {
               u32 m14;
               if (!(v32 != v26)) {
                goto tail6;
               }
               {
                if (v32 == v28) {
                 goto tail6;
                }
                f32 v33 = At<f32>((void*)t17, 0x4);
                if (!(v33 <= v29)) {
                 goto tail6;
                }
                u32 t18 = (u32)((v33 >= v22) ? 1 : 0);
                m14 = t18;
                goto tail7;
               }
               tail6:;
               {
                m14 = 0x0;
               }
               tail7:;
               m15 = m14;
              }
              u32 m20;
              if (v27 == 0) {
               m20 = 0x0;
               goto tail8;
              } else {
               if (v32 == v28) {
                goto tail9;
               } else {
                u32 m17;
                if (v32 == v25) {
                 m17 = 0x0;
                } else {
                 u32 m16;
                 if (v32 != v26) {
                  f32 v34 = At<f32>((void*)t17, 0x4);
                  u32 t19 = (u32)((v34 < v22) ? 1 : 0);
                  m16 = t19;
                 } else {
                  m16 = 0x0;
                 }
                 m17 = m16;
                }
                m20 = m17;
                goto tail8;
               }
               tail9:;
               {
                f32 v35 = At<f32>((void*)t14, 0x8);
                f32 v36 = At<f32>((void*)t14, 0xC);
                f32 t20 = r4.f1 * v36;
                f32 v37 = At<f32>((void*)t14, 0x10);
                f32 t21 = __builtin_elementwise_fma(r4.f0, v35, t20);
                f32 t22 = __builtin_elementwise_fma(r4.f2, v37, t21);
                if (t22 < 0.0f) {
                 u32 v38 = At<u32>((void*)t14, 0x30);
                 if ((u32)(v38 + 0x1u) == 0) {
                  goto tail11;
                 } else {
                  u64 t23 = (u64)((u64)v38 & 0x7FFull);
                  u64 t24 = (u64)((u8*)v6 + 0x10) + (t23 << 3);
                  u64 v39 = At<u64>((void*)t24, 0x0);
                  if (v39 == 0) {
                   goto tail11;
                  } else {
                   u32 v40 = At<u32>((void*)v39, 0x0);
                   if (v40 == v38) {
                    m55 = v39;
                    m54 = 0x0;
                    m53 = t14;
                    goto tail5;
                   } else {
                    goto tail11;
                   }
                  }
                 }
                } else {
                 goto tail11;
                }
                tail11:;
                {
                 u64 t25 = (u64)(l0 - 0x90ull);
                 if (l0 != 0x90ull) {
                  u64 nl0 = t25;
                  u64 nl1 = (u64)((u64)l1 + 0x90);
                  l0 = nl0;
                  l1 = nl1;
                  continue;
                 } else {
                  break;
                 }
                }
               }
              }
              tail8:;
              {
               u32 t26 = (u32)(m15 | m20);
               if (t26 != 0x1u) {
                goto tail16;
               } else {
                f32 v41 = At<f32>((void*)t14, 0x8);
                f32 v42 = At<f32>((void*)t14, 0xC);
                f32 t27 = r4.f1 * v42;
                f32 v43 = At<f32>((void*)t14, 0x10);
                f32 t28 = __builtin_elementwise_fma(r4.f0, v41, t27);
                f32 t29 = __builtin_elementwise_fma(r4.f2, v43, t28);
                if (t29 < 0.0f) {
                 u32 v44 = At<u32>((void*)t14, 0x30);
                 if ((u32)(v44 + 0x1u) == 0) {
                  goto tail16;
                 } else {
                  u64 t30 = (u64)((u64)v44 & 0x7FFull);
                  u64 t31 = (u64)((u8*)v6 + 0x10) + (t30 << 3);
                  u64 v45 = At<u64>((void*)t31, 0x0);
                  if (v45 == 0) {
                   goto tail16;
                  } else {
                   u32 v46 = At<u32>((void*)v45, 0x0);
                   if (v46 == v44) {
                    m55 = v45;
                    m54 = 0x0;
                    m53 = t14;
                    goto tail5;
                   } else {
                    goto tail16;
                   }
                  }
                 }
                } else {
                 goto tail16;
                }
               }
               tail16:;
               {
                u64 t32 = (u64)(l0 - 0x90ull);
                if (l0 != 0x90ull) {
                 u64 nl0 = t32;
                 u64 nl1 = (u64)((u64)l1 + 0x90);
                 l0 = nl0;
                 l1 = nl1;
                 continue;
                } else {
                 break;
                }
               }
              }
             }
            } else {
             u64 l2 = t13;
             u64 l3 = v23;
             for (;;) {
              u32 v47 = At<u32>((void*)l3, 0x30);
              u64 t33 = (u64)((v47 != v24) ? l3 : (u64)((u64)l3 + 0x48));
              u32 v48 = (u32)At<u8>((void*)t33, 0x44);
              u64 t34 = (u64)(t33 + 0x38ull);
              u64 t35 = (u64)(t33 + 0x8ull);
              u32 v49 = At<u32>((void*)t33, 0x1C);
              u64 t36 = (u64)((v48 == 0x0u) ? t35 : t34);
              u32 m30;
              if (v49 == v25) {
               m30 = 0x1;
              } else {
               u32 m29;
               if (!(v49 != v26)) {
                goto tail20;
               }
               {
                if (v49 == v28) {
                 goto tail20;
                }
                f32 v50 = At<f32>((void*)t36, 0x4);
                f32 v51 = G_71013BE978;
                if (!(v50 <= v51)) {
                 goto tail20;
                }
                u32 t37 = (u32)((v50 >= v22) ? 1 : 0);
                m29 = t37;
                goto tail21;
               }
               tail20:;
               {
                m29 = 0x0;
               }
               tail21:;
               m30 = m29;
              }
              u32 m35;
              if (v27 == 0) {
               m35 = 0x0;
               goto tail22;
              } else {
               if (v49 == v28) {
                goto tail23;
               } else {
                u32 m32;
                if (v49 == v25) {
                 m32 = 0x0;
                } else {
                 u32 m31;
                 if (v49 != v26) {
                  f32 v52 = At<f32>((void*)t36, 0x4);
                  u32 t38 = (u32)((v52 < v22) ? 1 : 0);
                  m31 = t38;
                 } else {
                  m31 = 0x0;
                 }
                 m32 = m31;
                }
                m35 = m32;
                goto tail22;
               }
               tail23:;
               {
                f32 v53 = At<f32>((void*)t33, 0x8);
                f32 v54 = At<f32>((void*)t33, 0xC);
                f32 t39 = r4.f1 * v54;
                f32 v55 = At<f32>((void*)t33, 0x10);
                f32 t40 = __builtin_elementwise_fma(r4.f0, v53, t39);
                f32 t41 = __builtin_elementwise_fma(r4.f2, v55, t40);
                if (t41 < 0.0f) {
                 u32 v56 = At<u32>((void*)t33, 0x30);
                 if ((u32)(v56 + 0x1u) == 0) {
                  goto tail25;
                 } else {
                  u64 t42 = (u64)((u64)v56 & 0x7FFull);
                  u64 t43 = (u64)((u8*)v6 + 0x10) + (t42 << 3);
                  u64 v57 = At<u64>((void*)t43, 0x0);
                  if (v57 == 0) {
                   goto tail25;
                  } else {
                   u32 v58 = At<u32>((void*)v57, 0x0);
                   if (v58 == v56) {
                    m55 = v57;
                    m54 = 0x0;
                    m53 = t33;
                    goto tail5;
                   } else {
                    goto tail25;
                   }
                  }
                 }
                } else {
                 goto tail25;
                }
                tail25:;
                {
                 u64 t44 = (u64)(l2 - 0x90ull);
                 if (l2 != 0x90ull) {
                  u64 nl2 = t44;
                  u64 nl3 = (u64)((u64)l3 + 0x90);
                  l2 = nl2;
                  l3 = nl3;
                  continue;
                 } else {
                  break;
                 }
                }
               }
              }
              tail22:;
              {
               u32 t45 = (u32)(m30 | m35);
               u32 m36;
               if (t45 != 0x1u) {
                m36 = 0x1;
                goto tail30;
               } else {
                f32 v59 = At<f32>((void*)t33, 0x8);
                f32 v60 = At<f32>((void*)t33, 0xC);
                f32 t46 = r4.f1 * v60;
                f32 v61 = At<f32>((void*)t33, 0x10);
                f32 t47 = __builtin_elementwise_fma(r4.f0, v59, t46);
                f32 t48 = __builtin_elementwise_fma(r4.f2, v61, t47);
                if (t48 < 0.0f) {
                 m36 = 0x0;
                 goto tail30;
                } else {
                 goto tail31;
                }
                tail31:;
                {
                 u64 t49 = (u64)(l2 - 0x90ull);
                 if (l2 != 0x90ull) {
                  u64 nl2 = t49;
                  u64 nl3 = (u64)((u64)l3 + 0x90);
                  l2 = nl2;
                  l3 = nl3;
                  continue;
                 } else {
                  break;
                 }
                }
               }
               tail30:;
               {
                u32 v62 = At<u32>((void*)t33, 0x30);
                if ((u32)(v62 + 0x1u) == 0) {
                 goto tail34;
                } else {
                 u64 t50 = (u64)((u64)v62 & 0x7FFull);
                 u64 t51 = (u64)((u8*)v6 + 0x10) + (t50 << 3);
                 u64 v63 = At<u64>((void*)t51, 0x0);
                 if (v63 == 0) {
                  goto tail34;
                 } else {
                  u32 v64 = At<u32>((void*)v63, 0x0);
                  if (v64 == v62) {
                   m55 = v63;
                   m54 = m36;
                   m53 = t33;
                   goto tail5;
                  } else {
                   goto tail34;
                  }
                 }
                }
                tail34:;
                {
                 u64 t52 = (u64)(l2 - 0x90ull);
                 if (l2 != 0x90ull) {
                  u64 nl2 = t52;
                  u64 nl3 = (u64)((u64)l3 + 0x90);
                  l2 = nl2;
                  l3 = nl3;
                  continue;
                 } else {
                  break;
                 }
                }
               }
              }
             }
            }
            m114 = xj4_0;
            goto tail37;
            tail5:;
            {
             u32 v65 = G_7101827618;
             u32 v66 = At<u32>((void*)m55, 0x160);
             u64 m110;
             if ((u32)(v66 & v65) != 0) {
              m110 = xj4_0;
             } else {
              u32 v67 = G_7101827610;
              u64 m106;
              if ((u32)(v67 & v66) != 0) {
               m106 = xj4_0;
              } else {
               u64 r5 = Fn_71003B45E8();
               u32 v68 = At<u32>((void*)m55, 0x15C);
               u64 m102;
               if ((u32)(v68 & (u32)r5) != 0) {
                m102 = r5;
               } else {
                u64 m98;
                if (m54 == 0) {
                 goto tail38;
                }
                {
                 u32 v69 = self->mUnkA0;
                 if ((u32)(v69 + 0x1u) == 0) {
                  goto tail38;
                 }
                 u64 t53 = (u64)((u64)v69 & 0x1FFFFull);
                 u64 t55 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t53];
                 u64 v70 = At<u64>((void*)t55, 0x0);
                 if (v70 == 0) {
                  goto tail38;
                 }
                 u32 v71 = At<u32>((void*)v70, 0x18);
                 if (v71 != v69) {
                  goto tail38;
                 }
                 u32 v72 = (u32)At<u8>((void*)v70, 0x1C);
                 u32 t56 = (u32)(v72 & 0x6u);
                 if (t56 != 0x2u) {
                  goto tail38;
                 }
                 u64 v73 = At<u64>((void*)v70, 0x0);
                 u64 v74 = At<u64>((void*)v73, 0x10);
                 u64 r6 = ((u64 (*)(u64))v74)(v70);
                 if ((u32)r6 != 0xD0368513u) {
                  goto tail38;
                 }
                 u64 r7 = Fn_71005CA3C0(m53, (u8*)v8 + 0x1D8);
                 u64 v75 = At<u64>((void*)r7, 0x0);
                 u32 v76 = At<u32>((void*)r7, 0x8);
                 At<u64>(loc8, 0x48) = v75;
                 At<u64>(loc8, 0x38) = v75;
                 u64 v77 = self->mUnk30;
                 u64 v78 = At<u64>((void*)v70, 0xA8);
                 At<u32>(loc8, 0x50) = v76;
                 At<u32>(loc8, 0x40) = v76;
                 f32 v79 = At<f32>((void*)v77, 0x1B0);
                 u64 r8 = Fn_710091CE78(v78, (loc8 + 0x48), (loc8 + 0x38), v79);
                 if (!((u32)r8 != 0)) {
                  f32 v80 = At<f32>(loc8, 0x38);
                  f32 v81 = At<f32>(loc8, 0x48);
                  f32 t57 = __builtin_fabsf(v80 - v81);
                  f32 v82 = G_71013BEF18;
                  f32 m57;
                  if (!(t57 < v82)) {
                   m57 = t57;
                   goto tail42;
                  }
                  {
                   f32 v83 = At<f32>(loc8, 0x50);
                   f32 v84 = At<f32>(loc8, 0x40);
                   f32 t58 = __builtin_fabsf(v84 - v83);
                   if (!(t58 < v82)) {
                    m57 = t58;
                    goto tail42;
                   }
                   goto tail43;
                  }
                  tail42:;
                  {
                   u64 v85 = self->mUnk30;
                   u32 v86 = self->mUnk7F8;
                   u32 v87 = At<u32>((void*)v85, 0x1B4);
                   if ((s32)v86 >= (s32)v87) {
                    u32 v88 = (u32)At<u8>((void*)v85, 0x1E2);
                    if (!(v88 == 0)) {
                     u32 v89 = self->mUnkB0;
                     if (!((u32)(v89 + 0x1u) == 0)) {
                      u64 t59 = (u64)((u64)v89 & 0x1FFFFull);
                      u64 t61 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t59];
                      u64 v90 = At<u64>((void*)t61, 0x0);
                      if (!(v90 == 0)) {
                       u32 v91 = At<u32>((void*)v90, 0x18);
                       if (!(v91 != v89)) {
                        u32 v92 = (u32)At<u8>((void*)v90, 0x1C);
                        u32 t62 = (u32)(v92 & 0x6u);
                        if (!(t62 != 0x2u)) {
                         u64 v93 = At<u64>((void*)v90, 0x0);
                         u64 v94 = At<u64>((void*)v93, 0x10);
                         u64 r9 = ((u64 (*)(u64, f32, f32, f32))v94)(v90, v82, m57, JUNK_S(2));
                         if (!((u32)r9 != 0xC0AF4F1Du)) {
                          u32 v95 = self->mUnk18;
                          At<u8>(loc8, 0x34) = 0x0;
                          At<u32>(loc8, 0x0) = v95;
                          Fn_7100305D10(v90, a1, (loc8 + 0x0), 0x2);
                         }
                        }
                       }
                      }
                     }
                    }
                   } else {
                    u32 t63 = (u32)(v86 + 0x1u);
                    self->mUnk7F8 = t63;
                   }
                   u64 v96 = At<u64>(loc8, 0x38);
                   self->mUnk6D4 = 0x1;
                   u32 v97 = (u32)self->mUnk7EC;
                   self->mUnk7E0 = v96;
                   u32 v98 = At<u32>(loc8, 0x40);
                   self->mUnk7E8 = v98;
                   if (!(v97 != 0)) {
                    self->mUnk7EC = 0x1;
                   }
                   goto tail38;
                  }
                  tail43:;
                 }
                 m98 = r8;
                 goto tail44;
                }
                tail38:;
                {
                 u64 r11 = Fn_710091CE88((u8*)self + 0x688, m53);
                 m98 = r11;
                }
                tail44:;
                m102 = m98;
               }
               m106 = m102;
              }
              m110 = m106;
             }
             m114 = m110;
            }
            tail37:;
            m119 = m114;
           }
           m124 = m119;
          } else {
           m124 = r0;
          }
          m129 = m124;
         }
         m134 = m129;
        }
        m139 = m134;
       }
       m142 = m139;
      }
      m145 = m142;
     }
     m148 = m145;
    }
    m151 = m148;
   }
   m154 = m151;
  }
  m157 = m154;
 }
 return m157;
}
