// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_710035834C(u64, void*, void*, u64, u64, f32, f32, f32) __asm__("Fn_710035834C");
u64 Fn_710035873C(u64, void*, u64, void*, void*, u64, u64, f32, f32) __asm__("Fn_710035873C");
Floats3f Fn_7100359558(u64, void*, u64, u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100359558");
void Fn_71006DF78C(void*, void*, u64) __asm__("Fn_71006DF78C");
Floats3f Fn_7100CC6590(void*) __asm__("Fn_7100CC6590");

struct Obj12363FC {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0xCA8];
 u32 mUnkCE0;  // 0xCE0
 u8 mPadCE4[0xC];
 f32 mUnkCF0;  // 0xCF0
 f32 mUnkCF4;  // 0xCF4
 f32 mUnkCF8;  // 0xCF8
 f32 mUnkCFC;  // 0xCFC
 f32 mUnkD00;  // 0xD00
 u8 mPadD04[0x17C];
 u8 mUnkE80;  // 0xE80
};

u64 Init12363FC(Obj12363FC* self, u8* a1, u64 a2, f32 f0);

// 0x71012363FC
u64 Init12363FC(Obj12363FC* self, u8* a1, u64 a2, f32 f0) {
 alignas(8) u8 loc8[0xC];
 alignas(4) u8 loc14[0xAC];
 u64 v0 = self->mUnk20;
 u64 v1 = At<u64>((void*)v0, 0xF0);
 u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
 u64 m3;
 u64 m10;
 if ((u32)v2 == 0) {
  m3 = v1;
  goto tail0;
 }
 {
  u64 t0 = (u64)(v2 << 2);
  u64 l0 = v1;
  u64 l1 = t0;
  for (;;) {
   u32 v3 = At<u32>((void*)l0, 0x0);
   if (v3 == 0x9007569Fu) {
    m3 = l0;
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
  m10 = (u64)(u64)G_71013CE3C0;
  goto tail1;
 }
 tail0:;
 {
  u64 t2 = (u64)&((f32*)(v1))[v2];
  u64 m6;
  if ((u8*)m3 == (u8*)t2) {
   m6 = (u64)(u64)G_71013CE3C0;  // cold
  } else {
   u64 v4 = At<u64>((void*)v0, 0xB0);
   u64 t3 = (u64)(m3 - v1);
   u64 t4 = (u64)(v4 + t3);
   m6 = t4;
  }
  m10 = m6;
 }
 tail1:;
 u32 v5 = At<u32>((void*)m10, 0x0);
 u64 m541;
 if ((u32)(v5 + 0x1u) == 0) {
  m541 = (u64)(u64)self;
 } else {
  u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
  u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
  u64 v6 = At<u64>((void*)t7, 0x0);
  u64 m511;
  if (v6 == 0) {
   m511 = (u64)(u64)self;
  } else {
   u32 v7 = At<u32>((void*)v6, 0x18);
   u64 m481;
   if (v7 != v5) {
    m481 = (u64)(u64)self;
   } else {
    u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
    u32 t8 = (u32)(v8 & 0x6u);
    u64 m451;
    if (t8 != 0x2u) {
     m451 = (u64)(u64)self;
    } else {
     u64 v9 = At<u64>((void*)v6, 0x0);
     u64 v10 = At<u64>((void*)v9, 0x10);
     u64 r0 = ((u64 (*)(u64))v10)(v6);
     u64 m427;
     if ((u32)r0 != 0x9007569Fu) {
      m427 = r0;
     } else {
      u64 v11 = self->mUnk20;
      u64 v12 = At<u64>((void*)v11, 0xF0);
      u64 v13 = (u64)(s32)At<u32>((void*)v11, 0xE8);
      u64 m19;
      u64 m26;
      if ((u32)v13 == 0) {
       m19 = v12;
       goto tail2;
      }
      {
       u64 t9 = (u64)(v13 << 2);
       u64 l2 = v12;
       u64 l3 = t9;
       for (;;) {
        u32 v14 = At<u32>((void*)l2, 0x0);
        if (v14 == 0x21C57D2Bu) {
         m19 = l2;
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
       m26 = (u64)(u64)G_71013CE3C0;
       goto tail3;
      }
      tail2:;
      {
       u64 t11 = (u64)&((f32*)(v12))[v13];
       u64 m22;
       if ((u8*)m19 == (u8*)t11) {
        m22 = (u64)(u64)G_71013CE3C0;  // cold
       } else {
        u64 v15 = At<u64>((void*)v11, 0xB0);
        u64 t12 = (u64)(m19 - v12);
        u64 t13 = (u64)(v15 + t12);
        m22 = t13;
       }
       m26 = m22;
      }
      tail3:;
      u32 v16 = At<u32>((void*)m26, 0x0);
      u64 m405;
      if ((u32)(v16 + 0x1u) == 0) {
       m405 = r0;
      } else {
       u64 t14 = (u64)((u64)v16 & 0x1FFFFull);
       u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
       u64 v17 = At<u64>((void*)t16, 0x0);
       u64 m383;
       if (v17 == 0) {
        m383 = r0;
       } else {
        u32 v18 = At<u32>((void*)v17, 0x18);
        u64 m361;
        if (v18 != v16) {
         m361 = r0;
        } else {
         u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
         u32 t17 = (u32)(v19 & 0x6u);
         u64 m339;
         if (t17 != 0x2u) {
          m339 = r0;
         } else {
          u64 v20 = At<u64>((void*)v17, 0x0);
          u64 v21 = At<u64>((void*)v20, 0x10);
          u64 r1 = ((u64 (*)(u64))v21)(v17);
          u64 m321;
          if ((u32)r1 != 0x21C57D2Bu) {
           m321 = r1;
          } else {
           u64 t18 = (u64)(a1) + 0x6F02B8ull;
           u64 v22 = At<u64>((void*)t18, 0x0);
           u64 m303;
           if (v22 == 0) {
            m303 = r1;
           } else {
            u32 v23 = At<u32>((void*)v17, 0x140);
            u64 m285;
            if ((u32)(v23 + 0x1u) == 0) {
             m285 = r1;
            } else {
             u64 t19 = (u64)((u64)v23 & 0x7FFull);
             u64 t20 = (u64)&((u64*)(v22))[t19];
             u64 v24 = At<u64>((void*)t20, 0x10);
             u64 m268;
             if (v24 == 0) {
              m268 = r1;
             } else {
              u32 v25 = At<u32>((void*)v24, 0x0);
              u64 m251;
              if (v25 != v23) {
               m251 = r1;
              } else {
               u32 v26 = self->mUnkCE0;
               u64 v27 = self->mUnk20;
               f32 m181;
               f32 m182;
               f32 m185;
               f32 m201;
               f32 m195;
               f32 m196;
               u64 m191;
               u64 m210;
               f32 m199;
               if (!(v26 != 0x4u)) {
                Floats3f r8 = Fn_7100CC6590(self);
                m181 = r8.f0;
                m182 = r8.f1;
                m185 = r8.f2;
                m191 = v27;
                goto tail4;
               }
               {
                u64 v28 = At<u64>((void*)v27, 0xF0);
                u64 v29 = (u64)(s32)At<u32>((void*)v27, 0xE8);
                u64 m35;
                u64 m41;
                if ((u32)v29 == 0) {
                 m35 = v28;
                 goto tail5;
                }
                {
                 u64 t21 = (u64)(v29 << 2);
                 u64 l4 = v28;
                 u64 l5 = t21;
                 for (;;) {
                  u32 v30 = At<u32>((void*)l4, 0x0);
                  if (v30 == 0x9007569Fu) {
                   m35 = l4;
                   goto tail5;
                  } else {
                   u64 t22 = (u64)(l5 - 0x4ull);
                   if (l5 != 0x4ull) {
                    u64 nl4 = (u64)((u64)l4 + 0x4);
                    u64 nl5 = t22;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                   } else {
                    break;
                   }
                  }
                 }
                 m41 = (u64)(u64)G_71013CE3C0;
                 goto tail6;
                }
                tail5:;
                {
                 u64 t23 = (u64)&((f32*)(v28))[v29];
                 u64 m38;
                 if (m35 == t23) {
                  m38 = (u64)(u64)G_71013CE3C0;  // cold
                 } else {
                  u64 v31 = At<u64>((void*)v27, 0xB0);
                  u64 t24 = (u64)(m35 - v28);
                  u64 t25 = (u64)(v31 + t24);
                  m38 = t25;
                 }
                 m41 = m38;
                }
                tail6:;
                u32 v32 = At<u32>((void*)m41, 0x0);
                At<u64>(loc8, 0x0) = v27;
                f32 m82;
                f32 m83;
                f32 m86;
                if ((u32)(v32 + 0x1u) == 0) {
                 goto tail7;  // cold
                }
                {
                 u64 t26 = (u64)((u64)v32 & 0x1FFFFull);
                 u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];
                 u64 v33 = At<u64>((void*)t28, 0x0);
                 if (v33 == 0) {
                  goto tail7;  // cold
                 }
                 u32 v34 = At<u32>((void*)v33, 0x18);
                 if (v34 != v32) {
                  goto tail7;  // cold
                 }
                 u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                 u32 t29 = (u32)(v35 & 0x6u);
                 if (t29 != 0x2u) {
                  goto tail7;  // cold
                 }
                 u64 v36 = At<u64>((void*)v33, 0x0);
                 u64 v37 = At<u64>((void*)v36, 0x10);
                 u32 r2 = ((u32 (*)(u64))v37)(v33);
                 if (r2 != 0x9007569Fu) {
                  goto tail7;  // cold
                 }
                 u64 v38 = At<u64>((void*)v33, 0x0);
                 u64 v39 = At<u64>((void*)v38, 0x10);
                 u32 r3 = ((u32 (*)(u64))v39)(v33);
                 f32 m58;
                 f32 m59;
                 f32 m62;
                 if (r3 != 0x9007569Fu) {
                  m58 = 0.0f;
                  m59 = 0.0f;
                  m62 = 0.0f;
                 } else {
                  u64 v40 = At<u64>((void*)v33, 0x2A8);
                  void* m57;
                  v4f l6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                  v4f l7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                  u64 l8 = 0x0;
                  u64 l9 = v40;
                  for (;;) {
                   if (l9 == 0) {
                    m57 = (u8*)v33 + 0xF38;
                    break;
                   } else {
                    u64 v41 = At<u64>((void*)l9, 0x18);
                    u64 v42 = At<u64>((void*)l9, 0x20);
                    u64 v43 = At<u64>((void*)l9, 0x28);
                    u64 t30 = (u64)(v41 + (u64)((s64)v43 >> 1));
                    u64 m47;
                    if ((((u32)v43 >> 0) & 1) == 0) {
                     m47 = v42;
                    } else {
                     u64 v44 = At<u64>((void*)t30, 0x0);
                     u64 t31 = (u64)((u8*)v44) + v42;
                     u64 v45 = At<u64>((void*)t31, 0x0);
                     m47 = v45;
                    }
                    u64 v46 = At<u64>((void*)l9, 0x10);
                    u64 r4 = ((u64 (*)(u64, void*, f32, f32))m47)(t30, a1, vgetq_lane_f32(l6, 0), vgetq_lane_f32(l7, 0));
                    if ((((u32)r4 >> 0) & 1) == 0) {
                     v4f nl6 = vsetq_lane_f32(r4, vdupq_n_f32(0), 0);
                     v4f nl7 = vsetq_lane_f32(r4, vdupq_n_f32(0), 0);
                     u64 nl9 = v46;
                     l6 = nl6;
                     l7 = nl7;
                     l9 = nl9;
                     continue;
                    } else {
                     m57 = G_71013BFA7C;
                     break;
                    }
                   }
                  }
                  u64 v47 = At<u64>((void*)m57, 0x0);
                  At<u64>(loc14, 0x1C) = v47;
                  u32 v48 = At<u32>((void*)m57, 0x8);
                  f32 v49 = At<f32>(loc14, 0x1C);
                  f32 v50 = At<f32>(loc14, 0x20);
                  At<u32>(loc14, 0x24) = v48;
                  f32 v51 = At<f32>(loc14, 0x24);
                  m58 = v50;
                  m59 = v49;
                  m62 = v51;
                 }
                 m82 = m58;
                 m83 = m59;
                 m86 = m62;
                 goto tail10;
                }
                tail7:;
                {
                 m82 = 0.0f;
                 m83 = 0.0f;
                 m86 = 0.0f;
                }
                tail10:;
                f32 v52 = self->mUnkCF8;
                f32 v53 = self->mUnkCFC;
                f32 t32 = m82 * v53;
                f32 v54 = self->mUnkD00;
                f32 t33 = __builtin_elementwise_fma(m83, v52, t32);
                u64 v55 = self->mUnk20;
                u64 v56 = At<u64>((void*)v55, 0xF0);
                u64 v57 = (u64)(s32)At<u32>((void*)v55, 0xE8);
                f32 t34 = __builtin_elementwise_fma(m86, v54, t33);
                f32 t35 = v52 * t34;
                f32 t36 = v53 * t34;
                f32 t37 = v54 * t34;
                f32 t38 = m83 - t35;
                f32 t39 = m82 - t36;
                f32 t40 = m86 - t37;
                At<f32>(loc14, 0x1C) = t38;
                At<f32>(loc14, 0x20) = t39;
                At<f32>(loc14, 0x24) = t40;
                u64 m101;
                u64 m108;
                if ((u32)v57 == 0) {
                 m101 = v56;
                 goto tail11;
                }
                {
                 u64 t41 = (u64)(v57 << 2);
                 u64 l10 = v56;
                 u64 l11 = t41;
                 for (;;) {
                  u32 v58 = At<u32>((void*)l10, 0x0);
                  if (v58 == 0x9007569Fu) {
                   m101 = l10;
                   goto tail11;
                  } else {
                   u64 t42 = (u64)(l11 - 0x4ull);
                   if (l11 != 0x4ull) {
                    u64 nl10 = (u64)((u64)l10 + 0x4);
                    u64 nl11 = t42;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                   } else {
                    break;
                   }
                  }
                 }
                 m108 = (u64)(u64)G_71013CE3C0;
                 goto tail12;
                }
                tail11:;
                {
                 u64 t43 = (u64)&((f32*)(v56))[v57];
                 u64 m104;
                 if (m101 == t43) {
                  m104 = (u64)(u64)G_71013CE3C0;  // cold
                 } else {
                  u64 v59 = At<u64>((void*)v55, 0xB0);
                  u64 t44 = (u64)(m101 - v56);
                  u64 t45 = (u64)(v59 + t44);
                  m104 = t45;
                 }
                 m108 = m104;
                }
                tail12:;
                f32 v60 = At<f32>((void*)v24, 0x84);
                f32 v61 = At<f32>((void*)v24, 0x88);
                f32 v62 = At<f32>((void*)v24, 0x8C);
                u32 v63 = At<u32>((void*)m108, 0x0);
                u64 v64 = At<u64>(loc8, 0x0);
                f32 m169;
                if ((u32)(v63 + 0x1u) == 0) {
                 m169 = t37;
                } else {
                 u64 t46 = (u64)((u64)v63 & 0x1FFFFull);
                 u64 t48 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t46];
                 u64 v65 = At<u64>((void*)t48, 0x0);
                 f32 m154;
                 if (v65 == 0) {
                  m154 = t37;
                 } else {
                  u32 v66 = At<u32>((void*)v65, 0x18);
                  f32 m139;
                  if (v66 != v63) {
                   m139 = t37;
                  } else {
                   u32 v67 = (u32)At<u8>((void*)v65, 0x1C);
                   u32 t49 = (u32)(v67 & 0x6u);
                   f32 m124;
                   if (t49 != 0x2u) {
                    m124 = t37;
                   } else {
                    u64 v68 = At<u64>((void*)v65, 0x0);
                    u64 v69 = At<u64>((void*)v68, 0x10);
                    u32 r5 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32))v69)(v65, t39, t38, t40, t36, t37, t34);
                    if (!(r5 != 0x9007569Fu)) {
                     u64 v70 = At<u64>((void*)v65, 0x0);
                     u64 v71 = At<u64>((void*)v70, 0x10);
                     u32 r6 = ((u32 (*)(u64))v71)(v65);
                     if (!(r6 != 0x9007569Fu)) {
                      u32 v72 = (u32)self->mUnkE80;
                      u64 v73 = self->mUnk30;
                      f32 v74 = self->mUnkCF4;
                      u64 t50 = (u64)((v72 == 0x0u) ? (u64)((u64)v73 + 0x8) : (u64)((u64)self + 0xDC0));
                      f32 v75 = At<f32>((void*)t50, 0xB0);
                      u64 t51 = (u64)((u8*)v65) + 0x14C0ull;
                      u32 v76 = (u32)At<u8>((void*)t51, 0x0);
                      u32 t52 = (u32)((v76 == 0x0u) ? 1 : 0);
                      Floats3f r7 = Fn_710035834C(v65, a1, (loc14 + 0x1C), v24, (u64)t52, f0, v74, v75);
                      m181 = r7.f0;
                      m182 = r7.f1;
                      m185 = r7.f2;
                      m191 = v64;
                      goto tail4;
                     }
                    }
                    m124 = 0.0f;
                   }
                   m139 = m124;
                  }
                  m154 = m139;
                 }
                 m169 = m154;
                }
                m201 = v60;
                m195 = v61;
                m196 = v62;
                m210 = v64;
                m199 = m169;
                goto tail13;
               }
               tail4:;
               {
                m201 = m181;
                m195 = m182;
                m196 = m185;
                m210 = m191;
                m199 = 0.0f;
               }
               tail13:;
               f32 v77 = self->mUnkCF0;
               At<f32>(loc14, 0x1C) = m201;
               At<f32>(loc14, 0x20) = m195;
               At<f32>(loc14, 0x24) = m196;
               f32 m218;
               if (!(v77 <= 0.0f)) {
                m218 = m199;
               } else {
                Fn_71006DF78C(self, a1, 0x5);
                m218 = 0.0f;
               }
               u64 v78 = At<u64>((void*)m210, 0x38);
               At<u8>(loc14, 0x18) = 0x0;
               Floats3f r10 = Fn_7100359558(v6, a1, v78, v24, (loc14 + 0x1C), (loc14 + 0xC), 0.0f, 0.0f, 5.0f, f0);
               u64 v79 = At<u64>((void*)v6, 0x30);
               f32 v80 = At<f32>((void*)v79, 0xDA8);
               u64 t53 = (u64)((u8*)v6) + 0x14C0ull;
               u32 v81 = (u32)At<u8>((void*)t53, 0x0);
               f32 m230;
               if (v81 != 0) {
                goto tail14;
               }
               {
                u32 v82 = At<u32>((void*)v6, 0xEF8);
                if (!(v82 != 0x5u)) {
                 goto tail14;
                }
                if (v82 == 0) {
                 goto tail14;
                }
                if (v82 == 0x2u) {
                 goto tail14;
                }
                f32 v83 = At<f32>(loc14, 0x1C);
                f32 t54 = v83 * v83;
                m230 = t54;
                goto tail17;
               }
               tail14:;
               {
                f32 v84 = At<f32>(loc14, 0x1C);
                f32 v85 = At<f32>(loc14, 0x20);
                f32 t55 = v84 * v84;
                f32 t56 = __builtin_elementwise_fma(v85, v85, t55);
                m230 = t56;
               }
               tail17:;
               f32 v86 = At<f32>(loc14, 0x24);
               f32 t57 = __builtin_elementwise_fma(v86, v86, m230);
               f32 m234;
               if (!(t57 > 0.0f)) {
                m234 = 0.0f;
               } else {
                v4f t58 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v87 = G_71013BF2E0;
                v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), t58, 0);
                v4f t60 = vcombine_f32(vget_low_f32(vmaxq_f32(t59, vreinterpretq_f32_f64(vsetq_lane_f64(v87, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t61 = vcombine_f32(vrsqrte_f32(vget_low_f32(t60)), vdup_n_f32(0));
                v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
                v4f t63 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
                v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
                v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
                v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t65)), vdup_n_f32(0));
                v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
                f32 t68 = t57 * vgetq_lane_f32(t67, 0);
                m234 = t68;
               }
               f32 t69 = m234 / v80;
               f32 t70 = r10.f0 * t69;
               f32 t71 = r10.f1 * t69;
               f32 t72 = r10.f2 * t69;
               At<f32>(loc14, 0x0) = t70;
               At<f32>(loc14, 0x4) = t71;
               f32 v88 = self->mUnkCF4;
               At<f32>(loc14, 0x8) = t72;
               u64 r11 = Fn_710035873C(v6, a1, a2, (loc14 + 0x1C), (loc14 + 0x0), v24, 0x2, f0, v88);
               f32 v89 = At<f32>((void*)v6, 0xF78);
               f32 v90 = G_71013BEE04;
               f32 t73 = 0.0f - v89;
               f32 t74 = t73 * v90;
               f32 t75 = __builtin_bit_cast(f32, (u32)(t74 != t74 ? 0 : t74 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t74 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t74));
               f32 t76 = (f32)__builtin_bit_cast(s32, t75);
               f32 v91 = G_71013BEC34;
               f32 t77 = __builtin_elementwise_fma(t76, v91, t73);
               f32 v92 = G_71013BED30;
               f32 m236;
               f32 m237;
               if (t77 > v92) {
                m236 = v91;  // cold
                goto tail18;  // cold
               }
               {
                f32 v93 = G_71013BEB2C;
                if (t77 < v93) {
                 f32 v94 = G_71013BE478;  // cold
                 m236 = v94;  // cold
                 goto tail18;  // cold
                }
                m237 = t77;
                goto tail19;
               }
               tail18:;
               {
                f32 t78 = t77 + m236;
                m237 = t78;
               }
               tail19:;
               u64 v95 = At<u64>((void*)v6, 0x30);
               f32 v96 = At<f32>((void*)v95, 0xCC);
               f32 v97 = G_71013BEF24;
               [[gnu::nodebug]] f32 t79 = v96 * v97;
               f32 t80 = t79 * f0;
               f32 m240;
               if (m237 > t80) {
                f32 t81 = v89 + t80;
                m240 = t81;
               } else {
                f32 t82 = -(t80);
                f32 m239;
                if (!(m237 < t82)) {
                 m239 = 0.0f;
                } else {
                 f32 t83 = v89 - t80;
                 m239 = t83;
                }
                m240 = m239;
               }
               At<f32>((void*)v6, 0xF78) = m240;
               m251 = r11;
              }
              m268 = m251;
             }
             m285 = m268;
            }
            m303 = m285;
           }
           m321 = m303;
          }
          m339 = m321;
         }
         m361 = m339;
        }
        m383 = m361;
       }
       m405 = m383;
      }
      m427 = m405;
     }
     m451 = m427;
    }
    m481 = m451;
   }
   m511 = m481;
  }
  m541 = m511;
 }
 return m541;
}
